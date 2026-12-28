// First pass, ControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S64 { int m[16]; };
struct S248 { int m[62]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_7088ac_c;
extern char g_78bb20_c;
extern char g_7933e0_c;
extern double g_703698_d;
extern float g_7021cc_f;
extern float g_708988_f;
extern float g_77f3ec_f;
extern float g_77f3f0_f;
extern float g_77f3f8_f;
extern float g_77f3fc_f;
extern float g_78bac8_f;
extern float g_78bac8_f_a[];
extern float g_78bacc_f;
extern float g_78bad0_f_a[];
extern float g_78bb08_f;
extern float g_78bb0c_f;
extern float g_78bb18_f;
extern float g_78bba0_f;
extern float g_78bba4_f;
extern float g_78bba8_f;
extern float g_7952b8_f;
extern float g_7952bc_f;
extern float g_7952c0_f;
extern int g_77e930;
extern int g_77e958;
extern int g_77e97c;
extern int g_77e980;
extern int g_77e988;
extern int g_77e99c;
extern int g_77e9ec;
extern int g_77e9f0;
extern int g_77ea10;
extern int g_77ea38;
extern int g_78bb00;
extern int g_78bb10;
extern int g_78bb14;
extern int g_78bb20;
extern int g_78bb2c;
extern int g_78bbac;
extern int g_78bc20;
extern unsigned char g_78bb04_b;
extern unsigned char g_78bb05_b;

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
struct V14_ii {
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
    virtual int Call(int);
};
struct V15_ii {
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
    virtual int Call(int);
};
struct V16_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    bool Func_00420920(int);
    int Func_00431dc0(int, float, int);
    int Func_00432a00(int, float);
    int Func_00433e50(int, int);
    int Func_00445e40(int);
    int Func_00445f40(int);
    int Func_0046a200(int, int);
    unsigned char Func_00475f70(int);
    int Func_004942e0(int, int);
    int Func_00494c10();
    int Func_004e5d40(int);
    void Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5db0();
    bool Func_004e6010();
    unsigned char Func_004e6070(int);
    int Func_004e6300();
    bool Func_004e89e0();
    int Func_004e9aa0();
    unsigned char Func_005f2600(int);
    int Func_00692720(int, int);
    int Func_006927c0(int);
    int Func_0069f380(int);
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
int Func_00420850(int);
int Func_004e5c10();
unsigned char Func_004e5fb0(int);
int Func_004e63d0(float, float);
void Func_004e69c0(int, unsigned char, int, int, int, int, float);
bool Func_004e8f10(int);
int Func_004e99d0(int, int, unsigned char);
int Func_004ea550(float);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_00691e00(int, int);
int Func_0069bfc0(int, int, int);

class Class_004da2e0 : public Unk {
public:
    unsigned char Func_004e6070(int a0);
    bool Func_004e89e0();
};

class Class_004e5d70 : public Unk {
public:
    void Func_004e5d70();

    int m_0;
};

class Class_004e5d90 : public Unk {
public:
    int Func_004e5d90();

    char pad0[0x18];
    int m_18;
};

class Class_004e6010 : public Unk {
public:
    bool Func_004e6010();
};

class DFMath : public Unk {
public:
    static float Distance_00693710(const EVec3 &, const ELine3 &, float *);
};

class EBubbleControlHandler : public Unk {
public:
    bool ActivateQuickPick(int, int);
    bool IsPowerReady(int, int);
    bool QuickPickNeedsBubble(int);
    bool TrainerInRealWorld(int);
    int UpdateButtonStatus(int, int);
};

class ECollisionManager : public Unk {
public:
    int CheckSplines(const ESphere &, EEntity *);
};

class EControlHandler : public Unk {
public:
    static void StaticInit();
    static void ClearButtonBuffer();
    int Construct(GameApp *gameApp);
    int Destruct();
    int GetOwner();
    int Func_004e5d40(int a0);
    void LevelInit();
    void CleanupReferences();
    bool Activate(void *a0);
    bool Deactivate();
    bool InActionType(const char *str);
    bool InAction(int a0);
    static bool InActions(int a0, int a1, int a2);
    int GetCurrentAnim(int a0);
    bool InLeanAction();
    unsigned char isLeanAction(const char *str);
    void disableLean();
    static void EnableDoubleJump(float a0, float a1);
    void EnableLeanEx(const char *str, int a1, float a2, int a3);
    void enableLean(const char *str, ESkelAnim *skelAnim, ESkelAnim *skelAnim2);
    void setLeanFactor(float a0);
    static bool ButtonPressed(int a0, float a1);
    static bool POVPressed(int a0, float a1);
    static bool PauseControls(bool a0, bool a1);
    static bool DontRunControls(bool a0);
    int AdjustAnims_004e6c70(const EVec3 &vec3);
    int AdjustAnims_004e6dd0(const EMat4 &mat4);
    void MaybeApplyConfusion(int a0);
    void HandleControls(Input &input);
    void PostHandleControls(Input &input);
    bool ShouldInterrupt(Input &input);
    float GetPlayerControlInput(const Input &input, int a1, bool a2);
    void LockInputTransform(bool a0);
    void ConvertControlInputToWorldSpace(int a0, int a1, const EVec3 &vec3, bool a3);
    float GetPlayerControlInputWorldSpace_004e7db0(const Input &input, int a1, bool a2, bool a3);
    float GetPlayerControlInputWorldSpace_004e7e70(const Input &input, EVec3 &vec3, const EVec3 &vec3_2, bool a3);
    bool interpToPosition(const EVec3 &vec3, float a1, bool a2);
    float interpToLine(const EVec3 &vec3, const EVec3 &vec3_2, float a2, bool a3);
    unsigned char playJumpSound();
    bool OpenThoughtBubble(THOUGHTBUBBLEMODE a0, bool a1);
    bool HC_DoThoughtBubble(const Input &input, bool a1);
    bool CheckHotkeys(const Input &input, int a1, int a2);
    bool HC_CheckOneHotkey(Input &input, bool a1, int a2);
    bool HC_DoHotkeys(Input &input, bool a1);
    int CheckForSplines(int a0, EEntity *entity, int a2);
    bool TryAttachNewRail(int a0, const EVec3 &vec3, int a2, int a3);
    bool TryAttachNewLadder_Front(int a0, const EVec3 &vec3, float a2);
    bool TryAttachNewLadder_Top(int a0, const EVec3 &vec3, float a2);
    void attachToTrapeze();
    void attachToCantilever();
    void attachToLadder(EEntity *entity);
    bool TryAttachClimbWall(const EVec3 &vec3);
    bool TryAttachPole();
    int attachToLedge();
    unsigned char enterWater();
    static float LookupFrame(float a0, float *a1);
    void HC_CheckForUseItem(Input &input);
    unsigned char PutAwayItem();
    void HC_CheckForPutAwayItem(Input &input);
    void Detach_JumpBackwards();
    void Detach_DisableControl(float a0);
    static void Detach_DisableAirControl(float a0);
    void Detach_DisableAttach(float a0);
    void Detach_IgnoreEntity(EEntity *entity, float a1);
    unsigned char IsOwnerObstructed(const EVec3 &vec3);
    bool CanOpenThoughtBubble();
    int ConvertControlInputToWorldSpace(int, int, int, int);
    float GetPlayerControlInput(int, int, int);
    bool HC_CheckOneHotkey(int, int, int);
    static bool InActions(int, int, int, int, int, int, int);
    int MaybeApplyConfusion(Input &);
    bool OpenThoughtBubble(int, int);
    int UpdateHeadAnims(Input &);
    int attachToLadder(int);
    int enableLean(int, int, int);
    bool interpToPosition(int, float, int);
    void Part_004e61a0_1(int &a100, int a101);
    void Part_004e9aa0_1(int &a100, int a101, int &a102, unsigned char &a103, int &a104);

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;
    unsigned char m_1d;
    unsigned char m_1e;
    char pad1f[0x105];
    int m_124;
    char pad128[0x48];
    int m_170;
    unsigned char m_174;
    unsigned char m_175;
    char pad176[0x5a];
    float m_1d0;
    float m_1d4;
    float m_1d8;
    float m_1dc;
    float m_1e0;
    char pad1e4[0x28];
    int m_20c;
    float m_210;
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
    float m_224;
    float m_228;
    float m_22c;
};

class EEntity : public Unk {
public:
    int AttachToParent(EEntity *, const EMat4 *, const char *);
    int CheckForIntersection_00422280(const ESphere &, EHitResult *);
    unsigned char GetValue_004218e0(const char *, int &);
};

class ELineCollision : public Unk {
public:
    int GetDistances(float, float &, float &);
    float GetT_00430620(const EHitResult &);
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
};

class EMeshEntity : public Unk {
public:
    int GetActionName(int);
    bool InAction(int);
    bool InActionType(const char *);
    int LoadAnim(int, float, int, int);
    int ResetIdleAnimationTimer();
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPersistentHUD : public Unk {
public:
    int ActivatePower(int);
    int ButtonPressed(int, float);
};

class EPhysics : public Unk {
public:
    unsigned char PointCheck_0046cae0(const EMat4 &, EVec3 *, float *);
    bool SafeSetAbsPosition(int, int, int);
    unsigned char SetAbsPosition(int, int);
    unsigned char SetAbsRotation_0046f400(int, int);
    int SetFlag(int, int);
    int SetRelPosition(int, int);
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, int);
    unsigned char GetTableValue_005cb470(const char *, const char **);
    unsigned char IsA(const char *);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *, const char *, int &);
};

