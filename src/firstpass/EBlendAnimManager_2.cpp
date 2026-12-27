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

struct D_00490000 {
    ~D_00490000();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_0048ff40();
    int Func_00490000();
    int Func_004902b0(int, int);
    int Func_00490370();
    int Func_004903c0();
};

class Class_0048ff40 : public Unk {
public:
    int Func_0048ff40();

    char pad0[0xc];
    int m_c;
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

class EHashBase : public Unk {
public:
    int Destruct();
};

int Class_0048ff40::Func_0048ff40()
{
    int v21;
    int v11;
    int v5;

    v11 = Slot(m_c);
    v5 = v11;
    while (!IsN(v5)) {
        v21 = *(int *)(v5 + 4);
        if (v21 != 0) {
            delete (D_00490000 *)v21;
        }
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    ((EHashBase *)((int)this + 36))->Destruct();
    Space<12>();
    return ((Unk *)((int)this + 12))->Func_00490370();
}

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
