// First pass, ProfileControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S104 { int m[26]; };
struct S256 { int m[64]; };
struct S504 { int m[126]; };

// globals, named after their address
extern char g_70e274_c;
extern int g_78bc20;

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
    int Func_004d4ab0(int);
    int Func_004d4c90(int);
    int Func_004e5d70();
    int Func_004ea720();
    int Func_004ffa40(const char *, int);
    int Func_00507370(int);
    int Func_00543e40();
    int Func_00543e50();
    int Func_00543e60(int);
    int Func_00546df0(const char *, int);
    int Func_00546ef0();
    void Func_005470c0(int);
};

int Func_00546b10();
int Func_005cfee0(int, int, int, int, const char *, int);
int Func_006ed06e(int, int, int);

class Class_004d4ab0 : public Unk {
public:
    void Func_005470c0(int a0);
};

class ECamera : public Unk {
public:
    int SetScriptCameraPath(unsigned int, const EMat4 *);
};

class ECameraPath : public Unk {
public:
    int InitAndSubdivide(ECameraWaypoint *, int, float, float, float);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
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
    int ItemSelected();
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

    int m_0;
    char pad4[0x22c];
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
    char pad4f0[0x10c];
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

void Class_004d4ab0::Func_005470c0(int a0)
{
    int v5;

    v5 = Func_004d4c90(a0);
    if (v5 != 0) {
        Func_00507370(v5);
    }
}
