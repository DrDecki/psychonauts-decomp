// First pass, TeleKinesisEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S88 { int m[22]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7139d4_c;
extern char g_7933e0_c;
extern float g_713998_f;
extern float g_7139a8_f;
extern int g_77e9ec;
extern int g_78bc20;
extern unsigned char g_78c990_b;
extern unsigned char g_793520_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    float Func_00413310();
    float Func_00413570();
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_00438e00(int, const char *);
    int Func_00492b70(int);
    int Func_004e5d90();
    int Func_005f8b10(int);
    int Func_00600950(int, int, int, float);
    int Func_00600c30();
    int Func_00608190(int);
    void Func_00608270();
    float Func_00608d00(int);
    int Func_00608d70();
    int Func_006a0bc0(int, float);
};

int Func_004135c0(int, float, int);
unsigned char Func_005fd150(int, int, int);
void Func_00608cf0();
int Func_006932c0(int, int, int);

class Class_00600950 : public Unk {
public:
    int Func_00600950(int a0, int a1, int a2, float a3);
};

class Class_00608190 : public Unk {
public:
    int Func_00608190(int a0);

    char pad0[0x11c];
    int m_11c;
};

class Class_00608270 : public Unk {
public:
    void Func_00608270();

    char pad0[0x11c];
    int m_11c;
    char pad120[0x8];
    int m_128;
};

