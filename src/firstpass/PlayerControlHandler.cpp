// First pass, PlayerControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70de8c_c;
extern char g_7933e0_c;
extern float g_70de78_f;
extern float g_70de7c_f;
extern float g_7806d8_f;
extern float g_7806dc_f;
extern float g_7806e0_f;
extern float g_78bb0c_f;
extern float g_78bb18_f;
extern float g_78c880_f;
extern int g_77e8cc;
extern int g_77e8dc;
extern int g_77e8e0;
extern int g_77e8ec;
extern int g_77e8f4;
extern int g_77e8f8;
extern int g_77e8fc;
extern int g_77e900;
extern int g_77e904;
extern int g_77e90c;
extern int g_77e910;
extern int g_77e914;
extern int g_77e930;
extern int g_77e93c;
extern int g_77e940;
extern int g_77e944;
extern int g_77e948;
extern int g_77e94c;
extern int g_77e954;
extern int g_77e958;
extern int g_77e968;
extern int g_77e96c;
extern int g_77e970;
extern int g_77e988;
extern int g_77e994;
extern int g_77e998;
extern int g_77e99c;
extern int g_77e9a0;
extern int g_77e9a4;
extern int g_77e9a8;
extern int g_77e9b4;
extern int g_77e9b8;
extern int g_77e9bc;
extern int g_77e9c0;
extern int g_77e9c4;
extern int g_77e9d4;
extern int g_77e9d8;
extern int g_77e9dc;
extern int g_77e9e8;
extern int g_77e9ec;
extern int g_77e9f4;
extern int g_77e9fc;
extern int g_77ea00;
extern int g_77ea04;
extern int g_77ea08;
extern int g_77ea0c;
extern int g_77ea3c;
extern int g_77ea44;
extern int g_77ea50;
extern int g_77ea54;
extern int g_77ea74;
extern int g_77ecfc;
extern int g_77ed04;
extern int g_77ed08;
extern int g_77ed0c;
extern int g_77ed24;
extern int g_77ed28;
extern int g_77ed34;
extern int g_77ed38;
extern int g_77ed40;
extern int g_77ed44;
extern int g_77ed48;
extern int g_77ed64;
extern int g_77ed68;
extern int g_77ed6c;
extern int g_77eddc;
extern int g_78bb00;
extern int g_78bc20;
extern unsigned char g_78bb05_b;
extern unsigned char g_78c87e_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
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
    int Func_00413050(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413530();
    float Func_00413570();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00433b50(int, int);
    int Func_00433e50(int, int);
    int Func_00438e00(int, const char *);
    unsigned char Func_00441190(float);
    int Func_00445de0(int);
    int Func_00445e40(int);
    int Func_00445f40(int);
    int Func_00465290(int);
    int Func_00470480(int, int);
    int Func_00494c10();
    int Func_004e5d70();
    int Func_004e5d90();
    bool Func_004e6010();
    unsigned char Func_004e6070(int);
    int Func_005370e0();
    int Func_005370f0();
    int Func_00537100(int);
    int Func_005375c0(int);
    int Func_0053f580();
    int Func_00541bd0(int, int, int);
    int Func_00541bd0(int, unsigned char, int);
    int Func_00541d20(int, float);
    int Func_006927c0(int);
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
unsigned char Func_004e5fb0(int);
int Func_004e69c0(int, int, const char *, const char *, int, int, float);
bool Func_0053b6d0(int);
bool Func_0053b750(int, int);
void Func_0053d9f0(int, int);
float Func_00541220(float, float, float, float, float);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_00692140(int, float);
float Func_0069be00(int, int, int);
int Func_0069bfc0(int, int, int);

class Class_004da2e0 : public Unk {
public:
    int Func_00541bd0(int a0, unsigned char a1, int a2);
};

class Class_00541d20 : public Unk {
public:
    int Func_00541d20(int a0, float a1);
};

class DFMath : public Unk {
public:
    static float Distance_00693820(const EVec3 &, const ESeg3 &, float *);
};

class ECollide : public Unk {
public:
    int Construct(EEntity *);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int AdjustAnims_004e6c70(const EVec3 &);
    int AdjustAnims_004e6dd0(const EMat4 &);
    bool CheckHotkeys(const Input &, EPsiPower &, QUICKPICK &);
    int CleanupReferences();
    static int ClearButtonBuffer();
    int Construct(GameApp *);
    int ControlsNeedBothHands(int);
    bool Deactivate();
    int Detach_DisableAttach(float);
    int GetCurrentAnim(int);
    float GetPlayerControlInputWorldSpace_004e7db0(int, int, int, int);
    bool HC_DoHotkeys(int, int);
    bool InAction(int);
    bool InActionType(const char *);
    static bool InActions(int, int, int, int);
    static bool InActions(int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int, int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
    static bool InActions(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
    int LevelInit();
    int disableLean();
    bool interpToPosition(int, float, int);
    unsigned char playJumpSound();
};

class EDomain : public Unk {
public:
    bool LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
    int PlaySoundCue(int, int, int);
};

class EMeshEntity : public Unk {
public:
    int DisableAllDeltaTransAnims();
    int FindNextInterestingTarget(EEntity *, const EVec3 *, unsigned int);
    int GetActionName(int);
    int GetActionNumber(const char *);
    bool InAction(int);
    int IsPlayingAnim_0043d0c0(const char *);
    int LoadAnim(const char *, float, int, int);
    int LoadAnim(int, float, int, int);
    int ResetIdleAnimationTimer();
    bool SetNewActionEx_00440b30(int, int, int, const char *);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    int AddEffectiveAnimationVelocity();
    bool SafeSetAbsPosition(int, int, int);
    bool SafeSetNumCollideSpheres(int);
    unsigned char SetAbsRotation_0046f400(int, int);
    unsigned char SetRelRotation(int, int);
};

class EPlayerControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_005370e0();
    int Func_005370f0();
    int Func_00537100(int a0);
    void LevelInit();
    bool InAllowableState();
    bool Activate(void *a0);
    bool Deactivate();
    int onActionChanged(int a0, int a1);
    void SetMusicState(int a0);
    bool RecentlyHitWall();
    bool HC_NotOnGround(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3, int a3);
    void HC_Targeting(EHandleControlsHelper &handleControlsHelper);
    unsigned char MaybeDoubleJump(EHandleControlsHelper &handleControlsHelper);
    void DoubleJump(Input &input);
    void TransitionToJump(bool a0, const char *str);
    void HC_TurnAnim(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3, float a3, int a4, int a5, int a6);
    bool HC_Move(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3, float a3);
    void WalkAccelerateTo(EHandleControlsHelper &handleControlsHelper, const EVec3 &vec3, float a2, float a3);
    void HC_PsiBlastCharge(Input &input);
    void HC_MeleePress(EHandleControlsHelper &handleControlsHelper);
    int HC_MeleeCharge(EHandleControlsHelper &handleControlsHelper);
    int HC_MeleeRelease(EHandleControlsHelper &handleControlsHelper);
    void HC_Stagger(EHandleControlsHelper &handleControlsHelper, int a1, int a2, float &a3);
    void HC_DoSlide(EHandleControlsHelper &handleControlsHelper);
    bool BeginPsiFloat();
    void EndPsiFloat();
    int CleanupReferences();
    int TransitionToHangFromAbove();
    void TransitionToHangFromBelow();
    bool HC_HandleLedges_New(EHandleControlsHelper &handleControlsHelper);
    bool FindFrontLedgeTri(ESeg3 &seg3, int a1, int a2);
    bool FindSideLedgeTri(bool a0, int a1, int a2);
    bool HC_LedgeMaybeDismount(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3);
    void detachFromLedge(bool a0);
    int DoubleJump(int);
    int HC_HandleLedges1_New(EHandleControlsHelper &);
    int HC_MoveAnim(int, float, int, int, int);
    int HC_TurnAnim(EHandleControlsHelper &, float, const EVec3 &, float, int, bool &, bool &);
    int TransitionToJump(int, int);
    int WalkAccelerateTo(int, int, float, float);
    int detachFromLedge(int);
    void Part_0053ba20_1(S12 &a100, S12 &a101, int a102, float &a103, float &a104, float &a105, float &a106, int a107, float &a108);
    void Part_0053d270_1(S12 a200);
    double Dv_0053f140(double x);
    void Pa_0053f140(int a);
    void Pb_0053f140(int a, float b);
    void Pc_0053f140(int a, float b);
    float Mn_0053f140(float x);
    float Cl_0053f140(float x, float l);
    void Part_0053fa30_1(int v5, int v11);
    void Part_0053fa30_2(int v21);
    void Part_0053fa30_3(int v21);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x104];
    int m_120;
    char pad124[0x100];
    float m_224;
    char pad228[0x8];
    float m_230;
    float m_234;
    int m_238;
    char pad23c[0x3c];
    float m_278;
    char pad27c[0x4];
    int m_280;
    float m_284;
    float m_288;
    float m_28c;
    float m_290;
    float m_294;
    float m_298;
    float m_29c;
    float m_2a0;
    float m_2a4;
    float m_2a8;
    float m_2ac;
    unsigned char m_2b0;
    unsigned char m_2b1;
    unsigned char m_2b2;
    unsigned char m_2b3;
    unsigned char m_2b4;
    unsigned char m_2b5;
    char pad2b6[0x6];
    int m_2bc;
    float m_2c0;
    float m_2c4;
    float m_2c8;
    float m_2cc;
    float m_2d0;
};

class EPlayerEntity : public Unk {
public:
    int SetTiltParams(float, float);
    unsigned char SetZLock(int);
};

class EPlayerPhysics : public Unk {
public:
    int AlignToTriangleTop(int, int, float, float, float);
};

class EPsiBlastManager : public Unk {
public:
    int AimAtPosition(EVec3 *);
    int Charge(int, const EVec3 *);
    float GetCurrentCharge(int);
    int StandDown();
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, const char *);
    static unsigned char CallMethodf(int, const char *, const char *, int);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
};

class ESkelAnim : public Unk {
public:
    int GetName();
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EPlayerControlHandler::EPlayerControlHandler(GameApp*)
int EPlayerControlHandler::Construct(GameApp *gameApp)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70de8c_c;
    m_230 = 0.0f;
    v5 = (int)this + 0x23c;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x248;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x254;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x260;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x26c;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_278 = 0.0f;
    m_280 = 0;
    m_288 = 0.0f;
    m_290 = 0.0f;
    m_294 = 0.0f;
    m_298 = 0.0f;
    m_29c = 0.0f;
    m_2a0 = 0.0f;
    m_2a4 = 0.0f;
    m_2a8 = 0.0f;
    m_2b0 = 0;
    m_2b2 = 0;
    m_2b3 = 0;
    m_2b4 = 0;
    m_2bc = 0;
    m_2c4 = 0.0f;
    m_2cc = 0.0f;
    return (int)this;
}

int EPlayerControlHandler::Func_005370e0()
{
    return 0;
}

int EPlayerControlHandler::Func_005370f0()
{
    return (int)"player";
}

int EPlayerControlHandler::Func_00537100(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPlayerControlHandler::LevelInit()
void EPlayerControlHandler::LevelInit()
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EControlHandler *)this)->LevelInit();
    m_284 = 0.0f;
    m_2a0 = 0.0f;
    m_230 = 0.0f;
    m_2b4 = 0;
    m_2a4 = 0.0f;
    m_2a8 = 0.0f;
    m_2b1 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x260) = *(S12 *)&v21;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x26c) = *(S12 *)&v39;
    (int)this + 0x26c;
}

