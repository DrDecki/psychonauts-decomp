// First pass, BallControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_707564_c;
extern double g_703698_d;
extern float g_707548_f;
extern float g_707550_f;
extern float g_7076a8_f;
extern float g_77f180_f;
extern float g_77f184_f;
extern float g_77f1d8_f;
extern float g_77f1dc_f;
extern int g_77e8cc;
extern int g_77e8d4;
extern int g_77e8d8;
extern int g_77e8dc;
extern int g_77e8e0;
extern int g_77e8e8;
extern int g_77e8ec;
extern int g_77e8f0;
extern int g_77e8f4;
extern int g_77e92c;
extern int g_77e970;
extern int g_77e9a0;
extern int g_77e9ac;
extern int g_77e9b0;
extern int g_77e9ec;
extern int g_77ea4c;
extern int g_77ea54;
extern int g_77ea58;
extern int g_77ea5c;
extern int g_77eca8;
extern int g_77ecdc;
extern int g_77ece8;
extern int g_77ecec;
extern int g_77ecf0;
extern int g_77ecf8;
extern int g_77ecfc;
extern int g_77f188;
extern int g_77f18c;
extern int g_77f190;
extern int g_78bc20;
extern unsigned char g_77f17c_b;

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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_0040da60(int, int);
    int Func_004130b0(int);
    int Func_00413150(float);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413530();
    float Func_00413570();
    int Func_004156d0(int);
    int Func_00445de0(int);
    int Func_00494c10();
    void Func_004b7700(int);
    int Func_004b7720();
    int Func_004b7730();
    int Func_004b7740();
    int Func_004b7750(int);
    int Func_004b7780();
    int Func_004b8c30();
    void Func_004bbc30(int);
    int Func_004e5d70();
    int Func_004e5d90();
};

int Func_004135c0(int, float, int);
float Func_004b9330(float, float, float);
int Func_004e69c0(int, int, int, int, int, int, float);

class Class_004bbc30 : public Unk {
public:
    void Func_004bbc30(int a0);
    void Part_004bbc30_1(S12 &a100, S12 &a101, S12 &a102, int a103, S12 &a104);

    char pad0[0x264];
    float m_264;
};

class EBallControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    void Func_004b7700(int a0);
    int Func_004b7720();
    int Func_004b7730();
    int Func_004b7740();
    int Func_004b7750(int a0);
    void Destruct();
    void LevelInit();
    bool Activate(void *a0);
    void InhibitJump(float a0);
    bool Deactivate();
    bool IsPlayingAnimBefore(const char *str, int a1);
    void HC_IdleWalk(Input &input, float a1, const EVec3 &vec3);
    void AdjustVelocityForJump();
    void HC_WalkAnim(Input &input, int a1, const EVec3 &vec3);
    bool HC_ActivatePowers(Input &input);
    void PostHandleControls_Internal(Input &input);
    bool IsLevitationActivated(const Input &input);
    void moreHandleControls();
    float getBallGroundDeltaHeight();
    void PopBall(bool a0);
    bool IsPlayingAnimBefore(const char *, float);
    int PopBall(int);
    float Clm0_004b80c0(float x);
    float Frc_004b80c0(int a100);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x104];
    int m_120;
    char pad124[0x118];
    int m_23c;
    int m_240;
    unsigned char m_244;
    unsigned char m_245;
    unsigned char m_246;
    unsigned char m_247;
    int m_248;
    float m_24c;
    char pad250[0xc];
    float m_25c;
    float m_260;
};

class EBubbleControlHandler : public Unk {
public:
    bool ActivateQuickPick(int, int);
};

class EControlHandler : public Unk {
public:
    void LevelCleanup();
    void Shutdown();
    void DrawDebug(DisplayTextHelper &displayTextHelper);
    void onActionChanged(int a0, int a1);
    bool Activate(void *);
    static bool ButtonPressed(int, float);
    static int ClearButtonBuffer();
    int Construct(GameApp *);
    bool Deactivate();
    bool InAction(int);
    static bool InActions(int, int, int, int);
    bool OpenThoughtBubble(int, int);
    int disableLean();
};

class EDomain : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
};

class EMat4 : public Unk {
public:
    int GetRotation(int a0);

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
};

class EMeshEntity : public Unk {
public:
    int GetActionName(int);
    int GetActionNumber(const char *);
    bool InAction(int);
    int IsPlayingAnim_0043d0c0(const char *);
    int ResetIdleAnimationTimer();
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    int AddEffectiveAnimationVelocity();
    unsigned char SetAbsPosition(int, int);
    int SetRelPosition(int, int);
    unsigned char SetRelRotation(int, int);
};

class EPlayerEntity : public Unk {
public:
    int SetTiltParams(float, float);
};

class ESkeleton : public Unk {
public:
    int deactivatePreceedingAnims(ESkelAnim *);
    int removeInactiveSkelAnims();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE);
};