class ESkeleton : public Unk {
public:
    int Transform();
    int removeInactiveSkelAnims();
};

class EThoughtBubbleEntity : public Unk {
public:
    int SetThinking(int);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class EWallControlHandler : public Unk {
public:
    static bool AllowWallAttach(const EVec3 &, EPhysics *);
};

class GameApp : public Unk {
public:
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE);
    int GetControlHandlerType();
    int GetCurrentCamera();
    int GetRenderCamera();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EControlHandler::StaticInit()
void EControlHandler::StaticInit()
{
    g_78bb10 = 0;
    g_78bb14 = 0;
    g_78bb18_f = 0.0f;
    g_78bb0c_f = 0.0f;
    g_78bb08_f = 0.0f;
    g_78bb00 = 0;
    g_78bb05_b = 0;
    g_78bb04_b = 0;
    Func_004e5c10();  // EControlHandler::ClearButtonBuffer()
}

// EControlHandler::ClearButtonBuffer()
void EControlHandler::ClearButtonBuffer()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        g_78bad0_f_a[v5] = -1e+01f;
    }
    v11 = 0;
    for (; (unsigned int)v11 < 2; v11 = v11 + 1) {
        g_78bac8_f_a[v11] = -1e+01f;
    }
}

// EControlHandler::EControlHandler(GameApp*)
int EControlHandler::Construct(GameApp *gameApp)
{
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_7088ac_c;
    m_10 = -1;
    m_14 = 0;
    m_18 = (int)gameApp;
    m_1d = 0;
    v5 = (int)this + 0x130;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    m_170 = -1;
    v11 = (int)this + 0x178;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x190;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    Func_004e5db0();  // EControlHandler::LevelInit()
    return (int)this;
}

// EControlHandler::~EControlHandler()
int EControlHandler::Destruct()
{
    return -1;
}

// EControlHandler::GetOwner()
int EControlHandler::GetOwner()
{
    return (int)"none";
}

int EControlHandler::Func_004e5d40(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_004e5d70::Func_004e5d70()
{
    m_0 = (int)&g_7088ac_c;
}

int Class_004e5d90::Func_004e5d90()
{
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    return v5;
}

// EControlHandler::LevelInit()
void EControlHandler::LevelInit()
{
    m_1e = 0;
    m_210 = 0.0f;
    m_21c = 0;
    m_220 = 0;
    m_20c = 0;
    m_214 = 0;
    m_218 = 0.0f;
    m_224 = 1.0f;
    m_228 = 1.0f;
    m_1d0 = 0.0f;
    m_1d4 = 0.25f;
    m_1d8 = 3.0f;
    m_1dc = 0.5f;
    m_1e0 = 0.0f;
    m_1c = 0;
    m_22c = 0.0f;
}

// EControlHandler::CleanupReferences()
void EControlHandler::CleanupReferences()
{
    if (g_78bb00 != 0 && Bool((int)((*(int *)(g_78bb00 + 100) & 3) != 0))) {
        g_78bb00 = 0;
    }
}

// EControlHandler::Activate(void*)
bool EControlHandler::Activate(void *a0)
{
    int v21;
    int v11;
    unsigned char v5;

    v11 = *(int *)(g_78bc20 + 0x8234);
    v5 = (int)this == v11;
    if (!v5) {
        g_78bb10 = 0;
        g_78bb14 = 0;
    }
    m_1d0 = 2.0f;
    m_1c = 1;
    m_124 = 0;
    v21 = (int)this + 0x130;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    m_22c = KD(*(double *)(g_78bc20 + 0x150));
    m_174 = 0;
    *(S12 *)((int)this + 0x178) = g_7952b8_v3;
    return true;
}

// EControlHandler::Deactivate()
bool EControlHandler::Deactivate()
{
    m_1c = 0;
    return true;
}

unsigned char Func_004e5fb0(int a0)
{
    bool v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x823c);
    if (a0 < 8) {
        v11 = *(unsigned char *)(a0 + 0x77f240) && !((EBubbleControlHandler *)v5)->TrainerInRealWorld(a0);
        goto L_4e6009;
    }
    v11 = 0;
    L_4e6009:;
    return v11;
}

bool Class_004e6010::Func_004e6010()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = g_78bc20 + 0x9a34;
    v26 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v26 + 12);
    if (v11 != 0) {
        ((EScriptVM *)v5)->GetScriptTableValueFromFloat((const EScriptObject *)v11, "bOnFire", *(int *)&v21);
    }
    return (int)(v21 == 1);
}

unsigned char Class_004da2e0::Func_004e6070(int a0)
{
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v5 + 16);
    v21 = a0 >> 5;
    v11 = 1 << (a0 & 31);
    v26 = (int)((((int *)(v28 + 148))[v21] & v11) != 0);
    return v26;
}

// EControlHandler::InActionType(char const*) const
bool EControlHandler::InActionType(const char *str)
{
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    return ((EMeshEntity *)v5)->InActionType(str);
}

// EControlHandler::InAction(int) const
bool EControlHandler::InAction(int a0)
{
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    return ((EMeshEntity *)v5)->InAction(a0);
}

// EControlHandler::InActions(int, ...) const
bool EControlHandler::InActions(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v11 = *(int *)(*(int *)(a0 + 24) + 0x818c);
    v5 = (int)&a2;
    while (!((EMeshEntity *)v11)->InAction(a1)) {
        v5 = v5 + 4;
        a1 = *(int *)(v5 - 4);
        if (a1 == 0) {
            return false;
        }
        if (a1 == -1) {
            return false;
        }
        if (a1 < 0 || a1 > 150) {
            return false;
        }
    }
    return true;
}

inline void EControlHandler::Part_004e61a0_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)(*(int *)v21 + 4);
}

// EControlHandler::GetCurrentAnim(int)
int EControlHandler::GetCurrentAnim(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = Func_004e5d90();
    v28 = *(int *)(v26 + 168);
    v5 = *(int *)(*(int *)(v28 + 92) + (K(0) << 2)) + 36;
    v21 = v5;
    v11 = !K(1) ? (int)Enum(*(int *)(v21 + 16)) : (int)Enum(*(int *)(v21 + 20));
    for (; Bool((int)(v11 != 0)); Part_004e61a0_1(v11, v21)) {
        if (*(int *)(Slot(*(int *)(v11 + 8)) + 68) == a0) {
            return Slot(*(int *)(v11 + 8));
        }
    }
    return 0;
}

// EControlHandler::InLeanAction()
bool EControlHandler::InLeanAction()
{
    if (m_214 == 0) {
        return false;
    }
    return !_stricmp((const char *)m_214, (const char *)((EMeshEntity *)Func_004e5d90())->GetActionName(-1));
}

// EControlHandler::isLeanAction(char const*)
unsigned char EControlHandler::isLeanAction(const char *str)
{
    if (m_214 != 0) {
        return (_stricmp((const char *)str, (const char *)m_214) ? 0 : 1);
    } else {
        return 0;
    }
}

// EControlHandler::disableLean()
void EControlHandler::disableLean()
{
    int v21;
    int v11;
    int v5;

    if (m_21c != 0) {
        v11 = m_21c;
        ((Bits8<1, 1> *)&*(unsigned char *)(v11 + 72))->v = 0;
        m_21c = 0;
    }
    if (m_220 != 0) {
        v21 = m_220;
        ((Bits8<1, 1> *)&*(unsigned char *)(v21 + 72))->v = 0;
        m_220 = 0;
    }
    m_210 = 0.0f;
    v5 = 0;
    for (; v5 < 10; v5 = v5 + 1) {
        ((float *)((int)this + 0x1e4))[v5] = 0.0f;
    }
    m_20c = 0;
    m_214 = 0;
    m_218 = 0.0f;
}

// EControlHandler::EnableDoubleJump(float, float)
void EControlHandler::EnableDoubleJump(float a0, float a1)
{
    int v5;

    v5 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)0);
    *(float *)(v5 + 0x2a4) = a0 + KD(*(double *)(g_78bc20 + 0x150));
    *(float *)(v5 + 0x2a8) = *(float *)(v5 + 0x2a4) + a1;
}

// EControlHandler::EnableLeanEx(char const*, bool, float, int)
void EControlHandler::EnableLeanEx(const char *str, int a1, float a2, int a3)
{
    float v24;
    float v19;
    int v8;
    int v157;
    S248 v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v92 = Func_004e5d90();
    v83 = *(int *)(v92 + 168);
    v59 = 0.0f;
    v45 = 0;
    v39 = -1;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    v59 = (float)a3;
    _snprintf((char *)(int)&v153, 255, "%sLeft.jan", (int)str);
    v113 = 0;
    v157 = ((EMeshEntity *)v92)->LoadAnim((int)&v153, a2, 1, (int)&v59);
    ((Bits8<1, 1> *)&*(unsigned char *)(v157 + 72))->v = 1;
    v91 = v157;
    _snprintf((char *)(int)&v153, 255, "%sRight.jan", (int)str);
    v113 = 0;
    v8 = ((EMeshEntity *)v92)->LoadAnim((int)&v153, a2, 1, (int)&v59);
    ((Bits8<1, 1> *)&*(unsigned char *)(v8 + 72))->v = 1;
    v70 = v8;
    if (m_21c != 0) {
        v19 = *(float *)m_21c;
        ((Unk *)v91)->Func_00494c10();
        *(float *)v91 = v19;
    }
    if (m_220 != 0) {
        v24 = *(float *)m_220;
        ((Unk *)v70)->Func_00494c10();
        *(float *)v70 = v24;
    }
    enableLean(((EMeshEntity *)v92)->GetActionName(-1), v91, v70);
}