// EPlayerControlHandler::InAllowableState()
bool EPlayerControlHandler::InAllowableState()
{
    int v11;
    unsigned char v5;

    v11 = Func_004e5d90();
    if (!Bool((int)(*(int *)(v11 + 172) != 0))) {
        return true;
    }
    v5 = EControlHandler::InActions((int)this, g_77e970, g_77e8f8, g_77e8fc, g_77e900, g_77e9b8, g_77e9b4, g_77e9bc, g_77e9c0, g_77e9fc, g_77ea08, g_77ea00, g_77ea04, g_77e910, 0);
    if (v5) {
        ((EMeshEntity *)Func_004e5d90())->GetActionName(-1);
    }
    return !v5;
}

// EPlayerControlHandler::Activate(void*)
bool EPlayerControlHandler::Activate(void *a0)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((EControlHandler *)this)->Activate(a0);
    v5 = Func_004e5d90();
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    *(S12 *)((int)this + 0x260) = *(S12 *)&v26;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    *(S12 *)((int)this + 0x254) = *(S12 *)&v45;
    ((EPlayerEntity *)v5)->SetTiltParams(7.0f, 1e+01f);
    ((EMeshEntity *)v5)->ResetIdleAnimationTimer();
    m_288 = 0.0f;
    m_290 = 0.0f;
    m_294 = 0.0f;
    m_298 = 0.0f;
    m_29c = 0.0f;
    m_2b2 = 0;
    m_2b1 = 0;
    m_2a0 = 0.0f;
    m_2ac = 0.0f;
    m_2b4 = 0;
    m_28c = 0.0f;
    m_2c0 = 0.0f;
    m_2c4 = 0.0f;
    m_2c8 = 0.0f;
    m_2cc = 0.0f;
    m_2d0 = 0.0f;
    m_2b0 = 1;
    m_2b5 = 0;
    Func_005375c0(0);  // EPlayerControlHandler::SetMusicState(int)
    if (!InAllowableState()) {
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
    } else {
        if (((EControlHandler *)this)->InAction(g_77e968)) {
            m_298 = KD(*(double *)(g_78bc20 + 0x150));
        }
    }
    EControlHandler::ClearButtonBuffer();
    ((EControlHandler *)this)->disableLean();
    m_224 = SlotF(*(float *)(Slot(*(int *)(v5 + 168)) + 0x1d8));
    return true;
}

// EPlayerControlHandler::Deactivate()
bool EPlayerControlHandler::Deactivate()
{
    S32 v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    ((EPlayerEntity *)Func_004e5d90())->SetZLock(0);
    ((EControlHandler *)this)->disableLean();
    v5 = *(int *)(m_18 + 0x818c);
    Func_0053f580();  // EPlayerControlHandler::EndPsiFloat()
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
    }
    ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->StandDown();
    ((Unk *)v5)->Func_00445e40(20);
    ((Unk *)v5)->Func_00445e40(14);
    Func_005375c0(0);  // EPlayerControlHandler::SetMusicState(int)
    ((EControlHandler *)this)->ControlsNeedBothHands(0);
    return true;
}

// EPlayerControlHandler::onActionChanged(int, int)
int EPlayerControlHandler::onActionChanged(int a0, int a1)
{
    unsigned char v5;

    v5 = EControlHandler::InActions((int)this, g_77e93c, g_77e94c, g_77e948, g_77e940, g_77e944, g_77e9dc, 0);
    return ((EControlHandler *)this)->ControlsNeedBothHands(v5);
}

// EPlayerControlHandler::SetMusicState(int)
void EPlayerControlHandler::SetMusicState(int a0)
{
    int v11;
    int v5;

    if (a0 == m_2bc) {
        return;
    }
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 12);
    EScriptObject::CallMethodf(v11, "onSetMusicState", "i", a0);
    m_2bc = a0;
}

// EPlayerControlHandler::RecentlyHitWall() const
bool EPlayerControlHandler::RecentlyHitWall()
{
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    return KD(v5) - m_28c < 0.1f;
}

