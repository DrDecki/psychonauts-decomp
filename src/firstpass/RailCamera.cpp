// First pass, RailCamera.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_004cf990(int, int);
    int Func_004d4ab0(int);
    void Func_00549100(int);
    int Func_006a12d0(float, float);
};

float Func_00401850(int, int);
float Func_00549170(float, float, float, float);
int Func_0069fd70(int, int, int);

class Class_00549100 : public Unk {
public:
    void Func_00549100(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class DFMath : public Unk {
public:
    static float Distance_00693920(const EVec3 &, const EFastSeg3 &, float *);
};

class ECamera : public Unk {
public:
    int InitRailCamera();
    void SetRailCameraPaths(unsigned int a0, unsigned int a1);
    float GetIdealT();
    int MoveToIdeal();
    int SetPrimaryTarget(int, int);

    int m_0;
    int m_4;
    char pad8[0x22c];
    unsigned char m_234;
    char pad235[0x223];
    float m_458;
    float m_45c;
    char pad460[0x5dc];
    int m_a3c;
    int m_a40;
    char pada44[0x10];
    float m_a54;
};

// ECamera::InitRailCamera()
int ECamera::InitRailCamera()
{
    int v21;
    int v11;
    int v5;

    m_0 = 3;
    if (m_4 == 2 && m_234) {
        ((Unk *)((int)this + 0x444))->Func_006a12d0(0.25f, 0.25f);
        m_458 = 5e+01f;
        m_45c = 0.0f;
        *(S12 *)((int)this + 0x460) = *(S12 *)((int)this + 8);
        v11 = (int)this + 32;
        v5 = (int)this + 0x46c;
        *(float *)v5 = *(float *)v11;
        *(float *)(v5 + 4) = *(float *)(v11 + 4);
        *(float *)(v5 + 8) = *(float *)(v11 + 8);
        *(float *)(v5 + 12) = *(float *)(v11 + 12);
    }
    v21 = *(int *)(g_78bc20 + 0x818c);
    SetPrimaryTarget(v21, 0);
    return MoveToIdeal();
}

// ECamera::SetRailCameraPaths(unsigned int, unsigned int)
void ECamera::SetRailCameraPaths(unsigned int a0, unsigned int a1)
{
    m_a3c = a0;
    m_a40 = a1;
    m_a54 = GetIdealT();
}

// ECamera::GetIdealT()
float ECamera::GetIdealT()
{
    float v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    float v153;
    float v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v39 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_a40);
    if (v39 == 0) {
        return 0.0f;
    }
    Func_004cf990((int)&v5, 1);
    v28 = 1e+09f;
    v70 = -1;
    v83 = 0;
    for (; v83 < *(int *)(v39 + 32); v83 = v83 + 1) {
        v157 = v83 * 36 + *(int *)(v39 + 28);
        v117 = Func_00401850(v157, (int)&v5);
        __asm { fld v117
        fsqrt
        fstp v117 }
        v153 = v117;
        v91 = v153;
        if (v91 < v28) {
            v28 = v91;
            v70 = v83;
        }
    }
    if (v70 >= 1) {
        v19 = v70 * 36 + *(int *)(v39 + 28);
        v8 = (v70 - 1) * 36 + *(int *)(v39 + 28);
        *(S12 *)&v93 = *(S12 *)v8;
        ((Memb<12, S12> *)&v93)->Set(*(S12 *)v19);
        v26 = DFMath::Distance_00693920(*(const EVec3 *)&v5, *(const EFastSeg3 *)&v93, (float *)&v59);
    } else {
        v26 = 1e+09f;
    }
    if (v70 < *(int *)(v39 + 32) - 1) {
        v34 = (v70 + 1) * 36 + *(int *)(v39 + 28);
        v24 = v70 * 36 + *(int *)(v39 + 28);
        *(S12 *)&v113 = *(S12 *)v24;
        ((Memb<20, S12> *)&v153)->Set(*(S12 *)v34);
        v11 = DFMath::Distance_00693920(*(const EVec3 *)&v5, *(const EFastSeg3 *)&v113, (float *)&v21);
    } else {
        v11 = 1e+09f;
    }
    if (v26 < v11) {
        v45 = *(float *)(*(int *)(v39 + 28) + v70 * 36 + 32) * v59 + (double)*(float *)(*(int *)(v39 + 28) + (v70 - 1) * 36 + 32) * (1.0f - v59);
    } else {
        v45 = *(float *)(*(int *)(v39 + 28) + (v70 + 1) * 36 + 32) * v21 + *(float *)(*(int *)(v39 + 28) + v70 * 36 + 32) * (double)(1.0f - v21);
    }
    if (v45 > K(1.0f)) {
        v38 = 1.0f;
        goto L_5490f2;
    }
    if (v45 < K(0.0f)) {
        v38 = 0.0f;
        goto L_5490f2;
    }
    v38 = v45;
    L_5490f2:;
    return v38;
}

void Class_00549100::Func_00549100(int a0)
{
    int v28;
    S16 v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v11 = 0.0f;
    v5 = -1.0f;
    v28 = Func_0069fd70((int)&v26, (int)&v21, a0);
    m_0 = *(float *)v28;
    m_4 = *(float *)(v28 + 4);
    m_8 = *(float *)(v28 + 8);
    m_c = *(float *)(v28 + 12);
}

float Func_00549170(float a0, float a1, float a2, float a3)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = a0;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v11 = v21;
    v26 = v11 * a1;
    if (v26 > a3) {
        v5 = a3;
        goto L_5491ce;
    }
    if (v26 < a2) {
        v5 = a2;
        goto L_5491ce;
    }
    v5 = v26;
    L_5491ce:;
    if (v5 < v11) {
        v28 = v5;
    } else {
        v28 = v11;
    }
    if (a0 == 0.0f) {
        v39 = 0.0f;
    } else {
        if (a0 > 0.0f) {
            v45 = 1.0f;
        } else {
            v45 = -1.0f;
        }
        v39 = v45;
    }
    v59 = -v39 * v28;
    return v59;
}
