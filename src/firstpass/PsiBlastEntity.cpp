// First pass, PsiBlastEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S36 { int m[9]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_71377c_c;
extern float g_7136ec_f;
extern float g_7136fc_f;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V11_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual int Call(int, int, int);
};
struct V12_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int Call(int, int, int);
};
struct V13_bi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual bool Call(int);
};
struct V22_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    float Func_00413310();
    int Func_005f19c0(int);
    int Func_005f3f20(int);
    int Func_005f5450();
    int Func_0069ba90(int);
    int Func_0069bb70(int);
};

int Func_005cfee0(int, const char *, int, int, const char *, double, double, double);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);

class EEntity : public Unk {
public:
    bool AttachScript(const char *, int, int, int, int, int);
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_004218e0(const char *, int &);
};

class EMeshEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
};

class EPsiBlastEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005f3f20(int a0);
    bool InitEntity(EDomain *domain);
    int Destruct();
    void ProcessFrame(float a0);
    float GetCurrentCharge();
    void DrawLaunchedSpirallyThingyMeBob();
    void CleanupReferences();
    int Launch(int, int, int);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0x10];
    int m_20;
    char pad24[0xec];
    int m_110;
    float m_114;
    float m_118;
    unsigned char m_11c;
    char pad11d[0xf];
    float m_12c;
    float m_130;
    float m_134;
    char pad138[0x14];
    int m_14c;
};

class EPsiBlastManager : public Unk {
public:
    void Destruct();
    void CleanupReferences();
    void AimAtTarget(EEntity *entity);
    int Activate(EEntity *entity, unsigned char a1);
    void Charge(int a0, const EVec3 *vec3);
    void Launch_005f3520(EVec3 *vec3, int a1);
    int Launch_005f3a20(EVec3 *vec3, EVec3 *vec3_2, int a2, int a3, int a4, float a5);
    void StandDown();
    float GetCurrentCharge(int a0);
    bool Explode(EVec3 *vec3, EEntity *entity);
    void SetPsiBlastColor(int a0, const EVec4 &vec4);
    void SetPsiBlastTexture(int a0, unsigned int a1);
    void AttractModeReset();
    bool ReadyToFire(int a0);
    void SetAmmo(int a0);
    void AdjustAmmo(int a0);
    int Activate(EEntity *, bool);
    int SetPsiBlastTexture(int, int);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad10[0xc];
    int m_1c;
    int m_20;
    float m_24;
    unsigned char m_28;
    char pad29[0x3];
    int m_2c;
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int &);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
    unsigned char SetTableValue_005cb510(const char *, int);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
};

// EPsiBlastManager::~EPsiBlastManager()
void EPsiBlastManager::Destruct()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(((int *)m_0)[v5]));
    }
    v11 = m_0;
    _aligned_free((void *)v11);
    m_0 = -0x21524111;
}

// EPsiBlastManager::CleanupReferences()
void EPsiBlastManager::CleanupReferences()
{
    int v5;

    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        if (((int *)m_0)[v5] != 0 && Bool((int)((*(int *)(((int *)m_0)[v5] + 100) & 3) != 0))) {
            ((int *)m_0)[v5] = 0;
        }
    }
    if (m_1c != 0 && Bool((int)((*(int *)(m_1c + 100) & 3) != 0))) {
        m_1c = 0;
    }
}

// EPsiBlastManager::AimAtTarget(EEntity*)
void EPsiBlastManager::AimAtTarget(EEntity *entity)
{
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    int v8;
    S16 v157;
    S12 v153;
    S12 v117;
    int v113;
    S12 v94;
    int v93;
    int v92;
    S12 v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    A64 v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = v5;
    v21 = *(int *)((int)entity + 16);
    *(S64 *)&v26 = *(S64 *)(v21 + 16);
    v28 = *(int *)((int)entity + 16);
    *(S12 *)&v39 = *(S12 *)(v28 + 64);
    ((Unk *)&v39)->Func_00401dc0((int)&v59, ((V22_ii *)entity)->Call((int)&v45));
    if (m_1c != 0) {
        v70 = m_1c;
        v83 = *(int *)(v70 + 16);
        *(S12 *)&v91 = *(S12 *)(v83 + 64);
        v92 = (int)&v91;
    } else {
        v93 = *(int *)(g_78bc20 + 0x818c);
        v92 = ((Unk *)v93)->Func_005f19c0((int)&v94);
    }
    v113 = v92;
    *(S12 *)&v117 = *(S12 *)v113;
    ((Unk *)&v117)->Func_00401e20((int)&v153, (int)&v59);
    if (m_1c != 0) {
        *(int *)((int)&v157 + 12) = *(int *)(v5 + 128);
        if (m_1c == *(int *)((int)&v157 + 12)) {
            (*(float *)&v157) = 0.0f;
            *(float *)((int)&v157 + 4) = 1e+02f;
            *(float *)((int)&v157 + 8) = 0.0f;
            v8 = *(int *)(v5 + 16);
            *(S12 *)&v19 = *(S12 *)(v8 + 64);
            *(S12 *)&v153 = *(S12 *)((Unk *)&v117)->Func_00401e20((int)&v34, ((Unk *)&v19)->Func_00401dc0((int)&v24, (int)&v157));
        }
    }
    ((Unk *)&v153)->Func_00413310();  // EVec3::Normalize
    *(S12 *)((int)this + 16) = *(S12 *)((Unk *)&v153)->Func_0069ba90((int)&v38);
}

