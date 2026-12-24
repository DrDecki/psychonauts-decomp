// First pass, TextDistribution.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };

// globals, named after their address
extern char g_707478_c;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V6_f {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual float Call();
};

// member functions of any class
struct Unk {
    bool Func_004b5f20();
    void Func_004b5f30(int);
    int Func_004b5f40(int);
    int Func_004b5f70();
};

class EParticleDistribution : public Unk {
public:
    int Construct();
    int Destruct();
};

class ETextDistribution : public Unk {
public:
    int Construct();
    bool Func_004b5f20();
    void Func_004b5f30(int a0);
    int Func_004b5f40(int a0);
    void Destruct();
    void InitFrame(int a0, int a1);
    void GetParticles(PARTICLE *particle, int a1);
    void SetText(const char *str);
    float GetMaxExtent();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x28];
    int m_44;
    int m_48;
};

// ETextDistribution::ETextDistribution()
int ETextDistribution::Construct()
{
    int v21;
    int v11;
    int v5;

    ((EParticleDistribution *)this)->Construct();
    m_0 = (int)&g_707478_c;
    v5 = (int)this + 32;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 44;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 56;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_14 = 0;
    m_10 = 0;
    m_18 = 0;
    m_8 = 6;
    m_44 = 0;
    m_48 = 0;
    return (int)this;
}

bool ETextDistribution::Func_004b5f20()
{
    return true;
}

void ETextDistribution::Func_004b5f30(int a0)
{
}

int ETextDistribution::Func_004b5f40(int a0)
{
    Func_004b5f70();  // ETextDistribution::~ETextDistribution()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETextDistribution::~ETextDistribution()
void ETextDistribution::Destruct()
{
    int v5;

    m_0 = (int)&g_707478_c;
    if (m_14 != 0) {
        v5 = m_14;
        _aligned_free((void *)v5);
    }
    ((EParticleDistribution *)this)->Destruct();
}

// ETextDistribution::InitFrame(float, int)
void ETextDistribution::InitFrame(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 32) = *(S12 *)&v21;
    (int)this + 32;
}

// ETextDistribution::GetParticles(PARTICLE*, int)
void ETextDistribution::GetParticles(PARTICLE *particle, int a1)
{
}

// ETextDistribution::SetText(char const*)
void ETextDistribution::SetText(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_14 != 0) {
        if ((unsigned int)m_10 < strlen((const char *)str) + 1) {
            v5 = m_14;
            _aligned_free((void *)v5);
            m_10 = 0;
            m_14 = 0;
        }
    }
    if (m_14 == 0) {
        m_10 = strlen((const char *)str) + 1;
        v21 = m_10;
        v11 = (int)_aligned_malloc(v21, 16);
        m_14 = v11;
    }
    (int)strncpy((char *)m_14, (const char *)str, m_10);
    *(unsigned char *)(m_10 + m_14 + -1) = 0;
    m_18 = 0;
    v26 = (int)this + 32;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
}

// ETextDistribution::GetMaxExtent()
float ETextDistribution::GetMaxExtent()
{
    float v5;

    if (m_44 != 0) {
        return ((V6_f *)m_44)->Call();
    } else {
        v5 = *(float *)(m_48 + 220);
        return (float)(unsigned int)m_10 * v5 * 1.5f;
    }
}
