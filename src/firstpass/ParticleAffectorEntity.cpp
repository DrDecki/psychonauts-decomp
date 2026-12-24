// First pass, ParticleAffectorEntity.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };

// globals, named after their address
extern char g_707074_c;

// member functions of any class
struct Unk {
    void Func_004a4a50(int);
    int Func_004a4a70(int);
};

class EEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
};

class EParticleAffectorEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    void Func_004a4a50(int a0);
    void RunAffectors();
    int Func_004a4a70(int a0);
    int Destruct();
    int InitEntity(EDomain *domain);
    void ProcessFrame(float a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0xa4];
    unsigned char m_b8;
};

class EPhysics : public Unk {
public:
    int ProcessFrame(float);
    int SetFlag(int, int);
};

// EParticleAffectorEntity::EParticleAffectorEntity(EDomain*, char const*)
int EParticleAffectorEntity::Construct(EDomain *domain, const char *str)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_707074_c;
    v5 = (int)this + 112;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 124;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 172;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 124;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 0.0f;
    v28 = (int)this + 112;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)(v28 + 8) = 0.0f;
    v39 = (int)this + 172;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    m_b8 = 1;
    return (int)this;
}

void EParticleAffectorEntity::Func_004a4a50(int a0)
{
}

// EParticleAffectorEntity::RunAffectors()
void EParticleAffectorEntity::RunAffectors()
{
}

int EParticleAffectorEntity::Func_004a4a70(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EParticleAffectorEntity::~EParticleAffectorEntity()
int EParticleAffectorEntity::Destruct()
{
    m_0 = (int)&g_707074_c;
    return ((EEntity *)this)->Destruct();
}

// EParticleAffectorEntity::InitEntity(EDomain*)
int EParticleAffectorEntity::InitEntity(EDomain *domain)
{
    ((EEntity *)this)->InitEntity(domain);
    return ((EPhysics *)m_10)->SetFlag(4, 1);
}

// EParticleAffectorEntity::ProcessFrame(float)
void EParticleAffectorEntity::ProcessFrame(float a0)
{
    ((EEntity *)this)->ProcessFrame(a0);
    ((EPhysics *)m_10)->ProcessFrame(a0);
    *(S12 *)((int)this + 124) = *(S12 *)(m_10 + 224);
    (int)this + 124;
}
