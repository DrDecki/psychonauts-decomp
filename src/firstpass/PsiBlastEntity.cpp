// First pass, PsiBlastEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_71377c_c;
extern char g_78cf1c_c;
extern char g_795870_c;
extern float g_703db8_f;
extern float g_7136ec_f;
extern float g_7136fc_f;
extern int g_78bc20;
extern int g_78cf2c;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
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

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    float Func_00413310();
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_004156d0(int);
    int Func_005f19c0(int);
    int Func_005f3f20(int);
    int Func_005f5450();
    int Func_0069ba90(int);
    int Func_0069bb70(int);
};

int Func_004135c0(int, float, int);
int Func_005cfee0(int, const char *, int, int, const char *, double, double, double);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);

class DFMath : public Unk {
public:
    static float Distance_006941c0(const ELine3 &, const ELine3 &, float *, float *);
};

class EDomain : public Unk {
public:
    int GetEntitiesWithinDistance(int, float, int, int);
    bool LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EEntity : public Unk {
public:
    bool AttachScript(const char *, int, int, int, int, int);
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_004218e0(const char *, int &);
    int PlaySoundCue(int, int, int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EMeshEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
};

class EPhysics : public Unk {
public:
    bool SetRelPosition(int, int);
};

class EPsiBlastEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005f3f20(int a0);
    bool InitEntity(EDomain *domain);
    int Destruct();
    void Launch(const EVec3 &vec3, EMeshEntity *meshEntity, bool a2);
    void ProcessFrame(float a0);
    float GetCurrentCharge();
    void DrawLaunchedSpirallyThingyMeBob();
    void CleanupReferences();
    int Launch(int, int, int);
    bool ProcessHit(int, int, int);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0xec];
    int m_110;
    float m_114;
    float m_118;
    unsigned char m_11c;
    char pad11d[0x3];
    float m_120;
    float m_124;
    float m_128;
    float m_12c;
    float m_130;
    float m_134;
    char pad138[0xc];
    float m_144;
    int m_148;
    int m_14c;
};

class EPsiBlastManager : public Unk {
public:
    int Construct(EDomain *domain, int a1);
    void Destruct();
    void CleanupReferences();
    void AimAtPosition(EVec3 *vec3);
    void AimAtTarget(EEntity *entity);
    int Activate(EEntity *entity, unsigned char a1);
    void Charge(int a0, const EVec3 *vec3);
    void Launch_005f3520(EVec3 *vec3, int a1);
    int Chain(EPsiBlastEntity *psiBlastEntity, float a1, EEntity **entity, int a3, int a4);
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
    int Activate(int, int);
    int SetPsiBlastTexture(int, int);
    void Part_005f2b30_1();
    void Part_005f2b30_2();
    void Part_005f2b30_3(int a100, S52 &a101, int a102);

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
    unsigned char SetTableValue_005cb4d0(const char *, float);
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

inline void EPsiBlastManager::Part_005f2b30_1()
{
    int v5;
    v5 = (int)this + 16;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
}

inline void EPsiBlastManager::Part_005f2b30_2()
{
    int v11;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 12);
    ((EScriptObject *)v11)->GetTableValue_005cb440("stats.psiBlastAmmo", *(int *)((int)this + 44));
}

inline void EPsiBlastManager::Part_005f2b30_3(int a100, S52 &a101, int a102)
{
    int v11;
    int v5;
    v11 = ((int (*)(int, int))g_78cf2c)(a100, (int)&a101);
    *(int *)(v11 + 28) = (int)&g_78cf1c_c;
    ((V0_ii *)v11)->Call(a100);
    ((int *)m_0)[a102] = (v5 = v11, v5);
}

// EPsiBlastManager::EPsiBlastManager(EDomain*, int)
int EPsiBlastManager::Construct(EDomain *domain, int a1)
{
    S52 v11;
    int v5;

    Part_005f2b30_1();
    m_8 = 0;
    m_c = -1;
    m_1c = 0;
    m_4 = a1;
    m_24 = 0.0f;
    m_28 = 0;
    Part_005f2b30_2();
    m_0 = ((int)new N4[m_4]);
    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        _snprintf((char *)(int)&v11, 49, "PsiBlast%d", v5);
        *(char *)((char *)&v11 + 49) = 0;
        Part_005f2b30_3((int)domain, v11, v5);
        *(int *)(((int *)m_0)[v5] + 0x110) = 0;
    }
    m_20 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
    return (int)this;
}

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

