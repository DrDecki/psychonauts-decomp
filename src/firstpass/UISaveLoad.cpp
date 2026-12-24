// First pass, UISaveLoad.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S304 { int m[76]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern char g_71be44_c;
extern char g_71bf44_c;
extern float g_71bd68_f;
extern float g_71bd6c_f;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V8_isii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *, int, int);
};
struct V11_ii {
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
    virtual int Call(int);
};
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
struct V13_i {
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
    virtual int Call();
};
struct V15_i {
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
    virtual int Call();
};
struct V22_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00671c50(int, int);
    void Func_006733a0();
    int Func_006736c0();
    int Func_00674a60();
    int Func_00674e70();
    int Func_00676350();
    int Func_00676700();
};

int Func_00405930(int);

class Class_006733a0 : public Unk {
public:
    void Func_006733a0();

    int m_0;
    char pad4[0x4];
    float m_8;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ELoadGamePage : public Unk {
public:
    int Construct();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    bool deleteSelectedSavedGame();
    void ConfirmDelSavedGame();
    int StartUp(EMenuPage *menuPage);
    void initSaveGameDir();
    void RefreshDirectory();
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0x3];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0xa];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0x4];
    float m_11c;
    char pad120[0x10];
    unsigned char m_130;
    unsigned char m_131;
    unsigned char m_132;
    char pad133[0x1];
    int m_134;
    char pad138[0xf3c];
    int m_1074;
    int m_1078;
    int m_107c;
};

class ELoadSaveGame : public Unk {
public:
    bool CanSaveGameInSlot(int, int, int);
    bool DeleteSavedGame(ESavedGameInfo *);
    unsigned char Load(ESavedGameInfo *);
    int initProfileInfo(int);
};

class EMenuPage : public Unk {
public:
    int Construct();
    int SetPageName(const char *);
    int SetParentName(const char *);
    int ShowSaveWarning(int);
    int StartUp(EMenuPage *);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
};

class ERankupCheering : public Unk {
public:
    int Construct();
    void Destruct();
    void initGlobal(int a0, int a1);
    void SetCheerToBling();
    void InitCheeringNoPower(int a0, int a1, int a2);
    void InitCheeringNewPower(int a0, int a1, int a2, int a3);
    float getCollectibleAlpha();
    void SetCollectibleAlpha(float a0, bool a1, float a2);
    void RemoveCheering();
    int displayRankupNewPower(float);
    int displayRankupNoPower(float);

    int m_0;
    int m_4;
    float m_8;
    S8 m_c;
    char pad14[0xfe];
    unsigned char m_112;
    char pad113[0x1];
    S8 m_114;
    int m_11c;
    char pad120[0x18];
    int m_138;
    int m_13c;
    int m_140;
    float m_144;
    float m_148;
    float m_14c;
    unsigned char m_150;
    char pad151[0x3];
    float m_154;
    float m_158;
    float m_15c;
    unsigned char m_160;
};

class ESaveGamePage : public Unk {
public:
    int Construct();
    void ConfirmDelSavedGame();
    bool deleteSelectedSavedGame();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void SetSaveGameDesc(const char *str);
    int RenderMenu();
    void saveGame();
    int StartUp(EMenuPage *menuPage);
    void ReInit();
    void ItemSelected();
    int GoBack();
    void cleanupSaveGameTabs();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0x3];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0xa];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0x4];
    float m_11c;
    char pad120[0x4];
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x6];
    int m_12c;
    float m_130;
    unsigned char m_134;
    char pad135[0xfe];
    unsigned char m_233;
    int m_234;
    int m_238;
    int m_23c;
    char pad240[0x4];
    int m_244;
    int m_248;
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class EUIMenu : public Unk {
public:
    int ReturnToGame();
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
};

// ERankupCheering::ERankupCheering()
int ERankupCheering::Construct()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_138 = 0;
    m_0 = 0;
    m_4 = 0;
    v5 = (int)this + 0x128;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    *(float *)(v5 + 12) = 1.0f;
    v11 = (int)this + 0x120;
    *(float *)v11 = 0.85f;
    *(float *)(v11 + 4) = 0.85f;
    v21 = (int)this + 0x114;
    *(float *)v21 = 3.2e+02f;
    *(float *)(v21 + 4) = 1.9e+02f;
    m_13c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/Bubble/Clairvoyanceable_Burst.tga", 1, 0);
    m_140 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/UI/Sayline Heads/Ford_BadgeHintIcon.tga", 1, 0);
    m_144 = 0.0f;
    m_148 = 0.0f;
    m_150 = 0;
    m_154 = 1.0f;
    m_15c = 0.0f;
    m_160 = 0;
    m_158 = 1.0f;
    m_14c = 0.0f;
    return (int)this;
}

