// First pass, TeleKinesisEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S88 { int m[22]; };
struct S160 { int m[40]; };
struct S192 { int m[48]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7139d4_c;
extern char g_7914d0_c;
extern char g_7914e4_c;
extern char g_791518_c;
extern char g_791528_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern double g_703698_d;
extern float g_713998_f;
extern float g_7139a0_f;
extern float g_7139a8_f;
extern float g_7139ac_f;
extern float g_7139c8_f;
extern float g_780db8_f;
extern int g_77e9ec;
extern int g_77ecfc;
extern int g_78bc20;
extern int g_795868;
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
struct V36_iiiiifi {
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
    virtual int Call(int, int, int, int, float, int);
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
    int Func_0040da60(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    float Func_00413310();
    float Func_004134e0();
    float Func_00413570();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00418e00(int, float, float, float, int, int);
    int Func_00421e00();
    float Func_00422a10();
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_00438e00(int, const char *);
    int Func_00445e40(int);
    int Func_0046a200(int, int);
    int Func_0046dd20(int, int, int);
    int Func_0046de70(int);
    int Func_00492b70(int);
    int Func_004d4cd0(int);
    int Func_004e5d90();
    int Func_00507660(int);
    int Func_005f8b10(int);
    int Func_00600950(int, int, int, float);
    int Func_00600c30();
    int Func_00603fd0(int, int, float, float, float);
    int Func_00604ea0(int, int, float, float, float);
    int Func_00608190(int);
    void Func_00608270();
    float Func_00608d00(int);
    int Func_00608d70();
    int Func_0069ba90(int);
    int Func_0069bbe0(int, int);
    int Func_0069bdb0(int);
    int Func_006a0bc0(int, float);
};

float Func_00401850(int, int);
int Func_004135c0(int, float, int);
float Func_0042e1e0(float);
bool Func_00564390(int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
unsigned char Func_005fd150(int, int, int);
void Func_00608cf0();
int Func_00691e00(int, int);
int Func_00692060(int, float);
int Func_00692140(int, float);
int Func_00692220(int, float);
int Func_00692300(int, int);
int Func_006932c0(int, int, int);

class Class_005fdb10 : public Unk {
public:
    int Func_00600950(int a0, int a1, int a2, float a3);
};

class Class_00603fd0 : public Unk {
public:
    int Func_00603fd0(int a0, int a1, float a2, float a3, float a4);

    char pad0[0x10];
    int m_10;
    char pad14[0x110];
    int m_124;
    char pad128[0x44];
    float m_16c;
    char pad170[0xf8];
    float m_268;
    float m_26c;
    float m_270;
};

class Class_00604ea0 : public Unk {
public:
    int Func_00604ea0(int a0, int a1, float a2, float a3, float a4);

    char pad0[0x10];
    int m_10;
    char pad14[0x108];
    int m_11c;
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

class ECollide : public Unk {
public:
    int InitFor(EEntity *, const EMat4 *);
};

class EDomain : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
    int GetEntitiesWithinDistance(int, float, int, int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_00421840(const char *, const char **);
    unsigned char GetValue_004218e0(const char *, int &);
    int InternalDelayedDelete();
    int SetEntityFlag(int, int);
    int getSplineController();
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
    int ToEuler(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int SetRotation_00439cc0(const EEuler &);
};

class EMeshEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int LoadAnim(const char *, float, int, int);
    int LoadAnim(int, float, int, int);
    int SetAlpha(float, float);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    int DetachFromParent();
    int GetCollisionType();
    unsigned char SetAbsRotation_0046f2d0(int, int, int, int);
    int SetCollision(const ESphere *, int);
    int SetFlag(int, int);
    int SetRelPosition(int, int);
    unsigned char SetRelRotation(int, int);
};

class EPositionCurveSegment : public Unk {
public:
    int InitCatmullRom(const EVec3 *);
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, int);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *, const char *, int &);
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
};

class ESkelAnim : public Unk {
public:
    int GetName();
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
    int GrabTarget();
    bool CloneTargetCollision();
    void ReleaseTarget(bool a0);
    void CalculateArc(int a0, int a1, const EVec3 &vec3, const EVec3 &vec3_2, bool a4);
    unsigned char RotateClaw(int a0, float a1);
    void RequestRender();
    void SetTargetEntity(EMeshEntity *meshEntity);
    void PunchBalloon();
    void FormClaw();
    bool OpenClaw();
    void HideBubble();
    void TargetCollided();
    void AddLight();
    void DeleteLight();
    void DimLight();
    unsigned char MoveToward(EVec3 &vec3, float a1);
    int GroundFollow(int a0, int a1, float a2, float a3, float a4);
    void SnapInput(int a0, int a1);
    void SetSnapEntityType(const char *str);
    bool AllowedToDrop();
    bool TargetRemoved(EEntity *entity, bool a1);
    void CleanupReferences();
    void HandleSettling();
    void AdjustCameraTarget(float a0, const EVec3 &vec3);
    void BoundTargetDistance(int a0, const EVec3 &vec3, int a2);
    void ShowTrajectory(bool a0, const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3, float a4, float a5, const EVec4 &vec4);
    bool WillThrow();
    int AdjustPosition(float, EVec3 &, float, float);
    int BoundTargetDistance(float, const EVec3 &, EVec3 &);
    int CalculateArc(int, int, int, int, int);
    int ReleaseTarget(int);
    bool RotateClaw(EVec3 &, float);
    bool SetState(TKState);
    int SetTargetEntity(int);
    bool TargetRemoved(int, int);
    void Part_005fd560_1(int v83);
    void Part_005fd560_2(int v70);
    void Part_005fd560_3(S160 &v21);
    void Part_005ff890_1(S16 &a100, S12 a200);
    void Part_005ff890_2(S16 &a100, S12 a200);
    void Part_005ff890_3(S12 a200);
    void PlC_005ff890(int &a100, int &a101);
    void PlB_005ff890(int a100, int &a101);
    void PlA_005ff890(int a100);
    void VlC_005ff890(int &a100, S12 &a101);
    void VlB_005ff890(int a100, S12 &a101);
    void VlA_005ff890();
    void PlN_005ff890();
    void Part_00607c80_1(int &a100, int a101);
    void Part_00607c80_2(float &a100);
    void Part_00607c80_3();
    void Part_00607c80_4(float &a100);
    void Part_00607c80_5(S12 &a100);
    void Part_00607c80_6(S12 &a100, S12 &a101, S12 &a102);
    float Frc_00607c80(int a100);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0x94];
    int m_a8;
    char padac[0x64];
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    float m_134;
    float m_138;
    float m_13c;
    float m_140;
    float m_144;
    float m_148;
    char pad14c[0xc];
    unsigned char m_158;
    unsigned char m_159;
    unsigned char m_15a;
    unsigned char m_15b;
    unsigned char m_15c;
    unsigned char m_15d;
    unsigned char m_15e;
    unsigned char m_15f;
    int m_160;
    char pad164[0x4];
    float m_168;
    float m_16c;
    char pad170[0x70];
    float m_1e0;
    char pad1e4[0x90];
    unsigned char m_274;
    char pad275[0x2b];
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
    float Dot(const EVec3 &);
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

// ETelekinesisEntity::GrabTarget()
int ETelekinesisEntity::GrabTarget()
{
    S8 v194;
    int v190;
    int v148;
    int v144;
    int v140;
    S48 v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    S12 v113;
    int v94;
    float v93;
    float v92;
    float v91;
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

    v19 = m_10;
    *(S12 *)&v21 = *(S12 *)(v19 + 64);
    v24 = TlsGetValue(g_795868);
    if (v24 != (int)&g_795870_c) {
        v34 = 0;
    }
    if (v24 != 0) {
        v38 = v24;
        goto L_5fd248;
    }
    v38 = (int)&g_795870_c;
    L_5fd248:;
    v45 = 0;
    ((Unk *)&v39)->Func_00408d40(v38);
    v59 = ((Unk *)(*(int *)&v39))->Func_00408ca0(0, 4);
    ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->GetEntitiesWithinDistance((int)&v21, 1e+03f, 1, (int)&v59);
    v28 = 0;
    v26 = 99999.0f;
    v43 = v45;
    if (v43 != 0) {
        v83 = (int)&v59;
        v70 = 0;
        for (; v80 = *(int *)(v83 + 4), Bool((int)((unsigned int)v70 < v80)); v70 = v70 + 1) {
            v94 = *(int *)((Iter<0, 0, 4> *)&v83)->At();
            v85 = *(int *)(v94 + 16);
            *(S12 *)&v93 = *(S12 *)(v85 + 64);
            if (v92 < v11) {
                v96 = KD(v93) - v21;
                if ((float)(float)fabs(v96) < 5e+01f) {
                    v102 = KD(v91) - v5;
                    if ((float)(float)fabs(v102) < 5e+01f && Func_00564390(v94) && ((Unk *)((Unk *)&v93)->Func_00401e20((int)&v113, (int)&v21))->Func_004134e0() < v26) {  // EVec3::Length
                        v28 = v94;
                        v26 = ((Unk *)((Unk *)&v93)->Func_00401e20((int)&v117, (int)&v21))->Func_004134e0();  // EVec3::Length
                        break;
                    }
                }
            }
        }
        if (v28 != 0) {
            SetTargetEntity(v28);
        }
    }
    if (m_11c == 0) {
        return ((Unk *)&v39)->Func_00408db0();
    }
    if (g_78c990_b) {
        v140 = *(int *)(m_11c + 16);
        m_15b = (int)((K(8) & *(int *)(v140 + 84)) != 0);
        m_15c = (int)((*(int *)(m_11c + 4) & 32) != 0);
        if (m_15b) {
            v144 = *(int *)(m_11c + 16);
            ((EPhysics *)v144)->SetFlag(8, 0);
            v8 = 0.0f;
            v157 = 0.0f;
            v153 = 0.0f;
            v190 = m_11c;
            v148 = *(int *)(v190 + 16);
            *(S12 *)(v148 + 104) = *(S12 *)&v8;
        }
        if (!m_15c) {
            ((EEntity *)m_11c)->SetEntityFlag(32, 1);
        }
    }
    m_144 = 0.0f;
    ((EEntity *)m_11c)->GetValue_004217f0("mass", *(float *)((int)this + 0x144));
    return ((Unk *)&v39)->Func_00408db0();
}

inline void ETelekinesisEntity::Part_005fd560_1(int v83)
{
    int v91;
    v91 = m_10;
    *(int *)(v91 + 252) = v83;
    *(float *)(v91 + 0x100) = -1.0f;
}

inline void ETelekinesisEntity::Part_005fd560_2(int v70)
{
    int v83;
    v83 = *(int *)(v70 + 252);
    Part_005fd560_1(v83);
}

inline void ETelekinesisEntity::Part_005fd560_3(S160 &v21)
{
    int v59;
    int v45;
    v59 = 10;
    v45 = (int)&v21;
    while ((v59 = v59 - 1) >= 0) {
        *(float *)(v45 + 8) = 0.0f;
        *(float *)(v45 + 4) = 0.0f;
        *(float *)v45 = 0.0f;
        v45 = v45 + 16;
    }
}

// ETelekinesisEntity::CloneTargetCollision()
bool ETelekinesisEntity::CloneTargetCollision()
{
    int v39;
    int v28;
    int v26;
    S160 v21;
    int v11;
    int v5;

    v39 = *(int *)(m_11c + 16);
    if ((Bool((int)((K(2) & *(int *)(v39 + 84)) != 0)) || Bool((int)((K(1) & *(int *)(Slot(*(int *)(m_11c + 16)) + 84)) != 0))) && ((EPhysics *)Slot(*(int *)(m_11c + 16)))->GetCollisionType() != 4) {
        v5 = *(int *)(m_11c + 16);
        Part_005fd560_3(v21);
        v26 = *(int *)(v5 + 0x170);
        v28 = 0;
        for (; v28 < v26; v28 = v28 + 1) {
            *(S16 *)((int)&v21 + (v28 << 4)) = *(S16 *)(v5 + (v28 << 4) + 0x140);
            ((Unk *)((int)&v21 + (v28 << 4)))->Func_00413100((int)this + 0x1dc);
        }
        ((EPhysics *)m_10)->SetFlag(2, 1);
        ((EPhysics *)m_10)->SetFlag(1, 1);
        ((EPhysics *)m_10)->SetCollision((const ESphere *)&v21, v26);
        Part_005fd560_2(K(*(int *)(m_11c + 16)));
        return true;
    } else {
        return false;
    }
}

// ETelekinesisEntity::ReleaseTarget(bool)
void ETelekinesisEntity::ReleaseTarget(bool a0)
{
    S52 v19;
    int v8;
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
    float v26;
    float v21;
    float v11;
    int v5;

    if (m_11c != 0) {
        if (a0 || g_78c990_b) {
            if (!m_15c) {
                ((EEntity *)m_11c)->SetEntityFlag(32, 0);
            }
            v28 = *(int *)(m_11c + 16);
            if ((*(int *)(v28 + 184) != 0 ? *(int *)(*(int *)(v28 + 184) + 64) : 0) == (v39 = *(int *)(m_128 + 16), v39)) {
                ((Unk *)m_11c)->Func_00421e00();
            } else {
                v45 = *(int *)(m_11c + 16);
                if ((*(int *)(v45 + 184) != 0 ? *(int *)(*(int *)(v45 + 184) + 64) : 0) == (v59 = m_10, v59)) {
                    ((Unk *)m_11c)->Func_00421e00();
                } else {
                    v70 = *(int *)(m_11c + 16);
                    if ((*(int *)(v70 + 184) != 0 ? *(int *)(*(int *)(v70 + 184) + 64) : 0) != 0) {
                        v83 = *(int *)(m_11c + 16);
                        ((EPhysics *)(*(int *)(v83 + 184) != 0 ? *(int *)(*(int *)(v83 + 184) + 64) : 0))->DetachFromParent();
                    }
                }
            }
            v91 = *(int *)(m_11c + 16);
            ((Unk *)v91)->Func_0046de70(0);
            v26 = 0.0f;
            v21 = 0.0f;
            v11 = 0.0f;
            v93 = m_11c;
            v92 = *(int *)(v93 + 16);
            *(S12 *)(v92 + 104) = *(S12 *)&v26;
            v94 = *(int *)(m_11c + 12);
            if (v94 != 0) {
                v113 = *(int *)(m_11c + 12);
                ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("TKRelease", "", (EScriptObject *)v113, 0, (EMessagePriority)0);
            }
            v117 = m_10;
            ((EPhysics *)v117)->SetFlag(2, 0);
            v153 = m_10;
            ((EPhysics *)v153)->SetFlag(1, 0);
            v157 = m_c;
            EScriptObject::CallMethodf(v157, "ReleaseTarget", 0);
        }
        if (m_15b) {
            v8 = *(int *)(m_11c + 16);
            ((EPhysics *)v8)->SetFlag(8, 1);
        }
    }
    m_11c = 0;
    if (a0) {
        switch (m_110) {
        case 8:
            v5 = ((EEntity *)this)->getSplineController();
            ((Unk *)v5)->Func_00507660(0);  // ESplineController::setPath
            SetAt<Bits8<0, 1>, 4>(v5, 0);
        }
        SetState((TKState)0);
    }
}

// ETelekinesisEntity::CalculateArc(EVec3*, int, EVec3 const&, EVec3 const&, bool)
void ETelekinesisEntity::CalculateArc(int a0, int a1, const EVec3 &vec3, const EVec3 &vec3_2, bool a4)
{
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    unsigned char v12;
    unsigned char v7;
    unsigned char v236;
    unsigned char v232;
    S20 v227;
    S60 v223;
    S60 v198;
    float v194;
    S16 v190;
    S60 v148;
    int v144;
    int v140;
    float v106;
    float v102;
    float v96;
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
    int v91;
    int v83;
    S12 v70;
    int v59;
    float v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v140 = *(int *)(g_78bc20 + 0x818c);
    v144 = *(int *)(v140 + 16);
    *(S12 *)&v21 = *(S12 *)(v144 + 224);
    *(S12 *)(a0 + 12) = *(S12 *)&vec3;
    *(S12 *)a0 = *(S12 *)(a0 + 12);
    *(S12 *)(a0 + 60) = *(S12 *)&vec3_2;
    *(S12 *)(a0 + 72) = *(S12 *)(a0 + 60);
    ((Unk *)((Unk *)&vec3_2)->Func_00401e20((int)&v92, (int)&vec3))->Func_00401e80((int)&v11, 0.25f);
    v5 = ((Unk *)((Unk *)&vec3_2)->Func_00401e20((int)&v93, (int)&vec3))->Func_004134e0() * 0.5f;  // EVec3::Length
    v45 = (float)(double)RetF(sqrt((float)(KD(v5 * 1.3f * (double)v5 * 1.3f) - v5 * v5)));
    ((Unk *)&vec3_2)->Func_00401e20((int)&v28, (int)&vec3);
    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    v194 = m_310 / 3e+02f;
    v39 = K(1.0f) < v194 ? 1.0f : v194;
    ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v153, Func_004135c0((int)&v117, v45, ((EVec3 *)((EVec3 *)&v28)->Cross((int)&v94, (int)&v21))->Cross((int)&v113, (int)&v28))))->Func_00401dc0((int)&v26, Func_004135c0((int)&v157, v5, (int)&v28));
    v59 = 0;
    for (; v59 < 3; v59 = v59 + 1) {
        ((Unk *)&vec3)->Func_00401dc0((int)&v70, Func_004135c0((int)&v8, (float)((float)v59 + 1.0f), (int)&v11));
        *(S12 *)&v70 = *(S12 *)((Unk *)&v70)->Func_00401e20((int)&v19, (int)&v26);
        ((Unk *)&v70)->Func_00413310();  // EVec3::Normalize
        *(S12 *)&v70 = *(S12 *)((Unk *)&v26)->Func_00401dc0((int)&v34, Func_004135c0((int)&v24, (float)(v5 * 1.3f), (int)&v70));
        if (m_110 == 2 && (v232 = m_2a0, v232)) {
            *(S12 *)((v59 + 2) * 12 + a0) = *(S12 *)((Unk *)Func_004135c0((int)&v38, (float)(1.0f - v39), (int)&((S12 *)((int)this + 0x2bc))[v59 + 2]))->Func_00401dc0((int)&v80, Func_004135c0((int)&v43, v39, (int)&v70));
        } else {
            *(S12 *)((v59 + 2) * 12 + a0) = *(S12 *)&v70;
        }
    }
    if (a4) {
        if (m_110 == 7) {
            v83 = 0;
            for (; v83 < 5; v83 = v83 + 1) {
                ((Unk *)(v83 * 12 + a0))->Func_004130b0(((Unk *)(int)&((S12 *)((int)this + 0x188))[v83])->Func_00401e80((int)&v85, m_134));
            }
        } else {
            v91 = 0;
            for (; v91 < 3; v91 = v91 + 1) {
                v25 = ((float *)((int)this + 0x170))[(v91 + 2) % 3];
                v31 = (float)(double)RetF(cos(v25));
                v137 = (double)RetF(cos((v133 = ((float *)((int)this + 0x170))[(v91 + 1) % 3], v133)));
                v181 = ((float *)((int)this + 0x170))[v91];
                v185 = (float)(double)RetF(sin(v181));
                v106 = v185 * 5.0f;
                v102 = v137 * 5.0f;
                v96 = v31 * 5.0f;
                ((Unk *)((v91 + 2) * 12 + a0))->Func_004130b0((int)&v106);
            }
        }
    }
}

