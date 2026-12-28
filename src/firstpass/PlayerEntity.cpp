// First pass, PlayerEntity.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };
struct S200 { int m[50]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_71345c_c;
extern char g_7878d0_c;
extern char g_78ce64_c;
extern char g_78ceb0_c;
extern char g_78cf04_c;
extern char g_78cfdc_c;
extern char g_7933e0_c;
extern char g_793528_c;
extern float g_713440_f;
extern float g_780cf0_f;
extern int g_77e8d8;
extern int g_77e8e4;
extern int g_77e8e8;
extern int g_77e958;
extern int g_77e9e8;
extern int g_77e9ec;
extern int g_77eccc;
extern int g_780cf8_a[];
extern int g_780d1c;
extern int g_780d20;
extern int g_78bc20;
extern int g_78ce74;
extern int g_78cfec;
extern unsigned char g_78ceff_b;
extern unsigned char g_793520_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V11_iii {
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
    virtual int Call(int, int);
};
struct V15_i {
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
    virtual int Call();
};
struct V27_bii {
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
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual bool Call(int, int);
};
struct V31_bi {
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
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual bool Call(int);
};
struct V32_iiii {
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
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual int Call(int, int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040afb0();
    int Func_0040bb00();
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00418ca0(int, int, int, int);
    bool Func_00420920(int);
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_00433e50(int, int);
    int Func_0046a200(int, int);
    int Func_0046dd20(int, int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004ea8a0(const char *, int);
    int Func_004ea8a0(int, int);
    int Func_005eec80(int);
    int Func_005eecb0();
    int Func_005ef1b0();
    int Func_005ef2e0();
    int Func_005efdb0();
    int Func_005f06c0();
    int Func_005f1c00();
    void Func_005f25c0(int, float);
    unsigned char Func_005f2600(int);
    int Func_006927c0(int);
    int Func_0069f3b0(int);
    int Func_0069f650(int);
};

int Func_0040a7c0(int, int, const char *, ...);
int Func_004135c0(int, float, int);
int Func_0041f450(int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_005f1e00(int);
int Func_005f1e30(int, int);
int Func_005f2920(int);
int Func_00691f40(int, int);
int Func_006932c0(int, int, int);
int Func_0069bfc0(int, int, int);
int Func_006aef20(int);
int Func_006af650(int, bool);
int Func_006af650(int, int);
int Lua_LSOToEntity(int, int, int, int);
bool _lh_checkArgs(lua_State *, int, int);
int sprintf_safe(int, int, const char *, int);

class Class_005f25c0 : public Unk {
public:
    void Func_005f25c0(int a0, float a1);

    char pad0[0x130];
    int m_130;
    float m_134;
};

class Class_005f2600 : public Unk {
public:
    unsigned char Func_005f2600(int a0);

    char pad0[0x130];
    int m_130;
    float m_134;
};

class EBlendAnimController : public Unk {
public:
    bool PlayDefaultAnim(const char *);
};

class EDomain : public Unk {
public:
    bool LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EEntity : public Unk {
public:
    bool AttachScript(const char *, const char *, int, int, int, int);
    int AttachToParent(EEntity *, const EMat4 *, const char *);
    unsigned char GetValue_004217f0(const char *, float &);
    int InternalDelayedDelete();
    int SetEntityFlag(ENTITYFLAG, bool);
    int SetEntityFlag(int, int);
    int SetOwnerDomain(EDomain *);
    bool SetPhysics(EPhysics *);
};

class EKnapsackEntity : public Unk {
public:
    int InitAnims();
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int FindSkeleton(const char *);
    int unloadBlendAnimRef(EDynamicCacheFile *);
};

class EMeshEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int FadeInAura(float);
    int FadeOutAura(float);
    int FindNextInterestingTarget(EEntity *, const EVec3 *, unsigned int);
    bool InAction(int);
    int InitEntity(EDomain *);
    bool IsPlayingAnim_0043d210(ESkelAnim *);
    int LoadAnim(const char *, float, int, int);
    int LoadAnim(int, float, int, int);
    int PreloadAnim(int, float, int);
    int ProcessFrame(float);
    unsigned char SetActionTable(const char *, int, int);
    int SetAlpha(float, float);
    int SetLookTarget(int, int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EParticleEmitterEntity : public Unk {
public:
    int SetActive(int);
};

class EPhysics : public Unk {
public:
    int GetTriCache(int);
    bool SafeSetNumCollideSpheres(int);
    int SetFlag(int, int);
    int SetRelPosition(int, int);
};

class EPhysicsFactory : public Unk {
public:
    static int CreatePlayerPhysics(EEntity *);
};

class EPlayerEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005eec80(int a0);
    int Func_005eecb0();
    void InitEntity(EDomain *domain);
    int InternalDelayedDelete();
    int ResetPhysics();
    int CleanupReferences();
    void Reset();
    void CreateEmitters();
    void SetupEmitters();
    bool SetupMesh(const char *str, DATATYPE a1, bool a2);
    int ProcessFrame(float a0);
    int GetMeshTrans(int a0);
    void ProcessFrame_DustFX();
    void SetTiltParams(float a0, float a1);
    void ProcessFrame_DefaultBlendAnim();
    bool MaybeFallOffBall(int a0);
    void SetLookTarget(EEntity *entity, bool a1, bool a2);
    unsigned char SetZLock(bool a0);
    bool CanHoldLookTarget(EEntity *entity);
    bool OutOfSight(EEntity *entity, const EVec3 *vec3, const EVec3 *vec3_2);
    bool HasHeldItem();
    void OnUnloadLevel();
    void AddCustomIdle(const char *str, bool a1, bool a2);
    void ClearCustomIdles();
    int GetIdle(bool a0);
    void onSoundCallback(unsigned int a0);
    bool Action_PlayRandomIdle(EActionPos &actionPos);
    unsigned char GetAlternateAnim(const char *str, EString &a1, float &a2);
    void onActionChanged();
    int GetIdle(int);
    int ProcessFrame_TiltAndOffset(float);
    unsigned char SetZLock(int);
    void NextP_005ef390(int &cur, int &list);
    void PlS_005ef390(int n);
    void Part_005f1090_1(S12 &a100, S12 a200);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0x1c];
    int m_30;
    int m_34;
    char pad38[0x2c];
    int m_64;
    char pad68[0x18];
    int m_80;
    char pad84[0x14];
    float m_98;
    char pad9c[0xc];
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    char padb8[0x58];
    int m_110;
    int m_114;
    int m_118;
    float m_11c;
    float m_120;
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    int m_128;
    int m_12c;
    int m_130;
    float m_134;
    int m_138;
    char pad13c[0x4];
    int m_140;
    unsigned char m_144;
    unsigned char m_145;
    unsigned char m_146;
    char pad147[0x1];
    int m_148;
    int m_14c;
    char pad150[0x28];
    float m_178;
    float m_17c;
    float m_180;
    unsigned char m_184;
    unsigned char m_185;
    unsigned char m_186;
    unsigned char m_187;
    float m_188;
    float m_18c;
};

class ERand : public Unk {
public:
    int rand();
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, const char *, int, int);
    int GetName();
    unsigned char GetTableValue_005cb440(const char *, int &);
    unsigned char GetTableValue_005cb470(const char *, const char **);
};

class EScriptVM : public Unk {
public:
    int GetLevelScriptObject();
};

class ESkelAnim : public Unk {
public:
    int GetName();
};

class ESkeleton : public Unk {
public:
    bool Constrain(EJoint *);
};

class EThoughtBubbleEntity : public Unk {
public:
    bool ResetThoughtBubble();
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE);
    int GetControlHandlerType();
    int GetRenderCamera();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EPlayerEntity::EPlayerEntity(EDomain*, char const*)
int EPlayerEntity::Construct(EDomain *domain, const char *str)
{
    int v21;
    int v11;
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_71345c_c;
    m_110 = 0;
    m_114 = 0;
    m_118 = 0;
    m_11c = 1e+03f;
    m_120 = 1.0f;
    m_124 = 0;
    m_125 = 0;
    m_128 = 0;
    m_12c = -1;
    m_130 = 0;
    m_134 = 0.0f;
    ((Unk *)((int)this + 0x138))->Func_00484550(0, 0);
    m_144 = 0;
    m_145 = 0;
    m_146 = 0;
    m_148 = 0;
    m_14c = 0;
    v5 = (int)this + 0x154;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x160;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x16c;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_178 = 3.0f;
    m_17c = 3.0f;
    m_180 = 0.0f;
    m_184 = 0;
    m_185 = 0;
    m_186 = 1;
    ((Bits8<0, 1> *)&m_187)->v = 0;
    ((Bits8<1, 1> *)&m_187)->v = 0;
    ((Bits8<2, 1> *)&m_187)->v = 0;
    m_188 = 2.5e+02f;
    m_18c = 7e+02f;
    return (int)this;
}

int EPlayerEntity::Func_005eec80(int a0)
{
    S36 v5;

    Func_005eecb0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPlayerEntity::Func_005eecb0()
{
    int v11;
    S56 v5;

    v11 = (int)this + 0x138;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((EMeshEntity *)this)->Destruct();
}

// EPlayerEntity::InitEntity(EDomain*)
void EPlayerEntity::InitEntity(EDomain *domain)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    ((EMeshEntity *)this)->InitEntity(domain);
    ((EEntity *)this)->SetEntityFlag(32, 1);
    ((EEntity *)this)->SetEntityFlag(0x10000, 1);
    ((EEntity *)this)->SetEntityFlag(0x200000, 1);
    v26 = m_10;
    ((EPhysics *)v26)->SetFlag(128, 1);
    v21 = 0.0f;
    v11 = 2.0f;
    v5 = 1.0f;
    v28 = m_10;
    ((EPhysics *)v28)->SetRelPosition((int)&v21, 1);
    ((EEntity *)this)->AttachScript("Dart", "Dart", 0, 0, 1, 1);
    Func_005ef1b0();  // EPlayerEntity::CreateEmitters()
    Func_005ef2e0();  // EPlayerEntity::SetupEmitters()
    v59 = *(int *)(g_78bc20 + 0x81a8);
    v45 = ((int (*)(int, const char *))g_78cfec)(v59, "ThoughtBubble");
    *(int *)(v45 + 28) = (int)&g_78cfdc_c;
    ((V0_ii *)v45)->Call(v59);
    v39 = v45;
    m_118 = v39;
    v91 = *(int *)(g_78bc20 + 0x81a8);
    v83 = ((int (*)(int, const char *))g_78ce74)(v91, "Knapsack");
    *(int *)(v83 + 28) = (int)&g_78ce64_c;
    ((V0_ii *)v83)->Call(v91);
    v70 = v83;
    m_128 = v70;
    m_98 = 3e+01f;
}

// EPlayerEntity::InternalDelayedDelete()
int EPlayerEntity::InternalDelayedDelete()
{
    ((EEntity *)this)->InternalDelayedDelete();
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_110));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_114));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_118));
    return ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_128));
}