// EBallControlHandler::EBallControlHandler(GameApp*)
int EBallControlHandler::Construct(GameApp *gameApp)
{
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_707564_c;
    v5 = (int)this + 0x230;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    m_23c = 0;
    m_244 = 0;
    m_245 = 0;
    m_246 = 0;
    m_247 = 0;
    m_248 = 0;
    m_24c = 0.0f;
    v11 = (int)this + 0x250;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_25c = 0.0f;
    m_260 = 0.0f;
    return (int)this;
}

// EControlHandler::LevelCleanup()
void EControlHandler::LevelCleanup()
{
}

// EControlHandler::Shutdown()
void EControlHandler::Shutdown()
{
}

// EControlHandler::DrawDebug(DisplayTextHelper&)
void EControlHandler::DrawDebug(DisplayTextHelper &displayTextHelper)
{
}

void EBallControlHandler::Func_004b7700(int a0)
{
}

// EControlHandler::onActionChanged(int, int)
void EControlHandler::onActionChanged(int a0, int a1)
{
}

int EBallControlHandler::Func_004b7720()
{
    return 0;
}

int EBallControlHandler::Func_004b7730()
{
    return 3;
}

int EBallControlHandler::Func_004b7740()
{
    return (int)"ball";
}

int EBallControlHandler::Func_004b7750(int a0)
{
    Func_004b7780();  // EBallControlHandler::~EBallControlHandler()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EBallControlHandler::~EBallControlHandler()
void EBallControlHandler::Destruct()
{
    m_0 = (int)&g_707564_c;
    Func_004e5d70();
}

// EBallControlHandler::LevelInit()
void EBallControlHandler::LevelInit()
{
    int v5;

    m_25c = 0.0f;
    v5 = (int)this + 0x230;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

// EBallControlHandler::Activate(void*)
bool EBallControlHandler::Activate(void *a0)
{
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    S16 v8;
    A64 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S12 v93;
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

    ((EControlHandler *)this)->Activate(a0);
    EControlHandler::ClearButtonBuffer();
    m_23c = 0;
    m_240 = 0;
    m_244 = 0;
    m_245 = 0;
    m_246 = 0;
    m_247 = 0;
    m_248 = 0;
    m_24c = 0.0f;
    m_260 = 0.0f;
    ((EPlayerEntity *)Func_004e5d90())->SetTiltParams(3.0f, 3.0f);
    if (((EControlHandler *)this)->InAction(g_77e8ec)) {
        m_23c = 1;
    }
    ((EControlHandler *)this)->disableLean();
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f4), 0, 0);
    }
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v21 = *(int *)(v5 + 0x118);
    v26 = *(int *)(v5 + 16);
    *(float *)(v26 + 0x1c8) = 0.0f;
    v28 = *(int *)(g_78bc20 + 0x8190);
    ((EEntity *)v28)->SetEntityFlag(1, 1);
    v39 = v11 + 148;
    v45 = K(9) >> 5;
    v59 = 1 << (K(9) & 31);
    ((int *)v39)[v45] = ~v59 & ((int *)v39)[v45];
    v70 = v11 + 148;
    v83 = K(8) >> 5;
    v91 = 1 << (K(8) & 31);
    ((int *)v70)[v83] = ~v91 & ((int *)v70)[v83];
    v92 = *(int *)(v5 + 16);
    *(S12 *)&v93 = *(S12 *)(v92 + 64);
    v94 = *(int *)(v21 + 16);
    ((EPhysics *)v94)->SetRelPosition((int)&v93, 1);
    v113 = *(int *)(v5 + 16);
    if (*(int *)(v113 + 184) != 0) {
        v117 = *(int *)(v113 + 184);
    } else {
        v117 = v113 + 16;
    }
    v153 = v117;
    ((EMat4 *)v153)->GetRotation((int)&v157);
    *(int *)((int)&v8 + 12) = *(int *)(v21 + 16);
    ((EPhysics *)*(int *)((int)&v8 + 12))->SetRelRotation((int)&v157, 0);
    (*(float *)&v8) = 0.0f;
    *(float *)((int)&v8 + 4) = 0.0f;
    *(float *)((int)&v8 + 8) = 0.0f;
    v19 = *(int *)(v21 + 16);
    *(S12 *)(v19 + 104) = *(S12 *)&v8;
    if ((int)a0 == 1) {
        v24 = Func_004e5d90();
        v34 = *(int *)(v24 + 16);
        *(int *)(v34 + 0x170) = 3;
        ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
        ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e8d8, 0, 1, 0);
        v38 = Func_004e5d90();
        v43 = *(int *)(v38 + 0x118);
        ((EMeshEntity *)v43)->SetNewActionEx_00440b30(g_77ea4c, 0, 1, 0);
        v80 = Func_004e5d90();
        v85 = *(int *)(v80 + 0x118);
        ((EMeshEntity *)v85)->SetNewActionEx_00440b30(g_77ea5c, 0, 1, 0);
    }
    return true;
}