// EControlHandler::enableLean(char const*, ESkelAnim*, ESkelAnim*)
void EControlHandler::enableLean(const char *str, ESkelAnim *skelAnim, ESkelAnim *skelAnim2)
{
    int v11;
    int v5;

    Func_004e6300();  // EControlHandler::disableLean()
    m_214 = (int)str;
    m_218 = 0.0f;
    m_21c = (int)skelAnim;
    m_220 = (int)skelAnim2;
    v5 = m_21c;
    ((Bits8<1, 1> *)&*(unsigned char *)(v5 + 72))->v = 1;
    ((Unk *)skelAnim)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>((int)skelAnim, 1);
    v11 = m_220;
    ((Bits8<1, 1> *)&*(unsigned char *)(v11 + 72))->v = 1;
    ((Unk *)skelAnim2)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>((int)skelAnim2, 1);
}

// EControlHandler::setLeanFactor(float)
void EControlHandler::setLeanFactor(float a0)
{
    int v70;
    float v59;
    int v45;
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (a0 > K(1.0f)) {
        a0 = 1.0f;
        goto L_4e66d5;
    }
    if (a0 < g_7021cc_f) {
        a0 = -1.0f;
        goto L_4e66d5;
    }
    a0 = a0;
    L_4e66d5:;
    ((float *)((int)this + 0x1e4))[m_20c] = a0;
    m_20c = m_20c + 1;
    if (m_20c == 10) {
        m_20c = 0;
    }
    m_210 = 0.0f;
    v5 = 0;
    for (; v5 < 10; v5 = v5 + 1) {
        m_210 = m_210 + ((float *)((int)this + 0x1e4))[v5];
    }
    m_210 = m_210 / 1e+01f;
    v11 = *(float *)(m_18 + 0x148);
    m_218 = v11 * 1e+01f + m_218 < 1.0f ? (v21 = *(float *)(m_18 + 0x148), v21 * 1e+01f + m_218) : 1.0f;
    if (m_210 >= 0.0f) {
        v26 = m_21c;
        ((Unk *)v26)->Func_00494c10();
        *(float *)v26 = 0.0f;
        v39 = m_210 * m_218;
        v28 = m_220;
        ((Unk *)v28)->Func_00494c10();
        *(float *)v28 = v39;
        return;
    }
    v59 = -m_210 * m_218;
    v45 = m_21c;
    ((Unk *)v45)->Func_00494c10();
    *(float *)v45 = v59;
    v70 = m_220;
    ((Unk *)v70)->Func_00494c10();
    *(float *)v70 = 0.0f;
}

// EControlHandler::ButtonPressed(int, float)
bool EControlHandler::ButtonPressed(int a0, float a1)
{
    float v5;

    if (g_78bb14 != 0) {
        return false;
    }
    v5 = KD(*(double *)(g_78bc20 + 0x150)) - g_78bad0_f_a[a0];
    return v5 <= a1;
}

// EControlHandler::POVPressed(int, float)
bool EControlHandler::POVPressed(int a0, float a1)
{
    float v5;

    if (g_78bb14 != 0) {
        return false;
    }
    v5 = KD(*(double *)(g_78bc20 + 0x150)) - g_78bac8_f_a[a0];
    return v5 <= a1;
}

// EControlHandler::PauseControls(bool, bool)
bool EControlHandler::PauseControls(bool a0, bool a1)
{
    g_78bb14 = a0;
    if (a0 && a1) {
        g_78bb2c = 0x7fff;
        g_78bb20 = 0x7fff;
    } else {
        g_78bb2c = 0;
        g_78bb20 = 0;
    }
    return true;
}

// EControlHandler::DontRunControls(bool)
bool EControlHandler::DontRunControls(bool a0)
{
    g_78bb10 = a0;
    return true;
}

void Func_004e69c0(int a0, unsigned char a1, int a2, int a3, int a4, int a5, float a6)
{
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    unsigned char v70;
    float v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v94 = *(int *)(a0 + 168);
    v83 = *(int *)((K(0) << 2) + *(int *)(v94 + 92));
    v113 = *(int *)(v83 + 36);
    if ((unsigned int)v113 > 6) {
        v91 = 0;
        v93 = v83 + 36;
        if (!K(1)) {
            v106 = v117;
            v106 = *(int *)(v93 + 16);
        } else {
            v106 = v153;
            v106 = *(int *)(v93 + 20);
        }
        v92 = v106;
        for (; Bool((int)(v92 != 0)); v19 = (int)&v92, v8 = v93, v157 = *(int *)v19, *(int *)v19 = *(int *)(*(int *)v19 + 4)) {
            v24 = *(int *)(v92 + 8);
            if (*(int *)(v24 + 68) == 0) {
                if (v91) {
                    v34 = *(int *)(v92 + 8);
                    v140 = v34 + 15;
                    ((Bits8<0, 1> *)&*(unsigned char *)v140)->v = 0;
                }
                v91 = 1;
            }
        }
        ((ESkeleton *)v83)->removeInactiveSkelAnims();
    }
    v59 = 0.0f;
    v45 = 0;
    v39 = -1;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    v5 = (int)&v70;
    if (a3 != 0) {
        v39 = 1;
        *(int *)a5 = ((EMeshEntity *)a0)->LoadAnim(a3, 0.0f, 1, (int)&v59);
        if (a6 >= 0.0f && *(int *)a5 != 0 && !v70) {
            v38 = *(int *)a5;
            ((Unk *)v38)->Func_00494c10();
            *(float *)(v38 + 8) = (float)*(int *)(v38 + 64) * a6;
        }
    } else {
        *(int *)a5 = 0;
    }
    v39 = 0;
    *(int *)a4 = ((EMeshEntity *)a0)->LoadAnim(a2, 0.0f, 1, (int)&v59);
    if (a6 >= 0.0f && *(int *)a4 != 0 && !v70) {
        v43 = *(int *)a4;
        ((Unk *)v43)->Func_00494c10();
        *(float *)(v43 + 8) = (float)*(int *)(v43 + 64) * a6;
    }
    if (*(int *)a4 == 0 || *(int *)a5 == 0) {
        return;
    }
    v80 = *(int *)a5;
    ((Unk *)v80)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v80, 1);
    v85 = *(int *)a4;
    ((Unk *)v85)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v85, 1);
    if (a1) {
        v96 = *(int *)a5;
        ((Unk *)v96)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v96, 1);
        v102 = *(int *)a4;
        ((Unk *)v102)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v102, 1);
    }
}

// EControlHandler::AdjustAnims(EVec3 const&)
int EControlHandler::AdjustAnims_004e6c70(const EVec3 &vec3)
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S12 v26;
    A64 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((Unk *)(v11 + 16))->Func_006927c0((int)&v21);
    ((Unk *)&v21)->Func_004136d0((int)&v26, (int)&vec3);  // EMat4::TransformPoint
    *(int *)((int)&v28 + 8) = *(int *)(v5 + 168);
    *(int *)((int)&v28 + 4) = *(int *)((K(0) << 2) + *(int *)(*(int *)((int)&v28 + 8) + 92));
    v39 = *(int *)((int)&v28 + 4) + 36;
    if (!K(1)) {
        v59 = v45;
        v59 = *(int *)(v39 + 16);
    } else {
        v59 = v70;
        v59 = *(int *)(v39 + 20);
    }
    (*(int *)&v28) = v59;
    for (; Bool((int)((*(int *)&v28) != 0)); v83 = (int)&v28, v91 = v39, v92 = *(int *)v83, *(int *)v83 = *(int *)(*(int *)v83 + 4)) {
        v93 = *(int *)((*(int *)&v28) + 8);
        ((Unk *)v93)->Func_00494c10();
        ((Unk *)(v93 + 20))->Func_004130b0((int)&v26);
        ((Bits8<1, 1> *)&*(unsigned char *)(v93 + 15))->v = 1;
    }
    ((Unk *)(*(int *)(*(int *)((int)&v28 + 4) + 8) + 156))->Func_004130b0((int)&v26);
    return ((ESkeleton *)*(int *)((int)&v28 + 4))->Transform();
}