// EPlayerEntity::ResetPhysics()
int EPlayerEntity::ResetPhysics()
{
    int v5;

    ((EEntity *)this)->SetPhysics((EPhysics *)(EPhysicsFactory::CreatePlayerPhysics((EEntity *)this)));
    v5 = m_10;
    return ((EPhysics *)v5)->GetTriCache(1);
}

// EPlayerEntity::CleanupReferences()
int EPlayerEntity::CleanupReferences()
{
    if (m_130 != 0 && Bool((int)((*(int *)(m_130 + 100) & 3) != 0))) {
        m_130 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_118 = 0;
    }
    if (m_128 != 0 && Bool((int)((*(int *)(m_128 + 100) & 3) != 0))) {
        m_128 = 0;
    }
    if (m_110 != 0 && Bool((int)((*(int *)(m_110 + 100) & 3) != 0))) {
        m_110 = 0;
    }
    if (m_114 != 0 && Bool((int)((*(int *)(m_114 + 100) & 3) != 0))) {
        m_114 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_80 = 0;
        SetZLock(0);
    }
    return ((EMeshEntity *)this)->CleanupReferences();
}

// EPlayerEntity::Reset()
void EPlayerEntity::Reset()
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_134 = 0.0f;
    ((V15_i *)this)->Call();
    ((EMeshEntity *)this)->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    Func_005ef2e0();  // EPlayerEntity::SetupEmitters()
    v21 = 0.0f;
    v11 = 2.0f;
    v5 = 1.0f;
    v45 = m_10;
    ((EPhysics *)v45)->SetRelPosition((int)&v21, 1);
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    v59 = m_10;
    *(S12 *)(v59 + 104) = *(S12 *)&v39;
    v70 = m_10;
    v92 = v70 + 148;
    v91 = K(0) >> 5;
    v83 = 1 << (K(0) & 31);
    ((int *)v92)[v91] = ~v83 & ((int *)v92)[v91];
    ((EEntity *)this)->SetEntityFlag(64, 1);
    ((EEntity *)this)->SetEntityFlag(1, 1);
    ((EMeshEntity *)this)->SetAlpha(1.0f, 0.0f);
    ((EThoughtBubbleEntity *)m_118)->ResetThoughtBubble();
    m_185 = 0;
    m_186 = 1;
    Func_005f1c00();  // EPlayerEntity::ClearCustomIdles()
}