class Class_00608d00 : public Unk {
public:
    float Func_00608d00(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00608d70 : public Unk {
public:
    int Func_00608d70();

    float m_0;
    int m_4;
    int m_8;
    unsigned char m_c;
    unsigned char m_d;
    char pade[0x2];
    int m_10;
};

class ECamera : public Unk {
public:
    int SetSecondaryTarget(int, int, int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_00421840(const char *, const char **);
    int InternalDelayedDelete();
    int SetEntityFlag(int, int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ELightManager : public Unk {
public:
    int AddLight();
    int DeleteLight(ELight *);
    int RegisterLight(ELight *);
    int UnregisterLight(ELight *);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int RemoveTail();
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
};

class EMeshEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int LoadAnim(const char *, float, int, int);
    int SetAlpha(float, float);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsRotation_0046f2d0(int, int, int, int);
    int SetFlag(int, int);
    bool SetRelPosition(int, int);
};

class EPositionCurveSegment : public Unk {
public:
    int InitCatmullRom(const EVec3 *);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *, const char *, int &);
};

class ETelekinesisEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005f8b10(int a0);
    int InternalDelayedDelete();
    void UnloadMeshes(const char *str);
    void LoadMeshes(const char *str);
    void AttractModeReset();
    int Destruct();
    void RequestRender();
    void PunchBalloon();
    void FormClaw();
    bool OpenClaw();
    void HideBubble();
    void TargetCollided();
    void AddLight();
    void DeleteLight();
    void DimLight();
    unsigned char MoveToward(EVec3 &vec3, float a1);
    void SetSnapEntityType(const char *str);
    bool AllowedToDrop();
    bool TargetRemoved(EEntity *entity, bool a1);
    void CleanupReferences();
    void AdjustCameraTarget(float a0, const EVec3 &vec3);
    void BoundTargetDistance(int a0, const EVec3 &vec3, int a2);
    int AdjustPosition(float, EVec3 &, float, float);
    int CalculateArc(int, int, int, int, int);
    int ReleaseTarget(int);
    bool RotateClaw(EVec3 &, float);
    bool SetState(TKState);
    bool TargetRemoved(int, int);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x94];
    int m_a8;
    char padac[0x68];
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    char pad134[0x4];
    float m_138;
    float m_13c;
    float m_140;
    char pad144[0x4];
    float m_148;
    char pad14c[0xd];
    unsigned char m_159;
    unsigned char m_15a;
    char pad15b[0x2];
    unsigned char m_15d;
    unsigned char m_15e;
    unsigned char m_15f;
    int m_160;
    char pad164[0x4];
    float m_168;
    float m_16c;
    char pad170[0x130];
    unsigned char m_2a0;
    char pad2a1[0x6f];
    float m_310;
    float m_314;
    char pad318[0x63];
    unsigned char m_37b;
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
    int GetControlHandlerType();
    int GetCurrentCamera();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// ETelekinesisEntity::ETelekinesisEntity(EDomain*, char const*)
int ETelekinesisEntity::Construct(EDomain *domain, const char *str)
{
    int v157;
    int v153;
    int v117;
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
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_7139d4_c;
    m_114 = 0;
    m_11c = 0;
    m_12c = 0;
    m_130 = 0;
    m_13c = 1.3e+03f;
    m_140 = 3e+02f;
    m_148 = 0.0f;
    v5 = (int)this + 0x14c;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    m_159 = 0;
    m_15a = 0;
    m_15e = 1;
    m_15f = 1;
    m_168 = 1e+02f;
    m_16c = 1e+03f;
    v21 = 7;
    v11 = (int)this + 0x188;
    while ((v21 = v21 - 1) >= 0) {
        *(float *)(v11 + 8) = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        *(float *)v11 = 0.0f;
        v11 = v11 + 12;
    }
    v26 = (int)this + 0x1dc;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x1e8;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x1f4;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 0x200;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    v59 = (int)this + 0x210;
    memcpy((void *)v59, (void *)&g_7933e0_c, 64);
    v70 = (int)this + 0x250;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    v83 = (int)this + 0x25c;
    *(float *)(v83 + 8) = 0.0f;
    *(float *)(v83 + 4) = 0.0f;
    *(float *)v83 = 0.0f;
    v91 = (int)this + 0x268;
    *(float *)(v91 + 8) = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)v91 = 0.0f;
    v92 = (int)this + 0x278;
    *(float *)(v92 + 8) = 0.0f;
    *(float *)(v92 + 4) = 0.0f;
    *(float *)v92 = 0.0f;
    v93 = (int)this + 0x288;
    *(float *)(v93 + 8) = 0.0f;
    *(float *)(v93 + 4) = 0.0f;
    *(float *)v93 = 0.0f;
    v94 = (int)this + 0x294;
    *(float *)(v94 + 8) = 0.0f;
    *(float *)(v94 + 4) = 0.0f;
    *(float *)v94 = 0.0f;
    m_2a0 = 1;
    v113 = (int)this + 0x2a4;
    *(float *)(v113 + 8) = 0.0f;
    *(float *)(v113 + 4) = 0.0f;
    *(float *)v113 = 0.0f;
    v117 = (int)this + 0x2b0;
    *(float *)(v117 + 8) = 0.0f;
    *(float *)(v117 + 4) = 0.0f;
    *(float *)v117 = 0.0f;
    v157 = 7;
    v153 = (int)this + 0x2bc;
    while ((v157 = v157 - 1) >= 0) {
        *(float *)(v153 + 8) = 0.0f;
        *(float *)(v153 + 4) = 0.0f;
        *(float *)v153 = 0.0f;
        v153 = v153 + 12;
    }
    m_310 = 0.0f;
    return (int)this;
}

int ETelekinesisEntity::Func_005f8b10(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETelekinesisEntity::InternalDelayedDelete()
int ETelekinesisEntity::InternalDelayedDelete()
{
    ((EEntity *)this)->InternalDelayedDelete();
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_128));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_120));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_124));
    return ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_118));
}