// EPsiBlastManager::AimAtPosition(EVec3*)
void EPsiBlastManager::AimAtPosition(EVec3 *vec3)
{
    S44 v102;
    int v96;
    int v85;
    S12 v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x818c);
    v5 = v11;
    if (vec3 == 0) {
        v24 = *(int *)(v5 + 168);
        v19 = ((EMat4 *)(v24 + 176))->ToEuler((int)&v8);
        v45 = *(float *)v19;
        v39 = *(float *)(v19 + 4);
        v28 = *(float *)(v19 + 8);
        *(S12 *)((int)this + 16) = *(S12 *)&v45;
        (int)this + 16;
        return;
    }
    *(S12 *)&v26 = *(S12 *)vec3;
    v59 = m_1c != 0 ? (v38 = m_1c, v34 = *(int *)(v38 + 16), *(S12 *)&v70 = *(S12 *)(v34 + 64), (int)&v70) : (v43 = *(int *)(g_78bc20 + 0x818c), ((Unk *)v43)->Func_005f19c0((int)&v83));
    *(S12 *)&v21 = *(S12 *)v59;
    *(S12 *)&v26 = *(S12 *)((Unk *)&v21)->Func_00401e20((int)&v91, (int)&v26);
    if (m_1c != 0) {
        v85 = *(int *)(v11 + 128);
        if (m_1c == v85) {
            v113 = 0.0f;
            v94 = 1e+02f;
            v93 = 0.0f;
            v96 = *(int *)(v11 + 16);
            *(S12 *)&v92 = *(S12 *)(v96 + 64);
            *(S12 *)&v26 = *(S12 *)((Unk *)&v21)->Func_00401e20((int)&v153, ((Unk *)&v92)->Func_00401dc0((int)&v117, (int)&v113));
        }
    }
    ((Unk *)&v26)->Func_00413310();  // EVec3::Normalize
    *(S12 *)((int)this + 16) = *(S12 *)((Unk *)&v26)->Func_0069ba90((int)&v157);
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