// EBallControlHandler::InhibitJump(float)
void EBallControlHandler::InhibitJump(float a0)
{
    float v21;
    float v11;
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    v21 = m_260;
    v11 = a0 + RetF(v5);
    m_260 = v21 > v11 ? v21 : v11;
}

// EBallControlHandler::Deactivate()
bool EBallControlHandler::Deactivate()
{
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_004e5d90();
    v26 = *(int *)(v5 + 16);
    ((EControlHandler *)this)->Deactivate();
    ((EControlHandler *)this)->disableLean();
    *(int *)(v26 + 0x170) = 2;
    v83 = K(8) >> 5;
    v70 = 1 << (K(8) & 31);
    v91 = (int)((((int *)(v26 + 148))[v83] & v70) != 0);
    if (v91) {
        m_23c = 0;
        m_244 = 0;
        m_245 = 0;
        m_246 = 0;
        v92 = *(int *)(m_18 + 0x8190);
        ((EEntity *)v92)->SetEntityFlag(1, 0);
        v113 = v26 + 148;
        v94 = K(7) >> 5;
        v93 = 1 << (K(7) & 31);
        ((int *)v113)[v94] = ~v93 & ((int *)v113)[v94];
        v157 = v26 + 148;
        v153 = K(8) >> 5;
        v117 = 1 << (K(8) & 31);
        ((int *)v157)[v153] = ~v117 & ((int *)v157)[v153];
        if (!((EMeshEntity *)v5)->InAction(g_77e970)) {
            ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9ec, 0, 0, 0);
        }
    }
    PopBall(0);
    v11 = 3e+02f;
    *(S12 *)&v28 = *(S12 *)(v26 + 104);
    v21 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)(v26 + 224));
    if (v21 > v11) {
        v19 = *(int *)(v5 + 16);
        *(S12 *)&v39 = *(S12 *)(v19 + 104);
        v38 = ((Unk *)&v39)->Func_00401dc0((int)&v59, Func_004135c0((int)&v45, (float)(KD(v11) - v21), v26 + 224));
        v34 = *(int *)(v5 + 16);
        *(S12 *)(v34 + 104) = *(S12 *)v38;
    }
    v85 = v26 + 148;
    v80 = K(20) >> 5;
    v43 = 1 << (K(20) & 31);
    ((int *)v85)[v80] = ~v43 & ((int *)v85)[v80];
    v106 = v26 + 148;
    v102 = K(7) >> 5;
    v96 = 1 << (K(7) & 31);
    ((int *)v106)[v102] = ~v96 & ((int *)v106)[v102];
    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f4), 0, 0);
    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8), 0, 0);
    return true;
}

// EBallControlHandler::IsPlayingAnimBefore(char const*, float)
bool EBallControlHandler::IsPlayingAnimBefore(const char *str, int a1)
{
    int v5;

    v5 = ((EMeshEntity *)Func_004e5d90())->IsPlayingAnim_0043d0c0(str);
    if (v5 == 0) {
        return false;
    }
    return (float)(*(float *)(v5 + 8) / (float)*(int *)(v5 + 64)) < 0.6f;
}

inline float EBallControlHandler::Clm0_004b80c0(float x)
{
    if (x > K(1.0f)) {
        return 1.0f;
    } else {
        if (x < K(0.0f)) {
            return 0.0f;
        } else {
            return x;
        }
    }
}

inline float EBallControlHandler::Frc_004b80c0(int a100)
{
    return (float)(*(float *)(a100 + 8) / (float)*(int *)(a100 + 64));
}

