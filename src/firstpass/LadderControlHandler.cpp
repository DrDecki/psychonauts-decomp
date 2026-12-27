// First pass, LadderControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };

// globals, named after their address
extern S12 g_78c7e4_v3;
extern char g_70d27c_c;
extern char g_7834b4_c;
extern char g_795870_c;
extern int g_77e974;
extern int g_77e97c;
extern int g_77e9ec;
extern int g_78bc20;
extern int g_795868;

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004130b0(int);
    int Func_00413150(float);
    int Func_004136d0(int, int);
    bool Func_00420920(int);
    int Func_00432a00(int, float);
    int Func_00445e40(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00529320();
    int Func_00529330();
    int Func_00529340();
    int Func_00529360(int);
    int Func_0052a760(int);
    int Func_0052a7f0(int);
    int Func_0052a870(int);
    int Func_0052a900(int);
    int Func_0052a990(int);
    int Func_0052aa20(int);
};

int Func_004135c0(int, float, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005cfee0(int, int, int, int, int);

class Class_0052a760 : public Unk {
public:
    int Func_0052a760(int a0);
};

class Class_0052a7f0 : public Unk {
public:
    int Func_0052a7f0(int a0);
};

class Class_0052a870 : public Unk {
public:
    int Func_0052a870(int a0);
};

class Class_0052a900 : public Unk {
public:
    int Func_0052a900(int a0);
};

class Class_0052a990 : public Unk {
public:
    int Func_0052a990(int a0);
};

class Class_0052aa20 : public Unk {
public:
    int Func_0052aa20(int a0);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int CheckForSplines(int, int, int);
    int CleanupReferences();
    int Construct(GameApp *);
    int ControlsNeedBothHands(int);
    bool Deactivate();
    bool InAction(int);
    int LevelInit();
    float interpToLine(int, int, float, int);
};

class EEntity : public Unk {
public:
    int PlaySoundCue(int, int, int);
};

class ELadderControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00529320();
    int Func_00529330();
    int Func_00529340();
    int Func_00529360(int a0);
    void LevelInit();
    bool Activate(void *a0);
    bool Deactivate();
    void CleanupReferences();
    unsigned char UpdateLadderInfo();
    void HC_MoveToLadder();
    int SendDetachMessage();
    unsigned char Detach(float a0);
    void Part_005293e0_1(int &a100, int &a101, unsigned char &a102, int &a103);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
    char pad234[0xc];
    float m_240;
    unsigned char m_244;
    unsigned char m_245;
    char pad246[0x52];
    float m_298;
};

class ELanguageInfo : public Unk {
public:
    int Construct();
    float GetFigmentViewerBorderPos();
};

class ELineCollision : public Unk {
public:
    int GetDistances(float, float &, float &);
    int GetSmoothedNormal(int, float, int);
    float GetT_00430620(const EHitResult &);
};

