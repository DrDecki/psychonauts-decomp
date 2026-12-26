// First pass, CantileverControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_708504_c;
extern char g_77f358_c;
extern char g_77f374_c;
extern char g_7933e0_c;
extern double g_703698_d;
extern double g_78ba98_d;
extern float g_7084dc_f;
extern float g_78ba8c_f;
extern float g_78baa0_f;
extern int g_77e900;
extern int g_77ecfc;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_isd {
    virtual int __cdecl Call(const char *, double);
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_00445e40(int);
    int Func_00445f40(int);
    int Func_00466d50();
    int Func_00494c10();
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int);
    int Func_004d78a0();
    int Func_004da090(int, unsigned char);
    bool Func_004da2e0(int);
    int Func_004da990(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00610420(int, float);
    int Func_00692760(int);
    int Func_0069f320(int, int);
    int Func_0069f650(int);
};

int Func_004d9aa0(int, int);
int Func_005cfee0(int, const char *, int, int, int);
float NormalizeAngle(float);

class Class_004d78a0 : public Unk {
public:
    int Func_004d78a0();

    char pad0[0x280];
    int m_280;
};

class Class_004da090 : public Unk {
public:
    int Func_004da090(int a0, unsigned char a1);

    char pad0[0x2d0];
    unsigned char m_2d0;
    char pad2d1[0x77];
    float m_348;
    char pad34c[0x5];
    unsigned char m_351;
};

class ECantileverControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int a0);
    bool Deactivate();
    void CleanupReferences();
    void AddEnergy(float a0);
    void BoundEnergy(float a0);
    void PostHandleControls_Internal(Input &input);
    int DismountToTightrope();
    void Detach(int a0);
    void setAnimState(float a0, bool a1, float a2);
    int DrawDebug(DisplayTextHelper &displayTextHelper);
    bool UpdateCantileverInfo(const EHitResult *);
    int setAnimState(float, int, float);

    int m_0;
    char pad4[0x234];
    float m_238;
    char pad23c[0x8];
    float m_244;
    char pad248[0x8];
    float m_250;
    char pad254[0x8];
    float m_25c;
    char pad260[0x8];
    float m_268;
    float m_26c;
    float m_270;
    float m_274;
    float m_278;
    float m_27c;
    int m_280;
    char pad284[0x4c];
    unsigned char m_2d0;
    char pad2d1[0x7b];
    float m_34c;
    unsigned char m_350;
    char pad351[0x3];
    int m_354;
    unsigned char m_358;
    char pad359[0x7];
    float m_360;
    float m_364;
    float m_368;
};

class EControlHandler : public Unk {
public:
    int Construct(GameApp *);
    int ControlsNeedBothHands(int);
    bool Deactivate();
    int Detach_DisableAttach(float);
    int Detach_IgnoreEntity(EEntity *, float);
    int GetCurrentAnim(int);
    bool InAction(int);
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
    int removeAllSkelAnimsWithPriority(int, float);
};

class ESkeleton : public Unk {
public:
    int RemoveSkelAnim(ESkelAnim *);
};

class ETightropeEntity : public Unk {
public:
    int AddVelocity(const EVec3 &);
    int SetRazPosition(float);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// ECantileverControlHandler::ECantileverControlHandler(GameApp*)
int ECantileverControlHandler::Construct(GameApp *gameApp)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_708504_c;
    m_280 = 0;
    v5 = (int)this + 0x290;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    v11 = (int)this + 0x2e0;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 0x324;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x330;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x33c;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_34c = 0.0f;
    m_350 = 0;
    m_354 = 0;
    m_360 = 0.0f;
    v39 = (int)this + 0x364;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    return (int)this;
}

int ECantileverControlHandler::Func_004d5ed0()
{
    return 5;
}

int ECantileverControlHandler::Func_004d5ee0()
{
    return (int)"cantilever";
}

int ECantileverControlHandler::Func_004d5ef0()
{
    return m_280;
}

