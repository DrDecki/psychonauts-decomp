// First pass, ParticleAffectorEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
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

class DFMath : public Unk {
public:
    static bool TestIntersection_00695fe0(const ESphere &, const EBox3 &);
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
    unsigned char Intersects(const EBox3 &box3);
    void Part_004a4b40_1(float &a100, int &a101, S16 &a102, S12 a200);
    int Part_004a4d00_1(unsigned char a100);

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

inline int EParticleAffectorEntity::Part_004a4d00_1(unsigned char a100)
{
    return !a100;
}

// EParticleAffectorEntity::Intersects(EBox3 const&)
unsigned char EParticleAffectorEntity::Intersects(const EBox3 &box3)
{
    float v144;
    int v140;
    float v106;
    float v102;
    float v96;
    int v85;
    float v80;
    float v43;
    float v38;
    int v34;
    float v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    S8 v117;
    int v113;
    S8 v94;
    int v93;
    S8 v92;
    S12 v91;
    float v83;
    unsigned char v70;
    S12 v59;
    float v45;
    unsigned char v39;
    S12 v28;
    float v26;
    unsigned char v21;
    S12 v11;
    float v5;

    if ((m_6c & 1)) {
        v19 = m_10;
        *(S12 *)&v93 = *(S12 *)(v19 + 64);
        v24 = m_94;
        *(S12 *)&v11 = *(S12 *)&v93;
        v5 = v24;
        return DFMath::TestIntersection_00695fe0(*(const ESphere *)&v11, box3);
    } else {
        if ((m_6c & 8)) {
            v34 = m_10;
            *(S12 *)&v113 = *(S12 *)(v34 + 64);
            v38 = m_94;
            *(S12 *)&v28 = *(S12 *)&v113;
            v26 = v38;
            v21 = DFMath::TestIntersection_00695fe0(*(const ESphere *)&v28, box3);
            if ((m_6c & 0x20000)) {
                return v21;
            } else { return v21 ? 0 : 1;
            }
        } else {
            if ((m_6c & 2)) {
                v80 = m_94;
                v43 = m_98;
                if (v80 > v43) {
                    v96 = v80;
                } else {
                    v96 = v43;
                }
                v85 = m_10;
                *(S12 *)&v153 = *(S12 *)(v85 + 64);
                *(S12 *)&v59 = *(S12 *)&v153;
                v45 = v96;
                v39 = DFMath::TestIntersection_00695fe0(*(const ESphere *)&v59, box3);
            } else {
                if ((m_6c & 16)) {
                    v106 = m_94;
                    v102 = m_98;
                    if (v106 > v102) {
                        v144 = v106;
                    } else {
                        v144 = v102;
                    }
                    v140 = m_10;
                    *(S12 *)&v8 = *(S12 *)(v140 + 64);
                    *(S12 *)&v91 = *(S12 *)&v8;
                    v83 = v144;
                    v70 = DFMath::TestIntersection_00695fe0(*(const ESphere *)&v91, box3);
                    if ((m_6c & 0x20000)) {
                        return v70;
                    } else {
                        UNUSED(this);
                        return Part_004a4d00_1(v70);
                    }
                }
            }
        }
    }
    return 1;
}