// EControlHandler::AdjustAnims(EMat4 const&)
int EControlHandler::AdjustAnims_004e6dd0(const EMat4 &mat4)
{
    int v102;
    S16 v96;
    A64 v85;
    int v80;
    A64 v43;
    int v38;
    S16 v34;
    int v24;
    A64 v19;
    int v8;
    A64 v157;
    S16 v153;
    int v117;
    int v113;
    S12 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S16 v39;
    int v28;
    A64 v26;
    A64 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((Unk *)(v11 + 16))->Func_006927c0((int)&v21);
    ((Unk *)&v21)->Func_00433e50((int)&v26, (int)&mat4);
    v28 = (int)((int)&v26 + 48);
    ((Unk *)&v39)->Func_0069f380((int)&v26);
    *(int *)((int)&v45 + 8) = *(int *)(v5 + 168);
    *(int *)((int)&v45 + 4) = *(int *)((K(0) << 2) + *(int *)(*(int *)((int)&v45 + 8) + 92));
    *(int *)((int)&v59 + 8) = *(int *)((int)&v45 + 4) + 36;
    if (!K(1)) {
        (*(int *)&v59) = *(int *)((int)&v59 + 4);
        (*(int *)&v59) = *(int *)(*(int *)((int)&v59 + 8) + 16);
    } else {
        (*(int *)&v59) = v70;
        (*(int *)&v59) = *(int *)(*(int *)((int)&v59 + 8) + 20);
    }
    (*(int *)&v45) = (*(int *)&v59);
    for (; Bool((int)((*(int *)&v45) != 0)); v83 = (int)&v45, v91 = *(int *)((int)&v59 + 8), v92 = *(int *)v83, *(int *)v83 = *(int *)(*(int *)v83 + 4)) {
        v93 = *(int *)((*(int *)&v45) + 8);
        *(S12 *)&v94 = *(S12 *)(v93 + 20);
        v113 = *(int *)((*(int *)&v45) + 8);
        v117 = v113 + 32;
        (*(float *)&v153) = *(float *)v117;
        *(float *)((int)&v153 + 4) = *(float *)(v117 + 4);
        *(float *)((int)&v153 + 8) = *(float *)(v117 + 8);
        *(float *)((int)&v153 + 12) = *(float *)(v117 + 12);
        v8 = ((Unk *)&v157)->Func_00692720((int)&v153, (int)&v94);
        ((Unk *)&v26)->Func_00433e50((int)&v19, v8);
        v24 = *(int *)((*(int *)&v45) + 8);
        ((Unk *)v24)->Func_00494c10();
        *(S12 *)(20 + v24) = *(S12 *)K((int)&v19 + 48);
        ((Bits8<1, 1> *)&*(unsigned char *)(v24 + 15))->v = 1;
        UNUSED(K(1));
        UNUSED(this);
        ((Unk *)&v34)->Func_0069f380((int)&v19);
        v38 = *(int *)((*(int *)&v45) + 8);
        ((Unk *)v38)->Func_00445f40((int)&v34);
    }
    v80 = ((Unk *)&v43)->Func_00692720(*(int *)(*(int *)((int)&v45 + 4) + 8) + 128, *(int *)(*(int *)((int)&v45 + 4) + 8) + 156);
    ((Unk *)&v26)->Func_00433e50((int)&v85, v80);
    *(S12 *)(*(int *)(*(int *)((int)&v45 + 4) + 8) + 156) = *(S12 *)K(48 + (int)&v85);
    ((Unk *)&v96)->Func_0069f380((int)&v85);
    v102 = *(int *)(*(int *)((int)&v45 + 4) + 8) + 128;
    *(float *)v102 = (*(float *)&v96);
    *(float *)(v102 + 4) = *(float *)((int)&v96 + 4);
    *(float *)(v102 + 8) = *(float *)((int)&v96 + 8);
    *(float *)(v102 + 12) = *(float *)((int)&v96 + 12);
    return ((ESkeleton *)*(int *)((int)&v45 + 4))->Transform();
}

// EControlHandler::MaybeApplyConfusion(Input&)
void EControlHandler::MaybeApplyConfusion(int a0)
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = ((V7_i *)this)->Call();
    v11 = Func_004e5d90();
    v21 = *(unsigned char *)(v11 + 0x185);
    if (!v21) {
        return;
    }
    if (v5 != 0 && v5 != 3) {
        return;
    }
    *(int *)(a0 + 12) = *(int *)(a0 + 12) * -1;
    *(int *)a0 = *(int *)a0 * -1;
}

// EControlHandler::HandleControls(Input&)
void EControlHandler::HandleControls(Input &input)
{
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    float v5;

    if ((float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) == 0.0f && !m_1d) {
        return;
    }
    g_78bb04_b = 0;
    v5 = KD(*(double *)(g_78bc20 + 0x150));
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        if (*(unsigned char *)((int)&input + v11 + 28)) {
            g_78bad0_f_a[v11] = v5;
        }
    }
    v26 = *(int *)((int)&input + 92);
    v21 = *(int *)((int)&input + 76);
    if (v26 == -1 && v21 == 0x6978) {
        g_78bac8_f = v5;
    }
    if (v26 == -1 && v21 == 0x2328) {
        g_78bacc_f = v5;
    }
    SetAt<Bits8<0, 1>, 0xa38>(K(((GameApp *)g_78bc20)->GetCurrentCamera()), 0);
    if (g_78bb10 != 0) {
        Func_004e5d90();
        return;
    }
    MaybeApplyConfusion(input);
    if (*(unsigned char *)((int)&input + 29)) {
        v28 = 0;
        EScriptObject::CallMethodf(Slot(*(int *)(K(Func_004e5d90()) + 12)), "onButtonCancel", "/b", (int)&v28);
        if (v28) {
            *(unsigned char *)((int)&input + 29) = 0;
        }
    }
    if (g_78bb05_b) {
        if (*(unsigned char *)((int)&input + 34)) {
            g_78bb05_b = 0;
        }
        if (!*(unsigned char *)((int)&input + 22)) {
            g_78bb05_b = 0;
        }
        if (g_78bb05_b) {
            *(unsigned char *)((int)&input + 34) = 0;
            *(unsigned char *)((int)&input + 22) = 0;
        }
    }
    UpdateHeadAnims(input);
    if (g_78bb14 != 0 && m_10 != 11) {
        if (g_78bb2c == 0x7fff) {
            g_78bb2c = *(int *)((int)&input + 12);
            g_78bb20 = *(int *)&input;
        }
        ((V14_ii *)this)->Call((int)&g_78bb20);
        return;
    }
    ((V14_ii *)this)->Call((int)&input);
}

// EControlHandler::PostHandleControls(Input&)
void EControlHandler::PostHandleControls(Input &input)
{
    if (g_78bb10 != 0) {
        return;
    }
    if (g_78bb14 != 0) {
        ((V15_ii *)this)->Call((int)&g_78bb20_c);
        return;
    }
    ((V15_ii *)this)->Call((int)&input);
}

// EControlHandler::ShouldInterrupt(Input&)
bool EControlHandler::ShouldInterrupt(Input &input)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = GetPlayerControlInput((int)&input, (int)&v26, 0);
    return v5 > 0.5f;
}

// EControlHandler::GetPlayerControlInput(Input const&, EVec3&, bool)
float EControlHandler::GetPlayerControlInput(const Input &input, int a1, bool a2)
{
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    S32 v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    S12 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = a2 ? (v117 = (float)*(int *)((int)&input + 4), v113 = (float)*(int *)((int)&input + 8), v45 = v117, v39 = 0.0f, v28 = v113, (int)&v45) : (v157 = (float)*(int *)((int)&input + 12), v153 = (float)*(int *)&input, v83 = v157, v70 = 0.0f, v59 = v153, (int)&v83);
    *(S12 *)a1 = *(S12 *)Func_004135c0((int)&v91, 0.01f, v26);
    if (!a2) {
        v94 = 0.0f;
        v93 = 0.0f;
        v92 = 0.0f;
        if (((unsigned char)(*(float *)a1 == v94 && *(float *)(a1 + 4) == v93 && *(float *)(a1 + 8) == v92 ? 0 : 1))) {
            ((EMeshEntity *)Func_004e5d90())->ResetIdleAnimationTimer();
        }
    }
    v21 = ((Unk *)a1)->Func_00413310();  // EVec3::Normalize
    v19 = (double)*(float *)(a1 + 8) * (*(float *)a1 * g_703698_d);
    *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
    v24 = v19;
    v34 = v24;
    __asm { fld v34
    fsqrt
    fstp v34 }
    v38 = v34;
    v5 = v38 * 0.7f + 0.3f;
    v11 = 1.0f - v5 * g_77f3ec_f;
    v43 = 1.0f / v11 * v21;
    v21 = v43 < K(1.0f) ? v43 : 1.0f;
    return v21;
}

// EControlHandler::LockInputTransform(bool)
void EControlHandler::LockInputTransform(bool a0)
{
    int v11;
    int v5;

    if (!m_174) {
        m_174 = 1;
        m_175 = a0;
        v5 = ((GameApp *)g_78bc20)->GetRenderCamera();
        v11 = (int)this + 0x190;
        *(S64 *)v11 = *(S64 *)(v5 + 144);
        *(S12 *)((int)this + 0x178) = g_7952b8_v3;
    }
}

