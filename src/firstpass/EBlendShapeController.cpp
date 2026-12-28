// First pass, EBlendShapeController.cpp.

#include "firstpass.h"

struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };

struct NV1_12 {
    NV1_12() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
};

struct N20 {
    char m[20];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00491620(int, int);
    int Func_00491620(int, unsigned char);
    int Func_00491690();
    void Func_004916f0(int);
    void Func_00491840(int, int);
};

int Func_006a6e50(int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00491690();

    int m_0;
};

class Class_004914a0 : public Unk {
public:
    int Func_00491620(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004916f0 : public Unk {
public:
    void Func_004916f0(int a0);
    void Set3_004916f0(float *p, float a, float b, float c);

    char pad0[0x20];
    int m_20;
    int m_24;
};

class Class_00491840 : public Unk {
public:
    void Func_00491840(int a0, int a1);

    char pad0[0x20];
    int m_20;
    int m_24;
};

class EBlendShapeController : public Unk {
public:
    int Construct();
    int Destruct();
    int AddBlendMapping(const char *str);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class EStream : public Unk {
public:
    int StreamString_1b(char *, int);
};

// EBlendShapeController::EBlendShapeController()
int EBlendShapeController::Construct()
{
    Func_00491620(10, 0);
    return (int)this;
}

// EBlendShapeController::~EBlendShapeController()
int EBlendShapeController::Destruct()
{
    S52 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_8)[v5];
        _aligned_free((void *)v11);
    }
    return Func_00491690();
}

// EBlendShapeController::AddBlendMapping(char const*)
int EBlendShapeController::AddBlendMapping(const char *str)
{
    S32 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        if (strcmp((const char *)(((int *)m_8)[v11]), (const char *)((int)str)) == 0) {
            return v11;
        }
    }
    v21 = Func_006a6e50((int)str, 10);  // StrDup
    v26 = Func_00408bc0(4, 1, 0);
    v28 = m_8 + v26 * 4;
    v28 != 0 ? (*(int *)v28 = v21, v28) : 0;
    v5 = v26;
    return v5;
}

int Class_004914a0::Func_00491620(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00491690()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

inline void Class_004916f0::Set3_004916f0(float *p, float a, float b, float c)
{
    p[0] = a;
    p[1] = b;
    p[2] = c;
}

void Class_004916f0::Func_004916f0(int a0)
{
    float v56;
    float v54;
    float v48;
    int v46;

    ((V2_iii *)a0)->Call((int)this + 32, 4);
    m_24 = (int)new NV1_12[m_20];
    v46 = 0;
    for (; (unsigned int)v46 < m_20; v46 = v46 + 1) {
        ((V2_iii *)a0)->Call((int)&v54, 4);
        ((V2_iii *)a0)->Call((int)&v48, 4);
        ((V2_iii *)a0)->Call((int)&v56, 4);
        Set3_004916f0((float *)(v46 * 12 + m_24), v54, v48, v56);
    }
}

struct NQ20_00491840 { int a; Vec0 b; int e; NQ20_00491840() {} void *operator new[](size_t n) { return _aligned_malloc(n, 16); } };

struct Ps_00491840 {
    int a; float b, c, d; int e;
    void Set(int a_, float b_, float c_, float d_, int e_)
    {
        int v5;
        a = a_;
        v5 = (int)&b;
        *(float *)v5 = b_;
        *(float *)(v5 + 4) = c_;
        *(float *)(v5 + 8) = d_;
        e = e_;
    }
};

void Class_00491840::Func_00491840(int a0, int a1)
{
    float v118;
    float v114;
    float v110;
    float v67;
    int v58;
    int v56;
    float v54;
    float v48;
    int v46;

    ((EStream *)a0)->StreamString_1b((char *)this, 32);
    ((V2_iii *)a0)->Call((int)this + 32, 4);
    m_24 = (int)new NQ20_00491840[m_20];
    v46 = 0;
    for (; (unsigned int)v46 < m_20; v46 = v46 + 1) {
        ((V2_iii *)a0)->Call((int)&v56, 4);
        ((V2_iii *)a0)->Call((int)&v54, 4);
        ((V2_iii *)a0)->Call((int)&v48, 4);
        ((V2_iii *)a0)->Call((int)&v67, 4);
        if ((unsigned int)a1 > 100) {
            v110 = 0.0f;
            v114 = 0.0f;
            v118 = 0.0f;
            ((V2_iii *)a0)->Call((int)&v58, 4);
        } else {
            v58 = 0;
        }
        ((Ps_00491840 *)(v46 * 20 + m_24))->Set(v56, v54, v48, v67, v58);
    }
}
