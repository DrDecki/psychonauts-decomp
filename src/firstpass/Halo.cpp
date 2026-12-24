// First pass, Halo.cpp.

#include "firstpass.h"

struct D_004298e0 {
    ~D_004298e0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    void Func_004297f0();
    int Func_00429810(const char *, int, int, int);
    int Func_00429810(int, int, int, int);
    int Func_004298e0();
    void Func_00429b50(int);
    int Func_00429b80(int);
    int Func_00429bb0(int);
    int Func_00429c50(int);
    int Func_00429c90();
};

int Func_006ed06e(int, int, int);

class Class_004297f0 : public Unk {
public:
    void Func_004297f0();

    char pad0[0x8];
    int m_8;
};

class Class_00429810 : public Unk {
public:
    int Func_00429810(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00429b50 : public Unk {
public:
    void Func_00429b50(int a0);
    int Func_00429b80(int a0);
    int Func_00429c50(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00429c90 : public Unk {
public:
    int Func_00429c90();
};

class EHaloManager : public Unk {
public:
    void Init();
    void Shutdown();
    void DeleteHalo(unsigned int a0);
    void PreprocessAll();
    void DrawAll();
    void TestVisibilityAll();
    void ResetFrame();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
    int m_18;
};

// EHaloManager::Init()
void EHaloManager::Init()
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_00429810("Halos", 4, 1, 23) : 0;
    v11 = (int)_aligned_malloc(64, 16);
    m_4 = v11;
    m_8 = 0;
}

// EHaloManager::Shutdown()
void EHaloManager::Shutdown()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
    delete (D_004298e0 *)m_0;
    m_0 = 0;
}

// EHaloManager::DeleteHalo(unsigned int)
void EHaloManager::DeleteHalo(unsigned int a0)
{
    ((Unk *)m_0)->Func_00429b50(a0);
}

// EHaloManager::PreprocessAll()
void EHaloManager::PreprocessAll()
{
}

// EHaloManager::DrawAll()
void EHaloManager::DrawAll()
{
}

// EHaloManager::TestVisibilityAll()
void EHaloManager::TestVisibilityAll()
{
}

void Class_004297f0::Func_004297f0()
{
    m_8 = 0;
}

int Class_00429810::Func_00429810(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 68, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 68 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

// EHaloManager::ResetFrame()
void EHaloManager::ResetFrame()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 68 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 68) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_00429b50::Func_00429b50(int a0)
{
    int v5;

    v5 = Func_00429c50(a0);
    if (v5 != 0) {
        Func_00429bb0(v5);
    }
}

int Class_00429b50::Func_00429b80(int a0)
{
    int v5;

    v5 = Func_00429c50(a0);
    return v5;
}

int Class_00429b50::Func_00429c50(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 68 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00429c90::Func_00429c90()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 52;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    Func_006ed06e((int)this, 0, 68);  // msvcr90.dll!memset
    return (int)this;
}
