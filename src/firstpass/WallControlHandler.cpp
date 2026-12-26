// First pass, WallControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S152 { int m[38]; };

// globals, named after their address
extern char g_70f674_c;
extern float g_70f654_f;
extern float g_70f658_f;
extern float g_70f660_f;
extern float g_780ac8_f;
extern int g_77ea20;
extern int g_77ea24;
extern int g_77ede4;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040afb0();
    float Func_004134e0();
    int Func_004156d0(int);
    int Func_00445e40(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00567630();
    int Func_00567640();
    int Func_00567650(int);
    int Func_0069ba90(int);
};

int Func_0040a7c0(int, int, const char *, int);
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
    float GetPlayerControlInput(int, int, int);
};

class EMeshEntity : public Unk {
public:
    int IsPlayingAnim_0043d0c0(const char *);
    int LoadAnim(int, float, int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    int AddEffectiveAnimationVelocity();
};

class ESkelAnim : public Unk {
public:
    int GetName();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class EWallControlHandler : public Unk {
public:
    static bool AllowWallAttach(const EVec3 &vec3, EPhysics *physics);
    int Construct(GameApp *gameApp);
    int Func_00567630();
    int Func_00567640();
    int Func_00567650(int a0);
    bool Activate(void *a0);
    bool Deactivate();
    bool HC_UpdateClimbState();
    void HC_GetMove(Input &input, int a1, int a2, int a3, int a4, int a5);
    bool HC_DoMove(bool a0, bool a1, bool a2, bool a3);
    unsigned char Detach(bool a0, bool a1);
    void Part_00568760_1(int &a100, int a101);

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
    int GetCurrentCamera();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EWallControlHandler::AllowWallAttach(EVec3 const&, EPhysics*)
bool EWallControlHandler::AllowWallAttach(const EVec3 &vec3, EPhysics *physics)
{
    S24 v157;
    int v153;
    S32 v117;
    unsigned char v113;
    int v94;
    int v93;
    int v92;
    S12 v91;
    S12 v83;
    float v70;
    float v59;
    S152 v45;
    int v39;
    int v28;
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v59 = 0.707f;
    v70 = 1.2e+02f;
    v92 = *(int *)((int)physics + 0x170);
    if (v92 == 4) {
        v70 = g_70f658_f - g_70f654_f + v70;
    }
    v94 = K(44) >> 5;
    v93 = 1 << (K(44) & 31);
    v113 = (int)((((int *)((int)physics + 148))[v94] & v93) != 0);
    if (!v113) {
        return false;
    }
    ((Unk *)&v45)->Func_004156d0(0);
    v153 = *(int *)((int)physics + 80);
    ((ECollide *)&v45)->InitFor((EEntity *)v153, 0);
    *(S12 *)&v83 = *(S12 *)((int)physics + 64);
    ((Unk *)&v83)->Func_00401dc0((int)&v11, ((Unk *)((int)physics + 224))->Func_00401e80((int)&v91, 75.0f));
    if (!Func_00567de0((int)physics, (int)&v45, (int)&v11, v70)) {
        return false;
    }
    *(S12 *)&v5 = *(S12 *)&v28;
    if (-v59 > ((EVec3 *)&vec3)->Dot(*(const EVec3 *)&v5)) {
        return true;
    }
    *(S12 *)&v21 = *(S12 *)&v5;
    ((ECollide *)&v45)->GetInterpolatedNormal(4, (int)&v21, 0);
    if (-v59 > ((EVec3 *)&vec3)->Dot(*(const EVec3 *)&v21)) {
        return true;
    }
    return false;
    return true;
}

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

// EWallControlHandler::HC_GetMove(Input&, bool&, bool&, bool&, bool&, bool&)
void EWallControlHandler::HC_GetMove(Input &input, int a1, int a2, int a3, int a4, int a5)
{
    unsigned char v157;
    float v153;
    int v117;
    float v113;
    float v94;
    float v93;
    S8 v92;
    int v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v91 = Func_004e5d90();
    v26 = *(int *)(v91 + 16);
    *(unsigned char *)a5 = 0;
    *(unsigned char *)a4 = 0;
    *(unsigned char *)a3 = 0;
    *(unsigned char *)a2 = 0;
    *(unsigned char *)a1 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    ((EControlHandler *)this)->GetPlayerControlInput((int)&input, (int)&v21, 0);
    if (((Unk *)&v21)->Func_004134e0() > *(float *)g_77ede4) {  // EVec3::Length
        v39 = *(float *)(((Unk *)&v21)->Func_0069ba90((int)&v45) + 4);
        if (v39 > -6e+01f && v39 < 6e+01f) {
            *(unsigned char *)a1 = 1;
        }
        if (v39 > 1.2e+02f || v39 < -1.2e+02f) {
            *(unsigned char *)a2 = 1;
        }
        if (v39 > 3e+01f && v39 < 1.5e+02f) {
            *(unsigned char *)a3 = 1;
        }
        if (v39 < -3e+01f && v39 > -1.5e+02f) {
            *(unsigned char *)a4 = 1;
        }
        v117 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        v113 = *(float *)(v117 + 80);
        v94 = *(float *)(v117 + 96);
        v93 = *(float *)(v117 + 112);
        v83 = v113;
        v70 = v94;
        v59 = v93;
        v28 = ((EVec3 *)&v83)->Dot(*(const EVec3 *)(v26 + 212));
        v153 = v28;
        *(int *)&v153 = *(int *)&v153 & 0x7fffffff;
        if (v153 < 0.1736f) {
            *(unsigned char *)a4 = 0;
            *(unsigned char *)a3 = 0;
        } else {
            if (v28 < 0.0f) {
                v157 = *(unsigned char *)a3;
                *(unsigned char *)a3 = *(unsigned char *)a4;
                *(unsigned char *)a4 = v157;
            }
        }
    }
    *(unsigned char *)a5 = m_235 && *(unsigned char *)a1 ? 1 : 0;
    *(unsigned char *)a1 = (unsigned char)(*(unsigned char *)a1 && m_233 ? 1 : 0);
    *(unsigned char *)a2 = *(unsigned char *)a2 && m_234 ? 1 : 0;
    *(unsigned char *)a3 = *(unsigned char *)a3 && m_231 ? 1 : 0;
    *(bool *)a4 = *(unsigned char *)a4 && m_232;
}

inline void EWallControlHandler::Part_00568760_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EWallControlHandler::HC_DoMove(bool, bool, bool, bool)
bool EWallControlHandler::HC_DoMove(bool a0, bool a1, bool a2, bool a3)
{
    int v153;
    int v117;
    S8 v113;
    int v94;
    float v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    if (!a0 && !a1 && !a2 && !a3) {
        v117 = Func_004e5d90();
        v153 = *(int *)(v117 + 168);
        v21 = *(int *)((K(0) << 2) + *(int *)(v153 + 92));
        v28 = v21 + 36;
        v26 = !K(0) ? (int)Enum(*(int *)(v28 + 16)) : (int)Enum(*(int *)(v28 + 20));
        for (; Bool((int)(v26 != 0)); Part_00568760_1(v26, v28)) {
            if (!_strnicmp((const char *)((ESkelAnim *)Slot(*(int *)(v26 + 8)))->GetName(), "net", 3)) {
                ((Bits8<2, 2> *)&*(unsigned char *)(Slot(*(int *)(v26 + 8)) + 15))->v = 3;
            }
        }
        return ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77ea20, 0, 1, 0);
    }
    v5 = 0;
    if (a0 && a3) {
        v5 = (int)"netUpRt.jan";
    } else {
        if (a0 && a2) {
            v5 = (int)"netUpLf.jan";
        } else {
            if (a1 && a3) {
                v5 = (int)"netDnRt.jan";
            } else {
                if (a1 && a2) {
                    v5 = (int)"netDnLf.jan";
                } else {
                    if (a0) {
                        v5 = (int)"netUp.jan";
                    } else {
                        if (a1) {
                            v5 = (int)"netDn.jan";
                        } else {
                            if (a2) {
                                v5 = (int)"netLf.jan";
                            } else {
                                v5 = (int)"netRt.jan";
                            }
                        }
                    }
                }
            }
        }
    }
    if (!((EMeshEntity *)v11)->IsPlayingAnim_0043d0c0((const char *)v5)) {
        Func_0040a7c0((int)&v113, 0, "anims/dartnew/%s", v5);
        v93 = 0.0f;
        v92 = 0;
        v91 = -1;
        v83 = 0;
        v70 = 0;
        v39 = 0;
        v91 = 0;
        ((EMeshEntity *)v11)->LoadAnim(Slot(v94), 0.2f, 1, (int)&v93);
        Space<52>();
        ((Unk *)&v113)->Func_0040afb0();
        ((Unk *)&v113)->Func_00408960(0, 0);
    }
    return ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77ea24, 0, 1, 0);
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