int ECantileverControlHandler::Func_004d5f10(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ECantileverControlHandler::Deactivate()
bool ECantileverControlHandler::Deactivate()
{
    int v59;
    S60 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    if (m_2d0) {
        v26 = Func_004d78a0();
        ((ETightropeEntity *)v26)->SetRazPosition(-1.0f);
    }
    v5 = Func_004e5d90();
    ((EMeshEntity *)v5)->removeAllSkelAnimsWithPriority(2, 0.0f);
    v11 = 0;
    for (; v11 < 5; v11 = v11 + 1) {
        v21 = *(int *)((int)this + v11 * 12 + 0x230);
        if (v21 == 0) {
            continue;
        }
        ((Unk *)v21)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v21, 0);
        ((Unk *)v21)->Func_00494c10();
        *(float *)v21 = 0.0f;
        *(float *)(v21 + 84) = 0.01f;
        ((Unk *)v21)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v21, 0);
        ((Bits8<1, 1> *)&*(unsigned char *)(v21 + 72))->v = 0;
        if (v11 == 2) {
            ((Unk *)v21)->Func_00494c10();
            *(float *)v21 = 1.0f;
        } else {
            v28 = *(int *)(v21 + 48);
            ((ESkeleton *)v28)->RemoveSkelAnim((ESkelAnim *)v21);
        }
    }
    if (!m_358) {
        Func_004da990(0);  // ECantileverControlHandler::Detach(ECantileverControlHandler::EDetach)
    }
    v39 = *(int *)(v5 + 16);
    ((Unk *)v39)->Func_00466d50();
    ((Unk *)v5)->Func_00445e40(18);
    ((Unk *)v5)->Func_00445e40(17);
    ((Unk *)v5)->Func_00445e40(4);
    ((Unk *)v5)->Func_00445e40(58);
    ((EEntity *)v5)->SetEntityFlag(32, 1);
    m_280 = 0;
    m_354 = 0;
    ((EControlHandler *)this)->ControlsNeedBothHands(0);
    return true;
}

// ECantileverControlHandler::CleanupReferences()
void ECantileverControlHandler::CleanupReferences()
{
    if (m_280 != 0 && Bool((int)((*(int *)(m_280 + 100) & 3) != 0))) {
        m_280 = 0;
    }
}

int Class_004d78a0::Func_004d78a0()
{
    return m_280;
}

int Func_004d9aa0(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)a1;
    v11 = sin(v5 * g_78ba98_d);
    v26 = *(float *)(a1 + 4);
    v21 = (double)v11 * (KD(g_78ba8c_f * *(float *)g_77ecfc) / g_7084dc_f);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    return a0;
}

// ECantileverControlHandler::AddEnergy(float)
void ECantileverControlHandler::AddEnergy(float a0)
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

    v21 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f;
    a0 = a0 * v21;
    v39 = g_7084dc_f * g_7084dc_f;
    v26 = g_78baa0_f * m_368;
    v45 = v26;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v11 = v39 * 0.5f * v45 * v26;
    v11 = v11 + a0;
    v5 = v11 * g_703698_d / v39;
    v28 = v5 > 0.0f ? 1.0f : -1.0f;
    v59 = v5 * v28;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v70 = v59;
    m_368 = v28 * v70 * g_78ba8c_f;
}

// ECantileverControlHandler::BoundEnergy(float)
void ECantileverControlHandler::BoundEnergy(float a0)
{
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f * a0;
    v45 = m_364;
    v59 = cos(v45 * g_78ba98_d);
    v26 = (1.0f - v59) * -*(float *)g_77ecfc * g_7084dc_f;
    v28 = g_7084dc_f * g_7084dc_f;
    v70 = m_368 * g_78baa0_f;
    v5 = v28 * 0.5f * RetF(v70 * v70);
    v21 = v26 + v5 - v11;
    if (v21 < 0.0f) {
        return;
    } else {
        if (v21 > v5) {
            return;
        } else {
            v5 = v5 - v21;
            v39 = m_368 > 0.0f ? 1.0f : -1.0f;
            v83 = KD(g_703698_d * v5) / v28;
            __asm { fld v83
            fsqrt
            fstp v83 }
            v91 = v83;
            m_368 = v39 * v91 * g_78ba8c_f;
        }
    }
}

