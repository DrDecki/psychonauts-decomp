// First pass, ProfileControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S104 { int m[26]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };
struct S504 { int m[126]; };

// globals, named after their address
extern char g_70e274_c;
extern char g_7915fc_c;
extern int g_78bc20;
extern unsigned char g_7808a1_b;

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
struct V14_i {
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
    virtual void v13();
    virtual int Call();
};
struct V14_ii {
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
    virtual void v13();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    float Func_004134e0();
    int Func_00418a90(int, int);
    int Func_00418b70(int, float);
    int Func_004d4ab0(int);
    int Func_004d4c90(int);
    int Func_004e5d70();
    int Func_004ea720();
    int Func_004ffa40(const char *, int);
    int Func_005061a0(float);
    int Func_00507370(int);
    float Func_0052aab0();
    int Func_00543e40();
    int Func_00543e50();
    int Func_00543e60(int);
    int Func_00546760();
    int Func_00546800();
    int Func_00546870();
    int Func_00546df0(const char *, int);
    int Func_00546ef0();
    void Func_005470c0(int);
    int Func_005daac0(int, int, int, float, int, int, int, int, int, int);
};

int Func_00546b10();
int Func_005cfee0(int, int, int, int, const char *, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_004d4ab0 : public Unk {
public:
    void Func_005470c0(int a0);
};

class Class_00546ef0 : public Unk {
public:
    int Func_00546ef0();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class ECamera : public Unk {
public:
    int SetScriptCameraPath(unsigned int, const EMat4 *);
};

class ECameraPath : public Unk {
public:
    int Construct();
    int InitAndSubdivide(ECameraWaypoint *, int, float, float, float);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
    static bool PauseControls(int, int);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EInGamePage : public Unk {
public:
    int ClearJournalData();
    int SetForceJournal(int);
};

class EKeyboardUI : public Unk {
public:
    int Activate();
    int Construct();
    int Destruct();
    int DisplayKeyboard();
    int Handle_Controls(Input &);
    int InitDisplayText(const char *);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ELoadSaveGame : public Unk {
public:
    int DeleteProfile(int);
    int HasSpaceToCreateProfile();
    int SetCurrentProfile(int);
    int ShowHardDriveErrorProfile(int);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int GetMsgBoxResult(unsigned int, char *);
};

class EProfileControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00543e40();
    int Func_00543e50();
    int Func_00543e60(int a0);
    void Startup();
    int Destruct();
    bool Activate(void *a0);
    bool InitCamWaypoint(int a0, float a1);
    unsigned char IsCamWaypointDone();
    void keyboardHandler(Input &input);
    void updateTitleText(const char *str);
    void SetReadyForInput(bool a0);
    void DisplayInfo();
    int ItemSelected();
    void HandleControls_Internal(Input &input);
    void DeleteProfile(const char *str);
    void CheckForDeleteProfileconfirmation();
    void CheckForOverwriteProfileconfirmation();
    void CheckForCorruptMessage();
    void cabinSelectControlHandler(Input &input);
    int InitProfileCreation();
    static bool ProfileErrorCallback();
    void cabinCreateControlHandler(Input &input);
    bool Deactivate();
    void detach(int a0);
    void sendBunkhouseMessage_00546df0(const char *str, int a1);
    void sendBunkhouseMessage_00546e40(const char *str, const char *str2);
    int DeleteProfile(int);
    int cabinCreateControlHandler(int);
    int cabinSelectControlHandler(int);
    int keyboardHandler(int);
    int updateTitleText(int);

    int m_0;
    char pad4[0x18];
    unsigned char m_1c;
    char pad1d[0x213];
    unsigned char m_230;
    unsigned char m_231;
    char pad232[0x2];
    int m_234;
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    int m_240;
    char pad244[0x108];
    S8 m_34c;
    char pad354[0x154];
    int m_4a8;
    int m_4ac;
    char pad4b0[0x18];
    float m_4c8;
    char pad4cc[0x20];
    float m_4ec;
    char pad4f0[0x10a];
    unsigned char m_5fa;
    char pad5fb[0x1];
    float m_5fc;
    float m_600;
    float m_604;
    int m_608;
    float m_60c;
    float m_610;
    unsigned char m_614;
    char pad615[0x3];
    int m_618;
    int m_61c;
    int m_620;
    float m_624;
    char pad628[0xc];
    float m_634;
    float m_638;
    float m_63c;
    unsigned char m_640;
    unsigned char m_641;
    unsigned char m_642;
    unsigned char m_643;
    int m_644;
    unsigned char m_648;
    unsigned char m_649;
    char pad64a[0x2];
    int m_64c;
    float m_650;
    int m_654;
    float m_658;
    float m_65c;
    unsigned char m_660;
    unsigned char m_661;
};

class EQuat : public Unk {
public:
    int ToEuler(int);
};

class EScriptObject : public Unk {
public:
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class EUIMenu : public Unk {
public:
    int FindMenu(const char *);
    int ToggleInGameMenu();
};

class EUserInterfaceManager : public Unk {
public:
    int SaveProfile(int, const char *);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int LookupLocalizedString(const char *);
    int ReturnToStartMenu();
    int SetCameraType_004fa400(ECamera *, CAMERATYPE);
};

// EProfileControlHandler::EProfileControlHandler(GameApp*)
int EProfileControlHandler::Construct(GameApp *gameApp)
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70e274_c;
    ((EKeyboardUI *)((int)this + 0x244))->Construct();
    v21 = 2;
    v11 = (int)this + 0x4b0;
    while ((v21 = v21 - 1) >= 0) {
        *(float *)(v11 + 8) = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        *(float *)v11 = 0.0f;
        v5 = v11 + 12;
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v11 = v11 + 36;
    }
    v26 = (int)this + 0x628;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_23c = 0;
    m_4ac = 0;
    m_61c = 0;
    m_644 = 0;
    m_240 = 0;
    m_5fc = 0.3f;
    m_4a8 = 0;
    m_600 = 0.0f;
    m_604 = 0.0f;
    m_634 = 0.0f;
    m_608 = 0;
    m_60c = 0.0f;
    m_614 = 0;
    m_640 = 1;
    m_638 = -1.0f;
    m_230 = 0;
    m_231 = 0;
    m_63c = 5e+02f;
    m_649 = 0;
    m_64c = 0;
    m_234 = -1;
    m_650 = 0.0f;
    m_654 = 0;
    m_660 = 0;
    m_661 = 0;
    m_658 = 0.0f;
    m_643 = 0;
    m_642 = 0;
    m_238 = 0;
    return (int)this;
}

int EProfileControlHandler::Func_00543e40()
{
    return 12;
}

int EProfileControlHandler::Func_00543e50()
{
    return (int)"profiles";
}

int EProfileControlHandler::Func_00543e60(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EProfileControlHandler::Startup()
void EProfileControlHandler::Startup()
{
    int v5;

    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_608 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    m_60c = 0.0f;
}

// EProfileControlHandler::~EProfileControlHandler()
int EProfileControlHandler::Destruct()
{
    m_0 = (int)&g_70e274_c;
    ((EKeyboardUI *)((int)this + 0x244))->Destruct();
    return Func_004e5d70();
}

// EProfileControlHandler::Activate(void*)
bool EProfileControlHandler::Activate(void *a0)
{
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    int v93;
    float v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((EControlHandler *)this)->Activate(a0);
    m_5fc = 0.3f;
    m_4ac = 0;
    m_618 = 0;
    m_642 = 0;
    m_649 = 0;
    m_600 = 0.0f;
    m_661 = 0;
    v93 = *(int *)(g_78bc20 + 0x818c);
    m_650 = 0.0f;
    m_654 = 0;
    m_60c = 5e+02f;
    m_65c = 3e+02f;
    m_658 = 0.0f;
    m_643 = 0;
    m_642 = 0;
    v5 = 1;
    ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)v5);
    v28 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v59 = -7527.0f;
    v45 = 4991.0f;
    v39 = -1.283e+04f;
    v26 = -11.0f;
    v21 = 108.0f;
    v11 = 0.0f;
    m_61c = 0;
    m_644 = 0;
    m_610 = 0.0f;
    m_23c = 0;
    v92 = 1.7e+02f;
    v91 = 1.5e+02f;
    v113 = *(int *)&v92;
    v94 = *(int *)&v91;
    m_34c = *(S8 *)&v113;
    m_624 = 0.0f;
    m_634 = 1.0f;
    m_640 = 1;
    m_638 = -1.0f;
    m_231 = 0;
    m_230 = 0;
    m_63c = 5e+02f;
    m_648 = 1;
    m_620 = 0;
    if (m_240 == 0) {
        v70 = 0;
        for (; v70 < 3; v70 = v70 + 1) {
            v83 = AtN<5924>(*(int *)(g_78bc20 + 0x8c80) + 20, v70);
            if (v83 != 0) {
                v117 = *(unsigned char *)(v83 + 0x16f8);
                if (!v117) {
                    m_620 = v70;
                    break;
                }
            }
        }
    } else {
        v153 = *(int *)(*(int *)(g_78bc20 + 0x8c80) + 0x46a4);
        m_620 = v153;
    }
    m_660 = 1;
    m_238 = 0;
    return true;
}

// EProfileControlHandler::InitCamWaypoint(int, float)
bool EProfileControlHandler::InitCamWaypoint(int a0, float a1)
{
    S48 v236;
    int v232;
    int v227;
    int v223;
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
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S16 v117;
    int v113;
    S8 v94;
    int v93;
    float v92;
    S12 v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    v198 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    *(S12 *)&v113 = *(S12 *)(v198 + 8);
    *(S12 *)((int)this + 0x628) = *(S12 *)&v113;
    v93 = 2;
    v59 = a1;
    v28 = a1 / 2.0f;
    v83 = a1 / 2.0f;
    if (a0 > 0) {
        if (m_61c >= 2) {
            return false;
        }
        m_61c = m_61c + 1;
    }
    if (a0 < 0) {
        if (m_61c == 0) {
            return false;
        }
        m_61c = m_61c - 1;
    }
    m_640 = 1;
    v223 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    *(S12 *)&v21 = *(S12 *)(v223 + 8);
    v232 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v227 = v232 + 32;
    (*(float *)&v117) = *(float *)v227;
    *(float *)((char *)&v117 + 4) = *(float *)(v227 + 4);
    *(float *)((char *)&v117 + 8) = *(float *)(v227 + 8);
    *(float *)((char *)&v117 + 12) = *(float *)(v227 + 12);
    ((EQuat *)&v117)->ToEuler((int)&v26);
    v5 = 1;
    ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)v5);
    Func_006ed06e((int)this + 0x4b0, 0, v93 * 36);  // msvcr90.dll!memset
    m_4c8 = 9e+01f;
    *(S12 *)((int)this + 0x4b0) = *(S12 *)&v21;
    *(S12 *)((int)this + 0x4bc) = *(S12 *)&v26;
    m_4ec = 9e+01f;
    switch (m_61c) {
    case 0:
        v8 = -7527.0f;
        v157 = 4991.0f;
        v153 = -1.283e+04f;
        *(S12 *)((int)this + 0x4d4) = *(S12 *)&v8;
        v34 = -11.0f;
        v24 = 108.0f;
        v19 = 0.0f;
        *(S12 *)((int)this + 0x4e0) = *(S12 *)&v34;
        break;
    case 1:
        v80 = -7367.0f;
        v43 = 5036.0f;
        v38 = -13146.0f;
        *(S12 *)((int)this + 0x4d4) = *(S12 *)&v80;
        v102 = -19.0f;
        v96 = 3e+01f;
        v85 = 0.0f;
        *(S12 *)((int)this + 0x4e0) = *(S12 *)&v102;
        break;
    case 2:
        v144 = -7523.0f;
        v140 = 4997.0f;
        v106 = -13174.0f;
        *(S12 *)((int)this + 0x4d4) = *(S12 *)&v144;
        v194 = -17.0f;
        v190 = -82.0f;
        v148 = 0.0f;
        *(S12 *)((int)this + 0x4e0) = *(S12 *)&v194;
    }
    ((Unk *)((int)this + 0x4d4))->Func_00401e20((int)&v91, (int)this + 0x628);
    ((Unk *)((int)this + 0x4d4))->Func_00401e20((int)&v45, (int)&v21);
    v92 = (double)((Unk *)&v91)->Func_004134e0() - ((Unk *)&v45)->Func_004134e0();  // EVec3::Length
    v70 = ((Unk *)&v91)->Func_004134e0();  // EVec3::Length
    v39 = 1.0f - v92 / v70;
    *(S12 *)((int)this + 0x628) = *(S12 *)((int)this + 0x4d4);
    if (m_4a8 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_005470c0(m_4ac);
    }
    m_4ac = 0;
    m_4ac = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_00546ef0();
    if (m_4ac == 0) {
        return false;
    }
    v11 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    m_4a8 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_4ac);
    *(unsigned char *)(m_4a8 + 36) = 0;
    m_634 = v59 * v39;
    ((ECameraPath *)m_4a8)->InitAndSubdivide((ECameraWaypoint *)((int)this + 0x4b0), v93, m_634, (float)(v28 * v39), (float)(v83 * v39));
    ((ECamera *)v11)->SetScriptCameraPath(m_4ac, 0);
    m_230 = 0;
    m_231 = 0;
    return true;
}