// ETelekinesisEntity::UnloadMeshes(char const*)
void ETelekinesisEntity::UnloadMeshes(const char *str)
{
    int v117;
    float v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_15a) {
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/FXTextures/TK_Reticle.tga", 1, 0);
        m_160 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
        ((V27_isi *)m_128)->Call("characters/CharacterProps/Raz_MeleeArmRt_2.plb", 1);
        v11 = *(int *)(m_128 + 16);
        ((EPhysics *)v11)->SetFlag(2, 0);
        v21 = *(int *)(m_128 + 16);
        ((EPhysics *)v21)->SetFlag(1, 0);
        v26 = *(int *)(m_128 + 16);
        ((EPhysics *)v26)->SetFlag(4, 0);
        ((EMeshEntity *)m_128)->SetAlpha(0.0f, 0.0f);
        ((V27_isi *)m_124)->Call("GlobalModels/GO_GlobalObjects/TK_Arrow.plb", 1);
        v28 = *(int *)(m_124 + 16);
        ((EPhysics *)v28)->SetFlag(2, 0);
        v39 = *(int *)(m_124 + 16);
        ((EPhysics *)v39)->SetFlag(1, 0);
        v45 = *(int *)(m_124 + 16);
        ((EPhysics *)v45)->SetFlag(4, 0);
        ((EMeshEntity *)m_124)->SetAlpha(0.0f, 0.0f);
        v117 = m_124;
        v113 = 0.0f;
        v94 = 0;
        v93 = -1;
        v92 = 0;
        v91 = 0;
        v59 = 0;
        ((EMeshEntity *)v117)->LoadAnim("Anims/Objects/TK_Arrow_Idle.jan", 0.0f, 1, (int)&v113);
        m_15a = 0;
    }
}

// ETelekinesisEntity::LoadMeshes(char const*)
void ETelekinesisEntity::LoadMeshes(const char *str)
{
    int v117;
    float v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!strncmp((const char *)str, "BV", 2)) {
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/FXTextures/TK_ReticleBV.tga", 0, 0);
        m_160 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
        ((V27_isi *)m_128)->Call("characters/CharacterProps/Raz_MeleeArmRt_2BV.plb", 3);
        v11 = *(int *)(m_128 + 16);
        ((EPhysics *)v11)->SetFlag(2, 0);
        v21 = *(int *)(m_128 + 16);
        ((EPhysics *)v21)->SetFlag(1, 0);
        v26 = *(int *)(m_128 + 16);
        ((EPhysics *)v26)->SetFlag(4, 0);
        ((EMeshEntity *)m_128)->SetAlpha(0.0f, 0.0f);
        ((V27_isi *)m_124)->Call("GlobalModels/FX_Models/TKReticleBV.plb", 3);
        v28 = *(int *)(m_124 + 16);
        ((EPhysics *)v28)->SetFlag(2, 0);
        v39 = *(int *)(m_124 + 16);
        ((EPhysics *)v39)->SetFlag(1, 0);
        v45 = *(int *)(m_124 + 16);
        ((EPhysics *)v45)->SetFlag(4, 0);
        ((EMeshEntity *)m_124)->SetAlpha(0.0f, 0.0f);
        v117 = m_124;
        v113 = 0.0f;
        v94 = 0;
        v93 = -1;
        v92 = 0;
        v91 = 0;
        v59 = 0;
        ((EMeshEntity *)v117)->LoadAnim("Anims/Objects/TK_Arrow_Idle.jan", 0.0f, 1, (int)&v113);
        m_15a = 1;
    }
}

// ETelekinesisEntity::AttractModeReset()
void ETelekinesisEntity::AttractModeReset()
{
}

// ETelekinesisEntity::~ETelekinesisEntity()
int ETelekinesisEntity::Destruct()
{
    m_0 = (int)&g_7139d4_c;
    return ((EMeshEntity *)this)->Destruct();
}

unsigned char Func_005fd150(int a0, int a1, int a2)
{
    int v39;
    int v28;
    S60 v26;
    int v21;
    S12 v11;
    S12 v5;

    v21 = *(int *)(a0 + 16);
    *(S12 *)(v21 + 236) = *(S12 *)a1;
    ((EVec3 *)a2)->Cross((int)&v11, a1);
    ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    ((EVec3 *)a1)->Cross((int)&v5, (int)&v11);
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    v39 = *(int *)(a0 + 16);
    return ((EPhysics *)v39)->SetAbsRotation_0046f2d0((int)&v11, (int)&v5, a1, 0);
}

// ETelekinesisEntity::RequestRender()
void ETelekinesisEntity::RequestRender()
{
}

