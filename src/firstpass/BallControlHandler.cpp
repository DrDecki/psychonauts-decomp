// First pass, BallControlHandler.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_707564_c;
extern double g_703698_d;
extern float g_707548_f;
extern int g_77e8d8;
extern int g_77e8dc;
extern int g_77e8e0;
extern int g_77e8e8;
extern int g_77e8f0;
extern int g_77e8f4;
extern int g_77e970;
extern int g_77e9ec;
extern int g_77ea54;
extern int g_77ea58;
extern int g_77ecfc;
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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_0040da60(int, int);
    int Func_004130b0(int);
    int Func_004156d0(int);
    void Func_004b7700(int);
    int Func_004b7720();
    int Func_004b7730();
    int Func_004b7740();
    int Func_004b7750(int);
    int Func_004b7780();
    int Func_004e5d70();
    int Func_004e5d90();
};

int Func_004135c0(int, float, int);
float Func_004b9330(float, float, float);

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
    void InhibitJump(float a0);
    bool Deactivate();
    bool IsPlayingAnimBefore(const char *str, int a1);
    void AdjustVelocityForJump();
    bool HC_ActivatePowers(Input &input);
    void PostHandleControls_Internal(Input &input);
    bool IsLevitationActivated(const Input &input);
    void moreHandleControls();
    float getBallGroundDeltaHeight();
    void PopBall(bool a0);
    int PopBall(int);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x104];
    int m_120;
    char pad124[0x118];
    int m_23c;
    char pad240[0x4];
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
    unsigned char SetAbsPosition(int, int);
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