// EBallControlHandler::HC_IdleWalk(Input&, float, EVec3 const&)
void EBallControlHandler::HC_IdleWalk(Input &input, float a1, const EVec3 &vec3)
{
    int v240;
    int v156;
    S12 v152;
    S60 v118;
    float v114;
    float v110;
    S16 v67;
    S60 v58;
    float v56;
    float v54;
    float v48;
    S8 v46;
    int v209;
    S32 v205;
    float v201;
    float v176;
    float v172;
    S32 v167;
    S12 v163;
    int v127;
    int v123;
    double v88;
    int v52;
    S12 v216;
    S12 v212;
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
    S12 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    float v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
    float v96;
    S12 v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    S12 v19;
    float v8;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    int v26;
    int v21;
    S12 v11;
    S12 v5;

    v21 = *(int *)(m_18 + 0x818c);
    v45 = *(int *)(v21 + 16);
    v26 = *(int *)((v52 = Func_004e5d90(), v52) + 0x118);
    v39 = *(float *)(m_18 + 0x148);
    v88 = *(double *)(m_18 + 0x150);
    v59 = v88;
    v123 = *(int *)(v21 + 16);
    *(S12 *)&v5 = *(S12 *)(v123 + 104);
    v127 = *(int *)(v21 + 16);
    *(S12 *)&v11 = *(S12 *)(v127 + 104);
    v28 = v45 + 0x118;
    if (a1 > 0.1f) {
        Func_004135c0((int)&v163, ((EVec3 *)&vec3)->Dot(*(const EVec3 *)v28), v28);
        ((Unk *)&vec3)->Func_00401e20((int)&v194, (int)&v163);
        ((Unk *)&v194)->Func_00413410((int)&v19);
        v176 = a1 * *(float *)g_77ecdc;
        v172 = ((Unk *)&v11)->Func_00413570();
        v70 = v176 > v172 ? v176 : v172;
        v91 = *(float *)g_77ece8;
        v8 = ((EVec3 *)&v19)->Dot(*(const EVec3 *)(v45 + 224));
        if (v8 > 0.0f) {
            v24 = 1.0f - (float)(v8 * v8);
            v201 = (double)v24 * (v24 * v24);
            v91 = (float)(v201 * v201) * v91;
        }
        ((Unk *)&v11)->Func_004130b0(((Unk *)&v19)->Func_00401e80((int)&v198, (float)(v91 * v39)));
        v83 = ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
        ((Unk *)&v11)->Func_00413150(v83 < v70 ? v83 : v70);
    } else {
        v209 = *(int *)(v45 + 156);
        if (!(v209 & 0x100)) {
            v38 = ((Unk *)&v11)->Func_00413570();
            v43 = *(float *)g_77ecec;
            v34 = ((EVec3 *)v28)->Dot(*(const EVec3 *)(v45 + 224));
            if (v34 > 0.866f && v38 < *(float *)g_77ecf0) {
                v48 = KD(v38) / *(float *)g_77ecf0;
                v80 = v48 * v48;
                v43 = v80 * *(float *)g_77ecec + (1.0f - v80) * *(float *)g_77ece8;
            }
            v54 = (double)v34 * (v34 * v34);
            v43 = v43 * RetF(v54 * v54);
            v56 = v38 - v39 * v43;
            v38 = K(0.0f) > v56 ? 0.0f : v56;
            ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
            ((Unk *)&v11)->Func_00413150(v38);
        }
    }
    *(S12 *)&v85 = *(S12 *)(v45 + 104);
    ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v223, (int)&v85))->Func_00401e80((int)&v102, (float)(1.0f / v39));
    ((Unk *)((Unk *)&v85)->Func_00401e20((int)&v227, (int)this + 0x230))->Func_00401e80((int)&v106, (float)(1.0f / v39));
    if ((double)((Unk *)&v106)->Func_00413530() < ((Unk *)&v102)->Func_00413530()) {
        *(S12 *)&v102 = *(S12 *)&v106;
    }
    *(S12 *)&v232 = *(S12 *)(v45 + 104);
    v110 = (((Unk *)&v232)->Func_004134e0() - 5e+01f) * 0.0125f;  // EVec3::Length
    v114 = Clm0_004b80c0(v110);
    v96 = v114 * 1.6e+04f;
    v96 = (1.1f - ((EVec3 *)v28)->Dot(*(const EVec3 *)(v45 + 224))) * v96;
    v240 = ((Unk *)((Unk *)((Unk *)&v102)->Func_00401dc0((int)&v7, ((Unk *)v28)->Func_00401e80((int)&v236, v96)))->Func_00401dc0((int)&v25, ((Unk *)(v45 + 224))->Func_00401e80((int)&v12, 6e+03f)))->Func_00413410((int)&v31);
    v156 = Func_004e5d90();
    *(S12 *)(v156 + 0x160) = *(S12 *)v240;
    *(unsigned char *)(v156 + 0x146) = 0;
    *(S12 *)((int)this + 0x230) = *(S12 *)&v85;
    if (((EControlHandler *)this)->InAction(g_77e92c) || (((EControlHandler *)this)->InAction(g_77e9a0) && Frc_004b80c0(*(int *)(Slot(*(int *)(*(int *)Slot((K(0) << 2) + *(int *)(Slot(*(int *)(v21 + 168)) + 92)) + 56)) + 8)) < 0.6) || EControlHandler::InActions((int)this, g_77e9ac, g_77e9b0, 0)) { } else {
    if (!m_247 && m_260 <= KD(*(double *)(g_78bc20 + 0x150)) && EControlHandler::ButtonPressed(0, 0.09f) && !IsPlayingAnimBefore("BubbleBomb_end.jan", 0.6f)) {
            if (!((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e0))) {
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e0), 0, 0);
            }
            ((Unk *)v21)->Func_00445de0(20);
            if (g_77f17c_b) {
                ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77e8f0, 0, 1, 0);
            } else {
                ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77e8dc, 0, 1, 0);
                Space<16>();
            }
            *(float *)(v26 + 0x158) = SlotF(g_77f180_f);
            *(float *)(v26 + 0x15c) = SlotF(g_77f184_f);
            ((EPhysics *)v45)->AddEffectiveAnimationVelocity();
            Func_004b8c30();  // EBallControlHandler::AdjustVelocityForJump()
            if (K(*(int *)(v45 + 92)) != 0) {
                *(S12 *)&v190 = *(S12 *)(K(*(int *)(v45 + 92)) + 104);
                *(S12 *)&v133 = *(S12 *)(v45 + 104);
                Space<12>();
                *(S12 *)(v45 + 104) = *(S12 *)K(((Unk *)&v133)->Func_00401dc0((int)&v137, (int)&v190));
            }
            m_247 = 1;
            *(S12 *)&v140 = *(S12 *)(v45 + 224);
            v148 = 7e+02f;
            ((Unk *)v28)->Func_00401e20((int)&v144, Func_004135c0((int)&v181, (float)(K((float)(((EVec3 *)v28)->Dot(*(const EVec3 *)&v140)))), (int)&v140));
            *(S12 *)&v185 = *(S12 *)(v45 + 104);
            Space<48>();
            *(S12 *)(v45 + 104) = *(S12 *)K(((Unk *)&v185)->Func_00401dc0((int)&v212, ((Unk *)&v144)->Func_00401e80((int)&v189, v148)));
            m_25c = RetF((float)KD(*(double *)(g_78bc20 + 0x150)));
            m_244 = 0;
    } else {
        if (!((EControlHandler *)this)->InAction(g_77e8f4) && ((Unk *)&v5)->Func_00413570() > 35.0f && (float)(m_25c + *(float *)g_77eca8) < v59) {
            if (!IsPlayingAnimBefore("BubbleBomb_end.jan", 0.6f)) {
                ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77e8f4, 0, 1, 0);
            }
        } else {
            if (((EControlHandler *)this)->InAction(g_77e8f4) && ((Unk *)&v5)->Func_00413570() < 25.0f) {
                ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77e8d8, 0, 1, 0);
            }
        }
    }
    L_4b8b8a:;
    } Space<16>();
    if (!((Bits *)(v45 + 148))->GetB(20)) {
        Space<12>();
        ((Unk *)&v11)->Func_004130b0(((Unk *)(v45 + 224))->Func_00401e80((int)&v216, (float)(*(float *)g_77ecf8 * v39)));
        *(S12 *)(v45 + 104) = *(S12 *)&v11;
    }
}