// ETelekinesisEntity::PunchBalloon()
void ETelekinesisEntity::PunchBalloon()
{
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    SetState((TKState)2);
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    RotateClaw(*(EVec3 *)&v21, 0.0f);
    if (((GameApp *)g_78bc20)->GetControlHandlerType() == 8) {
        ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->SetSecondaryTarget(m_120, 2, 1);
    }
    v28 = *(int *)(g_78bc20 + 0x8190);
    v39 = *(int *)(v28 + 168);
    *(S12 *)((int)this + 0x2b0) = *(S12 *)((Unk *)v39)->Func_00438e00((int)&v26, "bubbleJA_1");
    v45 = *(int *)(g_78bc20 + 0x8190);
    ((EEntity *)v45)->SetEntityFlag(1, 0);
    v59 = *(int *)(g_78bc20 + 0x8190);
    *(unsigned char *)(v59 + 0x17d) = 1;
}

// ETelekinesisEntity::FormClaw()
void ETelekinesisEntity::FormClaw()
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    if (g_78c990_b) {
        SetState((TKState)1);
        m_15d = 0;
        m_314 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        RotateClaw(*(EVec3 *)&v21, 0.0f);
        v70 = *(int *)(g_78bc20 + 0x8190);
        v83 = *(int *)(v70 + 168);
        *(S12 *)((int)this + 0x2b0) = *(S12 *)((Unk *)v83)->Func_00438e00((int)&v26, "bubbleJA_1");
        return;
    }
    SetState((TKState)4);
    m_15d = 0;
    m_314 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    RotateClaw(*(EVec3 *)&v45, 0.0f);
    if (m_11c != 0) {
        v92 = m_11c;
        v91 = *(int *)(v92 + 16);
        *(S12 *)&v59 = *(S12 *)(v91 + 64);
        v93 = m_10;
        ((EPhysics *)v93)->SetRelPosition((int)&v59, 1);
    }
}

// ETelekinesisEntity::OpenClaw()
bool ETelekinesisEntity::OpenClaw()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    S12 v5;

    if (g_78c990_b) {
        v26 = *(int *)(g_78bc20 + 0x8190);
        v28 = *(int *)(v26 + 168);
        *(S12 *)((int)this + 0x2b0) = *(S12 *)((Unk *)v28)->Func_00438e00((int)&v5, "bubbleJA_1");
        if (m_11c != 0) {
            m_15d = 1;
        }
        m_138 = 1e-07f;
        return SetState((TKState)2);
    }
    if (m_11c != 0) {
        v45 = m_11c;
        v39 = *(int *)(v45 + 16);
        *(S12 *)&v21 = *(S12 *)(v39 + 64);
        *(S12 *)((int)this + 0x2b0) = *(S12 *)&v21;
    }
}

// ETelekinesisEntity::HideBubble()
void ETelekinesisEntity::HideBubble()
{
    int v21;
    int v11;
    int v5;

    m_310 = 0.0f;
    if (!m_15d) {
        m_138 = 0.0f;
    }
    v5 = *(int *)(g_78bc20 + 0x8190);
    ((EEntity *)v5)->SetEntityFlag(1, 0);
    v11 = *(int *)(g_78bc20 + 0x8190);
    ((EMeshEntity *)v11)->SetAlpha(1.0f, 0.0f);
    v21 = *(int *)(g_78bc20 + 0x8190);
    *(unsigned char *)(v21 + 0x17d) = 1;
    if (((GameApp *)g_78bc20)->GetControlHandlerType() == 8) {
        ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->SetSecondaryTarget(m_120, 2, 1);
    }
}

// ETelekinesisEntity::TargetCollided()
void ETelekinesisEntity::TargetCollided()
{
}