// EPlayerEntity::CreateEmitters()
void EPlayerEntity::CreateEmitters()
{
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    v21 = m_c;
    EScriptObject::CallMethodf(v21, "createEmitters", "/II", (int)&v11, (int)&v5);
    if (v11 != 0) {
        v39 = v11;
        v26 = *(int *)(v39 + 28);
        if (v26 == (int)&g_7878d0_c) {
            v45 = 1;
        } else {
            if (K(0)) {
                v45 = 0;
            } else {
                v28 = *(int *)(v39 + 28);
                v45 = ((Unk *)v28)->Func_00420920((int)&g_7878d0_c);  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
            }
        }
        if (v45) {
            m_110 = v11;
            v59 = m_34;
            ((EEntity *)m_110)->SetOwnerDomain((EDomain *)v59);
        }
    }
    if (v5 != 0) {
        v91 = v5;
        v70 = *(int *)(v91 + 28);
        if (v70 == (int)&g_7878d0_c) {
            v92 = 1;
        } else {
            if (K(0)) {
                v92 = 0;
            } else {
                v83 = *(int *)(v91 + 28);
                v92 = ((Unk *)v83)->Func_00420920((int)&g_7878d0_c);  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
            }
        }
        if (v92) {
            m_114 = v5;
            v93 = m_34;
            ((EEntity *)m_114)->SetOwnerDomain((EDomain *)v93);
        }
    }
}

// EPlayerEntity::SetupEmitters()
void EPlayerEntity::SetupEmitters()
{
    int v5;

    v5 = m_c;
    EScriptObject::CallMethodf(v5, "initEmitters", "II", m_110, m_114);
    if (m_110 != 0) {
        ((EParticleEmitterEntity *)m_110)->SetActive(0);
        ((EEntity *)m_110)->AttachToParent((EEntity *)this, (const EMat4 *)&g_7933e0_c, 0);
    }
    if (m_114 != 0) {
        ((EParticleEmitterEntity *)m_114)->SetActive(0);
        ((EEntity *)m_114)->AttachToParent((EEntity *)this, (const EMat4 *)&g_7933e0_c, 0);
    }
}

inline void EPlayerEntity::NextP_005ef390(int &cur, int &list)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&cur;
    v11 = list;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)(*(int *)v21 + 4);
}

__forceinline void EPlayerEntity::PlS_005ef390(int n)
{
    S20 v5;
    (*(float *)&v5) = 0.0f;
    *(int *)((int)&v5 + 4) = 0;
    *(int *)((int)&v5 + 8) = -1;
    (*(unsigned char *)((int)&v5 + 12)) = 0;
    (*(unsigned char *)((int)&v5 + 13)) = 0;
    (*(int *)((int)&v5 + 16)) = 0;
    ((EMeshEntity *)this)->LoadAnim(n, 0.0f, 0, (int)&v5);
}

// EPlayerEntity::SetupMesh(char const*, DATATYPE, bool)
bool EPlayerEntity::SetupMesh(const char *str, DATATYPE a1, bool a2)
{
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S200 v28;

    *(char *)&v28 = 0;
    if (a2) {
        (int)strncpy((char *)(int)&v28, "anims/dartnew/standstill.jan", 200);
    } else {
        v93 = m_a8;
        if (v93 != 0 && (unsigned int)*(int *)((v94 = m_a8, v94) + 84) >> 5 & 0x7ffffff) {
            v113 = m_a8;
            v39 = *(int *)(*(int *)(v113 + 92) + (K(0) << 2)) + 36;
            v59 = v39;
            v45 = !K(1) ? (int)Enum(*(int *)(v59 + 16)) : (int)Enum(*(int *)(v59 + 20));
            for (; Bool((int)(v45 != 0)); NextP_005ef390(v45, v59)) {
                if (*(int *)(Slot(*(int *)(v45 + 8)) + 68) == 0) {
                    sprintf_safe((int)&v28, 200, "anims/dartnew/%s", ((ESkelAnim *)Slot(*(int *)(v45 + 8)))->GetName());
                    break;
                }
            }
        }
    }
    if (!((V27_bii *)this)->Call((int)str, (int)a1)) {
        return false;
    }
    v83 = ((EMesh *)m_a8)->FindSkeleton("hatRoot_1");
    v70 = ((EMesh *)Slot(m_a8))->FindJoint("headJEnd_1");
    ((ESkeleton *)v83)->Constrain((EJoint *)v70);
    PlS_005ef390((int)"anims/dartNew/Helmet/DartHelmetDefPose.jan");
    v92 = ((EMesh *)m_a8)->FindSkeleton("PackRootJ_1");
    if (v92 != 0) {
        v91 = ((EMesh *)Slot(m_a8))->FindJoint("spineJC_1");
        ((ESkeleton *)v92)->Constrain((EJoint *)v91);
    }
    ((EKnapsackEntity *)m_128)->InitAnims();
    if (*(char *)&v28) {
        PlS_005ef390((int)&v28);
    }
    if (m_ac == 0) {
        ((EMeshEntity *)this)->SetActionTable("anims/dartNew/dart.asd", 1, 1);
    }
    return true;
}

// EPlayerEntity::ProcessFrame(float)
int EPlayerEntity::ProcessFrame(float a0)
{
    float v59;
    S8 v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    int v11;
    S12 v5;

    v21 = a0 * 0.001f;
    v11 = m_10;
    *(S12 *)&v5 = *(S12 *)(v11 + 64);
    ((EMeshEntity *)this)->ProcessFrame(a0);
    *(S12 *)&v39 = *(S12 *)(v11 + 64);
    ((Unk *)&v5)->Func_00413100((int)&v39);
    ProcessFrame_TiltAndOffset(v21);
    if (m_80 != 0 && !((V31_bi *)this)->Call(m_80)) {
        ((V32_iiii *)this)->Call(0, 1, 1);
    }
    if (v21 != 0.0f) {
        v26 = 0.693f;
        v28 = ((Unk *)&v5)->Func_004134e0() / v21;  // EVec3::Length
        v59 = v21 * v26;
        m_180 = (v28 - m_180) * (K(1.0f) < v59 ? 1.0f : v59) + m_180;
    }
    Func_005efdb0();  // EPlayerEntity::ProcessFrame_DustFX()
    return Func_005f06c0();  // EPlayerEntity::ProcessFrame_DefaultBlendAnim()
}