// EProfileControlHandler::IsCamWaypointDone()
unsigned char EProfileControlHandler::IsCamWaypointDone()
{
    float v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    v11 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v21 = *(float *)(v11 + 0x538);
    if (v21 >= m_624) {
        v5 = 1;
    }
    return v5;
}

// EProfileControlHandler::keyboardHandler(Input&)
void EProfileControlHandler::keyboardHandler(Input &input)
{
    int v5;

    ((EKeyboardUI *)((int)this + 0x244))->DisplayKeyboard();
    v5 = ((EKeyboardUI *)((int)this + 0x244))->Handle_Controls(input);
    if (m_638 != -1.0f) {
        m_638 = m_638 - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
        if (m_638 <= 0.0f) {
            m_638 = 0.0f;
        }
    }
    switch (v5) {
    case 1:
        Func_00546df0("KeyboardPress", 0);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
        m_638 = 5e+02f;
        return;
    case 0:
        if (m_638 == 0.0f) {
            Func_00546df0("KeyboardRelease", 0);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
            m_638 = -1.0f;
        }
        return;
    case 2:
        ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->SaveProfile(m_61c, (const char *)((int)this + 0x244));
        m_23c = 3;
        m_231 = 0;
        return;
    case 3:
        m_23c = 0;
        m_600 = 0.3f;
        m_65c = 0.0f;
        m_660 = 1;
        Func_00546df0("KeyboardCancel", 0);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
    }
}

