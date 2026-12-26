// First pass, VolumeDistribution.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S52 { int m[13]; };

// globals, named after their address
extern char g_7074b0_c;
extern char g_786cdc_c;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00418ca0(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00418e00(int, float, float, float, int, int);
    float Func_0042e540();
    int Func_004b6560(int);
    int Func_004b6590();
};

class EParticleDistribution : public Unk {
public:
    int Construct();
    int Destruct();
};

class EVolumeDistribution : public Unk {
public:
    int Construct();
    int Func_004b6560(int a0);
    void Destruct();
    void GetParticles(PARTICLE *particle, int a1);
    void InitFrame(int a0, int a1);
    int RequestRender(const EMat4 &mat4);
    float GetMaxExtent();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0xc];
    float m_20;
    float m_24;
    float m_28;
};

// EVolumeDistribution::EVolumeDistribution()
int EVolumeDistribution::Construct()
{
    int v11;
    int v5;

    ((EParticleDistribution *)this)->Construct();
    m_0 = (int)&g_7074b0_c;
    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 32;
    *(float *)v11 = 5e+01f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_8 = 3;
    return (int)this;
}

int EVolumeDistribution::Func_004b6560(int a0)
{
    Func_004b6590();  // EVolumeDistribution::~EVolumeDistribution()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EVolumeDistribution::~EVolumeDistribution()
void EVolumeDistribution::Destruct()
{
    m_0 = (int)&g_7074b0_c;
    ((EParticleDistribution *)this)->Destruct();
}

// EVolumeDistribution::GetParticles(PARTICLE*, int)
void EVolumeDistribution::GetParticles(PARTICLE *particle, int a1)
{
}

// EVolumeDistribution::InitFrame(float, int)
void EVolumeDistribution::InitFrame(int a0, int a1)
{
}

// EVolumeDistribution::RequestRender(EMat4 const&)
int EVolumeDistribution::RequestRender(const EMat4 &mat4)
{
    int v93;
    float v92;
    int v91;
    S12 v83;
    float v70;
    float v59;
    int v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    switch (m_8) {
    case 3:
        if (m_20 > 0.0f) {
            v59 = m_20;
            v45 = *(int *)(g_78bc20 + 0x1c4);
            *(S12 *)&v39 = *(S12 *)((int)&mat4 + 48);
            v28 = v59;
            ((Unk *)v45)->Func_00418cb0((int)&v39, (int)&g_786cdc_c);
        }
        v92 = m_24;
        v91 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v83 = *(S12 *)((int)&mat4 + 48);
        v70 = v92;
        return ((Unk *)v91)->Func_00418cb0((int)&v83, (int)&g_786cdc_c);
    case 4:
        return ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418e00((int)&mat4, m_28, m_20, m_24, (int)&g_786cdc_c, 0);
    case 5:
        v11 = 0.0f;
        v21 = 0.0f;
        v26 = 0.0f;
        v93 = (int)&v5;
        *(float *)(v93 + 8) = 0.0f;
        *(float *)(v93 + 4) = 0.0f;
        *(float *)v93 = 0.0f;
        *(S12 *)&v26 = *(S12 *)((int)this + 20);
        ((Memb<4, S12> *)&v11)->Set(*(S12 *)((int)this + 32));
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418ca0((int)&v26, (int)&mat4, (int)&g_786cdc_c, 0);
    }
}

// EVolumeDistribution::GetMaxExtent()
float EVolumeDistribution::GetMaxExtent()
{
    S52 v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    switch (m_8) {
    case 3:
        return m_24;
        break;
    case 4:
        v39 = m_20;
        v28 = m_24;
        if (v39 > v28) {
            v45 = v39;
        } else {
            v45 = v28;
        }
        v59 = m_28;
        return v59 > v45 ? v59 : v45;
        break;
    case 5:
        v11 = 0.0f;
        v21 = 0.0f;
        v26 = 0.0f;
        v70 = (int)&v5;
        *(float *)(v70 + 8) = 0.0f;
        *(float *)(v70 + 4) = 0.0f;
        *(float *)v70 = 0.0f;
        *(S12 *)&v26 = *(S12 *)((int)this + 20);
        ((Memb<8, S12> *)&v21)->Set(*(S12 *)((int)this + 32));
        return ((Unk *)&v26)->Func_0042e540();
    }
    return 0.0f;
}