// ERankupCheering::~ERankupCheering()
void ERankupCheering::Destruct()
{
}

// ERankupCheering::initGlobal(EVec2)
void ERankupCheering::initGlobal(int a0, int a1)
{
    int v5;

    m_8 = 0.0f;
    m_c = *(S8 *)&a0;
    m_4 = 1;
    m_144 = 0.0f;
    m_148 = 0.0f;
    v5 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    m_11c = *(int *)(v5 + 8);
    m_14c = 0.0f;
}

// ERankupCheering::SetCheerToBling()
void ERankupCheering::SetCheerToBling()
{
    int v5;

    m_0 = 2;
    m_140 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/UI/Sayline Heads/Ford_BadgeHintIcon.tga", 1, 0);
    m_138 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_140, 0);
    (int)strncpy((char *)((int)this + 20), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZF027TO/"), 255);
    m_112 = 0;
    m_144 = 0.0f;
    m_148 = 0.0f;
    m_158 = 0.0f;
    m_154 = 1e+02f;
    m_4 = 3;
    m_8 = g_71bd68_f + g_71bd6c_f + g_71bd68_f;
    m_c = m_114;
    v5 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    m_11c = *(int *)(v5 + 8);
    m_14c = 0.0f;
}

// ERankupCheering::InitCheeringNoPower(EVec2, char*)
void ERankupCheering::InitCheeringNoPower(int a0, int a1, int a2)
{
    m_0 = 1;
    m_138 = 0;
    if (a2 != 0) {
        (int)strncpy((char *)((int)this + 20), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a2), 255);
        m_112 = 0;
    }
    Func_00671c50(a0, a1);  // ERankupCheering::initGlobal(EVec2)
}

// ERankupCheering::InitCheeringNewPower(EVec2, char const*, unsigned int)
void ERankupCheering::InitCheeringNewPower(int a0, int a1, int a2, int a3)
{
    m_0 = 2;
    m_138 = a3;
    (int)strncpy((char *)((int)this + 20), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZF027TO/"), 255);
    m_112 = 0;
    Func_00671c50(a0, a1);  // ERankupCheering::initGlobal(EVec2)
}

// ERankupCheering::getCollectibleAlpha()
float ERankupCheering::getCollectibleAlpha()
{
    float v5;

    m_15c = m_15c - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    if (m_15c <= 0.0f) {
        m_15c = 0.0f;
    } else {
        return m_150 ? 0.0f : 1.0f;
    }
    m_158 = m_158 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v5 = m_158 / m_154;
    if (v5 > 1.0f) {
        v5 = 1.0f;
        m_158 = m_154;
        if (!m_150) {
            m_160 = 0;
        }
    }
    if (v5 < 0.0f) {
        v5 = 0.0f;
    }
    return m_150 ? v5 : 1.0f - v5;
}

// ERankupCheering::SetCollectibleAlpha(float, bool, float)
void ERankupCheering::SetCollectibleAlpha(float a0, bool a1, float a2)
{
    if (m_0 == 0) {
        return;
    }
    if (a0 <= 0.0f) {
        a0 = 1e+02f;
    }
    m_150 = a1;
    m_154 = a0;
    m_15c = a2;
    m_158 = 0.0f;
    m_160 = 1;
}

// ERankupCheering::RemoveCheering()
void ERankupCheering::RemoveCheering()
{
    m_0 = 0;
}

void Class_006733a0::Func_006733a0()
{
    if (m_0 == 0) {
        return;
    }
    m_8 = m_8 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    switch (m_0) {
    case 1:
        ((ERankupCheering *)this)->displayRankupNoPower(m_8);
        return;
    case 2:
        ((ERankupCheering *)this)->displayRankupNewPower(m_8);
    }
}

// ELoadGamePage::ELoadGamePage()
int ELoadGamePage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71be44_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_131 = 0;
    m_130 = 0;
    m_1078 = 0;
    m_132 = 0;
    m_10e = 1;
    m_114 = 0;
    return (int)this;
}

