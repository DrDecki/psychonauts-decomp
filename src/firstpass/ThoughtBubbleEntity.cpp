// First pass, ThoughtBubbleEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A16 { int m[4]; };
__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_713ee4_c;
extern char g_786c60_c;
extern char g_786c78_c;
extern char g_7933e0_c;
extern char g_793f00_c;
extern char g_7952b0_c;
extern float g_7036d0_f;
extern float g_703d00_f;
extern float g_703d14_f;
extern float g_704040_f;
extern float g_7046a0_f;
extern float g_708a30_f;
extern float g_70ad00_f;
extern float g_713ea4_f;
extern float g_713eac_f;
extern float g_713eb0_f;
extern float g_713eb8_f;
extern float g_713ec8_f;
extern float g_780de0_f;
extern float g_780de4_f;
extern float g_780de8_f;
extern float g_780dec_f;
extern float g_780df0_f;
extern float g_780df4_f;
extern float g_780df8_f;
extern float g_78cff0_f;
extern int g_77e8cc;
extern int g_77e8e8;
extern int g_77e8ec;
extern int g_77e8f4;
extern int g_77e934;
extern int g_77e9dc;
extern int g_77ea30;
extern int g_77ea38;
extern int g_77ea3c;
extern int g_77ea40;
extern int g_77ea44;
extern int g_77ea48;
extern int g_77ea4c;
extern int g_77ea50;
extern int g_77ea54;
extern int g_77ea58;
extern int g_77ea5c;
extern int g_77ea68;
extern int g_77ea74;
extern int g_77ea7c;
extern int g_77ea80;
extern int g_77ea84;
extern int g_786c70;
extern int g_786c88;
extern int g_78bc20;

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
struct V17_if {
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
    virtual int Call(float);
};
struct V26_ii {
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
    virtual int Call(int);
};
struct V27_i {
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
    virtual int Call();
};
struct V27_isi {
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
    virtual int Call(const char *, int);
};
struct V28_i {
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
    virtual int Call();
};
struct V28_ii {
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
    virtual int Call(int);
};
struct V38_iifi {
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
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual int Call(int, float, int);
};
struct V41_i {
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
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call();
};
struct V42_b {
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
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual bool Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_00433c40(int, float);
    int Func_00433e50(int, int);
    int Func_00438e00(int, const char *);
    int Func_0043c020(float, float, float);
    int Func_0045aaa0(int, float);
    int Func_0047e110(float, float, float);
    int Func_00494c10();
    int Func_0049cc80(int, float, float, int, float, float, float, float, float, float);
    int Func_0049d8f0(int, float, float, int, float, float, float, float, float, float);
    int Func_00608f20(int);
    int Func_0060a6f0(float);
    int Func_0060aa70(float);
    int Func_0060eb50();
    int Func_0060eea0();
    int Func_0060f080();
    int Func_0060f550(int);
    int Func_0060f590(int);
    int Func_00693100();
    int Func_0069f3b0(int);
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
int Func_00691e00(int, int);
int Func_00692060(int, float);
int Func_00692140(int, float);
int Func_00692220(int, float);
int Func_0069c750(int, int, int);
float NormalizeAngle(float);

class Class_0060f550 : public Unk {
public:
    int Func_0060f550(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0060f590 : public Unk {
public:
    int Func_0060f590(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
};

class EBallTrailEntity : public Unk {
public:
    int SetEnabled(int);
    int SetOwner(EThoughtBubbleEntity *);
};

class EEntity : public Unk {
public:
    bool AttachScript(const char *, int, int, int, int, int);
    int AttachToParent(EEntity *, const EMat4 *, const char *);
    int InternalDelayedDelete();
    int SetEntityFlag(int, int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
};

class ELightManager : public Unk {
public:
    int AddLight();
    int RegisterLight(ELight *);
};

class ELineParticleEntity : public Unk {
public:
    int DrawCurve(EVec3 *, int, int, const EVec4 &, const int *, const float *);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int GetInclusiveTrans();
    int InvalidateCachedData();
    int SetMaterialFlagRecursive(int, int, int);
};

class EMeshEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int GetActionNumber(const char *);
    bool InAction(int);
    static bool InActions(int, int, int, int);
    static bool InActions(int, int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int, int, int, int, int, int, int, int, int);
    int InitEntity(EDomain *);
    int ProcessFrame(float);
    int RequestRender();
    unsigned char SetActionTable(const char *, int, int);
    int SetGlare(float, float);
    bool SetNewActionEx_00440b30(int, int, int, int);
    int SetTexCoordTransVel(const EVec2 &);
};

class EParticleEmitterEntity : public Unk {
public:
    int SetActive(int);
    int SetConeAngle(float, float);
    int SetMaxStartOffset(float);
    int SetParticleStartSize(float, float);
    int SetStartColor(float, float, float, float);
    int killAllParticles();
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsPosition(int, int);
    unsigned char SetAbsRotation_0046f400(int, int);
    unsigned char SetAbsTrans(const EMat4 &, unsigned int);
    int SetCollision(const ESphere *, int);
    int SetFlag(int, int);
};

class EQuat : public Unk {
public:
    int ToEuler(int);
};

class ERand : public Unk {
public:
    int rand();
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, double, int);
    static unsigned char CallMethodf(int, const char *, int);
};

class EScriptVM : public Unk {
public:
    unsigned char SetScriptTableValueAsId(const EScriptObject *, const char *, int);
};

class EThoughtBubbleEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_00608f20(int a0);
    int SetupDefaultCollision();
    bool InitEntity(EDomain *domain);
    int InternalDelayedDelete();
    void CleanupReferences();
    bool ResetThoughtBubble();
    void SetTrail(EBallTrailEntity *ballTrailEntity);
    void EnableTrail(bool a0);
    void onActionChanged();
    void ProcessFrame(float a0);
    void ProcessFrame_UpdateSquish(float a0);
    void ProcessFrame_MaybeAttachToPlayer(float a0);
    int CreateRollEmitter();
    int CreateSpiroEmitter();
    int CreateSubcloudEmitter(int a0);
    int CreateJumpEmitter();
    void RenderSpringyCircle();
    int RequestRender();
    void RenderThoughtCloud();
    void RenderDoubleJump(float a0);
    int RenderPsiFloat(float a0);
    int RenderAlignedRings(float a0);
    int RenderWhip();
    void EnableLight();
    int ProcessFrame_ParticleFX();
    void ProcessFrame_MoveLight();
    void ProcessFrame_DimLight();
    int SetThinking(bool a0);
    void GetMeshTrans(EMat4 &mat4);
    int EnableTrail(int);
    int RenderScreenThoughtCloud();
    int SetThinking(int);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x10];
    int m_34;
    char pad38[0x70];
    int m_a8;
    char padac[0x4];
    int m_b0;
    int m_b4;
    char padb8[0x58];
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    char pad12c[0x24];
    float m_150;
    float m_154;
    float m_158;
    float m_15c;
    char pad160[0x18];
    float m_178;
    unsigned char m_17c;
    unsigned char m_17d;
    char pad17e[0x2];
    float m_180;
    char pad184[0xc];
    float m_190;
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
    int GetControlHandlerType();
    int GetCurrentCamera();
};

// EThoughtBubbleEntity::EThoughtBubbleEntity(EDomain*, char const*)
int EThoughtBubbleEntity::Construct(EDomain *domain, const char *str)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_713ee4_c;
    m_128 = 0;
    v5 = (int)this + 0x12c;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x138;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x144;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x160;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x16c;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x190;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    return (int)this;
}