// EPlayerControlHandler::HC_NotOnGround(EHandleControlsHelper&, float, EVec3 const&, float)
bool EPlayerControlHandler::HC_NotOnGround(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3, int a3)
{
    S16 v114;
    unsigned char v110;
    unsigned char v67;
    unsigned char v58;
    unsigned char v56;
    int v54;
    int v48;
    unsigned char v46;
    unsigned char v209;
    unsigned char v205;
    unsigned char v201;
    int v176;
    int v172;
    int v167;
    int v163;
    float v127;
    unsigned char v123;
    unsigned char v88;
    unsigned char v52;
    unsigned char v216;
    int v212;
    int v189;
    int v185;
    unsigned char v181;
    unsigned char v137;
    unsigned char v133;
    unsigned char v31;
    int v25;
    int v12;
    S28 v7;
    float v236;
    int v232;
    S36 v227;
    float v223;
    float v198;
    float v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    S44 v102;
    float v96;
    S32 v85;
    S60 v80;
    float v43;
    float v38;
    float v34;
    S32 v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    int v117;
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    double v39;
    float v28;
    int v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;
    unsigned char v208;
    int v204;
    int v200;
    S8 v179;
    S12 v175;
    float v171;
    float v168;
    float v164;
    S12 v160;
    S12 v126;
    S12 v122;
    S12 v82;
    S12 v78;
    S12 v71;
    S12 v68;
    S12 v51;
    S12 v30;
    S12 v29;
    S12 v219;
    float v215;
    float v211;
    float v188;
    float v184;
    float v180;
    float v138;
    float v134;
    float v130;
    unsigned char v89;
    unsigned char v65;
    unsigned char v60;
    unsigned char v37;
    int v32;
    int v20;
    float v9;
    float v237;
    S12 v233;
    S12 v226;
    S12 v222;
    float v197;
    S12 v193;
    float v149;
    float v145;
    float v141;
    float v109;
    float v105;
    float v101;
    S12 v84;
    int v81;
    float v79;
    int v76;
    int v57;
    float v49;
    int v17;
    int v13;

    v13 = Func_004e5d90();
    v57 = *(int *)(v13 + 16);
    v17 = *(int *)(v13 + 0x118);
    v49 = *(float *)((int)&handleControlsHelper + 20);
    m_2b5 = 1;
    if (m_298 + g_7806dc_f < ((*(double *)&v179) = *(double *)(g_78bc20 + 0x150), (*(double *)&v179))) {
        v184 = 0.0f;
        v180 = 0.0f;
        v138 = 0.0f;
        *(S12 *)((int)this + 0x254) = *(S12 *)&v184;
    }
    if (((EControlHandler *)this)->InAction(g_77e930) && (v26 = *(int *)(v13 + 16), v204 = K(3) >> 5, v200 = 1 << (K(3) & 31), v208 = (int)((((int *)(v26 + 148))[v204] & v200) != 0), v208)) {
        v28 = *(float *)(v57 + 0x1c4);
        v39 = *(double *)(g_78bc20 + 0x150);
        if (v28 + *(float *)g_77ed40 > v39 && (a1 == 0.0f || ((EVec3 *)(v57 + 0x174))->Dot(vec3) < -0.707)) {
            v215 = 0.0f;
            v211 = 0.0f;
            v188 = 0.0f;
            *(S12 *)(v57 + 104) = *(S12 *)&v215;
            TransitionToHangFromAbove();
            return false;
        }
    }
    if (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 28) && EControlHandler::InActions((int)this, g_77e930, g_77e99c, 0) && *(unsigned char *)((int)&handleControlsHelper + 14)) {
        TransitionToJump(0, 0);
    }
    v59 = K(36) >> 5;
    v45 = 1 << (K(36) & 31);
    v70 = (int)((((int *)(v57 + 148))[v59] & v45) != 0);
    if (v70) {
        ((EMeshEntity *)v13)->SetNewActionEx_00440b30(g_77e954, 0, 1, 0);
        v93 = *(int *)(v13 + 16);
        *(S12 *)&v81 = *(S12 *)(v93 + 104);
        v79 = 0.0f;
        v94 = *(int *)(v13 + 16);
        *(S12 *)(v94 + 104) = *(S12 *)&v81;
    }
    v117 = K(1) >> 5;
    v113 = 1 << (K(1) & 31);
    if (!(v153 = (int)((((int *)(v57 + 148))[v117] & v113) != 0), v153) && !EControlHandler::InActions((int)this, g_77e9a4, g_77e9a8, g_77e9d4, g_77e90c, 0) && (((EControlHandler *)this)->InAction(g_77e9dc) || g_78bb0c_f < *(double *)(g_78bc20 + 0x150) * 1e+03f)) {
        v105 = 0.0f;
        v109 = 0.0f;
        v141 = 0.0f;
        *(S12 *)&v84 = *(S12 *)(v57 + 236);
        *(S12 *)&v219 = *(S12 *)(v57 + 104);
        v101 = ((EVec3 *)&v219)->Dot(*(const EVec3 *)&v84);
        *(S12 *)&v29 = *(S12 *)(v57 + 104);
        *(S12 *)&v141 = *(S12 *)((Unk *)&v29)->Func_00401e20((int)&v51, ((Unk *)&v84)->Func_00401e80((int)&v30, v101));
        v43 = ((Unk *)&v141)->Func_004134e0();  // EVec3::Length
        v38 = *(float *)g_77ed08;
        v34 = *(float *)g_77ed0c;
        if (v43 > v34) {
            v149 = v34;
            goto L_53a601;
        }
        if (v43 < v38) {
            v149 = v38;
            goto L_53a601;
        }
        v149 = v43;
        L_53a601:;
        if (g_78c87e_b) {
            ((Unk *)((Unk *)&vec3)->Func_00413410((int)&v68))->Func_00401e80((int)&v193, (float)(a1 * *(float *)g_77ed04 * v49));
            ((Unk *)&v141)->Func_004130b0((int)&v193);
        } else {
            if (a1 > 0.0f && K(1)) {
                *(S12 *)&v222 = *(S12 *)&vec3;
                v237 = ((EVec3 *)&v222)->Dot(*(const EVec3 *)((int)this + 0x254));
                if (v237 < 0.0f) {
                    ((Unk *)&v222)->Func_00413100(Func_004135c0((int)&v71, v237, (int)this + 0x254));
                }
                Func_004135c0((int)&v233, v149, (int)&v222);
                ((Unk *)&v233)->Func_00401e20((int)&v226, (int)&v141);
                v197 = a1 * v49 * (RecentlyHitWall() ? 1e+02f : *(float *)g_77ed04);
                v96 = ((Unk *)&v226)->Func_00413310();  // EVec3::Normalize
                v197 = v96 < v197 ? v96 : v197;
                ((Unk *)&v141)->Func_004130b0(((Unk *)&v226)->Func_00401e80((int)&v78, v197));
            }
        }
        v145 = ((Unk *)&v141)->Func_00413310();  // EVec3::Normalize
        v145 = v145 < v149 ? v145 : v149;
        if (((EControlHandler *)this)->InAction(g_77e9dc)) {
            v37 = 0;
            if (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 28)) {
                v37 = 1;
            }
            v20 = -1;
            ((EControlHandler *)this)->CheckHotkeys(*(const Input *)(*(int *)((int)&handleControlsHelper + 28)), *(EPsiPower *)&v20, *(QUICKPICK *)&v32);
            if (v20 == 0) {
                v37 = 1;
            }
            if (v37 && ((EPhysics *)v57)->SafeSetNumCollideSpheres(3)) {
                m_2b3 = 0;
                ((EMeshEntity *)v13)->SetNewActionEx_00440b30(g_77e8ec, 0, 1, 0);
                v106 = ((Unk *)(v57 + 224))->Func_00401e80((int)&v82, 3e+02f);
                ((Unk *)(v57 + 104))->Func_004130b0(v106);
                v140 = *(int *)(v13 + 0x118);
                ((EMeshEntity *)v140)->SetNewActionEx_00440b30(g_77ea50, 0, 1, 0);
                v190 = v57 + 148;
                v148 = K(0) >> 5;
                v144 = 1 << (K(0) & 31);
                ((int *)v190)[v148] = ~v144 & ((int *)v190)[v148];
                ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)3, 0);
                return true;
            }
            v9 = *(float *)g_77ed6c;
            v194 = v49 * *(float *)g_77ed64;
            v101 = (v9 - v101) * (K(1.0f) < v194 ? 1.0f : v194) + v101;
            v198 = v49 * *(float *)g_77ed68;
            v145 = (0.0f - v145) * (K(1.0f) < v198 ? 1.0f : v198) + v145;
            v101 = v101 - *(float *)g_77ecfc * v49;
        } else {
            v223 = (double)v49 * ((1.0f - a1) * *(float *)g_77ed38);
            v145 = v145 - (v145 < v223 ? v145 : v223);
        }
        v232 = ((Unk *)((Unk *)&v141)->Func_00401e80((int)&v122, v145))->Func_00401dc0((int)&v160, ((Unk *)&v84)->Func_00401e80((int)&v126, v101));
        *(S12 *)(v57 + 104) = *(S12 *)v232;
    }
    if (MaybeDoubleJump(handleControlsHelper)) {
        DoubleJump(*(int *)((int)&handleControlsHelper + 28));
    } else {
        if (((EControlHandler *)this)->InAction(g_77e90c)) {
            ((EControlHandler *)this)->HC_DoHotkeys(*(int *)((int)&handleControlsHelper + 28), 1);
            if (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 31) && !_strnicmp((const char *)((ESkelAnim *)((EControlHandler *)this)->GetCurrentAnim(0))->GetName(), "tumble", 6)) {
                DoubleJump(*(int *)((int)&handleControlsHelper + 28));
            }
        } else {
            if (((EControlHandler *)this)->InAction(g_77ea0c)) {
            } else {
                if (((EControlHandler *)this)->InAction(g_77e9a4)) {
                } else {
                    if (((EControlHandler *)this)->InAction(g_77e9a8)) {
                        v236 = *(float *)((int)&handleControlsHelper + 20) * -1e+04f;
                        v171 = 0.0f;
                        v168 = v236;
                        v164 = 0.0f;
                        ((Unk *)(v57 + 16))->Func_004137f0((int)&v175, (int)&v171);
                        ((Unk *)(v57 + 104))->Func_004130b0((int)&v175);
                    } else {
                        if (EControlHandler::InActions((int)this, g_77e930, g_77e968, g_77e96c, 0)) {
                            v60 = Func_004e6010();
                            if (!v60 && !m_2b1) {
                                ((EControlHandler *)this)->HC_DoHotkeys(*(int *)((int)&handleControlsHelper + 28), 1);
                            }
                            ((Unk *)v13)->Func_00445e40(14);
                            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
                            v25 = K(20) >> 5;
                            v12 = 1 << (K(20) & 31);
                            v31 = (int)((((int *)(v57 + 148))[v25] & v12) != 0);
                            if (!v31 && !((EMeshEntity *)Func_004e5d90())->IsPlayingAnim_0043d0c0("hop2") && !((EControlHandler *)this)->InAction(g_77e9d4)) {
                                v130 = *(float *)(v57 + 0x130);
                                if (K(1)) {
                                    ((EMeshEntity *)v13)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
                                } else {
                                    if (m_2b2) {
                                        ((EMeshEntity *)v13)->SetNewActionEx_00440b30(g_77e99c, 0, 1, 0);
                                    } else {
                                        ((EMeshEntity *)v13)->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
                                    }
                                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c0), 0, 0);
                                }
                            }
                            v133 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 32) + 0x184);
                            if (!v133 && *(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 22) && Func_004e5fb0(0)) {
                                v185 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 16);
                                v212 = K(32) >> 5;
                                v189 = 1 << (K(32) & 31);
                                v216 = (int)((((int *)(v185 + 148))[v212] & v189) != 0);
                                if (!v216) {
                                    if ((v127 = *(float *)(v57 + 0x130), v127) > 4e+01f && !v60) {
                                        v163 = g_78bc20 + 0x989a;
                                        if (!strncmp((const char *)v163, "LO", 2)) {
                                            if (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 34)) {
                                                v167 = *(int *)(v13 + 12);
                                                Func_005cfee0(v167, "PowerFailed", 0, 0, "i", 0);
                                            }
                                        } else {
                                            ((EMeshEntity *)v13)->SetNewActionEx_00440b30(g_77e9dc, 0, 1, 0);
                                            ((EPhysics *)v57)->AddEffectiveAnimationVelocity();
                                            BeginPsiFloat();
                                        }
                                    }
                                }
                            }
                        } else {
                            if (((EControlHandler *)this)->InAction(g_77e954)) {
                            } else {
                                if (((EControlHandler *)this)->InAction(g_77e9dc)) {
                                    ((EControlHandler *)this)->HC_DoHotkeys(*(int *)((int)&handleControlsHelper + 28), 1);
                                    if (!*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 22) && v49 > 0.0f) {
                                        ((EMeshEntity *)v13)->ResetIdleAnimationTimer();
                                        ((EMeshEntity *)v13)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
                                    }
                                } else {
                                    if (((EControlHandler *)this)->InAction(g_77e9d4)) {
                                        ((Unk *)Func_004e5d90())->Func_00441190(0.4f);
                                    } else {
                                        if (!EControlHandler::InActions((int)this, g_77e930, g_77e9a8, 0)) {
                                            v176 = K(20) >> 5;
                                            v172 = 1 << (K(20) & 31);
                                            v201 = (int)((((int *)(v57 + 148))[v176] & v172) != 0);
                                            if (!v201) {
                                                v54 = K(34) >> 5;
                                                v56 = (int)((((int *)(v57 + 148))[v54] & (v48 = 1 << (K(34) & 31), v48)) != 0);
                                                if (!v56) {
                                                    v134 = *(float *)(v57 + 0x130);
                                                    if (v134 > 1e+01f) {
                                                        if (((EControlHandler *)this)->InAction(g_77e90c) || m_120 == g_77e968 || m_120 == g_77e96c || m_120 == g_77e9a4) {
                                                            ((EPhysics *)v57)->AddEffectiveAnimationVelocity();
                                                        }
                                                        ((EMeshEntity *)v13)->SetNewActionEx_00440b30(m_120 == g_77e9a4 ? g_77e9a8 : g_77e930, 0, 1, 0);
                                                        ((Unk *)v13)->Func_00445e40(14);
                                                        if (*(int *)(g_78bc20 + 0x198) != 0) {
                                                            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}

// EPlayerControlHandler::HC_Targeting(EHandleControlsHelper&)
void EPlayerControlHandler::HC_Targeting(EHandleControlsHelper &handleControlsHelper)
{
    int v96;
    int v85;
    unsigned char v80;
    int v43;
    unsigned char v38;
    int v34;
    int v24;
    int v19;
    int v8;
    float v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    unsigned char v39;
    int v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    v26 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 32) + 0x184);
    v21 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128);
    v11 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 34);
    v5 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 22) > 0;
    if (Func_004e6010()) {
        ((EPlayerEntity *)*(int *)((int)&handleControlsHelper + 32))->SetZLock(0);
        return;
    }
    v113 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 32) + 0x184);
    if (v113) {
        v39 = 0;
        if (!v5 || !Func_0053b750((int)this, (int)&v39)) {
            ((EPlayerEntity *)*(int *)((int)&handleControlsHelper + 32))->SetZLock(0);
            if (!v39) {
                g_78bb05_b = 1;
                *(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 22) = 0;
                *(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 34) = 0;
            } else {
                v45 = ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->FindNextInterestingTarget(0, 0, 0);
                if (v45 != 0) {
                    ((V32_iiii *)*(int *)((int)&handleControlsHelper + 32))->Call(v45, 1, 1);
                } else {
                    ((V32_iiii *)*(int *)((int)&handleControlsHelper + 32))->Call(0, 1, 1);
                }
                ((EPlayerEntity *)*(int *)((int)&handleControlsHelper + 32))->SetZLock(1);
            }
        }
    } else {
        if (v5 && Func_0053b6d0((int)this)) {
            ((EPlayerEntity *)*(int *)((int)&handleControlsHelper + 32))->SetZLock(1);
        }
    }
    v117 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 32) + 0x184);
    if (v117) {
        v153 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        SetAt<Bits8<0, 1>, 0xa38>(v153, 1);
        v157 = KD(m_2ac) - *(float *)((int)&handleControlsHelper + 20);
        m_2ac = K(0.0f) > v157 ? 0.0f : v157;
        if (m_2ac == 0.0f) {
            v59 = 0.0f;
            v70 = 0.0f;
            v83 = 0.0f;
            v91 = ((EControlHandler *)this)->GetPlayerControlInputWorldSpace_004e7db0(*(int *)((int)&handleControlsHelper + 28), (int)&v83, 1, 0);
            if (v91 > 0.4f) {
                v8 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128);
                v92 = v8 != 0 && Bool((int)((*(int *)((v19 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128), v19) + 4) & 0x400000) != 0)) ? 0x400000 : 0x400800;
                v24 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128);
                v93 = ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->FindNextInterestingTarget((EEntity *)v24, (const EVec3 *)&v83, v92);
                v34 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128);
                if (v93 == v34 || v93 == 0) {
                } else {
                    ((V32_iiii *)*(int *)((int)&handleControlsHelper + 32))->Call(v93, 1, 1);
                }
                m_2ac = 0.25f;
            }
        }
    }
    v28 = 0;
    if (v26 && !(v38 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 32) + 0x184), v38)) {
        ((EEntity *)*(int *)((int)&handleControlsHelper + 32))->GetValue_004218e0("bClairOn", *(int *)&v28);
        if ((v43 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128), v43) != 0 && v28 == 0) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x843c), 0, 0);
        }
        return;
    }
    if (!v26 && (v80 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 32) + 0x184), v80)) {
        ((EEntity *)*(int *)((int)&handleControlsHelper + 32))->GetValue_004218e0("bClairOn", *(int *)&v28);
        if (v28 == 0) {
            if ((v85 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128), v85) != 0) {
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8438), 0, 0);
            } else {
                v94 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("Recenter");
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(v94, 0, 0);
            }
        }
        return;
    }
    if (v21 != (v96 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 128), v96)) {
        ((EEntity *)*(int *)((int)&handleControlsHelper + 32))->GetValue_004218e0("bClairOn", *(int *)&v28);
        if (v28 == 0) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8440), 0, 0);
        }
    }
}

bool Func_0053b6d0(int a0)
{
    if (EControlHandler::InActions(a0, g_77e99c, g_77e9ec, g_77e958, g_77e994, g_77e988, g_77e998, g_77e90c, 0)) {
        return true;
    }
    if (((EControlHandler *)a0)->InAction(g_77e9a4)) {
        return false;
    }
    if (((EControlHandler *)a0)->InActionType("Melee")) {
        return true;
    }
    return false;
}