int Class_00600950::Func_00600950(int a0, int a1, int a2, float a3)
{
    S16 v45;
    int v39;
    int v28;
    S48 v26;
    S12 v21;
    int v11;
    S88 v5;

    if (a3 > 1.0f) {
        a3 = 1.0f;
    }
    v39 = 7;
    v28 = (int)&v5;
    while ((v39 = v39 - 1) >= 0) {
        *(float *)(v28 + 8) = 0.0f;
        *(float *)(v28 + 4) = 0.0f;
        *(float *)v28 = 0.0f;
        v28 = v28 + 12;
    }
    ((ETelekinesisEntity *)this)->CalculateArc((int)&v5, 3, a1, a2, 0);
    v11 = (int)(a3 * 4.0f * 0.9999);
    ((Unk *)&v26)->Func_00430130();
    ((EPositionCurveSegment *)&v26)->InitCatmullRom((const EVec3 *)((int)&v5 + v11 * 12));
    a3 = a3 * 4.0f;
    while (a3 > 1.0f) {
        a3 = a3 - 1.0f;
    }
    ((Unk *)&v26)->Func_006a0bc0((int)&v21, a3);
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

// ETelekinesisEntity::AddLight()
void ETelekinesisEntity::AddLight()
{
    int v93;
    S12 v92;
    int v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (!m_15e) {
        return;
    }
    v91 = *(int *)(g_78bc20 + 0x1cc);
    v39 = *(int *)v91;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    Func_00600c30();  // ETelekinesisEntity::DeleteLight()
    v28 = 0;
    v45 = 0;
    for (; (unsigned int)v45 < ((unsigned int)*(int *)(m_a8 + 72) >> 5 & 0x7ffffff); v45 = v45 + 1) {
        v59 = ((int *)*(int *)(m_a8 + 80))[v45];
        *(S12 *)&v70 = *(S12 *)(v59 + 156);
        if (v28 == 1) {
            *(S12 *)&v26 = *(S12 *)((Unk *)&v26)->Func_00401dc0((int)&v83, (int)&v70);
        }
        v28 = v28 + 1;
    }
    v5 = ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->AddLight();
    if (v5 != 0) {
        *(int *)(v5 + 8) = 2;
        *(int *)(v5 + 4) = m_a8;
        *(S12 *)(v5 + 20) = *(S12 *)(v39 + 172);
        *(S12 *)(v5 + 48) = *(S12 *)&v26;
        *(int *)(v5 + 12) = *(int *)(v5 + 12) | 129;
        *(float *)(v5 + 84) = 1e+03f;
        *(float *)(v5 + 32) = 1.0f;
        v93 = m_a8 + 96;
        ((EListBase *)v93)->AddTail_006a5300((void *)v5);
        ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->RegisterLight((ELight *)v5);
    }
}

// ETelekinesisEntity::DeleteLight()
void ETelekinesisEntity::DeleteLight()
{
    int v21;
    int v11;
    int v5;

    if (!m_15e) {
        return;
    }
    while (v11 = *(int *)(m_a8 + 96), v11 != 0) {
        v21 = m_a8 + 96;
        v5 = ((EListBase *)v21)->RemoveTail();
        ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->UnregisterLight((ELight *)v5);
        ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->DeleteLight((ELight *)v5);
    }
}

// ETelekinesisEntity::DimLight()
void ETelekinesisEntity::DimLight()
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_15e) {
        v5 = 0;
        v28 = *(int *)(m_a8 + 112);
        v11 = v28;
        while (v11 != 0) {
            v45 = m_a8 + 96;
            v39 = v11;
            v11 = *(int *)v11;
            v21 = *(int *)(v39 + 8);
            if (*(int *)(v21 + 8) == 2) {
                *(float *)(v21 + 32) = *(float *)(v21 + 32) * 0.8f;
                if (*(float *)(v21 + 32) > 0.05) {
                    v5 = v5 + 1;
                }
            }
        }
        if (v5 == 0) {
            while (v59 = *(int *)(m_a8 + 96), v59 != 0) {
                v70 = *(int *)(m_a8 + 116);
                v26 = *(int *)(v70 + 8);
                v83 = m_a8 + 96;
                ((EListBase *)v83)->RemoveTail();
                ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->UnregisterLight((ELight *)v26);
                ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->DeleteLight((ELight *)v26);
            }
        }
    }
}

