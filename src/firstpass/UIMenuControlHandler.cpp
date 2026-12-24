// First pass, UIMenuControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S80 { int m[20]; };
struct S256 { int m[64]; };

// globals, named after their address
extern char g_71a0a4_c;
extern char g_78bad4_c;
extern float g_71a078_f;
extern float g_78bad0_f;
extern int g_7811e4_a[];
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    float Func_00413310();
    int Func_0042b7d0(int, int);
    int Func_0045a4f0();
    int Func_00485280();
    int Func_004e5d70();
    int Func_004f6a90();
    int Func_004ffa40(const char *, int);
    int Func_00507a50(int);
    int Func_0064d890();
    int Func_0064d970();
    void Func_0064d9b0();
    int Func_0064f4c0();
    int Func_0064f590();
    int Func_0064f5b0();
    int Func_00651790(int);
    int Func_006517e0();
    int Func_006846c0(int, int, int, int, int, int);
};

bool Func_00405d50(int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_006ed06e(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_0064f590();
};

class Class_0042b7d0 : public Unk {
public:
    int Func_0064f4c0();

    char pad0[0x8];
    int m_8;
    char padc[0xc];
    int m_18;
    float m_1c;
    char pad20[0x30];
    float m_50;
    float m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
};

class Class_0064d890 : public Unk {
public:
    int Func_0064d890();

    char pad0[0xc];
    int m_c;
    int m_10;
    unsigned char m_14;
    unsigned char m_15;
    char pad16[0x2];
    float m_18;
    char pad1c[0x30];
    float m_4c;
};

class Class_0064d9b0 : public Unk {
public:
    void Func_0064d9b0();

    char pad0[0x2e4];
    float m_2e4;
    char pad2e8[0x17c];
    unsigned char m_464;
};

class Class_0064f5b0 : public Unk {
public:
    int Func_0064f5b0();
};

class ECamera : public Unk {
public:
    int SetIdealRadius(float);
    int SetTargetHeight(float);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddProceduralTexture(int, int, const char *);
    int DeleteTexture(int, int);
    int FindTextureByHandle(unsigned int);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ELoadSaveGame : public Unk {
public:
    int initProfileInfo(int);
};

class EMainPage : public Unk {
public:
    int ResetLogoIntro();
};

class EMenuControlHandler : public Unk {
public:
    int Func_0064d970();
    int ResetStartButtonPress(int a0);
    int Destruct();
    void updateTitleText(const char *str);
    void clearUneedeedControls(int a0, bool a1);
    void HandleControls_Internal(Input &input);
    bool Activate(void *a0);
    int AddCreditTextToPoly(int a0, int a1, float a2, int a3, float a4, int a5, float a6, float a7, int a8, float a9, int a10);
    bool Deactivate();
    void CloseMenuItem(int a0);
    void InitMenuItem(int a0);
    int ProcessMenuSelection(int);
    int SetDoorAndDisplayTextPos(EScriptObject *, EScriptObject *, EVec3 &, EVec3 &, float &);
    int SetRandomCreditTextColor(ECreditsText *);
    int clearUneedeedControls(int, int);

    int m_0;
    char pad4[0x2d0];
    unsigned char m_2d4;
    char pad2d5[0xb];
    unsigned char m_2e0;
    char pad2e1[0x3];
    float m_2e4;
    char pad2e8[0xc];
    int m_2f4;
    int m_2f8;
    char pad2fc[0x48];
    int m_344;
    int m_348;
    char pad34c[0x48];
    int m_394;
    int m_398;
    char pad39c[0x48];
    int m_3e4;
    int m_3e8;
    char pad3ec[0x3c];
    int m_428;
    int m_42c;
    char pad430[0x4];
    int m_434;
    char pad438[0x24];
    float m_45c;
    int m_460;
    unsigned char m_464;
};

class EPlayerControlHandler : public Unk {
public:
    bool Activate(void *);
    bool Deactivate();
    int HandleControls_Internal(Input &);
};

class EScrapBookSheet : public Unk {
public:
    int RemoveAllScrapbookItems();
};

class EScriptObject : public Unk {
public:
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    int GetLevelScriptObject();
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
};

class EUserInterfaceManager : public Unk {
public:
    int EnableEndDemoTexture(int, int);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int LookupLocalizedString(const char *);
    int SetCameraType_004fa400(ECamera *, CAMERATYPE);
};

int Class_0064d890::Func_0064d890()
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0040af40(26, 0);
    v5 = (int)this + 28;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 40;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 52;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 64;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_18 = 2.5e+02f;
    m_c = 0;
    m_15 = 0;
    m_14 = 0;
    m_4c = 0.0f;
    m_10 = 0;
    return (int)this;
}

int EMenuControlHandler::Func_0064d970()
{
    return 18;
}

// EMenuControlHandler::ResetStartButtonPress()
int EMenuControlHandler::ResetStartButtonPress(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_0064d9b0::Func_0064d9b0()
{
    int v5;

    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    *(unsigned char *)(v5 + 0x130) = 0;
    m_2e4 = 0.0f;
    m_464 = 0;
}

// EMenuControlHandler::~EMenuControlHandler()
int EMenuControlHandler::Destruct()
{
    int v28;
    int v26;
    S32 v21;
    int v11;
    S16 v5;

    m_0 = (int)&g_71a0a4_c;
    ((Unk *)((int)this + 0x450))->Func_0045a4f0();
    ((Unk *)((int)this + 0x444))->Func_004f6a90();
    v11 = (int)this + 0x438;
    ((Unk *)v11)->Func_006517e0();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((Unk *)((int)this + 0x42c))->Func_0045a4f0();
    v28 = 4;
    v26 = (int)this + 0x2e8;
    v26 = K(80) * v28 + v26;
    while ((v28 = v28 - 1) >= 0) {
        v26 = v26 - 80;
        ((Unk *)v26)->Func_0040bb00();
    }
    return Func_004e5d70();
}

// EMenuControlHandler::updateTitleText(char const*)
void EMenuControlHandler::updateTitleText(const char *str)
{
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
    m_45c = m_45c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v113 = 0.95f;
    v28 = 6.0f;
    v153 = 3e+02f;
    v11 = 6e+02f;
    v92 = 9e+02f;
    v26 = 1.0f;
    if (m_460 == 0) {
    } else {
        if (m_460 == 1) {
            v113 = 6.0f;
            v28 = 0.95f;
            v92 = 3e+02f;
            v153 = 9e+02f;
        }
    }
    v117 = m_45c / v153;
    v5 = m_45c / v11;
    v45 = m_45c / v92;
    if (m_460 == 1) {
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            v45 = 1.0f;
        }
        if (v117 > 1.0f) {
            m_45c = 1.5e+03f;
            v117 = 1.0f;
        }
    } else {
        if (v117 > 1.0f) {
            v117 = 1.0f;
        }
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            m_45c = 1.5e+03f;
            v45 = 1.0f;
        }
    }
    v91 = 0.0f;
    if (m_460 == 1) {
        v91 = 1.0f;
    }
    v70 = (v113 - v28) * v45 + v28;
    v8 = v70;
    v157 = v70;
    v94 = 4e+02f;
    v93 = (float)(unsigned int)((EFont *)v39)->TextLength(str);
    v21 = 0;
    v83 = 0;
    v59 = ((EFont *)v39)->GetStringHeight(str, *(int *)&v21, *(int *)&v83);
    v26 = m_460 == 1 ? 1.0f - v45 : v45;
    if (v26 >= 1.0f) {
        v26 = 1.0f;
    }
    v43 = 0.49411765f;
    v38 = 0.6862745f;
    v34 = 0.0f;
    v24 = v26;
    ((EFont *)v39)->DisplayText2((float)(3.2e+02f - v93 * v70 / 2.0f), (float)(v59 * v70 / 2.0f + v94), (int)str, 0, (int)&v43, 0, (int)&v8, 2, 0.0f, 0, 0, 0.0f, 0);
    v70 = (v113 - v28) * v5 + v28;
    v8 = v70;
    v157 = v70;
    v26 = m_460 == 1 ? 1.0f - v5 : v5;
    if (v26 >= 1.0f) {
        v26 = 1.0f;
    }
    v102 = 0.21568628f;
    v96 = 0.32156864f;
    v85 = 0.0f;
    v80 = v26;
    ((EFont *)v39)->DisplayText2((float)(323.0f - v93 * v70 / 2.0f), (float)(v94 + 3.0f + v59 * v70 / 2.0f), (int)str, 32, (int)&v102, 0, (int)&v8, 1, 0.0f, 0, 0, 0.0f, 0);
    v70 = (v113 - v28) * v117 + v28;
    v8 = v70;
    v157 = v70;
    v26 = m_460 == 1 ? 1.0f - v117 : v117;
    if (v26 >= 1.0f) {
        v26 = 1.0f;
    }
    v148 = 0.003921569f;
    v144 = 0.2627451f;
    v140 = 0.015686275f;
    v106 = v26;
    ((EFont *)v39)->DisplayText2((float)(326.0f - v93 * v70 / 2.0f), (float)(v94 + 6.0f + v59 * v70 / 2.0f), (int)str, 32, (int)&v148, 0, (int)&v8, 0, 0.0f, 0, 0, 0.0f, 0);
}

