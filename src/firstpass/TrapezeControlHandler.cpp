// First pass, TrapezeControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70f534_c;
extern char g_780a4c_c;
extern char g_780a74_c;
extern float g_78c9a8_f;
extern float g_78c9ac_f;
extern float g_78c9b0_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77e930;
extern int g_77e9ec;
extern int g_77ea14;
extern int g_78bc20;
extern int g_78c9b4;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    float Func_00413310();
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_00421e00();
    int Func_00433e50(int, int);
    int Func_00445e40(int);
    int Func_00445f40(int);
    int Func_00494c10();
    int Func_004d4fe0(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00564ab0();
    int Func_00564ac0();
    int Func_00564ad0();
    int Func_00564af0(int);
    int Func_00614ae0(int);
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
int Func_005cfee0(int, const char *, int, int, const char *, double);
int Func_00692140(int, float);
float Func_0069be00(int, int, int);

class EControlHandler : public Unk {
public:
    int Construct(GameApp *);
    int ControlsNeedBothHands(int);
    bool Deactivate();
    static int Detach_DisableAirControl(float);
    int Detach_DisableAttach(float);
    int Detach_IgnoreEntity(EEntity *, float);
    int GetCurrentAnim(int);
    bool InAction(int);
    static float LookupFrame(float, float *);
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsRotation_0046f400(int, int);
    bool SetRelPosition(int, int);
};

class ETrapezeControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00564ab0();
    int Func_00564ac0();
    int Func_00564ad0();
    int Func_00564af0(int a0);
    void LevelInit();
    bool Deactivate();
    void UpdateTrapezeAngle(bool a0);
    void HC_SetSwingPose();
    bool InSnapRange(bool *a0);
    void Detach(bool a0);
    int Detach(int);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
    float m_234;
    float m_238;
    float m_23c;
    char pad240[0x8];
    float m_248;
    unsigned char m_24c;
    char pad24d[0x3];
    int m_250;
    float m_254;
    float m_258;
    int m_25c;
    float m_260;
    float m_264;
    char pad268[0xc];
    int m_274;
    char pad278[0x4];
    float m_27c;
    int m_280;
    char pad284[0x4];
    float m_288;
};

class ETrapezePhysics : public Unk {
public:
    float GetSwingSpeed();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// ETrapezeControlHandler::ETrapezeControlHandler(GameApp*)
int ETrapezeControlHandler::Construct(GameApp *gameApp)
{
    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70f534_c;
    return (int)this;
}

int ETrapezeControlHandler::Func_00564ab0()
{
    return 4;
}

int ETrapezeControlHandler::Func_00564ac0()
{
    return (int)"trapeze";
}

int ETrapezeControlHandler::Func_00564ad0()
{
    return m_230;
}

int ETrapezeControlHandler::Func_00564af0(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETrapezeControlHandler::LevelInit()
void ETrapezeControlHandler::LevelInit()
{
    m_234 = 0.0f;
    m_238 = 0.0f;
}

// ETrapezeControlHandler::Deactivate()
bool ETrapezeControlHandler::Deactivate()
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

    ((EControlHandler *)this)->Deactivate();
    ((EControlHandler *)this)->ControlsNeedBothHands(0);
    v11 = m_250;
    ((Unk *)v11)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v11, 0);
    v21 = m_250;
    ((Unk *)v21)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v21, 0);
    v26 = m_25c;
    ((Unk *)v26)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v26, 0);
    v28 = m_25c;
    ((Unk *)v28)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v28, 0);
    v39 = m_250;
    ((Bits8<1, 1> *)&*(unsigned char *)(v39 + 72))->v = 0;
    v45 = m_25c;
    ((Bits8<1, 1> *)&*(unsigned char *)(v45 + 72))->v = 0;
    v59 = m_274;
    ((Bits8<1, 1> *)&*(unsigned char *)(v59 + 72))->v = 0;
    v70 = m_280;
    ((Bits8<1, 1> *)&*(unsigned char *)(v70 + 72))->v = 0;
    v5 = Func_004e5d90();
    v83 = *(int *)(v5 + 24);
    if (v83 != 0) {
        Detach(0);
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
    }
    m_230 = 0;
    return true;
}

// ETrapezeControlHandler::UpdateTrapezeAngle(bool)
void ETrapezeControlHandler::UpdateTrapezeAngle(bool a0)
{
    S8 v38;
    int v34;
    float v24;
    float v19;
    float v8;
    S12 v157;
    int v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    float v5;

    v45 = *(int *)(m_230 + 16);
    v113 = 1.0f;
    v94 = 0.0f;
    v93 = 0.0f;
    v153 = *(int *)(m_230 + 16);
    ((Unk *)(v153 + 0x180))->Func_004137f0((int)&v11, (int)&v113);
    *(S12 *)&v39 = *(S12 *)(v45 + 212);
    v34 = v45 + 200;
    v24 = -*(float *)v34;
    v19 = -*(float *)(v34 + 4);
    v8 = -*(float *)(v34 + 8);
    v28 = v24;
    v26 = v19;
    v21 = v8;
    v5 = Func_0069be00((int)&v11, (int)&v39, (int)&v28) * m_248;
    m_238 = v5;
    if (a0) {
        v70 = 0.19f;
        v59 = m_23c;
        v83 = ((ETrapezePhysics *)v45)->GetSwingSpeed();
        m_23c = m_238 * m_248 + v83 * v70;
        v92 = *(int *)(m_230 + 12);
        v91 = ((Unk *)((Unk *)m_230)->Func_00614ae0((int)&v117))->Func_004134e0();  // EVec3::Length
        if ((int)(v59 < 0.0f) != (int)(m_23c < 0.0f)) {
            Func_005cfee0(v92, "PlayerSwing", 0, 1, "f", v91);
        }
    }
}