int EThoughtBubbleEntity::Func_00608f20(int a0)
{
    ((EMeshEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EThoughtBubbleEntity::SetupDefaultCollision()
int EThoughtBubbleEntity::SetupDefaultCollision()
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    float v5;

    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    *(S12 *)&v11 = *(S12 *)&v28;
    v5 = 5e+01f;
    v39 = *(int *)(g_78bc20 + 0x818c);
    v45 = m_10;
    *(int *)(v45 + 252) = v39;
    *(float *)(v45 + 0x100) = 3.0f;
    v59 = m_10;
    ((EPhysics *)v59)->SetFlag(1, 0);
    v70 = m_10;
    ((EPhysics *)v70)->SetFlag(2, 0);
    v83 = m_10;
    return ((EPhysics *)v83)->SetCollision((const ESphere *)&v11, 1);
}

// EThoughtBubbleEntity::InitEntity(EDomain*)
bool EThoughtBubbleEntity::InitEntity(EDomain *domain)
{
    int v91;
    double v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    S8 v26;
    float v21;
    int v11;
    int v5;

    ((EMeshEntity *)this)->InitEntity(domain);
    m_154 = 1.0f;
    m_158 = 1.0f;
    m_15c = 0.0f;
    *(S12 *)((int)this + 0x12c) = g_7952b8_v3;
    *(S12 *)((int)this + 0x144) = *(S12 *)((int)this + 0x12c);
    *(S12 *)((int)this + 0x138) = *(S12 *)((int)this + 0x144);
    m_150 = 0.0f;
    v70 = m_20;
    ((EEntity *)this)->AttachScript("ThoughtBubble", v70, 0, 0, 1, 1);
    ((V27_isi *)this)->Call("characters/thoughtbubble.plb", 1);
    ((EMeshEntity *)this)->SetActionTable("anims/Thought_Bubble/ThoughtBubble.asd", 1, 3);
    ((EPhysics *)m_10)->SetFlag(2, 0);
    ((EPhysics *)m_10)->SetFlag(1, 0);
    ((EPhysics *)m_10)->SetFlag(8, 0);
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    *(S12 *)&v28 = *(S12 *)&v59;
    v21 = 5e+01f;
    *(S16 *)(m_10 + (K(0) << 4) + 0x140) = *(S16 *)&v28;
    m_110 = CreateRollEmitter();
    ((EEntity *)m_110)->AttachToParent((EEntity *)this, 0, 0);
    m_114 = CreateSpiroEmitter();
    ((EEntity *)m_114)->AttachToParent((EEntity *)this, 0, 0);
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        ((int *)((int)this + 0x118))[v11] = CreateSubcloudEmitter(v11);
        ((EEntity *)((int *)((int)this + 0x118))[v11])->AttachToParent((EEntity *)this, 0, 0);
    }
    m_124 = CreateJumpEmitter();
    ((EEntity *)m_124)->AttachToParent((EEntity *)this, 0, 0);
    v5 = m_c;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableValueAsId((const EScriptObject *)v5, "rollEmitter", m_110);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableValueAsId((const EScriptObject *)v5, "jumpEmitter", m_124);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableValueAsId((const EScriptObject *)v5, "spiroEmitter", m_114);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableValueAsId((const EScriptObject *)v5, "subEmitter0", m_118);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableValueAsId((const EScriptObject *)v5, "subEmitter1", m_11c);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableValueAsId((const EScriptObject *)v5, "subEmitter2", m_120);
    m_190 = 9e+01f;
    m_17c = 0;
    m_17d = 0;
    v83 = *(double *)(g_78bc20 + 0x150);
    m_178 = v83;
    v91 = (int)this + 0x160;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)(v91 + 8) = 0.0f;
    return ResetThoughtBubble();
}

// EThoughtBubbleEntity::InternalDelayedDelete()
int EThoughtBubbleEntity::InternalDelayedDelete()
{
    int v5;

    ((EEntity *)this)->InternalDelayedDelete();
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_110));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_114));
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(((int *)((int)this + 0x118))[v5]));
    }
    return ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_124));
}

// EThoughtBubbleEntity::CleanupReferences()
void EThoughtBubbleEntity::CleanupReferences()
{
    int v5;

    ((EMeshEntity *)this)->CleanupReferences();
    if (m_110 != 0 && Bool((int)((*(int *)(m_110 + 100) & 3) != 0))) {
        m_110 = 0;
    }
    if (m_114 != 0 && Bool((int)((*(int *)(m_114 + 100) & 3) != 0))) {
        m_114 = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x118))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 0x118))[v5] + 100) & 3) != 0))) {
            ((int *)((int)this + 0x118))[v5] = 0;
        }
    }
    if (m_124 != 0 && Bool((int)((*(int *)(m_124 + 100) & 3) != 0))) {
        m_124 = 0;
    }
    if (m_128 != 0 && Bool((int)((*(int *)(m_128 + 100) & 3) != 0))) {
        m_128 = 0;
    }
}

// EThoughtBubbleEntity::ResetThoughtBubble()
bool EThoughtBubbleEntity::ResetThoughtBubble()
{
    int v11;
    int v5;

    v5 = m_a8;
    ((EMesh *)v5)->SetMaterialFlagRecursive(0x2000, 1, 0);
    v11 = m_a8;
    ((EMesh *)v11)->SetMaterialFlagRecursive(16, 0, 0);
    ((EMeshEntity *)this)->SetGlare(0.4f, 0.0f);
    ((EMeshEntity *)this)->SetTexCoordTransVel(*(const EVec2 *)&g_7952b0_c);
    ((EEntity *)this)->SetEntityFlag(1, 0);
    return ((EMeshEntity *)this)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
}

// EThoughtBubbleEntity::SetTrail(EBallTrailEntity*)
void EThoughtBubbleEntity::SetTrail(EBallTrailEntity *ballTrailEntity)
{
    m_128 = (int)ballTrailEntity;
    if (m_128 != 0) {
        ((EBallTrailEntity *)m_128)->SetOwner((EThoughtBubbleEntity *)this);
    }
}

// EThoughtBubbleEntity::EnableTrail(bool)
void EThoughtBubbleEntity::EnableTrail(bool a0)
{
    if (m_128 != 0) {
        ((EBallTrailEntity *)m_128)->SetEnabled(a0);
    }
}

