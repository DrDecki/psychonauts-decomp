// DFUtil/List.cpp: doubly linked list of pointers. It works like CPtrList of the MFC.
#ifndef LIST_H
#define LIST_H

// memory block that holds the nodes of a list
struct EPlex {
    static EPlex *Create(EPlex **head, unsigned int count, unsigned int stride);
    void FreeDataChain();

    EPlex *m_next;                  // 0x00
    char pad4[4];
};

class EListBase {
public:
    struct ENode {
        ENode *m_next;              // 0x00
        ENode *m_prev;              // 0x04
        void *m_data;               // 0x08
    };

    EListBase(bool unknown);
    ~EListBase();
    void RemoveAll();
    void EnsureFreeNodeExists();
    ENode *NewNode(ENode *prev, ENode *next);
    void FreeNode(ENode *node);
    ENode *AddHead(void *data);
    ENode *AddTail(void *data);
    void AddHead(const EListBase *source);
    void AddTail(const EListBase *source);
    void *RemoveHead();
    void *RemoveTail();
    ENode *InsertBefore(ENode *position, void *data);
    ENode *InsertAfter(ENode *position, void *data);
    void RemoveAt(ENode *position);
    ENode *FindIndex(unsigned int index);

    unsigned int m_count;           // 0x00
    EPlex *m_blocks;                // 0x04
    unsigned int m_blockSize;       // 0x08, nodes per block
    ENode *m_free;                  // 0x0c
    ENode *m_head;                  // 0x10
    ENode *m_tail;                  // 0x14
};

template <class T> class EList : public EListBase {
public:
    EList() : EListBase(true) {}
};

#endif