// EPlayerEntity::GetMeshTrans(EMat4&)
int EPlayerEntity::GetMeshTrans(int a0)
{
    int v236;
    A64 v232;
    int v227;
    A64 v223;
    S12 v198;
    int v194;
    S12 v190;
    float v148;
    float v144;
    unsigned char v140;
    int v106;
    int v102;
    float v96;
    int v85;
    S12 v80;
    S16 v38;
    S12 v34;
    S12 v24;
    float v19;
    A64 v8;
    A64 v157;
    S16 v153;
    int v117;
    S16 v113;
    A64 v94;
    A64 v93;
    S16 v92;
    int v91;
    S16 v83;
    S12 v70;
    S12 v59;
    int v45;
    int v39;
    S12 v28;
    float v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = m_10;
    *(S64 *)a0 = *(S64 *)(v5 + 16);
    v11 = *(int *)(v5 + 0x170);
    v21 = v11 > 2;
    v26 = 0.0f;
    ((EEntity *)this)->GetValue_004217f0("bTKMonsterActive", *(float *)&v26);
    (*(float *)&v28) = 0.0f;
    *(float *)((int)&v28 + 4) = 0.0f;
    *(float *)((int)&v28 + 8) = 0.0f;
    v39 = (int)this + 0x16c;
    if (*(float *)v39 == (*(float *)&v28) && *(float *)(v39 + 4) == *(float *)((int)&v28 + 4) && *(float *)(v39 + 8) == *(float *)((int)&v28 + 8)) {
        v45 = 0;
    } else {
        v45 = 1;
    }
    if ((unsigned char)v45 && v26 == 0.0f) {
        *(S12 *)&v59 = *(S12 *)(a0 + 48);
        if (m_146) {
            (*(float *)&v70) = 0.0f;
            *(float *)((int)&v70 + 4) = 1.0f;
            *(float *)((int)&v70 + 8) = 0.0f;
            v91 = Func_0069bfc0((int)&v83, (int)&v70, (int)this + 0x16c);
            ((Unk *)&v92)->Func_0069f650(v91);
            ((Unk *)&v92)->Func_0069f3b0((int)&v93);
            ((Unk *)a0)->Func_00433e50((int)&v94, (int)&v93);
            memcpy((void *)a0, (void *)&v94, 64);
        } else {
            v117 = Func_0069bfc0((int)&v113, v5 + 224, (int)this + 0x16c);
            ((Unk *)&v153)->Func_0069f650(v117);
            ((Unk *)&v153)->Func_0069f3b0((int)&v157);
            ((Unk *)&v157)->Func_00433e50((int)&v8, a0);
            memcpy((void *)a0, (void *)&v8, 64);
        }
        if (v21) {
            v19 = 0.0f;
            *(S12 *)&v24 = *(S12 *)(v5 + 64);
            ((Unk *)((Unk *)v5)->Func_0046a200((int)&v38, 2))->Func_00401e20((int)&v34, (int)&v24);
            ((Unk *)&v59)->Func_004130b0((int)&v34);
            ((Unk *)&v59)->Func_004130b0(((Unk *)((int)this + 0x16c))->Func_00401e80((int)&v80, (((Unk *)&v34)->Func_004134e0() + v19)));  // EVec3::Length
        }
        *(S12 *)(a0 + 48) = *(S12 *)&v59;
    }
    ((Unk *)(a0 + 48))->Func_004130b0((int)this + 0x154);
    if (v21) {
        v85 = m_118;
        v96 = *(float *)(v85 + 0x158);
        v102 = K(0) >> 5;
        v106 = 1 << (K(0) & 31);
        v140 = (int)((((int *)(v5 + 148))[v102] & v106) != 0);
        if (!v140) {
            if (K(1.0f) > v96) {
                v144 = 1.0f;
            } else {
                v144 = v96;
            }
            v96 = v144;
        }
        ((Unk *)(a0 + 48))->Func_004130b0(Func_004135c0((int)&v190, ((v96 - 1.0f) * 2.0f * g_713440_f), v5 + 224));
    }
    v194 = m_a8;
    *(S12 *)&v198 = *(S12 *)(v194 + 0x1b0);
    v227 = Func_00691f40((int)&v223, (int)&v198);
    if (g_793520_b) {
        return Func_006932c0(a0, a0, v227);
    }
    v236 = ((Unk *)a0)->Func_00433e50((int)&v232, v227);
    memcpy((void *)a0, (void *)v236, 64);
}

// EPlayerEntity::ProcessFrame_DustFX()
void EPlayerEntity::ProcessFrame_DustFX()
{
    int v45;
    int v39;
    double v28;
    unsigned char v26;
    int v21;
    int v11;
    float v5;

    v21 = m_10;
    v11 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)0);
    v28 = *(double *)(g_78bc20 + 0x150);
    v5 = KD(v28) - *(float *)(v11 + 0x288);
    v26 = ((EMeshEntity *)this)->InAction(g_77e9e8) && !((GameApp *)g_78bc20)->GetControlHandlerType() && v5 > g_780cf0_f ? true : false;
    if (v26 != ((Bits8<0, 1> *)&m_187)->v) {
        ((Bits8<0, 1> *)&m_187)->v = v26;
        v39 = m_c;
        EScriptObject::CallMethodf(v39, "onEnableDust", "b", ((Bits8<0, 1> *)&m_187)->v);
    }
    if (v26 != ((Bits8<1, 1> *)&m_187)->v) {
        ((Bits8<1, 1> *)&m_187)->v = v26;
        v45 = m_c;
        EScriptObject::CallMethodf(v45, "onEnableSlideSound", "b", ((Bits8<1, 1> *)&m_187)->v);
    }
}

// EPlayerEntity::SetTiltParams(float, float)
void EPlayerEntity::SetTiltParams(float a0, float a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_178 = a0;
    m_17c = a1;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x160) = *(S12 *)&v21;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x16c) = *(S12 *)&v39;
}