// EThoughtBubbleEntity::onActionChanged()
void EThoughtBubbleEntity::onActionChanged()
{
    int v7;
    int v236;
    int v232;
    int v227;
    unsigned char v223;
    unsigned char v198;
    int v194;
    unsigned char v190;
    unsigned char v148;
    int v144;
    int v140;
    double v106;
    int v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    A64 v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S16 v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S16 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    S16 v5;

    *(int *)((int)&v5 + 12) = *(int *)(g_78bc20 + 0x818c);
    *(int *)((int)&v5 + 8) = *(int *)((int)&v5 + 12);
    if (*(int *)((int)&v5 + 8) != 0) {
        (*(int *)&v5) = *(int *)((int)&v5 + 4);
        (*(int *)&v5) = *(int *)(*(int *)((int)&v5 + 8) + 16);
    } else {
        (*(int *)&v5) = 0;
    }
    v11 = (*(int *)&v5);
    v21 = m_10;
    v26 = 0;
    if (m_b4 == g_77ea40 || (m_b4 == g_77ea3c && m_b0 != g_77ea40)) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f4), 0, 0);
    } else {
        if (m_b4 == g_77ea5c) {
            v28 = m_a8;
            v39 = v28 + 148;
            ((Bits8<3, 1> *)&*(unsigned char *)v39)->v = 0;
            v26 = 0;
            v45 = m_c;
            EScriptObject::CallMethodf(v45, "onBubbleUpdate", "fi", m_150, 0);
        } else {
            if (m_b4 == g_77ea80 || m_b4 == g_77ea84 || m_b4 == g_77ea7c) {
                v59 = m_a8;
                *(int *)((int)&v70 + 12) = v59 + 148;
                ((Bits8<3, 1> *)&*(unsigned char *)*(int *)((int)&v70 + 12))->v = 0;
                v26 = 0;
            } else {
                if (m_b4 == g_77ea48) {
                    *(int *)((int)&v70 + 8) = m_a8;
                    *(int *)((int)&v70 + 4) = *(int *)(*(int *)(*(int *)((int)&v70 + 8) + 92) + (K(0) << 2)) + 36;
                    *(int *)((int)&v83 + 8) = *(int *)((int)&v70 + 4);
                    if (!K(0)) {
                        (*(int *)&v83) = *(int *)((int)&v83 + 4);
                        (*(int *)&v83) = *(int *)(*(int *)((int)&v83 + 8) + 16);
                    } else {
                        (*(int *)&v83) = v91;
                        (*(int *)&v83) = *(int *)(*(int *)((int)&v83 + 8) + 20);
                    }
                    (*(int *)&v70) = (*(int *)&v83);
                    for (; Bool((int)((*(int *)&v70) != 0)); v92 = (int)&v70, v93 = *(int *)((int)&v83 + 8), *(int *)((int)&v94 + 12) = *(int *)v92, *(int *)v92 = *(int *)*(int *)v92) {
                        (*(float *)&v94) = 0.0f;
                        *(float *)((int)&v94 + 4) = 5e+01f;
                        *(float *)((int)&v94 + 8) = 0.0f;
                        v113 = *(int *)((*(int *)&v70) + 8);
                        ((Unk *)v113)->Func_00494c10();
                        ((Unk *)(v113 + 20))->Func_004130b0((int)&v94);
                        ((Bits8<1, 1> *)&*(unsigned char *)(v113 + 15))->v = 1;
                    }
                }
            }
        }
    }
    if (m_b0 == g_77ea5c) {
        v117 = m_a8;
        v153 = v117 + 148;
        ((Bits8<3, 1> *)&*(unsigned char *)v153)->v = 1;
        v26 = 1;
    } else {
        if (m_b0 == g_77ea80 || m_b0 == g_77ea84 || m_b0 == g_77ea7c) {
            v157 = m_a8;
            v8 = v157 + 148;
            ((Bits8<3, 1> *)&*(unsigned char *)v8)->v = 1;
            v26 = 1;
        } else {
            if (m_b0 == g_77ea74) {
                ((EPhysics *)v21)->SetFlag(1, 0);
                ((EEntity *)this)->SetEntityFlag(1, 1);
                memcpy((void *)&v19, (void *)&g_7933e0_c, 64);
                *(S12 *)&v19 = *(S12 *)(v11 + 212);
                *(S12 *)&v24 = *(S12 *)(v11 + 104);
                *(S12 *)((int)&v19 + 16) = *(S12 *)((Unk *)&v24)->Func_00401dc0((int)&v38, ((Unk *)(v11 + 224))->Func_00401e80((int)&v34, 1e+03f));
                *(S12 *)((int)&v19 + 32) = *(S12 *)(v11 + 200);
                ((Unk *)&v19)->Func_00693100();
                *(S12 *)&v43 = *(S12 *)(v11 + 104);
                ((Unk *)&v43)->Func_00401e80((int)&v80, 0.1f);
                *(S12 *)&v85 = *(S12 *)(v11 + 64);
                v102 = ((Unk *)&v85)->Func_00401dc0((int)&v96, (int)&v80);
                (*(float *)((int)&v19 + 48)) = *(float *)v102;
                *(float *)((int)((int)&v19 + 48) + 4) = *(float *)(v102 + 4);
                *(float *)((int)((int)&v19 + 48) + 8) = *(float *)(v102 + 8);
                ((EPhysics *)v21)->SetAbsTrans(*(const EMat4 *)&v19, 11);
                v106 = *(double *)(g_78bc20 + 0x150);
                m_180 = v106;
            } else {
                if (m_b0 == g_77ea3c) {
                    SetThinking(0);
                    ((EEntity *)this)->SetEntityFlag(1, 1);
                    ((EPhysics *)v21)->SetAbsTrans(*(const EMat4 *)(v11 + 16), 11);
                    ((EPhysics *)v21)->SetFlag(1, 0);
                    v140 = *(int *)(g_78bc20 + 0x198);
                    ((V11_iiii *)v140)->Call(*(int *)(g_78bc20 + 0x83d8), 0, 0);
                    ((V11_iiii *)v140)->Call(*(int *)(g_78bc20 + 0x83f4), 0, 0);
                    ((V11_iiii *)v140)->Call(*(int *)(g_78bc20 + 0x83fc), 0, 0);
                }
            }
        }
    }
    EnableTrail(v26);
    if (m_b0 != g_77ea3c && m_b0 != g_77ea5c && m_b0 != g_77ea40 && m_b0 != g_77ea48 && m_b0 != g_77ea4c && m_b0 != g_77ea50 && m_b0 != g_77ea58 && m_b0 != g_77ea7c && m_b0 != g_77ea80 && m_b0 != g_77ea84) {
        v144 = 0;
    } else {
        v144 = 1;
    }
    v148 = (unsigned char)v144;
    v190 = (int)(m_b0 == g_77ea74);
    if (m_b4 != g_77ea3c && m_b4 != g_77ea5c && m_b4 != g_77ea40 && m_b4 != g_77ea48 && m_b4 != g_77ea4c && m_b4 != g_77ea50 && m_b4 != g_77ea58 && m_b4 != g_77ea7c && m_b4 != g_77ea80 && m_b4 != g_77ea84) {
        v194 = 0;
    } else {
        v194 = 1;
    }
    v198 = (unsigned char)v194;
    v223 = (int)(m_b4 == g_77ea74);
    if (v148 || v190) {
        Func_0060eb50();  // EThoughtBubbleEntity::EnableLight()
    } else {
        m_17d = 1;
    }
    if (v148 && !v198) {
        v227 = m_c;
        EScriptObject::CallMethodf(v227, "onRollStart", 0);
    } else {
        if (v198 && !v148) {
            v232 = m_c;
            EScriptObject::CallMethodf(v232, "onRollEnd", 0);
        }
    }
    if (v190 && !v223) {
        v236 = m_c;
        EScriptObject::CallMethodf(v236, "onDoubleJumpStart", 0);
    } else {
        if (v223 && !v190) {
            v7 = m_c;
            EScriptObject::CallMethodf(v7, "onDoubleJumpEnd", 0);
        }
    }
    if (m_b4 == g_77ea38) {
        ((V28_i *)m_114)->Call();
    }
}

// EThoughtBubbleEntity::ProcessFrame(float)
void EThoughtBubbleEntity::ProcessFrame(float a0)
{
    S12 v236;
    int v232;
    int v227;
    S12 v223;
    int v198;
    int v194;
    unsigned char v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    float v85;
    S8 v80;
    int v43;
    S44 v38;
    int v34;
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    S12 v113;
    S12 v94;
    S12 v93;
    int v92;
    S8 v91;
    S12 v83;
    S12 v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = a0 * 0.001f;
    v21 = m_10;
    v8 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v8 + 16);
    v11 = ((GameApp *)g_78bc20)->GetControlHandlerType() == 1;
    v19 = *(int *)(g_78bc20 + 0x818c);
    v24 = *(int *)(v19 + 40);
    if (v24 != *(int *)(g_78bc20 + 0x190)) {
        v34 = *(int *)(g_78bc20 + 0x818c);
        ((V17_if *)K(v34))->Call(a0);
    }
    ((EMeshEntity *)this)->ProcessFrame(a0);
    Func_0060aa70(v26);  // EThoughtBubbleEntity::ProcessFrame_MaybeAttachToPlayer(float)
    if (v26 != 0.0f) {
        ((Unk *)((int)this + 0x12c))->Func_0045aaa0((int)&v45, v26);
        *(S12 *)((int)this + 0x144) = *(S12 *)((Unk *)((Unk *)&v45)->Func_00401e20((int)&v70, (int)this + 0x138))->Func_0045aaa0((int)&v83, v26);
        *(S12 *)((int)this + 0x138) = *(S12 *)&v45;
        v43 = *(int *)(g_78bc20 + 0x818c);
        v59 = ((EMeshEntity *)v43)->GetActionNumber(0);
        if (v59 == g_77e8f4) {
            v39 = ((Unk *)&v45)->Func_004134e0();  // EVec3::Length
            v28 = g_780de0_f;
        } else {
            if (v59 == g_77e8cc) {
                v39 = 0.0f;
                v28 = g_780de4_f;
            } else {
                v39 = 0.0f;
                v28 = g_780de8_f;
            }
        }
        v85 = v26 * v28;
        m_150 = (v39 - m_150) * (K(1.0f) < v85 ? 1.0f : v85) + m_150;
    }
    if (((EMeshEntity *)this)->InAction(g_77ea5c)) {
        v96 = m_c;
        EScriptObject::CallMethodf(v96, "onBubbleUpdate", "fi", m_150, 1);
    } else {
        if (EMeshEntity::InActions((int)this, g_77ea3c, g_77ea40, g_77ea44, g_77ea48, g_77ea4c, g_77ea50, g_77ea5c, g_77ea54, g_77ea74, g_77ea7c, g_77ea80, g_77ea84, 0)) {
            v102 = m_c;
            EScriptObject::CallMethodf(v102, "onBubbleUpdate", "fi", m_150, 0);
        }
    }
    Func_0060a6f0(v26);  // EThoughtBubbleEntity::ProcessFrame_UpdateSquish(float)
    v106 = *(int *)(g_78bc20 + 0x818c);
    v140 = *(int *)(v106 + 16);
    v148 = K(0) >> 5;
    v144 = 1 << (K(0) & 31);
    v190 = (int)((((int *)(v140 + 148))[v148] & v144) != 0);
    if (v190) {
        if (m_17c) {
            m_17c = 0;
            ((V28_i *)m_124)->Call();
        }
        v194 = m_a8;
        *(S12 *)&v92 = *(S12 *)(v194 + 156);
        *(S12 *)((int)this + 0x160) = *(S12 *)&v92;
    } else {
        if (!m_17c) {
            v198 = m_a8;
            *(S12 *)&v93 = *(S12 *)(v198 + 156);
            *(S12 *)((int)this + 0x16c) = *(S12 *)((Unk *)&v93)->Func_00401e20((int)&v94, (int)this + 0x160);
            v227 = *(int *)(g_78bc20 + 0x818c);
            v232 = *(int *)(v227 + 16);
            ((Unk *)((int)this + 0x160))->Func_00413100(Func_004135c0((int)&v113, 3e+01f, v232 + 224));
            m_17c = 1;
            m_178 = KD(*(double *)(g_78bc20 + 0x150));
        }
    }
    Func_0060eea0();  // EThoughtBubbleEntity::ProcessFrame_MoveLight()
    Func_0060f080();  // EThoughtBubbleEntity::ProcessFrame_DimLight()
    if (a0 > 0.0f) {
        ProcessFrame_ParticleFX();
    }
    v157 = 0.0f;
    v153 = 0.0f;
    v117 = 0.0f;
    *(S12 *)((int)this + 0x12c) = *(S12 *)&v157;
}