// EBallControlHandler::AdjustVelocityForJump()
void EBallControlHandler::AdjustVelocityForJump()
{
    int v117;
    S12 v113;
    float v94;
    float v93;
    int v92;
    float v91;
    S12 v83;
    S12 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v21 = 0.0f;
    v28 = 0.0f;
    if (((EControlHandler *)this)->InAction(g_77e8dc)) {
        v21 = 208.0f;
        v28 = 1.1e+03f;
    } else {
        if (((EControlHandler *)this)->InAction(g_77e8e0)) {
            v21 = 415.0f;
            v28 = 1.56e+03f;
        } else {
            if (((EControlHandler *)this)->InAction(g_77e8f0)) {
                v21 = 623.0f;
                v91 = v21 * 5814.0f;
                __asm { fld v91
                fsqrt
                fstp v91 }
                v28 = v91;
            } else {
                return;
            }
        }
    }
    v92 = Func_004e5d90();
    v59 = *(int *)(v92 + 16);
    *(S12 *)&v5 = *(S12 *)(v59 + 236);
    *(S12 *)&v70 = *(S12 *)(v59 + 104);
    v11 = ((EVec3 *)&v70)->Dot(*(const EVec3 *)&v5);
    if (v11 < 5e+01f) {
        return;
    }
    v93 = v21 * *(float *)g_77ecfc;
    *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
    v39 = v93;
    v45 = (float)(v11 * v11) * 0.5f + v39;
    v94 = v45 * g_703698_d;
    __asm { fld v94
    fsqrt
    fstp v94 }
    v26 = v94;
    v26 = v26 - v28;
    v117 = Func_004135c0((int)&v83, (float)(KD(v26) - v11), (int)&v5);
    ((Unk *)(v59 + 104))->Func_004130b0(v117);
}

