// First pass, TrapezeControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70f534_c;
extern char g_780a4c_c;
extern char g_780a74_c;
extern float g_70f520_f;
extern float g_78c9a8_f;
extern float g_78c9ac_f;
extern float g_78c9b0_f;
extern float g_78c9bc_f;
extern float g_78c9c8_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77e930;
extern int g_77e9ec;
extern int g_77ea10;
extern int g_77ea14;
extern int g_78bc20;
extern int g_78c9b4;
extern unsigned char g_780abd_b;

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
    int Func_0046f860(int);
    int Func_00494c10();
    int Func_004d4fe0(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00564ab0();
    int Func_00564ac0();
    int Func_00564ad0();
    int Func_00564af0(int);
    int Func_005661d0();
    int Func_00614ae0(int);
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
int Func_005cfee0(int, const char *, int, int, const char *, double);
int Func_00692140(int, float);
float Func_0069be00(int, int, int);

class EControlHandler : public Unk {
public:
    bool Activate(void *);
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

class EEntity : public Unk {
public:
    int PlaySoundCue(int, int, int);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsRotation_0046f400(int, int);
    int SetRelPosition(int, int);
};

class ESkeleton : public Unk {
public:
    int RemoveAllSkelAnims(int);
};

class ETrapezeControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00564ab0();
    int Func_00564ac0();
    int Func_00564ad0();
    int Func_00564af0(int a0);
    void LevelInit();
    bool Activate(void *a0);
    bool Deactivate();
    void UpdateTrapezeAngle(bool a0);
    void HC_SetSwingPose();
    bool InSnapRange(bool *a0);
    void HC_MaybeDismount(const Input &input);
    void Detach(bool a0);
    int Detach(int);
    int UpdateTrapezeAngle(int);
    void Part_00566660_2(int a100, int a101);
    void Part_00566660_2(int a100, float &a101);
    float Ab_00566660(float x);
    int Ps_00566660(int c);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
    float m_234;
    float m_238;
    float m_23c;
    unsigned char m_240;
    unsigned char m_241;
    unsigned char m_242;
    char pad243[0x1];
    float m_244;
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
    float CalculateEnergy(float, float *);
    float GetMaxTheta(float);
    float GetSwingSpeed();
    int SetSwingSpeed(float);
    int SetTheta_ConstantEnergy(float);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

class animState_t : public Unk {
public:
    int Init();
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

// ETrapezeControlHandler::Activate(void*)
bool ETrapezeControlHandler::Activate(void *a0)
{
    int v189;
    int v185;
    int v181;
    S20 v137;
    int v133;
    int v31;
    int v25;
    S20 v12;
    int v7;
    int v236;
    int v232;
    S20 v227;
    int v223;
    int v198;
    int v194;
    S20 v190;
    int v148;
    int v144;
    int v140;
    S12 v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    S12 v24;
    int v19;
    A64 v8;
    S12 v157;
    A64 v153;
    int v117;
    A64 v113;
    float v94;
    float v93;
    A64 v92;
    float v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    double v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 24);
    m_230 = v11;
    if (m_230 == 0) {
        return false;
    }
    ((EControlHandler *)this)->Activate(a0);
    ((EControlHandler *)this)->ControlsNeedBothHands(1);
    m_23c = 0.0f;
    v26 = *(double *)(g_78bc20 + 0x150);
    m_234 = v26;
    m_240 = 0;
    m_242 = 0;
    m_244 = 0.0f;
    v28 = *(int *)(v5 + 16);
    v39 = *(int *)(m_230 + 16);
    v45 = v28 + 148;
    v59 = K(0) >> 5;
    v70 = 1 << (K(0) & 31);
    ((int *)v45)[v59] = ~v70 & ((int *)v45)[v59];
    *(int *)(v28 + 160) = 0;
    if (((EVec3 *)(v39 + 212))->Dot(*(const EVec3 *)(v28 + 200)) > 0.0f) {
        v83 = 1;
    } else {
        v83 = 0;
    }
    m_24c = (unsigned char)v83;
    if (m_24c) {
        v91 = 1.0f;
    } else {
        v91 = -1.0f;
    }
    m_248 = v91;
    *(S64 *)&v92 = *(S64 *)(v39 + 16);
    if (m_24c) {
        v93 = 0.0f;
    } else {
        v93 = 1.8e+02f;
    }
    v117 = Func_00692140((int)&v113, K(v93 + 9e+01f));
    ((Unk *)&v92)->Func_00433e50((int)&v153, v117);
    memcpy((void *)&v92, (void *)&v153, 64);
    ((EPhysics *)v28)->SetAbsRotation_0046f400((int)&v92, 0);
    UpdateTrapezeAngle(0);
    *(S12 *)&v157 = *(S12 *)(v28 + 104);
    v19 = ((Unk *)*(int *)(v28 + 184))->Func_0046f860((int)&v8);
    ((Unk *)v19)->Func_004137f0((int)&v24, (int)&v157);
    v34 = *(int *)(m_230 + 16);
    v38 = *(float *)(v34 + 0x1c0);
    v43 = (*(float *)&v24) / v38;
    v43 = v43 * 1.4f;
    v80 = ((ETrapezePhysics *)v39)->GetSwingSpeed() * g_78c9bc_f;
    v85 = v80;
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    v96 = v85;
    v102 = v43;
    *(int *)&v102 = *(int *)&v102 & 0x7fffffff;
    if (v102 * 5.0f < v96) {
        v43 = v80 * 0.5f;
    }
    ((ETrapezePhysics *)v39)->SetSwingSpeed((float)(g_78c9c8_f * v43));
    (*(float *)&v106) = 0.0f;
    *(float *)((int)&v106 + 4) = 0.0f;
    *(float *)((int)&v106 + 8) = 0.0f;
    *(S12 *)(v28 + 104) = *(S12 *)&v106;
    v140 = *(int *)(v5 + 168);
    v144 = 0;
    for (; (unsigned int)v144 < ((unsigned int)*(int *)(v140 + 84) >> 5 & 0x7ffffff); v144 = v144 + 1) {
        v148 = ((int *)*(int *)(v140 + 92))[v144];
        ((ESkeleton *)v148)->RemoveAllSkelAnims(0);
    }
    ((animState_t *)((int)this + 0x250))->Init();
    (*(float *)&v190) = 0.0f;
    *(int *)((int)&v190 + 4) = 0;
    *(int *)((int)&v190 + 8) = -1;
    (*(unsigned char *)((int)&v190 + 12)) = 0;
    (*(unsigned char *)((int)&v190 + 13)) = 0;
    (*(int *)((int)&v190 + 16)) = 0;
    v194 = ((EMeshEntity *)v5)->LoadAnim("workresource\\anims\\dartnew\\trapeze_FwdPoses.jan", 0.1f, 0, (int)&v190);
    ((Bits8<1, 1> *)&*(unsigned char *)(v194 + 72))->v = 1;
    m_250 = v194;
    v198 = m_250;
    ((Unk *)v198)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v198, 1);
    v223 = m_250;
    ((Unk *)v223)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v223, 1);
    (*(float *)&v227) = 0.0f;
    *(int *)((int)&v227 + 4) = 0;
    *(int *)((int)&v227 + 8) = -1;
    (*(unsigned char *)((int)&v227 + 12)) = 0;
    (*(unsigned char *)((int)&v227 + 13)) = 0;
    (*(int *)((int)&v227 + 16)) = 0;
    v232 = ((EMeshEntity *)v5)->LoadAnim("workresource\\anims\\dartnew\\trapeze_BkwdPoses.jan", 0.1f, 0, (int)&v227);
    ((Bits8<1, 1> *)&*(unsigned char *)(v232 + 72))->v = 1;
    m_25c = v232;
    v236 = m_25c;
    ((Unk *)v236)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v236, 1);
    v7 = m_25c;
    ((Unk *)v7)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v7, 1);
    (*(float *)&v12) = 0.0f;
    *(int *)((int)&v12 + 4) = 0;
    *(int *)((int)&v12 + 8) = -1;
    (*(unsigned char *)((int)&v12 + 12)) = 0;
    (*(unsigned char *)((int)&v12 + 13)) = 0;
    (*(int *)((int)&v12 + 16)) = 0;
    v25 = ((EMeshEntity *)v5)->LoadAnim("workresource\\anims\\dartnew\\CantShimmyRight.jan", 0.1f, 1, (int)&v12);
    ((Bits8<1, 1> *)&*(unsigned char *)(v25 + 72))->v = 1;
    m_274 = v25;
    v31 = m_274;
    ((Unk *)v31)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v31, 1);
    v133 = m_274;
    ((Unk *)v133)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v133, 0);
    (*(float *)&v137) = 0.0f;
    *(int *)((int)&v137 + 4) = 0;
    *(int *)((int)&v137 + 8) = -1;
    (*(unsigned char *)((int)&v137 + 12)) = 0;
    (*(unsigned char *)((int)&v137 + 13)) = 0;
    (*(int *)((int)&v137 + 16)) = 0;
    v181 = ((EMeshEntity *)v5)->LoadAnim("workresource\\anims\\dartnew\\CantShimmyLeft.jan", 0.1f, 1, (int)&v137);
    ((Bits8<1, 1> *)&*(unsigned char *)(v181 + 72))->v = 1;
    m_280 = v181;
    v185 = m_280;
    ((Unk *)v185)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v185, 1);
    v189 = m_280;
    ((Unk *)v189)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v189, 0);
    Func_005661d0();  // ETrapezeControlHandler::HC_SetSwingPose()
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77ea10, 0, 1, 0);
    ((EEntity *)v5)->PlaySoundCue(*(int *)(g_78bc20 + 0x8408), 1, 0);
    return true;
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