// EControlHandler::ConvertControlInputToWorldSpace(EVec3&, float&, EVec3 const&, bool)
void EControlHandler::ConvertControlInputToWorldSpace(int a0, int a1, const EVec3 &vec3, bool a3)
{
    S12 v113;
    int v94;
    S12 v93;
    S16 v92;
    S16 v91;
    S12 v83;
    float v70;
    int v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    A64 v11;
    int v5;

    v5 = ((GameApp *)g_78bc20)->GetRenderCamera();
    if (v5 == 0) {
        return;
    }
    *(S64 *)&v11 = *(S64 *)(v5 + 144);
    if (a3 && m_174) {
        v21 = (int)this + 0x178;
        if ((unsigned char)(*(float *)v21 == g_7952b8_f && *(float *)(v21 + 4) == g_7952bc_f && *(float *)(v21 + 8) == g_7952c0_f ? 1 : 0)) {
            if (Bool((unsigned char)(*(float *)a0 == g_7952b8_f && *(float *)(a0 + 4) == g_7952bc_f && *(float *)(a0 + 8) == g_7952c0_f ? 1 : 0))) {
                m_174 = 0;
            } else {
                *(S12 *)((int)this + 0x178) = *(S12 *)a0;
            }
        } else {
            if (((EVec3 *)a0)->Dot(*(const EVec3 *)((int)this + 0x178)) > 0.985f) {
                *(S64 *)&v11 = *(S64 *)((int)this + 0x190);
                if (m_175) {
                    *(S12 *)a0 = *(S12 *)&g_7952b8_f;
                    *(float *)a1 = 0.0f;
                }
            } else {
                m_174 = 0;
                *(S12 *)((int)this + 0x178) = *(S12 *)&g_7952b8_f;
            }
        }
    }
    (*(float *)&v26) = 0.0f;
    *(float *)((int)&v26 + 4) = 1.0f;
    *(float *)((int)&v26 + 8) = 0.0f;
    ((Unk *)&v11)->Func_004137f0((int)&v28, (int)&v26);
    ((Unk *)&v11)->Func_004137f0((int)&v39, a0);
    *(S12 *)a0 = *(S12 *)&v39;
    if (((EVec3 *)&v28)->Dot(vec3) > 0.98) {
        (*(float *)&v45) = 0.0f;
        *(float *)((int)&v45 + 4) = 0.0f;
        *(float *)((int)&v45 + 8) = 0.0f;
        if (*(float *)a0 == (*(float *)&v45) && *(float *)(a0 + 4) == *(float *)((int)&v45 + 4) && *(float *)(a0 + 8) == *(float *)((int)&v45 + 8)) {
            v59 = 0;
        } else {
            v59 = 1;
        }
        if ((unsigned char)v59) {
            ((Unk *)a0)->Func_00413100(Func_004135c0((int)&v83, (v70 = ((EVec3 *)a0)->Dot(vec3)), (int)&vec3));
            ((Unk *)a0)->Func_00413310();  // EVec3::Normalize
        }
        return;
    }
    Func_0069bfc0((int)&v91, (int)&v28, (int)&vec3);
    ((Unk *)&v92)->Func_0069f650((int)&v91);
    (*(float *)&v93) = 0.0f;
    *(float *)((int)&v93 + 4) = 0.0f;
    *(float *)((int)&v93 + 8) = 0.0f;
    if (*(float *)a0 == (*(float *)&v93) && *(float *)(a0 + 4) == *(float *)((int)&v93 + 4) && *(float *)(a0 + 8) == *(float *)((int)&v93 + 8)) {
        v94 = 0;
    } else {
        v94 = 1;
    }
    if ((unsigned char)v94) {
        *(S12 *)a0 = *(S12 *)((Unk *)&v92)->Func_004942e0((int)&v113, a0);
    }
}

// EControlHandler::GetPlayerControlInputWorldSpace(Input const&, EVec3&, bool, bool)
float EControlHandler::GetPlayerControlInputWorldSpace_004e7db0(const Input &input, int a1, bool a2, bool a3)
{
    int v28;
    float v26;
    float v21;
    S12 v11;
    int v5;

    v21 = GetPlayerControlInput((int)&input, a1, a2);
    if (a2) {
        v26 = *(unsigned char *)(g_78bc20 + 173) ? 1.0f : -1.0f;
        *(float *)a1 = *(float *)a1 * v26;
    }
    v28 = *(int *)(m_18 + 0x818c);
    v5 = *(int *)(v28 + 16);
    *(S12 *)&v11 = *(S12 *)(v5 + 224);
    ConvertControlInputToWorldSpace(a1, (int)&v21, (int)&v11, a3);
    return v21;
}

// EControlHandler::GetPlayerControlInputWorldSpace(Input const&, EVec3&, EVec3 const&, bool)
float EControlHandler::GetPlayerControlInputWorldSpace_004e7e70(const Input &input, EVec3 &vec3, const EVec3 &vec3_2, bool a3)
{
    float v5;

    v5 = GetPlayerControlInput((int)&input, (int)&vec3, a3);
    ConvertControlInputToWorldSpace((int)&vec3, (int)&v5, (int)&vec3_2, 0);
    return v5;
}

// EControlHandler::interpToPosition(EVec3 const&, float, bool)
bool EControlHandler::interpToPosition(const EVec3 &vec3, float a1, bool a2)
{
    S12 v92;
    float v91;
    float v83;
    S32 v70;
    S12 v59;
    float v45;
    int v39;
    float v28;
    S12 v26;
    float v21;
    int v11;
    S12 v5;

    v11 = Func_004e5d90();
    v39 = *(int *)(v11 + 16);
    v28 = *(float *)(g_78bc20 + 0x148);
    *(S12 *)&v5 = *(S12 *)(v39 + 64);
    ((Unk *)&vec3)->Func_00401e20((int)&v26, (int)&v5);
    v21 = ((Unk *)&v26)->Func_00413310();  // EVec3::Normalize
    if (v21 != 0.0f) {
        if (a1 < 3e+01f) {
            v83 = v28 * a1;
            v45 = v21 * (v83 < K(1.0f) ? v83 : 1.0f);
        } else {
            v91 = v28 * a1;
            v45 = v91 < v21 ? v91 : v21;
        }
        ((Unk *)&v5)->Func_004130b0(Func_004135c0((int)&v59, v45, (int)&v26));
        if (a2) {
            return ((EPhysics *)v39)->SafeSetAbsPosition((int)&v5, 3, 0);
        }
        ((EPhysics *)v39)->SetAbsPosition((int)&v5, 1);
    }
}

// EControlHandler::interpToLine(EVec3 const&, EVec3 const&, float, bool)
float EControlHandler::interpToLine(const EVec3 &vec3, const EVec3 &vec3_2, float a2, bool a3)
{
    S36 v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    float v21;
    S12 v11;
    float v5;

    v70 = *(int *)(m_18 + 0x818c);
    v26 = *(int *)(v70 + 16);
    *(S12 *)&v39 = *(S12 *)&vec3;
    ((Unk *)&vec3)->Func_00401dc0((int)&v28, (int)&vec3_2);
    *(S12 *)&v45 = *(S12 *)(v26 + 64);
    v5 = DFMath::Distance_00693710(*(const EVec3 *)&v45, *(const ELine3 *)&v39, (float *)&v21);
    ((Unk *)&vec3)->Func_00401dc0((int)&v11, ((Unk *)&vec3_2)->Func_00401e80((int)&v59, v21));
    interpToPosition((int)&v11, a2, a3);
    return v5;
}

// EControlHandler::playJumpSound()
unsigned char EControlHandler::playJumpSound()
{
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 12);
    return EScriptObject::CallMethodf(v11, "onJumpSound", 0);
}

// EControlHandler::OpenThoughtBubble(THOUGHTBUBBLEMODE, bool)
bool EControlHandler::OpenThoughtBubble(THOUGHTBUBBLEMODE a0, bool a1)
{
    int v94;
    int v93;
    A64 v92;
    int v91;
    int v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S8 v5;

    if (m_10 != 0 && m_10 != 3 && m_10 != 8) {
        return false;
    }
    *(int *)((int)&v5 + 4) = Func_004e5d90();
    (*(int *)&v5) = 0;
    ((EEntity *)*(int *)((int)&v5 + 4))->GetValue_004218e0("bTKMonsterActive", *(int *)&v5);
    if ((*(int *)&v5) != 0) {
        return false;
    }
    if (!a1 && SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x823c) + 0x290))) {
        return false;
    }
    v11 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)1);
    *(int *)(v11 + 0x23c) = (int)a0;
    v21 = ((GameApp *)g_78bc20)->GetControlHandlerType();
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)1, (void *)v21);
    *(unsigned char *)(m_18 + 0x81a0) = 1;
    v26 = Func_004e5d90();
    v28 = *(int *)(v26 + 0x118);
    ((EThoughtBubbleEntity *)v28)->SetThinking(1);
    if (a1) {
    } else {
        v39 = *(int *)(v11 + 0x5a0);
        if (v39 == 0) {
            ((EMeshEntity *)*(int *)((int)&v5 + 4))->SetNewActionEx_00440b30(g_77e9f0, 0, 1, 0);
        }
        ((EMeshEntity *)v28)->SetNewActionEx_00440b30(g_77ea38, 0, 1, 0);
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83d8), 0, 0);
    }
    v45 = *(int *)(v11 + 0x5a0);
    if (v45 == 0) {
        v45 = *(int *)((int)&v5 + 4);
    }
    v59 = *(int *)(v45 + 16);
    *(S12 *)&v70 = *(S12 *)(v59 + 64);
    v83 = *(int *)(v28 + 16);
    ((EPhysics *)v83)->SetRelPosition((int)&v70, 1);
    v91 = *(int *)(v45 + 16);
    ((EMat4 *)(v91 + 16))->GetRotation((int)&v92);
    v93 = *(int *)(v28 + 16);
    ((EPhysics *)v93)->SetAbsRotation_0046f400((int)&v92, 0);
    v94 = *(int *)(v28 + 16);
    ((EPhysics *)v94)->SetFlag(1, 0);
    return true;
}

// EControlHandler::HC_DoThoughtBubble(Input const&, bool)
bool EControlHandler::HC_DoThoughtBubble(const Input &input, bool a1)
{
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v11 = Func_004e5d90();
    v5 = 0;
    if (a1) {
        if (*(int *)((int)&input + 76) == 0x6978 || *(int *)((int)&input + 76) == 0x2328 || EControlHandler::ButtonPressed(10, g_77f3f0_f)) {
            v5 = 1;
        }
    } else {
        if (EControlHandler::POVPressed(0, g_77f3f0_f) || EControlHandler::POVPressed(1, g_77f3f0_f) || EControlHandler::ButtonPressed(10, g_77f3f0_f)) {
            v5 = 1;
        }
    }
    if (v5) {
        ((EMeshEntity *)v11)->ResetIdleAnimationTimer();
        v21 = *(int *)((int)&input + 76);
        v26 = 0;
        if (*(unsigned char *)((int)&input + 38)) {
            v26 = *(int *)(*(int *)(g_78bc20 + 0x823c) + 0x23c);
        } else {
            if (v21 == 0x2328) {
                v26 = 0;
            } else {
                v26 = 1;
            }
        }
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        v59 = *(int *)(v11 + 16);
        *(S12 *)(v59 + 104) = *(S12 *)&v45;
        return OpenThoughtBubble(v26, 0);
    }
    return false;
}