// EThoughtBubbleEntity::ProcessFrame_UpdateSquish(float)
void EThoughtBubbleEntity::ProcessFrame_UpdateSquish(float a0)
{
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    unsigned char v24;
    int v19;
    int v8;
    float v157;
    float v153;
    int v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    int v59;
    float v45;
    unsigned char v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v59 = *(int *)(g_78bc20 + 0x818c);
    v26 = *(int *)(v59 + 16);
    v39 = (bool)((((GameApp *)g_78bc20)->GetControlHandlerType() == 3 && (v83 = K(8) >> 5, v70 = 1 << (K(8) & 31), v91 = (int)((((int *)(v26 + 148))[v83] & v70) != 0), v91)) && (v93 = K(9) >> 5, v92 = 1 << (K(9) & 31), v94 = (int)((((int *)(v26 + 148))[v93] & v92) != 0), !v94));
    if (!v39) {
        m_158 = 1.0f;
        m_15c = 0.0f;
        return;
    }
    if (a0 == 0.0f) {
        return;
    }
    v113 = *(int *)(g_78bc20 + 0x818c);
    v117 = *(int *)(v113 + 168);
    ((EMesh *)v117)->InvalidateCachedData();
    a0 = a0 < g_70ad00_f ? a0 : 0.033333335f;
    v28 = g_780dec_f;
    v153 = v28;
    __asm { fld v153
    fsqrt
    fstp v153 }
    v157 = v153;
    v21 = v157 * -2.0f * g_780df0_f;
    v19 = K(0) >> 5;
    v8 = 1 << (K(0) & 31);
    v24 = (int)((((int *)(v26 + 148))[v19] & v8) != 0);
    v11 = v24 ? g_780df4_f : g_780df8_f;
    v5 = 1.0f;
    v45 = (1.0f - m_158) * v28 + m_15c * v21;
    v45 = ((EVec3 *)(v26 + 224))->Dot(*(const EVec3 *)((int)this + 0x144)) * v11 + v45;
    v34 = -g_704040_f;
    if (v45 > v34) {
        v38 = v45;
    } else {
        v38 = v34;
    }
    v45 = v38 < g_704040_f ? v38 : 5e+02f;
    m_158 = m_15c * a0 + v45 * 0.5f * a0 * a0 + m_158;
    v43 = m_158;
    if (v43 > g_708a30_f) {
        v80 = 1.1f;
        goto L_60a9d7;
    }
    if (v43 < g_7036d0_f) {
        v80 = 0.2f;
        goto L_60a9d7;
    }
    v80 = v43;
    L_60a9d7:;
    m_158 = v80;
    m_15c = v45 * a0 + m_15c;
    v102 = m_15c;
    v85 = -g_703d00_f;
    if (v102 > v85) {
        v96 = v102;
    } else {
        v96 = v85;
    }
    m_15c = v96 < g_703d00_f ? v96 : 1e+01f;
}

// EThoughtBubbleEntity::ProcessFrame_MaybeAttachToPlayer(float)
void EThoughtBubbleEntity::ProcessFrame_MaybeAttachToPlayer(float a0)
{
    A64 v185;
    A64 v181;
    A64 v137;
    A64 v133;
    S16 v31;
    S16 v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    S12 v198;
    S12 v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    A64 v8;
    S12 v157;
    S16 v153;
    A64 v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = v5;
    v21 = m_10;
    v26 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v26 + 16);
    v39 = ((GameApp *)g_78bc20)->GetControlHandlerType() == 1;
    if ((((GameApp *)g_78bc20)->GetControlHandlerType() == 3 && (v45 = K(8) >> 5, v59 = 1 << (K(8) & 31), v70 = (int)((((int *)(v28 + 148))[v45] & v59) != 0), v70)) && (v83 = K(9) >> 5, v91 = 1 << (K(9) & 31), v92 = (int)((((int *)(v28 + 148))[v83] & v91) != 0), !v92)) {
        v93 = 1;
    } else {
        v93 = 0;
    }
    v94 = v93;
    if (*(int *)(v21 + 184) != 0) {
        v113 = *(int *)(*(int *)(v21 + 184) + 64);
    } else {
        v113 = 0;
    }
    if (v113 != 0) {
        return;
    }
    if (((EMeshEntity *)v11)->InAction(g_77e8e8)) {
        memcpy((void *)&v117, (void *)&g_7933e0_c, 64);
        ((V28_ii *)v11)->Call((int)&v117);
        *(float *)((int)&v153 + 12) = -g_713ea4_f;
        (*(float *)&v153) = 0.0f;
        *(float *)((int)&v153 + 4) = *(float *)((int)&v153 + 12);
        *(float *)((int)&v153 + 8) = 0.0f;
        ((Unk *)&v117)->Func_004137f0((int)&v157, (int)&v153);
        ((Unk *)((int)&v117 + 48))->Func_004130b0((int)&v157);
        ((EPhysics *)v21)->SetAbsTrans(*(const EMat4 *)&v117, 11);
        m_154 = 1.0f;
        return;
    }
    if (EMeshEntity::InActions(v11, g_77e9dc, g_77e8ec, 0)) {
        memcpy((void *)&v8, (void *)&g_7933e0_c, 64);
        ((V28_ii *)v11)->Call((int)&v8);
        ((EPhysics *)v21)->SetAbsTrans(*(const EMat4 *)&v8, 11);
        m_154 = 1.0f;
        return;
    }
    if (v39 || ((EMeshEntity *)this)->InAction(g_77ea30)) {
        *(S12 *)&v19 = *(S12 *)(v28 + 64);
        ((EPhysics *)v21)->SetAbsPosition((int)&v19, 1);
        return;
    }
    if (((EMeshEntity *)this)->InAction(g_77ea48)) {
        ((EPhysics *)v21)->SetAbsTrans(*(const EMat4 *)(v28 + 16), 11);
        m_154 = 1.0f;
        return;
    }
    if (EMeshEntity::InActions((int)this, g_77ea5c, g_77ea7c, g_77ea80, g_77ea84, 0)) {
        *(S12 *)&v24 = *(S12 *)(v28 + 64);
        ((Unk *)&v24)->Func_00401e20((int)&v38, Func_004135c0((int)&v34, 5e+01f, v28 + 224));
        ((EPhysics *)v21)->SetAbsPosition((int)&v38, 1);
        if (a0 != 0.0f) {
            if (K(0)) {
                v43 = 1.0f - m_154;
                v80 = a0 * 0.5f;
                v85 = -v80;
                if (v43 > v85) {
                    v96 = v43;
                } else {
                    v96 = v85;
                }
                if (v96 < v80) {
                    v102 = v96;
                } else {
                    v102 = v80;
                }
                m_154 = m_154 + v102;
            } else {
                if (v94) {
                    v106 = g_713eac_f - (float)(m_154);
                    v140 = a0 * 0.5f;
                    v144 = -v140;
                    if (v106 > v144) {
                        v148 = v106;
                    } else {
                        v148 = v144;
                    }
                    if (v148 < v140) {
                        v190 = v148;
                    } else {
                        v190 = v140;
                    }
                    m_154 = m_154 + v190;
                } else {
                    m_154 = 1.0f;
                }
            }
        }
        if (a0 != 0.0f && ((EMeshEntity *)this)->InAction(g_77ea5c)) {
            *(S12 *)&v194 = *(S12 *)((int)this + 0x12c);
            ((EVec3 *)(v28 + 0x118))->Cross((int)&v198, (int)&v194);
            v227 = NormalizeAngle((float)(K((float)(((Unk *)&v198)->Func_00413310() / K(5e+01f) * g_78cff0_f))));  // EVec3::Normalize
            v232 = -g_7046a0_f;
            if (v227 > v232) {
                v236 = v227;
            } else {
                v236 = v232;
            }
            if (v236 < g_7046a0_f) {
                v7 = v236;
            } else {
                v7 = 6e+01f;
            }
            v12 = v7;
            (*(float *)&v25) = (*(float *)&v198);
            *(float *)((int)&v25 + 4) = *(float *)((int)&v198 + 4);
            *(float *)((int)&v25 + 8) = *(float *)((int)&v198 + 8);
            *(float *)((int)&v25 + 12) = v12;
            ((Unk *)&v31)->Func_0069f650((int)&v25);
            ((EMat4 *)(v21 + 16))->GetRotation((int)&v133);
            ((Unk *)K(((Unk *)&v31)->Func_0069f3b0((int)&v137)))->Func_00433e50((int)&v181, (int)&v133);
            ((EPhysics *)v21)->SetAbsRotation_0046f400((int)&v181, 0);
            return;
        }
        ((EMat4 *)(Slot(*(int *)(v11 + 16)) + 16))->GetRotation((int)&v185);
        ((EPhysics *)v21)->SetAbsRotation_0046f400((int)&v185, 0);
    }
}