class EMeshEntity : public Unk {
public:
    bool InAction(int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// ELadderControlHandler::ELadderControlHandler(GameApp*)
int ELadderControlHandler::Construct(GameApp *gameApp)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70d27c_c;
    m_230 = 0;
    v5 = (int)this + 0x234;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x248;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x254;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v28 = (int)this + 0x260;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v26 = v28 + 12;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v39 = (int)this + 0x278;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 0x284;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    return (int)this;
}

int ELadderControlHandler::Func_00529320()
{
    return 15;
}

int ELadderControlHandler::Func_00529330()
{
    return (int)"Ladder";
}

int ELadderControlHandler::Func_00529340()
{
    return m_230;
}

int ELadderControlHandler::Func_00529360(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ELadderControlHandler::LevelInit()
void ELadderControlHandler::LevelInit()
{
    float v21;
    float v11;
    float v5;

    ((EControlHandler *)this)->LevelInit();
    m_230 = 0;
    v21 = 0.0f;
    v11 = 1.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x234) = *(S12 *)&v21;
}

inline void ELadderControlHandler::Part_005293e0_1(int &a100, int &a101, unsigned char &a102, int &a103)
{
    a100 = m_230;
    a101 = *(int *)(a100 + 28);
    if (a101 == (int)&g_7834b4_c) {
        a102 = 1;
    } else {
        if (K(0)) {
            a102 = 0;
        } else {
            a103 = *(int *)(a100 + 28);
            a102 = ((Unk *)a103)->Func_00420920((int)&g_7834b4_c);
        }
    }
}

// ELadderControlHandler::Activate(void*)
bool ELadderControlHandler::Activate(void *a0)
{
    int v59;
    int v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    m_230 = (int)a0;
    if (m_230 == 0 || (Part_005293e0_1(v26, v11, v28, v21), !v28)) {
        return false;
    }
    ((EControlHandler *)this)->Activate(a0);
    ((EControlHandler *)this)->ControlsNeedBothHands(1);
    v5 = Func_004e5d90();
    v39 = *(int *)(v5 + 16);
    *(S12 *)((int)this + 0x234) = *(S12 *)(v39 + 236);
    v45 = *(int *)(v5 + 12);
    v59 = *(int *)(m_230 + 12);
    Func_005cfee0(v59, "PlayerAttach", v45, 1, 0);
    ((EEntity *)v5)->PlaySoundCue(*(int *)(g_78bc20 + 0x840c), 1, 0);
    m_240 = 1e+10f;
    m_244 = 0;
    m_245 = 0;
    *(S12 *)((int)this + 0x248) = g_78c7e4_v3;
    return true;
}

// ELadderControlHandler::Deactivate()
bool ELadderControlHandler::Deactivate()
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    if (m_230 != 0) {
        SendDetachMessage();
        v28 = Func_004135c0((int)&v21, -4.5e+02f, v11 + 200);
        ((Unk *)(v11 + 104))->Func_004130b0(v28);
        Detach(0.3f);
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
        m_230 = 0;
    }
    v59 = v11 + 148;
    v45 = K(28) >> 5;
    v39 = 1 << (K(28) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    v91 = v11 + 148;
    v83 = K(27) >> 5;
    v70 = 1 << (K(27) & 31);
    ((int *)v91)[v83] = ~v70 & ((int *)v91)[v83];
    ((EControlHandler *)this)->ControlsNeedBothHands(0);
    return true;
}

// ELadderControlHandler::CleanupReferences()
void ELadderControlHandler::CleanupReferences()
{
    ((EControlHandler *)this)->CleanupReferences();
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}

// ELadderControlHandler::UpdateLadderInfo()
unsigned char ELadderControlHandler::UpdateLadderInfo()
{
    S8 v148;
    int v144;
    int v140;
    float v106;
    int v102;
    int v96;
    int v85;
    int v80;
    S8 v43;
    int v38;
    S12 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    unsigned char v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    int v92;
    S8 v91;
    S12 v83;
    unsigned char v70;
    unsigned char v59;
    int v45;
    float v39;
    S12 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v157 = Func_004e5d90();
    v45 = *(int *)(v157 + 16);
    v8 = TlsGetValue(g_795868);
    if (v8 != (int)&g_795870_c) {
        v19 = 0;
    }
    if (v8 != 0) {
        v24 = v8;
        goto L_529733;
    }
    v24 = (int)&g_795870_c;
    L_529733:;
    ((Unk *)&v28)->Func_00408d40(v24);
    v5 = ((EControlHandler *)this)->CheckForSplines(!((EControlHandler *)this)->InAction(g_77e97c), 0, (int)this + 0x254);
    if (v5 == 0) {
        v59 = 0;
        ((Unk *)&v28)->Func_00408db0();
        return v59;
    }
    v21 = *(int *)(v5 + 4);
    v38 = *(int *)v21;
    if (v38 != m_230) {
        v70 = 0;
        ((Unk *)&v28)->Func_00408db0();
        return v70;
    }
    v39 = ((ELineCollision *)*(int *)(v5 + 4))->GetT_00430620(*(const EHitResult *)v5);
    v26 = *(unsigned short *)(v5 + 18);
    v80 = (v26 + 1) * 12 + *(int *)(v21 + 196);
    v85 = *(int *)(*(int *)v21 + 16);
    ((Unk *)(v85 + 16))->Func_004136d0((int)&v93, v80);  // EMat4::TransformPoint
    v96 = v26 * 12 + *(int *)(v21 + 196);
    v102 = *(int *)(*(int *)v21 + 16);
    ((Unk *)(v102 + 16))->Func_004136d0((int)&v94, v96);  // EMat4::TransformPoint
    *(S12 *)&v92 = *(S12 *)&v94;
    ((Memb<36, S12> *)&v94)->Set(*(S12 *)&v93);
    *(S24 *)((int)this + 0x260) = *(S24 *)&v92;
    v11 = 0;
    *(S12 *)((int)this + 0x278) = *(S12 *)((Unk *)v21)->Func_00432a00((int)&v113, v39);
    if (((EVec3 *)((int)this + 0x278))->Dot(*(const EVec3 *)(v45 + 224)) < 0.0f) {
        ((Unk *)((int)this + 0x278))->Func_00413150(-1.0f);
        v11 = 1;
    }
    *(S12 *)((int)this + 0x284) = *(S12 *)((ELineCollision *)v21)->GetSmoothedNormal((int)&v117, v39, 0);
    ((ELineCollision *)v21)->GetDistances(v39, *(float *)((int)this + 0x294), *(float *)((int)this + 0x290));
    m_298 = v39;
    if (v11) {
        v144 = (int)this + 0x290;
        v140 = (int)this + 0x294;
        v106 = *(float *)v140;
        *(float *)v140 = *(float *)v144;
        *(float *)v144 = v106;
    }
    v153 = 1;
    ((Unk *)&v28)->Func_00408db0();
    return v153;
}

// ELadderControlHandler::HC_MoveToLadder()
void ELadderControlHandler::HC_MoveToLadder()
{
    S48 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    int v5;

    ((Unk *)((int)this + 0x284))->Func_00401e80((int)&v11, -1.0f);
    v5 = (int)this + 0x260;
    ((Unk *)(v5 + 12))->Func_00401e20((int)&v26, v5);
    v21 = ((EControlHandler *)this)->interpToLine(((Unk *)v5)->Func_00401dc0((int)&v39, ((Unk *)&v11)->Func_00401e80((int)&v28, -42.0f)), (int)&v26, 1e+03f, 1);
    if (v21 >= m_240) {
        m_244 = 1;
    }
    m_240 = v21;
}

// ELadderControlHandler::SendDetachMessage()
int ELadderControlHandler::SendDetachMessage()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = (int)"PlayerDetach";
    if (((EMeshEntity *)v11)->InAction(g_77e974)) {
        v5 = (int)"PlayerDismountTop";
    }
    v21 = *(int *)(v11 + 12);
    v26 = *(int *)(m_230 + 12);
    return Func_005cfee0(v26, v5, v21, 1, 0);
}