// EControlHandler::CheckHotkeys(Input const&, EPsiPower&, QUICKPICK&)
bool EControlHandler::CheckHotkeys(const Input &input, int a1, int a2)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x823c);
    *(int *)a1 = -1;
    if (*(unsigned char *)((int)&input + 33)) {
        *(int *)a2 = 1;
        v11 = *(int *)(v5 + *(int *)a2 * 116 + 0x2e4);
        *(int *)a1 = v11;
    }
    if (*(unsigned char *)((int)&input + 30)) {
        *(int *)a2 = 0;
        v21 = *(int *)(v5 + *(int *)a2 * 116 + 0x2e4);
        *(int *)a1 = v21;
    }
    if (*(unsigned char *)((int)&input + 35)) {
        *(int *)a2 = 2;
        v26 = *(int *)(v5 + *(int *)a2 * 116 + 0x2e4);
        *(int *)a1 = v26;
    }
    return (int)(*(int *)a1 != -1);
}

// EControlHandler::HC_CheckOneHotkey(Input&, bool, QUICKPICK)
bool EControlHandler::HC_CheckOneHotkey(Input &input, bool a1, int a2)
{
    int v91;
    int v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    switch (a2) {
    case 1:
        v26 = 5;
        break;
    case 0:
        v26 = 2;
        break;
    default:
        v26 = 7;
    }
    v21 = *(int *)(g_78bc20 + 0x823c);
    v5 = *(int *)(v21 + a2 * 116 + 0x2e4);
    v11 = *(int *)(g_78bc20 + 0x8930);
    if (v5 == -1) {
        return false;
    }
    if (a1 && ((v28 = *(unsigned char *)(*(int *)(g_78bc20 + 0x81a4) + 40), v28) || v5 != 7)) {
        if (((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v && *(unsigned char *)((int)&input + v26 + 28)) {
            v70 = *(int *)(g_78bc20 + 0x818c);
            v83 = *(int *)(v70 + 12);
            Func_005cfee0(v83, "PowerFailed", 0, 0, "ii", v5, 1);
        }
        return false;
    }
    if (v5 == 6 && !*(unsigned char *)((int)&input + v26 + 28)) {
        if (!(unsigned char)(v26 == *(int *)(v21 + 0x280) && *(int *)(v21 + 0x240) == 4 ? 1 : 0) && ((EBubbleControlHandler *)v21)->IsPowerReady(a2, 0) && EControlHandler::ButtonPressed(v26, 0.2f)) {
            ((EBubbleControlHandler *)v21)->UpdateButtonStatus(v26, 0);
            *(unsigned char *)((int)&input + v26 + 28) = 1;
        }
    }
    if (*(unsigned char *)((int)&input + v26 + 28) || (unsigned char)(v26 == *(int *)(v21 + 0x280) && *(int *)(v21 + 0x240) == 4 ? 1 : 0)) {
    ((EMeshEntity *)(v91 = *(int *)(g_78bc20 + 0x818c), v91))->ResetIdleAnimationTimer();
    ((EPersistentHUD *)v11)->ButtonPressed(a2, 256.0f);
    if (((EBubbleControlHandler *)v21)->ActivateQuickPick(a2, v26)) {
        ((EPersistentHUD *)v11)->ActivatePower(a2);
        return ((EBubbleControlHandler *)v21)->QuickPickNeedsBubble(a2);
    }
    } else {
    ((EBubbleControlHandler *)v21)->UpdateButtonStatus(v26, *(unsigned char *)((int)&input + v26 + 16));
    }
    return false;
}

// EControlHandler::HC_DoHotkeys(Input&, bool)
bool EControlHandler::HC_DoHotkeys(Input &input, bool a1)
{
    unsigned char v5;

    v5 = !HC_CheckOneHotkey((int)&input, a1, 1) && !HC_CheckOneHotkey((int)&input, a1, 0) && !HC_CheckOneHotkey((int)&input, a1, 2) ? 0 : 1;
    if (v5) {
        ((EMeshEntity *)Func_004e5d90())->ResetIdleAnimationTimer();
        if (!InAction(g_77e9f0)) {
            return OpenThoughtBubble(0, 1);
        } else {
            return true;
        }
    } else {
        return (int)(((GameApp *)g_78bc20)->GetControlHandlerType() != ((V7_i *)this)->Call());
    }
}

// EControlHandler::CheckForSplines(EControlHandler::ESplineLoc, EEntity*, EVec3*)
int EControlHandler::CheckForSplines(int a0, EEntity *entity, int a2)
{
    int v153;
    int v117;
    S28 v113;
    int v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S8 v59;
    float v45;
    S16 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v94 = Func_004e5d90();
    v28 = *(int *)(v94 + 16);
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    switch (K(a0)) {
    default:
        *(S16 *)&v26 = *(S16 *)((Unk *)v28)->Func_0046a200((int)&v39, 0);
        break;
    case 1:
        v92 = 0.0f;
        v91 = 105.0f;
        v83 = 4e+01f;
        ((Unk *)(v28 + 16))->Func_004136d0((int)&v93, (int)&v92);  // EMat4::TransformPoint
        *(S12 *)&v70 = *(S12 *)&v93;
        v45 = 1e+01f;
        *(S16 *)&v26 = *(S16 *)&v70;
    }
    if (a2 != 0) {
        *(S12 *)a2 = *(S12 *)&v26;
    }
    if (entity == 0) {
        v117 = Func_004e5d90();
        v153 = *(int *)(v117 + 52);
        return ((ECollisionManager *)*(int *)v153)->CheckSplines(*(const ESphere *)&v26, (EEntity *)(Func_004e5d90()));
    } else {
        return ((EEntity *)entity)->CheckForIntersection_00422280(*(const ESphere *)&v26, 0);
    }
}

bool Class_004da2e0::Func_004e89e0()
{
    if (!((EControlHandler *)this)->InAction(g_77ea10) && Func_004e6070(10)) {
        Func_004e9aa0();  // EControlHandler::attachToTrapeze()
        return true;
    }
    return false;
}

// EControlHandler::TryAttachNewRail(EHitResult const*, EVec3 const&, float, bool*)
bool EControlHandler::TryAttachNewRail(int a0, const EVec3 &vec3, int a2, int a3)
{
    int v24;
    int v19;
    int v8;
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    float v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    for (; a0 != 0; a0 = *(int *)(a0 + 36)) {
        if (*(int *)a0 == 5 && *(int *)(a0 + 4) != 0) {
            v91 = *(int *)(a0 + 4);
            v92 = *(int *)v91;
            if (v92 != 0) {
                v93 = *(int *)(a0 + 4);
                v94 = *(int *)v93;
                v113 = *(int *)(v94 + 12);
                if (((EScriptObject *)v113)->IsA("global.props.Railslide")) {
                    break;
                }
            }
        }
    }
    if (a0 == 0) {
        return false;
    }
    v117 = Func_004e5d90();
    v26 = *(int *)(v117 + 16);
    if (*(float *)(v26 + 0x10c) != 0.0f) {
        return false;
    }
    v21 = ((ELineCollision *)*(int *)(a0 + 4))->GetT_00430620(*(const EHitResult *)a0);
    ((ELineCollision *)*(int *)(a0 + 4))->GetDistances(v21, *(float *)&v11, *(float *)&v5);
    if (v11 < 1.0f || v5 < 1.0f) {
        if (a3 != 0) {
            *(unsigned char *)a3 = 1;
        }
        return false;
    }
    *(S12 *)&v39 = *(S12 *)(v26 + 64);
    *(S12 *)&v28 = *(S12 *)(v26 + 224);
    ((Unk *)*(int *)(a0 + 4))->Func_00431dc0((int)&v45, v21, 0);
    v157 = ((Unk *)&v39)->Func_00401e20((int)&v70, (int)&v45);
    if (((EVec3 *)v157)->Dot(*(const EVec3 *)&v28) < -2e+01f) {
        return false;
    }
    v8 = ((Unk *)*(int *)(a0 + 4))->Func_00432a00((int)&v83, v21);
    v59 = ((EVec3 *)v8)->Dot(*(const EVec3 *)(v26 + 200));
    if (v11 < g_708988_f && v59 < 0.0f) {
        return false;
    }
    if (v11 < g_708988_f && v59 > 0.0f) {
        return false;
    }
    v19 = *(int *)(a0 + 4);
    v24 = *(int *)v19;
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)16, (void *)v24);
    return true;
}