// EPlayerEntity::ProcessFrame_DefaultBlendAnim()
void EPlayerEntity::ProcessFrame_DefaultBlendAnim()
{
    int v5;

    v5 = *(int *)(m_a8 + 0x1d4);
    if (v5 != 0) {
        ((EBlendAnimController *)v5)->PlayDefaultAnim("Anims/DartNew/GeneralFacial/Default.pba");
    }
}

// EPlayerEntity::MaybeFallOffBall(EPhysics::ECollideEx&)
bool EPlayerEntity::MaybeFallOffBall(int a0)
{
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    S8 v144;
    S60 v140;
    int v106;
    S12 v102;
    float v96;
    float v85;
    float v80;
    float v43;
    S32 v38;
    int v34;
    int v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S192 v91;
    int v83;
    unsigned char v70;
    float v59;
    int v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_124) {
        return false;
    }
    if (*(int *)(a0 + 128) != 2) {
        return false;
    }
    if (*(int *)(a0 + 124) == 1) {
        return false;
    }
    v45 = m_10;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v93 = *(S12 *)(v45 + 104);
    *(S12 *)&v28 = *(S12 *)((Unk *)(a0 + 196))->Func_00401e20((int)&v94, (int)&v93);
    v24 = m_10;
    v59 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)(v24 + 224));
    if (v59 > 0.0f) {
        v34 = m_10;
        ((Unk *)&v28)->Func_00413100(Func_004135c0((int)&v113, v59, v34 + 224));
    }
    *(S12 *)&v39 = *(S12 *)(v45 + 104);
    v11 = ((Unk *)&v39)->Func_00413310();  // EVec3::Normalize
    v5 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v39);
    if (v5 > 0.0f) {
        return false;
    }
    v43 = v5;
    *(int *)&v43 = *(int *)&v43 & 0x7fffffff;
    v80 = v43;
    v85 = *(float *)g_77eccc;
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    if (v80 > v85) {
        v96 = KD(v5) / v11;
        *(int *)&v96 = *(int *)&v96 & 0x7fffffff;
        if (v96 > 0.25f) {
            v106 = *(int *)(v45 + 184) != 0 ? *(int *)(v45 + 184) : v45 + 16;
            *(S12 *)&v117 = *(S12 *)(v106 + 48);
            ((Unk *)&v117)->Func_00401dc0((int)&v92, ((Unk *)(v45 + 224))->Func_00401e80((int)&v153, 1e+01f));
            ((Unk *)&v91)->Func_004156d0(0);
            v148 = m_34;
            v70 = ((EDomain *)v148)->LineCheck(*(const EVec3 *)&v92, *(const EVec3 *)(((Unk *)&v92)->Func_00401dc0((int)&v8, ((Unk *)&v39)->Func_00401e80((int)&v157, 1.5e+02f))), *(ECollide *)&v91, (EEntity *)this, 0.0f);
            if (v70) {
                return false;
            }
            if (*(float *)g_77eccc < 0.0f) {
                return false;
            }
            v198 = v45 + 148;
            v194 = K(9) >> 5;
            v190 = 1 << (K(9) & 31);
            ((int *)v198)[v194] = ((int *)v198)[v194] | v190;
            *(int *)(v45 + 0x170) = 2;
            *(int *)(a0 + 120) = 2;
            v223 = *(int *)(m_118 + 16);
            ((EPhysics *)v223)->SetFlag(1, 1);
            return true;
        }
    }
    return false;
}

// EPlayerEntity::SetLookTarget(EEntity*, bool, bool)
void EPlayerEntity::SetLookTarget(EEntity *entity, bool a1, bool a2)
{
    int v83;
    int v70;
    unsigned char v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_80;
    v59 = m_184;
    if (v59) {
        ((EEntity *)this)->SetEntityFlag((ENTITYFLAG)64, entity != 0);
    }
    ((EMeshEntity *)this)->SetLookTarget((int)entity, a1, a2);
    v5 = (int)"";
    v21 = (int)"";
    if (v11 != 0 && ((V4_b *)v11)->Call()) {
        v28 = v11;
        if (!Bool((int)((*(int *)(v28 + 4) & -0x80000000) != 0))) {
            ((EMeshEntity *)v28)->FadeOutAura(0.5f);
        }
        v26 = *(int *)(v28 + 12);
        if (v26 != 0) {
            v21 = ((EScriptObject *)v26)->GetName();
        }
    }
    if (m_80 != 0 && ((V4_b *)m_80)->Call()) {
        v39 = m_80;
        if (!Bool((int)((*(int *)(m_80 + 4) & -0x80000000) != 0))) {
            ((EMeshEntity *)v39)->FadeInAura(0.5f);
        }
        v45 = *(int *)(v39 + 12);
        if (v45 != 0) {
            v5 = ((EScriptObject *)v45)->GetName();
        }
    }
    if (v11 != m_80) {
        v70 = m_c;
        v83 = m_c;
        Func_005cfee0(v83, "LookTargetChanged", v70, 0, "ss", v5, v21);
    }
}

// EPlayerEntity::SetZLock(bool)
unsigned char EPlayerEntity::SetZLock(bool a0)
{
    int v80;
    int v43;
    int v38;
    int v34;
    S44 v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    int v28;
    S12 v26;
    S12 v21;
    int v11;
    unsigned char v5;

    v5 = m_184;
    m_184 = a0;
    if (a0 && !v5) {
        if (!*(unsigned char *)(g_78bc20 + 217)) {
            v83 = m_80;
            if (v83 == 0 || !Bool((int)((*(int *)((v91 = m_80, v91) + 4) & 0x400000) != 0))) {
                ((EEntity *)this)->SetEntityFlag(64, 0);
                v92 = m_80;
                if (v92 != 0) {
                    v93 = m_80;
                    v11 = ((EMeshEntity *)this)->FindNextInterestingTarget((EEntity *)v93, 0, 0x400000);
                    if (v11 == 0) {
                        v94 = m_80;
                        v11 = ((EMeshEntity *)this)->FindNextInterestingTarget((EEntity *)v94, 0, 0x800);
                    }
                    ((V32_iiii *)this)->Call(v11, 1, 1);
                }
            } else {
                v113 = m_80;
                ((V32_iiii *)this)->Call(v113, 1, 1);
            }
        } else {
            v8 = ((GameApp *)g_78bc20)->GetRenderCamera();
            v157 = -*(float *)(v8 + 88);
            v153 = -*(float *)(v8 + 104);
            v117 = -*(float *)(v8 + 120);
            v59 = v157;
            v45 = v153;
            v39 = v117;
            v19 = m_10;
            *(S12 *)&v21 = *(S12 *)(v19 + 224);
            ((Unk *)&v59)->Func_00401e20((int)&v26, Func_004135c0((int)&v70, ((EVec3 *)&v21)->Dot(*(const EVec3 *)&v59), (int)&v21));
            ((Unk *)&v26)->Func_00413310();  // EVec3::Normalize
            v28 = ((EMeshEntity *)this)->FindNextInterestingTarget(0, (const EVec3 *)&v26, 0x400000);
            if (v28 == 0) {
                v28 = ((EMeshEntity *)this)->FindNextInterestingTarget((EEntity *)((v34 = m_80, v34)), 0, 0x800);
                if (v28 == 0 && (v38 = m_80, v38) != 0) {
                    v28 = m_80;
                }
            }
            ((V32_iiii *)this)->Call(v28, 1, 1);
        }
    } else {
        if (!a0 && v5) {
            ((EEntity *)this)->SetEntityFlag(64, 1);
            ((V32_iiii *)this)->Call((v43 = m_80, v43), 0, 0);
        }
    }
    return EScriptObject::CallMethodf((v80 = m_c, v80), "setZLock", "b", a0);
}

