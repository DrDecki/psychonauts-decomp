// First pass, CollisionTree.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern int g_782f50;
extern int g_782f54;
extern int g_782f58;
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
    int Func_00413a90(int);
    int Func_00413b50(int);
    int Func_00413e20(int, float);
    unsigned char Func_004158a0(int);
    int Func_00415af0(int, int);
    void Func_004182a0(int, int, int, int, int);
    int Func_00418550();
    int Func_004187e0();
    int Func_00699cd0(int, int);
};

int Func_00415c00();
int Func_00415ee0();
int Func_00416130();
int Func_00416390();
int Func_004183d0();

class Class_00415350 : public Unk {
public:
    unsigned char Func_004158a0(int a0);

    int m_0;
    char pad4[0x18];
    int m_1c;
};

class Class_004182a0 : public Unk {
public:
    void Func_004182a0(int a0, int a1, int a2, int a3, int a4);

    int m_0;
    char pad4[0x18];
    int m_1c;
};

class DFMath : public Unk {
public:
    static bool TestIntersection_006946c0(const EFastSeg3 &, float, const EBox3 &);
};

class ECollide : public Unk {
public:
    int ApplyPushDist();
};

class ECollisionTree : public Unk {
public:
    int Destruct();
    int CopyResults(ECollide &, const EPolyCapsuleCheckInfo &, unsigned int, const EMat4 *);

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x8];
    int m_1c;
};

class EOctree : public Unk {
public:
    int Destruct();
    bool SortedWalk(int, int, int, int);
    bool Walk(int, int, int, int);
};

// ECollisionTree::~ECollisionTree()
int ECollisionTree::Destruct()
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

unsigned char Class_00415350::Func_004158a0(int a0)
{
    S12 v96;
    S60 v85;
    int v80;
    S20 v43;
    S24 v38;
    S56 v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    int v153;
    int v117;
    S8 v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    int v5;

    v39 = a0;
    if (m_1c == 0) {
        return 0;
    }
    if (!DFMath::TestIntersection_006946c0(*(const EFastSeg3 *)(v39 + 8), *(float *)(v39 + 68), *(const EBox3 *)((int)this + 32))) {
        return 0;
    }
    m_0 = m_0 + 1;
    ((Unk *)&v34)->Func_00415af0((int)this, v39);
    v117 = m_0;
    v5 = 0;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v80 = (int)&v11;
    *(float *)(v80 + 8) = 0.0f;
    *(float *)(v80 + 4) = 0.0f;
    *(float *)v80 = 0.0f;
    ((Unk *)&v28)->Func_00699cd0(v39 + 8, 1);
    ((Unk *)&v28)->Func_00413b50(v39 + 20);
    *(S24 *)&v28 = *(S24 *)((Unk *)&v28)->Func_00413e20((int)&v38, *(float *)(v39 + 68));
    if (*(float *)(v39 + 68) == 0.0f && *(float *)(v39 + 44) > 1e+03f) {
        ((EOctree *)m_1c)->SortedWalk((int)&Func_00416130, (int)&v34, v39 + 8, v39 + 20);
    } else {
        if (*(float *)(v39 + 68) == 0.0f) {
            v5 = (int)&Func_00415ee0;
        } else {
            if (((Bits8<1, 1> *)&v24)->v) {
                v5 = (int)&Func_00416390;
            } else {
                v5 = (int)&Func_00415c00;
            }
        }
        ((EOctree *)m_1c)->Walk(0, v5, (int)&v34, (int)&v28);
    }
    if (*(float *)(v39 + 68) == 0.0f) {
        g_782f58 = g_782f58 + v70;
    } else {
        g_782f54 = g_782f54 + v70;
    }
    g_782f50 = v59 + v45 + g_782f50;
    if (v94) {
        ((ECollisionTree *)this)->CopyResults(*(ECollide *)v39, *(const EPolyCapsuleCheckInfo *)&v34, v153, 0);
        ((ECollide *)v39)->ApplyPushDist();
    }
    return v94;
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
    ((EOctree *)m_1c)->Walk(0, (int)&Func_004183d0, (int)&v26, (int)&v28);
    *(int *)a4 = v11;
}