// ETelekinesisEntity::MoveToward(EVec3&, float)
unsigned char ETelekinesisEntity::MoveToward(EVec3 &vec3, float a1)
{
    int v83;
    S32 v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    unsigned char v26;
    S12 v21;
    float v11;
    float v5;

    v59 = m_10;
    *(S12 *)&v45 = *(S12 *)(v59 + 64);
    ((Unk *)&vec3)->Func_00401e20((int)&v21, (int)&v45);
    v11 = ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
    v28 = *(float *)(g_78bc20 + 0x148);
    v39 = 1.0f;
    v26 = 0;
    v83 = m_11c;
    v5 = v83 != 0 ? 2e+02f : 3e+02f;
    if (v5 * v28 >= v11) {
        v39 = v11 / (v5 * v28);
        v26 = 1;
    }
    AdjustPosition(v39, *(EVec3 *)&v21, 0.0f, a1);
    return v26;
}

// ETelekinesisEntity::SetSnapEntityType(char const*)
void ETelekinesisEntity::SetSnapEntityType(const char *str)
{
    if (str == 0 || !*(char *)str) {
        m_15f = 0;
        return;
    }
    m_15f = 1;
    (int)strncpy((char *)((int)this + 0x318), (const char *)str, 99);
    m_37b = 0;
}

// ETelekinesisEntity::AllowedToDrop()
bool ETelekinesisEntity::AllowedToDrop()
{
    int v21;
    int v11;
    int v5;

    if (m_15f && m_11c != 0 && m_114 != 2) {
        return false;
    }
    if (m_11c != 0) {
        v5 = *(int *)(m_11c + 12);
        if (v5 != 0) {
            v21 = g_78bc20 + 0x9a34;
            v11 = 0;
            ((EScriptVM *)v21)->GetScriptTableValueFromFloat((const EScriptObject *)v5, "TKDontDropMe", *(int *)&v11);
            if (v11 != 0) {
                return false;
            }
        }
    }
    return true;
}

// ETelekinesisEntity::TargetRemoved(EEntity*, bool)
bool ETelekinesisEntity::TargetRemoved(EEntity *entity, bool a1)
{
    int v21;
    unsigned char v11;
    int v5;

    if (m_11c == (int)entity) {
        v11 = m_2a0;
        if (v11) {
            if (a1) {
                ReleaseTarget(1);
            }
            v5 = *(int *)(g_78bc20 + 0x8238);
            if (v5 != 0 && ((V7_i *)v5)->Call() == 8) {
                v21 = *(int *)(v5 + 0x170);
                ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)v21, 0);
                ((EMeshEntity *)((Unk *)v5)->Func_004e5d90())->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
            }
            return SetState((TKState)7);
        }
        SetState((TKState)7);
    }
}

// ETelekinesisEntity::CleanupReferences()
void ETelekinesisEntity::CleanupReferences()
{
    ((EMeshEntity *)this)->CleanupReferences();
    if (m_11c != 0 && Bool((int)((*(int *)(m_11c + 100) & 3) != 0))) {
        TargetRemoved(m_11c, 0);
        m_11c = 0;
    }
    if (m_12c != 0 && Bool((int)((*(int *)(m_12c + 100) & 3) != 0))) {
        m_12c = 0;
        m_114 = 0;
    }
    if (m_130 != 0 && Bool((int)((*(int *)(m_130 + 100) & 3) != 0))) {
        m_130 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_118 = 0;
    }
    if (m_120 != 0 && Bool((int)((*(int *)(m_120 + 100) & 3) != 0))) {
        m_120 = 0;
    }
    if (m_124 != 0 && Bool((int)((*(int *)(m_124 + 100) & 3) != 0))) {
        m_124 = 0;
    }
    if (m_128 != 0 && Bool((int)((*(int *)(m_128 + 100) & 3) != 0))) {
        m_128 = 0;
    }
}

