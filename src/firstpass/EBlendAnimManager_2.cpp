// First pass, EBlendAnimManager.cpp.

#include "firstpass.h"

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

struct N8 {
    char m[8];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// member functions of any class
struct Unk {
    int Func_004902b0(int, int);
    int Func_004903c0();
};

class Class_004902b0 : public Unk {
public:
    int Func_004902b0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
};

int Class_004902b0::Func_004902b0(int a0, int a1)
{
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    m_4 = ((int)new N8[a1]);
    if (m_8 != 0) {
        delete (FR *)m_8;
    }
    m_8 = K((int)new N4[a1]);
    Space<4>();
    m_14 = a1;
    return Func_004903c0();
}