// ELoadGamePage::Shutdown()
void ELoadGamePage::Shutdown()
{
}

// ELoadGamePage::IncrementMenuSelectionRow()
void ELoadGamePage::IncrementMenuSelectionRow()
{
    int v11;
    int v5;

    if (m_100 == (int)this && m_f0 < m_e4) {
        m_f0 = m_f0 + 1;
        if (m_f0 == m_e4) {
            v11 = *(int *)(g_78bc20 + 0x8c80);
            v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_e4);
            if (!*(unsigned char *)v5) {
                m_f0 = m_f0 - 1;
                return;
            }
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// ELoadGamePage::DecrementMenuSelectionRow()
void ELoadGamePage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 > 0) {
        m_f0 = m_f0 - 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// ELoadGamePage::RenderMenu()
int ELoadGamePage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// ELoadGamePage::deleteSelectedSavedGame()
bool ELoadGamePage::deleteSelectedSavedGame()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0);
    return ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->DeleteSavedGame((ESavedGameInfo *)v5);
}

// ELoadGamePage::ConfirmDelSavedGame()
void ELoadGamePage::ConfirmDelSavedGame()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0);
    if (*(unsigned char *)v5) {
        m_131 = 1;
        m_1078 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD343TO/"), 1, 0, 0);
    }
}

// ELoadGamePage::StartUp(EMenuPage*)
int ELoadGamePage::StartUp(EMenuPage *menuPage)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_107c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v21 = (int)this + 232;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    ((EMenuPage *)this)->SetParentName("InGameMenu");
    ((EMenuPage *)this)->SetPageName("LoadGameMenu");
    v11 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    m_1074 = *(int *)(v11 + 8);
    m_134 = 7;
    v26 = m_134;
    m_e4 = v26 - 1;
    return ((EMenuPage *)this)->StartUp(menuPage);
}

// ELoadGamePage::initSaveGameDir()
void ELoadGamePage::initSaveGameDir()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8c80);
    ((ELoadSaveGame *)v5)->initProfileInfo(0);
    m_134 = 7;
    v11 = m_134;
    m_e4 = v11 - 1;
}

// ELoadGamePage::RefreshDirectory()
void ELoadGamePage::RefreshDirectory()
{
    Func_00674a60();  // ELoadGamePage::initSaveGameDir()
}

// ELoadGamePage::ReInit()
void ELoadGamePage::ReInit()
{
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\Load_Save\\LoadGameBackground.tga", 1, 0);
}

// ELoadGamePage::ItemSelected()
void ELoadGamePage::ItemSelected()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_134;
    if (m_114 != -1 && m_114 != v5 && (unsigned char)Func_00405930(0x102)) {
        if (m_114 < m_134) {
            m_f0 = m_114;
        } else {
            if (m_114 == m_134 + 1) {
                Func_006736c0();  // ELoadGamePage::ConfirmDelSavedGame()
            } else {
                if (m_114 == m_134 + 2) {
                    ((V13_i *)this)->Call();
                }
            }
        }
        return;
    }
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = AtN<756>((int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)] + 0x231, m_f0);
    if (*(unsigned char *)v11) {
        if (*(int *)(g_78bc20 + 0x8238) == *(int *)(g_78bc20 + 0x88c4)) {
            v28 = *(int *)(g_78bc20 + 0x8c80);
            v21 = AtN<756>((int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)] + 0x231, m_f0);
            if (((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->Load((ESavedGameInfo *)v21)) {
                ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ReturnToGame();
                ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
            }
            return;
        }
        m_132 = 1;
        m_1078 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD344TO/"), 1, 0, 0);
    }
}

// ELoadGamePage::GoBack()
int ELoadGamePage::GoBack()
{
    if (m_fb == 1) {
        ((V15_i *)this)->Call();
        m_11c = 0.0f;
        m_fb = 0;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

// ESaveGamePage::ESaveGamePage()
int ESaveGamePage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71bf44_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_23c = 0;
    m_238 = 0;
    m_234 = 0;
    m_244 = 0;
    m_12c = 0;
    m_125 = 0;
    m_124 = 0;
    m_10e = 1;
    m_114 = -1;
    m_130 = 0.0f;
    return (int)this;
}

// ESaveGamePage::ConfirmDelSavedGame()
void ESaveGamePage::ConfirmDelSavedGame()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0 + 1);
    if (*(unsigned char *)v5) {
        m_134 = 1;
        m_244 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD343TO/"), 1, 0, 0);
    }
}