bool Func_0053b750(int a0, int a1)
{
    int v11;
    int v5;

    v11 = ((Unk *)a0)->Func_004e5d90();
    v5 = *(int *)(v11 + 128);
    if (v5 != 0 && (Slot(*(int *)(v5 + 88)) <= 0 || !Bool((int)((*(int *)(v5 + 4) & 1) != 0)))) {
        *(unsigned char *)a1 = 1;
        return false;
    }
    if (Func_0053b6d0(a0)) {
        return true;
    }
    if (EControlHandler::InActions(a0, g_77e9a4, g_77e9a8, g_77e970, g_77e96c, g_77e968, g_77e930, g_77e9d4, g_77e9d8, g_77e9e8, 0)) {
        return true;
    }
    *(unsigned char *)a1 = 0;
    return false;
}

// EPlayerControlHandler::MaybeDoubleJump(EHandleControlsHelper&)
unsigned char EPlayerControlHandler::MaybeDoubleJump(EHandleControlsHelper &handleControlsHelper)
{
    int v45;
    int v39;
    double v28;
    int v26;
    float v21;
    int v11;
    float v5;

    if (!*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 28) && !*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 31)) {
        return 0;
    }
    if (Func_004e6010()) {
        return 0;
    }
    if (((EControlHandler *)this)->InAction(g_77e968)) {
        if (m_2b1) {
            return 0;
        }
        v11 = ((EControlHandler *)this)->GetCurrentAnim(0);
        v26 = *(int *)(v11 + 64);
        v5 = *(float *)(v11 + 8) / (float)(v26 > 1 ? v26 : 1);
        if (v5 < *(float *)g_77ed44 || v5 > *(float *)g_77ed48) {
            return 0;
        }
    } else {
        if (((EControlHandler *)this)->InAction(g_77e930)) {
            v28 = *(double *)(g_78bc20 + 0x150);
            v21 = v28;
            if (v21 < m_2a4 || v21 > m_2a8) {
                return 0;
            }
        }
    }
    if (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 28)) {
        return EControlHandler::InActions((int)this, g_77e930, g_77e968, 0);
    }
    if (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 31)) {
        return (!EControlHandler::InActions((int)this, g_77e968, g_77e930, g_77e96c, 0)) && (!(((EControlHandler *)this)->InAction(g_77e9ec)) || (v39 = *(int *)(g_78bc20 + 0x818c), v45 = *(int *)(v39 + 0x118), !((EMeshEntity *)v45)->InAction(g_77ea54))) ? 0 : 1;
    }
    return 0;
}

inline void EPlayerControlHandler::Part_0053ba20_1(S12 &a100, S12 &a101, int a102, float &a103, float &a104, float &a105, float &a106, int a107, float &a108)
{
    float v26;
    float v21;
    S20 v11;
    float v5;
    ((Unk *)&a100)->Func_00413100(Func_004135c0((int)&a101, (v5 = ((EVec3 *)&a100)->Dot(*(const EVec3 *)(a102 + 224))), a102 + 224));
    a103 = 0.0f;
    a104 = 0.0f;
    a105 = 0.0f;
    a106 = ((EControlHandler *)this)->GetPlayerControlInputWorldSpace_004e7db0(a107, (int)&a105, 0, 0);
    v26 = ((Unk *)&a100)->Func_00413570();
    v21 = *(float *)g_77ed08;
    a108 = v26 > v21 ? v26 : v21;
}

// EPlayerControlHandler::DoubleJump(Input&)
void EPlayerControlHandler::DoubleJump(Input &input)
{
    S12 v157;
    S12 v153;
    S12 v117;
    float v113;
    float v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    float v59;
    int v45;
    int v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = *(int *)(m_18 + 0x818c);
    v93 = *(int *)(v39 + 16);
    v45 = *(int *)(v39 + 0x118);
    v70 = 1;
    if (*(unsigned char *)((int)&input + 31)) {
        if (!((EMeshEntity *)v39)->SetNewActionEx_00440b30(g_77e9a4, 0, 1, 0)) {
            return;
        }
        m_298 = KD(*(double *)(g_78bc20 + 0x150));
        v70 = 0;
    } else {
        if (*(unsigned char *)((int)&input + 28)) {
            if (!((EMeshEntity *)v39)->SetNewActionEx_00440b30(g_77e96c, 0, 1, 0)) {
                return;
            }
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83bc), 0, 0);
        } else {
            return;
        }
    }
    *(S12 *)&v28 = *(S12 *)(v93 + 104);
    Part_0053ba20_1(v28, v117, v93, v11, v21, v26, v59, (int)&input, v5);
    Space<44>();
    v94 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)((int)this + 0x254));
    if (v94 < 0.0f) {
        ((Unk *)&v26)->Func_00413100(Func_004135c0((int)&v153, v94, (int)this + 0x254));
    }
    if (RecentlyHitWall()) {
        ((Unk *)&v28)->Func_00413150(0.3f);
    } else {
        v113 = 6e+02f;
        ((Unk *)&v28)->Func_004130b0(((Unk *)&v26)->Func_00401e80((int)&v157, (float)(v59 * v113)));
    }
    v59 = ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    v59 = v59 < v5 ? v59 : v5;
    ((Unk *)&v28)->Func_00413150(v59);
    *(S12 *)(v93 + 104) = *(S12 *)&v28;
    if (v70) {
        ((EMeshEntity *)v45)->SetNewActionEx_00440b30(g_77ea74, 0, 1, 0);
    }
}

// EPlayerControlHandler::TransitionToJump(bool, char const*)
void EPlayerControlHandler::TransitionToJump(bool a0, const char *str)
{
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    S8 v117;
    S60 v113;
    float v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    S12 v59;
    S12 v45;
    S12 v39;
    float v28;
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    v11 = Func_004e5d90();
    v26 = *(int *)(v11 + 16);
    m_2b1 = a0;
    m_2b2 = (int)(((EMeshEntity *)v11)->IsPlayingAnim_0043d0c0("run.jan") != 0);
    *(S12 *)&v21 = *(S12 *)(v26 + 104);
    *(S12 *)&v5 = *(S12 *)(v26 + 224);
    ((Unk *)&v21)->Func_00413100(Func_004135c0((int)&v91, (v94 = ((EVec3 *)&v21)->Dot(*(const EVec3 *)&v5)), (int)&v5));
    if (RecentlyHitWall()) {
        ((Unk *)&v21)->Func_00413150(0.3f);
    }
    *(S12 *)&v39 = *(S12 *)(v26 + 224);
    *(S12 *)&v45 = *(S12 *)(v26 + 0x118);
    v28 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v39);
    ((Unk *)&v45)->Func_00401e20((int)&v59, Func_004135c0((int)&v92, v28, (int)&v39));
    if (v28 < 0.8f && !Func_004e6070(21) && !Func_004e6070(21)) {
        *(S12 *)((int)this + 0x254) = *(S12 *)&v59;
        ((Unk *)((int)this + 0x254))->Func_00413310();  // EVec3::Normalize
    }
    if (K(0)) {
        v70 = 7e+02f;
        ((Unk *)&v21)->Func_004130b0(((Unk *)&v59)->Func_00401e80((int)&v93, v70));
    }
    v153 = *(int *)(v26 + 92);
    if (v153 != 0) {
        v157 = *(int *)(v26 + 92);
        *(S12 *)&v83 = *(S12 *)(v157 + 104);
        ((Unk *)&v21)->Func_004130b0((int)&v83);
    }
    *(S12 *)(v26 + 104) = *(S12 *)&v21;
    ((EMeshEntity *)v11)->ResetIdleAnimationTimer();
    ((EControlHandler *)this)->playJumpSound();
    v24 = v26 + 148;
    v19 = K(0) >> 5;
    v8 = 1 << (K(0) & 31);
    ((int *)v24)[v19] = ~v8 & ((int *)v24)[v19];
    v43 = v26 + 148;
    v38 = K(20) >> 5;
    v34 = 1 << (K(20) & 31);
    ((int *)v43)[v38] = ((int *)v43)[v38] | v34;
    if (Func_004e6010()) {
        ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77e968, 0, 1, "anims/DartNew/LongJump_OnFire.jan");
    } else {
        ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77e968, 0, 1, (int)str);
    }
    m_298 = KD(*(double *)(g_78bc20 + 0x150));
    m_2a8 = m_298 + 1.05f;
}

// EPlayerControlHandler::HC_TurnAnim(EHandleControlsHelper&, float, EVec3 const&, float, int, bool&, bool&)
void EPlayerControlHandler::HC_TurnAnim(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3, float a3, int a4, int a5, int a6)
{
    int v48;
    float v46;
    int v209;
    int v205;
    unsigned char v201;
    unsigned char v176;
    unsigned char v172;
    unsigned char v167;
    int v163;
    int v127;
    float v123;
    int v88;
    int v52;
    unsigned char v216;
    unsigned char v212;
    unsigned char v189;
    unsigned char v185;
    int v181;
    S12 v137;
    int v133;
    int v31;
    float v25;
    S8 v12;
    int v7;
    int v236;
    S8 v232;
    S12 v227;
    S16 v223;
    S12 v198;
    float v194;
    int v190;
    int v148;
    unsigned char v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    int v96;
    int v85;
    unsigned char v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v45 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 32) + 0x184);
    *(unsigned char *)a5 = 0;
    *(unsigned char *)a6 = 0;
    if (Func_004e6070(24)) {
        return;
    }
    v39 = ((EControlHandler *)this)->GetCurrentAnim(0);
    v28 = v39 != 0 ? ((ESkelAnim *)v39)->GetName() : (int)"?\??.jan";
    v91 = ((Unk *)((int)this + 0x260))->Func_00413570();
    v7 = *(int *)((int)&handleControlsHelper + 32);
    v236 = *(int *)(v7 + 16);
    *(S12 *)&v198 = *(S12 *)(v236 + 104);
    v93 = ((Unk *)&v198)->Func_00413570();
    v25 = a3;
    *(int *)&v25 = *(int *)&v25 & 0x7fffffff;
    v92 = v25;
    v5 = !strncmp((const char *)v28, "180", 3);
    if (v5) {
        if (!(unsigned char)((float)*(int *)(v39 + 64) <= *(float *)(v39 + 8) ? 1 : 0)) {
            v19 = *(float *)(g_78bc20 + 0x148);
            v8 = 1.8e+02f / *(float *)g_77ed34;
            *(float *)(v39 + 8) = (float)*(int *)(v39 + 64) * v19 / v8 + *(float *)(v39 + 8);
            v157 = *(float *)(v39 + 8) / (float)*(int *)(v39 + 64);
            v153 = 0.0f;
            v117 = 1.0f;
            v113 = 0.0f;
            v94 = v157 * 1.8e+02f;
            ((Unk *)&v223)->Func_0069f650((int)&v153);
            ((Unk *)v39)->Func_00445f40((int)&v223);
            *(unsigned char *)a5 = 1;
            return;
        }
    }
    if (!v45 && v92 > 1e+02f && ((EVec3 *)((int)this + 0x260))->Dot(vec3) / v91 < -0.866 && a1 >= *(float *)g_77eddc) {
        v133 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 16);
        ((EVec3 *)((int)this + 0x260))->Cross((int)&v227, (int)&vec3);
        v34 = ((EVec3 *)&v227)->Dot(*(const EVec3 *)(v133 + 224)) > 0.0f ? true : false;
        if (v34) {
            v127 = *(int *)((int)&handleControlsHelper + 32);
            v123 = 0.0f;
            v88 = 0;
            v52 = -1;
            v216 = 0;
            v212 = 0;
            v181 = 0;
            v24 = ((EMeshEntity *)v127)->LoadAnim("anims/DartNew/180.jan", 0.05f, 0, (int)&v123);
        } else {
            v48 = *(int *)((int)&handleControlsHelper + 32);
            v46 = 0.0f;
            v209 = 0;
            v205 = -1;
            v201 = 0;
            v176 = 0;
            v163 = 0;
            v24 = ((EMeshEntity *)v48)->LoadAnim("anims/DartNew/180.jan", 0.05f, 0, (int)&v46);
        }
        if (v24 != 0) {
            ((Unk *)v24)->Func_00494c10();
            SetAt<Bits8<5, 1>, 72>(v24, 1);
            *(unsigned char *)a5 = 1;
            if (v91 < 1.8e+02f) {
                *(unsigned char *)a6 = 1;
            }
        }
        return;
    }
    if (!_strnicmp((const char *)v28, "Trn", 3)) {
        if (v92 > 7e+01f) {
            *(unsigned char *)a5 = 1;
        }
        if (v92 > 1e+01f && a1 < *(float *)g_77eddc) {
            *(unsigned char *)a6 = 1;
        }
        return;
    }
    if (!v45 && v92 > 5e+01f && v91 < 5e+01f && (a4 == g_77e9ec || a4 == g_77e958)) {
        v194 = 0.0f;
        v190 = 0;
        v148 = -1;
        v144 = 0;
        v140 = 0;
        v96 = 0;
        v148 = 0;
        if (a3 > 0.0f) {
            v85 = (int)"anims/DartNew/TrnLfCycle.jan";
        } else {
            v85 = (int)"anims/DartNew/TrnRtCycle.jan";
        }
        ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->LoadAnim(v85, 0.15f, 1, (int)&v194);
        *(unsigned char *)a5 = 1;
        *(unsigned char *)a6 = 1;
    }
}