// EPlayerEntity::CanHoldLookTarget(EEntity*)
bool EPlayerEntity::CanHoldLookTarget(EEntity *entity)
{
    unsigned char v83;
    float v70;
    int v59;
    S12 v45;
    int v39;
    int v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    v28 = m_10;
    *(S12 *)&v26 = *(S12 *)(v28 + 64);
    v39 = *(int *)((int)entity + 16);
    *(S12 *)&v21 = *(S12 *)(v39 + 64);
    ((Unk *)&v21)->Func_00401e20((int)&v5, (int)&v26);
    v59 = m_10;
    v11 = ((EVec3 *)&v5)->Dot(*(const EVec3 *)(v59 + 224));
    v70 = v11;
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    if (v70 > 2e+03f) {
        return false;
    }
    v83 = m_184;
    if (v83 && !Bool((int)((*(int *)((int)entity + 4) & 0x400000) != 0)) && !Bool((int)((*(int *)((int)entity + 4) & 0x800) != 0))) {
        return false;
    }
    return true;
}

inline void EPlayerEntity::Part_005f1090_1(S12 &a100, S12 a200)
{
    *(S12 *)&a100 = *(S12 *)&a200;
}

// EPlayerEntity::OutOfSight(EEntity*, EVec3 const*, EVec3 const*)
bool EPlayerEntity::OutOfSight(EEntity *entity, const EVec3 *vec3, const EVec3 *vec3_2)
{
    float v106;
    int v102;
    S24 v96;
    S16 v85;
    float v80;
    S16 v43;
    float v38;
    float v34;
    S12 v24;
    A64 v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    A64 v94;
    S12 v93;
    A64 v92;
    A64 v91;
    S12 v83;
    S16 v70;
    int v59;
    S16 v45;
    S12 v39;
    int v28;
    int v11;
    S12 v5;

    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    (*(float *)&v5) = 0.0f;
    if (vec3_2 != 0) {
        *(S12 *)&v5 = *(S12 *)vec3_2;
    } else {
        v11 = m_10;
        Part_005f1090_1(v5, *(S12 *)(v11 + 64));
    }
    v28 = *(int *)((int)entity + 16);
    *(S12 *)&v39 = *(S12 *)(v28 + 64);
    *(int *)((int)&v45 + 12) = (int)&v39;
    ((Unk *)*(int *)((int)&v45 + 12))->Func_00401e20((int)&v45, (int)&v5);
    v59 = m_10;
    *(int *)((int)&v70 + 12) = v59 + 224;
    *(float *)((int)&v70 + 8) = 0.0f;
    *(float *)((int)&v70 + 4) = 0.0f;
    (*(float *)&v70) = 0.0f;
    *(float *)((int)&v83 + 8) = 0.0f;
    *(float *)((int)&v83 + 4) = 0.0f;
    (*(float *)&v83) = 0.0f;
    memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v92, (void *)&g_7933e0_c, 64);
    if (vec3 != 0) {
        *(S12 *)&v70 = *(S12 *)vec3;
        *(S12 *)&v83 = *(S12 *)((EVec3 *)&v70)->Cross((int)&v93, *(int *)((int)&v70 + 12));
        ((Unk *)&v83)->Func_00413310();  // EVec3::Normalize
        memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
        ((Unk *)&v91)->Func_0046dd20((int)&v83, *(int *)((int)&v70 + 12), (int)&v70);
        (*(float *)((int)&v91 + 48)) = (*(float *)&v5);
        *(float *)((int)((int)&v91 + 48) + 4) = *(float *)((int)&v5 + 4);
        *(float *)((int)((int)&v91 + 48) + 8) = *(float *)((int)&v5 + 8);
        v113 = ((Unk *)&v91)->Func_006927c0((int)&v94);
        memcpy((void *)&v92, (void *)v113, 64);
    } else {
        v117 = m_10;
        *(S12 *)&v70 = *(S12 *)(v117 + 200);
        v153 = m_10;
        *(S12 *)&v83 = *(S12 *)(v153 + 212);
        v157 = m_10;
        *(S64 *)&v91 = *(S64 *)(v157 + 16);
        v8 = m_10;
        ((Unk *)(v8 + 16))->Func_006927c0((int)&v19);
        memcpy((void *)&v92, (void *)&v19, 64);
    }
    *(S12 *)&v45 = *(S12 *)((Unk *)&v92)->Func_004137f0((int)&v24, (int)&v45);
    if (*(unsigned char *)(g_78bc20 + 63)) {
        v34 = m_188;
        v38 = m_18c;
        *(float *)((int)&v43 + 12) = m_11c;
        (*(float *)&v43) = v34;
        *(float *)((int)&v43 + 4) = v38;
        *(float *)((int)&v43 + 8) = *(float *)((int)&v43 + 12);
        v80 = -m_188;
        *(float *)((int)&v85 + 12) = -m_18c;
        (*(float *)&v85) = v80;
        *(float *)((int)&v85 + 4) = *(float *)((int)&v85 + 12);
        *(float *)((int)&v85 + 8) = 0.0f;
        *(float *)((int)&v96 + 8) = 0.0f;
        *(float *)((int)&v96 + 4) = 0.0f;
        (*(float *)&v96) = 0.0f;
        v102 = (int)((int)&v96 + 12);
        *(float *)(v102 + 8) = 0.0f;
        *(float *)(v102 + 4) = 0.0f;
        *(float *)v102 = 0.0f;
        *(S12 *)&v96 = *(S12 *)&v85;
        *(S12 *)K((int)&v96 + 12) = *(S12 *)&v43;
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418ca0((int)&v96, (int)&v91, 0, 0);
    }
    v106 = m_188;
    if (vec3 != 0) {
        v106 = v106 * 2.0f;
    }
    if (-v106 < (*(float *)&v45) && (*(float *)&v45) < v106 && -m_18c < *(float *)((int)&v45 + 4) && *(float *)((int)&v45 + 4) < m_18c && -m_11c < *(float *)((int)&v45 + 8) && *(float *)((int)&v45 + 8) < m_11c) {
        return false;
    }
    return true;
}

