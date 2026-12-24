// First pass, ParticleDistribution.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_707104_c;

// member functions of any class
struct Unk {
    void Func_004a5070(int);
    int Func_004a50a0(int);
    int Func_004a50d0();
};

class EParticleDistribution : public Unk {
public:
    int Construct();
    void Func_004a5070(int a0);
    bool CleanupReferences();
    int Func_004a50a0(int a0);
    void Destruct();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

// EParticleDistribution::EParticleDistribution()
int EParticleDistribution::Construct()
{
    m_0 = (int)&g_707104_c;
    m_4 = 1;
    m_8 = 0;
    m_c = 0;
    return (int)this;
}

void EParticleDistribution::Func_004a5070(int a0)
{
    m_8 = a0;
}

// EParticleDistribution::CleanupReferences()
bool EParticleDistribution::CleanupReferences()
{
    return false;
}

int EParticleDistribution::Func_004a50a0(int a0)
{
    Func_004a50d0();  // EParticleDistribution::~EParticleDistribution()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EParticleDistribution::~EParticleDistribution()
void EParticleDistribution::Destruct()
{
    m_0 = (int)&g_707104_c;
}