// ETelekinesisEntity::RotateClaw(EVec3&, float)
unsigned char ETelekinesisEntity::RotateClaw(int a0, float a1)
{
    int v133;
    S12 v31;
    S12 v25;
    S12 v12;
    int v7;
    A64 v236;
    A64 v232;
    float v227;
    int v223;
    A64 v198;
    A64 v194;
    float v190;
    int v148;
    A64 v144;
    A64 v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    S12 v19;
    S16 v8;
    float v157;
    int v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S16 v83;
    float v70;
    S12 v59;
    S16 v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    A64 v11;
    float v5;

    v5 = *(float *)(g_78bc20 + 0x148);
    m_148 = a1 * v5 + m_148;
    if (m_148 > 3.6e+02f) {
        m_148 = m_148 - 3.6e+02f;
    } else {
        if (m_148 < 0.0f) {
            m_148 = m_148 + 3.6e+02f;
        }
    }
    memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
    v21 = *(int *)(g_78bc20 + 0x818c);
    v26 = *(int *)(v21 + 16);
    *(S12 *)&v28 = *(S12 *)(v26 + 224);
    (*(float *)&v39) = 0.0f;
    *(float *)((int)&v39 + 4) = 1.0f;
    *(float *)((int)&v39 + 8) = 0.0f;
    *(float *)((int)&v45 + 12) = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v39);
    if (*(float *)((int)&v45 + 12) < 1.0f) {
        (*(float *)&v45) = 0.0f;
        *(float *)((int)&v45 + 4) = 1.0f;
        *(float *)((int)&v45 + 8) = 0.0f;
        ((EVec3 *)&v28)->Cross((int)&v59, (int)&v45);
        ((Unk *)&v59)->Func_00413310();  // EVec3::Normalize
        v70 = Func_0042e1e0(*(float *)((int)&v45 + 12));
        (*(float *)&v83) = (*(float *)&v59);
        *(float *)((int)&v83 + 4) = *(float *)((int)&v59 + 4);
        *(float *)((int)&v83 + 8) = *(float *)((int)&v59 + 8);
        *(float *)((int)&v83 + 12) = v70;
        ((Unk *)&v83)->Func_0069bdb0((int)&v91);
        (*(float *)&v92) = 1.0f;
        *(float *)((int)&v92 + 4) = 0.0f;
        *(float *)((int)&v92 + 8) = 0.0f;
        ((Unk *)&v92)->Func_0069bbe0((int)&v93, (int)&v91);
        (*(float *)&v94) = 0.0f;
        *(float *)((int)&v94 + 4) = 0.0f;
        *(float *)((int)&v94 + 8) = 1.0f;
        ((Unk *)&v94)->Func_0069bbe0((int)&v113, (int)&v91);
        ((Unk *)&v11)->Func_0046dd20((int)&v93, (int)&v28, (int)&v113);
        *(S12 *)a0 = *(S12 *)((Unk *)&v11)->Func_004136d0((int)&v117, a0);  // EMat4::TransformPoint
    } else {
        memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
    }
    v153 = m_11c;
    if (v153 != 0) {
        v157 = 0.0f;
        *(float *)((int)&v8 + 12) = 0.0f;
    } else {
        v157 = -*(float *)a0 * 5e+01f;
        *(float *)((int)&v8 + 12) = *(float *)(a0 + 8) * 5e+01f;
    }
    (*(float *)&v8) = *(float *)((int)&v8 + 12);
    *(float *)((int)&v8 + 4) = 0.0f;
    *(float *)((int)&v8 + 8) = v157;
    *(S12 *)&v19 = *(S12 *)((int)this + 0x14c);
    *(float *)((int)&v19 + 4) = 0.0f;
    if (((Unk *)&v8)->Func_00422a10() > 0.0f) {
        if ((*(float *)&v8) - (*(float *)&v19) > 11.25f) {
            (*(float *)&v8) = (*(float *)&v19) + 11.25f;
        } else {
            if ((*(float *)&v19) - (*(float *)&v8) > 11.25f) {
                (*(float *)&v8) = (*(float *)&v19) - 11.25f;
            }
        }
        if (*(float *)((int)&v8 + 8) - *(float *)((int)&v19 + 8) > 11.25f) {
            *(float *)((int)&v8 + 8) = *(float *)((int)&v19 + 8) + 11.25f;
        } else {
            if (*(float *)((int)&v19 + 8) - *(float *)((int)&v8 + 8) > 11.25f) {
                *(float *)((int)&v8 + 8) = *(float *)((int)&v19 + 8) - 11.25f;
            }
        }
    } else {
        if (((Unk *)&v19)->Func_00422a10() > 0.0f) {
            v24 = (*(float *)&v19);
            v34 = (float)fabs(v24);
            if (v34 > 2.0f) {
                (*(float *)&v19) = (*(float *)&v19) / 2.0f;
            }
            v38 = (*(float *)&v19);
            v43 = (float)fabs(v38);
            if (v43 < 2.0f) {
                (*(float *)&v19) = 0.0f;
            }
            v80 = *(float *)((int)&v19 + 8);
            v85 = (float)fabs(v80);
            if (v85 > 2.0f) {
                *(float *)((int)&v19 + 8) = *(float *)((int)&v19 + 8) / 2.0f;
            }
            v96 = *(float *)((int)&v19 + 8);
            v102 = (float)fabs(v96);
            if (v102 < 2.0f) {
                *(float *)((int)&v19 + 8) = 0.0f;
            }
            *(S12 *)&v8 = *(S12 *)&v19;
        }
    }
    *(S12 *)((int)this + 0x14c) = *(S12 *)&v8;
    v106 = (*(float *)&v8);
    if (v106 != 0.0f) {
        v148 = ((Unk *)&v11)->Func_00433e50((int)&v144, Func_00692060((int)&v140, v106));
        memcpy((void *)&v11, (void *)v148, 64);
    }
    v190 = *(float *)((int)&v8 + 8);
    if (v190 != 0.0f) {
        v223 = ((Unk *)&v11)->Func_00433e50((int)&v198, Func_00692220((int)&v194, v190));
        memcpy((void *)&v11, (void *)v223, 64);
    }
    v227 = m_148;
    if (v227 != 0.0f) {
        v7 = ((Unk *)&v11)->Func_00433e50((int)&v236, Func_00692140((int)&v232, v227));
        memcpy((void *)&v11, (void *)v7, 64);
    }
    *(int *)((int)&v25 + 8) = ((EMat4 *)&v11)->ToEuler((int)&v12);
    *(float *)((int)&v31 + 12) = *(float *)*(int *)((int)&v25 + 8);
    (*(float *)&v25) = *(float *)(*(int *)((int)&v25 + 8) + 4);
    *(float *)((int)&v25 + 4) = *(float *)(*(int *)((int)&v25 + 8) + 8);
    *(S12 *)&v8 = *(S12 *)((int)&v31 + 12);
    (*(float *)&v31) = (*(float *)&v8);
    *(float *)((int)&v31 + 4) = *(float *)((int)&v8 + 4);
    *(float *)((int)&v31 + 8) = *(float *)((int)&v8 + 8);
    ((EMesh *)m_a8)->SetRotation_00439cc0(*(const EEuler *)&v31);
    v133 = m_10;
    return ((EPhysics *)v133)->SetRelRotation((int)&v11, 0);
}