// ETrapezeControlHandler::HC_SetSwingPose()
void ETrapezeControlHandler::HC_SetSwingPose()
{
    int v137;
    float v133;
    float v31;
    int v25;
    float v12;
    int v7;
    float v236;
    int v232;
    float v227;
    int v223;
    float v198;
    int v194;
    float v190;
    int v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    int v157;
    float v153;
    float v117;
    int v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    bool v11;
    float v5;

    v93 = *(int *)(m_230 + 16);
    v92 = *(float *)(m_18 + 0x148);
    v91 = 1.0f;
    v5 = m_238;
    m_254 = EControlHandler::LookupFrame(v5, (float *)&g_780a4c_c);
    m_260 = EControlHandler::LookupFrame(v5, (float *)&g_780a74_c);
    v11 = ((ETrapezePhysics *)v93)->GetSwingSpeed() * m_248 > 0.0f;
    if (((EControlHandler *)this)->InAction(g_77ea14)) {
        v11 = (v11 ? 0 : 1);
    }
    m_258 = 1.0f;
    v106 = ((ETrapezePhysics *)v93)->GetSwingSpeed() * 0.1f;
    v96 = -KD(1.0f);
    if (v106 > v96) {
        v102 = v106;
    } else {
        v102 = v96;
    }
    v83 = v92 * v91 * (v102 < K(1.0f) ? v102 : 1.0f) * -m_248;
    v140 = v83 + m_264;
    if (v140 > K(1.0f)) {
        v144 = 1.0f;
        goto L_566387;
    }
    if (v140 < K(0.0f)) {
        v144 = 0.0f;
        goto L_566387;
    }
    v144 = v140;
    L_566387:;
    m_264 = v144;
    v190 = m_254;
    v148 = m_250;
    ((Unk *)v148)->Func_00494c10();
    *(float *)(v148 + 8) = v190;
    *(float *)(v148 + 16) = v190;
    v198 = m_258;
    v194 = m_250;
    ((Unk *)v194)->Func_00494c10();
    *(float *)v194 = v198;
    v227 = m_260;
    v223 = m_25c;
    ((Unk *)v223)->Func_00494c10();
    *(float *)(v223 + 8) = v227;
    *(float *)(v223 + 16) = v227;
    v236 = m_264;
    v232 = m_25c;
    ((Unk *)v232)->Func_00494c10();
    *(float *)v232 = v236;
    v12 = m_27c;
    v7 = m_274;
    ((Unk *)v7)->Func_00494c10();
    *(float *)v7 = v12;
    v31 = m_288;
    v25 = m_280;
    ((Unk *)v25)->Func_00494c10();
    *(float *)v25 = v31;
    v70 = g_795318_f;
    v59 = g_79531c_f;
    v45 = g_795320_f;
    v39 = g_795324_f;
    if (((EControlHandler *)this)->InAction(g_77ea14)) {
        v113 = ((EControlHandler *)this)->GetCurrentAnim(2);
        v153 = 4.0f;
        v117 = 12.0f;
        v94 = ((v133 = *(float *)(v113 + 8), v133) - v153) / (v117 - v153);
        if (v94 > K(1.0f)) {
            v94 = 1.0f;
            goto L_5665b7;
        }
        if (v94 < K(0.0f)) {
            v94 = 0.0f;
            goto L_5665b7;
        }
        v94 = v94;
        L_5665b7:;
        v85 = 0.0f;
        v80 = 1.0f;
        v43 = 0.0f;
        v38 = v94 * 1.8e+02f;
        ((Unk *)&v34)->Func_0069f650((int)&v85);
        v70 = v34;
        v59 = v24;
        v45 = v19;
        v39 = v8;
    }
    v157 = 0;
    for (; v157 < 5; v157 = v157 + 1) {
        if (*(int *)((int)this + v157 * 12 + 0x250) != 0) {
            ((Unk *)*(int *)((int)this + v157 * 12 + 0x250))->Func_00445f40((int)&v70);
        }
    }
}

// ETrapezeControlHandler::InSnapRange(bool*)
bool ETrapezeControlHandler::InSnapRange(bool *a0)
{
    return false;
}

