// First pass, List.cpp.

#include "firstpass.h"

class EListBase {
public:
    int Find(void *a0, int a1);
    int GetIndex(int a0);
    void Sort(int a0);

    char pad0[0x10];
    int m_10;
};

// EListBase::Find(void*, __E_POSITION*) const
int EListBase::Find(void *a0, int a1)
{
    int v5;

    v5 = a1;
    if (v5 == 0) {
        v5 = m_10;
    } else {
        v5 = *(int *)v5;
    }
    for (; v5 != 0; v5 = *(int *)v5) {
        if (*(int *)(v5 + 8) == (int)a0) {
            return v5;
        }
    }
    return 0;
}

// EListBase::GetIndex(__E_POSITION*)
int EListBase::GetIndex(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = a0;
    v11 = m_10;
    v5 = 0;
    while (v11 != 0) {
        if (v21 == v11) {
            return v5;
        }
        v5 = v5 + 1;
        v11 = *(int *)v11;
    }
    return -1;
}

// EListBase::Sort(int (*)(void*, void*))
void EListBase::Sort(int a0)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    while (v5) {
        v5 = 0;
        v21 = m_10;
        v11 = 0;
        while (v21 != 0 && *(int *)v21 != 0) {
            if (((int (*)(int, int))a0)(*(int *)(v21 + 8), *(int *)(*(int *)v21 + 8)) == 1) {
                v5 = 1;
                v26 = *(int *)(v21 + 8);
                *(int *)(v21 + 8) = *(int *)(*(int *)v21 + 8);
                *(int *)(*(int *)v21 + 8) = v26;
            }
            v21 = *(int *)v21;
        }
    }
}
