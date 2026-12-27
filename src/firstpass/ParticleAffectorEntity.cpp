// First pass, ParticleAffectorEntity.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A48 { int m[12]; };
__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_707074_c;
extern char g_786cb8_c;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_00418c80(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00418e00(int, float, float, float, int, int);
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
    int RequestRender();
    void Part_004a4b40_1(float &a100, int &a101, S16 &a102, S12 a200);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x58];
    int m_6c;
    char pad70[0x24];
    float m_94;
    float m_98;
    char pad9c[0x1c];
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

inline void EParticleAffectorEntity::Part_004a4b40_1(float &a100, int &a101, S16 &a102, S12 a200)
{
    a100 = m_94;
    a101 = *(int *)(g_78bc20 + 0x1c4);
    *(S12 *)&a102 = *(S12 *)&a200;
}

// EParticleAffectorEntity::RequestRender()
int EParticleAffectorEntity::RequestRender()
{
    S12 v83;
    S12 v70;
    A64 v59;
    int v45;
    S16 v39;
    int v28;
    float v26;
    int v5;

    if (*(unsigned char *)(g_78bc20 + 85)) {
        if (m_6c & 1 || (m_6c & 8)) {
            v5 = m_10;
            Part_004a4b40_1(v26, v28, v39, *(S12 *)(v5 + 64));
            (*(float *)((int)&v39 + 12)) = v26;
            return ((Unk *)v28)->Func_00418cb0((int)&v39, (int)&g_786cb8_c);
        }
        if (m_6c & 2 || (m_6c & 16)) {
            v45 = m_10;
            *(S64 *)&v59 = *(S64 *)(v45 + 16);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418e00((int)&v59, m_94, m_98, m_98, (int)&g_786cb8_c, 0);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)((int)&v59 + 48), ((Unk *)((int)&v59 + 48))->Func_00401dc0((int)&v83, ((Unk *)((int)this + 124))->Func_00401e80((int)&v70, 5e+01f)), (int)&g_786cb8_c, 0);
        }
    }
}