// ETrapezeControlHandler::Detach(bool)
void ETrapezeControlHandler::Detach(bool a0)
{
    int x44;
    S12 x43;
    S12 x42;
    S12 x41;
    float x40;
    S12 x39;
    S12 v236;
    float v232;
    S12 v227;
    S12 v223;
    float v198;
    float v194;
    float v190;
    float v148;
    int v144;
    int v140;
    S12 v106;
    S12 v102;
    int v96;
    S12 v85;
    int v80;
    A64 v43;
    int v38;
    A64 v34;
    int v24;
    A64 v19;
    int v8;
    A64 v157;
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
    S12 v45;
    S16 v39;
    S16 v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((EControlHandler *)this)->Detach_DisableAttach(0.5f);
    ((EControlHandler *)this)->Detach_IgnoreEntity((EEntity *)(m_230), 1.5f);
    ((Unk *)v5)->Func_00445e40(10);
    ((Unk *)v5)->Func_00445e40(25);
    ((Unk *)v5)->Func_00445e40(4);
    v21 = *(int *)(m_230 + 16);
    if (!(g_78c9b4 & 1)) {
        g_78c9b4 = g_78c9b4 | 1;
        g_78c9a8_f = 0.0f;
        g_78c9ac_f = 1.2e+02f;
        g_78c9b0_f = 0.0f;
    }
    v26 = m_238;
    (*(float *)&v28) = -1.0f;
    *(float *)((int)&v28 + 4) = 0.0f;
    *(float *)((int)&v28 + 8) = 0.0f;
    *(float *)((int)&v28 + 12) = v26;
    ((Unk *)&v39)->Func_0069f650((int)&v28);
    *(int *)((int)&v45 + 8) = *(int *)(v5 + 168);
    *(int *)((int)&v45 + 4) = *(int *)((K(0) << 2) + *(int *)(*(int *)((int)&v45 + 8) + 92));
    v59 = *(int *)((int)&v45 + 4) + 36;
    if (!K(0)) {
        v83 = v70;
        v83 = *(int *)(v59 + 16);
    } else {
        v83 = v91;
        v83 = *(int *)(v59 + 20);
    }
    (*(int *)&v45) = v83;
    for (; Bool((int)((*(int *)&v45) != 0)); v92 = (int)&v45, v93 = v59, v94 = *(int *)v92, *(int *)v92 = *(int *)*(int *)v92) {
        v113 = *(int *)((*(int *)&v45) + 8);
        ((Unk *)v113)->Func_00494c10();
        ((Unk *)(v113 + 32))->Func_004d4fe0((int)&v39);
        ((Bits8<1, 1> *)&*(unsigned char *)(v113 + 15))->v = 1;
        if (a0) {
            v117 = *(int *)((*(int *)&v45) + 8);
            ((Unk *)v117)->Func_00494c10();
            *(S12 *)(v117 + 20) = *(S12 *)&g_78c9a8_f;
            ((Bits8<1, 1> *)&*(unsigned char *)(v117 + 15))->v = 1;
        }
    }
    ((Unk *)v5)->Func_00421e00();
    if (m_24c) {
        v153 = *(int *)(m_230 + 16);
        v8 = Func_00692140((int)&v157, 9e+01f);
        ((Unk *)(v153 + 0x180))->Func_00433e50((int)&v19, v8);
        ((EPhysics *)v11)->SetAbsRotation_0046f400((int)&v19, 0);
    } else {
        v24 = *(int *)(m_230 + 16);
        v38 = Func_00692140((int)&v34, 2.7e+02f);
        ((Unk *)(v24 + 0x180))->Func_00433e50((int)&v43, v38);
        ((EPhysics *)v11)->SetAbsRotation_0046f400((int)&v43, 0);
    }
    v80 = m_230;
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    if (a0) {
        ((Unk *)(v21 + 16))->Func_004137f0((int)&v85, (int)&g_78c9a8_f);
        v96 = *(int *)(v5 + 16);
        *(S12 *)&v102 = *(S12 *)(v96 + 64);
        v140 = ((Unk *)&v102)->Func_00401e20((int)&v106, (int)&v85);
        v144 = *(int *)(v5 + 16);
        ((EPhysics *)v144)->SetRelPosition(v140, 1);
        v148 = 1.0f;
        v190 = 0.0f;
        v194 = 1.0f;
        v198 = 0.0f;
        ((Unk *)v80)->Func_00614ae0((int)&v223);
        *(S12 *)&v227 = *(S12 *)(v11 + 224);
        v232 = ((EVec3 *)&v223)->Dot(*(const EVec3 *)&v227);
        ((Unk *)&v223)->Func_00401e20((int)&x39, Func_004135c0((int)&v236, v232, (int)&v227));
        x40 = ((Unk *)&x39)->Func_00413310();  // EVec3::Normalize
        v232 = v232 * v148 + v190;
        x40 = x40 * v194 + v198;
        x44 = ((Unk *)Func_004135c0((int)&x43, x40, (int)&x39))->Func_00401dc0((int)&x42, Func_004135c0((int)&x41, v232, (int)&v227));
        *(S12 *)(v11 + 104) = *(S12 *)x44;
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
        EControlHandler::Detach_DisableAirControl(1.0f);
    }
}