// EControlHandler::TryAttachNewLadder_Front(EHitResult const*, EVec3 const&, float)
bool EControlHandler::TryAttachNewLadder_Front(int a0, const EVec3 &vec3, float a2)
{
    int v144;
    int v140;
    int v106;
    int v102;
    S12 v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    int v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    S20 v45;
    int v11;
    S16 v5;

    v157 = Func_004e5d90();
    v92 = *(int *)(v157 + 16);
    v19 = K(57) >> 5;
    v8 = 1 << (K(57) & 31);
    v24 = (int)((((int *)(v92 + 148))[v19] & v8) != 0);
    if (v24) {
        return false;
    }
    if (*(float *)(v92 + 0x10c) != 0.0f) {
        return false;
    }
    if (a2 == 0.0f) {
        return false;
    }
    for (; a0 != 0; a0 = *(int *)(a0 + 36)) {
        if (Func_004e8f10(a0)) {
            break;
        }
    }
    if (a0 == 0) {
        return false;
    }
    v34 = (int)&v5;
    *(float *)(v34 + 8) = 0.0f;
    *(float *)(v34 + 4) = 0.0f;
    *(float *)v34 = 0.0f;
    v113 = 0.0f;
    v94 = 105.0f;
    v93 = 4e+01f;
    ((Unk *)(v92 + 16))->Func_004136d0((int)&v83, (int)&v113);  // EMat4::TransformPoint
    *(S12 *)&v153 = *(S12 *)&v83;
    v117 = 1e+01f;
    v38 = *(int *)(a0 + 4);
    v43 = *(int *)v38;
    if (!((EEntity *)v43)->CheckForIntersection_00422280(*(const ESphere *)&v153, (EHitResult *)&v45)) {
        return false;
    }
    v59 = ((unsigned int)*(int *)((*(int *)((int)&v45 + 4)) + 188) >> 5 & 0x7ffffff) - 1;
    if ((!(*(unsigned short *)((int)&v45 + 18)) && (*(float *)((int)&v45 + 12)) == 0.0f) || ((*(unsigned short *)((int)&v45 + 18)) == v59 - 1 && (*(float *)((int)&v45 + 12)) >= 1.0f)) {
        return false;
    }
    v106 = (*(unsigned short *)((int)&v45 + 18));
    v102 = (*(int *)((int)&v45 + 4));
    v80 = v106 * 12 + *(int *)(v102 + 208);
    v85 = *(int *)(*(int *)v102 + 16);
    ((Unk *)(v85 + 16))->Func_004137f0((int)&v91, v80);
    *(S12 *)&v70 = *(S12 *)(v92 + 200);
    if (((EVec3 *)&v91)->Dot(*(const EVec3 *)&v70) > 0.1f) {
        return false;
    }
    if (((EVec3 *)&v91)->Dot(vec3) > -0.5f) {
        return false;
    }
    v140 = *(int *)(a0 + 4);
    v144 = *(int *)v140;
    attachToLadder(v144);
    return true;
}

bool Func_004e8f10(int a0)
{
    int v11;
    int v5;

    if (*(int *)a0 != 5) {
        return false;
    }
    if (*(int *)(a0 + 4) == 0 || Slot(*(int *)Slot(*(int *)(a0 + 4))) == 0) {
        return false;
    }
    v5 = *(int *)(Slot(*(int *)Slot(*(int *)(a0 + 4))) + 12);
    if (v5 == 0) {
        return false;
    }
    if (((EScriptObject *)v5)->IsA("global.props.Ladder")) {
        return true;
    }
    if (((EScriptObject *)v5)->GetTableValue_005cb470("Type", (const char **)&v11) && !_stricmp((const char *)v11, "gen_proploader")) {
        return true;
    }
    return false;
}

// EControlHandler::TryAttachNewLadder_Top(EHitResult const*, EVec3 const&, float)
bool EControlHandler::TryAttachNewLadder_Top(int a0, const EVec3 &vec3, float a2)
{
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    S12 v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    S12 v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    float v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    float v38;
    float v34;
    float v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    int v5;

    if (a2 == 0.0f) {
        return false;
    }
    v43 = Func_004e5d90();
    v80 = *(int *)(v43 + 16);
    if (((Unk *)(v80 + 148))->Func_00475f70(57)) {
        return false;
    }
    for (; a0 != 0; a0 = *(int *)(a0 + 36)) {
        if (Func_004e8f10(a0)) {
            break;
        }
    }
    if (a0 == 0) {
        return false;
    }
    v85 = Func_004e5d90();
    v59 = *(int *)(v85 + 16);
    v140 = *(unsigned short *)(a0 + 18);
    v106 = *(int *)(a0 + 4);
    v96 = v140 * 12 + *(int *)(v106 + 208);
    v102 = *(int *)(*(int *)v106 + 16);
    ((Unk *)(v102 + 16))->Func_004137f0((int)&v45, v96);
    *(S12 *)&v11 = *(S12 *)(v59 + 200);
    if (((EVec3 *)&v45)->Dot(*(const EVec3 *)&v11) < 0.5f) {
        return false;
    }
    if (((EVec3 *)&v45)->Dot(vec3) < 0.5f) {
        return false;
    }
    v148 = *(float *)(a0 + 12) + KD((float)*(unsigned short *)(a0 + 18));
    __asm { fld v148
    fistp v144 }
    v190 = v144;
    v5 = v190;
    v70 = ((unsigned int)*(int *)(*(int *)(a0 + 4) + 188) >> 5 & 0x7ffffff) - 1;
    v83 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    if (v5 == 0) {
        v223 = *(int *)(a0 + 4);
        v194 = K(0) * 12 + *(int *)(v223 + 196);
        v198 = *(int *)(*(int *)v223 + 16);
        ((Unk *)(v198 + 16))->Func_004136d0((int)&v94, v194);  // EMat4::TransformPoint
        v236 = *(int *)(a0 + 4);
        v227 = (K(0) + 1) * 12 + *(int *)(v236 + 196);
        v232 = *(int *)(*(int *)v236 + 16);
        ((Unk *)(v232 + 16))->Func_004136d0((int)&v93, v227);  // EMat4::TransformPoint
        *(S12 *)&v92 = *(S12 *)((Unk *)&v93)->Func_00401e20((int)&v113, (int)&v94);
    } else {
        if (v5 == v70) {
            v31 = *(int *)(a0 + 4);
            v12 = v70 * 12 + *(int *)(v31 + 196);
            v25 = *(int *)(*(int *)v31 + 16);
            ((Unk *)(v25 + 16))->Func_004136d0((int)&v153, v12);  // EMat4::TransformPoint
            v181 = *(int *)(a0 + 4);
            ((Unk *)((v137 = *(int *)(*(int *)v181 + 16), v137) + 16))->Func_004136d0((int)&v117, (v133 = (v70 - 1) * 12 + *(int *)(v181 + 196), v133));  // EMat4::TransformPoint
            *(S12 *)&v92 = *(S12 *)((Unk *)&v117)->Func_00401e20((int)&v157, (int)&v153);
        } else {
            return false;
        }
    }
    if (((EVec3 *)&v92)->Dot(*(const EVec3 *)(v59 + 224)) > 0.0f) {
        return false;
    }
    if (v5 != 0 && v5 != ((unsigned int)*(int *)(*(int *)(a0 + 4) + 188) >> 5 & 0x7ffffff) - 1) {
        return false;
    }
    v52 = *(unsigned short *)(a0 + 18);
    v216 = *(int *)(a0 + 4);
    ((Unk *)((v212 = *(int *)(*(int *)v216 + 16), v212) + 16))->Func_004136d0((int)&v8, (v189 = v52 * 12 + *(int *)(v216 + 196), v189));  // EMat4::TransformPoint
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    *(S12 *)&v39 = *(S12 *)&v45;
    v21 = -((EVec3 *)&v39)->Dot(*(const EVec3 *)&v8);
    *(S12 *)&v19 = *(S12 *)(v59 + 64);
    if ((float)((double)v21 + ((EVec3 *)&v19)->Dot(*(const EVec3 *)&v39)) < -2e+01f) {
        return false;
    }
    v88 = *(int *)(a0 + 4);
    v123 = *(int *)v88;
    *(int *)(v59 + 160) = v123;
    v127 = *(int *)(a0 + 4);
    v163 = *(int *)v127;
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)15, (void *)v163);
    ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e97c, 0, 1, 0);
    v38 = 0.0f;
    v34 = 0.0f;
    v24 = 0.0f;
    *(S12 *)(v59 + 104) = *(S12 *)&v38;
    return true;
}

int Func_004e99d0(int a0, int a1, unsigned char a2)
{
    int v11;
    int v5;

    for (; a0 != 0; a0 = *(int *)(a0 + 36)) {
        if (*(int *)a0 != 5) {
            continue;
        }
        if (*(int *)(a0 + 4) == 0 || Slot(*(int *)Slot(*(int *)(a0 + 4))) == 0) {
            continue;
        }
        v5 = *(int *)(Slot(*(int *)Slot(*(int *)(a0 + 4))) + 12);
        if (v5 == 0) {
            continue;
        }
        if (((EScriptObject *)v5)->IsA((const char *)a1)) {
            return a0;
        }
        if (a2 && ((EScriptObject *)v5)->GetTableValue_005cb470("Type", (const char **)&v11) && !_stricmp((const char *)v11, "gen_proploader")) {
            return a0;
        }
    }
    return 0;
}

inline void EControlHandler::Part_004e9aa0_1(int &a100, int a101, int &a102, unsigned char &a103, int &a104)
{
    a100 = *(int *)(*(int *)(a101 + 16) + 160);
    a102 = *(int *)(a100 + 28);
    if (*(int *)(a102 + 4) == 6) {
        a103 = 1;
    } else {
        if (K(0)) {
            a103 = 0;
        } else {
            a104 = *(int *)(a100 + 28);
            a103 = ((Unk *)a104)->Func_00420920(Func_00420850(6));
        }
    }
}