// ETelekinesisEntity::RequestRender()
void ETelekinesisEntity::RequestRender()
{
}

inline void ETelekinesisEntity::Part_005ff890_1(S16 &a100, S12 a200)
{
    *(S12 *)&a100 = *(S12 *)&a200;
}

inline void ETelekinesisEntity::Part_005ff890_2(S16 &a100, S12 a200)
{
    *(S12 *)&a100 = *(S12 *)&a200;
}

inline void ETelekinesisEntity::Part_005ff890_3(S12 a200)
{
    *(S12 *)((int)this + 0x278) = *(S12 *)&a200;
}

__forceinline void ETelekinesisEntity::PlC_005ff890(int &a100, int &a101)
{
    S20 v5;
    (*(float *)&v5) = 0.0f;
    *(int *)((int)&v5 + 4) = 0;
    *(int *)((int)&v5 + 8) = -1;
    (*(unsigned char *)((int)&v5 + 12)) = 0;
    (*(unsigned char *)((int)&v5 + 13)) = 0;
    (*(int *)((int)&v5 + 16)) = 0;
    ((EMeshEntity *)a100)->LoadAnim(a101, 0.0f, 0, (int)&v5);
}

__forceinline void ETelekinesisEntity::PlB_005ff890(int a100, int &a101)
{
    PlC_005ff890(a100, a101);
}

__forceinline void ETelekinesisEntity::PlA_005ff890(int a100)
{
    PlB_005ff890(m_128, a100);
}

inline void ETelekinesisEntity::VlC_005ff890(int &a100, S12 &a101)
{
    int v5;
    v5 = *(int *)(a100 + 16);
    *(S12 *)(v5 + 104) = *(S12 *)&a101;
}

inline void ETelekinesisEntity::VlB_005ff890(int a100, S12 &a101)
{
    VlC_005ff890(a100, a101);
}

inline void ETelekinesisEntity::VlA_005ff890()
{
    S12 v5;
    (*(float *)&v5) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    *(float *)((int)&v5 + 8) = 0.0f;
    VlB_005ff890(m_11c, v5);
}

__forceinline void ETelekinesisEntity::PlN_005ff890()
{
    int v5;
    v5 = (int)"Anims/DartNew/MeleeArms/TK/Grab.jan";
    ((EEntity *)m_11c)->GetValue_00421840("TKGripAnim", (const char **)&v5);
    PlA_005ff890(v5);
}

