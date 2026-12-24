// First pass, CantileverControlHandler.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S32 { int m[8]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_708504_c;
extern char g_7933e0_c;
extern double g_703698_d;
extern double g_78ba98_d;
extern float g_7084dc_f;
extern float g_78ba8c_f;
extern float g_78baa0_f;
extern int g_77ecfc;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_isd {
    virtual int __cdecl Call(const char *, double);
};

// member functions of any class
struct Unk {
    int Func_00445e40(int);
    int Func_00466d50();
    int Func_00494c10();
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int);
    int Func_004d78a0();
    bool Func_004da2e0(int);
    int Func_004da990(int);
    int Func_004e5d70();
    int Func_004e5d90();
};

int Func_004d9aa0(int, int);
int Func_005cfee0(int, const char *, int, int, int);

class Class_004d78a0 : public Unk {
public:
    int Func_004d78a0();

    char pad0[0x280];
    int m_280;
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
    int DrawDebug(DisplayTextHelper &displayTextHelper);
    bool UpdateCantileverInfo(const EHitResult *);
    int setAnimState(float, int, float);

    int m_0;
    char pad4[0x27c];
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