// EMenuControlHandler::clearUneedeedControls(Input&, bool)
void EMenuControlHandler::clearUneedeedControls(int a0, bool a1)
{
    memset(&*(S12 *)(a0 + 28), 0, 12);
    memset(&*(S12 *)(a0 + 16), 0, 12);
    memset(&*(S12 *)(a0 + 40), 0, 12);
    memset(&*(S12 *)(a0 + 64), 0, 12);
    Func_006ed06e((int)&g_78bad4_c, 0, 44);  // msvcr90.dll!memset
    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 8) = 0;
    if (a1) {
        *(int *)a0 = 0;
        *(int *)(a0 + 12) = 0;
        g_78bad0_f = 0.0f;
    }
}

// EMenuControlHandler::HandleControls_Internal(Input&)
void EMenuControlHandler::HandleControls_Internal(Input &input)
{
    int v43;
    S20 v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    S12 v5;

    v91 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v91 != 0) || m_464) {
        return;
    }
    if (*(unsigned char *)(g_78bc20 + 0x9579)) {
        v92 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        *(unsigned char *)(v92 + 0x130) = 0;
    }
    if (m_2d4) {
        if (*(unsigned char *)(g_78bc20 + 0x82b0)) {
            v93 = g_78bc20 + 0x9a34;
            v26 = ((EScriptVM *)v93)->GetLevelScriptObject();
            if (v26 != 0) {
                ((EScriptObject *)v26)->SendMessage("CreditsDone", 0, 0, (EMessagePriority)1);
            }
        }
        clearUneedeedControls((int)&input, 1);
        return;
    }
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = 0;
    if (Func_00405d50(4)) {
        v94 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        if (!*(unsigned char *)(v94 + 0x130)) {
            if (*(unsigned char *)(g_78bc20 + 0x9579)) {
                ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands("Global:prepareNewGame()", 0, 0, 0);
                v113 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                v28 = *(int *)(v113 + 0x188);
                ((EScrapBookSheet *)v28)->RemoveAllScrapbookItems();
                ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\Cakc.plb", 0);
            } else {
                v117 = g_78bc20 + 0x9a34;
                v39 = ((EScriptVM *)v117)->GetLevelScriptObject();
                if (v39 != 0) {
                    ((EScriptObject *)v39)->SendMessage("StartButton", 0, 0, (EMessagePriority)1);
                }
                v153 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
                if (!v153) {
                    ProcessMenuSelection(0);
                }
            }
        }
        v157 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        *(unsigned char *)(v157 + 0x130) = 1;
    } else {
        if (*(unsigned char *)(g_78bc20 + 0x82b1) && *(unsigned char *)(g_78bc20 + 0x9579)) {
            ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->EnableEndDemoTexture(1, 1);
            m_464 = 1;
        }
    }
    v8 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    if (!*(unsigned char *)(v8 + 0x130)) {
        clearUneedeedControls((int)&input, 1);
    } else {
        if (*(unsigned char *)((int)&input + 28) && m_428 != -1) {
            v19 = g_78bc20 + 0x9a34;
            v45 = ((EScriptVM *)v19)->GetLevelScriptObject();
            if (v45 != 0) {
                Func_005cfee0(v45, "ItemSelected", 0, 1, "i", m_428);
            }
            *(unsigned char *)((int)&input + 28) = 0;
            *(unsigned char *)((int)&input + 16) = 0;
            g_78bad0_f = 0.0f;
            v21 = 1;
            v83 = 0.0f;
            v70 = 0.0f;
            v59 = 0.0f;
            v24 = *(int *)(v11 + 16);
            *(S12 *)(v24 + 104) = *(S12 *)&v83;
            clearUneedeedControls((int)&input, 1);
            *(unsigned char *)((int)this + m_428 * 80 + 0x2fd) = 1;
            *(float *)((int)this + m_428 * 80 + 0x300) = 0.0f;
            m_2e4 = 0.0f;
        } else {
            clearUneedeedControls((int)&input, 0);
        }
    }
    v34 = *(int *)(v11 + 16);
    *(S12 *)&v5 = *(S12 *)(v34 + 64);
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    v43 = *(int *)(v11 + 16);
    *(S12 *)(v43 + 236) = *(S12 *)&v5;
    ((EPlayerControlHandler *)this)->HandleControls_Internal(input);
}

