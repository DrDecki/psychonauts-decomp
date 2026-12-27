// First pass, SplineDistribution.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };

struct NV1_12 {
    NV1_12() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
};

// globals, named after their address
extern char g_7073b4_c;

// member functions of any class
struct Unk {
    float Func_00413310();
    float Func_0042e540();
    int Func_00430130();
    void Func_004b53a0(int);
    int Func_004b53b0(int);
    int Func_004b53e0();
    int Func_00699cd0(int, int);
    int Func_006a0bc0(int, float);
    int Func_006a0cf0(int, float);
};

int Func_006ed156(int, int, int);

class EParticleDistribution : public Unk {
public:
    int Construct();
    int Destruct();
};

class EPositionCurveSegment : public Unk {
public:
    int InitCatmullRom(const EVec3 *);
};

class ESplineDistribution : public Unk {
public:
    int Construct();
    void Func_004b53a0(int a0);
    int Func_004b53b0(int a0);
    void Destruct();
    void InitFrame(int a0, int a1);
    int GetTangent(int a0);
    void GetParticles(int a0, int a1);
    int SetCurve(int a0, EVec3 *vec3);
    float GetMaxExtent();

    int m_0;
    char pad4[0xc];
    unsigned char m_10;
    char pad11[0x3];
    int m_14;
    char pad18[0x14];
    float m_2c;
    float m_30;
    float m_34;
    int m_38;
    int m_3c;
    int m_40;
};

// ESplineDistribution::ESplineDistribution()
int ESplineDistribution::Construct()
{
    ((EParticleDistribution *)this)->Construct();
    m_0 = (int)&g_7073b4_c;
    m_2c = 0.0f;
    m_30 = 1.0f;
    m_34 = 0.0f;
    m_14 = 0;
    m_3c = 0;
    m_40 = 0;
    return (int)this;
}

void ESplineDistribution::Func_004b53a0(int a0)
{
}

int ESplineDistribution::Func_004b53b0(int a0)
{
    Func_004b53e0();  // ESplineDistribution::~ESplineDistribution()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESplineDistribution::~ESplineDistribution()
void ESplineDistribution::Destruct()
{
    int v5;

    m_0 = (int)&g_7073b4_c;
    v5 = m_40;
    _aligned_free((void *)v5);
    m_40 = 0;
    ((EParticleDistribution *)this)->Destruct();
}

// ESplineDistribution::InitFrame(float, int)
void ESplineDistribution::InitFrame(int a0, int a1)
{
    m_34 = 0.0f;
    m_38 = a1;
}

// ESplineDistribution::GetTangent()
int ESplineDistribution::GetTangent(int a0)
{
    S36 v39;
    S48 v28;
    int v26;
    int v21;
    float v11;
    S12 v5;

    ((Unk *)&v28)->Func_00430130();
    v21 = m_3c - 3;
    v26 = (int)((float)v21 * m_34);
    v11 = (float)v21 * m_34 - (float)v26;
    ((EPositionCurveSegment *)&v28)->InitCatmullRom((const EVec3 *)(v26 * 12 + m_40));
    ((Unk *)&v28)->Func_006a0cf0((int)&v5, v11);
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

// ESplineDistribution::GetParticles(PARTICLE*, int)
void ESplineDistribution::GetParticles(int a0, int a1)
{
    int v19;
    int v8;
    S16 v157;
    S12 v153;
    S12 v117;
    int v113;
    float v94;
    int v93;
    int v92;
    S48 v91;
    float v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    S48 v26;
    int v21;
    int v11;
    int v5;

    if (m_10) {
        ((Unk *)&v91)->Func_00430130();
        v11 = 0;
        v93 = 0;
        v59 = 2;
        v70 = 3;
        v19 = 4;
        v8 = (int)&v26;
        while ((v19 = v19 - 1) >= 0) {
            *(float *)(v8 + 8) = 0.0f;
            *(float *)(v8 + 4) = 0.0f;
            *(float *)v8 = 0.0f;
            v8 = v8 + 12;
        }
        v5 = a1 / (m_3c - 3) - 1;
        v92 = 0;
        v21 = m_3c - 3;
        v45 = 0;
        v28 = 0.0f;
        v83 = 1.0f / (float)(a1 - 1);
        v39 = (float)(m_3c - 3) * v83;
        ((EPositionCurveSegment *)&v91)->InitCatmullRom((const EVec3 *)(m_40));
        while (v28 <= 1.0f) {
            v113 = (int)((float)v21 * v28);
            if (v113 >= v21) {
                v113 = v21 - 1;
            }
            if (v113 != v45) {
                ((EPositionCurveSegment *)&v91)->InitCatmullRom((const EVec3 *)(v113 * 12 + m_40));
                v45 = v113;
            }
            v94 = (float)v21 * v28 - (float)v113;
            *(S12 *)a0 = *(S12 *)((Unk *)&v91)->Func_006a0bc0((int)&v117, v94);
            a0 = a0 + 20;
            v92 = v92 + 1;
            v28 = v28 + v83;
        }
        while (v92 < a1) {
            *(S12 *)a0 = *(S12 *)((Unk *)&v91)->Func_006a0bc0((int)&v153, 1.0f);
            a0 = a0 + 20;
            v92 = v92 + 1;
        }
    }
}

// ESplineDistribution::SetCurve(int, EVec3*)
int ESplineDistribution::SetCurve(int a0, EVec3 *vec3)
{
    int v5;

    if (m_40 != 0) {
        v5 = m_40;
        _aligned_free((void *)v5);
    }
    m_3c = a0;
    m_40 = (int)new NV1_12[a0];
    return Func_006ed156(m_40, (int)vec3, a0 * 12);  // msvcr90.dll!memcpy
}

// ESplineDistribution::GetMaxExtent()
float ESplineDistribution::GetMaxExtent()
{
    S52 v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    if (m_3c == 0) {
        return 0.0f;
    }
    v45 = m_3c;
    v39 = m_40;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = (int)&v5;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    ((Unk *)&v26)->Func_00699cd0(v39, v45);
    return ((Unk *)&v26)->Func_0042e540();
}