// ESaveGamePage::deleteSelectedSavedGame()
bool ESaveGamePage::deleteSelectedSavedGame()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0 + 1);
    return ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->DeleteSavedGame((ESavedGameInfo *)v5);
}

// ESaveGamePage::Shutdown()
void ESaveGamePage::Shutdown()
{
    Func_00676700();  // ESaveGamePage::cleanupSaveGameTabs()
}

// ESaveGamePage::IncrementMenuSelectionRow()
void ESaveGamePage::IncrementMenuSelectionRow()
{
    if (m_125) {
        return;
    }
    if (m_100 == (int)this && m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

// ESaveGamePage::DecrementMenuSelectionRow()
void ESaveGamePage::DecrementMenuSelectionRow()
{
    if (m_125) {
        return;
    }
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

// ESaveGamePage::SetSaveGameDesc(char const*)
void ESaveGamePage::SetSaveGameDesc(const char *str)
{
    (int)strncpy((char *)((int)this + 0x135), (const char *)str, 255);
    m_233 = 0;
}

// ESaveGamePage::RenderMenu()
int ESaveGamePage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// ESaveGamePage::saveGame()
void ESaveGamePage::saveGame()
{
    ((EMenuPage *)this)->ShowSaveWarning(1);
    m_130 = 3.5e+02f;
}

// ESaveGamePage::StartUp(EMenuPage*)
int ESaveGamePage::StartUp(EMenuPage *menuPage)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_23c = 6;
    v21 = m_23c;
    m_e4 = v21 - 1;
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_248 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v26 = (int)this + 232;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    ((EMenuPage *)this)->SetParentName("InGameMenu");
    ((EMenuPage *)this)->SetPageName("SaveGameMenu");
    v11 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    m_234 = *(int *)(v11 + 8);
    return ((EMenuPage *)this)->StartUp(menuPage);
}

// ESaveGamePage::ReInit()
void ESaveGamePage::ReInit()
{
}

// ESaveGamePage::ItemSelected()
void ESaveGamePage::ItemSelected()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_125) {
        return;
    }
    v5 = m_23c - 1;
    if (m_114 != -1 && m_114 != v5 && (unsigned char)Func_00405930(0x102)) {
        if (m_114 < v5) {
            m_f0 = m_114;
        } else {
            if (m_114 == v5 + 1) {
                Func_00674e70();  // ESaveGamePage::ConfirmDelSavedGame()
            } else {
                if (m_114 == v5 + 2) {
                    ((V13_i *)this)->Call();
                }
            }
        }
        return;
    }
    v11 = 0;
    v39 = g_78bc20 + 0x9a34;
    v26 = ((EScriptVM *)v39)->FindScriptByName("Global");
    if (v26 != 0) {
        ((EScriptObject *)v26)->GetTableValue_005cb440("player.bDartIsDying", (int)&v11);
    }
    if (v11 > 0) {
        return;
    }
    v28 = g_78bc20 + 0x989a;
    if (!((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->CanSaveGameInSlot(m_f0 + 1, v28, 1)) {
        return;
    }
    v45 = *(int *)(g_78bc20 + 0x8c80);
    v21 = AtN<756>((int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)] + 0x231, m_f0 + 1);
    if (*(unsigned char *)v21) {
        m_134 = 1;
        m_244 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD346TO/"), 1, 0, 0);
        return;
    }
    Func_00676350();  // ESaveGamePage::saveGame()
}

// ESaveGamePage::GoBack()
int ESaveGamePage::GoBack()
{
    if (m_fb == 1) {
        Func_00676700();  // ESaveGamePage::cleanupSaveGameTabs()
        m_11c = 0.0f;
        m_fb = 0;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

// ESaveGamePage::cleanupSaveGameTabs()
void ESaveGamePage::cleanupSaveGameTabs()
{
    int v5;

    if (m_238 != 0) {
        v5 = m_238;
        _aligned_free((void *)v5);
        m_238 = 0;
    }
}