// EThoughtBubbleEntity::CreateRollEmitter()
int EThoughtBubbleEntity::CreateRollEmitter()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_34;
    v26 = ((int (*)(int, const char *))g_786c70)(v11, "Thought_Bubble_Roll");
    *(int *)(v26 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v26)->Call(v11);
    v21 = v26;
    v5 = v21;
    ((V26_ii *)v5)->Call(0x1194);
    ((V27_i *)v5)->Call();
    ((EParticleEmitterEntity *)v5)->SetConeAngle(0.0f, 0.0f);
    *(float *)(v5 + 208) = 0.0f;
    *(float *)(v5 + 212) = 0.0f;
    ((EParticleEmitterEntity *)v5)->SetParticleStartSize(25.0f, 25.0f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.15f;
    *(float *)(v5 + 0x104) = 0.15f;
    ((EParticleEmitterEntity *)v5)->killAllParticles();
    *(float *)(v5 + 0x1a0) = 0.01f;
    *(float *)(v5 + 0x1a4) = 0.01f;
    ((EParticleEmitterEntity *)v5)->SetMaxStartOffset(0.0f);
    ((EParticleEmitterEntity *)v5)->SetStartColor(1.0f, 1.0f, 1.0f, 0.25f);
    *(float *)(v5 + 0x1b4) = 0.125f;
    *(float *)(v5 + 0x1b8) = 0.25f;
    v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v28;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    ((EParticleEmitterEntity *)v5)->SetActive(0);
    v39 = *(int *)(v5 + 32);
    ((EEntity *)v5)->AttachScript("ParticleEmitter", v39, 0, 0, 0, 1);
    return v5;
}

// EThoughtBubbleEntity::CreateSpiroEmitter()
int EThoughtBubbleEntity::CreateSpiroEmitter()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_34;
    v26 = ((int (*)(int, const char *))g_786c70)(v11, "Thought_Cloud");
    *(int *)(v26 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v26)->Call(v11);
    v21 = v26;
    v5 = v21;
    *(float *)(v5 + 0x1b4) = 0.05f;
    *(float *)(v5 + 0x1b8) = 0.25f;
    *(float *)(v5 + 0x1a0) = 0.01f;
    *(float *)(v5 + 0x1a4) = 0.01f;
    ((V26_ii *)v5)->Call(0x960);
    ((V27_i *)v5)->Call();
    ((EParticleEmitterEntity *)v5)->SetConeAngle((float)(g_713ec8_f / 4.0f), (float)(g_713ec8_f * 3.0f / 4.0f));
    *(float *)(v5 + 208) = 1.0f;
    *(float *)(v5 + 212) = 1e+01f;
    ((EParticleEmitterEntity *)v5)->SetParticleStartSize(6e+01f, 6e+01f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.33333334f;
    *(float *)(v5 + 0x104) = 0.33333334f;
    ((EParticleEmitterEntity *)v5)->killAllParticles();
    ((EParticleEmitterEntity *)v5)->SetMaxStartOffset(2e+01f);
    ((EParticleEmitterEntity *)v5)->SetStartColor(1.0f, 1.0f, 1.0f, 0.25f);
    *(float *)(v5 + 0x1c8) = 4e+01f;
    v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v28;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x40000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x400000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    ((EParticleEmitterEntity *)v5)->SetActive(0);
    v39 = *(int *)(v5 + 32);
    ((EEntity *)v5)->AttachScript("ParticleEmitter", v39, 0, 0, 0, 1);
    return v5;
}