// EPlayerControlHandler::HC_Move(EHandleControlsHelper&, float, EVec3 const&, float)
bool EPlayerControlHandler::HC_Move(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3, float a3)
{
    int v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    S12 v91;
    int v83;
    S12 v70;
    S12 v59;
    int v45;
    unsigned char v39;
    float v28;
    float v26;
    unsigned char v21;
    S12 v11;
    unsigned char v5;

    if (*(unsigned char *)((int)&handleControlsHelper + 17)) {
        return false;
    }
    if (Func_004e6070(31)) {
        return false;
    }
    if (!EControlHandler::InActions((int)this, g_77e99c, g_77e9ec, 0)) {
        m_278 = 0.0f;
        m_280 = 0;
    }
    v45 = ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->GetActionNumber(0);
    if (EControlHandler::InActions((int)this, g_77e9d4, g_77e9d8, g_77e9a0, g_77e9a4, g_77e9a8, 0)) {
        return false;
    }
    v39 = Func_004e6010();
    if (a1 == 0.0f && !v39) {
        if (((EControlHandler *)this)->InAction(g_77e99c)) {
            ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
            return true;
        } else {
            return false;
        }
    }
    if (!((EControlHandler *)this)->InAction(g_77e99c) && !((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->SetNewActionEx_00440b30(g_77e99c, 0, 1, 0)) {
        return false;
    }
    ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->ResetIdleAnimationTimer();
    v5 = 0;
    v21 = 0;
    if (!v39) {
        HC_TurnAnim(handleControlsHelper, a1, vec3, a3, v45, *(bool *)&v5, *(bool *)&v21);
    }
    HC_MoveAnim((int)&handleControlsHelper, a1, (int)&vec3, v5, (int)&v26);
    if (v21) {
        v26 = 0.0f;
    }
    Func_004135c0((int)&v11, v26, (int)&vec3);
    if (v39) {
        v83 = *(int *)((int)&handleControlsHelper + 36) + 200;
        *(S12 *)&v11 = *(S12 *)Func_004135c0((int)&v59, v26, v83);
    }
    v117 = *(int *)((int)&handleControlsHelper + 32);
    v113 = *(int *)(v117 + 16);
    v93 = K(24) >> 5;
    v92 = 1 << (K(24) & 31);
    v94 = (int)((((int *)(v113 + 148))[v93] & v92) != 0);
    v28 = v94 ? *(float *)g_77ed24 : *(float *)g_77ed28;
    v28 = v28 * *(float *)(Func_004e5d90() + 0x120);
    WalkAccelerateTo((int)&handleControlsHelper, (int)&v11, v28, 0.0f);
    return true;
}

inline void EPlayerControlHandler::Part_0053d270_1(S12 a200)
{
    *(S12 *)((int)this + 0x26c) = *(S12 *)&a200;
}

// EPlayerControlHandler::WalkAccelerateTo(EHandleControlsHelper&, EVec3 const&, float, float)
void EPlayerControlHandler::WalkAccelerateTo(EHandleControlsHelper &handleControlsHelper, const EVec3 &vec3, float a2, float a3)
{
    S12 v185;
    S12 v181;
    int v31;
    S12 v25;
    A64 v12;
    S12 v7;
    S12 v232;
    float v227;
    float v223;
    float v198;
    S12 v194;
    int v190;
    S12 v148;
    S8 v144;
    S12 v140;
    S12 v106;
    S12 v96;
    int v85;
    int v80;
    S12 v43;
    int v34;
    S12 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    S12 v113;
    int v94;
    int v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    if (!*(unsigned char *)((int)&handleControlsHelper + 1)) {
        return;
    }
    v5 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 16);
    *(S12 *)&v11 = *(S12 *)(v5 + 224);
    (*(float *)&v21) = 0.0f;
    *(float *)((int)&v21 + 4) = 0.0f;
    *(float *)((int)&v21 + 8) = 0.0f;
    if (a2 != 0.0f) {
        v26 = *(int *)((int)&handleControlsHelper + 32);
        v28 = *(int *)(v26 + 16);
        *(S12 *)&v39 = *(S12 *)(v28 + 104);
        ((Unk *)&vec3)->Func_00401e20((int)&v45, (int)&v39);
        v59 = ((Unk *)&v45)->Func_00413310();  // EVec3::Normalize
        v70 = *(float *)((int)&handleControlsHelper + 20) * a2;
        if (v59 < v70) {
            v83 = v59;
        } else {
            v83 = v70;
        }
        v59 = v83;
        ((Unk *)&v45)->Func_00413150(v59);
        ((Unk *)&v45)->Func_00413100(Func_004135c0((int)&v92, (v91 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v11)), (int)&v11));
        ((Unk *)&v21)->Func_004130b0((int)&v45);
    }
    if (a3 != 0.0f) {
        v93 = *(int *)((int)&handleControlsHelper + 32);
        v94 = *(int *)(v93 + 16);
        *(S12 *)&v113 = *(S12 *)(v94 + 104);
        ((Unk *)&vec3)->Func_00401e20((int)&v117, (int)&v113);
        v153 = ((Unk *)&v117)->Func_00413310();  // EVec3::Normalize
        v157 = *(float *)((int)&handleControlsHelper + 20) * a3;
        if (K((float)(1.0f)) < v157) {
            v8 = 1.0f;
        } else {
            v8 = v157;
        }
        v153 = v153 * v8;
        ((Unk *)&v117)->Func_00413150(v153);
        ((Unk *)&v117)->Func_00413100(Func_004135c0((int)&v24, (v19 = ((EVec3 *)&v117)->Dot(*(const EVec3 *)&v11)), (int)&v11));
        ((Unk *)&v21)->Func_004130b0((int)&v117);
    }
    v34 = v5 + 0x118;
    ((Unk *)&v21)->Func_00401e80((int)&v43, (1.0f / *(float *)((int)&handleControlsHelper + 20)));
    v80 = *(int *)((int)&handleControlsHelper + 32);
    v85 = *(int *)(v80 + 16);
    *(S12 *)&v96 = *(S12 *)(v85 + 104);
    ((Unk *)((Unk *)&v96)->Func_00401e20((int)&v140, (int)this + 0x26c))->Func_00401e80((int)&v106, (1.0f / *(float *)((int)&handleControlsHelper + 20)));
    if (((Unk *)&v106)->Func_00413530() < ((Unk *)&v43)->Func_00413530()) {
        *(S12 *)&v43 = *(S12 *)&v106;
    }
    (*(float *)&v144) = 0.0f;
    *(float *)((int)&v144 + 4) = 0.0f;
    *(float *)((int)&v144 + 8) = 0.0f;
    if ((unsigned char)(*(float *)&vec3 == (*(float *)&v144) && *(float *)((int)&vec3 + 4) == *(float *)((int)&v144 + 4) && *(float *)((int)&vec3 + 8) == *(float *)((int)&v144 + 8) ? 1 : 0)) {
        (*(float *)&v148) = 0.0f;
        *(float *)((int)&v148 + 4) = 0.0f;
        *(float *)((int)&v148 + 8) = 0.0f;
        v190 = Func_004e5d90();
        *(S12 *)(v190 + 0x160) = *(S12 *)&v148;
        *(unsigned char *)(v190 + 0x146) = 1;
    } else {
        *(S12 *)&v194 = *(S12 *)(v5 + 104);
        v198 = (((Unk *)&v194)->Func_004134e0() - 5e+01f) * 0.0125f;  // EVec3::Length
        if (v198 > K(1.0f)) {
            v223 = 1.0f;
            goto L_53d828;
        }
        if (v198 < K(0.0f)) {
            v223 = 0.0f;
            goto L_53d828;
        }
        v223 = v198;
        L_53d828:;
        v227 = v223 * 1.6e+04f;
        v227 = (1.1f - ((EVec3 *)v34)->Dot(*(const EVec3 *)(v5 + 224))) * v227;
        ((Unk *)&v43)->Func_00401dc0((int)&v7, ((Unk *)&v11)->Func_00401e80((int)&v232, 1.5e+04f));
        ((Unk *)(v5 + 16))->Func_006927c0((int)&v12);
        ((Unk *)&v12)->Func_004137f0((int)&v25, (int)&v7);
        *(S12 *)&v7 = *(S12 *)&v25;
        *(float *)((int)&v7 + 8) = 0.0f;
        ((Unk *)&v7)->Func_00413310();  // EVec3::Normalize
        v31 = Func_004e5d90();
        *(S12 *)(v31 + 0x160) = *(S12 *)&v7;
        *(unsigned char *)(v31 + 0x146) = 1;
    }
    Part_0053d270_1(*(S12 *)(Slot(*(int *)(Slot(*(int *)((int)&handleControlsHelper + 32)) + 16)) + 104));
    *(S12 *)&v181 = *(S12 *)(Slot(*(int *)(Slot(*(int *)((int)&handleControlsHelper + 32)) + 16)) + 104);
    Func_0053d9f0(*(int *)((int)&handleControlsHelper + 32), ((Unk *)&v181)->Func_00401dc0((int)&v185, (int)&v21));
}

void Func_0053d9f0(int a0, int a1)
{
    int v5;

    v5 = *(int *)(a0 + 16);
    *(S12 *)(v5 + 104) = *(S12 *)a1;
    v5 + 104;
}