// ETelekinesisEntity::AdjustCameraTarget(float, EVec3 const&)
void ETelekinesisEntity::AdjustCameraTarget(float a0, const EVec3 &vec3)
{
    int v70;
    int v59;
    S44 v45;
    int v39;
    int v28;
    S12 v26;
    float v21;
    S12 v11;
    S12 v5;

    if (a0 < g_7139a8_f) {
        return;
    }
    v39 = m_120;
    v28 = *(int *)(v39 + 16);
    *(S12 *)&v11 = *(S12 *)(v28 + 64);
    ((Unk *)&vec3)->Func_00401e20((int)&v5, (int)&v11);
    v21 = ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    if (v21 / a0 > g_713998_f) {
        v21 = g_713998_f * a0;
    }
    ((Unk *)&v11)->Func_004130b0(Func_004135c0((int)&v26, v21, (int)&v5));
    v70 = m_120;
    v59 = *(int *)(v70 + 16);
    ((EPhysics *)v59)->SetRelPosition((int)&v11, 1);
}

// ETelekinesisEntity::BoundTargetDistance(float, EVec3 const&, EVec3&)
void ETelekinesisEntity::BoundTargetDistance(int a0, const EVec3 &vec3, int a2)
{
    int v39;
    S60 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a2)->Func_00401e20((int)&v5, (int)&vec3);
    v11 = ((Unk *)&v5)->Func_00413570();
    if (v11 > m_16c) {
        ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
        *(S12 *)&v5 = *(S12 *)((Unk *)&v5)->Func_00401e80((int)&v21, m_16c);
        *(S12 *)a2 = *(S12 *)((Unk *)&vec3)->Func_00401dc0((int)&v26, (int)&v5);
    }
}

int Class_00608190::Func_00608190(int a0)
{
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (m_11c != 0 && Slot(*(int *)(m_11c + 12)) != 0 && ((EEntity *)m_11c)->GetValue_004217f0("TKDesiredX", *(float *)&v21) && ((EEntity *)m_11c)->GetValue_004217f0("TKDesiredY", *(float *)&v11) && ((EEntity *)m_11c)->GetValue_004217f0("TKDesiredZ", *(float *)&v5)) {
        *(S12 *)a0 = *(S12 *)&v21;
        return a0;
    }
    *(S12 *)a0 = *(S12 *)((int)this + 0x25c);
    return a0;
}

void Class_00608270::Func_00608270()
{
    int v92;
    int v91;
    int v83;
    int v70;
    A64 v59;
    int v45;
    A64 v39;
    int v28;
    int v26;
    A64 v21;
    int v11;
    int v5;

    v5 = (int)"meleeArmRtRootJ_1";
    ((EEntity *)m_11c)->GetValue_00421840("TKAttachJoint", (const char **)&v5);
    v11 = *(int *)(m_128 + 16);
    ((EMat4 *)(v11 + 16))->GetRotation((int)&v21);
    if (v5 != 0) {
        v26 = *(int *)(m_128 + 168);
        v28 = ((EMesh *)v26)->FindJoint((const char *)v5);
        if (v28 != 0) {
            v45 = ((Unk *)v28)->Func_00492b70((int)&v39);
            if (g_793520_b) {
                Func_006932c0((int)&v21, (int)&v21, v45);
            } else {
                v70 = ((Unk *)&v21)->Func_00433e50((int)&v59, v45);
                memcpy((void *)&v21, (void *)v70, 64);
            }
        }
    }
    v83 = *(int *)(m_11c + 16);
    if (*(int *)(v83 + 184) != 0) {
        v91 = *(int *)(*(int *)(v83 + 184) + 64);
    } else {
        v91 = 0;
    }
    v92 = *(int *)(m_128 + 16);
}

void Func_00608cf0()
{
}

float Class_00608d00::Func_00608d00(int a0)
{
    if (a0 == 1) {
        return (float)((m_c - m_0) * 0.5f);
    } else {
        if (a0 == 2) {
            return (float)((m_10 - m_4) * 0.5f);
        } else {
            return (m_14 - m_8) * 0.5f;
        }
    }
}

int Class_00608d70::Func_00608d70()
{
    m_0 = 0.0f;
    m_4 = 0;
    m_8 = -1;
    m_c = 0;
    m_d = 0;
    m_10 = 0;
    return (int)this;
}