// ETelekinesisEntity::SetTargetEntity(EMeshEntity*)
void ETelekinesisEntity::SetTargetEntity(EMeshEntity *meshEntity)
{
    S8 v52;
    int v216;
    S12 v212;
    int v189;
    int v185;
    S16 v181;
    float v137;
    float v133;
    int v31;
    int v25;
    A64 v12;
    int v7;
    int v236;
    S16 v232;
    float v227;
    float v223;
    S16 v198;
    float v194;
    float v190;
    S16 v148;
    float v144;
    float v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    S12 v43;
    S12 v38;
    S12 v34;
    int v24;
    int v19;
    S12 v8;
    S12 v157;
    int v153;
    int v117;
    int v93;
    int v92;
    A64 v91;
    S12 v83;
    S16 v70;
    S12 v59;
    int v45;
    int v39;
    int v28;
    A64 v26;
    int v21;
    int v208;
    int v204;
    int v200;
    A64 v179;
    int v175;
    int v164;
    S16 v160;
    int v126;
    S12 v122;
    int v82;
    S12 v78;
    float v71;
    int v68;
    int v51;
    int v30;
    int v29;

    m_11c = (int)meshEntity;
    if (meshEntity != 0) {
        v29 = (int)this + 0x1dc;
        *(float *)v29 = 0.0f;
        *(float *)(v29 + 4) = 0.0f;
        *(float *)(v29 + 8) = 0.0f;
        v30 = g_78bc20 + 0x9a34;
        v51 = *(int *)((int)meshEntity + 12);
        if (v51 != 0) {
            ((EScriptVM *)v30)->GetScriptTableValue_005d2390((const EScriptObject *)v51, "TK_XOffset", *(float *)((int)this + 0x1dc));
            if (!((EScriptVM *)v30)->GetScriptTableValue_005d2390((const EScriptObject *)v51, "TK_YOffset", *(float *)((int)this + 0x1e0))) {
                v68 = *(int *)((int)meshEntity + 168);
                if (((unsigned int)*(int *)(v68 + 84) >> 5 & 0x7ffffff)) {
                    v71 = *(float *)(*(int *)(*(int *)(v68 + 92) + (K(0) << 2)) + 24);
                } else {
                    v71 = 1.0f;
                }
                *(S12 *)&v78 = *(S12 *)(v68 + 0x1b0);
                m_1e0 = ((Unk *)(v68 + 28))->Func_00608d00(2) * *(float *)((int)&v78 + 4) * v71 * 2.0f * 0.9f;
            }
            ((EScriptVM *)v30)->GetScriptTableValue_005d2390((const EScriptObject *)v51, "TK_ZOffset", *(float *)((int)this + 0x1e4));
            v82 = *(int *)((int)meshEntity + 16);
            *(S12 *)((int)this + 0x1dc) = *(S12 *)Func_004135c0((int)&v122, m_1e0, v82 + 236);
        }
        ((Unk *)meshEntity)->Func_00445e40(23);
        ((Unk *)m_11c)->Func_00421e00();
        if (!g_78c990_b) {
            v126 = *(int *)(m_11c + 16);
            *(int *)((int)&v160 + 12) = v126 + (K(0) << 4) + 0x140;
            *(float *)((int)&v160 + 8) = 0.0f;
            *(float *)((int)&v160 + 4) = 0.0f;
            (*(float *)&v160) = 0.0f;
            if (g_78c990_b || m_11c == 0) {
                v164 = m_10;
                Part_005ff890_1(v160, *(S12 *)(v164 + 64));
                v175 = m_10;
                ((EMat4 *)(v175 + 16))->GetRotation((int)&v179);
                v200 = (int)this + 0x210;
                memcpy((void *)v200, (void *)&v179, 64);
            } else {
                v204 = m_11c;
                v208 = *(int *)(v204 + 16);
                Part_005ff890_2(v160, *(S12 *)(v208 + 64));
                v21 = *(int *)(m_11c + 16);
                ((EMat4 *)(v21 + 16))->GetRotation((int)&v26);
                v28 = (int)this + 0x210;
                memcpy((void *)v28, (void *)&v26, 64);
                v39 = *(int *)(m_11c + 16);
                *(S12 *)((int)this + 0x250) = *(S12 *)(v39 + 224);
            }
            *(S12 *)((int)this + 0x1e8) = *(S12 *)&v160;
            v45 = *(int *)(m_11c + 16);
            *(int *)((int)&v70 + 12) = ((Unk *)(v45 + 224))->Func_0069ba90((int)&v59);
            (*(float *)&v70) = *(float *)*(int *)((int)&v70 + 12);
            *(float *)((int)&v70 + 4) = *(float *)(*(int *)((int)&v70 + 12) + 4);
            *(float *)((int)&v70 + 8) = *(float *)(*(int *)((int)&v70 + 12) + 8);
            ((Unk *)Func_00692300((int)&v91, (int)&v70))->Func_004137f0((int)&v83, *(int *)((int)&v160 + 12));
            v92 = m_11c;
            v93 = *(int *)(v92 + 16);
            Part_005ff890_3(*(S12 *)(v93 + 64));
            *(S12 *)((int)this + 0x25c) = *(S12 *)((int)this + 0x278);
            v117 = *(int *)(g_78bc20 + 0x818c);
            v153 = *(int *)(v117 + 16);
            *(S12 *)&v157 = *(S12 *)(v153 + 64);
            ((Unk *)((int)this + 0x25c))->Func_00401e20((int)&v8, (int)&v157);
            v19 = *(int *)(g_78bc20 + 0x818c);
            v24 = *(int *)(v19 + 16);
            *(S12 *)&v34 = *(S12 *)(v24 + 224);
            *(S12 *)&v8 = *(S12 *)((Unk *)&v8)->Func_00401e20((int)&v43, Func_004135c0((int)&v38, ((EVec3 *)&v8)->Dot(*(const EVec3 *)&v34), (int)&v34));
            if (((Unk *)&v8)->Func_00413310() < 0.1f) {  // EVec3::Normalize
                v80 = *(int *)(m_11c + 16);
                *(S12 *)&v8 = *(S12 *)(v80 + 200);
            }
            v85 = m_10;
            ((EPhysics *)v85)->SetRelPosition((int)this + 0x25c, 1);
            v96 = m_124;
            v102 = *(int *)(v96 + 16);
            ((EPhysics *)v102)->SetRelPosition((int)this + 0x25c, 1);
            v106 = *(int *)(m_11c + 16);
            *(S12 *)((int)this + 0x268) = *(S12 *)(v106 + 236);
            m_274 = 0;
            v140 = -(*(float *)&v8);
            v144 = -*(float *)((int)&v8 + 4);
            *(float *)((int)&v148 + 12) = -*(float *)((int)&v8 + 8);
            (*(float *)&v148) = v140;
            *(float *)((int)&v148 + 4) = v144;
            *(float *)((int)&v148 + 8) = *(float *)((int)&v148 + 12);
            Func_005fd150((int)this, (int)this + 0x268, (int)&v148);
            v190 = -(*(float *)&v8);
            v194 = -*(float *)((int)&v8 + 4);
            *(float *)((int)&v198 + 12) = -*(float *)((int)&v8 + 8);
            (*(float *)&v198) = v190;
            *(float *)((int)&v198 + 4) = v194;
            *(float *)((int)&v198 + 8) = *(float *)((int)&v198 + 12);
            Func_005fd150(m_124, (int)this + 0x268, (int)&v198);
            v223 = -(*(float *)&v8);
            v227 = -*(float *)((int)&v8 + 4);
            *(float *)((int)&v232 + 12) = -*(float *)((int)&v8 + 8);
            (*(float *)&v232) = v223;
            *(float *)((int)&v232 + 4) = v227;
            *(float *)((int)&v232 + 8) = *(float *)((int)&v232 + 12);
            Func_005fd150(m_128, (int)this + 0x268, (int)&v232);
            v236 = m_120;
            v7 = *(int *)(v236 + 16);
            ((EPhysics *)v7)->SetRelPosition((int)this + 0x278, 1);
            memcpy((void *)&v12, (void *)&g_7933e0_c, 64);
            v25 = *(int *)(m_128 + 16);
            v31 = v25 + 200;
            v133 = -*(float *)v31;
            v137 = -*(float *)(v31 + 4);
            *(float *)((int)&v181 + 12) = -*(float *)(v31 + 8);
            (*(float *)&v181) = v133;
            *(float *)((int)&v181 + 4) = v137;
            *(float *)((int)&v181 + 8) = *(float *)((int)&v181 + 12);
            v185 = *(int *)(m_128 + 16);
            v189 = *(int *)(m_128 + 16);
            ((Unk *)&v12)->Func_0046dd20(v189 + 212, v185 + 224, (int)&v181);
            v216 = ((Unk *)((int)this + 0x25c))->Func_00401dc0((int)&v212, (int)this + 0x1dc);
            *(int *)((int)&v52 + 4) = m_128;
            (*(int *)&v52) = *(int *)(*(int *)((int)&v52 + 4) + 16);
            ((EPhysics *)(*(int *)&v52))->SetRelPosition(v216, 1);
            ((EMeshEntity *)m_128)->SetAlpha(0.0f, 0.0f);
            ((EMeshEntity *)m_128)->SetAlpha(1.0f, g_7139c8_f * 0.5f);
            PlN_005ff890();
            m_144 = 0.0f;
            m_15b = (int)((K(8) & *(int *)(Slot(*(int *)(m_11c + 16)) + 84)) != 0);
            if (m_15b) {
                ((EPhysics *)Slot(*(int *)(m_11c + 16)))->SetFlag(8, 0);
                VlA_005ff890();
            }
            if (Slot(*(int *)(m_11c + 12)) != 0) {
                ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("TKPickup", "", (EScriptObject *)(Slot(*(int *)(m_11c + 12))), 0, (EMessagePriority)0);
            }
        }
    }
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

int Class_005fdb10::Func_00600950(int a0, int a1, int a2, float a3)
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

// ETelekinesisEntity::GroundFollow(EVec3&, float, float, float)
int ETelekinesisEntity::GroundFollow(int a0, int a1, float a2, float a3, float a4)
{
    S12 v114;
    int v110;
    int v67;
    int v58;
    float v56;
    float v54;
    float v48;
    int v46;
    int v209;
    int v205;
    int v201;
    S60 v176;
    int v172;
    int v167;
    int v163;
    S48 v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    S60 v185;
    int v181;
    int v137;
    int v133;
    S24 v31;
    int v25;
    int v12;
    int v7;
    S48 v236;
    int v232;
    S24 v227;
    S12 v223;
    S12 v198;
    float v194;
    float v190;
    float v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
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
    int v153;
    S20 v117;
    S36 v113;
    int v94;
    int v93;
    int v92;
    float v91;
    S44 v83;
    S60 v70;
    S16 v59;
    S12 v45;
    S12 v39;
    unsigned char v28;
    S12 v26;
    int v21;
    S8 v11;
    float v5;

    ((Unk *)&v117)->Func_004156d0(0);
    v232 = m_10;
    *(S12 *)&v45 = *(S12 *)(v232 + 64);
    ((Unk *)&v45)->Func_00401dc0((int)&v26, ((Unk *)((Unk *)((Unk *)a1)->Func_00401e80((int)&v34, a2))->Func_00401e80((int)&v38, a3))->Func_00401e80((int)&v43, a4));
    v7 = m_10;
    *(S12 *)&v21 = *(S12 *)(v7 + 224);
    if (m_11c != 0) {
        v12 = *(int *)(m_11c + 16);
        v153 = v12 + (K(0) << 4) + 0x140;
        v5 = *(float *)(v153 + 12);
    } else {
        v5 = 15.0f;
    }
    v25 = m_10;
    *(S12 *)&v80 = *(S12 *)(v25 + 64);
    ((Unk *)&v117)->Func_0040da60((int)&v80, (int)&v26);
    v94 = v94 | 136;
    (*(int *)&v117) = (int)this;
    v91 = v5;
    v92 = 1;
    v133 = *(int *)(g_78bc20 + 0x1cc);
    v137 = *(int *)v133;
    v181 = *(int *)(v137 + 0x168);
    v28 = ((EDomain *)v181)->CheckForCollision(*(ECollide *)&v117);
    if (v28) {
        ((EVec3 *)a1)->Cross((int)&v8, (int)&v59);
        ((Unk *)&v8)->Func_00413310();  // EVec3::Normalize
        ((EVec3 *)&v59)->Cross((int)&v157, (int)&v8);
        ((Unk *)&v157)->Func_00413310();  // EVec3::Normalize
        *(S12 *)((int)this + 0x268) = *(S12 *)&v59;
        v212 = m_10;
        *(S12 *)(v212 + 236) = *(S12 *)&v59;
        v216 = m_10;
        ((EPhysics *)v216)->SetAbsRotation_0046f2d0((int)&v8, (int)&v157, (int)&v59, 0);
        v52 = *(int *)(m_124 + 16);
        *(S12 *)(v52 + 236) = *(S12 *)&v59;
        v88 = *(int *)(m_124 + 16);
        ((EPhysics *)v88)->SetAbsRotation_0046f2d0((int)&v8, (int)&v157, (int)&v59, 0);
    }
    *(S12 *)&v26 = *(S12 *)&v113;
    v123 = m_10;
    ((Unk *)&v26)->Func_00401e20((int)&v39, Func_004135c0((int)&v85, (float)(v5 * 1.5f), v123 + 224));
    ((Unk *)&v117)->Func_0040da60((int)&v26, (int)&v39);
    v91 = 1.0f;
    v163 = *(int *)(g_78bc20 + 0x1cc);
    v167 = *(int *)v163;
    v172 = *(int *)(v167 + 0x168);
    v28 = ((EDomain *)v172)->CheckForCollision(*(ECollide *)&v117);
    if (!v28) {
        ((Unk *)&v117)->Func_0040da60((int)&v39, ((Unk *)&v39)->Func_00401e20((int)&v144, ((Unk *)((Unk *)((Unk *)((Unk *)a1)->Func_00401e80((int)&v96, a3))->Func_00401e80((int)&v102, a2))->Func_00401e80((int)&v106, a4))->Func_00401e80((int)&v140, 1.5f)));
        v201 = *(int *)(g_78bc20 + 0x1cc);
        v205 = *(int *)v201;
        v209 = *(int *)(v205 + 0x168);
        v28 = ((EDomain *)v209)->CheckForCollision(*(ECollide *)&v117);
        if (v28) {
            v46 = m_10;
            v58 = v46 + 224;
            v56 = -*(float *)v58;
            v54 = -*(float *)(v58 + 4);
            v48 = -*(float *)(v58 + 8);
            v194 = v56;
            v190 = v54;
            v148 = v48;
            ((EVec3 *)&v194)->Cross((int)&v24, (int)&v59);
            ((Unk *)&v24)->Func_00413310();  // EVec3::Normalize
            ((EVec3 *)&v59)->Cross((int)&v19, (int)&v24);
            ((Unk *)&v19)->Func_00413310();  // EVec3::Normalize
            v67 = m_10;
            *(S12 *)(v67 + 236) = *(S12 *)&v59;
            v110 = m_10;
            ((EPhysics *)v110)->SetAbsRotation_0046f2d0((int)&v24, (int)&v19, (int)&v59, 0);
            *(S12 *)&v26 = *(S12 *)((Unk *)&v113)->Func_00401dc0((int)&v223, Func_004135c0((int)&v198, (float)(v5 - 1.0f), (int)&v59));
            *(S12 *)((int)this + 0x268) = *(S12 *)&v59;
        } else {
            *(S12 *)&v26 = *(S12 *)&v45;
        }
    }
    *(S12 *)((int)this + 0x278) = *(S12 *)&v26;
    *(S12 *)((int)this + 0x25c) = *(S12 *)&v26;
    *(S12 *)a0 = *(S12 *)&v26;
    return a0;
}

int Class_00603fd0::Func_00603fd0(int a0, int a1, float a2, float a3, float a4)
{
    int v48;
    S12 v46;
    float v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    S24 v127;
    int v123;
    int v88;
    int v52;
    S48 v216;
    int v212;
    S12 v189;
    int v185;
    S44 v181;
    int v137;
    float v133;
    float v31;
    float v25;
    S24 v12;
    float v7;
    float v236;
    float v232;
    float v227;
    S12 v223;
    int v198;
    S12 v194;
    int v190;
    S32 v148;
    int v144;
    int v140;
    int v106;
    int v102;
    S12 v96;
    S60 v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    S44 v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S60 v5;
    float v208;
    float v204;
    float v200;
    float v179;
    float v175;
    float v171;
    int v168;
    int v164;
    int v160;
    S24 v126;
    int v122;
    S48 v82;
    int v78;
    S24 v71;
    int v68;
    S12 v51;
    S12 v30;
    S12 v29;
    S12 v219;
    S12 v215;
    S12 v211;
    S12 v188;
    S12 v184;
    S12 v180;
    S12 v138;
    S12 v134;
    S12 v130;
    S12 v89;
    S12 v65;
    S12 v60;
    S12 v37;
    S12 v32;
    S12 v20;
    S12 v9;
    S12 v237;
    S12 v233;
    S12 v226;
    S12 v222;
    S12 v197;
    S12 v193;
    S12 v149;
    S12 v145;
    S12 v141;
    S12 v109;
    float v105;
    float v101;
    float v84;
    float v81;
    float v79;
    float v76;
    float v57;
    S12 v49;
    S12 v17;
    float v13;
    S12 v158;
    S12 v154;
    S12 v150;
    float v116;
    S8 v112;
    S12 v42;
    S32 v40;
    float v10;
    int v4;
    int v2;
    int v207;
    float v203;
    S44 v178;
    S60 v174;
    S20 v170;
    int v169;
    S12 v165;
    S12 v161;
    int v129;
    unsigned char v125;
    S12 v121;
    S12 v77;
    float v18;
    S12 v16;

    v169 = *(int *)(g_78bc20 + 0x818c);
    v68 = *(int *)(v169 + 16);
    *(S12 *)&v150 = *(S12 *)(v68 + 224);
    ((Unk *)&v112)->Func_004156d0(0);
    v78 = m_10;
    *(S12 *)&v165 = *(S12 *)(v78 + 64);
    ((Unk *)&v165)->Func_00401dc0((int)&v121, ((Unk *)((Unk *)((Unk *)a1)->Func_00401e80((int)&v145, a2))->Func_00401e80((int)&v149, a3))->Func_00401e80((int)&v193, a4));
    v122 = m_10;
    *(S12 *)&v77 = *(S12 *)(v122 + 224);
    v18 = 15.0f;
    ((Unk *)&v112)->Func_0040da60((int)&v165, (int)&v121);
    v4 = v4 | 136;
    (*(int *)&v112) = 0;
    v203 = v18;
    v207 = 1;
    v10 = 5.0f;
    v160 = *(int *)(g_78bc20 + 0x1cc);
    v164 = *(int *)v160;
    v168 = *(int *)(v164 + 0x168);
    v125 = ((EDomain *)v168)->CheckForCollision(*(ECollide *)&v112);
    v129 = 0;
    while (v125) {
        if (((EVec3 *)&v170)->Dot(*(const EVec3 *)&v150) < -0.2f) {
            v125 = 0;
            continue;
        }
        *(S12 *)((int)this + 0x268) = *(S12 *)&v170;
        v171 = m_268;
        v175 = RetF((float)fabs(v171));
        if (v175 < g_7139a8_f) {
            m_268 = 0.0f;
        }
        v179 = m_26c;
        v200 = RetF((float)fabs(v179));
        if (v200 < g_7139a8_f) {
            m_26c = 0.0f;
        }
        v204 = m_270;
        v208 = RetF((float)fabs(v204));
        if (v208 < g_7139a8_f) {
            m_270 = 0.0f;
        }
        ((EVec3 *)a1)->Cross((int)&v158, (int)this + 0x268);
        ((Unk *)&v158)->Func_00413310();  // EVec3::Normalize
        ((EVec3 *)((int)this + 0x268))->Cross((int)&v154, (int)&v158);
        ((Unk *)&v154)->Func_00413310();  // EVec3::Normalize
        v21 = m_10;
        *(S12 *)(v21 + 236) = *(S12 *)((int)this + 0x268);
        v26 = m_10;
        ((EPhysics *)v26)->SetAbsRotation_0046f2d0((int)&v158, (int)&v154, (int)this + 0x268, 0);
        v28 = *(int *)(m_124 + 16);
        *(S12 *)(v28 + 236) = *(S12 *)((int)this + 0x268);
        v39 = *(int *)(m_124 + 16);
        ((EPhysics *)v39)->SetAbsRotation_0046f2d0((int)&v158, (int)&v154, (int)this + 0x268, 0);
        v45 = Func_00401850((int)&v42, (int)&v40);
        __asm { fld v45
        fsqrt
        fstp v45 }
        v59 = v45;
        v70 = v59;
        v83 = Func_00401850((int)&v165, (int)&v121);
        __asm { fld v83
        fsqrt
        fstp v83 }
        v91 = v83;
        v92 = v91;
        v13 = v70 / v92;
        v93 = Func_00401850((int)&v165, (int)&v40);
        __asm { fld v93
        fsqrt
        fstp v93 }
        v94 = v93;
        v113 = v94;
        v117 = Func_00401850((int)&v165, (int)&v121);
        __asm { fld v117
        fsqrt
        fstp v117 }
        v153 = v117;
        v157 = v153;
        if (v113 > v157) {
            v125 = 0;
        } else {
            if (v129 >= 4) {
                v125 = 0;
            } else {
                v129 = v129 + 1;
                ((EVec3 *)a1)->Cross((int)&v49, (int)&v77);
                *(S12 *)a1 = *(S12 *)((EVec3 *)((int)this + 0x268))->Cross((int)&v197, (int)&v49);
                ((Unk *)a1)->Func_00413310();  // EVec3::Normalize
                v19 = *(float *)a1;
                v24 = RetF((float)fabs(v19));
                if (v24 < g_7139a8_f) {
                    *(float *)a1 = 0.0f;
                }
                v34 = *(float *)(a1 + 4);
                v38 = RetF((float)fabs(v34));
                if (v38 < g_7139a8_f) {
                    *(float *)(a1 + 4) = 0.0f;
                }
                v43 = *(float *)(a1 + 8);
                v80 = RetF((float)fabs(v43));
                if (v80 < g_7139a8_f) {
                    *(float *)(a1 + 8) = 0.0f;
                }
                ((Unk *)&v40)->Func_00401dc0((int)&v17, Func_004135c0((int)&v222, 0.01f, (int)this + 0x268));
                ((Unk *)&v112)->Func_0040da60((int)&v17, ((Unk *)&v17)->Func_00401dc0((int)&v233, Func_004135c0((int)&v226, (float)((1.0f - v13) * a2 * a3 * a4), a1)));
                v102 = *(int *)(g_78bc20 + 0x1cc);
                v106 = *(int *)v102;
                v140 = *(int *)(v106 + 0x168);
                v125 = ((EDomain *)v140)->CheckForCollision(*(ECollide *)&v112);
            }
        }
    }
    *(S12 *)&v121 = *(S12 *)&v40;
    v144 = *(int *)(v169 + 16);
    *(S12 *)&v237 = *(S12 *)(v144 + 64);
    ((Unk *)&v121)->Func_00401e20((int)&v16, (int)&v237);
    v116 = ((Unk *)&v16)->Func_00413310();  // EVec3::Normalize
    if (v116 > m_16c) {
        if (*(unsigned char *)(g_78bc20 + 136)) {
            v190 = *(int *)(v169 + 16);
            *(S12 *)&v9 = *(S12 *)(v190 + 64);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v9, (int)&v121, (int)&g_7914d0_c, 0);
            v198 = *(int *)(v169 + 16);
            *(S12 *)&v20 = *(S12 *)(v198 + 64);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v121, ((Unk *)&v20)->Func_00401dc0((int)&v37, Func_004135c0((int)&v32, m_16c, (int)&v16)), (int)&g_791528_c, 0);
        }
        v57 = ((EVec3 *)&v77)->Dot(*(const EVec3 *)&v150);
        if (K(0)) {
            v227 = KD((float)(double)sqrt((float)(1.0f - v57 * v57)));
            v232 = KD(v227 * m_16c) / v116;
            v81 = KD((float)(double)asin(v232));
            v236 = KD((float)(double)acos(v57));
            v76 = g_7139ac_f * g_703698_d - v81 - v236;
            v7 = KD((float)(double)sin(v76));
            v79 = (double)v7 / (float)sqrt((float)(1.0f - v57 * v57)) * v116;
            v137 = ((Unk *)&v16)->Func_00401e20((int)&v65, Func_004135c0((int)&v60, ((EVec3 *)&v16)->Dot(*(const EVec3 *)&v77), (int)&v77));
            v133 = -*(float *)v137;
            v31 = -*(float *)(v137 + 4);
            v25 = -*(float *)(v137 + 8);
            v105 = v133;
            v101 = v31;
            v84 = v25;
            ((Unk *)&v105)->Func_00413310();  // EVec3::Normalize
            ((Unk *)&v121)->Func_004130b0(Func_004135c0((int)&v89, v79, (int)&v105));
        } else {
            v185 = *(int *)(v169 + 16);
            *(S12 *)&v130 = *(S12 *)(v185 + 64);
            *(S12 *)&v121 = *(S12 *)((Unk *)&v130)->Func_00401dc0((int)&v138, Func_004135c0((int)&v134, m_16c, (int)&v16));
        }
    }
    v212 = m_10;
    ((Unk *)&v121)->Func_00401e20((int)&v161, Func_004135c0((int)&v180, (float)(v18 * 2.0f), v212 + 224));
    ((Unk *)&v112)->Func_0040da60((int)&v121, (int)&v161);
    v203 = 1.0f;
    v52 = *(int *)(g_78bc20 + 0x1cc);
    v88 = *(int *)v52;
    v123 = *(int *)(v88 + 0x168);
    v125 = ((EDomain *)v123)->CheckForCollision(*(ECollide *)&v112);
    if (!v125) {
        ((Unk *)&v112)->Func_0040da60((int)&v161, ((Unk *)&v161)->Func_00401e20((int)&v219, ((Unk *)((Unk *)((Unk *)((Unk *)a1)->Func_00401e80((int)&v184, a3))->Func_00401e80((int)&v188, a2))->Func_00401e80((int)&v211, a4))->Func_00401e80((int)&v215, 1.5f)));
        v163 = *(int *)(g_78bc20 + 0x1cc);
        v167 = *(int *)v163;
        v172 = *(int *)(v167 + 0x168);
        v125 = ((EDomain *)v172)->CheckForCollision(*(ECollide *)&v112);
        if (v125 && ((EVec3 *)&v150)->Dot(*(const EVec3 *)&v170) >= -0.2f) {
            v176 = m_10;
            ((EVec3 *)((Unk *)(v176 + 224))->Func_004d4cd0((int)&v29))->Cross((int)&v141, (int)&v170);
            ((Unk *)&v141)->Func_00413310();  // EVec3::Normalize
            ((EVec3 *)&v170)->Cross((int)&v109, (int)&v141);
            ((Unk *)&v109)->Func_00413310();  // EVec3::Normalize
            v201 = m_10;
            *(S12 *)(v201 + 236) = *(S12 *)&v170;
            v205 = m_10;
            ((EPhysics *)v205)->SetAbsRotation_0046f2d0((int)&v141, (int)&v109, (int)&v170, 0);
            *(S12 *)&v121 = *(S12 *)((Unk *)&v40)->Func_00401dc0((int)&v51, Func_004135c0((int)&v30, (float)(v18 - 1.0f), (int)&v170));
            *(S12 *)((int)this + 0x268) = *(S12 *)&v170;
        } else {
            if (*(unsigned char *)(g_78bc20 + 136)) {
                v48 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v46 = *(S12 *)&v121;
                v209 = 1e+01f;
                ((Unk *)v48)->Func_00418cb0((int)&v46, (int)&g_791528_c);
            }
            *(S12 *)&v121 = *(S12 *)&v165;
        }
    }
    *(S12 *)((int)this + 0x278) = *(S12 *)&v121;
    *(S12 *)((int)this + 0x25c) = *(S12 *)&v121;
    *(S12 *)a0 = *(S12 *)&v121;
    return a0;
}

