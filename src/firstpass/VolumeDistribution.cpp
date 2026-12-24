// First pass, VolumeDistribution.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_7074b0_c;

// member functions of any class
struct Unk {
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

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x4];
    int m_10;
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