// EProfileControlHandler::updateTitleText(char const*)
void EProfileControlHandler::updateTitleText(const char *str)
{
    int v232;
    int v227;
    int v223;
    float v198;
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
    int v38;
    int v34;
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v19 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v39 = *(int *)(v19 + 8);
    m_650 = m_650 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v113 = 0.95f;
    v28 = 6.0f;
    v153 = 3e+02f;
    v11 = 6e+02f;
    v92 = 9e+02f;
    v26 = 1.0f;
    if (m_654 == 0) {
    } else {
        if (m_654 == 1) {
            v113 = 6.0f;
            v28 = 0.95f;
            v92 = 3e+02f;
            v153 = 9e+02f;
        }
    }
    v117 = m_650 / v153;
    v5 = m_650 / v11;
    v45 = m_650 / v92;
    if (m_654 == 1) {
        if (!m_661 && v117 >= 1.0f && m_654 == 1) {
            v24 = *(int *)(g_78bc20 + 0x8c80) + m_61c * 0x1724 + 20;
            v34 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
            ((EInGamePage *)v34)->ClearJournalData();
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->SetCurrentProfile(m_61c);
            v223 = *(int *)(v24 + 4);
            if (v223 <= 0) {
                ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\Cakc.plb", 0);
            } else {
                v38 = 0;
                v227 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                ((EInGamePage *)v227)->SetForceJournal(1);
                ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ToggleInGameMenu();
                v38 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("LoadGameMenu");
                *(unsigned char *)(v34 + 0x204) = 1;
                if (K(1)) {
                    ((V14_i *)v38)->Call();
                }
                *(int *)(v34 + 0x100) = v38;
                v232 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(v232 + 0x130), 0, 0);
                *(unsigned char *)(v38 + 0x130) = 1;
                m_650 = 0.0f;
            }
            m_654 = 0;
        }
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            v45 = 1.0f;
        }
        if (v117 > 1.0f) {
            m_650 = 1.5e+03f;
            v117 = 1.0f;
            m_661 = 0;
        }
    } else {
        if (v117 > 1.0f) {
            v117 = 1.0f;
        }
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            m_650 = 1.5e+03f;
            v45 = 1.0f;
        }
    }
    v91 = 0.0f;
    if (m_654 == 1) {
        v91 = 1.0f;
    }
    v26 = m_654 == 1 ? 1.0f - v117 : v117;
    if (m_240 != 1) {
        v26 = m_658;
    }
    v70 = 0.95f;
    v8 = v70;
    v157 = v70;
    v94 = 8e+01f;
    v93 = (float)(unsigned int)((EFont *)v39)->TextLength(str);
    v21 = 0;
    v83 = 0;
    v59 = ((EFont *)v39)->GetStringHeight(str, *(int *)&v21, *(int *)&v83);
    v96 = 0.49411765f;
    v85 = 0.6862745f;
    v80 = 0.0f;
    v43 = v26;
    ((EFont *)v39)->DisplayText2((float)(3.2e+02f - v93 * v70 / 2.0f), (float)(v59 * v70 / 2.0f + v94), (int)str, 0, (int)&v96, 0, (int)&v8, 2, 0.0f, 0, 0, 0.0f, 0);
    v144 = 0.21568628f;
    v140 = 0.32156864f;
    v106 = 0.0f;
    v102 = v26;
    ((EFont *)v39)->DisplayText2((float)(323.0f - v93 * v70 / 2.0f), (float)(v94 + 3.0f + v59 * v70 / 2.0f), (int)str, 0, (int)&v144, 0, (int)&v8, 1, 0.0f, 0, 0, 0.0f, 0);
    v198 = 0.003921569f;
    v194 = 0.2627451f;
    v190 = 0.015686275f;
    v148 = v26;
    ((EFont *)v39)->DisplayText2((float)(326.0f - v93 * v70 / 2.0f), (float)(v94 + 6.0f + v59 * v70 / 2.0f), (int)str, 0, (int)&v198, 0, (int)&v8, 0, 0.0f, 0, 0, 0.0f, 0);
}

