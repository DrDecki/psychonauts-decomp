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
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S80 { int m[20]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };

// globals, named after their address
extern char g_71a0a4_c;
extern char g_78bad4_c;
extern char g_793f00_c;
extern float g_71a078_f;
extern float g_78bad0_f;
extern int g_7811e4_a[];
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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
struct V19_if {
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
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int Call(float);
};
struct V25_iif {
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
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual int Call(int, float);
};
struct V44_fi {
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
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual float Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_004130b0(int);
    float Func_00413310();
    int Func_0042b7d0(int, int);
    int Func_00445a90(float, float, float, float);
    int Func_0045a4f0();
    int Func_00485280();
    int Func_004cfe20(int, int, int);
    int Func_004e5d70();
    int Func_004f6a90();
    int Func_004f6af0(int);
    int Func_004ffa40(const char *, int);
    int Func_005061a0(float);
    int Func_00507a50(int);
    float Func_0052bdd0();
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
int Func_00503950();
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

class EBubbleControlHandler : public Unk {
public:
    int ResetInventorySelection();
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
    int FindTextureByName(const char *);
};

class EInGamePage : public Unk {
public:
    int SetForceJournal(int);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ELoadSaveGame : public Unk {
public:
    unsigned char Load(ESavedGameInfo *);
    int SetCurrentProfile(int);
    int initProfileInfo(int);
};

class EMainPage : public Unk {
public:
    int LoadBunkhouseUI(unsigned int);
    int ResetLogoIntro();
};

class EMenuControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_0064d970();
    int ResetStartButtonPress(int a0);
    int Destruct();
    void updateTitleText(const char *str);
    void clearUneedeedControls(int a0, bool a1);
    int ProcessMenuSelection(int a0);
    void HandleControls_Internal(Input &input);
    bool Activate(void *a0);
    void SetRandomCreditTextColor(ECreditsText *creditsText);
    int AddCreditTextToPoly(int a0, int a1, float a2, int a3, float a4, int a5, float a6, float a7, int a8, float a9, int a10);
    bool Deactivate();
    void CloseMenuItem(int a0);
    int OffscreenRenderToTextures();
    void SetDoorAndDisplayTextPos(EScriptObject *scriptObject, EScriptObject *scriptObject2, int a2, int a3, int a4);
    void InitMenuItem(int a0);
    void drawMenuOptionText(EMenuOptionUI *menuOptionUI, int a1);
    int SetDoorAndDisplayTextPos(EScriptObject *, EScriptObject *, EVec3 &, EVec3 &, float &);
    int SetRandomCreditTextColor(int);
    int clearUneedeedControls(int, int);

    int m_0;
    char pad4[0x2d0];
    unsigned char m_2d4;
    char pad2d5[0x7];
    int m_2dc;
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
    int m_438;
    char pad43c[0x4];
    int m_440;
    int m_444;
    char pad448[0x4];
    int m_44c;
    char pad450[0xc];
    float m_45c;
    int m_460;
    unsigned char m_464;
};

class EMesh : public Unk {
public:
    int SetBaseTexture(int, int, int);
};

class EPlayerControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
    int HandleControls_Internal(Input &);
};

class ERand : public Unk {
public:
    int rand();
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int SetRenderState(ERenderState *);
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
};

class EScrapBookSheet : public Unk {
public:
    int RemoveAllScrapbookItems();
};

class EScriptObject : public Unk {
public:
    int GetMeshEntity();
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    int GetLevelScriptObject();
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
};

class ESpriteManager : public Unk {
public:
    int DrawAll(const EVec2 *, const EVec2 *);
    int PreprocessAll();
    int ResetFrame();
};

class EUIMenu : public Unk {
public:
    int ToggleInGameMenu();
};

class EUserInterfaceManager : public Unk {
public:
    int EnableEndDemoTexture(int, int);
    int ResetProgrammableButtons();
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int LookupLocalizedString(const char *);
    unsigned char PlayVideo(const char *, int, int, float, int, int);
    int SetCameraType_004fa400(ECamera *, CAMERATYPE);
};

