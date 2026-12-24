// DFUtil/HashTable.cpp: hash table with strings as keys
#include "engine.h"

struct EHashLink {
    union {
        unsigned int m_raw;
        struct {
            unsigned int m_index : 31;
            unsigned int m_flag : 1;
        };
    };
};

void FreeFileName(char *block, int category, int flags);

struct EHashEntry {
    void operator delete(void *block) { _aligned_free(block); }
    ~EHashEntry() { FreeFileName(m_name, 0x1a, 0); m_name = 0; }
    char *m_name;
    void *m_value;
    unsigned int m_next;
};

class EHashBase {
public:
    static unsigned int HashKey(const unsigned char *name);
    EHashLink *FindEntry(const char *name, unsigned int *bucket);
    void *Find(const char *name, void *fallback);

    bool Contains(const char *name, void **output);
    void *Remove(const char *name, void *fallback);
    void RemoveFromBucket(unsigned int handle, unsigned int bucket);
    void Release(unsigned int handle)
    {
        EHashEntry *pEntry;
        unsigned int index = handle & 0x7fffffff;
        pEntry = &m_entries[index];
        pEntry->~EHashEntry();
        *(unsigned int *)pEntry = ((m_freeHead & 0x7fffffff) << 1) | 1;
        m_freeHead = index;
        --m_live;
    }

    unsigned int m_category : 5;
    unsigned int m_count : 27;
    unsigned int m_storageFlag : 1;
    unsigned int m_capacity : 31;
    EHashEntry *m_entries;          // 0x08; 12-byte entries
    unsigned int m_live;
    unsigned int m_freeHead;
    unsigned short m_generation;
    EHashLink *m_buckets;           // 0x18
    unsigned int m_bucketCount;
};

void *EHashBase::Find(const char *name, void *fallback)
{
    EHashLink *handle = FindEntry(name, 0);
    if (!handle) {
        return fallback;
    } else {
        return m_entries[handle->m_index].m_value;
    }
}

unsigned int EHashBase::HashKey(const unsigned char *name)
{
    unsigned int hash = 0;
    for (const unsigned char *cursor = name; *cursor; ++cursor)
        hash = (hash << 5) - hash + *cursor;
    return hash;
}

EHashLink *EHashBase::FindEntry(const char *name, unsigned int *bucketOutput)
{
    EHashLink *entryLink;
    unsigned int hashIndex = EHashBase::HashKey((const unsigned char *)name) % m_bucketCount;
    if (bucketOutput)
        *bucketOutput = hashIndex;
    entryLink = &m_buckets[hashIndex];
    while (entryLink->m_raw != 0xffffffff) {
        EHashEntry *entry = &m_entries[entryLink->m_index];
        if (strcmp(entry->m_name, name) == 0)
            return entryLink;
        entryLink = (EHashLink *)&entry->m_next;
    }
    return 0;
}

bool EHashBase::Contains(const char *name, void **output)
{
    EHashLink *handle = FindEntry(name, 0);
    if (!handle) {
        return false;
    } else {
        if (output)
            *output = m_entries[handle->m_index].m_value;
        return true;
    }
}

void *EHashBase::Remove(const char *name, void *fallback)
{
    EHashLink *handle = FindEntry(name, 0);
    if (!handle) {
        return fallback;
    } else {
        void *result;
        EHashEntry *data;
        unsigned int index = handle->m_raw;
        data = &m_entries[index & 0x7fffffff];
        handle->m_raw = data->m_next;
        result = data->m_value;
        Release(index);
        return result;
    }
}

void EHashBase::RemoveFromBucket(unsigned int handle, unsigned int bucket)
{
    EHashLink *link = &m_buckets[bucket];
    while (link->m_raw != handle)
        link = (EHashLink *)&m_entries[link->m_index].m_next;
    link->m_raw = m_entries[handle & 0x7fffffff].m_next;
    Release(handle);
}
