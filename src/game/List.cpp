// DFUtil/List.cpp: doubly linked list of pointers. It works like CPtrList of the MFC.
#include "engine.h"
#include "List.h"

EPlex *EPlex::Create(EPlex **head, unsigned int count, unsigned int stride)
{
    void *pool = _aligned_malloc(count * stride + 8, 16);
    EPlex *memory = (EPlex *)pool;
    memory->m_next = *head;
    *head = memory;
    return memory;
}

void EPlex::FreeDataChain()
{
    EPlex *pool = this;
    while (pool) {
        EPlex *block = pool;
        EPlex *next = pool->m_next;
        MemFree(block);
        pool = next;
    }
}

EListBase::EListBase(bool unknown)
{
    int blockSize = 10;    // unused in the original too
    m_count = 0;
    m_tail = 0;
    m_head = 0;
    m_free = 0;
    m_blocks = 0;
    m_blockSize = 10;
}

void EListBase::RemoveAll()
{
    m_count = 0;
    m_tail = 0;
    m_head = 0;
    m_free = 0;
    m_blocks->FreeDataChain();
    m_blocks = 0;
}

EListBase::~EListBase()
{
    RemoveAll();
}

void EListBase::EnsureFreeNodeExists()
{
    if (!m_free) {
        EPlex *pool = EPlex::Create(&m_blocks, m_blockSize, sizeof(ENode));
        ENode *freeNode = (ENode *)(pool + 1);
        freeNode += m_blockSize - 1;
        for (int i = m_blockSize - 1; i >= 0; --i, --freeNode) {
            freeNode->m_next = m_free;
            m_free = freeNode;
        }
    }
}

EListBase::ENode *EListBase::NewNode(ENode *prev, ENode *next)
{
    if (!m_free) {
        EPlex *pool = EPlex::Create(&m_blocks, m_blockSize, sizeof(ENode));
        ENode *freeNode = (ENode *)(pool + 1);
        freeNode += m_blockSize - 1;
        for (int i = m_blockSize - 1; i >= 0; --i, --freeNode) {
            freeNode->m_next = m_free;
            m_free = freeNode;
        }
    }
    ENode *node = m_free;
    m_free = m_free->m_next;
    node->m_prev = prev;
    node->m_next = next;
    ++m_count;
    node->m_data = 0;
    return node;
}

void EListBase::FreeNode(ENode *node)
{
    node->m_next = m_free;
    m_free = node;
    --m_count;
    if (!m_count)
        RemoveAll();
}

EListBase::ENode *EListBase::AddHead(void *data)
{
    ENode *node = NewNode(0, m_head);
    node->m_data = data;
    if (m_head)
        m_head->m_prev = node;
    else
        m_tail = node;
    m_head = node;
    return node;
}

EListBase::ENode *EListBase::AddTail(void *data)
{
    ENode *node = NewNode(m_tail, 0);
    node->m_data = data;
    if (m_tail)
        m_tail->m_next = node;
    else
        m_head = node;
    m_tail = node;
    return node;
}

// adds everything that is in the other list
void EListBase::AddHead(const EListBase *source)
{
    ENode *node = source->m_tail;
    ENode *position = node;
    while (position) {
        ENode *current = position;
        position = position->m_prev;
        AddHead(current->m_data);
    }
}

void EListBase::AddTail(const EListBase *source)
{
    ENode *node = source->m_head;
    ENode *position = node;
    while (position) {
        ENode *current = position;
        position = position->m_next;
        AddTail(current->m_data);
    }
}

void *EListBase::RemoveHead()
{
    ENode *first = m_head;
    void *data = first->m_data;
    m_head = first->m_next;
    if (m_head)
        m_head->m_prev = 0;
    else
        m_tail = 0;
    FreeNode(first);
    return data;
}

void *EListBase::RemoveTail()
{
    ENode *tail = m_tail;
    void *data = tail->m_data;
    m_tail = tail->m_prev;
    if (m_tail)
        m_tail->m_next = 0;
    else
        m_head = 0;
    FreeNode(tail);
    return data;
}

EListBase::ENode *EListBase::InsertBefore(ENode *position, void *data)
{
    if (!position) {
        return AddHead(data);
    }
    ENode *old = position;
    ENode *node = NewNode(old->m_prev, old);
    node->m_data = data;
    if (old->m_prev)
        old->m_prev->m_next = node;
    else
        m_head = node;
    old->m_prev = node;
    return node;
}

EListBase::ENode *EListBase::InsertAfter(ENode *position, void *data)
{
    if (!position) {
        return AddTail(data);
    }
    ENode *old = position;
    ENode *node = NewNode(old, old->m_next);
    node->m_data = data;
    if (old->m_next)
        old->m_next->m_prev = node;
    else
        m_tail = node;
    old->m_next = node;
    return node;
}

void EListBase::RemoveAt(ENode *position)
{
    ENode *node = position;
    if (node == m_head)
        m_head = node->m_next;
    else
        node->m_prev->m_next = node->m_next;
    if (node == m_tail)
        m_tail = node->m_prev;
    else
        node->m_next->m_prev = node->m_prev;
    FreeNode(node);
}

EListBase::ENode *EListBase::FindIndex(unsigned int index)
{
    if (index >= m_count)
        return 0;
    ENode *node = m_head;
    while (index--)
        node = node->m_next;
    return node;
}