inline void ETrapezeControlHandler::Part_00566660_2(int a100, int a101)
{
    *(S12 *)(a100 + 0x154) = *(S12 *)a101;
}

inline void ETrapezeControlHandler::Part_00566660_2(int a100, float &a101)
{
    float v5;
    v5 = *(float *)(a100 + 0x1d4);
    a101 = m_248 < 0.0f ? -v5 : v5;
}

inline float ETrapezeControlHandler::Ab_00566660(float x)
{
    *(int *)&x = *(int *)&x & 0x7fffffff;
    return x;
}

inline int ETrapezeControlHandler::Ps_00566660(int c)
{
    int v;
    v = *(int *)(c + 16);
    return v + 64;
}

// ETrapezeControlHandler::HC_MaybeDismount(Input const&)
void ETrapezeControlHandler::HC_MaybeDismount(const Input &input)
{
    S12 v190;
    S12 v148;
    float v144;
    float v140;
    float v106;
    S12 v102;
    float v96;
    S12 v85;
    unsigned char v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    float v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    float v117;
    float v113;
    float v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    float v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    float v21;
    float v11;
    float v5;

    if (((EControlHandler *)this)->InAction(g_77ea14)) {
        m_240 = 0;
        return;
    }
    if (m_234 + g_70f520_f > KD(*(double *)(g_78bc20 + 0x150))) {
        return;
    }
    v93 = *(int *)(m_230 + 16);
    v11 = g_78c9c8_f * SlotF(*(float *)(v93 + 0x1cc));
    v59 = v11 * m_248;
    v21 = g_78c9c8_f * SlotF(*(float *)(v93 + 0x1d0));
    v26 = (int)(m_248 < 0.0f) != (int)(v21 < 0.0f);
    v70 = (int)(SlotF(*(float *)(v93 + 0x1cc)) < 0.0f) != (int)(SlotF(*(float *)(v93 + 0x1d0)) < 0.0f);
    Part_00566660_2(v93, v5);
    if ((*(unsigned char *)((int)&input + 28) || *(unsigned char *)((int)&input + 29)) && !m_240) {
        m_240 = 1;
        m_242 = 0;
        v94 = ((ETrapezePhysics *)v93)->GetMaxTheta(((ETrapezePhysics *)v93)->CalculateEnergy(-2.0f, 0)) * g_78c9c8_f;
        if (!(!*(unsigned char *)((int)&input + 29)) || (float)(Ab_00566660(v5) + 1e+01f) > v94) {
            m_242 = 0;
            } else {
        if (g_780abd_b && v26 && Ab_00566660(v21) < 3e+01f) {
            *(float *)(v93 + 0x1d0) = -SlotF(*(float *)(v93 + 0x1d0));
            m_242 = 1;
            m_244 = v5;
        } else {
            if (v26) {
                v113 = v11 * m_248;
                if (v113 > -2e+01f) {
                    m_242 = 0;
                } else {
                    m_242 = 1;
                    m_244 = v5;
                }
            } else {
                m_242 = 1;
                m_244 = v5;
            }
        }
        } L_566a17:;
        if (m_240 && m_242) {
            m_241 = 0;
        }
    }
    if (m_240) {
        if (m_242) {
            v24 = g_78c9c8_f * SlotF(*(float *)(v93 + 0x1cc));
            v117 = m_244 - v24;
            v34 = (int)(SlotF(*(float *)(v93 + 0x1cc)) < 0.0f) == (int)(m_244 < 0.0f);
            v153 = (int)((int)(v117 < 0.0f) == (int)(K(*(float *)(v93 + 0x1d0)) < 0.0f));
            if (v70 && v34) {
                m_241 = 0;
                return;
            }
            if (v26) {
                m_241 = 0;
                return;
            }
            if (v153) {
            } else {
                if (g_780abd_b || m_241) {
                    v96 = *(float *)(v93 + 0x1cc);
                    v144 = 0.0f;
                    v140 = 1.2e+02f;
                    v106 = 0.0f;
                    *(S12 *)&v102 = *(S12 *)Ps_00566660(Func_004e5d90());
                    ((Unk *)&v102)->Func_00401e20((int)&v85, (int)&v144);
                    ((ETrapezePhysics *)v93)->SetTheta_ConstantEnergy((float)(m_244 * g_78c9bc_f));
                    Detach(1);
                    ((ETrapezePhysics *)v93)->SetTheta_ConstantEnergy(v96);
                    Space<12>();
                    *(S12 *)&v148 = *(S12 *)Ps_00566660(Func_004e5d90());
                    Space<12>();
                    Part_00566660_2(Func_004e5d90(), ((Unk *)&v85)->Func_00401e20((int)&v190, (int)&v148));
                }
            }
            m_241 = v153;
            return;
        }
        Detach(1);
    }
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