// ELadderControlHandler::Detach(float)
unsigned char ELadderControlHandler::Detach(float a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(float *)(v5 + 216) = 1.0f;
    if (a0 != 0.0f) {
        *(float *)(v11 + 0x10c) = a0;
    }
    SendDetachMessage();
    m_230 = 0;
    ((Unk *)v5)->Func_00445e40(27);
    ((Unk *)v5)->Func_00445e40(28);
    *(int *)(v11 + 160) = 0;
    *(S12 *)(v11 + 236) = *(S12 *)((int)this + 0x234);
    return ((GameApp *)m_18)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
}

// ELanguageInfo::ELanguageInfo()
int ELanguageInfo::Construct()
{
    return (int)this;
}

// ELanguageInfo::GetFigmentViewerBorderPos()
float ELanguageInfo::GetFigmentViewerBorderPos()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = -33.0f;
        break;
    default:
        v5 = -28.0f;
    }
    return v5;
}

int Class_0052a760::Func_0052a760(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2e+01f;
        v5 = 4.4e+02f;
        break;
    case 1:
        v11 = 5e+01f;
        v5 = 4.4e+02f;
        break;
    default:
        v11 = 7e+01f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a7f0::Func_0052a7f0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.85f;
        v5 = 0.85f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a870::Func_0052a870(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2.6e+02f;
        v5 = 4.4e+02f;
        break;
    case 1:
        v11 = 285.0f;
        v5 = 4.4e+02f;
        break;
    default:
        v11 = 2.7e+02f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a900::Func_0052a900(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.75f;
        v5 = 0.75f;
        break;
    case 1:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a990::Func_0052a990(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 4.7e+02f;
        v5 = 4.4e+02f;
        break;
    case 1:
        v11 = 445.0f;
        v5 = 4.4e+02f;
        break;
    default:
        v11 = 4.6e+02f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052aa20::Func_0052aa20(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.75f;
        v5 = 0.75f;
        break;
    case 1:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}