int Class_00604ea0::Func_00604ea0(int a0, int a1, float a2, float a3, float a4)
{
    int v114;
    S12 v110;
    float v67;
    float v58;
    float v56;
    float v54;
    int v48;
    S12 v46;
    float v209;
    S12 v205;
    float v201;
    float v176;
    int v172;
    int v167;
    int v163;
    S48 v127;
    int v123;
    S12 v88;
    float v52;
    int v216;
    int v212;
    int v189;
    S48 v185;
    float v181;
    float v137;
    S48 v133;
    int v31;
    S12 v25;
    float v12;
    int v7;
    S12 v236;
    float v232;
    S32 v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    int v144;
    int v140;
    int v106;
    S48 v102;
    int v96;
    int v85;
    int v80;
    S12 v43;
    float v38;
    int v34;
    S60 v24;
    int v19;
    S12 v8;
    int v157;
    S12 v153;
    int v117;
    int v113;
    S48 v94;
    int v93;
    S24 v92;
    S12 v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;
    S12 v208;
    S12 v204;
    S12 v200;
    S12 v179;
    S12 v175;
    S12 v171;
    S12 v168;
    S12 v164;
    S12 v160;
    S12 v126;
    float v122;
    float v82;
    S12 v78;
    float v71;
    float v68;
    S12 v51;
    float v30;
    float v29;
    float v219;
    float v215;
    float v211;
    float v188;
    int v184;
    S8 v180;
    int v138;
    S8 v134;
    int v130;
    int v89;
    S12 v65;
    S36 v60;
    int v37;
    int v32;
    int v20;
    float v9;
    S44 v237;
    S60 v233;
    S16 v226;
    S12 v222;
    int v197;
    int v193;
    S16 v149;
    S12 v145;
    S12 v141;
    unsigned char v109;
    float v105;
    float v101;
    int v84;
    S12 v81;
    S12 v79;
    int v76;
    S8 v57;
    float v49;
    int v17;
    S8 v13;

    v193 = *(int *)(g_78bc20 + 0x818c);
    ((Unk *)&v130)->Func_004156d0(0);
    v93 = m_10;
    *(S12 *)&v149 = *(S12 *)(v93 + 64);
    ((Unk *)&v149)->Func_00401dc0((int)&v79, ((Unk *)((Unk *)((Unk *)a1)->Func_00401e80((int)&v126, a2))->Func_00401e80((int)&v160, a3))->Func_00401e80((int)&v164, a4));
    v113 = m_10;
    *(S12 *)&v76 = *(S12 *)(v113 + 224);
    v49 = 5.0f;
    v37 = v37 | 136;
    v130 = (int)this;
    v89 = m_11c;
    v9 = v49;
    v20 = 1;
    v109 = 0;
    v117 = *(int *)(v193 + 16);
    *(S12 *)&v219 = *(S12 *)(v117 + 224);
    *(S12 *)&v138 = *(S12 *)&v219;
    v157 = *(int *)(v193 + 16);
    *(S12 *)&v168 = *(S12 *)(v157 + 64);
    ((Unk *)&v168)->Func_00401dc0((int)&v145, Func_004135c0((int)&v171, v49, (int)&v219));
    *(S12 *)((int)this + 0x268) = *(S12 *)&v219;
    ((ETelekinesisEntity *)this)->BoundTargetDistance(a2, *(const EVec3 *)&v145, *(EVec3 *)&v79);
    *(S12 *)&v184 = *(S12 *)&v79;
    v19 = *(int *)(v193 + 16);
    *(S12 *)&v175 = *(S12 *)(v19 + 64);
    ((Unk *)&v79)->Func_00401e20((int)&v141, (int)&v175);
    v101 = ((Unk *)&v141)->Func_00413310();  // EVec3::Normalize
    ((EVec3 *)&v141)->Cross((int)&v222, (int)&v219);
    ((Unk *)&v222)->Func_00413310();  // EVec3::Normalize
    v29 = 0.0f;
    a2 = 0.035f;
    if (*(unsigned char *)(g_78bc20 + 136)) {
        v80 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v43 = *(S12 *)&v145;
        v38 = v49;
        ((Unk *)v80)->Func_00418cb0((int)&v43, (int)&g_7914e4_c);
    }
    v85 = *(int *)(g_78bc20 + 0x818c);
    v96 = *(int *)(v85 + 16);
    *(S12 *)&v17 = *(S12 *)(v96 + 64);
    *(char *)((char *)&v149 + 15) = 0;
    v105 = 0.0f;
    *(S12 *)&v81 = *(S12 *)&v145;
    v197 = 0;
    v84 = 0;
    v188 = 1e+03f;
    while (v105 < v101 && v188 > g_7139a8_f) {
        v197 = v197 + 1;
        v30 = v29 + a2;
        while (v29 < v30 && v188 > g_7139a8_f) {
            v84 = v84 + 1;
            ((Unk *)&v81)->Func_00401dc0((int)&v51, Func_004135c0((int)&v179, (float)(a2 * 5e+02f), (int)&v141));
            ((Unk *)&v130)->Func_0040da60((int)&v81, (int)&v51);
            v106 = *(int *)(g_78bc20 + 0x1cc);
            v140 = *(int *)v106;
            v144 = *(int *)(v140 + 0x168);
            v109 = ((EDomain *)v144)->CheckForCollision(*(ECollide *)&v130);
            if (v109 && v188 > g_7139a8_f) {
                v148 = Func_00401850((int)&v81, (int)&v60);
                __asm { fld v148
                fsqrt
                fstp v148 }
                v190 = v148;
                v68 = v190;
                v105 = v105 + v68;
                v194 = Func_00401850((int)&v81, (int)&v51);
                __asm { fld v194
                fsqrt
                fstp v194 }
                v198 = v194;
                v223 = v198;
                v188 = v68 / v223;
                v29 = v29 + v188;
                *(S12 *)&v81 = *(S12 *)&v60;
                *(S12 *)&v141 = *(S12 *)((EVec3 *)&v226)->Cross((int)&v200, (int)&v222);
                ((Unk *)&v141)->Func_00413310();  // EVec3::Normalize
                *(S12 *)((int)this + 0x268) = *(S12 *)&v226;
                if (*(unsigned char *)(g_78bc20 + 136)) {
                    v7 = *(int *)(g_78bc20 + 0x1c4);
                    *(S12 *)&v236 = *(S12 *)&v51;
                    v232 = v49;
                    ((Unk *)v7)->Func_00418cb0((int)&v236, (int)&g_791528_c);
                    v31 = *(int *)(g_78bc20 + 0x1c4);
                    *(S12 *)&v25 = *(S12 *)&v81;
                    v12 = v49;
                    ((Unk *)v31)->Func_00418cb0((int)&v25, (int)&g_7914d0_c);
                    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v60, ((Unk *)&v60)->Func_00401dc0((int)&v208, Func_004135c0((int)&v204, 2e+01f, (int)&v226)), (int)&g_7914d0_c, 0);
                    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v60, ((Unk *)&v60)->Func_00401dc0((int)&v11, Func_004135c0((int)&v5, 2e+01f, (int)&v141)), (int)&g_791528_c, 0);
                }
            } else {
                v137 = Func_00401850((int)&v81, (int)&v51);
                __asm { fld v137
                fsqrt
                fstp v137 }
                v181 = v137;
                v71 = v181;
                ((Unk *)&v51)->Func_00401e20((int)&v78, Func_004135c0((int)&v21, (float)(v49 * 2.0f), (int)this + 0x268));
                ((Unk *)&v130)->Func_0040da60((int)&v51, (int)&v78);
                v189 = *(int *)(g_78bc20 + 0x1cc);
                v212 = *(int *)v189;
                v216 = *(int *)(v212 + 0x168);
                v109 = ((EDomain *)v216)->CheckForCollision(*(ECollide *)&v130);
                if (!v109) {
                    if (*(unsigned char *)(g_78bc20 + 136)) {
                        v123 = *(int *)(g_78bc20 + 0x1c4);
                        *(S12 *)&v88 = *(S12 *)&v51;
                        v52 = v49;
                        ((Unk *)v123)->Func_00418cb0((int)&v88, (int)&g_791518_c);
                    }
                    ((Unk *)&v130)->Func_0040da60((int)&v78, ((Unk *)&v78)->Func_00401e20((int)&v28, Func_004135c0((int)&v26, (float)(v71 * g_703698_d), (int)&v141)));
                    v163 = *(int *)(g_78bc20 + 0x1cc);
                    v167 = *(int *)v163;
                    v172 = *(int *)(v167 + 0x168);
                    v109 = ((EDomain *)v172)->CheckForCollision(*(ECollide *)&v130);
                    if (v109) {
                        v176 = Func_00401850((int)&v81, (int)&v60);
                        __asm { fld v176
                        fsqrt
                        fstp v176 }
                        v201 = v176;
                        v82 = v201;
                        v105 = v105 + v82;
                        v122 = v82 / v71;
                        v29 = v29 + v122;
                        if (((EVec3 *)&v226)->Dot(*(const EVec3 *)&v219) >= 0.0f) {
                            *(S12 *)&v141 = *(S12 *)((EVec3 *)&v226)->Cross((int)&v39, (int)&v222);
                            ((Unk *)&v141)->Func_00413310();  // EVec3::Normalize
                            *(S12 *)&v81 = *(S12 *)&v60;
                            *(S12 *)((int)this + 0x268) = *(S12 *)&v226;
                            if (*(unsigned char *)(g_78bc20 + 136)) {
                                v48 = *(int *)(g_78bc20 + 0x1c4);
                                *(S12 *)&v46 = *(S12 *)&v81;
                                v209 = v49;
                                ((Unk *)v48)->Func_00418cb0((int)&v46, (int)&g_7914d0_c);
                            }
                        } else {
                            v58 = -v219;
                            v56 = -v215;
                            v54 = -v211;
                            v70 = v58;
                            v59 = v56;
                            v45 = v54;
                            *(S12 *)&v141 = *(S12 *)&v70;
                            *(S12 *)((int)this + 0x268) = *(S12 *)((EVec3 *)&v219)->Cross((int)&v83, (int)&v222);
                            *(S12 *)&v81 = *(S12 *)&v78;
                        }
                    } else {
                        *(S12 *)((int)this + 0x25c) = *(S12 *)&v81;
                        *(S12 *)((int)this + 0x278) = *(S12 *)&v79;
                        *(S12 *)a0 = *(S12 *)&v79;
                        return a0;
                    }
                } else {
                    if (*(unsigned char *)(g_78bc20 + 136)) {
                        v114 = *(int *)(g_78bc20 + 0x1c4);
                        *(S12 *)&v110 = *(S12 *)&v51;
                        v67 = v49;
                        ((Unk *)v114)->Func_00418cb0((int)&v110, 0);
                    }
                    v29 = v30;
                    v105 = v105 + v71;
                    *(S12 *)&v81 = *(S12 *)&v51;
                    *(S12 *)((int)this + 0x268) = *(S12 *)&v226;
                    *(S12 *)&v141 = *(S12 *)((EVec3 *)&v226)->Cross((int)&v91, (int)&v222);
                    ((Unk *)&v141)->Func_00413310();  // EVec3::Normalize
                }
            }
        }
    }
    *(S12 *)((int)this + 0x25c) = *(S12 *)&v81;
    *(S12 *)((int)this + 0x278) = *(S12 *)&v79;
    *(S12 *)a0 = *(S12 *)&v79;
    return a0;
}