// EMenuControlHandler::Activate(void*)
bool EMenuControlHandler::Activate(void *a0)
{
    int v80;
    int v43;
    int v38;
    S8 v34;
    int v24;
    int v19;
    int v8;
    int v157;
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
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    *(unsigned char *)(g_78bc20 + 214) = 1;
    m_428 = -1;
    m_2e0 = 1;
    v21 = 0.0f;
    v11 = 0.0f;
    v21 = 1.8e+03f;
    v11 = -4.8e+02f;
    v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    if (v5 != 0) {
        v39 = *(int *)v5;
        if (v39 != 2) {
            ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)v5, (CAMERATYPE)2);
            v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        }
        v45 = *(int *)v5;
        if (v45 == 2) {
            ((ECamera *)v5)->SetIdealRadius(v21);
            ((ECamera *)v5)->SetTargetHeight(v11);
        }
    }
    v59 = (int)this + 0x2e8;
    *(int *)(v59 + 16) = 0;
    *(float *)(v59 + 76) = 0.0f;
    *(float *)(v59 + 24) = 2.5e+02f;
    *(int *)(v59 + 12) = 0;
    *(unsigned char *)(v59 + 21) = 0;
    *(unsigned char *)(v59 + 20) = 0;
    v70 = (int)this + 0x338;
    *(int *)(v70 + 16) = 0;
    *(float *)(v70 + 76) = 0.0f;
    *(float *)(v70 + 24) = 2.5e+02f;
    *(int *)(v70 + 12) = 0;
    *(unsigned char *)(v70 + 21) = 0;
    *(unsigned char *)(v70 + 20) = 0;
    v83 = (int)this + 0x388;
    *(int *)(v83 + 16) = 0;
    *(float *)(v83 + 76) = 0.0f;
    *(float *)(v83 + 24) = 2.5e+02f;
    *(int *)(v83 + 12) = 0;
    *(unsigned char *)(v83 + 21) = 0;
    *(unsigned char *)(v83 + 20) = 0;
    v91 = (int)this + 0x3d8;
    *(int *)(v91 + 16) = 0;
    *(float *)(v91 + 76) = 0.0f;
    *(float *)(v91 + 24) = 2.5e+02f;
    *(int *)(v91 + 12) = 0;
    *(unsigned char *)(v91 + 21) = 0;
    *(unsigned char *)(v91 + 20) = 0;
    v92 = g_78bc20 + 0x9a34;
    m_2f4 = ((EScriptVM *)v92)->FindScriptByName("Doorcenter4");
    v93 = g_78bc20 + 0x9a34;
    m_2f8 = ((EScriptVM *)v93)->FindScriptByName("DoorlightRay4");
    v94 = g_78bc20 + 0x9a34;
    m_344 = ((EScriptVM *)v94)->FindScriptByName("Doorcenter3");
    v113 = g_78bc20 + 0x9a34;
    m_348 = ((EScriptVM *)v113)->FindScriptByName("DoorlightRay3");
    v117 = g_78bc20 + 0x9a34;
    m_394 = ((EScriptVM *)v117)->FindScriptByName("Doorcenter2");
    v153 = g_78bc20 + 0x9a34;
    m_398 = ((EScriptVM *)v153)->FindScriptByName("DoorlightRay2");
    v157 = g_78bc20 + 0x9a34;
    m_3e4 = ((EScriptVM *)v157)->FindScriptByName("Doorcenter1");
    v8 = g_78bc20 + 0x9a34;
    m_3e8 = ((EScriptVM *)v8)->FindScriptByName("DoorlightRay1");
    m_2d4 = 0;
    v26 = 0;
    for (; v26 < 5; v26 = v26 + 1) {
        v28 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x100, 0x100, 1, 8, 0);
        v38 = (int)this + 0x42c;
        v19 = ((Unk *)v38)->Func_00408bc0(4, 1, 0);
        v24 = *(int *)(v38 + 8) + v19 * 4;
        v24 != 0 ? (*(int *)v24 = v28, v24) : 0;
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddProceduralTexture(v28, 0, "Credit");
    }
    v43 = *(int *)(g_78bc20 + 0x8c80);
    ((ELoadSaveGame *)v43)->initProfileInfo(1);
    m_460 = 1;
    m_464 = 0;
    v80 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    ((EMainPage *)v80)->ResetLogoIntro();
    return ((EPlayerControlHandler *)this)->Activate(a0);
}