// EPsiBlastManager::Activate(EEntity*, bool)
int EPsiBlastManager::Activate(EEntity *entity, unsigned char a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!a1 && m_2c == 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
        v11 = *(int *)(g_78bc20 + 0x818c);
        v21 = *(int *)(v11 + 12);
        Func_005cfee0(v21, "PowerFailed", 0, 0, "i", 7);
        return -1;
    }
    if (m_2c < 0) {
        a1 = 1;
    }
    m_8 = (m_8 + 1) % m_4;
    v5 = m_8;
    while (*(int *)(((int *)m_0)[m_8] + 0x110) != 0) {
        m_8 = m_8 + 1;
        if (m_8 >= m_4) {
            m_8 = m_8 - m_4;
        }
        if (m_8 == v5) {
            break;
        }
    }
    if (*(int *)(((int *)m_0)[m_8] + 0x110) == 0) {
        *(int *)(((int *)m_0)[m_8] + 0x110) = 1;
        *(float *)(((int *)m_0)[m_8] + 0x114) = 0.0f;
        v26 = *(int *)(g_78bc20 + 0x818c);
        if ((int)entity == v26) {
            m_c = m_8;
        }
        *(int *)(((int *)m_0)[m_8] + 0x148) = (int)entity;
        *(int *)(((int *)m_0)[m_8] + 0x14c) = 0;
        SetPsiBlastTexture(m_8, m_20);
        return m_8;
    }
    return -1;
}

// EPsiBlastManager::Charge(int, EVec3 const*)
void EPsiBlastManager::Charge(int a0, const EVec3 *vec3)
{
    int v21;
    int v11;
    int v5;

    if (a0 == -1) {
        a0 = m_c;
    }
    v5 = ((int *)m_0)[a0];
    if (*(int *)(v5 + 0x110) == 1) {
        if (*(int *)(g_78bc20 + 0x198) != 0 && !((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8))) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8), 0, 0);
        }
        *(int *)(v5 + 0x110) = 2;
        v11 = *(int *)(g_78bc20 + 0x818c);
        v21 = *(int *)(v11 + 12);
        ((EScriptObject *)v21)->SendMessage("StartPsiBlastCharge", 0, 0, (EMessagePriority)0);
    }
}

// EPsiBlastManager::Launch(EVec3*, int)
void EPsiBlastManager::Launch_005f3520(EVec3 *vec3, int a1)
{
    int v93;
    int v92;
    double v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S36 v28;
    unsigned char v26;
    float v21;
    int v11;
    int v5;

    if (a1 == -1) {
        a1 = m_c;
    }
    v5 = ((int *)m_0)[a1];
    if (*(int *)(v5 + 0x110) == 2 || *(int *)(v5 + 0x110) == 1) {
        if (*(int *)(g_78bc20 + 0x198) != 0) {
            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8), 0, 0);
        }
        if (m_28) {
            *(int *)(v5 + 0x110) = 0;
            m_c = -1;
        } else {
            v21 = 3e+03f;
            v45 = *(int *)(g_78bc20 + 0x818c);
            v59 = *(int *)(v45 + 12);
            ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d2390((const EScriptObject *)v59, "PsiBlastRange", *(float *)&v21);
            *(float *)(v5 + 0x144) = v21;
            v11 = 0;
            v70 = *(int *)(g_78bc20 + 0x818c);
            ((EEntity *)v70)->GetValue_004218e0("bChainBlast", *(int *)&v11);
            v26 = (int)(v11 > 0);
            ((EPsiBlastEntity *)v5)->Launch((int)vec3, 0, v26);
            m_c = -1;
            if (v26 && *(int *)(v5 + 0x14c) != 0) {
                v39 = *(int *)(v5 + 0x14c);
                v83 = *(int *)(v5 + 12);
                Func_005cfee0(v83, "Chain", 0, 1, "EE", 0, *(int *)(v5 + 0x14c));
                *(float *)(v5 + 0x118) = 3e+02f;
            } else {
                *(float *)(v5 + 0x118) = 3e+02f;
            }
        }
        v91 = *(double *)(g_78bc20 + 0x150);
        m_24 = v91;
        if (m_2c > 0) {
            m_2c = m_2c - 1;
        }
        v92 = *(int *)(g_78bc20 + 0x818c);
        v93 = *(int *)(v92 + 12);
        ((EScriptObject *)v93)->SetTableValue_005cb510("stats.psiBlastAmmo", m_2c);
    }
}