// ETelekinesisEntity::SnapInput(float&, EVec3&)
void ETelekinesisEntity::SnapInput(int a0, int a1)
{
    int v127;
    int v123;
    int v88;
    S12 v52;
    S12 v216;
    int v212;
    int v189;
    S12 v185;
    S12 v181;
    int v137;
    int v133;
    S16 v31;
    int v25;
    int v12;
    S12 v7;
    S12 v236;
    S12 v232;
    S12 v227;
    S16 v223;
    int v198;
    S12 v194;
    int v190;
    S12 v148;
    S12 v144;
    S12 v140;
    float v106;
    int v102;
    int v96;
    int v85;
    int v80;
    float v43;
    float v38;
    S12 v34;
    int v24;
    float v19;
    int v8;
    S12 v157;
    S12 v153;
    S12 v117;
    int v113;
    S12 v94;
    int v93;
    float v92;
    float v91;
    S12 v83;
    int v70;
    float v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    S12 v5;
    int v208;
    S12 v204;
    S16 v200;
    float v179;
    float v175;
    S8 v171;
    S12 v168;
    S12 v164;
    int v160;
    int v126;
    float v122;
    A64 v82;
    S12 v78;
    int v71;
    int v68;
    float v51;
    A64 v30;
    S12 v29;
    int v219;
    int v215;
    float v211;
    S12 v188;
    S12 v184;
    int v180;
    S12 v138;
    int v134;
    A64 v130;
    S12 v89;
    int v65;
    int v60;
    S16 v37;
    int v32;
    S12 v20;
    S20 v9;
    int v237;
    int v233;
    int v226;
    float v222;
    int v197;
    int v193;
    S12 v149;
    int v145;
    S12 v141;
    int v109;
    int v105;
    unsigned char v101;
    S16 v84;
    int v81;
    S12 v79;
    int v76;
    int v57;
    int v49;
    S12 v17;
    S12 v13;

    *(float *)((int)&v13 + 8) = 0.0f;
    *(float *)((int)&v13 + 4) = 0.0f;
    (*(float *)&v13) = 0.0f;
    *(float *)((int)&v17 + 8) = 0.0f;
    *(float *)((int)&v17 + 4) = 0.0f;
    (*(float *)&v17) = 0.0f;
    if (m_11c != 0) {
        v49 = *(int *)(m_11c + 16);
        v57 = v49 + (K(0) << 4) + 0x140;
        v76 = *(int *)(m_11c + 16);
        *(S12 *)&v13 = *(S12 *)Func_004135c0((int)&v79, *(float *)(v57 + 12), v76 + 236);
        v81 = *(int *)(m_11c + 16);
        *(S12 *)&v17 = *(S12 *)((Unk *)v81)->Func_0046a200((int)&v84, 0);
    } else {
        (*(float *)&v13) = 0.0f;
        *(float *)((int)&v13 + 4) = 0.0f;
        *(float *)((int)&v13 + 8) = 0.0f;
        v101 = m_2a0;
        if (v101) {
            v105 = *(int *)(g_78bc20 + 0x818c);
            v109 = *(int *)(v105 + 168);
            v145 = ((Unk *)v109)->Func_00438e00((int)&v141, "headJEnd_1");
        } else {
            *(S12 *)&v149 = *(S12 *)((int)this + 0x2a4);
            v145 = (int)&v149;
        }
        v193 = v145;
        *(S12 *)&v17 = *(S12 *)v193;
    }
    v197 = 0;
    if (m_114 == 0 || m_114 == 3) {
        v222 = m_16c;
        v226 = TlsGetValue(g_795868);
        if (v226 != (int)&g_795870_c) {
            v233 = 0;
        }
        if (v226 != 0) {
            v237 = v226;
            goto L_605e4f;
        }
        v237 = (int)&g_795870_c;
        L_605e4f:;
        *(int *)((int)&v9 + 4) = 0;
        ((Unk *)((int)&v9 + 8))->Func_00408d40(v237);
        (*(int *)&v9) = ((Unk *)(*(int *)((int)&v9 + 8)))->Func_00408ca0(0, 4);
        ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->GetEntitiesWithinDistance((int)&v17, v222, 1, (int)&v9);
        *(float *)((int)&v20 + 8) = 9999999.0f;
        (*(int *)&v20) = (int)&v9;
        *(int *)((int)&v20 + 4) = 0;
        for (; v32 = *(int *)((*(int *)&v20) + 4), Bool((int)((unsigned int)*(int *)((int)&v20 + 4) < v32)); *(int *)((int)&v20 + 4) = *(int *)((int)&v20 + 4) + 1) {
            *(int *)((int)&v37 + 12) = ((int *)*(int *)*(int *)&v20)[*(int *)(4 + K((int)&v20))];
            if ((unsigned char)((unsigned int)*(int *)(*(int *)((int)&v37 + 12) + 100) >> 5 & 1)) {
                continue;
            }
            *(int *)((int)&v37 + 8) = *(int *)(*(int *)((int)&v37 + 12) + 12);
            if (*(int *)((int)&v37 + 12) != m_12c && *(int *)((int)&v37 + 12) != m_11c && *(int *)((int)&v37 + 8) != 0) {
                *(int *)((int)&v37 + 4) = g_78bc20 + 0x9a34;
                (*(float *)&v37) = g_780db8_f;
                v60 = 0;
                ((EEntity *)*(int *)((int)&v37 + 12))->GetValue_004218e0("Telekinesis", *(int *)&v60);
                if ((m_110 != 5 && !((EEntity *)*(int *)((int)&v37 + 12))->GetValue_004217f0("TKSnapRange", *(float *)&v37)) || (m_110 == 5 && v60 == 0)) {
                    continue;
                }
                v65 = *(int *)(*(int *)((int)&v37 + 12) + 16);
                *(S12 *)&v89 = *(S12 *)(v65 + 64);
                Func_00691e00((int)&v130, (int)&v89);
                if (*(unsigned char *)(g_78bc20 + 136)) {
                    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418e00((int)&v130, 2e+01f, (*(float *)&v37), (*(float *)&v37), (int)&g_791528_c, 0);
                }
                v134 = m_10;
                *(S12 *)&v138 = *(S12 *)(v134 + 64);
                v180 = *(int *)(*(int *)((int)&v37 + 12) + 16);
                *(S12 *)&v184 = *(S12 *)(v180 + 64);
                v211 = ((Unk *)((Unk *)&v184)->Func_00401e20((int)&v188, (int)&v138))->Func_004134e0();  // EVec3::Length
                if (v211 > (*(float *)&v37)) {
                    continue;
                }
                if (v197 == 0 || v211 < *(float *)((int)&v20 + 8)) {
                    v197 = *(int *)((int)&v37 + 12);
                    *(float *)((int)&v20 + 8) = v211;
                }
            }
        }
        if (m_12c != 0 && *(unsigned char *)(g_78bc20 + 136)) {
            v215 = m_12c;
            v219 = *(int *)(v215 + 16);
            *(S12 *)&v29 = *(S12 *)(v219 + 64);
            Func_00691e00((int)&v30, (int)&v29);
            v51 = g_780db8_f;
            ((EEntity *)m_12c)->GetValue_004217f0("TKSnapRange", *(float *)&v51);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418e00((int)&v30, 2e+01f, v51, v51, (int)&g_7914e4_c, 0);
        }
        ((Unk *)((int)&v9 + 8))->Func_00408db0();
    } else {
        if (m_12c != 0 && *(unsigned char *)(g_78bc20 + 136)) {
            v68 = m_12c;
            v71 = *(int *)(v68 + 16);
            *(S12 *)&v78 = *(S12 *)(v71 + 64);
            Func_00691e00((int)&v82, (int)&v78);
            v122 = g_780db8_f;
            ((EEntity *)m_12c)->GetValue_004217f0("TKSnapRange", *(float *)&v122);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418e00((int)&v82, 2e+01f, v122, v122, (int)&g_7914d0_c, 0);
        }
    }
    if (m_12c != 0) {
        v126 = m_12c;
        v160 = *(int *)(v126 + 16);
        *(S12 *)&v164 = *(S12 *)(v160 + 64);
        *(float *)((int)&v171 + 4) = ((Unk *)((Unk *)&v17)->Func_00401e20((int)&v168, (int)&v164))->Func_004134e0();  // EVec3::Length
        if (*(float *)((int)&v171 + 4) > m_16c) {
            m_12c = 0;
            m_114 = 0;
        }
    }
    if (v197 != 0 || m_12c != 0) {
        (*(float *)&v171) = 0.0f;
        if (v197 != 0) {
            if (m_110 == 5) {
                (*(float *)&v171) = g_780db8_f;
            } else {
                ((EEntity *)v197)->GetValue_004217f0("TKSnapRange", *(float *)&v171);
            }
        }
        v175 = 0.0f;
        if (m_12c != 0) {
            if (m_110 == 5) {
                v175 = g_780db8_f;
            } else {
                ((EEntity *)m_12c)->GetValue_004217f0("TKSnapRange", *(float *)&v175);
            }
        }
        v179 = 9999999.0f;
        *(float *)((int)&v200 + 12) = 9999999.0f;
        *(float *)((int)&v200 + 8) = 0.0f;
        *(float *)((int)&v200 + 4) = 0.0f;
        (*(float *)&v200) = 0.0f;
        *(float *)((int)&v204 + 8) = 0.0f;
        *(float *)((int)&v204 + 4) = 0.0f;
        (*(float *)&v204) = 0.0f;
        if (m_12c != 0) {
            v208 = m_10;
            *(S12 *)&v5 = *(S12 *)(v208 + 64);
            v11 = m_12c;
            v21 = *(int *)(v11 + 16);
            *(S12 *)&v26 = *(S12 *)(v21 + 64);
            *(S12 *)&v204 = *(S12 *)((Unk *)((Unk *)&v26)->Func_00401dc0((int)&v39, (int)&v13))->Func_00401e20((int)&v28, (int)&v5);
            *(float *)((int)&v200 + 12) = ((Unk *)&v204)->Func_004134e0();  // EVec3::Length
            v45 = m_10;
            v59 = ((EVec3 *)&v204)->Dot(*(const EVec3 *)(v45 + 224));
            v70 = m_10;
            ((Unk *)&v204)->Func_00413100(Func_004135c0((int)&v83, v59, v70 + 224));
            v91 = ((Unk *)&v204)->Func_00413310();  // EVec3::Normalize
            if (*(float *)((int)&v200 + 12) < v91) {
                v92 = *(float *)((int)&v200 + 12);
            } else {
                v92 = v91;
            }
            *(float *)((int)&v200 + 12) = v92;
        }
        if (v197 != 0) {
            v93 = m_10;
            *(S12 *)&v94 = *(S12 *)(v93 + 64);
            v113 = *(int *)(v197 + 16);
            *(S12 *)&v117 = *(S12 *)(v113 + 64);
            *(S12 *)&v200 = *(S12 *)((Unk *)((Unk *)&v117)->Func_00401dc0((int)&v157, (int)&v13))->Func_00401e20((int)&v153, (int)&v94);
            v179 = ((Unk *)&v200)->Func_004134e0();  // EVec3::Length
            v8 = m_10;
            v19 = ((EVec3 *)&v200)->Dot(*(const EVec3 *)(v8 + 224));
            v24 = m_10;
            ((Unk *)&v200)->Func_00413100(Func_004135c0((int)&v34, v19, v24 + 224));
            v38 = ((Unk *)&v200)->Func_00413310();  // EVec3::Normalize
            if (v179 < v38) {
                v43 = v179;
            } else {
                v43 = v38;
            }
            v179 = v43;
        }
        switch (m_114) {
        case 0:
            if (v179 < (*(float *)&v171)) {
                m_114 = 1;
                m_12c = v197;
                if (m_11c != 0) {
                    v85 = *(int *)(m_12c + 32);
                    v96 = *(int *)(m_11c + 12);
                    Func_005cfee0(v96, "TKAimAt", 0, 0, "s", v85);
                }
            }
            return;
        case 1:
            if (*(float *)((int)&v200 + 12) < 1e+01f) {
                m_114 = 2;
            } else {
                if (v175 * 1.1f < *(float *)((int)&v200 + 12)) {
                    m_114 = 0;
                    m_12c = 0;
                    if (m_11c != 0) {
                        v102 = *(int *)(m_11c + 12);
                        Func_005cfee0(v102, "TKAimAt", 0, 0, 0);
                    }
                } else {
                    if (*(float *)((int)&v200 + 12) < 5e+01f) {
                        v106 = (*(float *)((int)&v200 + 12) - 1e+01f) / 4e+01f + 0.5f;
                    } else {
                        v106 = 1.5f;
                    }
                    *(S12 *)a1 = *(S12 *)((Unk *)Func_004135c0((int)&v148, *(float *)a0, a1))->Func_00401dc0((int)&v144, Func_004135c0((int)&v140, v106, (int)&v204));
                    *(float *)a0 = ((Unk *)a1)->Func_00413310();  // EVec3::Normalize
                    if (*(unsigned char *)(g_78bc20 + 136)) {
                        v190 = m_10;
                        *(S12 *)&v194 = *(S12 *)(v190 + 64);
                        v198 = *(int *)(g_78bc20 + 0x1c4);
                        *(S12 *)&v223 = *(S12 *)&v194;
                        (*(float *)((int)&v223 + 12)) = 5.0f;
                        ((Unk *)v198)->Func_00418cb0((int)&v223, (int)&g_7914e4_c);
                        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&v194, ((Unk *)&v194)->Func_00401dc0((int)&v232, Func_004135c0((int)&v227, *(float *)a0, a1)), (int)&g_7914e4_c, 0);
                        v12 = ((Unk *)&v194)->Func_00401dc0((int)&v7, Func_004135c0((int)&v236, *(float *)a0, a1));
                        v25 = *(int *)(g_78bc20 + 0x1c4);
                        *(S12 *)&v31 = *(S12 *)v12;
                        (*(float *)((int)&v31 + 12)) = 5.0f;
                        ((Unk *)v25)->Func_00418cb0((int)&v31, (int)&g_7914d0_c);
                    }
                }
            }
            return;
        case 2:
            v133 = m_10;
            v137 = v133 + 224;
            ((Unk *)a1)->Func_00401e20((int)&v185, Func_004135c0((int)&v181, ((EVec3 *)a1)->Dot(*(const EVec3 *)v137), v137));
            if (((Unk *)&v185)->Func_00422a10() > 0.0f) {
                m_114 = 3;
            }
            return;
        case 3:
            v189 = m_10;
            v212 = v189 + 224;
            ((Unk *)a1)->Func_00401e20((int)&v52, Func_004135c0((int)&v216, ((EVec3 *)a1)->Dot(*(const EVec3 *)v212), v212));
            if (((Unk *)&v52)->Func_00422a10() < g_7139a8_f) {
                m_114 = 1;
                return;
            }
            if (v197 != 0 && v179 < (*(float *)&v171)) {
                m_114 = 1;
                m_12c = v197;
                if (m_11c != 0) {
                    v88 = *(int *)(m_12c + 32);
                    v123 = *(int *)(m_11c + 12);
                    Func_005cfee0(v123, "TKAimAt", 0, 0, "s", v88);
                }
                return;
            }
            if (v175 * 1.1f < *(float *)((int)&v200 + 12)) {
                m_114 = 0;
                m_12c = 0;
                if (m_11c != 0) {
                    v127 = *(int *)(m_11c + 12);
                    Func_005cfee0(v127, "TKAimAt", 0, 0, 0);
                }
            }
        }
    }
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