// EPlayerEntity::HasHeldItem() const
bool EPlayerEntity::HasHeldItem()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = m_c;
    ((EScriptObject *)v11)->GetTableValue_005cb470("HeldItem", (const char **)&v5);
    if (v5 == 0 || !*(char *)v5) {
        return false;
    }
    return true;
}

// EPlayerEntity::OnUnloadLevel()
void EPlayerEntity::OnUnloadLevel()
{
    Func_005f1c00();  // EPlayerEntity::ClearCustomIdles()
    if (((unsigned int)m_64 >> 3 & 1)) {
        m_64 = m_64 & -9;
        if (m_a8 != 0 && m_30 != 0) {
            ((EMesh *)m_a8)->unloadBlendAnimRef((EDynamicCacheFile *)(m_30));
            m_30 = 0;
        }
    }
    m_186 = 1;
}

// EPlayerEntity::AddCustomIdle(char const*, bool, bool)
void EPlayerEntity::AddCustomIdle(const char *str, bool a1, bool a2)
{
    S8 v11;
    S60 v5;

    ((Unk *)((int)this + 0x138))->Func_00426da0((int)str);
    m_144 = a1;
    m_145 = a2;
}

// EPlayerEntity::ClearCustomIdles()
void EPlayerEntity::ClearCustomIdles()
{
    S36 v5;

    ((Unk *)((int)this + 0x138))->Func_00485280();
    m_144 = 0;
    m_145 = 0;
}

// EPlayerEntity::GetIdle(bool)
int EPlayerEntity::GetIdle(bool a0)
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    v26 = 9;
    v21 = (unsigned int)((ERand *)&g_793528_c)->rand() % (unsigned int)(m_144 ? v5 : v5 + 9);
    v11 = (bool)((((unsigned int)m_138 >> 5 & 0x7ffffff) > 0) && (v45 = K(0) * 12 + m_140, v59 = *(int *)(v45 + 8), (!_strnicmp((const char *)v59, "dance", 5))));
    if (!v11 && !a0) {
        return 0;
    }
    if ((unsigned int)v21 < ((unsigned int)m_138 >> 5 & 0x7ffffff)) {
        if (a0) {
            m_148 = 0;
            m_14c = 0;
        }
        if (v11) {
            v39 = Func_005f1e30((int)this + 0x148, m_14c);
            m_14c = ((ERand *)&g_793528_c)->rand();
            v28 = m_148;
            ((EMeshEntity *)this)->PreloadAnim(Func_005f1e00(Func_005f1e30((int)&v28, m_14c)), 0.3f, 1);
            return v39;
        } else {
            v70 = v21 * 12 + m_140;
            v83 = *(int *)(v70 + 8);
            return v83;
        }
    } else {
        return g_780cf8_a[v21 - ((unsigned int)m_138 >> 5 & 0x7ffffff)];
    }
}

int Func_005f1e00(int a0)
{
    _snprintf((char *)(int)&g_78ceb0_c, 80, "anims/dartnew/%s.jan", a0);
    g_78ceff_b = 0;
    return (int)&g_78ceb0_c;
}

int Func_005f1e30(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v21 = *(int *)a0;
    v5 = 0;
    v11 = 0;
    switch ((unsigned int)v21 >> 1 & 0x7fff) {
    default:
        v5 = (int)"Dance01";
        v11 = 4;
        break;
    case 1:
        if (((unsigned int)v21 >> 16 & 0xffff) < 8) {
            v5 = (int)"Dance02";
        } else {
            v5 = (int)"Dance03";
        }
        v11 = 10;
        break;
    case 2:
        v5 = (int)"Dance05";
        v11 = 8;
        break;
    case 3:
        v5 = (int)"DanceLoop_01";
        v11 = 8;
        break;
    case 4:
        v5 = (((unsigned int)v21 >> 16 & 0xffff) == 4 ? (int)"DanceLoop_02" : (int)"DanceLoop_01");
        v11 = 6;
        break;
    case 5:
        v5 = (((unsigned int)v21 >> 16 & 0xffff) == 4 ? (int)"DanceLoop_03" : (int)"DanceLoop_01");
        v11 = 6;
    }
    ((Bits32<16, 16> *)&v21)->v = ((unsigned int)v21 >> 16 & 0xffff) + 1;
    if (((unsigned int)v21 >> 16 & 0xffff) >= v11) {
        v21 = v21 & 0xffff;
        if (v21 & 1 || ((unsigned int)v21 >> 1 & 0x7fff) == 3) {
            v21 = v21 | 1;
            ((Bits32<1, 15> *)&v21)->v = (unsigned int)a1 % 5 + 1;
        } else {
            ((Bits32<1, 15> *)&v21)->v = 3;
        }
    }
    *(int *)a0 = v21;
    return v5;
}

// EPlayerEntity::onSoundCallback(unsigned int)
void EPlayerEntity::onSoundCallback(unsigned int a0)
{
    ((Bits8<2, 1> *)&m_187)->v = 1;
}