// EPsiBlastManager::Launch(EVec3*, EVec3*, EEntity*, float, bool, float)
int EPsiBlastManager::Launch_005f3a20(EVec3 *vec3, EVec3 *vec3_2, int a2, int a3, int a4, float a5)
{
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    int v11;
    int v5;

    if (a2 == -1) {
        a2 = 0;
    }
    v11 = Activate((EEntity *)a2, a2 != 0);
    if (vec3_2 != 0) {
        ((Unk *)vec3_2)->Func_0069bb70((int)&v39);
        v92 = -v39;
        v91 = -v28;
        v83 = -v26;
        v70 = v92;
        v59 = v91;
        v45 = v83;
        ((Unk *)&v70)->Func_0069ba90((int)&v21);
        *(S12 *)((int)this + 16) = *(S12 *)&v21;
    }
    v5 = ((int *)m_0)[v11];
    if (a5 <= g_7136fc_f) {
        a5 = 3e+03f;
        v93 = *(int *)(g_78bc20 + 0x818c);
        v94 = *(int *)(v93 + 12);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d2390((const EScriptObject *)v94, "PsiBlastRange", *(float *)((int)&*(int *)&a5));
    }
    *(float *)(v5 + 0x144) = a5;
    ((EPsiBlastEntity *)v5)->Launch((int)vec3, 0, 0);
    return v11;
}

// EPsiBlastManager::StandDown()
void EPsiBlastManager::StandDown()
{
    int v11;
    int v5;

    if (m_c != -1) {
        if (*(int *)(g_78bc20 + 0x198) != 0) {
            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8), 0, 0);
        }
        *(int *)(((int *)m_0)[m_c] + 0x110) = 0;
        *(float *)(((int *)m_0)[m_c] + 0x114) = 0.0f;
        m_c = -1;
        v5 = *(int *)(g_78bc20 + 0x818c);
        v11 = *(int *)(v5 + 12);
        ((EScriptObject *)v11)->SendMessage("EndPsiBlastCharge", 0, 0, (EMessagePriority)1);
    }
}

// EPsiBlastManager::GetCurrentCharge(int)
float EPsiBlastManager::GetCurrentCharge(int a0)
{
    if (a0 == -1) {
        a0 = m_c;
    }
    if (*(int *)(((int *)m_0)[a0] + 0x110) != 0) {
        return ((EPsiBlastEntity *)((int *)m_0)[a0])->GetCurrentCharge();
    } else {
        return 0.0f;
    }
}

// EPsiBlastManager::Explode(EVec3*, EEntity*)
bool EPsiBlastManager::Explode(EVec3 *vec3, EEntity *entity)
{
    return true;
}

// EPsiBlastManager::SetPsiBlastColor(int, EVec4 const&)
void EPsiBlastManager::SetPsiBlastColor(int a0, const EVec4 &vec4)
{
}

// EPsiBlastManager::SetPsiBlastTexture(int, unsigned int)
void EPsiBlastManager::SetPsiBlastTexture(int a0, unsigned int a1)
{
    int v5;

    if (a0 >= 0 && a0 < m_4) {
        v5 = ((int *)m_0)[a0];
        return;
    } else {
        v5 = 0;
    }
}

// EPsiBlastManager::AttractModeReset()
void EPsiBlastManager::AttractModeReset()
{
    m_8 = 0;
    m_c = -1;
    m_1c = 0;
    m_24 = 0.0f;
    m_28 = 0;
}

