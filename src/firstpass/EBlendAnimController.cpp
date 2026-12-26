// First pass, EBlendAnimController.cpp.

#include "firstpass.h"

struct S28 { int m[7]; };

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
    int Func_0048d990();
    void Func_0048ee00();
    bool Func_0048ee50(int);
    bool Func_0048eec0(int);
    int Func_0048ef70();
    int Func_0048efe0(int, int);
};

class Class_0048d990 : public Unk {
public:
    int Func_0048d990();
    int Func_0048efe0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
    int m_18;
    int m_1c;
};

class Class_0048ee00 : public Unk {
public:
    void Func_0048ee00();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0048ee50 : public Unk {
public:
    bool Func_0048ee50(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_0048eec0 : public Unk {
public:
    bool Func_0048eec0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class EBlendAnimController : public Unk {
public:
    void Construct();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

int Class_0048d990::Func_0048d990()
{
    S28 v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    Func_0048efe0(11, 8);
    m_1c = 0;
    m_18 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 64; v5 = v5 + 1) {
        ((float *)((int)this + 0x124))[v5] = 0.0f;
    }
    return (int)this;
}

void Class_0048ee00::Func_0048ee00()
{
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if (m_8 != 0) {
        v11 = m_8;
        _aligned_free((void *)v11);
    }
}

bool Class_0048ee50::Func_0048ee50(int a0)
{
    int v5;

    if (m_10 == 0) {
        return false;
    }
    m_10 = m_10 - 1;
    v5 = ((int *)m_8)[m_10];
    *(int *)(v5 + 4) = a0;
    m_c = m_c + 1;
    *(int *)v5 = m_0;
    m_0 = v5;
    return true;
}

bool Class_0048eec0::Func_0048eec0(int a0)
{
    int v11;
    int v5;

    if (m_0 == 0) {
        return false;
    }
    v11 = m_0;
    v5 = v11;
    while (v11 != 0) {
        if (*(int *)(v11 + 4) == a0) {
            m_c = m_c - 1;
            ((int *)m_8)[m_10] = v11;
            m_10 = m_10 + 1;
            if (v11 == m_0) {
                m_0 = *(int *)v11;
            } else {
                *(int *)v5 = *(int *)v11;
            }
            return true;
        }
        v5 = v11;
        v11 = *(int *)v11;
    }
    return false;
}

// EBlendAnimController::EBlendAnimController()
void EBlendAnimController::Construct()
{
    int v5;

    m_0 = 0;
    m_c = 0;
    m_10 = m_14;
    v5 = 0;
    for (; (unsigned int)v5 < m_14; v5 = v5 + 1) {
        ((int *)m_8)[v5] = m_4 + v5 * 8;
    }
}

int Class_0048d990::Func_0048efe0(int a0, int a1)
{
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    m_4 = K((int)new N8[a1]);
    if (m_8 != 0) {
        delete (FR *)m_8;
    }
    m_8 = ((int)new N4[a1]);
    m_14 = a1;
    return Func_0048ef70();  // EBlendAnimController::EBlendAnimController()
    Space<4>();
}