// EMenuControlHandler::AddCreditTextToPoly(char const*, char const*, EVec2, EVec2, float, float, EMeshEntity*, float, int)
int EMenuControlHandler::AddCreditTextToPoly(int a0, int a1, float a2, int a3, float a4, int a5, float a6, float a7, int a8, float a9, int a10)
{
    S12 v85;
    int v80;
    S16 v43;
    int v38;
    S12 v34;
    S12 v24;
    int v19;
    S8 v8;
    int v157;
    S256 v153;
    int v117;
    S8 v113;
    int v94;
    S12 v93;
    S12 v92;
    int v91;
    float v83;
    int v70;
    S44 v59;
    float v45;
    float v39;
    S12 v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    (int)strncpy((char *)(int)&v153, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a0), 255);
    *(char *)((char *)&v153 + 254) = 0;
    ((Unk *)&v93)->Func_0064f4c0();
    v83 = a9;
    v91 = a8;
    ((Unk *)&v24)->Func_0040af40(26, 0);
    ((Unk *)&v24)->Func_0040ba30(a1, -1);
    ((Unk *)&v92)->Func_00507a50((int)&v24);
    ((Unk *)&v24)->Func_0040afb0();
    ((Unk *)&v24)->Func_00408960(0, 0);
    ((Unk *)&v34)->Func_0040af40(26, 0);
    ((Unk *)&v34)->Func_0040ba30((int)&v153, -1);
    ((Unk *)&v93)->Func_00507a50((int)&v34);
    ((Unk *)&v34)->Func_0040afb0();
    ((Unk *)&v34)->Func_00408960(0, 0);
    v45 = a6;
    v39 = a7;
    *(S16 *)&v70 = *(S16 *)&*(int *)&a2;
    SetRandomCreditTextColor((ECreditsText *)&v93);
    ((Unk *)((int)this + 0x438))->Func_00651790((int)&v93);
    if (a10 != -1) {
        v21 = a10;
        v26 = 1;
    } else {
        v26 = 0;
    }
    v19 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v5 = *(int *)(v19 + 8);
    ((Unk *)&v8)->Func_0042b7d0(0, 0);
    v157 = 0;
    ((Unk *)&v113)->Func_0042b7d0(0, 0);
    v94 = 0;
    ((EFont *)v5)->WordWrap((const char *)&v153, a9, *(EArray<EString> *)&v8, a4);
    ((EFont *)v5)->WordWrap((const char *)a1, a9, *(EArray<EString> *)&v113, a2);
    v80 = (unsigned int)(*(int *)&v8) >> 5 & 0x7ffffff;
    v38 = ((unsigned int)(*(int *)&v113) >> 5 & 0x7ffffff) + v80;
    ((Unk *)&v113)->Func_00485280();
    ((Unk *)&v113)->Func_00408960(0, 0);
    ((Unk *)&v8)->Func_00485280();
    ((Unk *)&v8)->Func_00408960(0, 0);
    ((Unk *)&v93)->Func_0064f590();
    return v38;
}