// EPsiBlastManager::Chain(EPsiBlastEntity*, float, EEntity**, int, int)
int EPsiBlastManager::Chain(EPsiBlastEntity *psiBlastEntity, float a1, EEntity **entity, int a3, int a4)
{
    S8 v102;
    int v96;
    S20 v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    S12 v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    float v93;
    unsigned char v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    *(S12 *)&v21 = *(S12 *)((int)psiBlastEntity + 0x138);
    v8 = TlsGetValue(g_795868);
    if (v8 != (int)&g_795870_c) {
        v19 = 0;
    }
    if (v8 != 0) {
        v24 = v8;
        goto L_5f379e;
    }
    v24 = (int)&g_795870_c;
    L_5f379e:;
    v45 = 0;
    ((Unk *)&v39)->Func_00408d40(v24);
    v59 = ((Unk *)(*(int *)&v39))->Func_00408ca0(0, 4);
    ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->GetEntitiesWithinDistance((int)&v21, a1, 1, (int)&v59);
    v28 = 0;
    v26 = 1e+11f;
    v34 = v45;
    if (v34 != 0) {
        v83 = (int)&v59;
        v70 = 0;
        for (; v38 = *(int *)(v83 + 4), Bool((int)((unsigned int)v70 < v38)); v70 = v70 + 1) {
            v91 = *(int *)((Iter<0, 0, 4> *)&v83)->At();
            if (Bool((int)((*(int *)(v91 + 4) & 0x400000) != 0)) && !(unsigned char)((unsigned int)*(int *)(v91 + 100) >> 5 & 1)) {
                v43 = *(int *)(g_78bc20 + 0x818c);
                if (v91 != v43 && v91 != *(int *)((int)psiBlastEntity + 0x14c)) {
                    v92 = 0;
                    v94 = 0;
                    for (; v94 < a3; v94 = v94 + 1) {
                        if (((int *)entity)[v94] == v91) {
                            v92 = 1;
                            break;
                        }
                    }
                    v80 = *(int *)(v91 + 16);
                    *(S12 *)&v153 = *(S12 *)(v80 + 64);
                    v93 = ((Unk *)((Unk *)&v153)->Func_00401e20((int)&v157, (int)&v21))->Func_004134e0();  // EVec3::Length
                    if (!v92 && (v28 == 0 || v93 < v26)) {
                        v28 = v91;
                        v26 = v93;
                    }
                }
            }
        }
        if (v28 != 0) {
            v113 = Activate(*(int *)((int)psiBlastEntity + 0x14c), 1);
            if (v113 > 0) {
                v117 = ((int *)m_0)[v113];
                *(float *)(v117 + 0x144) = a1;
                ((int *)entity)[a3] = v28;
                a3 = a3 + 1;
                ((EPsiBlastEntity *)v117)->Launch((int)&v21, v28, 0);
                *(float *)(v117 + 0x118) = 3e+02f;
                if ((a4 = a4 - 1)) {
                    v96 = *(int *)(v117 + 12);
                    Func_005cfee0(v96, "Chain", 0, 1, "EE", (int)psiBlastEntity, *(int *)(v117 + 0x14c));
                }
            }
        }
    }
    return ((Unk *)&v39)->Func_00408db0();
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

// EPsiBlastEntity::Launch(EVec3 const&, EMeshEntity*, bool)
void EPsiBlastEntity::Launch(const EVec3 &vec3, EMeshEntity *meshEntity, bool a2)
{
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    S60 v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    S12 v25;
    int v12;
    S24 v7;
    int v236;
    int v232;
    int v227;
    S32 v223;
    S60 v198;
    int v194;
    int v190;
    S8 v148;
    S60 v144;
    int v140;
    int v106;
    S32 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    S16 v11;
    S8 v5;
    float v208;
    float v204;
    float v200;
    S12 v179;
    S12 v175;
    S12 v171;
    S12 v168;
    S12 v164;
    int v160;
    S12 v126;
    S12 v122;
    float v82;
    float v78;
    float v71;
    unsigned char v68;
    unsigned char v51;
    unsigned char v30;
    unsigned char v29;
    int v219;
    int v215;
    S12 v211;
    int v188;
    S40 v184;
    S60 v180;
    int v138;
    int v134;
    int v130;
    int v89;
    int v65;
    int v60;
    S20 v37;
    int v32;
    S24 v20;
    int v9;

    v9 = *(int *)(g_78bc20 + 0x818c);
    ((Unk *)&v219)->Func_004156d0(0);
    v71 = 0.0f;
    v78 = 0.0f;
    v82 = 0.0f;
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        if (m_114 >= g_7136ec_f) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83d0), 0, 0);
        }
        if (m_148 == 0 || m_148 == v9) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83cc), 0, 0);
        } else {
            ((EEntity *)m_148)->PlaySoundCue(*(int *)(g_78bc20 + 0x83cc), 0, 0);
        }
    }
    if (m_110 != 1 && m_110 != 2) {
        return;
    }
    v106 = m_c;
    ((EScriptObject *)v106)->SetTableValue_005cb4d0("psiCharge", (float)(m_114 / g_7136ec_f));
    if (meshEntity != 0) {
        v140 = *(int *)((int)meshEntity + 16);
        *(S12 *)&v83 = *(S12 *)(v140 + 64);
        *(S12 *)&v82 = *(S12 *)((Unk *)&v83)->Func_00401dc0((int)&v92, ((V22_ii *)meshEntity)->Call((int)&v91));
        ((Unk *)&v82)->Func_00401e20((int)&v122, (int)&vec3);
        ((Unk *)&v122)->Func_00413310();  // EVec3::Normalize
        *(S12 *)&v82 = *(S12 *)((Unk *)&vec3)->Func_00401dc0((int)&v94, Func_004135c0((int)&v93, m_144, (int)&v122));
        m_14c = (int)meshEntity;
    } else {
        if (m_148 == v9 && (v190 = *(int *)(v9 + 128), v190) != 0) {
            v160 = *(int *)(v9 + 128);
            v194 = *(int *)(v160 + 16);
            *(S12 *)&v113 = *(S12 *)(v194 + 64);
            *(S12 *)&v82 = *(S12 *)((Unk *)&v113)->Func_00401dc0((int)&v153, ((V22_ii *)v160)->Call((int)&v117));
            ((Unk *)&v82)->Func_00401e20((int)&v126, (int)&vec3);
            ((Unk *)&v126)->Func_00413310();  // EVec3::Normalize
            *(S12 *)&v82 = *(S12 *)((Unk *)&vec3)->Func_00401dc0((int)&v8, Func_004135c0((int)&v157, m_144, (int)&v126));
            m_14c = v160;
        } else {
            *(S12 *)&v164 = *(S12 *)(*(int *)(g_78bc20 + 0x81a4) + 16);
            ((Unk *)&v164)->Func_0069bb70((int)&v168);
            *(S12 *)&v82 = *(S12 *)((Unk *)&vec3)->Func_00401e20((int)&v24, ((Unk *)&v168)->Func_00401e80((int)&v19, m_144));
            m_14c = 0;
        }
    }
    m_11c = 0;
    *(S12 *)((int)this + 0x12c) = *(S12 *)&vec3;
    m_110 = 4;
    v215 = m_148;
    v29 = 0;
    if (m_148 == v9) {
        v227 = *(int *)(v9 + 16);
        *(S12 *)&v179 = *(S12 *)(v227 + 224);
        v200 = 0.0f;
        v204 = 0.0f;
        v208 = 0.0f;
        v232 = *(int *)(v9 + 16);
        v236 = *(int *)(v9 + 16);
        *(S12 *)&v34 = *(S12 *)(v236 + 64);
        *(S12 *)&v175 = *(S12 *)&v34;
        ((Unk *)&v34)->Func_00401dc0((int)&v171, v232 + 224);
        *(S12 *)&v11 = *(S12 *)((int)this + 0x12c);
        ((Memb<12, S12> *)&v11)->Set(*(S12 *)&v82);
        v21 = DFMath::Distance_006941c0(*(const ELine3 *)&v175, *(const ELine3 *)&v11, (float *)&v28, (float *)&v26);
        v28 = g_703db8_f > v28 ? 5.0f : v28;
        v12 = *(int *)(v9 + 16);
        *(S12 *)&v38 = *(S12 *)(v12 + 64);
        *(S12 *)&v208 = *(S12 *)((Unk *)&v38)->Func_00401dc0((int)&v80, Func_004135c0((int)&v43, v28, (int)&v179));
        v31 = *(int *)(g_78bc20 + 0x1cc);
        v133 = *(int *)v31;
        v137 = *(int *)(v133 + 0x168);
        v29 = ((EDomain *)v137)->LineCheck(*(const EVec3 *)&v208, *(const EVec3 *)((int)this + 0x12c), *(ECollide *)&v219, (EEntity *)v9, 0.0f);
    }
    if (!v29) {
        v181 = *(int *)(g_78bc20 + 0x1cc);
        v185 = *(int *)v181;
        v189 = *(int *)(v185 + 0x168);
        v29 = ((EDomain *)v189)->LineCheck(*(const EVec3 *)((int)this + 0x12c), *(const EVec3 *)&v82, *(ECollide *)&v219, (EEntity *)this, 0.0f);
    }
    if (v29 && ProcessHit((int)&v219, (int)&v82, a2)) {
        v39 = 0.0f;
        v45 = 0.0f;
        v59 = 0.0f;
        if (v32 != 0 && v138 == 1) {
            v212 = *(int *)(v32 + 16);
            v70 = v212 + (v130 << 4) + 0x140;
            v216 = *(int *)(v32 + 16);
            *(S12 *)&v59 = *(S12 *)((Unk *)&v188)->Func_00401e20((int)&v96, ((Unk *)(v216 + 16))->Func_004136d0((int)&v85, v70));  // EMat4::TransformPoint
            ((Unk *)&v59)->Func_00413310();  // EVec3::Normalize
        } else {
            if (v65 != 0) {
                *(S12 *)&v59 = *(S12 *)&v60;
            }
        }
        if (m_11c) {
            v88 = m_c;
            Func_005cfee0(v88, "Deflected", 0, 0, "fff", m_120, m_124, m_128);
            v123 = m_c;
            Func_005cfee0(v123, "DeflectedFX", 0, 0, "fff", v59, v45, v39);
        } else {
            v127 = m_c;
            Func_005cfee0(v127, "Detonate", 0, 0, "fff", v59, v45, v39);
        }
    } else {
        v163 = m_10;
        ((EPhysics *)v163)->SetRelPosition((int)&v188, 1);
        v167 = m_c;
        Func_005cfee0(v167, "Detonate", 0, 0, 0);
    }
    *(S12 *)((int)this + 0x138) = *(S12 *)&v188;
    if (m_148 == v9) {
        v172 = m_c;
        ((EScriptObject *)v172)->SendMessage("Fire", 0, 0, (EMessagePriority)0);
    } else {
        v176 = m_c;
        Func_005cfee0(v176, "FireExternal", 0, 0, "fff", m_12c, m_130, m_134);
    }
    v201 = m_10;
    *(S12 *)(v201 + 104) = g_7952b8_v3;
    m_114 = 0.0f;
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