// EPsiBlastManager::ReadyToFire(float*)
bool EPsiBlastManager::ReadyToFire(int a0)
{
    double v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v21 = 0.0f;
    v26 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v26)->GetValue_004217f0("PsiBlastRate", *(float *)&v21);
    if (v21 > g_7136fc_f) {
        v5 = 1.0f / v21;
    }
    v28 = *(double *)(g_78bc20 + 0x150);
    v11 = KD(v28) - m_24;
    if (a0 != 0) {
        *(float *)a0 = v11 / v5;
        if (*(float *)a0 > 1.0f) {
            *(float *)a0 = 1.0f;
        } else {
            if (*(float *)a0 < 0.0f) {
                *(float *)a0 = 0.0f;
            }
        }
    }
    if (v11 > v5) {
        return true;
    } else {
        return false;
    }
}

// EPsiBlastManager::SetAmmo(int)
void EPsiBlastManager::SetAmmo(int a0)
{
    m_2c = a0;
}

// EPsiBlastManager::AdjustAmmo(int)
void EPsiBlastManager::AdjustAmmo(int a0)
{
    int v21;
    int v11;
    int v5;

    m_2c = m_2c + a0;
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 12);
    ((EScriptObject *)v21)->GetTableValue_005cb440("stats.psiBlastMaxAmmo", *(int *)&v5);
    if (m_2c < 0) {
        m_2c = 0;
        return;
    }
    if (m_2c > v5) {
        m_2c = v5;
    }
}

// EPsiBlastEntity::EPsiBlastEntity(EDomain*, char const*)
int EPsiBlastEntity::Construct(EDomain *domain, const char *str)
{
    int v21;
    int v11;
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_71377c_c;
    m_110 = 0;
    m_114 = 0.0f;
    m_118 = 0.0f;
    m_11c = 0;
    v5 = (int)this + 0x120;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x12c;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x138;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_14c = 0;
    return (int)this;
}

int EPsiBlastEntity::Func_005f3f20(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPsiBlastEntity::InitEntity(EDomain*)
bool EPsiBlastEntity::InitEntity(EDomain *domain)
{
    int v5;

    ((EMeshEntity *)this)->InitEntity(domain);
    v5 = m_20;
    return ((EEntity *)this)->AttachScript("PsiBlast", v5, 0, 0, 1, 1);
}

// EPsiBlastEntity::~EPsiBlastEntity()
int EPsiBlastEntity::Destruct()
{
    m_0 = (int)&g_71377c_c;
    return ((EMeshEntity *)this)->Destruct();
}

// EPsiBlastEntity::ProcessFrame(float)
void EPsiBlastEntity::ProcessFrame(float a0)
{
    int v26;
    int v21;
    float v11;
    int v5;

    ((EMeshEntity *)this)->ProcessFrame(a0);
    v5 = *(int *)(g_78bc20 + 0x818c);
    switch (m_110) {
    case 2:
        v11 = m_114;
        m_114 = m_114 + a0;
        if (m_114 >= g_7136ec_f) {
            if (v11 < g_7136ec_f) {
                v21 = *(int *)(v5 + 12);
                Func_005cfee0(v21, "MaxPsiBlastCharge", 0, 0, 0);
            }
            m_114 = 1e+03f;
        }
        return;
    case 3:
        m_110 = 4;
    case 4:
    case 5:
    case 7:
        m_114 = m_114 + a0;
        if (m_114 > m_118) {
            v26 = m_c;
            Func_005cfee0(v26, "BlastDead", 0, 0, "fff", m_12c, m_130, m_134);
            m_110 = 0;
            return;
        }
        Func_005f5450();  // EPsiBlastEntity::DrawLaunchedSpirallyThingyMeBob()
    }
}

// EPsiBlastEntity::GetCurrentCharge()
float EPsiBlastEntity::GetCurrentCharge()
{
    return m_114 / g_7136ec_f;
}

// EPsiBlastEntity::DrawLaunchedSpirallyThingyMeBob()
void EPsiBlastEntity::DrawLaunchedSpirallyThingyMeBob()
{
}

// EPsiBlastEntity::CleanupReferences()
void EPsiBlastEntity::CleanupReferences()
{
    ((EMeshEntity *)this)->CleanupReferences();
    if (m_14c != 0 && Bool((int)((*(int *)(m_14c + 100) & 3) != 0))) {
        m_14c = 0;
    }
}