inline void ETelekinesisEntity::Part_00607c80_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)(*(int *)v21 + 4);
}

inline void ETelekinesisEntity::Part_00607c80_2(float &a100)
{
    int v11;
    int v5;
    v11 = m_11c;
    v5 = *(int *)(v11 + 16);
    *(S12 *)(v5 + 104) = *(S12 *)&a100;
}

inline void ETelekinesisEntity::Part_00607c80_3()
{
    int v5;
    v5 = *(int *)(m_11c + 16);
    ((Unk *)v5)->Func_0046de70(0);
}

inline void ETelekinesisEntity::Part_00607c80_4(float &a100)
{
    int v5;
    v5 = *(int *)(m_11c + 16);
    a100 = ((EVec3 *)(v5 + 236))->Dot(*(const EVec3 *)((int)this + 0x268));
}

inline void ETelekinesisEntity::Part_00607c80_5(S12 &a100)
{
    int v5;
    v5 = *(int *)(m_11c + 16);
    *(S12 *)&a100 = *(S12 *)(v5 + 200);
}

inline void ETelekinesisEntity::Part_00607c80_6(S12 &a100, S12 &a101, S12 &a102)
{
    int v5;
    v5 = *(int *)(m_11c + 16);
    ((EPhysics *)v5)->SetAbsRotation_0046f2d0((int)&a100, (int)&a101, (int)&a102, 0);
}