// EThoughtBubbleEntity::CreateSubcloudEmitter(int)
int EThoughtBubbleEntity::CreateSubcloudEmitter(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S64 v21;
    int v11;
    int v5;

    _snprintf((char *)(int)&v21, 63, "Thought_SubCloud_%d", a0);
    *(char *)((char *)&v21 + 63) = 0;
    v26 = m_34;
    v39 = ((int (*)(int, int))g_786c88)(v26, (int)&v21);
    *(int *)(v39 + 28) = (int)&g_786c78_c;
    ((V0_ii *)v39)->Call(v26);
    v28 = v39;
    v5 = v28;
    *(float *)(v5 + 0x1a0) = 1.0f;
    *(float *)(v5 + 0x1a4) = 1.0f;
    ((V26_ii *)v5)->Call(100);
    ((V27_i *)v5)->Call();
    ((EParticleEmitterEntity *)v5)->SetConeAngle((float)(g_713ec8_f / 4.0f), (float)(g_713ec8_f * 3.0f / 4.0f));
    *(float *)(v5 + 208) = 1.0f;
    *(float *)(v5 + 212) = 1e+01f;
    ((EParticleEmitterEntity *)v5)->SetParticleStartSize(45.0f, 45.0f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.33333334f;
    *(float *)(v5 + 0x104) = 0.33333334f;
    ((EParticleEmitterEntity *)v5)->killAllParticles();
    ((EParticleEmitterEntity *)v5)->SetMaxStartOffset(2e+01f);
    ((EParticleEmitterEntity *)v5)->SetStartColor(1.0f, 1.0f, 1.0f, 0.25f);
    v45 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v45;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x40000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x400000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    ((EParticleEmitterEntity *)v5)->SetActive(0);
    v59 = *(int *)(v5 + 32);
    ((EEntity *)v5)->AttachScript("ParticleEmitter", v59, 0, 0, 0, 1);
    return v5;
}

// EThoughtBubbleEntity::CreateJumpEmitter()
int EThoughtBubbleEntity::CreateJumpEmitter()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_34;
    v26 = ((int (*)(int, const char *))g_786c70)(v11, "Thought_Bubble_Spring");
    *(int *)(v26 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v26)->Call(v11);
    v21 = v26;
    v5 = v21;
    ((V26_ii *)v5)->Call(0x7d0);
    ((V27_i *)v5)->Call();
    ((EParticleEmitterEntity *)v5)->SetConeAngle((float)(g_713ec8_f / 4.0f), (float)(g_713ec8_f * 3.0f / 4.0f));
    *(float *)(v5 + 208) = 1.0f;
    *(float *)(v5 + 212) = 1e+01f;
    ((EParticleEmitterEntity *)v5)->SetParticleStartSize(2e+01f, 2e+01f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.1f;
    *(float *)(v5 + 0x104) = 0.1f;
    ((EParticleEmitterEntity *)v5)->killAllParticles();
    ((EParticleEmitterEntity *)v5)->SetMaxStartOffset(2e+01f);
    ((EParticleEmitterEntity *)v5)->SetStartColor(1.0f, 1.0f, 1.0f, 1.0f);
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v28;
    ((EParticleEmitterEntity *)v5)->SetActive(0);
    v39 = *(int *)(v5 + 32);
    ((EEntity *)v5)->AttachScript("ParticleEmitter", v39, 0, 0, 0, 1);
    return v5;
}

// EThoughtBubbleEntity::RenderSpringyCircle()
void EThoughtBubbleEntity::RenderSpringyCircle()
{
}

// EThoughtBubbleEntity::RequestRender()
int EThoughtBubbleEntity::RequestRender()
{
    return ((EMeshEntity *)this)->RequestRender();
}

// EThoughtBubbleEntity::RenderThoughtCloud()
void EThoughtBubbleEntity::RenderThoughtCloud()
{
    int v46;
    A64 v209;
    A64 v205;
    float v201;
    int v176;
    A64 v172;
    A64 v167;
    float v163;
    int v127;
    A64 v123;
    A64 v88;
    float v52;
    S12 v216;
    int v212;
    A64 v189;
    A64 v185;
    float v181;
    int v137;
    A64 v133;
    A64 v31;
    float v25;
    int v12;
    A64 v7;
    A64 v236;
    float v232;
    S12 v227;
    int v223;
    A64 v198;
    A64 v194;
    float v190;
    int v148;
    A64 v144;
    A64 v140;
    float v106;
    int v102;
    A64 v96;
    A64 v85;
    float v80;
    S16 v43;
    int v38;
    A64 v34;
    A64 v24;
    float v19;
    int v8;
    A64 v157;
    A64 v153;
    float v117;
    int v113;
    A64 v94;
    A64 v93;
    float v92;
    S12 v91;
    S16 v83;
    int v70;
    int v59;
    S12 v45;
    int v39;
    A64 v28;
    S12 v26;
    int v21;
    S16 v11;
    int v5;

    (*(float *)&v11) = 1.0f;
    *(float *)((int)&v11 + 4) = 1.0f;
    *(float *)((int)&v11 + 8) = 1.0f;
    *(float *)((int)&v11 + 12) = 0.25f;
    v21 = ((EMesh *)m_a8)->FindJoint("bubbleJA_1");
    ((Unk *)m_a8)->Func_00438e00((int)&v26, "bubbleJA_1");
    Func_00691e00((int)&v28, (int)&v26);
    v39 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    *(S12 *)&v45 = *(S12 *)(v39 + 8);
    v59 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v70 = v59 + 32;
    (*(float *)&v83) = *(float *)v70;
    *(float *)((int)&v83 + 4) = *(float *)(v70 + 4);
    *(float *)((int)&v83 + 8) = *(float *)(v70 + 8);
    *(float *)((int)&v83 + 12) = *(float *)(v70 + 12);
    ((EQuat *)&v83)->ToEuler((int)&v91);
    v92 = *(float *)((int)&v91 + 8);
    if (v92 != 0.0f) {
        v113 = ((Unk *)&v28)->Func_00433e50((int)&v94, Func_00692220((int)&v93, v92));
        memcpy((void *)&v28, (void *)v113, 64);
    }
    v117 = *(float *)((int)&v91 + 4);
    if (v117 != 0.0f) {
        v8 = ((Unk *)&v28)->Func_00433e50((int)&v157, Func_00692140((int)&v153, v117));
        memcpy((void *)&v28, (void *)v8, 64);
    }
    v19 = (*(float *)&v91);
    if (v19 != 0.0f) {
        v38 = ((Unk *)&v28)->Func_00433e50((int)&v34, Func_00692060((int)&v24, v19));
        memcpy((void *)&v28, (void *)v38, 64);
    }
    *(float *)((int)&v43 + 12) = 1.0f;
    if (v21 != 0) {
        *(float *)((int)&v43 + 12) = *(float *)(v21 + 144);
    }
    ((V28_i *)m_110)->Call();
    ((Unk *)&v28)->Func_0043c020(*(float *)((int)&v43 + 12), *(float *)((int)&v43 + 12), *(float *)((int)&v43 + 12));
    ((Unk *)m_114)->Func_0049cc80((int)&v28, 5e+01f, 3e+01f, (int)&v11, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
    if (v21 != 0) {
        ((Unk *)m_a8)->Func_00438e00((int)&v43, "bubbleJB_1");
        memcpy((void *)&v28, (void *)&g_7933e0_c, 64);
        ((Unk *)&v28)->Func_0047e110((*(float *)&v43), *(float *)((int)&v43 + 4), *(float *)((int)&v43 + 8));
        v80 = *(float *)((int)&v91 + 8);
        if (v80 != 0.0f) {
            v102 = ((Unk *)&v28)->Func_00433e50((int)&v96, Func_00692220((int)&v85, v80));
            memcpy((void *)&v28, (void *)v102, 64);
        }
        v106 = *(float *)((int)&v91 + 4);
        if (v106 != 0.0f) {
            v148 = ((Unk *)&v28)->Func_00433e50((int)&v144, Func_00692140((int)&v140, v106));
            memcpy((void *)&v28, (void *)v148, 64);
        }
        v190 = (*(float *)&v91);
        if (v190 != 0.0f) {
            v223 = ((Unk *)&v28)->Func_00433e50((int)&v198, Func_00692060((int)&v194, v190));
            memcpy((void *)&v28, (void *)v223, 64);
        }
        ((V38_iifi *)m_118)->Call((int)&v28, 12.0f, (int)&v11);
        *(S12 *)&v43 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v227, "bubbleJC_1");
        memcpy((void *)&v28, (void *)&g_7933e0_c, 64);
        ((Unk *)&v28)->Func_0047e110((*(float *)&v43), *(float *)((int)&v43 + 4), *(float *)((int)&v43 + 8));
        v232 = *(float *)((int)&v91 + 8);
        if (v232 != 0.0f) {
            v12 = ((Unk *)&v28)->Func_00433e50((int)&v7, Func_00692220((int)&v236, v232));
            memcpy((void *)&v28, (void *)v12, 64);
        }
        v25 = *(float *)((int)&v91 + 4);
        if (v25 != 0.0f) {
            v137 = ((Unk *)&v28)->Func_00433e50((int)&v133, Func_00692140((int)&v31, v25));
            memcpy((void *)&v28, (void *)v137, 64);
        }
        v181 = (*(float *)&v91);
        if (v181 != 0.0f) {
            v212 = ((Unk *)&v28)->Func_00433e50((int)&v189, Func_00692060((int)&v185, v181));
            memcpy((void *)&v28, (void *)v212, 64);
        }
        ((V38_iifi *)m_11c)->Call((int)&v28, 8.0f, (int)&v11);
        *(S12 *)&v43 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v216, "bubbleJD_1");
        memcpy((void *)&v28, (void *)&g_7933e0_c, 64);
        ((Unk *)&v28)->Func_0047e110((*(float *)&v43), *(float *)((int)&v43 + 4), *(float *)((int)&v43 + 8));
        v52 = *(float *)((int)&v91 + 8);
        if (v52 != 0.0f) {
            v127 = ((Unk *)&v28)->Func_00433e50((int)&v123, Func_00692220((int)&v88, v52));
            memcpy((void *)&v28, (void *)v127, 64);
        }
        v163 = *(float *)((int)&v91 + 4);
        if (v163 != 0.0f) {
            v176 = ((Unk *)&v28)->Func_00433e50((int)&v172, Func_00692140((int)&v167, v163));
            memcpy((void *)&v28, (void *)v176, 64);
        }
        v201 = (*(float *)&v91);
        if (v201 != 0.0f) {
            v46 = ((Unk *)&v28)->Func_00433e50((int)&v209, Func_00692060((int)&v205, v201));
            memcpy((void *)&v28, (void *)v46, 64);
        }
        ((V38_iifi *)m_120)->Call((int)&v28, 4.0f, (int)&v11);
    }
}