// EBallControlHandler::HC_WalkAnim(Input&, float, EVec3 const&)
void EBallControlHandler::HC_WalkAnim(Input &input, int a1, const EVec3 &vec3)
{
    float v181;
    int v137;
    float v133;
    int v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    int v144;
    float v140;
    int v106;
    float v102;
    S24 v96;
    int v85;
    int v80;
    S12 v43;
    int v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    int v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v113 = *(float *)(g_78bc20 + 0x148);
    v70 = Func_004e5d90();
    v94 = *(int *)(v70 + 16);
    v80 = Func_004e5d90();
    v85 = *(int *)(v80 + 168);
    v59 = *(float *)(v85 + 0x1d8);
    *(S12 *)&v43 = *(S12 *)(v94 + 104);
    v45 = ((Unk *)&v43)->Func_004134e0() / v59;  // EVec3::Length
    if (v45 < g_707550_f) {
        v93 = g_77f188;
        v11 = g_77f18c;
        v39 = Func_004b9330(v45, 4e+02f, 7e+02f);
        v26 = 2.0f;
        v5 = 0.5f;
    } else {
        v93 = g_77f18c;
        v11 = g_77f190;
        v39 = Func_004b9330(v45, 9e+02f, 1.2e+03f);
        v26 = 1.0f;
        v5 = 0.0f;
    }
    Func_004e69c0(v70, 1, v93, v11, (int)&v92, (int)&v28, -1.0f);
    v153 = *(float *)v92;
    v102 = *(float *)v28;
    v117 = (1.0f - v153) * v102;
    if (v153 > v117) {
        v140 = (double)v5 + v26 * RetF(*(float *)(v92 + 8) / (float)*(int *)(v92 + 64));
        v106 = v28;
        ((Unk *)v106)->Func_00494c10();
        *(float *)(v106 + 8) = (float)*(int *)(v106 + 64) * v140;
    } else {
        v157 = ((float)(*(float *)(v28 + 8) / (float)*(int *)(v28 + 64)) - v5 + 1.0f) / v26;
        if (v26 > 1.0f) {
            v8 = *(float *)(v92 + 8) / (float)*(int *)(v92 + 64);
            v19 = v157 - v8;
            while (v19 > 0.25f) {
                v19 = v19 - 0.5f;
            }
            while (v19 < -0.25f) {
                v19 = v19 + 0.5f;
            }
            v157 = v8 + v19;
            if (v157 < 0.0f) {
                v157 = v157 + 1.0f;
            }
        }
        v144 = v92;
        ((Unk *)v144)->Func_00494c10();
        *(float *)(v144 + 8) = (float)*(int *)(v144 + 64) * v157;
    }
    v83 = 8.0f;
    v148 = *(float *)v92;
    v223 = KD(1.0f - v39) - v148;
    v198 = v113 * v83;
    v190 = -v198;
    if (v223 > v190) {
        v194 = v223;
    } else {
        v194 = v190;
    }
    v34 = v194 < v198 ? v194 : v198;
    v227 = *(float *)v28;
    v12 = 1.0f - v227;
    v7 = v113 * v83;
    v232 = -v7;
    if (v12 > v232) {
        v236 = v12;
    } else {
        v236 = v232;
    }
    v24 = v236 < v7 ? v236 : v7;
    v25 = *(float *)v92;
    v31 = v92;
    ((Unk *)v31)->Func_00494c10();
    *(float *)v31 = v34 + v25;
    v133 = *(float *)v28;
    v137 = v28;
    ((Unk *)v137)->Func_00494c10();
    *(float *)v137 = v24 + v133;
    v181 = *(float *)v28;
    if (v181 == 1.0f) {
        v38 = *(int *)(v28 + 48);
        ((ESkeleton *)v38)->deactivatePreceedingAnims((ESkelAnim *)v28);
        ((ESkeleton *)v38)->removeInactiveSkelAnims();
    }
    v21 = v113 * 3e+01f * v59;
    v91 = (float)(v21 / (float)*(int *)(v28 + 64)) * v39 + (float)((double)v26 * (v21 / (float)*(int *)(v92 + 64))) * (1.0f - v39);
    *(float *)(v92 + 8) = (float)*(int *)(v92 + 64) * v91 / v26 + *(float *)(v92 + 8);
    *(float *)(v28 + 8) = (float)*(int *)(v28 + 64) * v91 + *(float *)(v28 + 8);
    while ((float)*(int *)(v92 + 64) < *(float *)(v92 + 8)) {
        *(float *)(v92 + 8) = *(float *)(v92 + 8) - (float)*(int *)(v92 + 64);
    }
    while ((float)*(int *)(v28 + 64) < *(float *)(v28 + 8)) {
        *(float *)(v28 + 8) = *(float *)(v28 + 8) - (float)*(int *)(v28 + 64);
    }
}

float Func_004b9330(float a0, float a1, float a2)
{
    float v11;
    float v5;

    v5 = KD(KD(a0) - a1) / (KD(a2) - a1);
    if (v5 > K(1.0f)) {
        v11 = 1.0f;
        goto L_4b937b;
    }
    if (v5 < K(0.0f)) {
        v11 = 0.0f;
        goto L_4b937b;
    }
    v11 = v5;
    L_4b937b:;
    return v11;
}