// ECantileverControlHandler::PostHandleControls_Internal(Input&)
void ECantileverControlHandler::PostHandleControls_Internal(Input &input)
{
    if (m_2d0) {
        UpdateCantileverInfo(0);
        Func_004da2e0(0);
    }
}

int Class_004da090::Func_004da090(int a0, unsigned char a1)
{
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    A64 v45;
    S12 v39;
    int v28;
    S12 v26;
    int v21;
    S16 v11;
    int v5;

    *(int *)((int)&v11 + 12) = Func_004e5d90();
    *(float *)((int)&v11 + 8) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    (*(float *)&v11) = 0.0f;
    if (m_2d0) {
        v21 = Func_004d78a0();
        *(S12 *)&v11 = *(S12 *)((Unk *)v21)->Func_00610420((int)&v26, m_348);
    } else {
        v28 = *(int *)(*(int *)((int)&v11 + 12) + 16);
        *(S12 *)&v39 = *(S12 *)(v28 + 64);
        *(S12 *)&v11 = *(S12 *)&v39;
        v59 = ((Unk *)((int)this + 0x2e0))->Func_00692760((int)&v45);
        ((Unk *)v59)->Func_004136d0((int)&v70, (int)&v11);  // EMat4::TransformPoint
        *(S12 *)&v11 = *(S12 *)&v70;
        *(S12 *)&v83 = *(S12 *)&v11;
        *(float *)((int)&v11 + 4) = 1.0f;
        *(float *)((int)&v11 + 8) = 0.0f;
        if (a1) {
            (*(float *)&v11) = 0.0f;
        }
        if (((Unk *)((Unk *)&v11)->Func_00401e20((int)&v91, (int)&v83))->Func_00413530() < 1e+02f && a1) {
            m_351 = 1;
        }
        ((Unk *)((int)this + 0x2e0))->Func_004136d0((int)&v92, (int)&v11);  // EMat4::TransformPoint
        *(S12 *)&v11 = *(S12 *)&v92;
    }
    *(S12 *)a0 = *(S12 *)&v11;
    return a0;
}

// ECantileverControlHandler::DismountToTightrope()
int ECantileverControlHandler::DismountToTightrope()
{
    int v113;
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
    float v26;
    float v21;
    float v11;
    int v5;

    Func_004da2e0(0);
    v28 = Func_004e5d90();
    v5 = *(int *)(v28 + 16);
    setAnimState(m_364, 0, 0.0f);
    v94 = Func_004e5d90();
    v93 = 0.0f;
    v92 = 0;
    v91 = -1;
    v83 = 0;
    v70 = 0;
    v39 = 0;
    ((EMeshEntity *)v94)->LoadAnim("Anims/DartNew/CantileverToTightrope.jan", 0.0f, 0, (int)&v93);
    v113 = Func_004d78a0();
    ((ETightropeEntity *)v113)->SetRazPosition(-1.0f);
    v26 = 0.0f;
    v21 = -4e+02f;
    v11 = 0.0f;
    ((ETightropeEntity *)Func_004d78a0())->AddVelocity(*(const EVec3 *)&v26);
    return Func_004da990(2);  // ECantileverControlHandler::Detach(ECantileverControlHandler::EDetach)
}