// EThoughtBubbleEntity::RenderDoubleJump(float)
void EThoughtBubbleEntity::RenderDoubleJump(float a0)
{
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    double v91;
    int v83;
    int v70;
    A64 v59;
    A64 v45;
    A64 v39;
    A64 v28;
    int v26;
    A64 v21;
    S12 v11;
    S16 v5;

    (*(float *)&v5) = 1.0f;
    *(float *)((int)&v5 + 4) = 1.0f;
    *(float *)((int)&v5 + 8) = 1.0f;
    *(float *)((int)&v5 + 12) = 0.25f;
    Func_00691e00((int)&v21, ((Unk *)m_a8)->Func_00438e00((int)&v11, "bubbleJA_1"));
    v26 = m_10;
    ((EMat4 *)(v26 + 16))->GetRotation((int)&v28);
    ((Unk *)&v21)->Func_00433e50((int)&v39, (int)&v28);
    if (g_703d14_f != 0.0f) {
        v70 = ((Unk *)&v39)->Func_00433e50((int)&v59, Func_00692060((int)&v45, 9e+01f));
        memcpy((void *)&v39, (void *)v70, 64);
    }
    ((V28_i *)m_110)->Call();
    v91 = *(double *)(g_78bc20 + 0x150);
    v92 = v91;
    v93 = (1.0f + (v92 - m_180) * 7.5f) * a0;
    v94 = v93;
    v113 = 4;
    v117 = 0;
    ((EParticleEmitterEntity *)m_110)->SetParticleStartSize(25.0f, 25.0f);
    while (v94 > 0.0f && v117 < v113) {
        if (v94 < 45.0f) {
            *(float *)((int)&v5 + 12) = v94 / 45.0f;
        } else {
            *(float *)((int)&v5 + 12) = (1.0f - (v94 - 45.0f) / 205.0f) * 0.25f;
        }
        if (*(float *)((int)&v5 + 12) > 0.0f) {
            ((Unk *)m_110)->Func_0049d8f0((int)&v39, v94, v94, (int)&v5, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
        }
        v94 = v94 - 6e+01f;
        v117 = v117 + 1;
    }
}

// EThoughtBubbleEntity::RenderPsiFloat(float)
int EThoughtBubbleEntity::RenderPsiFloat(float a0)
{
    A64 v106;
    A64 v102;
    A64 v96;
    A64 v85;
    A64 v80;
    S12 v43;
    A64 v38;
    A64 v34;
    A64 v24;
    A64 v19;
    A64 v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    double v91;
    float v83;
    int v70;
    A64 v59;
    A64 v45;
    A64 v39;
    A64 v28;
    int v26;
    A64 v21;
    S12 v11;
    S16 v5;

    (*(float *)&v5) = 1.0f;
    *(float *)((int)&v5 + 4) = 1.0f;
    *(float *)((int)&v5 + 8) = 1.0f;
    *(float *)((int)&v5 + 12) = 0.25f;
    Func_00691e00((int)&v21, ((Unk *)m_a8)->Func_00438e00((int)&v11, "bubbleJA_1"));
    v26 = m_10;
    ((EMat4 *)(v26 + 16))->GetRotation((int)&v28);
    ((Unk *)&v21)->Func_00433e50((int)&v39, (int)&v28);
    if (g_703d14_f != 0.0f) {
        v70 = ((Unk *)&v39)->Func_00433e50((int)&v59, Func_00692060((int)&v45, 9e+01f));
        memcpy((void *)&v39, (void *)v70, 64);
    }
    ((EParticleEmitterEntity *)m_110)->SetParticleStartSize(15.0f, 15.0f);
    v83 = -a0 / 4.0f;
    v93 = (double)(SlotF(a0 / 4.0f) - v83) * (float)((ERand *)&g_793f00_c)->rand() * g_713eb8_f + v83;
    v94 = -a0 / 4.0f;
    v113 = a0 / 4.0f;
    v117 = (double)(v113 - v94) * (float)((ERand *)&g_793f00_c)->rand() * g_713eb8_f + v94;
    ((Unk *)m_110)->Func_0049d8f0((int)&v39, (float)(float)(a0 + v117), KD(K(v93) + a0), (int)&v5, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
    memcpy((void *)&v39, (void *)K(Func_00691e00((int)&v8, ((Unk *)m_a8)->Func_00438e00((int)&v157, "bubbleJB_1"))), 64);
    ((EMat4 *)(Slot(m_10) + 16))->GetRotation((int)&v19);
    memcpy((void *)&v39, (void *)K(((Unk *)&v39)->Func_00433e50((int)&v24, (int)&v19)), 64);
    if (g_703d14_f != 0.0f) {
        memcpy((void *)&v39, (void *)K(((Unk *)&v39)->Func_00433e50((int)&v38, Func_00692060((int)&v34, 9e+01f))), 64);
    }
    ((V38_iifi *)m_110)->Call((int)&v39, 15.0f, (int)&v5);
    memcpy((void *)&v39, (void *)K(Func_00691e00((int)&v80, ((Unk *)m_a8)->Func_00438e00((int)&v43, "bubbleJC_1"))), 64);
    ((EMat4 *)(Slot(m_10) + 16))->GetRotation((int)&v85);
    memcpy((void *)&v39, (void *)K(((Unk *)&v39)->Func_00433e50((int)&v96, (int)&v85)), 64);
    if (g_703d14_f != 0.0f) {
        memcpy((void *)&v39, (void *)K(((Unk *)&v39)->Func_00433e50((int)&v106, Func_00692060((int)&v102, 9e+01f))), 64);
    }
    return ((V38_iifi *)m_110)->Call((int)&v39, 1e+01f, (int)&v5);
}

// EThoughtBubbleEntity::RenderAlignedRings(float)
int EThoughtBubbleEntity::RenderAlignedRings(float a0)
{
    int v59;
    A64 v45;
    int v39;
    A64 v28;
    int v26;
    A64 v21;
    A64 v11;
    S16 v5;

    (*(float *)&v5) = 1.0f;
    *(float *)((int)&v5 + 4) = 1.0f;
    *(float *)((int)&v5 + 8) = 1.0f;
    *(float *)((int)&v5 + 12) = 0.25f;
    ((EParticleEmitterEntity *)m_110)->SetParticleStartSize(15.0f, 15.0f);
    ((Unk *)((EMesh *)m_a8)->GetInclusiveTrans())->Func_00433e50((int)&v11, ((EMesh *)m_a8)->FindJoint("bubbleJA_1"));
    ((Unk *)m_110)->Func_0049d8f0((int)&v11, a0, a0, (int)&v5, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
    v26 = ((Unk *)((EMesh *)m_a8)->GetInclusiveTrans())->Func_00433e50((int)&v21, ((EMesh *)m_a8)->FindJoint("bubbleJB_1"));
    memcpy((void *)&v11, (void *)v26, 64);
    ((V38_iifi *)m_110)->Call((int)&v11, 15.0f, (int)&v5);
    v39 = ((Unk *)((EMesh *)m_a8)->GetInclusiveTrans())->Func_00433e50((int)&v28, ((EMesh *)m_a8)->FindJoint("bubbleJC_1"));
    memcpy((void *)&v11, (void *)v39, 64);
    ((V38_iifi *)m_110)->Call((int)&v11, 1e+01f, (int)&v5);
    v59 = ((Unk *)((EMesh *)m_a8)->GetInclusiveTrans())->Func_00433e50((int)&v45, ((EMesh *)m_a8)->FindJoint("bubbleJD_1"));
    memcpy((void *)&v11, (void *)v59, 64);
    return ((V38_iifi *)m_110)->Call((int)&v11, 5.0f, (int)&v5);
}

// EThoughtBubbleEntity::RenderWhip()
int EThoughtBubbleEntity::RenderWhip()
{
    int v24;
    int v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    int v59;
    S8 v45;
    int v39;
    S8 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 0.25f;
    v24 = 6;
    v19 = (int)&v113;
    while ((v24 = v24 - 1) >= 0) {
        *(float *)(v19 + 8) = 0.0f;
        *(float *)(v19 + 4) = 0.0f;
        *(float *)v19 = 0.0f;
        v19 = v19 + 12;
    }
    *(S12 *)&v39 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v117, "bubbleJA_1");
    *(S12 *)&v59 = *(S12 *)&v39;
    *(S12 *)&v83 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v153, "bubbleJB_1");
    *(S12 *)&v92 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v157, "bubbleJC_1");
    *(S12 *)&v94 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v8, "bubbleJD_1");
    *(S12 *)&v113 = *(S12 *)&v94;
    ((V28_i *)m_110)->Call();
    return ((ELineParticleEntity *)m_110)->DrawCurve((EVec3 *)&v113, 6, 10, *(const EVec4 *)&v26, 0, 0);
}

// EThoughtBubbleEntity::EnableLight()
void EThoughtBubbleEntity::EnableLight()
{
    int v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S12 v94;
    S12 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v113 = *(int *)(g_78bc20 + 0x1cc);
    v59 = *(int *)v113;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    m_17d = 0;
    v117 = *(int *)(m_a8 + 112);
    v45 = v117;
    v5 = 0;
    while (v45 != 0) {
        v157 = m_a8 + 96;
        v153 = v45;
        v45 = *(int *)v45;
        v70 = *(int *)(v153 + 8);
        if (*(int *)(v70 + 8) == 2) {
            *(float *)(v70 + 32) = 1.0f;
            *(float *)(v70 + 84) = 1e+03f;
            v5 = v5 + 1;
        }
    }
    if (v5 != 0) {
        return;
    }
    v11 = ((EMesh *)m_a8)->FindJoint("bubbleJA_1");
    if (v11 != 0) {
        *(S12 *)&v39 = *(S12 *)(v11 + 48);
    } else {
        v83 = 0;
        v91 = 0;
        for (; (unsigned int)v91 < ((unsigned int)*(int *)(m_a8 + 72) >> 5 & 0x7ffffff); v91 = v91 + 1) {
            v92 = ((int *)*(int *)(m_a8 + 80))[v91];
            *(S12 *)&v93 = *(S12 *)(v92 + 156);
            if (v83 == 1) {
                *(S12 *)&v39 = *(S12 *)((Unk *)&v39)->Func_00401dc0((int)&v94, (int)&v93);
            }
            v83 = v83 + 1;
        }
    }
    v21 = ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->AddLight();
    if (v21 != 0) {
        *(int *)(v21 + 8) = 2;
        *(int *)(v21 + 4) = m_a8;
        *(S12 *)(v21 + 20) = *(S12 *)(v59 + 172);
        *(S12 *)(v21 + 48) = *(S12 *)&v39;
        *(int *)(v21 + 12) = *(int *)(v21 + 12) | 129;
        *(float *)(v21 + 84) = 1e+03f;
        *(float *)(v21 + 32) = 1.0f;
        v19 = m_a8 + 96;
        ((EListBase *)v19)->AddTail_006a5300((void *)v21);
        ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->RegisterLight((ELight *)v21);
    }
}

