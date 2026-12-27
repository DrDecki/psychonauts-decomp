// First pass, PoleControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A48 { int m[12]; };
__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A192 { int m[48]; };

// globals, named after their address
extern S12 g_78c8a8_v3;
extern char g_7933e0_c;
extern int g_77e930;
extern int g_77e9b4;
extern int g_77e9b8;
extern int g_77e9bc;
extern int g_77e9c0;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    float Func_00413310();
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00433e50(int, int);
    int Func_00445e40(int);
    int Func_0046cbb0(int);
    int Func_00494c10();
    int Func_004e5d90();
    int Func_00543930(int);
    int Func_00543ba0(int);
    int Func_005f25c0(int, float);
    int Func_00692bb0(int);
};

int Func_004135c0(int, float, int);
int Func_005438a0(int, int, int, float);
int Func_0069bfc0(int, int, int);

class ECollide : public Unk {
public:
    int InitFor(EEntity *, const EMat4 *);
};

class ECollisionManager : public Unk {
public:
    unsigned char CheckCollision(ECollide &);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int CleanupReferences();
    int ControlsNeedBothHands(int);
    bool Deactivate();
    int Detach_IgnoreEntity(EEntity *, float);
    int GetCurrentAnim(int);
    static bool InActions(int, int, int, int);
    int LevelInit();
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
    int TransformApplyVelocity(const EVec3 &);
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsPosition(int, int);
    unsigned char SetAbsRotation_0046f400(int, int);
};

class EPoleControlHandler : public Unk {
public:
    void LevelInit();
    void CleanupReferences();
    bool Activate(void *a0);
    bool Deactivate();
    unsigned char OrientToPole();
    int Func_00543930(int a0);
    unsigned char MoveAwayFromThePole(float a0);
    unsigned char detach(float a0);
    void HandleTransition(int a0);

    char pad0[0x120];
    int m_120;
    char pad124[0x10c];
    int m_230;
    char pad234[0xc];
    int m_240;
    unsigned char m_244;
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int, int);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EPoleControlHandler::LevelInit()
void EPoleControlHandler::LevelInit()
{
    ((EControlHandler *)this)->LevelInit();
    m_230 = 0;
}

// EPoleControlHandler::CleanupReferences()
void EPoleControlHandler::CleanupReferences()
{
    ((EControlHandler *)this)->CleanupReferences();
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}

// EPoleControlHandler::Activate(void*)
bool EPoleControlHandler::Activate(void *a0)
{
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    A192 v70;
    int v59;
    S12 v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    v5 = Func_004e5d90();
    v11 = *(int *)(*(int *)(v5 + 16) + 160);
    m_230 = v11;
    v21 = *(int *)(g_78bc20 + 0x8188);
    if (m_230 == v21) {
        return false;
    }
    v26 = Func_004e5d90();
    v28 = *(int *)(v26 + 16);
    *(S64 *)&v39 = *(S64 *)(v28 + 16);
    v59 = Func_00543930((int)&v45);
    (*(float *)((int)&v39 + 48)) = *(float *)v59;
    *(float *)((int)((int)&v39 + 48) + 4) = *(float *)(v59 + 4);
    *(float *)((int)((int)&v39 + 48) + 8) = *(float *)(v59 + 8);
    ((Unk *)&v70)->Func_004156d0(0);
    ((ECollide *)&v70)->InitFor((EEntity *)(Func_004e5d90()), (const EMat4 *)&v39);
    ((Unk *)&v70)->Func_0046cbb0((int)((int)&v39 + 48));
    (*(int *)((int)&v70 + 56)) = (*(int *)((int)&v70 + 56)) | 8;
    *(int *)((int)&v70 + 4) = m_230;
    v83 = *(int *)(v28 + 88);
    v91 = ((ECollisionManager *)v83)->CheckCollision(*(ECollide *)&v70);
    if (v91) {
        return false;
    }
    ((EControlHandler *)this)->Activate(a0);
    ((EControlHandler *)this)->ControlsNeedBothHands(1);
    ((Unk *)Func_004e5d90())->Func_00445e40(20);
    ((Unk *)Func_004e5d90())->Func_00445e40(14);
    v92 = Func_004e5d90();
    v93 = *(int *)(v92 + 16);
    v94 = m_230;
    *(int *)(v93 + 252) = v94;
    *(float *)(v93 + 0x100) = -1.0f;
    ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9bc, 0, 1, 0);
    *(S12 *)((int)this + 0x234) = g_78c8a8_v3;
    m_240 = 0;
    m_120 = -1;
    ((Bits8<0, 1> *)&m_244)->v = 0;
    ((Bits8<1, 1> *)&m_244)->v = 1;
    ((Bits8<2, 1> *)&m_244)->v = 0;
    return true;
}

// EPoleControlHandler::Deactivate()
bool EPoleControlHandler::Deactivate()
{
    ((EControlHandler *)this)->Deactivate();
    ((EControlHandler *)this)->ControlsNeedBothHands(0);
    Func_00543ba0(-1);  // EPoleControlHandler::HandleTransition(int)
    if (!((Bits8<0, 1> *)&m_244)->v) {
        detach(1.0f);
    }
    m_230 = 0;
    return true;
}