// EMenuControlHandler::EMenuControlHandler(GameApp*)
int EMenuControlHandler::Construct(GameApp *gameApp)
{
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    S16 v140;
    S16 v106;
    S16 v102;
    S16 v96;
    S16 v85;
    S16 v80;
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

    ((EPlayerControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_71a0a4_c;
    v148 = 4;
    v144 = (int)this + 0x2e8;
    while ((v148 = v148 - 1) >= 0) {
        ((Unk *)v144)->Func_0064d890();
        v144 = v144 + 80;
    }
    v190 = (int)this + 0x42c;
    ((Unk *)v190)->Func_0042b7d0(0, 0);
    *(int *)(v190 + 8) = 0;
    v194 = (int)this + 0x438;
    ((Unk *)v194)->Func_0042b7d0(0, 0);
    *(int *)(v194 + 8) = 0;
    v198 = (int)this + 0x444;
    ((Unk *)v198)->Func_0042b7d0(0, 0);
    *(int *)(v198 + 8) = 0;
    v223 = (int)this + 0x450;
    ((Unk *)v223)->Func_0042b7d0(0, 0);
    *(int *)(v223 + 8) = 0;
    m_2e4 = 0.0f;
    m_428 = -1;
    m_2e0 = 0;
    m_2d4 = 0;
    m_2dc = 0;
    v26 = 255.0f;
    v21 = 0.0f;
    v11 = 102.0f;
    v5 = 255.0f;
    v236 = (int)this + 0x444;
    v227 = ((Unk *)v236)->Func_00408bc0(16, 1, 0);
    (v232 = (v227 << 4) + *(int *)(v236 + 8)) ? (*(S16 *)v232 = *(S16 *)&v26, v232) : 0;
    v59 = 168.0f;
    v45 = 255.0f;
    v39 = 0.0f;
    v28 = 255.0f;
    v25 = (int)this + 0x444;
    v7 = ((Unk *)v25)->Func_00408bc0(16, 1, 0);
    (v12 = (v7 << 4) + *(int *)(v25 + 8)) ? (*(S16 *)v12 = *(S16 *)&v59, v12) : 0;
    v92 = 175.0f;
    v91 = 96.0f;
    v83 = 255.0f;
    v70 = 255.0f;
    v137 = (int)this + 0x444;
    v31 = ((Unk *)v137)->Func_00408bc0(16, 1, 0);
    (v133 = (v31 << 4) + *(int *)(v137 + 8)) ? (*(S16 *)v133 = *(S16 *)&v92, v133) : 0;
    v117 = 93.0f;
    v113 = 89.0f;
    v94 = 255.0f;
    v93 = 255.0f;
    v189 = (int)this + 0x444;
    v181 = ((Unk *)v189)->Func_00408bc0(16, 1, 0);
    (v185 = (v181 << 4) + *(int *)(v189 + 8)) ? (*(S16 *)v185 = *(S16 *)&v117, v185) : 0;
    v19 = 2.1e+02f;
    v8 = 72.0f;
    v157 = 255.0f;
    v153 = 255.0f;
    v52 = (int)this + 0x444;
    v212 = ((Unk *)v52)->Func_00408bc0(16, 1, 0);
    (v216 = (v212 << 4) + *(int *)(v52 + 8)) ? (*(S16 *)v216 = *(S16 *)&v19, v216) : 0;
    v43 = 0.0f;
    v38 = 2.1e+02f;
    v34 = 255.0f;
    v24 = 255.0f;
    v127 = (int)this + 0x444;
    v88 = ((Unk *)v127)->Func_00408bc0(16, 1, 0);
    (v123 = (v88 << 4) + *(int *)(v127 + 8)) ? (*(S16 *)v123 = *(S16 *)&v43, v123) : 0;
    ((Unk *)((int)this + 0x444))->Func_004f6af0(((Unk *)&v80)->Func_00445a90(0.0f, 255.0f, 174.0f, 255.0f));
    ((Unk *)((int)this + 0x444))->Func_004f6af0(((Unk *)&v85)->Func_00445a90(149.0f, 255.0f, 144.0f, 255.0f));
    ((Unk *)((int)this + 0x444))->Func_004f6af0(((Unk *)&v96)->Func_00445a90(242.0f, 255.0f, 103.0f, 255.0f));
    ((Unk *)((int)this + 0x444))->Func_004f6af0(((Unk *)&v102)->Func_00445a90(255.0f, 77.0f, 7.0f, 255.0f));
    ((Unk *)((int)this + 0x444))->Func_004f6af0(((Unk *)&v106)->Func_00445a90(255.0f, 59.0f, 184.0f, 255.0f));
    ((Unk *)((int)this + 0x444))->Func_004f6af0(((Unk *)&v140)->Func_00445a90(255.0f, 1.7e+02f, 224.0f, 255.0f));
    m_460 = 0;
    m_464 = 0;
    return (int)this;
}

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

// EMenuControlHandler::ProcessMenuSelection(int)
int EMenuControlHandler::ProcessMenuSelection(int a0)
{
    int v93;
    int v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    ((V25_iif *)*(int *)(g_78bc20 + 0x198))->Call(11, 0.0f);
    ((V19_if *)*(int *)(g_78bc20 + 0x198))->Call(0.01f);
    if (a0 == 0) {
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 0;
        ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        ((V25_iif *)*(int *)(g_78bc20 + 0x198))->Call(11, 0.0f);
        ((V19_if *)*(int *)(g_78bc20 + 0x198))->Call(0.01f);
        ((GameApp *)g_78bc20)->PlayVideo("workresource\\cutScenes\\prerendered\\intro.bik", (int)&Func_00503950, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // GameApp::RendererInputCallback()
        ((Unk *)((int)this + 0x438))->Func_006517e0();
        ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->ResetInventorySelection();
        ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->ResetProgrammableButtons();
        v21 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        return ((EMainPage *)v21)->LoadBunkhouseUI(0);
    }
    if (a0 == 1) {
        v26 = *(int *)(*(int *)(g_78bc20 + 0x8c80) + 0x46ac);
        if (v26 <= 0) {
            ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\Cakc.plb", 0);
        } else {
            v28 = *(int *)(g_78bc20 + 0x8c80);
            *(int *)(v28 + 12) = *(int *)(v28 + 0x46a4);
            v5 = *(int *)(v28 + 0x46a8);
            v39 = *(int *)(*(int *)(g_78bc20 + 0x8c80) + 0x46a4);
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->SetCurrentProfile(v39);
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->Load((ESavedGameInfo *)v5);
        }
        return ((Unk *)((int)this + 0x438))->Func_006517e0();
    }
    if (a0 == 2) {
        v59 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        ((EMainPage *)v59)->LoadBunkhouseUI(1);
        return ((Unk *)((int)this + 0x438))->Func_006517e0();
    }
    if (a0 == 3) {
        v83 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        ((EInGamePage *)v83)->SetForceJournal(1);
        ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ToggleInGameMenu();
        *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) = 2e+02f;
        v91 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        v92 = *(int *)(v91 + 0x150);
        v93 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        *(unsigned char *)(v93 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v92)->Call();
        }
        *(int *)(v93 + 0x100) = v92;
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

// EMenuControlHandler::SetRandomCreditTextColor(ECreditsText*)
void EMenuControlHandler::SetRandomCreditTextColor(ECreditsText *creditsText)
{
    S16 v26;
    int v21;
    float v11;
    S16 v5;

    Space<8>();
    if (creditsText == 0) {
        return;
    }
    v11 = ((Rnd *)&g_793f00_c)->R1(0.0f, 1.0f);
    v11 = (float)(unsigned int)((unsigned int)m_444 >> 5 & 0x7ffffff) * v11;
    v21 = (int)v11;
    *(S16 *)&v5 = *(S16 *)(m_44c + (v21 << 4));
    ((Unk *)&v5)->Func_005061a0(255.0f);
    *(S16 *)((int)creditsText + 48) = *(S16 *)&v5;
    v11 = ((Rnd *)&g_793f00_c)->R1(0.0f, 1.0f);
    v11 = (float)(unsigned int)((unsigned int)m_444 >> 5 & 0x7ffffff) * v11;
    if ((int)v11 == v21) {
        if (v11 > 0.2) {
            v11 = v11 - 0.2f;
        } else {
            v11 = v11 + 0.2f;
        }
        if (v11 > 1.0f) {
            v11 = 0.0f;
        } else {
            if (v11 < 0.0f) {
                v11 = 1.0f;
            }
        }
    }
    v21 = (int)v11;
    *(S16 *)&v26 = *(S16 *)(m_44c + (v21 << 4));
    ((Unk *)&v26)->Func_005061a0(255.0f);
    *(S16 *)((int)creditsText + 64) = *(S16 *)&v26;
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
    SetRandomCreditTextColor((int)&v93);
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

// EMenuControlHandler::OffscreenRenderToTextures()
int EMenuControlHandler::OffscreenRenderToTextures()
{
    S56 v209;
    S60 v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    float v123;
    float v88;
    int v52;
    int v216;
    int v212;
    int v189;
    float v185;
    float v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    S8 v190;
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    int v96;
    float v85;
    float v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    S8 v153;
    int v117;
    float v113;
    float v94;
    float v93;
    float v92;
    S8 v91;
    int v83;
    int v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;
    int v208;
    int v204;
    float v200;
    float v179;
    float v175;
    float v171;
    int v168;
    int v164;
    S16 v160;
    int v126;
    int v122;
    S16 v82;
    int v78;
    unsigned char v71;
    unsigned char v68;
    unsigned char v51;
    unsigned char v30;
    int v29;
    unsigned char v219;
    unsigned char v215;
    unsigned char v211;
    unsigned char v188;
    S28 v184;
    S60 v180;
    S248 v138;
    int v134;
    unsigned char v130;
    unsigned char v89;
    unsigned char v65;
    unsigned char v60;
    int v37;
    int v32;
    int v20;
    int v9;

    v5 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v32 = *(int *)(v5 + 8);
    ((Unk *)&v126)->Func_004021c0();
    v78 = 1;
    v71 = 1;
    v68 = 1;
    v215 = 0;
    v122 = 2;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v126);
    v200 = 9.0f;
    v179 = 8e+01f;
    v175 = 66.0f;
    v171 = 255.0f;
    ((Unk *)&v200)->Func_005061a0(255.0f);
    v20 = 0;
    v9 = 1;
    v168 = 2;
    v164 = 3;
    v208 = 5;
    v204 = 6;
    v11 = 0;
    for (; v11 < (int)((unsigned int)m_438 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->ResetFrame();
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(((int *)m_434)[v11], *(int *)(g_78bc20 + 0x8118), (CUBEMAPFACE)0);
        v24 = 1.0f;
        v19 = 17.0f;
        v8 = 26.0f;
        v157 = 255.0f;
        ((Unk *)&v24)->Func_005061a0(255.0f);
        v24 = 0.0f;
        v19 = 0.0f;
        v8 = 0.0f;
        v157 = 0.0f;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v24, 1, 1, 1, 1.0f);
        v194 = v11 * 108 + m_440;
        v198 = *(int *)(v194 + 8);
        (int)strncpy((char *)(int)&v138, (const char *)v198, 255);
        v65 = 0;
        v94 = 0.0f;
        v28 = 0.0f;
        ((Unk *)&v153)->Func_0042b7d0(0, 0);
        v117 = 0;
        v223 = v11 * 108 + m_440;
        v227 = v11 * 108 + m_440;
        v94 = ((EFont *)v32)->WordWrap((const char *)&v138, *(float *)(v227 + 28), *(EArray<EString> *)&v153, *(float *)(v223 + 40));
        v28 = v94;
        v232 = v11 * 108 + m_440;
        v236 = *(int *)(v232 + 20);
        (int)strncpy((char *)(int)&v138, (const char *)v236, 255);
        v65 = 0;
        ((Unk *)&v91)->Func_0042b7d0(0, 0);
        v83 = 0;
        v7 = v11 * 108 + m_440;
        v12 = v11 * 108 + m_440;
        v94 = ((EFont *)v32)->WordWrap((const char *)&v138, *(float *)(v12 + 28), *(EArray<EString> *)&v91, *(float *)(v7 + 32));
        if (v94 > v28) {
            v28 = v94;
        }
        v25 = (unsigned int)(*(int *)&v153) >> 5 & 0x7ffffff;
        v39 = ((unsigned int)(*(int *)&v91) >> 5 & 0x7ffffff) + v25;
        v85 = 0.7f;
        v80 = 0.7f;
        v59 = 6.0f;
        v26 = 0.0f;
        if (v39 == 2) {
            v85 = 0.77f;
            v80 = 0.7f;
            v59 = 1e+01f;
        } else {
            if (v39 == 3) {
                v85 = 0.7f;
                v80 = 0.7f;
                v59 = 0.0f;
            } else {
                if (v39 >= 4) {
                    v85 = 0.8f;
                    v80 = 0.8f;
                    v59 = 0.0f;
                }
            }
        }
        v34 = *(int *)(m_440 + v11 * 108 + 104);
        if (*(int *)(m_440 + v11 * 108 + 104) != -1) {
            if (*(int *)(m_440 + v11 * 108 + 104) == 1) {
                v85 = 0.77f;
                v80 = 0.7f;
                v59 = 8.0f;
            } else {
                if (*(int *)(m_440 + v11 * 108 + 104) == 2) {
                } else {
                    if (*(int *)(m_440 + v11 * 108 + 104) == 3) {
                        v85 = 0.85f;
                        v80 = 0.85f;
                        v59 = 5.0f;
                    } else {
                        if (*(int *)(m_440 + v11 * 108 + 104) == 4) {
                            v85 = 0.7f;
                            v80 = 0.7f;
                            v26 = 1e+01f;
                            v59 = 7.0f;
                        } else {
                            if (*(int *)(m_440 + v11 * 108 + 104) == 5) {
                                v85 = 0.9f;
                                v80 = 0.9f;
                                v59 = 13.0f;
                            } else {
                                if (*(int *)(m_440 + v11 * 108 + 104) == 6) {
                                    v85 = 0.9f;
                                    v80 = 0.9f;
                                    v59 = -1e+01f;
                                } else {
                                    if (*(int *)(m_440 + v11 * 108 + 104) == 7) {
                                        v85 = 0.9f;
                                        v80 = 0.9f;
                                        v26 = 5.0f;
                                    } else {
                                        if (*(int *)(m_440 + v11 * 108 + 104) == 8) {
                                            v85 = 0.98f;
                                            v80 = 0.98f;
                                            v26 = 5.0f;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v31 = (unsigned int)(*(int *)&v153) >> 5 & 0x7ffffff;
        v45 = (float)(unsigned int)v31 * *(float *)(m_440 + v11 * 108 + 84);
        v133 = (unsigned int)(*(int *)&v91) >> 5 & 0x7ffffff;
        v45 = (float)(unsigned int)v133 * *(float *)(m_440 + v11 * 108 + 80) + v45;
        v45 = v45 * v80;
        v113 = 2.8e+02f - (v45 / 2.0f + v59);
        v43 = 0;
        v137 = v11 * 108 + m_440;
        v185 = v85 * *(float *)K(m_440 + v11 * 108 + 40);
        v181 = v80 * *(float *)(v137 + 44);
        v93 = v185;
        v92 = v181;
        v96 = 0;
        for (; v96 < (int)((unsigned int)(*(int *)&v153) >> 5 & 0x7ffffff); v96 = v96 + 1) {
            v189 = v11 * 108 + m_440;
            v212 = v96 * 12 + v117;
            v216 = *(int *)(v212 + 8);
            ((EFont *)v32)->DisplayText2((float)(v26 + 323.0f), v113, v216, 9, v189 + 48, 0, (int)&v93, 5, 0.0f, 0, 0, 0.0f, 0);
            v113 = *(float *)(m_440 + v11 * 108 + 84) * v80 + v113;
            v43 = v43 + 1;
        }
        v113 = v80 * 1e+01f + v113;
        v52 = v11 * 108 + m_440;
        v123 = v85 * KD(*(float *)(m_440 + v11 * 108 + 32));
        v88 = v80 * *(float *)(v52 + 36);
        v93 = v123;
        v92 = v88;
        v102 = 0;
        for (; v102 < (int)((unsigned int)(*(int *)&v91) >> 5 & 0x7ffffff); v102 = v102 + 1) {
            v148 = 0.0f;
            v144 = 0.0f;
            v140 = 0.0f;
            v106 = 1.0f;
            v127 = v11 * 108 + m_440;
            v163 = v102 * 12 + v83;
            v167 = *(int *)(v163 + 8);
            ((EFont *)v32)->DisplayText2((float)(v26 + 323.0f), v113, v167, 9, v127 + 64, (int)&v148, (int)&v93, 5, 0.0f, 0, 0, 0.0f, 0);
            v113 = *(float *)(m_440 + v11 * 108 + 80) * v80 + v113;
            v43 = v43 + 1;
        }
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->PreprocessAll();
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->DrawAll(0, 0);
        v38 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->FindTextureByName("Textures/LevelTextures/Brain Map trial/credits.tga");
        v172 = m_434 + v11 * 4;
        v70 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->FindTextureByHandle(*(int *)v172);
        v21 = v38 != 0 ? *(int *)v38 : 0;
        v176 = v11 * 108 + m_440;
        v201 = *(int *)(*(int *)(v176 + 24) + 168);
        ((EMesh *)v201)->SetBaseTexture(*(int *)v70, v21, 0);
        ((Unk *)&v91)->Func_00485280();
        ((Unk *)&v91)->Func_00408960(0, 0);
        ((Unk *)&v153)->Func_00485280();
        ((Unk *)&v153)->Func_00408960(0, 0);
    }
    return ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->ResetFrame();
}

// EMenuControlHandler::SetDoorAndDisplayTextPos(EScriptObject*, EScriptObject*, EVec3&, EVec3&, float&)
void EMenuControlHandler::SetDoorAndDisplayTextPos(EScriptObject *scriptObject, EScriptObject *scriptObject2, int a2, int a3, int a4)
{
    float v96;
    S44 v85;
    float v80;
    float v43;
    float v38;
    S56 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    S12 v92;
    S12 v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    S12 v39;
    float v28;
    float v26;
    int v21;
    S12 v11;
    float v5;

    if (scriptObject2 == 0) {
        return;
    }
    if (scriptObject == 0) {
        return;
    }
    v8 = ((EScriptObject *)scriptObject)->GetMeshEntity();
    v157 = *(int *)(v8 + 16);
    *(S12 *)&v28 = *(S12 *)(v157 + 64);
    v28 = v28 - 4e+01f;
    v26 = v26 + 65.0f;
    v24 = ((EScriptObject *)scriptObject2)->GetMeshEntity();
    v19 = *(int *)(v24 + 16);
    *(S12 *)&v39 = *(S12 *)(v19 + 64);
    ((Unk *)&v39)->Func_00401e20((int)&v83, (int)&v28);
    ((Unk *)&v83)->Func_00413310();  // EVec3::Normalize
    v5 = 2.4e+02f;
    ((Unk *)&v39)->Func_00401e20((int)&v11, ((Unk *)&v83)->Func_00401e80((int)&v91, v5));
    *(S12 *)a2 = *(S12 *)((Unk *)((GameApp *)g_78bc20)->GetCurrentCamera())->Func_004cfe20((int)&v92, (int)&v28, 0);
    v80 = -v83;
    v43 = -v70;
    v38 = -v59;
    v113 = v80;
    v94 = v43;
    v93 = v38;
    ((Unk *)a2)->Func_004130b0(((Unk *)&v113)->Func_00401e80((int)&v117, 1.0f));
    *(float *)(a2 + 8) = 0.0f;
    *(S12 *)a3 = *(S12 *)((Unk *)((GameApp *)g_78bc20)->GetCurrentCamera())->Func_004cfe20((int)&v153, (int)&v11, 0);
    *(float *)(a3 + 8) = 0.0f;
    ((Unk *)a3)->Func_00401e20((int)&v45, a2);
    ((Unk *)&v45)->Func_00413310();  // EVec3::Normalize
    v96 = (*(float *)&v45);
    *(float *)a4 = KD((float)asin(v96));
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

// EMenuControlHandler::drawMenuOptionText(EMenuOptionUI*, int)
void EMenuControlHandler::drawMenuOptionText(EMenuOptionUI *menuOptionUI, int a1)
{
    S56 v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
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
    int v8;
    int v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    S8 v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    float v5;

    if (!*(unsigned char *)((int)menuOptionUI + 20)) {
        return;
    }
    *(float *)((int)menuOptionUI + 24) = *(float *)((int)menuOptionUI + 24) + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v5 = *(float *)((int)menuOptionUI + 24) / g_71a078_f;
    if (v5 > 1.0f) {
        *(float *)((int)menuOptionUI + 24) = 2.5e+02f;
        v5 = 1.0f;
        if (*(unsigned char *)((int)menuOptionUI + 21)) {
            v140 = g_78bc20 + 0x9a34;
            v11 = ((EScriptVM *)v140)->GetLevelScriptObject();
            if (v11 != 0) {
                Func_005cfee0(v11, "CurrentDoorClosed", 0, 1, "i", a1 + 1);
            }
            *(unsigned char *)((int)menuOptionUI + 20) = 0;
        }
    }
    if (*(unsigned char *)((int)menuOptionUI + 20)) {
        v157 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
        v28 = *(int *)(v157 + 8);
        v153 = m_2e4 / 0.2f;
        v45 = 0.15f;
        v26 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052bdd0();
        v39 = (1.0f + (float)cos(v153) * 0.5f) * v45 + v26;
        v92 = v26 + v45;
        v21 = *(int *)((int)menuOptionUI + 8);
        if (*(unsigned char *)((int)menuOptionUI + 21)) {
            v83 = (1.0f - v5) * 255.0f;
        } else {
            v83 = v5 * 255.0f;
        }
        ((Unk *)&v70)->Func_0042b7d0(0, 0);
        v59 = 0;
        ((EFont *)v28)->WordWrap((const char *)v21, 465.0f, *(EArray<EString> *)&v70, v92);
        v91 = 3.8e+02f;
        v8 = 0;
        for (; (unsigned int)v8 < ((unsigned int)(*(int *)&v70) >> 5 & 0x7ffffff); v8 = v8 + 1) {
            v117 = 162.0f;
            v113 = 255.0f;
            v94 = 133.0f;
            v93 = v83;
            ((Unk *)&v117)->Func_005061a0(255.0f);
            v91 = v91 + 2.0f;
            v24 = v39;
            v19 = v39;
            v148 = v8 * 12 + v59;
            v190 = *(int *)(v148 + 8);
            ((EFont *)v28)->DisplayText2(3.2e+02f, v91, v190, 8, (int)&v117, 0, (int)&v24, 5, 0.0f, 0, 0, 0.0f, 0);
            v117 = 4.0f;
            v113 = 126.0f;
            v94 = 9e+01f;
            v93 = v83;
            ((Unk *)&v117)->Func_005061a0(255.0f);
            v91 = v91 + 2.0f;
            v38 = v39;
            v34 = v39;
            v198 = v8 * 12 + v59;
            v223 = *(int *)(v198 + 8);
            ((EFont *)v28)->DisplayText2(322.0f, v91, v223, 40, (int)&v117, 0, (int)&v38, 4, 0.0f, 0, 0, 0.0f, 0);
            v117 = 27.0f;
            v113 = 9e+01f;
            v94 = 42.0f;
            v93 = v83;
            ((Unk *)&v117)->Func_005061a0(255.0f);
            v91 = v91 + 2.0f;
            v80 = v39;
            v43 = v39;
            v232 = v8 * 12 + v59;
            v236 = *(int *)(v232 + 8);
            ((EFont *)v28)->DisplayText2(324.0f, v91, v236, 40, (int)&v117, 0, (int)&v80, 3, 0.0f, 0, 0, 0.0f, 0);
            v117 = 49.0f;
            v113 = 77.0f;
            v94 = 11.0f;
            v93 = v83;
            ((Unk *)&v117)->Func_005061a0(255.0f);
            v91 = v91 + 2.0f;
            v96 = v39;
            v85 = v39;
            v12 = v8 * 12 + v59;
            v25 = *(int *)(v12 + 8);
            ((EFont *)v28)->DisplayText2(326.0f, v91, v25, 40, (int)&v117, 0, (int)&v96, 2, 0.0f, 0, 0, 0.0f, 0);
            v117 = 71.0f;
            v113 = 62.0f;
            v94 = 2.0f;
            v93 = v83;
            ((Unk *)&v117)->Func_005061a0(255.0f);
            v91 = v91 + 2.0f;
            v106 = v39;
            v102 = v39;
            v133 = v8 * 12 + v59;
            v137 = *(int *)(v133 + 8);
            ((EFont *)v28)->DisplayText2(326.0f, v91, v137, 40, (int)&v117, 0, (int)&v106, 1, 0.0f, 0, 0, 0.0f, 0);
            v91 = v91 + 3e+01f;
        }
        ((Unk *)&v70)->Func_00485280();
        ((Unk *)&v70)->Func_00408960(0, 0);
    }
}