// EPlayerControlHandler::HC_PsiBlastCharge(Input&)
void EPlayerControlHandler::HC_PsiBlastCharge(Input &input)
{
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 128);
    if (v11 != 0) {
        v21 = 0;
        ((EEntity *)v11)->GetValue_004218e0("ImmuneToPsiBlast", *(int *)&v21);
        if (v21 == 4) {
            return;
        }
        v92 = *(int *)(v11 + 16);
        *(S12 *)&v70 = *(S12 *)(v92 + 64);
        ((Unk *)&v70)->Func_00401dc0((int)&v26, ((V22_ii *)v11)->Call((int)&v83));
        v94 = *(int *)(g_78bc20 + 0x81a4);
        ((EPsiBlastManager *)v94)->AimAtPosition((EVec3 *)&v26);
        g_78bb00 = v11;
    } else {
        v113 = *(int *)(g_78bc20 + 0x81a4);
        ((EPsiBlastManager *)v113)->AimAtPosition(0);
        g_78bb00 = 0;
    }
    if (((EControlHandler *)this)->InAction(g_77e9ec) && ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->GetCurrentCharge(-1) > 0.4f) {
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9d4, 0, 1, 0);
    }
    v117 = *(int *)(v5 + 168);
    ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->Charge(-1, (const EVec3 *)(((Unk *)v117)->Func_00438e00((int)&v91, "headJEnd_1")));
    if (((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->GetCurrentCharge(-1) >= 0.999) {
        v45 = 0;
        v153 = *(int *)(g_78bc20 + 0x818c);
        v157 = *(int *)(v153 + 12);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v157, "HeldItem", (const char **)&v45);
        v59 = 0;
        if (v45 != 0) {
            v8 = g_78bc20 + 0x9a34;
            v59 = ((EScriptVM *)v8)->FindScriptByName((const char *)v45);
        }
        v39 = 0;
        v28 = 0;
        if (v59 != 0) {
            ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v59, "Type", (const char **)&v39);
            ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v59, "loadedPower", (const char **)&v28);
        }
        if (v45 != 0 && v39 != 0 && !_stricmp((const char *)v39, "Global.Props.PsiPopper") && (v28 == 0 || !*(char *)v28)) {
            v19 = *(int *)(g_78bc20 + 0x818c);
            v24 = *(int *)(v19 + 12);
            EScriptObject::CallMethodf(v24, "fillPsiJar", "s", "psiblast");
            ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9c4, 0, 1, 0);
            ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->StandDown();
        }
    }
    ((EMeshEntity *)v5)->ResetIdleAnimationTimer();
}

// EPlayerControlHandler::HC_MeleePress(EHandleControlsHelper&)
void EPlayerControlHandler::HC_MeleePress(EHandleControlsHelper &handleControlsHelper)
{
    int v11;
    int v5;

    if (Func_004e6010()) {
        return;
    }
    if (!EControlHandler::InActions((int)this, g_77e9ec, g_77e958, g_77e99c, g_77e8f4, g_77e9e8, g_77e9f4, g_77e8cc, g_77e930, g_77e8dc, g_77e8e0, g_77e968, g_77e96c, g_77e90c, g_77e904, g_77e988, g_77e994, g_77e9a0, g_77e9a4, 0)) {
        return;
    }
    v5 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 12);
    v11 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 12);
    Func_005cfee0(v11, "MeleePress", v5, 0, 0);
    ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->ResetIdleAnimationTimer();
}

// EPlayerControlHandler::HC_MeleeCharge(EHandleControlsHelper&)
int EPlayerControlHandler::HC_MeleeCharge(EHandleControlsHelper &handleControlsHelper)
{
    int v11;
    int v5;

    v5 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 12);
    v11 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 12);
    Func_005cfee0(v11, "MeleeCharge", v5, 0, 0);
    return ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->ResetIdleAnimationTimer();
}

// EPlayerControlHandler::HC_MeleeRelease(EHandleControlsHelper&)
int EPlayerControlHandler::HC_MeleeRelease(EHandleControlsHelper &handleControlsHelper)
{
    int v11;
    int v5;

    v5 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 12);
    v11 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 12);
    Func_005cfee0(v11, "MeleeRelease", v5, 0, 0);
    return ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->ResetIdleAnimationTimer();
}

// EPlayerControlHandler::HC_Stagger(EHandleControlsHelper&, EVec3&, float&, float&)
void EPlayerControlHandler::HC_Stagger(EHandleControlsHelper &handleControlsHelper, int a1, int a2, float &a3)
{
    S20 v8;
    S60 v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    float v92;
    double v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    S12 v5;

    if (*(float *)((int)&handleControlsHelper + 40) <= 0.0f || !*(unsigned char *)&handleControlsHelper) {
        return;
    }
    v91 = *(double *)(g_78bc20 + 0x150);
    v28 = v91;
    v92 = RetF((float)(sin(v28)));
    v93 = KD((float)(cos((float)(float)(v28 * 0.25f))));
    v11 = (v92 + v93) * *(float *)((int)&handleControlsHelper + 40);
    v94 = RetF((float)(cos(v28)));
    v113 = RetF((float)(sin((float)((float)(v28 * 0.4f)))));
    v21 = (v94 + v113) * *(float *)((int)&handleControlsHelper + 40) * 0.5f;
    v117 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 16);
    *(S12 *)&v26 = *(S12 *)(v117 + 212);
    v153 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 16);
    *(S12 *)&v5 = *(S12 *)(v153 + 200);
    *(S12 *)a1 = *(S12 *)((Unk *)((Unk *)((Unk *)a1)->Func_00401e80((int)&v39, *(float *)a2))->Func_00401dc0((int)&v59, Func_004135c0((int)&v45, v11, (int)&v26)))->Func_00401dc0((int)&v83, Func_004135c0((int)&v70, v21, (int)&v5));
    *(float *)a2 = ((Unk *)a1)->Func_00413310();  // EVec3::Normalize
}

inline double EPlayerControlHandler::Dv_0053f140(double x)
{
    double v = x;
    return v;
}

inline void EPlayerControlHandler::Pa_0053f140(int a)
{
    ((Unk *)a)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(a, 0);
}

inline void EPlayerControlHandler::Pb_0053f140(int a, float b)
{
    ((Unk *)a)->Func_00494c10();
    *(float *)(a + 8) = (float)*(int *)(a + 64) * b;
}

inline void EPlayerControlHandler::Pc_0053f140(int a, float b)
{
    ((Unk *)a)->Func_00494c10();
    *(float *)a = b;
}

inline float EPlayerControlHandler::Mn_0053f140(float x)
{
    return K(1.0f) < x ? 1.0f : x;
}

inline float EPlayerControlHandler::Cl_0053f140(float x, float l)
{
    float v11;
    float v5;
    v5 = -l;
    if (x > v5) {
        v11 = x;
    } else {
        v11 = v5;
    }
    return v11 < l ? v11 : l;
}

// EPlayerControlHandler::HC_DoSlide(EHandleControlsHelper&)
void EPlayerControlHandler::HC_DoSlide(EHandleControlsHelper &handleControlsHelper)
{
    float v93;
    int v333;
    int v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    S12 v5;

    v91 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    v91 = ((EControlHandler *)this)->GetPlayerControlInputWorldSpace_004e7db0(*(int *)((int)&handleControlsHelper + 28), (int)&v39, 0, 1);
    if (*(unsigned char *)((int)&handleControlsHelper + 1)) {
        ((EMeshEntity *)*(int *)((int)&handleControlsHelper + 32))->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
        HC_Move(handleControlsHelper, v91, *(const EVec3 *)&v39, 0.0f);
        return;
    }
    if (m_288 == 0.0f) {
        m_288 = Dv_0053f140(*(double *)(g_78bc20 + 0x150));
    }
    if (m_288 + g_7806d8_f > Dv_0053f140(*(double *)(g_78bc20 + 0x150))) {
        HC_MoveAnim((int)&handleControlsHelper, v91, (int)&v39, 0, (int)&v92);
        return;
    }
    Func_004e69c0(*(int *)((int)&handleControlsHelper + 32), 0, "anims/DartNew/RailSlideFlat.jan", "anims/DartNew/RailSlide45angle.jan", (int)&v70, (int)&v21, -1.0f);
    if (v70 == 0 || v21 == 0) {
        return;
    }
    Pa_0053f140(v70);
    ((Bits8<0, 1> *)&*(unsigned char *)(v70 + 72))->v = 1;
    Pb_0053f140(v21, *(float *)(v70 + 8) / (float)*(int *)(v70 + 64));
    v11 = 0.0f;
    v83 = *(int *)(*(int *)((int)&handleControlsHelper + 32) + 16);
    *(S12 *)&v5 = *(S12 *)(v83 + 0x118);
    if (((EVec3 *)&v5)->Dot(*(const EVec3 *)(v83 + 200)) > 0.0f) {
        v93 = *(float *)(Func_0069bfc0((int)&Tm<12>(), (int)&v5, v83 + 224) + 12);
        v11 = Mn_0053f140(v93 / 45.0f);
    }
    v59 = 1.0f - v11;
    v45 = Cl_0053f140(KD(v59) - SlotF(*(float *)v70), *(float *)((int)&handleControlsHelper + 20) * 4.0f);
    Pc_0053f140(v70, SlotF(*(float *)v70) + v45);
    v59 = 1.0f;
    v45 = Cl_0053f140(KD(v59) - SlotF(*(float *)v21), *(float *)((int)&handleControlsHelper + 20) * 2.0f);
    Pc_0053f140(v21, SlotF(*(float *)v21) + v45);
}

// EPlayerControlHandler::BeginPsiFloat()
bool EPlayerControlHandler::BeginPsiFloat()
{
    int v21;
    S16 v11;
    int v5;

    v5 = Func_004e5d90();
    if (m_2b3) {
        Func_0053f580();  // EPlayerControlHandler::EndPsiFloat()
    }
    m_2b3 = 1;
    ((Unk *)v5)->Func_00445de0(14);
    ((EMeshEntity *)v5)->ResetIdleAnimationTimer();
    v21 = *(int *)(v5 + 0x118);
    return ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77ea3c, 0, 1, 0);
}

// EPlayerControlHandler::EndPsiFloat()
void EPlayerControlHandler::EndPsiFloat()
{
    int v21;
    int v11;
    S16 v5;

    if (!m_2b3) {
        return;
    }
    m_2b3 = 0;
    g_78bb05_b = 1;
    ((Unk *)Func_004e5d90())->Func_00445e40(14);
    v11 = Func_004e5d90();
    v21 = *(int *)(v11 + 0x118);
    ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77ea44, 0, 1, 0);
}

// EPlayerControlHandler::CleanupReferences()
int EPlayerControlHandler::CleanupReferences()
{
    return ((EControlHandler *)this)->CleanupReferences();
}