int Class_0042b7d0::Func_0064f4c0()
{
    int v21;
    int v11;
    int v5;

    Func_0042b7d0(26, 0);
    m_8 = 0;
    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0042b7d0(26, 0);
    *(int *)(v5 + 8) = 0;
    m_50 = 0.0f;
    m_54 = 0.0f;
    m_1c = 0.0f;
    m_18 = 0;
    v11 = (int)this + 32;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    v21 = (int)this + 40;
    *(float *)v21 = 1.0f;
    *(float *)(v21 + 4) = 1.0f;
    m_58 = 0;
    m_5c = 0;
    m_60 = 0;
    m_68 = 0;
    m_64 = 0;
    return (int)this;
}

int Class_00407c90::Func_0064f590()
{
    S44 v11;
    S60 v5;

    ((Unk *)((int)this + 12))->Func_0040bb00();
    return Func_0040bb00();
}

int Class_0064f5b0::Func_0064f5b0()
{
    S40 v5;

    return ((Unk *)((int)this + 0x438))->Func_006517e0();
}

// EMenuControlHandler::Deactivate()
bool EMenuControlHandler::Deactivate()
{
    int v83;
    S24 v70;
    int v59;
    S28 v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    *(unsigned char *)(g_78bc20 + 214) = 0;
    v5 = 0;
    for (; v5 < (int)((unsigned int)m_42c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = m_434 + v5 * 4;
        v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->FindTextureByHandle(*(int *)v21);
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(*(int *)v11, 1);
    }
    v39 = (int)this + 0x42c;
    if (K(0)) {
        v26 = 0;
        for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        }
    }
    ((Unk *)v39)->Func_00408960(4, 0);
    ((Unk *)((int)this + 0x438))->Func_006517e0();
    v83 = (int)this + 0x450;
    if (K(0)) {
        v59 = 0;
        for (; (unsigned int)v59 < ((unsigned int)*(int *)v83 >> 5 & 0x7ffffff); v59 = v59 + 1) {
        }
    }
    ((Unk *)v83)->Func_00408960(4, 0);
    return ((EPlayerControlHandler *)this)->Deactivate();
}