// EThoughtBubbleEntity::ProcessFrame_ParticleFX()
int EThoughtBubbleEntity::ProcessFrame_ParticleFX()
{
    unsigned char v5;

    v5 = ((GameApp *)g_78bc20)->GetControlHandlerType() == 1;
    if (!v5 && ((V42_b *)m_114)->Call()) {
        ((V41_i *)m_114)->Call();
    }
    if (((EMeshEntity *)this)->InAction(g_77ea38)) {
        return RenderScreenThoughtCloud();
    }
    ((V41_i *)m_114)->Call();
    ((V41_i *)m_118)->Call();
    ((V41_i *)m_11c)->Call();
    return ((V41_i *)m_120)->Call();
}

// EThoughtBubbleEntity::ProcessFrame_MoveLight()
void EThoughtBubbleEntity::ProcessFrame_MoveLight()
{
    int v19;
    int v8;
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (Bool((int)((m_4 & 1) != 0))) {
        v21 = 0.0f;
        v26 = 0.0f;
        v28 = 0.0f;
        v5 = ((EMesh *)m_a8)->FindJoint("bubbleJA_1");
        if (v5 != 0) {
            *(S12 *)&v28 = *(S12 *)(v5 + 48);
        } else {
            v39 = 0;
            v45 = 0;
            for (; (unsigned int)v45 < ((unsigned int)*(int *)(m_a8 + 72) >> 5 & 0x7ffffff); v45 = v45 + 1) {
                v59 = ((int *)*(int *)(m_a8 + 80))[v45];
                if (v39 == 1) {
                    *(S12 *)&v91 = *(S12 *)(v59 + 156);
                    *(S12 *)&v28 = *(S12 *)&v91;
                }
                v39 = v39 + 1;
            }
        }
        v93 = *(int *)(g_78bc20 + 0x818c);
        if (((EMeshEntity *)v93)->InAction(g_77e934)) {
            v94 = *(int *)(*(int *)(g_78bc20 + 0x8194) + 108);
            if (v94 == 3) {
                v113 = *(int *)(g_78bc20 + 0x818c);
                v117 = *(int *)(v113 + 16);
                ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v92, 5e+01f, v117 + 224));
            }
        }
        v157 = *(int *)(m_a8 + 112);
        v11 = v157;
        while (v11 != 0) {
            v19 = m_a8 + 96;
            v8 = v11;
            v11 = *(int *)v11;
            v70 = *(int *)(v8 + 8);
            if (*(int *)(v70 + 8) == 2) {
                *(S12 *)(v70 + 48) = *(S12 *)&v28;
            }
        }
    }
}

// EThoughtBubbleEntity::ProcessFrame_DimLight()
void EThoughtBubbleEntity::ProcessFrame_DimLight()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_17d) {
        v5 = 0;
        v26 = *(int *)(m_a8 + 112);
        v11 = v26;
        while (v11 != 0) {
            v39 = m_a8 + 96;
            v28 = v11;
            v11 = *(int *)v11;
            v21 = *(int *)(v28 + 8);
            if (*(int *)(v21 + 8) == 2) {
                *(float *)(v21 + 32) = *(float *)(v21 + 32) * 0.8f;
                if (*(float *)(v21 + 32) > 0.05) {
                    v5 = v5 + 1;
                } else {
                    *(float *)(v21 + 32) = 0.0f;
                }
            }
        }
        if (v5 == 0) {
            m_17d = 0;
        }
    }
}

// EThoughtBubbleEntity::SetThinking(bool)
int EThoughtBubbleEntity::SetThinking(bool a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    if (a0) {
        v21 = m_114;
        *(int *)(v21 + 0x120) = *(int *)(v21 + 0x120) | 0x40000;
        v26 = m_a8;
        ((EMesh *)v26)->SetMaterialFlagRecursive(16, 0, 0);
        ((EEntity *)this)->SetEntityFlag(0x1000, 1);
        v28 = *(int *)(g_78bc20 + 0x818c);
        ((EEntity *)v28)->SetEntityFlag(0x1000, 1);
        ((EEntity *)m_114)->SetEntityFlag(0x1000, 1);
        ((EEntity *)m_118)->SetEntityFlag(0x1000, 1);
        ((EEntity *)m_11c)->SetEntityFlag(0x1000, 1);
        ((EEntity *)m_120)->SetEntityFlag(0x1000, 1);
        ((EMeshEntity *)this)->SetGlare(g_713eb0_f, 0.0f);
        v11 = 0.2f;
        v5 = 0.2f;
        return ((EMeshEntity *)this)->SetTexCoordTransVel(*(const EVec2 *)&v11);
    }
    v39 = m_114;
    *(int *)(v39 + 0x120) = ~K(0x40000) & *(int *)(v39 + 0x120);
    v45 = m_a8;
    ((EMesh *)v45)->SetMaterialFlagRecursive(16, 0, 0);
    ((EEntity *)this)->SetEntityFlag(0x1000, 0);
    v59 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v59)->SetEntityFlag(0x1000, 0);
    ((EEntity *)m_114)->SetEntityFlag(0x1000, 0);
    ((EEntity *)m_118)->SetEntityFlag(0x1000, 0);
    ((EEntity *)m_11c)->SetEntityFlag(0x1000, 0);
    ((EEntity *)m_120)->SetEntityFlag(0x1000, 0);
    ((EMeshEntity *)this)->SetGlare(0.4f, 0.0f);
    return ((EMeshEntity *)this)->SetTexCoordTransVel(*(const EVec2 *)&g_7952b0_c);
}

// EThoughtBubbleEntity::GetMeshTrans(EMat4&)
void EThoughtBubbleEntity::GetMeshTrans(EMat4 &mat4)
{
    int v94;
    S12 v93;
    S12 v92;
    S12 v91;
    A64 v70;
    A64 v59;
    S36 v45;
    S36 v39;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = m_10;
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 16);
    *(S12 *)&v26 = *(S12 *)(v21 + 0x118);
    ((Unk *)&v59)->Func_0060f590(((Unk *)Func_0069c750((int)&v45, (int)&v26, (int)&v26))->Func_00433c40((int)&v39, ((m_158 - 1.0f) * m_154)));
    (*(float *)&v59) = (*(float *)&v59) + m_154;
    (*(float *)((int)&v59 + 20)) = (*(float *)((int)&v59 + 20)) + m_154;
    (*(float *)((int)&v59 + 40)) = (*(float *)((int)&v59 + 40)) + m_154;
    ((Unk *)&v59)->Func_00433e50((int)&v70, v5 + 16);
    memcpy((void *)&mat4, (void *)&v70, 64);
    ((Unk *)&v26)->Func_00401e80((int)&v91, (g_713ea4_f * m_154 * (m_158 - 1.0f)));
    *(S12 *)&v92 = *(S12 *)(v5 + 64);
    v94 = ((Unk *)&v92)->Func_00401dc0((int)&v93, (int)&v91);
    *(float *)((int)&mat4 + 48) = *(float *)v94;
    *(float *)((int)&mat4 + 52) = *(float *)(v94 + 4);
    *(float *)((int)&mat4 + 56) = *(float *)(v94 + 8);
}

int Class_0060f550::Func_0060f550(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    return (int)this;
}

int Class_0060f590::Func_0060f590(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = 0.0f;
    m_10 = *(float *)(a0 + 12);
    m_14 = *(float *)(a0 + 16);
    m_18 = *(float *)(a0 + 20);
    m_1c = 0.0f;
    m_20 = *(float *)(a0 + 24);
    m_24 = *(float *)(a0 + 28);
    m_28 = *(float *)(a0 + 32);
    m_2c = 0.0f;
    m_30 = 0.0f;
    m_34 = 0.0f;
    m_38 = 0.0f;
    m_3c = 1.0f;
    return (int)this;
}
