// First pass, TrapezeControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };

// globals, named after their address
extern char g_70f534_c;
extern int g_77e9ec;

// member functions of any class
struct Unk {
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_00494c10();
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00564ab0();
    int Func_00564ac0();
    int Func_00564ad0();
    int Func_00564af0(int);
    int Func_00614ae0(int);
};

int Func_005cfee0(int, const char *, int, int, const char *, double);
float Func_0069be00(int, int, int);

class EControlHandler : public Unk {
public:
    int Construct(GameApp *);
    int ControlsNeedBothHands(int);
    bool Deactivate();
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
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
    bool InSnapRange(bool *a0);
    int Detach(int);

    int m_0;
    char pad4[0x22c];
    int m_230;
    float m_234;
    float m_238;
    float m_23c;
    char pad240[0x8];
    float m_248;
    char pad24c[0x4];
    int m_250;
    char pad254[0x8];
    int m_25c;
    char pad260[0x14];
    int m_274;
    char pad278[0x8];
    int m_280;
};

class ETrapezePhysics : public Unk {
public:
    float GetSwingSpeed();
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

// ETrapezeControlHandler::InSnapRange(bool*)
bool ETrapezeControlHandler::InSnapRange(bool *a0)
{
    return false;
}