// ECantileverControlHandler::Detach(ECantileverControlHandler::EDetach)
void ECantileverControlHandler::Detach(int a0)
{
    S32 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_358) {
        return;
    }
    m_358 = 1;
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((EControlHandler *)this)->Detach_DisableAttach(0.2f);
    ((EControlHandler *)this)->Detach_IgnoreEntity((EEntity *)(m_280), 0.1f);
    if (m_280 != 0) {
        v28 = *(int *)(m_280 + 12);
        if (v28 != 0) {
            v39 = *(int *)(v5 + 12);
            v45 = *(int *)(m_280 + 12);
            Func_005cfee0(v45, "PlayerDetach", v39, 0, 0);
        }
    }
    v21 = 0;
    for (; v21 < 5; v21 = v21 + 1) {
        v26 = (int)&((S12 *)((int)this + 0x230))[v21];
    }
    ((Unk *)v5)->Func_00445e40(17);
    ((Unk *)v5)->Func_00445e40(18);
    m_364 = 0.0f;
    m_368 = 0.0f;
    switch (a0) {
    case 2:
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)7, (void *)(m_280));
        return;
    case 1:
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
}

// ECantileverControlHandler::setAnimState(float, bool, float)
void ECantileverControlHandler::setAnimState(float a0, bool a1, float a2)
{
    int v201;
    int v176;
    float v172;
    int v167;
    float v163;
    int v127;
    int v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    int v185;
    int v181;
    S16 v137;
    float v133;
    float v31;
    float v25;
    float v12;
    S16 v7;
    float v236;
    float v232;
    float v227;
    float v223;
    int v198;
    float v194;
    float v190;
    float v148;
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
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v181 = Func_004e5d90();
    v94 = *(int *)(v181 + 16);
    v93 = *(float *)(g_78bc20 + 0x148);
    v92 = a0 + 1.8e+02f;
    v92 = NormalizeAngle((float)(v92 - 1.8e+02f)) + 1.8e+02f;
    v91 = (int)&g_77f358_c;
    v83 = (int)&g_77f374_c;
    v113 = 0;
    for (; v113 < 2; v113 = v113 + 1) {
        v8 = ((int *)&v91)[v113];
        v19 = 1;
        while (((float *)v8)[v19] <= v92 && ((float *)(v8 + 4))[v19] != -1.0f) {
            v19 = v19 + 1;
        }
        v153 = ((float *)(v8 + -4))[v19];
        v157 = ((float *)v8)[v19];
        v189 = KD(KD(v92) - v153) / (KD(v157) - v153);
        if (v189 > K(1.0f)) {
            v117 = 1.0f;
            goto L_4dac3d;
        }
        if (v189 < K(0.0f)) {
            v117 = 0.0f;
            goto L_4dac3d;
        }
        v117 = v189;
        L_4dac3d:;
        *(float *)((int)this + v113 * 12 + 0x234) = (float)((float)(v19 - 1) + v117);
    }
    v212 = m_368;
    *(int *)&v212 = *(int *)&v212 & 0x7fffffff;
    v28 = v212 * 0.00877f * v93;
    if (a1) {
        v216 = KD(m_244) - v28;
        m_244 = v216 > K(0.0f) ? v216 : 0.0f;
        m_238 = 1.0f - m_244;
    } else {
        v52 = KD(m_238) - v28;
        m_238 = v52 > K(0.0f) ? v52 : 0.0f;
        m_244 = 1.0f - m_238;
    }
    v236 = -1.0f;
    v232 = 0.0f;
    v227 = 0.0f;
    v223 = a0;
    ((Unk *)&v70)->Func_0069f650((int)&v236);
    v26 = 0.0f;
    v21 = a2;
    v11 = 0.0f;
    if (((EControlHandler *)this)->InAction(g_77e900)) {
        v24 = ((EControlHandler *)this)->GetCurrentAnim(2);
        if (v24 != 0) {
            v43 = 4.0f;
            v38 = 12.0f;
            v88 = *(float *)(v24 + 8);
            v34 = (v88 - v43) / (v38 - v43);
            if (v34 > K(1.0f)) {
                v34 = 1.0f;
                goto L_4dae6a;
            }
            if (v34 < K(0.0f)) {
                v34 = 0.0f;
                goto L_4dae6a;
            }
            v34 = v34;
            L_4dae6a:;
            v133 = 0.0f;
            v31 = 1.0f;
            v25 = 0.0f;
            v12 = v34 * 1.8e+02f;
            ((Unk *)&v7)->Func_0069f650((int)&v133);
            v123 = ((Unk *)&v70)->Func_0069f320((int)&v137, (int)&v7);
            v70 = *(float *)v123;
            v59 = *(float *)(v123 + 4);
            v45 = *(float *)(v123 + 8);
            v39 = *(float *)(v123 + 12);
        }
    }
    v106 = m_26c;
    v102 = (1.0f - m_270) * v106;
    v80 = (1.0f - m_274) * v102;
    v194 = v102 * m_274;
    v96 = (1.0f - m_278) * v194;
    v148 = v194 * m_278;
    v85 = v106 * m_270;
    v190 = (1.0f - m_27c) * v85;
    v144 = v85 * m_27c;
    v140 = 1.0f;
    v190 = v190 < v140 ? v190 : v140;
    m_268 = v140 != 0.0f ? v190 / v140 : 0.0f;
    v140 = v140 - v190;
    v144 = v144 < v140 ? v144 : v140;
    m_25c = v140 != 0.0f ? v144 / v140 : 0.0f;
    v140 = v140 - v144;
    v80 = v80 < v140 ? v80 : v140;
    m_250 = v140 != 0.0f ? v80 / v140 : 0.0f;
    v140 = v140 - v80;
    v96 = v96 < v140 ? v96 : v140;
    m_244 = v140 != 0.0f ? v96 / v140 : 0.0f;
    v140 = v140 - v96;
    v148 = v148 < v140 ? v148 : v140;
    m_238 = v140 != 0.0f ? v148 / v140 : 0.0f;
    v140 = v140 - v148;
    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        v198 = (int)&((S12 *)((int)this + 0x230))[v5];
        if (((Bits8<5, 1> *)&*(unsigned char *)(*(int *)v198 + 72))->v) {
            v163 = *(float *)(v198 + 4);
            v127 = *(int *)v198;
            ((Unk *)v127)->Func_00494c10();
            *(float *)(v127 + 8) = v163;
            *(float *)(v127 + 16) = v163;
        }
        v172 = *(float *)(v198 + 8);
        v167 = *(int *)v198;
        ((Unk *)v167)->Func_00494c10();
        *(float *)v167 = v172;
        ((Unk *)*(int *)v198)->Func_00445f40((int)&v70);
        v201 = *(int *)v198;
        ((Unk *)v201)->Func_00494c10();
        *(S12 *)(v201 + 20) = *(S12 *)&v26;
        ((Bits8<1, 1> *)&*(unsigned char *)(v201 + 15))->v = 1;
    }
}

// ECantileverControlHandler::DrawDebug(DisplayTextHelper&)
int ECantileverControlHandler::DrawDebug(DisplayTextHelper &displayTextHelper)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((X0_isd *)&displayTextHelper)->Call("t: %.0f", m_364);
    ((X0_isd *)&displayTextHelper)->Call("w: %.0f", m_368);
    v11 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f;
    v28 = m_364;
    v39 = cos(v28 * g_78ba98_d);
    v21 = (1.0f - v39) * -*(float *)g_77ecfc * g_7084dc_f;
    v26 = g_7084dc_f * g_7084dc_f;
    v45 = m_368 * g_78baa0_f;
    v5 = v26 * 0.5f * RetF(v45 * v45);
    ((X0_isd *)&displayTextHelper)->Call("K: %.2f", v5 / v11);
    ((X0_isd *)&displayTextHelper)->Call("U: %.2f", v21 / v11);
    return ((X0_isd *)&displayTextHelper)->Call("E: %.2f", (v5 + v21) / v11);
}