// EBallControlHandler::HC_ActivatePowers(Input&)
bool EBallControlHandler::HC_ActivatePowers(Input &input)
{
    unsigned char v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    if (EControlHandler::InActions((int)this, g_77e8d8, g_77e8f4, 0)) {
        v83 = K(21) >> 5;
        v70 = 1 << (K(21) & 31);
        v91 = (int)((((int *)(v11 + 148))[v83] & v70) != 0);
        if (v91 && *(int *)((int)&input + 92) == -1 && ((*(int *)((int)&input + 76) != -1 && *(int *)((int)&input + 76) != 0x2328 && *(int *)((int)&input + 76) != 0x6978) || *(unsigned char *)((int)&input + 38))) {
            ((EMeshEntity *)v5)->ResetIdleAnimationTimer();
            v21 = *(int *)((int)&input + 76);
            if (*(unsigned char *)((int)&input + 38)) {
                v26 = *(int *)(*(int *)(g_78bc20 + 0x823c) + 0x23c);
            } else {
                if (v21 == 0 || v21 == 0x7b0c || v21 == 0x1194) {
                    v26 = 0;
                } else {
                    v26 = 1;
                }
            }
            v59 = 0.0f;
            v45 = 0.0f;
            v39 = 0.0f;
            v92 = *(int *)(v5 + 16);
            *(S12 *)(v92 + 104) = *(S12 *)&v59;
            ((EControlHandler *)this)->OpenThoughtBubble(v26, 0);
            return true;
        }
    }
    if (EControlHandler::InActions((int)this, g_77e8d8, g_77e8f4, 0)) {
        v94 = K(21) >> 5;
        v93 = 1 << (K(21) & 31);
        v113 = (int)((((int *)(v11 + 148))[v94] & v93) != 0);
        if (v113 && (*(unsigned char *)((int)&input + 33) || *(unsigned char *)((int)&input + 30) || *(unsigned char *)((int)&input + 35))) {
            ((EMeshEntity *)v5)->ResetIdleAnimationTimer();
            v28 = *(int *)(g_78bc20 + 0x823c);
            if (*(unsigned char *)((int)&input + 33) && Slot(*(int *)(v28 + K(1) * 116 + 0x2e4)) != 0) {
                ((EBubbleControlHandler *)v28)->ActivateQuickPick(1, 5);
            } else {
                if (*(unsigned char *)((int)&input + 30) && Slot(*(int *)(v28 + K(0) * 116 + 0x2e4)) != 0) {
                    ((EBubbleControlHandler *)v28)->ActivateQuickPick(0, 2);
                } else {
                    if (*(unsigned char *)((int)&input + 35) && Slot(*(int *)(v28 + K(2) * 116 + 0x2e4)) != 0) {
                        ((EBubbleControlHandler *)v28)->ActivateQuickPick(2, 7);
                    } else {
                        return false;
                    }
                }
            }
            ((EControlHandler *)this)->OpenThoughtBubble(0, 1);
            return true;
        }
    }
    return false;
}

// EBallControlHandler::PostHandleControls_Internal(Input&)
void EBallControlHandler::PostHandleControls_Internal(Input &input)
{
    int v117;
    int v113;
    S36 v94;
    S60 v93;
    int v92;
    S12 v91;
    S12 v83;
    int v70;
    int v59;
    S20 v45;
    int v39;
    S48 v28;
    S60 v26;
    S60 v21;
    S12 v11;
    int v5;

    if (((EControlHandler *)this)->InAction(g_77e8e8)) {
        v5 = ((EMeshEntity *)Func_004e5d90())->IsPlayingAnim_0043d0c0("balloonspeedmount.jan");
        if (v5 != 0 && (float)(*(float *)(v5 + 8) / (float)*(int *)(v5 + 64)) > 0.3f) {
            v92 = Func_004e5d90();
            v70 = *(int *)(v92 + 16);
            v59 = *(int *)(v70 + 0x170);
            *(int *)(v70 + 0x170) = 3;
            *(S12 *)&v11 = *(S12 *)(v70 + 64);
            ((Unk *)&v45)->Func_004156d0(Func_004e5d90());
            ((Unk *)&v45)->Func_0040da60((int)&v11, ((Unk *)&v11)->Func_00401dc0((int)&v91, ((Unk *)(v70 + 224))->Func_00401e80((int)&v83, -4e+01f)));
            v113 = Func_004e5d90();
            v117 = *(int *)(v113 + 52);
            ((EDomain *)v117)->CheckForCollision(*(ECollide *)&v45);
            *(int *)(v70 + 0x170) = v59;
            ((EPhysics *)v70)->SetAbsPosition((int)&v39, 1);
        }
    }
}

inline void Class_004bbc30::Part_004bbc30_1(S12 &a100, S12 &a101, S12 &a102, int a103, S12 &a104)
{
    int v5;
    v5 = ((Unk *)((Unk *)&a100)->Func_00401e80((int)&a101, g_77f1d8_f))->Func_00401dc0((int)&a102, ((Unk *)(a103 + 224))->Func_00401e80((int)&a104, g_77f1dc_f));
    *(S12 *)(a103 + 104) = *(S12 *)v5;
}