// EControlHandler::attachToTrapeze()
void EControlHandler::attachToTrapeze()
{
    S16 v157;
    int v153;
    int v117;
    S12 v113;
    int v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    S12 v5;

    v11 = *(int *)(g_78bc20 + 0x818c);
    v59 = *(int *)(*(int *)(v11 + 16) + 160);
    if (v59 == 0 || (Part_004e9aa0_1(v70, v11, v83, v92, v91), !v92)) {
        return;
    }
    v93 = *(int *)(*(int *)(v11 + 16) + 160);
    v21 = v93;
    v94 = *(int *)(v11 + 16);
    *(S12 *)&v5 = *(S12 *)(v94 + 64);
    v39 = 0.0f;
    v28 = 1.2e+02f;
    v26 = 0.0f;
    v153 = ((Unk *)&v5)->Func_00401dc0((int)&v45, (int)&v39);
    v117 = *(int *)(v11 + 16);
    ((EPhysics *)v117)->SetRelPosition(v153, 1);
    AdjustAnims_004e6c70(*(const EVec3 *)&v5);
    ((EEntity *)v11)->AttachToParent((EEntity *)v21, 0, 0);
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)4, (void *)1);
    ((Unk *)v11)->Func_00445e40(10);
    Func_004e5d90();
}

// EControlHandler::attachToCantilever()
void EControlHandler::attachToCantilever()
{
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

    v5 = *(int *)(g_78bc20 + 0x818c);
    v39 = *(int *)(v5 + 16);
    v83 = *(int *)(*(int *)(v5 + 16) + 160);
    if (v83 == 0) {
        return;
    }
    v91 = *(int *)(*(int *)(v5 + 16) + 160);
    v28 = v91;
    v26 = 0xca1771;
    v21 = v28;
    v11 = 0;
    v70 = 0xca1771;
    v59 = v28;
    v45 = 0;
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)5, (void *)&v70);
}

// EControlHandler::attachToLadder(EEntity*)
void EControlHandler::attachToLadder(EEntity *entity)
{
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (entity == 0) {
        return;
    }
    v5 = Func_004e5d90();
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)15, (void *)entity);
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e980, 0, 1, 0);
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v28 = *(int *)(v5 + 16);
    *(S12 *)(v28 + 104) = *(S12 *)&v26;
}

// EControlHandler::TryAttachClimbWall(EVec3 const&)
bool EControlHandler::TryAttachClimbWall(const EVec3 &vec3)
{
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    if (Func_004e6010()) {
        return false;
    }
    if (!EWallControlHandler::AllowWallAttach(vec3, (EPhysics *)v11)) {
        return false;
    }
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)9, 0);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v39 = *(int *)(v5 + 16);
    *(S12 *)(v39 + 104) = *(S12 *)&v28;
    return true;
}

// EControlHandler::TryAttachPole()
bool EControlHandler::TryAttachPole()
{
    int v91;
    int v83;
    int v70;
    unsigned char v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v70 = *(int *)(v11 + 16);
    v45 = K(29) >> 5;
    v39 = 1 << (K(29) & 31);
    v59 = (int)((((int *)(v70 + 148))[v45] & v39) != 0);
    if (!v59) {
        return false;
    }
    v83 = *(int *)(*(int *)(v11 + 16) + 160);
    v5 = v83;
    if (v5 == 0) {
        return false;
    }
    if (((Unk *)v11)->Func_005f2600(v5)) {
        return false;
    }
    if (!((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)6, (void *)1)) {
        return false;
    }
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v91 = *(int *)(v11 + 16);
    *(S12 *)(v91 + 104) = *(S12 *)&v28;
    return true;
}

// EControlHandler::attachToLedge()
int EControlHandler::attachToLedge()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v21 = *(int *)(v5 + 16);
    v26 = *(int *)(v5 + 16);
    *(int *)(v26 + 0x170) = 2;
    if (((GameApp *)g_78bc20)->GetControlHandlerType()) {
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
    v11 = *(int *)(g_78bc20 + 0x8238);
    return ((V16_i *)v11)->Call();
}

// EControlHandler::enterWater()
unsigned char EControlHandler::enterWater()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 16);
    v28 = v11 + 148;
    v26 = K(20) >> 5;
    v21 = 1 << (K(20) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    v59 = v11 + 148;
    v45 = K(14) >> 5;
    v39 = 1 << (K(14) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    return ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)10, 0);
}

// EControlHandler::LookupFrame(float, float*)
float EControlHandler::LookupFrame(float a0, float *a1)
{
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (*(float *)a1 > a0) {
        return 0.0f;
    }
    v26 = 1;
    while (((float *)a1)[v26] <= a0) {
        if (((float *)((int)a1 + 4))[v26] == -1.0f) {
            return (float)v26;
        }
        v26 = v26 + 1;
    }
    v11 = ((float *)((int)a1 + -4))[v26];
    v21 = ((float *)a1)[v26];
    v5 = (a0 - v11) / (v21 - v11);
    if (v5 > K(1.0f)) {
        v5 = 1.0f;
        goto L_4ea22f;
    }
    if (v5 < K(0.0f)) {
        v5 = 0.0f;
        goto L_4ea22f;
    }
    v5 = v5;
    L_4ea22f:;
    v28 = v26 - 1;
    v39 = (float)v28 + v5;
    return v39;
}

// EControlHandler::HC_CheckForUseItem(Input&)
void EControlHandler::HC_CheckForUseItem(Input &input)
{
    int v11;
    int v5;

    g_78bb04_b = 1;
    if (!*(unsigned char *)((int)&input + 32)) {
        return;
    }
    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 12);
    if (*(unsigned char *)((int)&input + 20) < 200) {
        EScriptObject::CallMethodf(v5, "useSelectedItem", "i", 0);
    } else {
        EScriptObject::CallMethodf(v5, "useSelectedItem", "i", 1);
    }
    ((EMeshEntity *)Func_004e5d90())->ResetIdleAnimationTimer();
}

// EControlHandler::PutAwayItem()
unsigned char EControlHandler::PutAwayItem()
{
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 12);
    return EScriptObject::CallMethodf(v5, "replaceSelectedItemInPsack", "b", 0);
}

// EControlHandler::HC_CheckForPutAwayItem(Input&)
void EControlHandler::HC_CheckForPutAwayItem(Input &input)
{
    int v5;

    if (*(unsigned char *)((int)&input + 29)) {
        v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        if (!Bool((int)(*(int *)(v5 + 0x908) == 2))) {
            PutAwayItem();
        }
    }
}

// EControlHandler::Detach_JumpBackwards()
void EControlHandler::Detach_JumpBackwards()
{
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (!(g_78bbac & 1)) {
        g_78bbac = g_78bbac | 1;
        g_78bba0_f = 0.0f;
        g_78bba4_f = 8e+02f;
        g_78bba8_f = -3e+02f;
    }
    Func_004ea550(0.6f);  // EControlHandler::Detach_DisableAirControl(float)
    v26 = Func_004e5d90();
    v11 = *(int *)(v26 + 16);
    v5 = v11 + 16;
    ((Unk *)v5)->Func_004137f0((int)&v21, (int)&g_78bba0_f);
    ((Unk *)(v11 + 104))->Func_004130b0((int)&v21);
    ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
    Func_004e63d0(g_77f3f8_f, g_77f3fc_f);  // EControlHandler::EnableDoubleJump(float, float)
}

// EControlHandler::Detach_DisableControl(float)
void EControlHandler::Detach_DisableControl(float a0)
{
    g_78bb18_f = (float)(*(double *)(g_78bc20 + 0x150) * 1e+03f) + a0 * 1e+03f;
}

// EControlHandler::Detach_DisableAirControl(float)
void EControlHandler::Detach_DisableAirControl(float a0)
{
    float v5;

    v5 = *(double *)(g_78bc20 + 0x150) * 1e+03f;
    g_78bb0c_f = (double)v5 + a0 * 1e+03f;
}

// EControlHandler::Detach_DisableAttach(float)
void EControlHandler::Detach_DisableAttach(float a0)
{
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(float *)(v11 + 0x10c) = a0;
}

// EControlHandler::Detach_IgnoreEntity(EEntity*, float)
void EControlHandler::Detach_IgnoreEntity(EEntity *entity, float a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(int *)(v11 + 252) = (int)entity;
    *(float *)(v11 + 0x100) = a1;
    v21 = Func_004e5d90();
    v26 = *(int *)(v21 + 16);
    *(int *)(v26 + 160) = 0;
}

// EControlHandler::IsOwnerObstructed(EVec3 const&)
unsigned char EControlHandler::IsOwnerObstructed(const EVec3 &vec3)
{
    A64 v28;
    int v26;
    A64 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v26 = Func_00691e00((int)&v21, (int)&vec3);
    ((Unk *)(v11 + 16))->Func_00433e50((int)&v28, v26);
    return ((EPhysics *)v11)->PointCheck_0046cae0(*(const EMat4 *)&v28, 0, 0);
}

// EControlHandler::CanOpenThoughtBubble()
bool EControlHandler::CanOpenThoughtBubble()
{
    int v11;
    int v5;

    if (!EControlHandler::InActions((int)this, g_77e99c, g_77e9ec, g_77e9f0, g_77e958, g_77e988, 0)) {
        return false;
    }
    if (Func_004e6010()) {
        return false;
    }
    v5 = 0;
    v11 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v11)->GetValue_004218e0("bTKMonsterActive", *(int *)&v5);
    if (v5 != 0) {
        return false;
    }
    return false;
}
