// First pass, WallControlHandler.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_70f674_c;
extern float g_70f660_f;
extern float g_780ac8_f;
extern int g_77ea20;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004156d0(int);
    int Func_00445e40(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00567630();
    int Func_00567640();
    int Func_00567650(int);
};

bool Func_00567de0(int, int, int, float);

class ECollide : public Unk {
public:
    int Construct(EEntity *);
    bool GetInterpolatedNormal(int, int, int);
    int InitFor(EEntity *, const EMat4 *);
};

class ECollisionManager : public Unk {
public:
    unsigned char LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    int ControlsNeedBothHands(int);
    bool Deactivate();
    static int Detach_DisableAirControl(float);
    int Detach_DisableAttach(float);
    int Detach_JumpBackwards();
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    int AddEffectiveAnimationVelocity();
};

class EWallControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00567630();
    int Func_00567640();
    int Func_00567650(int a0);
    bool Activate(void *a0);
    bool Deactivate();
    bool HC_UpdateClimbState();
    unsigned char Detach(bool a0, bool a1);

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    unsigned char m_233;
    unsigned char m_234;
    unsigned char m_235;
    char pad236[0x56];
    unsigned char m_28c;
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EWallControlHandler::EWallControlHandler(GameApp*)
int EWallControlHandler::Construct(GameApp *gameApp)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70f674_c;
    v21 = (int)this + 0x238;
    v11 = 3;
    v5 = v21;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    v26 = (int)this + 0x25c;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x268;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x274;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    v45 = (int)this + 0x280;
    *(float *)v45 = 1.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    return (int)this;
}

int EWallControlHandler::Func_00567630()
{
    return 9;
}

int EWallControlHandler::Func_00567640()
{
    return (int)"wall";
}

int EWallControlHandler::Func_00567650(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EWallControlHandler::Activate(void*)
bool EWallControlHandler::Activate(void *a0)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EControlHandler *)this)->Activate(a0);
    ((EControlHandler *)this)->ControlsNeedBothHands(1);
    ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77ea20, 0, 1, 0);
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x274) = *(S12 *)&v21;
    v39 = 1.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x280) = *(S12 *)&v39;
    m_28c = 0;
    m_234 = 0;
    m_233 = 0;
    m_232 = 0;
    m_231 = 0;
    m_230 = 0;
    return true;
}

// EWallControlHandler::Deactivate()
bool EWallControlHandler::Deactivate()
{
    S32 v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    ((EControlHandler *)this)->ControlsNeedBothHands(0);
    v5 = Func_004e5d90();
    ((Unk *)v5)->Func_00445e40(44);
    ((Unk *)v5)->Func_00445e40(45);
    return true;
}

bool Func_00567de0(int a0, int a1, int a2, float a3)
{
    int v39;
    S24 v28;
    int v26;
    S12 v21;
    S12 v11;
    unsigned char v5;

    v26 = *(int *)(a0 + 80);
    v39 = *(int *)(a0 + 88);
    v5 = ((ECollisionManager *)v39)->LineCheck(*(const EVec3 *)a2, *(const EVec3 *)(((Unk *)a2)->Func_00401dc0((int)&v21, ((Unk *)(a0 + 200))->Func_00401e80((int)&v11, a3))), *(ECollide *)a1, (EEntity *)v26, 0.0f);
    if (!v5) {
        *(int *)(a1 + 172) = 0;
    }
    return v5 && (*(int *)(a1 + 172) & 4);
}

// EWallControlHandler::HC_UpdateClimbState()
bool EWallControlHandler::HC_UpdateClimbState()
{
    S20 v85;
    S60 v80;
    S60 v43;
    int v38;
    S12 v34;
    S36 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    int v113;
    S12 v94;
    S20 v93;
    int v92;
    S56 v91;
    S60 v83;
    int v70;
    S12 v59;
    int v45;
    S12 v39;
    int v28;
    S20 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v38 = Func_004e5d90();
    v113 = *(int *)(v38 + 16);
    ((Unk *)&v93)->Func_004156d0(0);
    ((ECollide *)&v93)->InitFor((EEntity *)(Func_004e5d90()), 0);
    ((Unk *)(v113 + 224))->Func_00401e80((int)&v21, 15.0f);
    ((Unk *)(v113 + 224))->Func_00401e80((int)&v11, (float)(-g_70f660_f + g_780ac8_f));
    ((Unk *)(v113 + 212))->Func_00401e80((int)&v94, 6e+01f);
    *(S12 *)&v117 = *(S12 *)(v113 + 64);
    ((Unk *)&v117)->Func_00401dc0((int)&v5, ((Unk *)(v113 + 224))->Func_00401e80((int)&v153, 75.0f));
    m_235 = 0;
    m_231 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401e20((int)&v157, (int)&v94), 1.4e+02f);
    m_232 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401dc0((int)&v8, (int)&v94), 1.4e+02f);
    m_233 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401dc0((int)&v19, (int)&v21), 1.4e+02f);
    m_235 = (int)((v28 & 1) != 0);
    if (m_235) {
        memcpy((void *)((int)this + 0x238), (void *)((ECollide *)&v93)->Construct((EEntity *)&v24), 36);
    }
    m_234 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401dc0((int)&v34, (int)&v11), 1.4e+02f);
    v70 = 0;
    m_230 = Func_00567de0(v113, (int)&v93, (int)&v5, 1.4e+02f);
    *(S12 *)((int)this + 0x25c) = *(S12 *)&v92;
    *(S12 *)((int)this + 0x268) = *(S12 *)&v45;
    return ((ECollide *)&v93)->GetInterpolatedNormal(6, (int)this + 0x268, 0);
}

// EWallControlHandler::Detach(bool, bool)
unsigned char EWallControlHandler::Detach(bool a0, bool a1)
{
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 16);
    if (a1) {
        ((EControlHandler *)this)->Detach_JumpBackwards();
        EControlHandler::Detach_DisableAirControl(0.0f);
        ((EPhysics *)v5)->AddEffectiveAnimationVelocity();
    }
    if (a0) {
        ((EControlHandler *)this)->Detach_DisableAttach(0.5f);
    }
    return ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
}