// EPlayerControlHandler::TransitionToHangFromAbove()
int EPlayerControlHandler::TransitionToHangFromAbove()
{
    S12 v144;
    S12 v140;
    S12 v106;
    double v102;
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
    A64 v94;
    int v93;
    A64 v92;
    int v91;
    int v83;
    float v70;
    S16 v59;
    float v45;
    float v39;
    S16 v28;
    S12 v26;
    A64 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(S64 *)&v21 = *(S64 *)(v11 + 16);
    ((EPhysics *)v11)->SafeSetAbsPosition(Func_00541bd0((int)&v26, 0, 0), 3, 0);
    *(S16 *)&v28 = *(S16 *)(v11 + 0x174);
    v39 = -(*(float *)&v28);
    v45 = -*(float *)((int)&v28 + 4);
    *(float *)((int)&v59 + 12) = -*(float *)((int)&v28 + 8);
    (*(float *)&v59) = v39;
    *(float *)((int)&v59 + 4) = v45;
    *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
    v70 = Func_0069be00(v11 + 200, (int)&v59, v11 + 224);
    if (*(int *)(v11 + 184) != 0) {
        v83 = *(int *)(v11 + 184);
    } else {
        v83 = v11 + 16;
    }
    v91 = v83;
    v93 = Func_00692140((int)&v92, v70);
    ((Unk *)v91)->Func_00433e50((int)&v94, v93);
    ((EPhysics *)v11)->SetRelRotation((int)&v94, 0);
    ((EControlHandler *)this)->AdjustAnims_004e6dd0(*(const EMat4 *)&v21);
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e93c, 0, 1, 0);
    v113 = *(int *)(v11 + 160);
    if (v113 != 0 && Slot(*(int *)(v113 + 12)) != 0) {
        v117 = *(int *)(v5 + 12);
        v153 = *(int *)(v113 + 12);
        Func_005cfee0(v153, "PlayerMountTop", v117, 0, 0);
    }
    v157 = v11 + 148;
    v8 = K(0) >> 5;
    v19 = 1 << (K(0) & 31);
    ((int *)v157)[v8] = ~v19 & ((int *)v157)[v8];
    v24 = v11 + 148;
    v34 = K(5) >> 5;
    v38 = 1 << (K(5) & 31);
    ((int *)v24)[v34] = ((int *)v24)[v34] | v38;
    v43 = v11 + 148;
    v80 = K(6) >> 5;
    v85 = 1 << (K(6) & 31);
    ((int *)v43)[v80] = ((int *)v43)[v80] | v85;
    v102 = *(double *)(g_78bc20 + 0x150);
    m_230 = v102;
    m_234 = 0.0f;
    (*(float *)&v106) = 0.0f;
    *(float *)((int)&v106 + 4) = 0.0f;
    *(float *)((int)&v106 + 8) = 0.0f;
    *(S12 *)((int)this + 0x23c) = *(S12 *)&v106;
    (*(float *)&v140) = 0.0f;
    *(float *)((int)&v140 + 4) = 0.0f;
    *(float *)((int)&v140 + 8) = 0.0f;
    *(S12 *)((int)this + 0x248) = *(S12 *)&v140;
    m_238 = 0;
    (*(float *)&v144) = 0.0f;
    *(float *)((int)&v144 + 4) = 0.0f;
    *(float *)((int)&v144 + 8) = 0.0f;
    *(S12 *)(v11 + 104) = *(S12 *)&v144;
    return ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->StandDown();
}

inline void EPlayerControlHandler::Part_0053fa30_1(int v5, int v11)
{
    int v38;
    int v34;
    v34 = *(int *)(v5 + 12);
    v38 = *(int *)(v11 + 12);
    Func_005cfee0(v38, "PlayerAttach", v34, 0, 0);
}

inline void EPlayerControlHandler::Part_0053fa30_2(int v21)
{
    int v24;
    int v19;
    int v8;
    v24 = v21 + 148;
    v19 = K(14) >> 5;
    v8 = 1 << (K(14) & 31);
    ((int *)v24)[v19] = ~v8 & ((int *)v24)[v19];
}

inline void EPlayerControlHandler::Part_0053fa30_3(int v21)
{
    int v157;
    int v153;
    int v117;
    v157 = v21 + 148;
    v153 = K(20) >> 5;
    v117 = 1 << (K(20) & 31);
    ((int *)v157)[v153] = ~v117 & ((int *)v157)[v153];
}

// EPlayerControlHandler::TransitionToHangFromBelow()
void EPlayerControlHandler::TransitionToHangFromBelow()
{
    int v113;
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
    int v21;
    int v11;
    int v5;

    if (EControlHandler::InActions((int)this, g_77e9a4, g_77e9a8, 0)) {
        return;
    }
    v5 = Func_004e5d90();
    v21 = *(int *)(v5 + 16);
    ((EMeshEntity *)v5)->DisableAllDeltaTransAnims();
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e948, 0, 1, 0);
    v113 = v21 + 148;
    v94 = K(6) >> 5;
    v93 = 1 << (K(6) & 31);
    ((int *)v113)[v94] = ((int *)v113)[v94] | v93;
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8410), 0, 0);
    g_78bb18_f = (float)(*(double *)(g_78bc20 + 0x150) * 1e+03f) + 3e+02f;
    m_230 = KD(*(double *)(g_78bc20 + 0x150));
    m_234 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x23c) = *(S12 *)&v39;
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    *(S12 *)((int)this + 0x248) = *(S12 *)&v70;
    m_238 = 0;
    Part_0053fa30_3(v21);
    Part_0053fa30_2(v21);
    v92 = 0.0f;
    v91 = 0.0f;
    v83 = 0.0f;
    *(S12 *)(v21 + 104) = *(S12 *)&v92;
    v11 = *(int *)(v21 + 160);
    if (v11 != 0 && Slot(*(int *)(v11 + 12)) != 0) {
        Part_0053fa30_1(v5, v11);
    }
    ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->StandDown();
}

// EPlayerControlHandler::HC_HandleLedges_New(EHandleControlsHelper&)
bool EPlayerControlHandler::HC_HandleLedges_New(EHandleControlsHelper &handleControlsHelper)
{
    double v137;
    double v133;
    unsigned char v31;
    unsigned char v25;
    float v12;
    S12 v7;
    S12 v236;
    A64 v232;
    int v227;
    A64 v223;
    float v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    A64 v140;
    int v106;
    int v102;
    int v96;
    S12 v85;
    S12 v80;
    A64 v43;
    int v38;
    int v34;
    int v24;
    S8 v19;
    S12 v8;
    int v157;
    S16 v153;
    unsigned char v117;
    int v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    float v91;
    float v83;
    S12 v70;
    S16 v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v21 = EControlHandler::InActions((int)this, g_77e93c, g_77e94c, g_77e948, g_77e940, g_77e944, 0);
    if (!v21) {
        return false;
    }
    v26 = 0;
    if (((EControlHandler *)this)->InAction(g_77e93c)) {
        v28 = ((EControlHandler *)this)->GetCurrentAnim(0);
        if (v28 != 0) {
            v39 = ((ESkelAnim *)v28)->GetName();
        } else {
            v39 = (int)"";
        }
        v45 = v39;
        *(int *)((int)&v59 + 12) = *(int *)((int)&handleControlsHelper + 28);
        *(float *)((int)&v59 + 8) = 0.0f;
        *(float *)((int)&v59 + 4) = 0.0f;
        (*(float *)&v59) = 0.0f;
        ((EControlHandler *)this)->GetPlayerControlInputWorldSpace_004e7db0(*(int *)((int)&v59 + 12), (int)&v59, 0, 0);
        *(S12 *)&v70 = *(S12 *)&v59;
        if (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 16) <= 64 && *(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 17) <= 64 && (v83 = ((EVec3 *)&v70)->Dot(*(const EVec3 *)(v11 + 212)), v91 = v83, *(int *)&v91 = *(int *)&v91 & 0x7fffffff, !(0.7f < v91))) {
                v92 = 0;
        } else {
            v92 = 1;
        }
        L_53fea3:;
        v93 = v92;
        if (v93) {
            if (!_strnicmp((const char *)v45, "ledge_drop_to_hang", 18)) {
                v26 = ((Unk *)Func_004e5d90())->Func_00441190(0.5f);
            } else {
                if (!_strnicmp((const char *)v45, "ledge_hang_to_pose", 18)) {
                    v26 = ((Unk *)Func_004e5d90())->Func_00441190(0.0f);
                }
            }
        }
    }
    if (m_230 > 0.0f) {
        if (((EControlHandler *)this)->InAction(g_77e948)) {
            v94 = K(2) >> 5;
            v113 = 1 << (K(2) & 31);
            v117 = (int)((((int *)(v11 + 148))[v94] & v113) != 0);
            if (!v117) {
                detachFromLedge(0);
                m_29c = 0.0f;
                return true;
            }
        }
        *(int *)((int)&v153 + 12) = v11 + 16;
        (*(float *)&v153) = 0.0f;
        *(float *)((int)&v153 + 4) = 0.0f;
        *(float *)((int)&v153 + 8) = 0.0f;
        v157 = (int)this + 0x23c;
        if (ParB(*(float *)v157 == *(float *)&v153 && *(float *)(v157 + 4) == *(float *)((int)&v153 + 4) && *(float *)(v157 + 8) == *(float *)((int)&v153 + 8) ? 1 : 0)) {
            *(S12 *)((int)this + 0x23c) = *(S12 *)Func_00541bd0((int)&v8, 0, (int)this + 0x248);
            if (*(int *)(v11 + 92) != 0) {
                (*(int *)&v19) = *(int *)((int)&v19 + 4);
                (*(int *)&v19) = *(int *)(*(int *)(v11 + 92) + 80);
            } else {
                (*(int *)&v19) = 0;
            }
            v24 = (*(int *)&v19);
            if (v24 == 0) {
                m_238 = 0;
            } else {
                v34 = *(int *)(g_78bc20 + 0x8188);
                if (v24 != v34 && ((V4_b *)v24)->Call()) {
                    v38 = *(int *)(v24 + 16);
                    ((Unk *)(v38 + 16))->Func_006927c0((int)&v43);
                    m_238 = v24;
                    ((Unk *)&v43)->Func_004136d0((int)&v80, (int)this + 0x23c);  // EMat4::TransformPoint
                    *(S12 *)((int)this + 0x23c) = *(S12 *)&v80;
                    ((Unk *)&v43)->Func_004136d0((int)&v85, (int)this + 0x248);  // EMat4::TransformPoint
                    *(S12 *)((int)this + 0x248) = *(S12 *)&v85;
                } else {
                    m_238 = 0;
                }
            }
        }
        if (m_238 != 0) {
            v96 = *(int *)(m_238 + 16);
            v102 = v96 + 16;
        } else {
            v102 = (int)&g_7933e0_c;
        }
        v106 = v102;
        *(S64 *)&v140 = *(S64 *)v106;
        ((Unk *)&v140)->Func_004136d0((int)&v144, (int)this + 0x23c);  // EMat4::TransformPoint
        ((EControlHandler *)this)->interpToPosition((int)&v144, g_7806e0_f, 1);
        ((Unk *)&v140)->Func_004136d0((int)&v148, (int)this + 0x248);  // EMat4::TransformPoint
        ((Unk *)((Unk *)&v148)->Func_00401e20((int)&v194, *(int *)((int)&v153 + 12) + 48))->Func_00433b50((int)&v190, 0);
        v198 = Func_0069be00(v11 + 200, (int)&v190, v11 + 224);
        v227 = Func_00692140((int)&v223, v198);
        ((Unk *)*(int *)((int)&v153 + 12))->Func_00433e50((int)&v232, v227);
        ((EPhysics *)v11)->SetAbsRotation_0046f400((int)&v232, 0);
        ((Unk *)&v140)->Func_004136d0((int)&v236, (int)this + 0x23c);  // EMat4::TransformPoint
        v12 = ((Unk *)((Unk *)&v236)->Func_00401e20((int)&v7, *(int *)((int)&v153 + 12) + 48))->Func_004134e0();  // EVec3::Length
        if (m_234 != 0.0f && m_234 < v12) {
            v25 = 1;
        } else {
            v25 = 0;
        }
        v31 = v25;
        if (v26 || v12 < 4.0f || (v31 && v12 < 15.0f) || (v133 = *(double *)(g_78bc20 + 0x150), KD(v133) - m_230 > 1.0f)) {
                m_230 = 0.0f;
                } else {
        if (v31 || (v137 = *(double *)(g_78bc20 + 0x150), KD(v137) - m_230 > 1.0f)) {
                ((EControlHandler *)this)->Detach_DisableAttach(0.5f);
                detachFromLedge(0);
                return true;
        }
        }
        m_234 = v12;
        if (v26) {
            HC_HandleLedges1_New(handleControlsHelper);
        }
    } else {
        if (v26 || !((EControlHandler *)this)->InAction(g_77e93c)) {
            HC_HandleLedges1_New(handleControlsHelper);
        }
    }
    return true;
}

