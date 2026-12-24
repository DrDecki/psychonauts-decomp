// First pass, RailCamera.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    void Func_00549100(int);
    int Func_006a12d0(float, float);
};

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