inline float ETelekinesisEntity::Frc_00607c80(int a100)
{
    return (float)(*(float *)(a100 + 8) / (float)*(int *)(a100 + 64));
}

// ETelekinesisEntity::HandleSettling()
void ETelekinesisEntity::HandleSettling()
{
    int v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    float v11;
    S12 v5;

    v94 = m_a8;
    v21 = *(int *)(*(int *)(v94 + 92) + (K(0) << 2)) + 36;
    v59 = v21;
    v45 = !K(1) ? (int)Enum(*(int *)(v59 + 16)) : (int)Enum(*(int *)(v59 + 20));
    for (; Bool((int)(v45 != 0)); Part_00607c80_1(v45, v59)) {
        v70 = *(int *)(v45 + 8);
        if (_stricmp((const char *)((ESkelAnim *)K(*(int *)(v45 + 8)))->GetName(), "Land.jan")) {
            continue;
        }
        if (Frc_00607c80(*(int *)(v45 + 8)) < 1.0f) {
            return;
        }
    }
    v26 = ((EEntity *)this)->getSplineController();
    ((Unk *)v26)->Func_00507660(0);  // ESplineController::setPath
    SetAt<Bits8<0, 1>, 4>(v26, 0);
    v92 = 0.0f;
    v91 = 0.0f;
    v83 = 0.0f;
    Part_00607c80_2(v92);
    ((Unk *)m_11c)->Func_00421e00();
    Part_00607c80_3();
    Part_00607c80_4(v11);
    *(S12 *)&v5 = *(S12 *)((int)this + 0x294);
    Part_00607c80_5(v39);
    Space<64>();
    ((EVec3 *)&v39)->Cross((int)&v28, (int)&v5);
    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    *(S12 *)&v39 = *(S12 *)((EVec3 *)&v5)->Cross((int)&v93, (int)&v28);
    ((Unk *)&v39)->Func_00413310();  // EVec3::Normalize
    Part_00607c80_6(v28, v39, v5);
    if (K(*(int *)(m_11c + 12)) != 0) {
        ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("TKRelease", (const char *)(m_158 ? (int)"1" : (int)""), (EScriptObject *)(Slot(*(int *)(m_11c + 12))), 0, (EMessagePriority)0);
    }
    EScriptObject::CallMethodf(K(m_c), "ReleaseTarget", 0);
    ((EEntity *)this)->SetEntityFlag(1, 0);
    SetState((TKState)0);
    m_114 = 0;
    ReleaseTarget(0);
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

// ETelekinesisEntity::ShowTrajectory(bool, EVec3 const&, EVec3 const&, EVec3 const&, float, float, EVec4 const&)
void ETelekinesisEntity::ShowTrajectory(bool a0, const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3, float a4, float a5, const EVec4 &vec4)
{
    int v110;
    int v67;
    int v58;
    S24 v56;
    int v54;
    S12 v48;
    float v46;
    S32 v209;
    S60 v205;
    S60 v201;
    int v176;
    int v172;
    int v167;
    S12 v163;
    float v127;
    int v123;
    S12 v88;
    float v52;
    S16 v216;
    S60 v212;
    S12 v189;
    S12 v185;
    S12 v181;
    S12 v137;
    S12 v133;
    S12 v31;
    S12 v25;
    S12 v12;
    S12 v7;
    S12 v236;
    float v232;
    S12 v227;
    float v223;
    int v198;
    S8 v194;
    float v190;
    float v148;
    int v144;
    float v140;
    float v106;
    float v102;
    S192 v96;
    unsigned char v85;
    float v80;
    int v43;
    int v38;
    S12 v34;
    S24 v24;
    float v19;
    S8 v8;
    int v157;
    int v153;
    int v117;
    float v113;
    int v94;
    S60 v93;
    S60 v92;
    S12 v91;
    unsigned char v83;
    unsigned char v70;
    S12 v59;
    float v45;
    float v39;
    unsigned char v28;
    int v26;
    float v21;
    int v11;
    S8 v5;

    ((Unk *)&vec3_2)->Func_00401e20((int)&v59, (int)&vec3);
    v45 = ((Unk *)&v59)->Func_004134e0();  // EVec3::Length
    if (a5 < g_7139a8_f) {
        return;
    }
    v80 = v45 / a5;
    if (v80 < g_7139a8_f) {
        return;
    }
    ((Unk *)&v59)->Func_00401e20((int)&v91, Func_004135c0((int)&v7, ((EVec3 *)&v59)->Dot(vec3_3), (int)&vec3_3));
    v39 = ((Unk *)&v91)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v91)->Func_00413150((float)(v39 / v80));
    if (v80 > g_7139a8_f) {
        v190 = ((double)((EVec3 *)&vec3_2)->Dot(vec3_3) - ((EVec3 *)&vec3)->Dot(vec3_3) - *(float *)g_77ecfc * v80 * v80 * 0.5f) / v80;
    } else {
        v190 = 0.0f;
    }
    ((Unk *)&v91)->Func_004130b0(Func_004135c0((int)&v12, v190, (int)&vec3_3));
    v223 = 0.0f;
    v148 = 0.035f;
    if (*(unsigned char *)(g_78bc20 + 136)) {
        v123 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v88 = *(S12 *)&vec3;
        v52 = a4;
        ((Unk *)v123)->Func_00418cb0((int)&v88, (int)&g_7914e4_c);
        v167 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v163 = *(S12 *)&vec3_2;
        v127 = a4;
        ((Unk *)v167)->Func_00418cb0((int)&v163, (int)&g_791518_c);
    }
    *(S16 *)&v144 = *(S16 *)&vec4;
    v140 = v140 * 0.025f;
    v106 = v106 * 0.025f;
    v102 = v102 * 0.25f;
    *(S12 *)&v198 = *(S12 *)&vec3;
    v21 = -v190 / *(float *)g_77ecfc;
    v172 = *(int *)(g_78bc20 + 0x818c);
    v176 = *(int *)(v172 + 16);
    *(S12 *)&v11 = *(S12 *)(v176 + 64);
    v70 = 0;
    v83 = 1;
    v85 = 0;
    v28 = 0;
    ((Unk *)&v43)->Func_004156d0(0);
    ((Unk *)&v96)->Func_004156d0(0);
    ((ECollide *)&v43)->InitFor((EEntity *)(m_11c), 0);
    v26 = 0;
    ((EEntity *)m_11c)->GetValue_004218e0("bTKDontUseCollideLayers", *(int *)&v26);
    if (v26 > 0) {
        v157 = v157 & 0xfffffff;
    }
    v43 = (int)this;
    v38 = m_11c;
    v113 = a4;
    v117 = 1;
    while ((!v28 || !a0) && v223 < g_7139a0_f) {
        v232 = v223 + v148;
        ((Unk *)((Unk *)&vec3)->Func_00401dc0((int)&v31, ((Unk *)&v91)->Func_00401e80((int)&v25, v223)))->Func_00401dc0((int)&v227, Func_004135c0((int)&v133, (float)(*(float *)g_77ecfc * v223 * v223 * 0.5f), (int)&vec3_3));
        ((Unk *)((Unk *)&vec3)->Func_00401dc0((int)&v181, ((Unk *)&v91)->Func_00401e80((int)&v137, (float)(v223 + v148))))->Func_00401dc0((int)&v236, Func_004135c0((int)&v185, (float)((v223 + v148) * *(float *)g_77ecfc * (v223 + v148) * 0.5f), (int)&vec3_3));
        if (*(unsigned char *)(g_78bc20 + 136)) {
            v54 = *(int *)(g_78bc20 + 0x1c4);
            *(S12 *)&v48 = *(S12 *)&v236;
            v46 = 5.0f;
            ((Unk *)v54)->Func_00418cb0((int)&v48, 0);
        }
        ((Unk *)&v43)->Func_0040da60((int)&v227, (int)&v236);
        v58 = *(int *)(g_78bc20 + 0x1cc);
        v67 = *(int *)v58;
        v110 = *(int *)(v67 + 0x168);
        v28 = ((EDomain *)v110)->CheckForCollision(*(ECollide *)&v43);
        if (v28) {
            v223 = v19 / ((Unk *)((Unk *)&v236)->Func_00401e20((int)&v189, (int)&v227))->Func_004134e0() * (v232 - v223) + v223;  // EVec3::Length
            if (!v85) {
                v85 = 1;
                memcpy((void *)&v96, (void *)&v43, 192);
            }
            v223 = v232;
        } else {
            v223 = v232;
            if (!v70 && v223 > v21) {
                v70 = 1;
            }
        }
        if (v83) {
            if (v85 && !a0) {
                ((V36_iiiiifi *)m_118)->Call((int)&g_7933e0_c, (int)&v227, (int)&v236, 2, -5.0f, (int)&v144);
            } else {
                ((V36_iiiiifi *)m_118)->Call((int)&g_7933e0_c, (int)&v227, (int)&v24, 2, -5.0f, (int)&vec4);
            }
        }
        v83 = (v83 ? 0 : 1);
    }
}

// ETelekinesisEntity::WillThrow()
bool ETelekinesisEntity::WillThrow()
{
    int v157;
    int v153;
    S20 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    int v26;
    unsigned char v21;
    int v11;
    unsigned char v5;

    if (m_11c == 0) {
        return false;
    }
    v5 = 0;
    v21 = 0;
    if (m_12c != 0) {
        v26 = 0;
        ((EEntity *)m_12c)->GetValue_004218e0("TKTargetType", *(int *)&v26);
        if (v26 == 1) {
            v5 = 1;
        } else {
            if (v26 == 2) {
                v21 = 1;
            } else {
                v92 = *(int *)(m_12c + 16);
                if (((EPhysics *)v92)->GetCollisionType() == 1 || ((EPhysics *)(v93 = *(int *)(m_12c + 16), v93))->GetCollisionType() == 2) {
                    v21 = 1;
                }
            }
        }
    }
    v11 = 1;
    ((EEntity *)m_11c)->GetValue_004218e0("Telekinesis", *(int *)&v11);
    if (v11 == 1 || v11 == 4) {
        v113 = m_11c;
        v94 = *(int *)(v113 + 16);
        *(S12 *)&v70 = *(S12 *)(v94 + 64);
        v39 = ((Unk *)((Unk *)((int)this + 0x25c))->Func_00401e20((int)&v83, (int)&v70))->Func_004134e0();  // EVec3::Length
        v153 = *(int *)(g_78bc20 + 0x818c);
        v157 = *(int *)(v153 + 16);
        *(S12 *)&v45 = *(S12 *)(v157 + 224);
        *(S12 *)&v91 = *(S12 *)((int)this + 0x268);
        v28 = ((EVec3 *)&v91)->Dot(*(const EVec3 *)&v45);
        if (!v21 && (v5 || v28 < 0.707f)) {
            return true;
        } else {
            return false;
        }
    }
    if (v11 == 3) {
        if (((EEntity *)m_11c)->GetValue_004217f0("TKThrowSpeed", *(float *)&v59)) {
            return true;
        } else {
            return false;
        }
    }
    return false;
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
