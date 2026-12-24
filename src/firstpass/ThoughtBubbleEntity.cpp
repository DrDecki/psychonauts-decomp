// First pass, ThoughtBubbleEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_713ee4_c;
extern char g_786c60_c;
extern char g_786c78_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern float g_703d14_f;
extern float g_713ec8_f;
extern int g_77e934;
extern int g_77ea38;
extern int g_77ea68;
extern int g_786c70;
extern int g_786c88;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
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
    int Func_004130b0(int);
    int Func_00433e50(int, int);
    int Func_00438e00(int, const char *);
    int Func_0049d8f0(int, float, float, int, float, float, float, float, float, float);
    int Func_00608f20(int);
    int Func_0060f550(int);
    int Func_0060f590(int);
};

int Func_004135c0(int, float, int);
int Func_00691e00(int, int);
int Func_00692060(int, float);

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
    int SetMaterialFlagRecursive(int, int, int);
};

class EMeshEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    bool InAction(int);
    int InitEntity(EDomain *);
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
    int SetCollision(const ESphere *, int);
    int SetFlag(int, int);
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
    int CreateRollEmitter();
    int CreateSpiroEmitter();
    int CreateSubcloudEmitter(int a0);
    int CreateJumpEmitter();
    void RenderSpringyCircle();
    int RequestRender();
    void RenderDoubleJump(float a0);
    int RenderAlignedRings(float a0);
    int RenderWhip();
    void EnableLight();
    int ProcessFrame_ParticleFX();
    void ProcessFrame_MoveLight();
    void ProcessFrame_DimLight();
    int RenderScreenThoughtCloud();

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
    char padac[0x64];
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

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
    int GetControlHandlerType();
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