// EProfileControlHandler::SetReadyForInput(bool)
void EProfileControlHandler::SetReadyForInput(bool a0)
{
    if (a0 && m_658 >= 1.0f) {
        m_63c = 0.0f;
    }
    m_231 = a0;
    m_644 = m_61c;
}

// EProfileControlHandler::DisplayInfo()
void EProfileControlHandler::DisplayInfo()
{
    S56 v118;
    float v114;
    float v110;
    float v67;
    float v58;
    float v56;
    int v54;
    unsigned char v48;
    int v46;
    unsigned char v209;
    int v205;
    float v201;
    float v176;
    unsigned char v172;
    float v167;
    float v163;
    unsigned char v127;
    unsigned char v123;
    int v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    S16 v198;
    S16 v194;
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
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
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
    float v208;
    float v204;
    float v200;
    float v179;
    float v175;
    float v171;
    float v168;
    float v164;
    float v160;
    float v126;
    float v122;
    float v82;
    float v78;
    float v71;
    float v68;
    float v51;
    float v30;
    float v29;
    float v219;
    float v215;
    float v211;
    float v188;
    float v184;
    int v180;
    int v138;
    int v134;
    int v130;
    S256 v89;
    S256 v65;
    int v60;
    float v37;
    S256 v32;
    S256 v20;
    S256 v9;
    float v237;
    int v233;
    float v226;
    float v222;
    float v197;
    float v193;
    S16 v149;
    float v145;
    float v141;
    float v109;
    float v105;
    S248 v101;
    int v84;
    unsigned char v81;
    unsigned char v79;
    S12 v76;
    float v57;
    S16 v49;
    float v17;
    float v13;
    float v158;
    float v154;
    float v150;
    float v116;
    int v112;
    int v42;
    float v40;
    unsigned char v10;
    int v4;
    float v2;

    if (!m_1c) {
        return;
    }
    v88 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v88 != 0)) {
        return;
    }
    if (m_648) {
        m_61c = m_620;
        Func_00546df0("BunkhouseIntro", m_61c + 1);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
        m_648 = 0;
        return;
    }
    v42 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v4 = *(int *)(v42 + 8);
    m_63c = m_63c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    m_65c = m_65c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v40 = m_65c / 3e+02f;
    if (v40 > 1.0f) {
        v40 = 1.0f;
    }
    v10 = IsCamWaypointDone();
    v2 = m_63c / 5e+02f;
    if (v2 >= 1.0f) {
        v2 = 1.0f;
    }
    m_658 = m_660 ? v40 : 1.0f - v40;
    v145 = 1.0f;
    v141 = 1.0f;
    v109 = 1.0f;
    v105 = 0.0f;
    v13 = v2;
    if (m_231) {
        v105 = v13;
    } else {
        v105 = 1.0f - v13;
    }
    if (m_658 < 1.0f) {
        v105 = m_658;
    }
    v112 = AtN<5924>(*(int *)(g_78bc20 + 0x8c80) + 20, m_644);
    if (m_240 == 0 && m_231) {
        v123 = *(unsigned char *)(v112 + 0x16f8);
        if (!v123) {
            v127 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
            if (!v127) {
                (int)strncpy((char *)((int)this + 0x4fc), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ004TO/"), 255);
                m_5fa = 0;
            } else {
                (int)strncpy((char *)(int)&v9, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 255);
                *(char *)((char *)&v9 + 254) = 0;
                _snprintf((char *)((int)this + 0x4fc), 255, "%s\n%s", ((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ004TO/"), (int)&v9, 255);
                m_5fa = 0;
            }
            v237 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052aab0();
            v188 = 0.9f;
            v184 = 0.9f;
            v163 = v105;
            v29 = 0.7294118f;
            v219 = 0.7490196f;
            v215 = 0.043137256f;
            v211 = v163;
            v51 = 2.3e+02f;
            v30 = 405.0f;
            ((Unk *)(g_78bc20 + 0x95a0))->Func_005daac0(*(int *)(g_78bc20 + 0x83ac), (int)&v51, (int)this + 0x4fc, v237, (int)&v29, (int)&v188, 0, 0, 1, (int)this + 0x234);
        } else {
            (int)strncpy((char *)(int)&v32, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ005TO/"), 255);
            *(char *)((char *)&v32 + 254) = 0;
            (int)strncpy((char *)(int)&v20, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 255);
            *(char *)((char *)&v20 + 254) = 0;
            _snprintf((char *)((int)this + 0x4fc), 255, "%s\n%s", (int)&v32, (int)&v20);
            m_5fa = 0;
            v71 = 0.9f;
            v68 = 0.9f;
            v167 = v105;
            v126 = 0.7294118f;
            v122 = 0.7490196f;
            v82 = 0.043137256f;
            v78 = v167;
            v164 = 2e+02f;
            v160 = 3.8e+02f;
            ((Unk *)(g_78bc20 + 0x95a0))->Func_005daac0(*(int *)(g_78bc20 + 0x83ac), (int)&v164, (int)this + 0x4fc, 2.9e+02f, (int)&v126, (int)&v71, 0, 0, 1, (int)this + 0x234);
        }
    } else {
        if (m_240 == 1 && m_231) {
            v172 = *(unsigned char *)(v112 + 0x16f8);
            if (v172) {
                (int)strncpy((char *)(int)&v89, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ004TO/"), 255);
                *(char *)((char *)&v89 + 254) = 0;
                (int)strncpy((char *)(int)&v65, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 255);
                *(char *)((char *)&v65 + 254) = 0;
                _snprintf((char *)((int)this + 0x4fc), 255, "%s\n%s", (int)&v89, (int)&v65);
                m_5fa = 0;
                v37 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052aab0();
                v171 = 0.9f;
                v168 = 0.9f;
                v176 = v105;
                v204 = 0.7294118f;
                v200 = 0.7490196f;
                v179 = 0.043137256f;
                v175 = v176;
                v5 = 2.1e+02f;
                v208 = 3.8e+02f;
                ((Unk *)(g_78bc20 + 0x95a0))->Func_005daac0(*(int *)(g_78bc20 + 0x83ac), (int)&v5, (int)this + 0x4fc, v37, (int)&v204, (int)&v171, 0, 0, 1, (int)this + 0x234);
            } else {
                v21 = 0.9f;
                v11 = 0.9f;
                v201 = v105;
                v45 = 0.7294118f;
                v39 = 0.7490196f;
                v28 = 0.043137256f;
                v26 = v201;
                v70 = 278.0f;
                v59 = 405.0f;
                v205 = g_78bc20 + 0x95a0;
                ((Unk *)v205)->Func_005daac0(*(int *)(g_78bc20 + 0x83ac), (int)&v70, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 2.5e+02f, (int)&v45, (int)&v21, 0, 0, 1, (int)this + 0x234);
            }
        }
    }
    if (m_240 == 1) {
        v130 = ((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ001TO/");
        updateTitleText(v130);
        v209 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
        if (!v209) {
            v46 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
            *(unsigned char *)(v46 + 0x132) = 1;
            ((GameApp *)g_78bc20)->ReturnToStartMenu();
        }
    } else {
        v134 = ((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ000TO/");
        updateTitleText(v134);
    }
    v233 = 0;
    v48 = *(unsigned char *)(v112 + 0x16f8);
    if (v48) {
        if (*(unsigned char *)(v112 + 8)) {
            _snprintf((char *)(int)&v101, 255, "%s", ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD563TO/"));
        } else {
            (int)strncpy((char *)(int)&v101, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ002TO/"), 255);
            v81 = 0;
            v54 = *(int *)(v112 + 0x16f4);
            v233 = v54;
        }
    } else {
        v138 = ((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ003TO/");
        (int)strncpy((char *)(int)&v101, (const char *)v138, 255);
        v81 = 0;
    }
    v91 = 1.0f;
    v83 = 1.0f;
    v56 = v105;
    v113 = 0.20784314f;
    v94 = 0.8235294f;
    v93 = 0.14117648f;
    v92 = v56;
    ((EFont *)v4)->DisplayText2(3.2e+02f, 2.4e+02f, (int)&v101, 8, (int)&v113, 0, (int)&v91, 1, 0.0f, 0, 0, 0.0f, 0);
    v153 = 1.0f;
    v117 = 1.0f;
    v58 = v105;
    v24 = 0.2901961f;
    v19 = 0.4117647f;
    v8 = 0.0f;
    v157 = v58;
    ((EFont *)v4)->DisplayText2(323.0f, 242.0f, (int)&v101, 8, (int)&v24, 0, (int)&v153, 0, 0.0f, 0, 0, 0.0f, 0);
    if (v233 != 0) {
        v38 = 1.2f;
        v34 = 1.2f;
        v67 = v105;
        v96 = 1.0f;
        v85 = 1.0f;
        v80 = 1.0f;
        v43 = v67;
        ((EFont *)v4)->DisplayText2(3.2e+02f, 289.0f, v233, 8, (int)&v96, 0, (int)&v38, 1, 0.0f, 0, 0, 0.0f, 0);
        v106 = 1.2f;
        v102 = 1.2f;
        v110 = v105;
        v190 = 0.5f;
        v148 = 0.5f;
        v144 = 0.5f;
        v140 = v110;
        ((EFont *)v4)->DisplayText2(323.0f, 291.0f, v233, 8, (int)&v190, 0, (int)&v106, 0, 0.0f, 0, 0, 0.0f, 0);
    }
    if (m_640 && v10) {
        Func_00546df0("ChangeBunk", m_61c + 1);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
        m_640 = 0;
    }
    m_60c = m_60c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v114 = *(float *)(g_78bc20 + 0x148);
    m_610 = m_610 + v114;
    v226 = 58.0f;
    v222 = 184.0f;
    v197 = 0.0f;
    v193 = 255.0f;
    v158 = 7.0f;
    v154 = 89.0f;
    v150 = 0.0f;
    v116 = 255.0f;
    ((Unk *)&v226)->Func_005061a0(255.0f);
    ((Unk *)&v158)->Func_005061a0(255.0f);
    *(S16 *)&v149 = *(S16 *)&v226;
    *(S16 *)&v49 = *(S16 *)&v158;
    if (g_7808a1_b) {
        *(S16 *)&v49 = *(S16 *)&v226;
        *(S16 *)&v149 = *(S16 *)&v158;
    }
    v17 = m_60c / 1.6e+03f;
    if (v17 > 1.0f) {
        m_60c = 0.0f;
        v17 = 1.0f;
        g_7808a1_b = (g_7808a1_b ? 0 : 1);
    }
    ((Unk *)((Unk *)&v149)->Func_00418b70((int)&v194, v17))->Func_00418a90((int)&v76, ((Unk *)&v49)->Func_00418b70((int)&v198, (float)(1.0f - v17)));
    v57 = v105;
    v116 = v105;
    if (m_61c > 0) {
        v227 = 0.0f;
        v223 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_608, 8e+01f, 2e+02f, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v76, (const EVec2 *)&v227, 0, 0.0f, 0, 0, 0, 0);
        v236 = 0.0f;
        v232 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_608, 77.0f, 203.0f, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v158, (const EVec2 *)&v236, 0, 0.0f, 0, 0, 0, 0);
    }
    if (m_61c < 2) {
        v12 = 0.0f;
        v7 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_608, 5.6e+02f, 264.0f, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v76, (const EVec2 *)&v12, 0, 1.8e+02f, 0, 0, 0, 0);
        v31 = 0.0f;
        v25 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_608, 563.0f, 267.0f, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v158, (const EVec2 *)&v31, 0, 1.8e+02f, 0, 0, 0, 0);
    }
    if (m_23c == 2) {
        if (m_230) {
            v185 = 0.20392157f;
            v181 = 0.8509804f;
            v137 = 0.15294118f;
            v133 = 1.0f;
            ((EFont *)v4)->DisplayText2(342.0f, 8e+01f, ((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ007TO/"), 8, (int)&v185, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
            v52 = 0.28627452f;
            v216 = 0.40392157f;
            v212 = 0.0f;
            v189 = 1.0f;
            ((EFont *)v4)->DisplayText2(345.0f, 83.0f, ((GameApp *)g_78bc20)->LookupLocalizedString("/CAZJ007TO/"), 8, (int)&v52, 0, 0, 0, 0.0f, 0, 0, 0.0f, 0);
        }
    } else {
        if (m_23c == 3 && m_231) {
            m_23c = 4;
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->SetCurrentProfile(m_61c);
            v180 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
            ((EInGamePage *)v180)->ClearJournalData();
            Func_00546df0("CoachCutscene", 0);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
        }
    }
    Func_00546870();  // EProfileControlHandler::CheckForCorruptMessage()
    Func_00546760();  // EProfileControlHandler::CheckForDeleteProfileconfirmation()
    Func_00546800();  // EProfileControlHandler::CheckForOverwriteProfileconfirmation()
}

// EProfileControlHandler::ItemSelected()
int EProfileControlHandler::ItemSelected()
{
    int v59;
    S104 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)&v45)->Func_004ea720();  // EControlState::EControlState
    Func_006ed06e((int)&v45, 0, 128);  // msvcr90.dll!memset
    v28 = -1;
    v26 = -1;
    v21 = -1;
    v11 = -1;
    if (m_234 == 0) {
        *(char *)((char *)&v45 + 28) = 1;
    } else {
        if (m_234 == 1) {
            *(char *)((char *)&v45 + 31) = 1;
        } else {
            if (m_234 == 2) {
                *(char *)((char *)&v45 + 29) = 1;
            }
        }
    }
    return ((V14_ii *)this)->Call((int)&v45);
}

// EProfileControlHandler::HandleControls_Internal(Input&)
void EProfileControlHandler::HandleControls_Internal(Input &input)
{
    unsigned char v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    EControlHandler::PauseControls(0, 0);
    v28 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v28 != 0) == 1 || Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0))) {
        return;
    }
    if (m_23c == 0) {
        v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        v26 = 0;
        v39 = *(float *)(g_78bc20 + 0x148);
        m_5fc = m_5fc - v39;
        v45 = *(float *)(g_78bc20 + 0x148);
        m_600 = m_600 - v45;
        if (m_600 < 0.0f) {
            m_600 = 0.0f;
        }
        if (m_5fc < 0.0f) {
            m_5fc = 0.0f;
        }
        v11 = 0;
        v21 = 20;
        if (abs(*(int *)((int)&input + 12)) > v21) {
            v11 = *(int *)((int)&input + 12) > 0 ? 1 : -1;
        } else {
            if (*(int *)((int)&input + 76) == 0x2328) {
                v11 = 1;
            } else {
                if (*(int *)((int)&input + 76) == 0x6978) {
                    v11 = -1;
                }
            }
        }
        m_624 = m_634;
        m_624 = m_624 * 1e+03f;
        if (v11 == m_618) {
            v59 = *(float *)(v5 + 0x538);
            v11 = v59 >= m_624 ? v11 : 0;
        }
        if (m_5fc == 0.0f) {
            if (v11 != 0 && !m_649) {
                v70 = ((GameApp *)g_78bc20)->GetCurrentCamera();
                v83 = *(int *)v70;
                if (v83 == 0) {
                    m_640 = 1;
                    v26 = 1;
                    m_5fc = 0.3f;
                    if (v11 > 0) {
                        if (m_61c >= 2) {
                        } else {
                            m_61c = m_61c + 1;
                        }
                    }
                    if (v11 < 0) {
                        if (m_61c == 0) {
                        } else {
                            m_61c = m_61c - 1;
                        }
                    }
                    m_618 = v11;
                } else {
                    if (InitCamWaypoint(v11, 0.7f)) {
                        v26 = 1;
                        m_5fc = 0.3f;
                        m_618 = v11;
                    }
                }
            } else {
                if (m_231) {
                    if (m_240 == 0) {
                        cabinCreateControlHandler((int)&input);
                    } else {
                        if (m_240 == 1) {
                            cabinSelectControlHandler((int)&input);
                        }
                    }
                }
            }
        }
        v91 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
        if (v91 && m_600 == 0.0f && (*(unsigned char *)((int)&input + 29) == 1 || *(unsigned char *)((int)&input + 38) == 1)) {
            ((GameApp *)g_78bc20)->ReturnToStartMenu();
        }
        return;
    }
    if (m_23c == 2 && m_230) {
        keyboardHandler((int)&input);
    }
}

// EProfileControlHandler::DeleteProfile(char const*)
void EProfileControlHandler::DeleteProfile(const char *str)
{
    S256 v5;

    (int)strncpy((char *)(int)&v5, (const char *)str, 255);
    *(char *)((char *)&v5 + 254) = 0;
    if (!m_642) {
        m_642 = 1;
        m_64c = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox((int)&v5, 1, 0, 0);
    }
}

// EProfileControlHandler::CheckForDeleteProfileconfirmation()
void EProfileControlHandler::CheckForDeleteProfileconfirmation()
{
    int v5;

    if (m_642) {
        v5 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_64c, 0);
        if (v5 != 7) {
            m_642 = 0;
            m_64c = 0;
            if (v5 == 0) {
                ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->DeleteProfile(m_61c);
                Func_00546df0("DeleteProfile", m_61c + 1);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
            }
        }
    }
}

// EProfileControlHandler::CheckForOverwriteProfileconfirmation()
void EProfileControlHandler::CheckForOverwriteProfileconfirmation()
{
    int v5;

    if (m_641) {
        v5 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_64c, 0);
        if (v5 != 7) {
            m_641 = 0;
            m_64c = 0;
            if (v5 == 0) {
                InitProfileCreation();
            }
        }
    }
}

// EProfileControlHandler::CheckForCorruptMessage()
void EProfileControlHandler::CheckForCorruptMessage()
{
    int v5;

    if (m_643) {
        v5 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_64c, 0);
        if (v5 != 7) {
            m_643 = 0;
            m_64c = 0;
        }
    }
}

// EProfileControlHandler::cabinSelectControlHandler(Input&)
void EProfileControlHandler::cabinSelectControlHandler(Input &input)
{
    S504 v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_661) {
        return;
    }
    v28 = AtN<5924>(*(int *)(g_78bc20 + 0x8c80) + 20, m_61c);
    if (*(unsigned char *)((int)&input + 31) == 1 && SlotB(*(unsigned char *)(v28 + 0x16f8))) {
        DeleteProfile(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD349TO/"));
    }
    if (!SlotB(*(unsigned char *)(v28 + 0x16f8))) {
        return;
    }
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v83 = 0;
    if (*(unsigned char *)((int)&input + 28) == 1 || *(unsigned char *)((int)&input + 39) == 1) {
        if (*(unsigned char *)(v28 + 8)) {
            _snprintf((char *)(int)&v91, 0x1f4, "%s", ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZE020TO/"));
            m_64c = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox((int)&v91, 8, 0, 0);
            m_643 = 1;
            return;
        }
        if (SlotB(*(unsigned char *)(v28 + 0x16f8))) {
            m_661 = 1;
            m_654 = 1;
            m_650 = 0.0f;
        }
    }
}

// EProfileControlHandler::InitProfileCreation()
int EProfileControlHandler::InitProfileCreation()
{
    int v5;

    m_65c = 0.0f;
    m_660 = 0;
    m_23c = 2;
    ((EKeyboardUI *)((int)this + 0x244))->Activate();
    ((EKeyboardUI *)((int)this + 0x244))->InitDisplayText("Raz");
    v5 = *(int *)(g_78bc20 + 0x8c80) + m_61c * 0x1724 + 20;
    return Func_00546df0("SetProfileName", m_61c + 1);  // EProfileControlHandler::sendBunkhouseMessage(char const*, int)
}

// EProfileControlHandler::ProfileErrorCallback()
bool EProfileControlHandler::ProfileErrorCallback()
{
    int v5;

    if (*(unsigned char *)(g_78bc20 + 0x82b0)) {
        ((EProfileControlHandler *)*(int *)(g_78bc20 + 0x88c4))->InitProfileCreation();
        v5 = *(int *)(g_78bc20 + 0x8c80);
        *(int *)(v5 + 0x47c8) = 0;
        *(unsigned char *)(*(int *)(g_78bc20 + 0x88c4) + 0x238) = 1;
        return true;
    } else {
        if (*(unsigned char *)(g_78bc20 + 0x82b1)) {
            exit(0);
            return true;
        }
    }
    return false;
}

// EProfileControlHandler::cabinCreateControlHandler(Input&)
void EProfileControlHandler::cabinCreateControlHandler(Input &input)
{
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_23c == 4 || m_23c == 3) {
        return;
    }
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v28 = AtN<5924>(*(int *)(g_78bc20 + 0x8c80) + 20, m_61c);
    if (*(unsigned char *)((int)&input + 28) == 1 || *(unsigned char *)((int)&input + 39) == 1) {
        if (!(unsigned char)((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->HasSpaceToCreateProfile() && (!SlotB(*(unsigned char *)(v28 + 0x16f8)) || *(unsigned char *)(v28 + 8))) {
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->ShowHardDriveErrorProfile((int)&Func_00546b10);  // EProfileControlHandler::ProfileErrorCallback()
            return;
        }
        if (SlotB(*(unsigned char *)(v28 + 0x16f8))) {
            m_238 = 0;
            m_641 = 1;
            m_64c = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD340TO/"), 1, 0, 0);
        } else {
            m_238 = 0;
            InitProfileCreation();
            *(unsigned char *)((int)&input + 28) = 0;
            *(unsigned char *)((int)&input + 39) = 0;
        }
        return;
    }
    if (*(unsigned char *)((int)&input + 31) == 1 && SlotB(*(unsigned char *)(v28 + 0x16f8))) {
        DeleteProfile(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD349TO/"));
    }
}

// EProfileControlHandler::Deactivate()
bool EProfileControlHandler::Deactivate()
{
    float v83;
    int v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    v5 = 2;
    ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)v5);
    v11 = *(int *)(g_78bc20 + 0x818c);
    v83 = 0.0f;
    v70 = 0;
    v59 = -1;
    v45 = 0;
    v39 = 0;
    v21 = 0;
    ((EMeshEntity *)v11)->LoadAnim("WorkResource/Anims/DartNew/standready.jan", 0.0f, 0, (int)&v83);
    *(double *)(g_78bc20 + 0x160) = KD(*(double *)(g_78bc20 + 0x150));
    return true;
}

// EProfileControlHandler::detach(float)
void EProfileControlHandler::detach(int a0)
{
}

// EProfileControlHandler::sendBunkhouseMessage(char const*, int)
void EProfileControlHandler::sendBunkhouseMessage_00546df0(const char *str, int a1)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = ((EScriptVM *)v11)->FindScriptByName("LevelScript");
    if (v5 != 0) {
        Func_005cfee0(v5, (int)str, 0, 1, "i", a1);
    }
}

// EProfileControlHandler::sendBunkhouseMessage(char const*, char const*)
void EProfileControlHandler::sendBunkhouseMessage_00546e40(const char *str, const char *str2)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = ((EScriptVM *)v11)->FindScriptByName("LevelScript");
    if (v5 != 0) {
        ((EScriptObject *)v5)->SendMessage(str, 0, str2, (EMessagePriority)0);
    }
}

int Class_00546ef0::Func_00546ef0()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 40, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 40);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 40 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 40 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 40) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ECameraPath *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_004d4ab0::Func_005470c0(int a0)
{
    int v5;

    v5 = Func_004d4c90(a0);
    if (v5 != 0) {
        Func_00507370(v5);
    }
}