// EPlayerEntity::Action_PlayRandomIdle(EActionPos&)
bool EPlayerEntity::Action_PlayRandomIdle(EActionPos &actionPos)
{
    S52 v38;
    float v34;
    int v24;
    int v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    int v113;
    int v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    S12 v21;
    int v11;
    S200 v5;

    if (*(int *)((int)&actionPos + 4) == 0) {
        if (m_145) {
            ((Bits8<2, 1> *)&m_187)->v = 0;
            *(int *)((int)&actionPos + 4) = g_780d20;
        } else {
            *(int *)((int)&actionPos + 4) = g_780d1c;
        }
    }
    if (*(unsigned char *)((int)&actionPos + 8)) {
        *(unsigned char *)((int)&actionPos + 8) = 0;
        return true;
    }
    if (*(int *)((int)&actionPos + 4) == g_780d20) {
        if (!((Bits8<2, 1> *)&m_187)->v) {
            return false;
        } else {
            *(int *)((int)&actionPos + 4) = g_780d1c;
        }
    }
    if (*(int *)((int)&actionPos + 4) == g_780d1c) {
        _snprintf((char *)(int)&v5, 200, "anims/dartnew/%s.jan", GetIdle(1));
        *(char *)((char *)&v5 + 199) = 0;
        v91 = 0.0f;
        v83 = 0;
        v70 = -1;
        v59 = 0;
        v45 = 0;
        v26 = 0;
        *(int *)((int)&actionPos + 4) = ((EMeshEntity *)this)->LoadAnim((int)&v5, 0.2f, 0, (int)&v91);
        if (*(int *)((int)&actionPos + 4) == 0) {
            return true;
        }
        return false;
    }
    if (!((EMeshEntity *)this)->IsPlayingAnim_0043d210((ESkelAnim *)(*(int *)((int)&actionPos + 4)))) {
        *(int *)((int)&actionPos + 4) = 0;
        return true;
    } else {
        v92 = *(int *)((int)&actionPos + 4);
        if (!(unsigned char)((float)*(int *)(v92 + 64) <= *(float *)(v92 + 8) ? 1 : 0)) {
            return false;
        } else {
            v11 = GetIdle(0);
            if (v11 != 0) {
                v93 = Func_0040a7c0((int)&v21, 0, "anims/dartnew/%s.jan", v11);
                v94 = *(int *)(v93 + 8);
                v34 = 0.0f;
                v24 = 0;
                v19 = -1;
                v8 = 0;
                v157 = 0;
                v113 = 0;
                *(int *)((int)&actionPos + 4) = ((EMeshEntity *)this)->LoadAnim(v94, 0.1f, 0, (int)&v34);
                ((Unk *)&v21)->Func_0040bb00();
                return (int)Bool(*(int *)((int)&actionPos + 4) == 0);
            } else {
                return true;
            }
        }
    }
}

// EPlayerEntity::GetAlternateAnim(char const*, EString&, float&)
unsigned char EPlayerEntity::GetAlternateAnim(const char *str, EString &a1, float &a2)
{
    S12 v94;
    S60 v93;
    int v92;
    int v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S4 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v28, (const char *)(g_78bc20 + 0x989a), 2);
    *(char *)((char *)&v28 + 2) = 0;
    v91 = g_78bc20 + 0x9a34;
    v26 = ((EScriptVM *)v91)->GetLevelScriptObject();
    if (v26 != 0) {
        v70 = 0;
        ((EScriptObject *)v26)->GetTableValue_005cb440("bUseLOAnims", *(int *)&v70);
        if (v70 != 1) {
            return 0;
        }
        v59 = 0;
        ((EScriptObject *)v26)->GetTableValue_005cb470("sLOAnimsCustomDir", (const char **)&v59);
        if (v59 != 0) {
            (int)strncpy((char *)(int)&v28, (const char *)v59, 2);
        }
    } else {
        return 0;
    }
    v39 = (int)str;
    v45 = 0;
    while (*(char *)v39) {
        if (*(char *)v39 == 47 || *(char *)v39 == 92) {
            v45 = v39;
        }
        v39 = v39 + 1;
    }
    if (v45 == 0) {
        return 0;
    }
    ((Unk *)&v21)->Func_0042b7d0(26, 0);
    v5 = 0;
    v92 = strlen((const char *)str) + strlen((const char *)(int)&v28) + 1;
    if (((unsigned int)v11 >> 1 & 0x7fffffff) < v92) {
        ((Unk *)&v21)->Func_00408960(1, v92);
    }
    ((Unk *)&v21)->Func_004ea8a0((int)str, v45 - (int)str);
    ((Unk *)&v21)->Func_004ea8a0("\\", -1);
    ((Unk *)&v21)->Func_004ea8a0((int)&v28, -1);
    ((Unk *)&v21)->Func_004ea8a0(v45, -1);
    Func_0041f450((int)&a1, (int)&v21);
    v83 = 1;
    ((Unk *)&v21)->Func_0040afb0();
    ((Unk *)&v21)->Func_00408960(0, 0);
    return v83;
}

// EPlayerEntity::onActionChanged()
void EPlayerEntity::onActionChanged()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8238);
    if (v5 != 0) {
        ((V11_iii *)v5)->Call(m_b4, m_b0);
    }
    if ((m_b4 == g_77e8e8 || m_b4 == g_77e8e4) && m_b0 == g_77e8d8) {
        v11 = m_10;
        ((EPhysics *)v11)->SafeSetNumCollideSpheres(3);
    }
    if (m_b4 == g_77e958) {
        m_148 = 0;
    }
}

void Class_005f25c0::Func_005f25c0(int a0, float a1)
{
    double v5;

    m_130 = a0;
    v5 = *(double *)(g_78bc20 + 0x150);
    m_134 = (float)v5 + a1;
}

unsigned char Class_005f2600::Func_005f2600(int a0)
{
    double v5;

    return ((m_130 == a0) && (v5 = *(double *)(g_78bc20 + 0x150), (float)v5 < m_134)) ? 1 : 0;
}

inline int Part_005f2920_1(int a100)
{
    return !(((Bits8<2, 2> *)&*(unsigned char *)(a100 + 15))->v - 1);
}

// PlayerGetSuckStatus_LLLL_impl
int Func_005f2920(int a0)
{
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v21 = Lua_LSOToEntity(a0, 1, 0, (int)&g_78cf04_c);
    v26 = *(int *)(v21 + 16);
    v28 = *(int *)(v21 + 168);
    v39 = (K(0) << 2) + *(int *)(v28 + 92);
    v45 = *(int *)(*(int *)v39 + 56);
    v5 = *(int *)(v45 + 8);
    v70 = K(0) >> 5;
    v59 = 1 << (K(0) & 31);
    v83 = (int)((((int *)(v26 + 148))[v70] & v59) != 0);
    Func_006af650(a0, (int)(v83 != 0));  // lua_pushint
    Func_006af650(a0, Part_005f2920_1(v5));  // lua_pushint
    Func_006af650(a0, (int)(((Bits8<2, 2> *)&*(unsigned char *)(v5 + 15))->v == 2));  // lua_pushint
    return 3;
}