void Class_004bbc30::Func_004bbc30(int a0)
{
    float v93;
    float v92;
    S12 v91;
    int v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    int v5;

    return;
    v11 = *(float *)(g_78bc20 + 0x148);
    v83 = Func_004e5d90();
    v5 = *(int *)(v83 + 16);
    if (!((EControlHandler *)this)->InAction(g_77e8d4)) {
        if (!((EControlHandler *)this)->InAction(g_77e8f0)) {
            return;
        }
        if (!*(unsigned char *)(a0 + 28)) {
            return;
        }
        ((Unk *)(v5 + 104))->Func_00401dc0((int)&v26, v5 + 116);
        v92 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)(v5 + 224));
        v93 = v92;
        *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
        if (v93 > 1e+02f) {
            return;
        }
        if (!((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e8d4, 0, 1, 0)) {
            return;
        }
        ((EPhysics *)v5)->AddEffectiveAnimationVelocity();
    }
    if (*(unsigned char *)(a0 + 28)) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
        m_264 = KD(*(double *)(g_78bc20 + 0x150));
        *(S12 *)&v28 = *(S12 *)(v5 + 104);
        Space<36>();
        Part_004bbc30_1(v28, v39, v59, v5, v45);
    } else {
        *(S12 *)&v21 = *(S12 *)(v5 + 104);
        ((Unk *)&v21)->Func_004130b0(((Unk *)(v5 + 224))->Func_00401e80((int)&v70, (float)(*(float *)g_77ecf8 * 0.4f * v11)));
        *(S12 *)(v5 + 104) = *(S12 *)&v21;
    }
    Space<12>();
    if (KD(KD(*(double *)(g_78bc20 + 0x150))) - m_264 > g_7076a8_f) {
        ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e8cc, 0, 1, 0);
    }
}

// EBallControlHandler::IsLevitationActivated(Input const&)
bool EBallControlHandler::IsLevitationActivated(const Input &input)
{
    int v5;

    v5 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)1);
    if ((*(unsigned char *)((int)&input + 30) && Slot(*(int *)(v5 + K(0) * 116 + 0x2e4)) == 0) || (*(unsigned char *)((int)&input + 33) && Slot(*(int *)(v5 + K(1) * 116 + 0x2e4)) == 0) || (*(unsigned char *)((int)&input + 35) && Slot(*(int *)(v5 + K(2) * 116 + 0x2e4)) == 0)) {
        return true;
    } else {
        return false;
    }
}

// EBallControlHandler::moreHandleControls()
void EBallControlHandler::moreHandleControls()
{
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = ((EMeshEntity *)v11)->GetActionName(-1);
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        v21 = ((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8));
        if (((EControlHandler *)this)->InAction(g_77e8f4)) {
            if (!v21) {
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8), 0, 0);
            }
        } else {
            if (v21) {
                ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8), 0, 0);
            }
        }
    }
    if (!((EControlHandler *)this)->InAction(g_77e8dc) && !((EControlHandler *)this)->InAction(g_77e8e0) && !((EControlHandler *)this)->InAction(g_77e8f0)) {
        v26 = *(int *)(v11 + 16);
        v45 = v26 + 148;
        v39 = K(20) >> 5;
        v28 = 1 << (K(20) & 31);
        ((int *)v45)[v39] = ~v28 & ((int *)v45)[v39];
    }
    (int)strncpy((char *)((int)this + 31), (const char *)v5, 0x100);
    m_120 = ((EMeshEntity *)v11)->GetActionNumber(0);
}

// EBallControlHandler::getBallGroundDeltaHeight()
float EBallControlHandler::getBallGroundDeltaHeight()
{
    float v26;
    int v21;
    int v11;
    float v5;

    v21 = *(int *)(m_18 + 0x818c);
    v11 = *(int *)(v21 + 16);
    v26 = ((EVec3 *)(v11 + 0x118))->Dot(*(const EVec3 *)(v11 + 224));
    v5 = (1.0f / v26 - 1.0f) * g_707548_f;
    return v5;
}

// EBallControlHandler::PopBall(bool)
void EBallControlHandler::PopBall(bool a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_23c = 2;
    v5 = *(int *)(g_78bc20 + 0x8190);
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(a0 ? g_77ea58 : g_77ea54, 0, 1, 0);
    v11 = Func_004e5d90();
    v21 = *(int *)(v11 + 16);
    v39 = v21 + 148;
    v28 = K(8) >> 5;
    v26 = 1 << (K(8) & 31);
    ((int *)v39)[v28] = ~v26 & ((int *)v39)[v28];
}

// EMat4::GetRotation() const
int EMat4::GetRotation(int a0)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = m_0;
    v59 = m_4;
    v45 = m_8;
    v39 = m_10;
    v28 = m_14;
    v26 = m_18;
    v21 = m_20;
    v11 = m_24;
    v5 = m_28;
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = v39;
    *(float *)(a0 + 20) = v28;
    *(float *)(a0 + 24) = v26;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = v21;
    *(float *)(a0 + 36) = v11;
    *(float *)(a0 + 40) = v5;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}
