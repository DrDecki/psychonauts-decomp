// First pass, functions 0x00410000 to 0x0041ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };

// globals, named after their address
extern int g_783014;
extern int g_783018;
extern int g_78301c;
extern int g_783020;
extern int g_783024;
extern int g_783028;
extern int g_78302c;
extern int g_78bc20;

struct D_0069cff0 {
    ~D_0069cff0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_004127a0();
    int Func_00413a90(int);
    int Func_00414020();
    void Func_004182a0(int, int, int, int, int);
    int Func_00418550();
    int Func_004187e0();
    int Func_00418c60();
    int Func_0041b5d0();
    int Func_0041b5f0();
    int Func_0041b6c0();
    int Func_0069cff0();
    bool Func_0069d5a0(int, int, int, int);
};

int Func_004183d0();

class Class_00414020 : public Unk {
public:
    int Func_00414020();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x8];
    int m_1c;
};

class Class_004182a0 : public Unk {
public:
    void Func_004182a0(int a0, int a1, int a2, int a3, int a4);

    int m_0;
    char pad4[0x18];
    int m_1c;
};

class Class_00418c60 : public Unk {
public:
    int Func_00418c60();
};

class Class_0041b5d0 : public Unk {
public:
    int Func_0041b5d0();
};

int Class_00414020::Func_00414020()
{
    int v11;
    int v5;

    g_78302c = g_78302c - ((unsigned int)m_10 >> 5 & 0x7ffffff);
    g_783014 = g_783014 - ((unsigned int)m_4 >> 5 & 0x7ffffff);
    if (m_1c != 0) {
        g_783020 = g_783020 - *(int *)(m_1c + 20);
        g_783024 = g_783024 - *(int *)(m_1c + 24);
        g_783028 = g_783028 - *(int *)(m_1c + 28);
    }
    v11 = (int)this + 4;
    v5 = 0;
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
        if ((*(int *)(*(int *)(v11 + 8) + v5 * 20) & 0x1000)) {
            g_783018 = g_783018 - 1;
        }
        if ((*(int *)(*(int *)(v11 + 8) + v5 * 20) & 0x80000)) {
            g_78301c = g_78301c - 1;
        }
    }
    delete (D_0069cff0 *)m_1c;
    m_1c = 0;
    ((Unk *)((int)this + 16))->Func_004187e0();
    Space<104>();
    return ((Unk *)((int)this + 4))->Func_00418550();
}

void Class_004182a0::Func_004182a0(int a0, int a1, int a2, int a3, int a4)
{
    S24 v70;
    S60 v59;
    int v45;
    int v39;
    S24 v28;
    S24 v26;
    S20 v21;
    int v11;
    int v5;

    if (m_1c == 0) {
        *(int *)a3 = 0;
        *(int *)a4 = 0;
        return;
    }
    m_0 = m_0 + 1;
    v39 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v39;
    (*(int *)&v26) = a1;
    v45 = (int)&v21;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    *(int *)((char *)&v26 + 4) = m_1c;
    *(int *)((char *)&v26 + 20) = (int)this;
    *(int *)((char *)&v26 + 8) = a2;
    *(int *)((char *)&v26 + 12) = *(int *)(v5 + 0x158);
    *(int *)((char *)&v26 + 16) = *(int *)(m_1c + 40);
    *(S16 *)&v21 = *(S16 *)a0;
    *(int *)((char *)&v21 + 16) = m_0;
    v11 = 0;
    ((Unk *)&v28)->Func_00413a90(a0);
    *(int *)a3 = ((Unk *)a1)->Func_00408ca0(0, 4);
    ((Unk *)m_1c)->Func_0069d5a0(0, (int)&Func_004183d0, (int)&v26, (int)&v28);
    *(int *)a4 = v11;
}

int Class_00418c60::Func_00418c60()
{
    S52 v5;

    return ((Unk *)((int)this + 4))->Func_004127a0();
}

int Class_0041b5d0::Func_0041b5d0()
{
    S52 v5;

    Func_0041b5f0();
    return ((Unk *)((int)this + 72))->Func_0041b6c0();
}