// EMenuControlHandler::CloseMenuItem(int)
void EMenuControlHandler::CloseMenuItem(int a0)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 < 0 || a0 >= 4) {
        return;
    }
    if (*(unsigned char *)((int)this + a0 * 80 + 0x2fd)) {
        return;
    }
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = 0.0f;
    SetDoorAndDisplayTextPos((EScriptObject *)(*(int *)((int)this + a0 * 80 + 0x2f4)), (EScriptObject *)(*(int *)((int)this + a0 * 80 + 0x2f8)), *(EVec3 *)&v59, *(EVec3 *)&v26, *(float *)&v5);
    *(S12 *)(int)&((S80 *)((int)this + 0x304))[a0] = *(S12 *)&v26;
    *(S12 *)(int)&((S80 *)((int)this + 0x310))[a0] = *(S12 *)&v59;
    v28 = *(float *)((int)this + a0 * 80 + 0x300) / g_71a078_f;
    if (v28 > 1.0f) {
        v28 = 1.0f;
    }
    *(float *)((int)this + a0 * 80 + 0x300) = (1.0f - v28) * g_71a078_f;
    *(unsigned char *)((int)this + a0 * 80 + 0x2fd) = 1;
    m_428 = -1;
}

// EMenuControlHandler::InitMenuItem(int)
void EMenuControlHandler::InitMenuItem(int a0)
{
    S52 v45;
    int v39;
    S28 v28;
    int v26;
    int v21;
    S12 v11;
    float v5;

    if (a0 < 0 || a0 >= 4) {
        return;
    }
    if (*(unsigned char *)((int)this + a0 * 80 + 0x2fc) && !*(unsigned char *)((int)this + a0 * 80 + 0x2fd)) {
        return;
    }
    SetDoorAndDisplayTextPos((EScriptObject *)(*(int *)((int)this + a0 * 80 + 0x2f4)), (EScriptObject *)(*(int *)((int)this + a0 * 80 + 0x2f8)), *(EVec3 *)((int)&((S80 *)((int)this + 0x304))[a0]), *(EVec3 *)((int)&((S80 *)((int)this + 0x310))[a0]), *(float *)((int)&((S80 *)((int)this + 0x334))[a0]));
    v26 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(g_7811e4_a[a0]));
    ((Unk *)&v11)->Func_0040af40(26, 0);
    ((Unk *)&v11)->Func_0040ba30(v26, -1);
    v39 = (int)&((S80 *)((int)this + 0x2e8))[a0];
    ((Unk *)v39)->Func_00507a50((int)&v11);
    ((Unk *)&v11)->Func_0040bb00();
    *(unsigned char *)((int)this + a0 * 80 + 0x2fc) = 1;
    v5 = *(float *)((int)this + a0 * 80 + 0x300) / g_71a078_f;
    if (v5 > 1.0f) {
        v5 = 1.0f;
    }
    *(float *)((int)this + a0 * 80 + 0x300) = (1.0f - v5) * g_71a078_f;
    *(unsigned char *)((int)this + a0 * 80 + 0x2fd) = 0;
    m_428 = a0;
}