float Func_00541220(float a0, float a1, float a2, float a3, float a4)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = KD(a1) - a0;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v5 = v21;
    v26 = v5 * a3;
    if (v26 > a4) {
        v28 = v26;
    } else {
        v28 = a4;
    }
    v11 = a2 * v28;
    if (v5 < v11) {
        v39 = v5;
    } else {
        v39 = v11;
    }
    v5 = v39;
    if (a1 > a0) {
        v45 = a0 + v5;
        return v45;
    } else {
        v59 = a0 - v5;
        return v59;
    }
}

// EPlayerControlHandler::FindFrontLedgeTri(ESeg3&, EVec3&, EVec3&)
bool EPlayerControlHandler::FindFrontLedgeTri(ESeg3 &seg3, int a1, int a2)
{
    S60 v102;
    int v96;
    int v85;
    S32 v80;
    int v43;
    S24 v38;
    float v34;
    int v24;
    S12 v19;
    S40 v8;
    S36 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    S12 v91;
    S20 v83;
    int v70;
    S60 v59;
    S60 v45;
    int v39;
    S24 v28;
    int v26;
    S16 v21;
    float v11;
    S12 v5;

    v24 = Func_004e5d90();
    v93 = *(int *)(v24 + 16);
    v34 = g_78c880_f;
    v117 = 0.0f;
    v113 = v34;
    v94 = 0.0f;
    ((Unk *)(v93 + 16))->Func_004136d0((int)&v5, (int)&v117);  // EMat4::TransformPoint
    ((Unk *)&v5)->Func_00401dc0((int)&v91, ((Unk *)(v93 + 200))->Func_00401e80((int)&v153, (float)(g_70de7c_f + 9e+01f)));
    v43 = Func_004e5d90();
    v92 = *(int *)(v43 + 52);
    ((Unk *)&v83)->Func_004156d0(0);
    if (!((EDomain *)v92)->LineCheck(*(const EVec3 *)&v5, *(const EVec3 *)&v91, *(ECollide *)&v83, (EEntity *)(Func_004e5d90()), 0.0f)) {
        return false;
    }
    if (!(v26 & 1)) {
        return false;
    }
    *(S12 *)a2 = *(S12 *)&v39;
    v85 = Func_004e5d90();
    v96 = *(int *)(v85 + 16);
    memcpy((void *)&seg3, (void *)((Unk *)v96)->Func_00470480((int)&v8, ((ECollide *)&v83)->Construct((EEntity *)&v157)), 40);
    DFMath::Distance_00693820(*(const EVec3 *)&v70, *(const ESeg3 *)&seg3, (float *)&v11); UNUSED(ParW(1));
    *(S12 *)a1 = *(S12 *)((Unk *)&seg3)->Func_00541d20((int)&v19, v11);
    return true;
}

// EPlayerControlHandler::FindSideLedgeTri(bool, EVec3&, EVec3&)
bool EPlayerControlHandler::FindSideLedgeTri(bool a0, int a1, int a2)
{
    S52 v181;
    S60 v137;
    S60 v133;
    float v31;
    int v25;
    S32 v12;
    int v7;
    S12 v236;
    S36 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    float v190;
    float v148;
    float v144;
    S12 v140;
    S36 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    float v80;
    float v43;
    float v38;
    S40 v34;
    float v24;
    S40 v19;
    float v8;
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    S20 v92;
    int v91;
    S60 v83;
    S60 v70;
    int v59;
    S24 v45;
    int v39;
    S16 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v7 = Func_004e5d90();
    v117 = *(int *)(v7 + 52);
    ((Unk *)&v92)->Func_004156d0(0);
    v25 = Func_004e5d90();
    v157 = *(int *)(v25 + 16);
    v153 = v157 + 16;
    v31 = g_78c880_f;
    v26 = 0.0f;
    v21 = v31;
    v11 = 0.0f;
    v80 = (a0 ? 1.0f : -1.0f) * 0.7072f;
    v43 = 0.0f;
    v38 = 0.7072f;
    ((Unk *)&v80)->Func_00401e80((int)&v5, (float)(g_70de7c_f + 2e+01f));
    v93 = 0.0f;
    v94 = 0.0f;
    v113 = 0.0f;
    *(S12 *)&v113 = *(S12 *)((Unk *)&v26)->Func_00401dc0((int)&v85, (int)&v5);
    ((Unk *)v153)->Func_004136d0((int)&v96, (int)&v113);  // EMat4::TransformPoint
    ((Unk *)v153)->Func_004136d0((int)&v102, (int)&v26);  // EMat4::TransformPoint
    if (((EDomain *)v117)->LineCheck(*(const EVec3 *)&v102, *(const EVec3 *)&v96, *(ECollide *)&v92, (EEntity *)(Func_004e5d90()), 0.0f) && (v39 & 1)) {
        ((Unk *)v157)->Func_00470480((int)&v19, ((ECollide *)&v92)->Construct((EEntity *)&v106));
        DFMath::Distance_00693820(*(const EVec3 *)&v91, *(const ESeg3 *)&v19, (float *)&v8);
        UNUSED(ParW(1));
        *(S12 *)a1 = *(S12 *)((Unk *)&v19)->Func_00541d20((int)&v140, v8);
        *(S12 *)a2 = *(S12 *)&v59;
        return true;
    }
    *(S12 *)&v26 = *(S12 *)&v113;
    v190 = -1.0f;
    v148 = 1.0f;
    v144 = 1.0f;
    *(S12 *)&v113 = *(S12 *)((Unk *)&v26)->Func_00401dc0((int)&v198, ((Unk *)&v5)->Func_00413050((int)&v194, (int)&v190));
    ((Unk *)v153)->Func_004136d0((int)&v223, (int)&v113);  // EMat4::TransformPoint
    ((Unk *)v153)->Func_004136d0((int)&v227, (int)&v26);  // EMat4::TransformPoint
    if (((EDomain *)v117)->LineCheck(*(const EVec3 *)&v227, *(const EVec3 *)&v223, *(ECollide *)&v92, (EEntity *)(Func_004e5d90()), 0.0f) && (v39 & 1)) {
        ((Unk *)v157)->Func_00470480((int)&v34, ((ECollide *)&v92)->Construct((EEntity *)&v232));
        DFMath::Distance_00693820(*(const EVec3 *)&v91, *(const ESeg3 *)&v34, (float *)&v24);
        UNUSED(ParW(1));
        *(S12 *)a1 = *(S12 *)((Unk *)&v34)->Func_00541d20((int)&v236, v24);
        *(S12 *)a2 = *(S12 *)&v59;
        return true;
    }
    return false;
}

// EPlayerControlHandler::HC_LedgeMaybeDismount(EHandleControlsHelper&, float, EVec3 const&)
bool EPlayerControlHandler::HC_LedgeMaybeDismount(EHandleControlsHelper &handleControlsHelper, float a1, const EVec3 &vec3)
{
    int v59;
    S12 v45;
    S12 v39;
    int v28;
    unsigned char v26;
    float v21;
    unsigned char v11;
    unsigned char v5;

    v59 = Func_004e5d90();
    v28 = *(int *)(v59 + 16);
    v21 = ((EVec3 *)&vec3)->Dot(*(const EVec3 *)(v28 + 200));
    v11 = *(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 16) > 64 && (a1 == 0.0f || v21 >= 0.0f) ? true : false;
    v5 = !*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 29) && (*(unsigned char *)(*(int *)((int)&handleControlsHelper + 28) + 16) <= 64 || !(v21 < 0.0f)) ? false : true;
    v26 = EControlHandler::InActions((int)this, g_77e94c, g_77e914, 0);
    if (v26) {
        return true;
    } else {
        if (v11) {
            *(S12 *)&v39 = *(S12 *)(v28 + 64);
            ((EPhysics *)v28)->SafeSetAbsPosition(Func_00541bd0((int)&v45, 1, 0), 3, 0);
            ((EControlHandler *)this)->AdjustAnims_004e6c70(*(const EVec3 *)&v39);
            ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e914, 0, 1, 0);
            ((EEntity *)Func_004e5d90())->PlaySoundCue(*(int *)(g_78bc20 + 0x8414), 0, 0);
            return true;
        } else {
            if (v5) {
                detachFromLedge(1);
                return true;
            }
        }
    }
    return false;
}

// EPlayerControlHandler::detachFromLedge(bool)
void EPlayerControlHandler::detachFromLedge(bool a0)
{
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

    v5 = *(int *)(m_18 + 0x818c);
    v11 = *(int *)(v5 + 16);
    m_230 = 0.0f;
    if (a0) {
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e94c, 0, 1, 0);
    } else {
        if (!((EControlHandler *)this)->InAction(g_77e970)) {
            ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
        }
    }
    v28 = v11 + 148;
    v26 = K(14) >> 5;
    v21 = 1 << (K(14) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    v59 = v11 + 148;
    v45 = K(6) >> 5;
    v39 = 1 << (K(6) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    v91 = v11 + 148;
    v83 = K(5) >> 5;
    v70 = 1 << (K(5) & 31);
    ((int *)v91)[v83] = ~v70 & ((int *)v91)[v83];
    v94 = v11 + 148;
    v93 = K(0) >> 5;
    v92 = 1 << (K(0) & 31);
    ((int *)v94)[v93] = ~v92 & ((int *)v94)[v93];
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
    }
}

int Class_004da2e0::Func_00541bd0(int a0, unsigned char a1, int a2)
{
    S32 v94;
    S60 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    int v5;

    v45 = Func_004e5d90();
    v59 = *(int *)(v45 + 16);
    v5 = v59 + 0x184;
    if (a1) {
        v11 = 25.0f;
        v70 = Func_004e5d90();
        v83 = *(int *)(v70 + 16);
        ((EPlayerPhysics *)v83)->AlignToTriangleTop(a0, v5, 7.0f, 1.0f, v11);
        return a0;
    } else {
        v21 = g_70de7c_f + 3.0f;
        v91 = Func_004e5d90();
        v92 = *(int *)(v91 + 16);
        ((EPlayerPhysics *)v92)->AlignToTriangleTop((int)&v26, v5, v21, -g_70de78_f, 25.0f);
        if (a2 != 0) {
            *(S12 *)a2 = *(S12 *)&v26;
            ((Unk *)a2)->Func_004130b0(((Unk *)((Unk *)v5)->Func_00465290((int)&v28))->Func_00401e80((int)&v39, -v21));
        }
        *(S12 *)a0 = *(S12 *)&v26;
        return a0;
    }
}

int Class_00541d20::Func_00541d20(int a0, float a1)
{
    S36 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_00401e80((int)&v5, (float)(1.0f - a1)))->Func_00401dc0(a0, ((Unk *)((int)this + 12))->Func_00401e80((int)&v11, a1));
    return a0;
}
