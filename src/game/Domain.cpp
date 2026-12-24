// RTEngine/Domain.cpp: a domain is a group of entities and meshes that is loaded together.
#include "engine.h"
#include "List.h"
#include "EStream.h"

struct ContextAssociation {
    void operator delete(void *block) { _aligned_free(block); }
    unsigned int m_value;
    struct Entry {
        ~Entry();
        char data[12];
    } m_entry;
};

template <> void EArray<ContextAssociation>::Clear()
{
    if (__is_class(ContextAssociation)) {
        for (unsigned int i = 0; i < m_count; i++)
            (*this)[i].~ContextAssociation();
    }
    Reserve(sizeof(ContextAssociation), 0);
}

struct ContextBounds {
    ContextBounds();
    float data[6];
};

void FreeFileName(char *block, int category, int flags);
char *CopyFileName(const char *name, int category);

class EDomain {
public:
    EDomain(void *manager, void *allocator);
    ~EDomain();
    void Clear();
    void SetName(const char *name);
    void *LoadSingleMesh(const char *name, int type);
    void *LoadSingleMesh(EFileReader &reader, int type);

    void *m_allocator;              // 0x00
    EList<void *> m_children;       // 0x04
    EList<void *> m_results;        // 0x1c
    EArray<ContextAssociation> m_associations; // 0x34
    bool m_flag40;
    char *m_name;                   // 0x44
    bool m_flag48;
    ContextBounds m_bounds;         // 0x4c
    void *m_manager;                // 0x64
    void *m_unknown68;
    EList<void *> m_pending;        // 0x6c
};

EDomain::~EDomain()
{
    Clear();
    FreeFileName(m_name, 0x1a, 1);
}

// Frees the old name before it copies the new one, so name must not be the old name.
void EDomain::SetName(const char *name)
{
    if (m_name)
        FreeFileName(m_name, 0x1a, 1);
    m_name = CopyFileName(name, 0x1a);
}

void *EDomain::LoadSingleMesh(const char *name, int type)
{
    EFile *file = g_pFileManager->Open(name, 0x400, 0);
    if (!file)
        return 0;
    EFileReader reader(file, 1);
    return LoadSingleMesh(reader, type);
}