// EPoleControlHandler::OrientToPole()
unsigned char EPoleControlHandler::OrientToPole()
{
    A64 v83;
    A64 v70;
    S16 v59;
    A64 v45;
    S16 v39;
    float v28;
    float v26;
    S16 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(int *)((int)&v21 + 12) = *(int *)(m_230 + 16);
    *(S12 *)&v21 = *(S12 *)(*(int *)((int)&v21 + 12) + 224);
    if (((EVec3 *)&v21)->Dot(*(const EVec3 *)(v11 + 224)) < 0.0f) {
        v26 = -(*(float *)&v21);
        v28 = -*(float *)((int)&v21 + 4);
        *(float *)((int)&v39 + 12) = -*(float *)((int)&v21 + 8);
        (*(float *)&v39) = v26;
        *(float *)((int)&v39 + 4) = v28;
        *(float *)((int)&v39 + 8) = *(float *)((int)&v39 + 12);
        *(S12 *)&v21 = *(S12 *)&v39;
    }
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    ((Unk *)&v45)->Func_00692bb0(Func_0069bfc0((int)&v59, v11 + 224, (int)&v21));
    ((EMat4 *)(v11 + 16))->GetRotation((int)&v70);
    ((Unk *)&v45)->Func_00433e50((int)&v83, (int)&v70);
    return ((EPhysics *)v11)->SetAbsRotation_0046f400((int)&v83, 0);
}

int Func_005438a0(int a0, int a1, int a2, float a3)
{
    float v45;
    S12 v39;
    float v28;
    float v26;
    S40 v21;
    S12 v11;
    float v5;

    ((Unk *)a1)->Func_00401dc0((int)&v11, a2);
    v5 = ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    v26 = ((Unk *)a1)->Func_004134e0();  // EVec3::Length
    if (v26 > a3) {
        v28 = v26;
    } else {
        v28 = a3;
    }
    if (v5 < v28) {
        v45 = v5;
    } else {
        v45 = v28;
    }
    v5 = v45;
    ((Unk *)&v11)->Func_00401e80(a0, v5);
    return a0;
}

int EPoleControlHandler::Func_00543930(int a0)
{
    S24 v91;
    float v83;
    int v70;
    S12 v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    S12 v5;

    v45 = Func_004e5d90();
    v21 = *(int *)(v45 + 16);
    v11 = *(int *)(m_230 + 16);
    *(S12 *)&v5 = *(S12 *)(v11 + 64);
    *(S12 *)&v26 = *(S12 *)(v21 + 64);
    v70 = ((Unk *)&v26)->Func_00401e20((int)&v28, (int)&v5);
    ((Unk *)&v5)->Func_00401dc0(a0, Func_004135c0((int)&v39, (v83 = ((EVec3 *)v70)->Dot(*(const EVec3 *)(v11 + 224))), v11 + 224));
    return a0;
}

// EPoleControlHandler::MoveAwayFromThePole(float)
unsigned char EPoleControlHandler::MoveAwayFromThePole(float a0)
{
    S24 v94;
    S12 v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v26 = *(int *)(v11 + 16);
    v5 = ((EControlHandler *)this)->GetCurrentAnim(0);
    v21 = v26 + 16;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = a0;
    ((Unk *)v5)->Func_00494c10();
    *(S12 *)(v5 + 20) = *(S12 *)&v45;
    ((Bits8<1, 1> *)&*(unsigned char *)(v5 + 15))->v = 1;
    v91 = 0.0f;
    v83 = 0.0f;
    v70 = a0;
    ((Unk *)v21)->Func_004137f0((int)&v92, (int)&v91);
    *(S12 *)&v59 = *(S12 *)(v26 + 64);
    return ((EPhysics *)v26)->SetAbsPosition(((Unk *)&v59)->Func_00401e20((int)&v93, (int)&v92), 1);
}

// EPoleControlHandler::detach(float)
unsigned char EPoleControlHandler::detach(float a0)
{
    S32 v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((Unk *)v5)->Func_005f25c0(m_230, a0);
    ((EControlHandler *)this)->Detach_IgnoreEntity((EEntity *)(m_230), 0.0f);
    if (!EControlHandler::InActions((int)this, g_77e9b4, g_77e930, 0)) {
        v28 = 0.0f;
        v26 = 0.0f;
        v21 = -4e+02f;
        ((EMeshEntity *)v5)->TransformApplyVelocity(*(const EVec3 *)&v28);
    }
    ((Unk *)v5)->Func_00445e40(29);
    ((Unk *)v5)->Func_00445e40(30);
    *(int *)(v11 + 160) = 0;
    ((Bits8<0, 1> *)&m_244)->v = 1;
    return ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
}

// EPoleControlHandler::HandleTransition(int)
void EPoleControlHandler::HandleTransition(int a0)
{
    int v21;
    int v11;
    int v5;

    if (a0 == m_120) {
        return;
    }
    m_120 = a0;
    v11 = 0;
    if (a0 == g_77e9c0) {
        v11 = 1;
    } else {
        if (a0 == g_77e9b8) {
            v11 = -1;
        }
    }
    v21 = Func_004e5d90();
    v5 = *(int *)(v21 + 12);
    EScriptObject::CallMethodf(v5, "onEnablePoleFX", "ie", v11, m_230);
}
