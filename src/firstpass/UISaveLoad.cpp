// First pass, UISaveLoad.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };
struct S496 { int m[124]; };
struct S5924 { int m[1481]; };

struct NE_268 {
    NE_268() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    char m[268];
};

// globals, named after their address
extern S16 g_78d2d0_v4;
extern char g_71be44_c;
extern char g_71bf44_c;
extern char g_7915fc_c;
extern float g_71bd68_f;
extern float g_71bd6c_f;
extern float g_71bd70_f;
extern float g_71bd74_f;
extern float g_78d2c0_f;
extern int g_78bc20;
extern unsigned char g_7814fc_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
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
    int Func_00408960(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_005061a0(float);
    int Func_0052c610(int);
    int Func_0052c690(int);
    float Func_0052c710();
    int Func_0052c760(int);
    int Func_0052c7e0(int);
    int Func_0052c8c0(int);
    int Func_0052c940(int);
    float Func_0052c9c0();
    int Func_0052ca10(int);
    int Func_0052ca90(int);
    int Func_0052cb70(int);
    int Func_00671c50(int, int);
    int Func_00671f00(float);
    int Func_00672350(float);
    void Func_006733a0();
    int Func_006736c0();
    int Func_00674a60();
    int Func_00674e70();
    int Func_00676350();
    int Func_00676700();
};

int Func_00405930(int);
int Func_006ed156(int, int, int);

class Class_00671f00 : public Unk {
public:
    void Func_006733a0();

    int m_0;
    char pad4[0x4];
    float m_8;
};

class ECamera : public Unk {
public:
    float InitScriptCamera();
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
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EInGamePage : public Unk {
public:
    int DrawCurvedUnderline(int, int, float, int, int);
    int DrawFlashingBox(int, int, int, int, int);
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
    void DrawMenu();
    int StartUp(EMenuPage *menuPage);
    void initSaveGameDir();
    void RefreshDirectory();
    void ReInit();
    void ItemSelected();
    int GoBack();
    void Part_00673750_1(float &a100, float &a101, float a102);
    void Part_00673750_2(int &a100, int a101);
    void Part_00673750_3(int a100, int a101, float &a102, float a103, float a104, float a105, float a106, float &a107, float &a108, float &a109, S16 &a110);
    void Part_00673750_4(int &a100, int &a101);
    void Part_00673750_5(int &a100, int &a101);
    void Part_00673750_6(float &a100, float &a101, float &a102, float &a103);
    void Part_00673750_7(int &a100);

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
    char pad10f[0x1];
    float m_110;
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
    int Save(int, int, int);
    int initProfileInfo(int);
};

class EMenuPage : public Unk {
public:
    int Construct();
    float RenderGraphPaperBackground(int, int, int, int, int, int, int, int, int, int);
    int SetPageName(const char *);
    int SetParentName(const char *);
    int ShowSaveWarning(int);
    int StartUp(EMenuPage *);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int DeleteMessageBoxId(unsigned int);
    int GetMsgBoxResult(unsigned int, char *);
};

class ERankupCheering : public Unk {
public:
    int Construct();
    void Destruct();
    void initGlobal(int a0, int a1);
    void SetCheerToBling();
    void InitCheeringNoPower(int a0, int a1, int a2);
    void InitCheeringNewPower(int a0, int a1, int a2, int a3);
    void displayRankupNoPower(float a0);
    float getCollectibleAlpha();
    void SetCollectibleAlpha(float a0, bool a1, float a2);
    void displayRankupNewPower(float a0);
    void RemoveCheering();
    void Part_00672350_1(float &a100, float &a101, S8 a200);
    void Part_00672350_2(float a100, float a101, float a102, float a103, float &a104, float &a105);
    void Part_00672350_3(float a100, float a101, float a102, float &a103, float &a104);
    void Part_00672350_4(float a100, float a101, float a102, float a103, float &a104, float &a105);
    void Part_00672350_5(int a100, float a101, int a102, float &a103, float &a104);
    void Part_00672350_6(float &a100, float &a101, float &a102, float &a103);
    void Part_00672350_7(int a100, int a101, float &a102, float &a103);
    void Part_00672350_8(int a100, float a101, int a102, float &a103, float &a104);
    void Part_00672350_9(float &a100, float &a101, float &a102, float &a103);

    int m_0;
    int m_4;
    float m_8;
    S8 m_c;
    char pad14[0xfe];
    unsigned char m_112;
    char pad113[0x1];
    S8 m_114;
    int m_11c;
    S8 m_120;
    char pad128[0x10];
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

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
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
    void RefreshSaveGameTabs();
    int RenderMenu();
    void DrawMenu();
    void saveGame();
    int StartUp(EMenuPage *menuPage);
    void ReInit();
    void ItemSelected();
    int GoBack();
    void cleanupSaveGameTabs();
    void Part_006750d0_1(int a100);
    void Part_00675270_1(int a100, int a101, float &a102, float a103, float a104, float a105, float a106, float &a107, float &a108, float &a109, S16 &a110);
    void Part_00675270_2(float &a100, float &a101, float &a102, float &a103, float &a104, float &a105, float &a106, float &a107, float &a108, float &a109, int &a110, int &a111, int a112, unsigned char &a113, unsigned char &a114, int &a115, float &a116, S8 &a117, int &a118, int &a119);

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
    char pad10f[0x1];
    float m_110;
    int m_114;
    char pad118[0x4];
    float m_11c;
    char pad120[0x4];
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    float m_128;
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

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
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

// ERankupCheering::displayRankupNoPower(float)
void ERankupCheering::displayRankupNoPower(float a0)
{
    int v240;
    float v156;
    float v152;
    float v118;
    float v114;
    int v110;
    int v67;
    float v58;
    float v56;
    float v54;
    float v48;
    float v46;
    float v209;
    float v205;
    float v201;
    int v176;
    float v172;
    int v167;
    float v163;
    float v127;
    int v123;
    int v88;
    int v52;
    float v31;
    float v25;
    float v12;
    float v7;

    v7 = a0 / g_71bd68_f;
    if (v7 > 1.0f) {
        v7 = 1.0f;
    }
    v110 = (int)this + 12;
    v67 = (int)this + 0x114;
    v58 = KD(*(float *)v67) - *(float *)v110;
    v56 = KD(*(float *)(v67 + 4)) - *(float *)(v110 + 4);
    v46 = v58;
    v209 = v56;
    v118 = v46 * v7;
    v114 = v209 * v7;
    v54 = v118;
    v48 = v114;
    v240 = (int)this + 12;
    v156 = v54 + *(float *)v240;
    v152 = v48 + *(float *)(v240 + 4);
    v25 = v156;
    v12 = v152;
    if (m_4 == 1 || m_4 == 2 || m_4 == 0) {
        if (m_4 == 0) {
            v7 = (a0 - (g_71bd68_f + g_71bd6c_f)) / g_71bd68_f;
            if (v7 > 1.0f) {
                v7 = 1.0f;
                m_0 = 0;
            }
            v7 = 1.0f - v7;
        }
        v176 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD362TO/");
        v205 = v7;
        v201 = v7;
        S8 v106_;
        *(__int64 *)&v106_ = (*(__int64 *)&m_120);
        v205 = v205 * *(float *)&v106_;
        v201 = v201 * *(float *)((int)&v106_ + 4);
        v31 = v201 * 3e+01f;
        v172 = ((EFont *)m_11c)->GetStringHeight((const char *)v176, *(int *)&v123, *(int *)&v167);
        v172 = v172 + v31;
        v88 = *(int *)&v25;
        v52 = *(int *)&v12;
        *(int *)&v163 = *(int *)&v25;
        *(int *)&v127 = *(int *)&v12;
        v127 = v127 - v172 / 2.0f;
        ((EFont *)m_11c)->DisplayText2(v163, v127, v176, 9, (int)this + 0x128, 0, (int)&v205, 1, 0.0f, 0, (int)&v88, 0.0f, 0);
        ((EFont *)m_11c)->DisplayText2(v163, (float)(v127 + v31), (int)this + 20, 9, (int)this + 0x128, 0, (int)&v205, 1, 0.0f, 0, (int)&v88, 0.0f, 0);
    }
    if (v7 == 1.0f) {
        v7 = (a0 - g_71bd68_f) / g_71bd6c_f;
        if (v7 > 1.0f) {
            v7 = 1.0f;
            m_4 = 0;
        }
    }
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

inline void ERankupCheering::Part_00672350_1(float &a100, float &a101, S8 a200)
{
    a100 = a100 * (*(float *)&a200);
    a101 = a101 * *(float *)((int)&a200 + 4);
}

inline void ERankupCheering::Part_00672350_2(float a100, float a101, float a102, float a103, float &a104, float &a105)
{
    float v11;
    float v5;
    v11 = KD(a100) - a101;
    v5 = KD(a102) - a103;
    a104 = v11;
    a105 = v5;
}

inline void ERankupCheering::Part_00672350_3(float a100, float a101, float a102, float &a103, float &a104)
{
    float v11;
    float v5;
    v11 = a100 * a101;
    v5 = a102 * a101;
    a103 = v11;
    a104 = v5;
}

inline void ERankupCheering::Part_00672350_4(float a100, float a101, float a102, float a103, float &a104, float &a105)
{
    float v11;
    float v5;
    v11 = a100 + a101;
    v5 = a102 + a103;
    a104 = v11;
    a105 = v5;
}

inline void ERankupCheering::Part_00672350_5(int a100, float a101, int a102, float &a103, float &a104)
{
    float v11;
    float v5;
    v11 = 1.1e+02f / (float)(unsigned int)a100;
    v5 = RetF(a101 * 1.1e+02f / (float)(unsigned int)a102);
    a103 = v11;
    a104 = v5;
}

inline void ERankupCheering::Part_00672350_6(float &a100, float &a101, float &a102, float &a103)
{
    float v11;
    float v5;
    *(int *)&v11 = *(int *)&a100;
    *(int *)&v5 = *(int *)&a101;
    a102 = a102 * v11;
    a103 = a103 * v5;
}

inline void ERankupCheering::Part_00672350_7(int a100, int a101, float &a102, float &a103)
{
    float v11;
    float v5;
    v11 = (float)(unsigned int)a100;
    v5 = (float)(unsigned int)a101;
    a102 = v11;
    a103 = v5;
}

inline void ERankupCheering::Part_00672350_8(int a100, float a101, int a102, float &a103, float &a104)
{
    float v11;
    float v5;
    v11 = 1.1e+02f / (float)(unsigned int)a100;
    v5 = K(a101 * 1.1e+02f / (float)(unsigned int)a102);
    a103 = v11;
    a104 = v5;
}

inline void ERankupCheering::Part_00672350_9(float &a100, float &a101, float &a102, float &a103)
{
    float v11;
    float v5;
    *(int *)&v11 = *(int *)&a100;
    *(int *)&v5 = *(int *)&a101;
    a102 = a102 * v11;
    a103 = a103 * v5;
}

// ERankupCheering::displayRankupNewPower(float)
void ERankupCheering::displayRankupNewPower(float a0)
{
    int v209;
    float v205;
    float v201;
    float v176;
    float v172;
    int v167;
    int v163;
    float v127;
    float v123;
    float v88;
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
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    int v117;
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
    int v21;
    int v11;
    int v5;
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
    unsigned char v82;
    unsigned char v78;
    unsigned char v71;
    unsigned char v68;
    float v51;
    float v30;
    float v29;
    int v219;
    float v215;
    float v211;
    float v188;
    int v184;
    S256 v180;
    float v138;
    float v134;
    float v130;
    float v89;
    float v65;
    float v60;
    float v37;
    int v32;
    float v20;
    float v9;

    v68 = *(unsigned char *)(g_78bc20 + 0x8464);
    if ((m_4 == 3 && *(unsigned char *)(g_78bc20 + 214)) || v68) {
        return;
    }
    v65 = 497.0f;
    v60 = 225.0f;
    (int)strncpy((char *)(int)&v180, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZC008TO/"), 255);
    *(char *)((char *)&v180 + 254) = 0;
    v130 = *(float *)(*(int *)(g_78bc20 + 0x8930) + 4);
    v188 = getCollectibleAlpha();
    v134 = m_160 && v130 > 0.0f ? 1.0f - v188 : v130;
    m_144 = m_144 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_148 = m_148 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v9 = g_7814fc_b ? 3e+03f : 5e+03f;
    v29 = m_148 / v9;
    if (v29 > 1.0f) {
        v29 = 1.0f;
        g_7814fc_b = (g_7814fc_b ? 0 : 1);
        m_148 = 0.0f;
        m_14c = 0.0f;
    }
    v37 = a0 / g_71bd68_f;
    if (v37 > 1.0f) {
        v37 = 1.0f;
    }
    v167 = (int)this + 12;
    v163 = (int)this + 0x114;
    v127 = KD(*(float *)v163) - *(float *)v167;
    v123 = KD(*(float *)(v163 + 4)) - *(float *)(v167 + 4);
    v43 = v127;
    v38 = v123;
    v176 = v43 * v37;
    v172 = v38 * v37;
    v85 = v176;
    v80 = v172;
    v209 = (int)this + 12;
    v205 = v85 + *(float *)v209;
    v201 = v80 + *(float *)(v209 + 4);
    v51 = v205;
    v30 = v201;
    v89 = v51;
    v138 = v30;
    v20 = 3e+01f;
    if (m_4 == 3) {
        v37 = (a0 - (g_71bd68_f + g_71bd6c_f)) / g_71bd68_f;
        if (v37 > 1.0f) {
            v37 = 1.0f;
        }
        v37 = 1.0f - v37;
    }
    v126 = v37;
    v122 = v37;
    Part_00672350_1(v126, v122, m_120);
    v20 = v20 * v122;
    v219 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD362TO/");
    v215 = ((EFont *)m_11c)->GetStringHeight((const char *)v219, *(int *)&v32, *(int *)&v184);
    v215 = v20 * 2.0f + v215;
    v138 = v138 - v215 / 2.0f;
    v211 = v20 * 3.0f + v138;
    if (m_4 == 1 || m_4 == 2 || m_4 == 3) {
        v168 = v89;
        v164 = v215 / 2.0f + v138;
        if (((ECamera *)&v126)->InitScriptCamera() > 0.0f) {
            v138 = v138 + v20;
            ((EFont *)m_11c)->DisplayText2(v89, v138, v219, 9, (int)this + 0x128, 0, (int)&v126, 1, 0.0f, 0, (int)&v168, 0.0f, 0);
            v138 = v138 + v20;
            ((EFont *)m_11c)->DisplayText2(v89, v138, (int)&v180, 9, (int)this + 0x128, 0, (int)&v126, 1, 0.0f, 0, (int)&v168, 0.0f, 0);
            v138 = v138 + v20;
            ((EFont *)m_11c)->DisplayText2(v89, v138, (int)this + 20, 9, (int)this + 0x128, 0, (int)&v126, 1, 0.0f, 0, (int)&v168, 0.0f, 0);
        }
        if (m_138 != 0) {
            if (m_4 == 3) {
                *(S8 *)&v126 = m_120;
                v208 = (a0 - (g_71bd68_f + g_71bd6c_f)) / g_71bd70_f;
                if (v208 > 1.0f) {
                    v208 = 1.0f;
                }
                v59 = (float)(unsigned int)((EFont *)m_11c)->TextLength((const char *)&v180) * (*(float *)&m_120);
                v45 = (float)(unsigned int)((EFont *)m_11c)->TextLength((const char *)((int)this + 20)) * (*(float *)&m_120);
                v179 = v59 > v45 ? v59 : v45;
                v89 = v89 - v179 / 2.0f;
                v204 = v89;
                v200 = v211;
                Space<8>();
                Part_00672350_2(v65, v204, v60, v200, v102, v96);
                Part_00672350_3(v102, v208, v96, v140, v106);
                Part_00672350_4(v140, v204, v106, v200, v148, v144);
                ((Memb<8, S8> *)&v5)->Set(*(S8 *)&v148);
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_138, *(unsigned int *)&v11, *(unsigned int *)&v5);
                v39 = (float)(unsigned int)v5 / (float)(unsigned int)v11;
                Part_00672350_5(v11, v39, v5, v28, v26);
                Part_00672350_6(v126, v122, v28, v26);
                v194 = 0.0f;
                v190 = 0.0f;
                v232 = 1.0f;
                v227 = 1.0f;
                v223 = 1.0f;
                v198 = v134;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_138, v204, v200, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v232, (const EVec2 *)&v194, (const EVec2 *)&v28, 0.0f, 0, 0, 0, 0);
                v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_13c, 0);
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v21, *(unsigned int *)&v11, *(unsigned int *)&v5);
                m_14c = m_14c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
                v94 = m_14c / 5e+02f;
                if (v94 > 1.0f) {
                    v94 = 1.0f;
                }
                if (!g_7814fc_b) {
                    v94 = 1.0f - v94;
                }
                v28 = 2.2f;
                v26 = 2.2f;
                Part_00672350_7(v5, v11, v91, v83);
                v91 = v91 / 2.0f;
                v83 = v83 / 2.0f;
                v92 = m_144 / 2.5e+03f;
                v93 = g_71bd74_f * 2.0f * v92;
                if (v93 >= 3.6e+02f) {
                    m_144 = 0.0f;
                }
                v70 = v134 < v94 ? v134 : v94;
                v25 = 1.0f;
                v12 = 1.0f;
                v7 = 1.0f;
                v236 = v70;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v21, (float)(v204 + 16.0f), (float)(v200 + 1e+01f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v25, (const EVec2 *)&v91, (const EVec2 *)&v28, (float)(g_78d2c0_f * v93), 0, 0, 0, 0);
                v181 = 1.0f;
                v137 = 1.0f;
                v133 = 1.0f;
                v31 = v70;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v21, (float)(v204 + 16.0f), (float)(v200 + 1e+01f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v181, (const EVec2 *)&v91, (const EVec2 *)&v28, (float)(-v93 * g_78d2c0_f), 0, 0, 0, 0);
            } else {
                v34 = (float)(unsigned int)((EFont *)m_11c)->TextLength((const char *)&v180) * v126;
                v24 = (float)(unsigned int)((EFont *)m_11c)->TextLength((const char *)((int)this + 20)) * v126;
                v113 = v34 > v24 ? v34 : v24;
                v113 = v113 / 2.0f;
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_138, *(unsigned int *)&v153, *(unsigned int *)&v117);
                v19 = (float)(unsigned int)v117 / (float)(unsigned int)v153;
                Part_00672350_8(v153, v19, v117, v8, v157);
                Part_00672350_9(v126, v122, v8, v157);
                v189 = 0.0f;
                v185 = 0.0f;
                v88 = 1.0f;
                v52 = 1.0f;
                v216 = 1.0f;
                v212 = 1.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_138, (float)(v89 - v113), v138, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v88, (const EVec2 *)&v189, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
            }
        }
        v171 = m_4 == 2 ? a0 - g_71bd68_f : a0;
        v175 = m_4 == 2 ? 3e+03f : 5e+02f;
        v160 = v171 / v175;
        if (v160 > 1.0f) {
            v160 = 1.0f;
        }
        if (v160 == 1.0f) {
            if (m_4 == 1) {
                m_4 = 2;
                return;
            }
            if (m_4 == 2) {
                m_4 = 3;
            }
        }
    }
}

// ERankupCheering::RemoveCheering()
void ERankupCheering::RemoveCheering()
{
    m_0 = 0;
}

void Class_00671f00::Func_006733a0()
{
    if (m_0 == 0) {
        return;
    }
    m_8 = m_8 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    switch (m_0) {
    case 1:
        Func_00671f00(m_8);  // ERankupCheering::displayRankupNoPower(float)
        return;
    case 2:
        Func_00672350(m_8);  // ERankupCheering::displayRankupNewPower(float)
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

inline void ELoadGamePage::Part_00673750_1(float &a100, float &a101, float a102)
{
    int v5;
    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v5)->DrawCurvedUnderline(*(int *)&a100, *(int *)&a101, a102, 55, 0);
}

inline void ELoadGamePage::Part_00673750_2(int &a100, int a101)
{
    int v5;
    v5 = *(int *)(g_78bc20 + 0x8c80);
    a100 = AtN<756>((int)&((S5924 *)(v5 + 20))[*(int *)(v5 + 12)] + 0x231, a101);
}

inline void ELoadGamePage::Part_00673750_3(int a100, int a101, float &a102, float a103, float a104, float a105, float a106, float &a107, float &a108, float &a109, S16 &a110)
{
    int v11;
    int v5;
    v5 = a100 * 12 + a101;
    v11 = *(int *)(v5 + 8);
    a102 = ((EFont *)m_1074)->DisplayText2((float)(a103 + a104 + a105), a106, v11, 0, (int)&a107, (int)&a108, (int)&a109, 55, 0.0f, 0, 0, 0.0f, (int)&a110);
}

inline void ELoadGamePage::Part_00673750_4(int &a100, int &a101)
{
    int v5;
    v5 = m_134;
    a100 = (int)this + 0x114;
    a101 = v5;
}

inline void ELoadGamePage::Part_00673750_5(int &a100, int &a101)
{
    int v5;
    v5 = m_134 + 2;
    a100 = (int)this + 0x114;
    a101 = v5;
}

inline void ELoadGamePage::Part_00673750_6(float &a100, float &a101, float &a102, float &a103)
{
    int v5;
    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v5)->DrawFlashingBox(*(int *)&a100, *(int *)&a101, *(int *)&a102, *(int *)&a103, 55);
}

inline void ELoadGamePage::Part_00673750_7(int &a100)
{
    int v5;
    v5 = *(int *)(g_78bc20 + 0x8c80);
    a100 = AtN<756>((int)&((S5924 *)(v5 + 20))[*(int *)(v5 + 12)] + 0x231, m_f0);
}

// ELoadGamePage::DrawMenu()
void ELoadGamePage::DrawMenu()
{
    int v67;
    int v58;
    float v56;
    float v54;
    S8 v48;
    S8 v46;
    S8 v209;
    float v205;
    float v201;
    S8 v176;
    S8 v172;
    int v167;
    S256 v163;
    int v127;
    int v123;
    S256 v88;
    int v52;
    int v216;
    float v212;
    float v189;
    float v185;
    float v181;
    S256 v137;
    int v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    int v223;
    int v198;
    S256 v194;
    int v190;
    float v148;
    S496 v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    int v85;
    float v80;
    float v43;
    S8 v38;
    int v34;
    int v24;
    float v19;
    float v8;
    int v157;
    S16 v153;
    int v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    int v83;
    float v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;
    float v208;
    float v204;
    S256 v200;
    float v179;
    float v175;
    float v171;
    float v168;
    float v164;
    float v160;
    float v126;
    float v122;
    int v82;
    float v78;
    S256 v71;
    float v68;
    float v51;
    float v30;
    int v29;
    float v219;
    float v215;
    float v211;
    float v188;
    float v184;
    float v180;
    float v138;
    float v134;
    S16 v130;
    int v89;
    int v65;
    unsigned char v60;
    unsigned char v37;
    unsigned char v32;
    unsigned char v20;
    int v9;

    if (m_130) {
        m_130 = 0;
        return;
    }
    if (m_f0 >= m_e4) {
        m_f0 = m_e4;
    }
    v215 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c690((int)&v172);
    v211 = *(float *)(((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c690((int)&v176) + 4);
    v180 = 27.0f;
    v171 = 3.2e+02f;
    v168 = 2.4e+02f;
    v179 = 0.0f;
    v188 = 3.2e+02f;
    v184 = 2.4e+02f;
    v51 = 0.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c610((int)&v59);
    v51 = ((EMenuPage *)this)->RenderGraphPaperBackground(v59, v45, (int)&v171, (int)&v179, (int)&v188, 54, m_fb, 1, 0, 0);
    m_110 = v51;
    if (!m_fb && v51 == 1.0f) {
        v58 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        v67 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        *(unsigned char *)(v67 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v58)->Call();
        }
        *(int *)(v67 + 0x100) = v58;
        if (((V7_i *)(int)Enum(*(int *)(g_78bc20 + 0x8238)))->Call() == 12) {
            ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ReturnToGame();
        }
        return;
    }
    if (v51 < 1.0f) {
        return;
    }
    v204 = 0.0f;
    v175 = 0.0f;
    (int)strncpy((char *)(int)&v200, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD334TO/"), 255);
    *(char *)((char *)&v200 + 254) = 0;
    v39 = 0.0f;
    v28 = 88.0f;
    v26 = 4e+01f;
    v21 = 255.0f;
    v164 = 0.0f;
    v160 = 0.0f;
    v126 = 0.0f;
    v122 = 255.0f;
    ((Unk *)&v39)->Func_005061a0(255.0f);
    ((Unk *)&v164)->Func_005061a0(255.0f);
    v11 = 1.0f;
    v5 = 1.0f;
    v68 = ((EFont *)m_1074)->DisplayText2((float)(v215 + 2.2e+02f), (float)(v211 - 25.0f), (int)&v200, 8, (int)&v39, (int)&v164, (int)&v11, 55, 0.0f, 0, 0, 0.0f, 0);
    v205 = KD(v215 + 2.1e+02f) - v68 / 2.0f;
    v201 = v211 - 25.0f;
    Space<8>();
    Part_00673750_1(v205, v201, v68);
    v211 = v211 + 17.0f;
    v11 = 0.7f;
    v5 = 0.7f;
    v29 = 0;
    v29 = 0;
    for (; v29 < m_134; v29 = v29 + 1) {
        Part_00673750_2(v24, v29);
        if (v29 == 6 && !*(unsigned char *)v24) {
            continue;
        }
        if (!*(char *)(v24 + 0x1f5)) {
            (int)strncpy((char *)(int)&v71, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD378TO/"), 255);
        } else {
            (int)strncpy((char *)(int)&v71, (const char *)(v24 + 0x1f5), 255);
        }
        v157 = (int)strchr((const char *)(int)&v71, 45);
        if (v157 != 0) {
            switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
            case 2:
                v198 = v157;
                if ((v198 = v198 + 1)) {
                    v198 = (int)strchr((const char *)v198, 45);
                    if (v198 != 0) {
                        v157 = v198;
                    }
                }
            }
            v190 = v157 - (int)&v71;
            Func_006ed156((int)&v194, (int)&v71, v190);  // msvcr90.dll!memcpy
            ((unsigned char *)&v194)[v190] = 0;
            v157 = v157 + 1;
            _snprintf((char *)(int)&v144, 0x1f4, "%s\n%s", (int)&v194, v157);
            v96 = 0;
        } else {
            (int)strncpy((char *)(int)&v144, (const char *)(int)&v71, 0x1f4);
            v96 = 0;
        }
        *(S8 *)&v11 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c760((int)&v209);
        v43 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c710();
        v117 = (int)this + 0x114;
        v113 = v29;
        v94 = 0;
        v93 = 0;
        v83 = 0;
        ((Unk *)&v38)->Func_00484550(0, 0);
        v70 = ((EFont *)m_1074)->WordWrap((const char *)&v144, v43, *(EArray<EString> *)&v38, v11);
        v148 = 0.0f;
        v19 = v211;
        v80 = 2e+01f;
        v8 = 0.0f;
        v39 = 1.0f;
        v28 = 96.0f;
        v26 = 108.0f;
        v21 = 255.0f;
        ((Unk *)&v39)->Func_005061a0(255.0f);
        v223 = 0;
        for (; (unsigned int)v223 < ((unsigned int)(*(int *)&v38) >> 5 & 0x7ffffff); v223 = v223 + 1) {
            v236 = 0.0f;
            if ((v29 == 0 || v29 == 6) && v223 == 0) {
                v31 = 41.0f;
                v25 = 113.0f;
                v12 = 1e+01f;
                v7 = 255.0f;
                ((Unk *)&v31)->Func_005061a0(255.0f);
                Space<8>();
                switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
                case 1:
                    (int)strncpy((char *)(int)&v71, "A : ", 255);
                    break;
                case 2:
                    (int)strncpy((char *)(int)&v71, "A: ", 255);
                    break;
                default:
                    (int)strncpy((char *)(int)&v71, "A:", 255);
                }
                if (m_114 == v29) {
                    *(S16 *)&v31 = g_78d2d0_v4;
                }
                v236 = ((EFont *)m_1074)->DisplayText2((float)(v215 + v8), v211, (int)&v71, 0, (int)&v31, (int)&v164, (int)&v11, 55, 0.0f, 0, 0, 0.0f, (int)&v153);
            } else {
                if (v223 == 0) {
                    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
                    case 1:
                        _snprintf((char *)(int)&v137, 255, "%d : ", v29);
                        break;
                    case 2:
                        _snprintf((char *)(int)&v137, 255, "%d: ", v29);
                        break;
                    default:
                        _snprintf((char *)(int)&v137, 255, "%d:", v29);
                    }
                    v212 = 41.0f;
                    v189 = 113.0f;
                    v185 = 1e+01f;
                    v181 = 255.0f;
                    ((Unk *)&v212)->Func_005061a0(255.0f);
                    if (m_114 == v29) {
                        *(S16 *)&v212 = g_78d2d0_v4;
                    }
                    v236 = ((EFont *)m_1074)->DisplayText2((float)(v215 + v8), v211, (int)&v137, 0, (int)&v212, (int)&v164, (int)&v11, 55, 0.0f, 0, 0, 0.0f, (int)&v153);
                }
            }
            Space<4>();
            Part_00673750_3(v223, v34, v232, v215, v8, v236, v211, v39, v164, v11, v153);
            *(S8 *)&v11 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c760((int)&v46);
            v227 = 425.0f;
            v232 = v8 + v236 + v232;
            v211 = v211 + v80;
            if (v232 > v148) {
                v148 = v232;
            }
            v8 = 18.0f;
            v39 = 7.0f;
            v28 = 86.0f;
            v26 = 49.0f;
            v21 = 255.0f;
            ((Unk *)&v39)->Func_005061a0(255.0f);
        }
        if (((unsigned int)(*(int *)&v38) >> 5 & 0x7ffffff) > 1) {
            v211 = v211 - v80;
        }
        if (m_f0 == v29) {
            v204 = v148;
            v175 = (float)(unsigned int)(((unsigned int)(*(int *)&v38) >> 5 & 0x7ffffff) - 1) * v80 + v180;
            v138 = v215;
            v134 = v19;
        }
        v211 = v211 + v180;
        ((Unk *)&v38)->Func_00485280();
        ((Unk *)&v38)->Func_00408960(0, 0);
    }
    Space<12>();
    Part_00673750_4(v89, v65);
    v60 = 0;
    v37 = 0;
    v9 = 0;
    v82 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD335TO/");
    v39 = 69.0f;
    v28 = 124.0f;
    v26 = 22.0f;
    v21 = 255.0f;
    ((Unk *)&v39)->Func_005061a0(255.0f);
    if (m_114 == m_134) {
        *(S16 *)&v39 = g_78d2d0_v4;
    } else {
        v39 = 0.0f;
        v28 = 88.0f;
        v26 = 4e+01f;
        v21 = 255.0f;
        ((Unk *)&v39)->Func_005061a0(255.0f);
    }
    v11 = 0.7f;
    v5 = 0.7f;
    v219 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c7e0((int)&v48);
    v68 = ((EFont *)m_1074)->DisplayText2(v219, 4.3e+02f, v82, 0, (int)&v39, (int)&v164, (int)&v11, 55, 0.0f, 0, 0, 0.0f, (int)&v130);
    Space<8>();
    Part_00673750_5(v89, v65);
    v60 = 0;
    v37 = 0;
    v9 = 0;
    v82 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD358TO/");
    if (m_114 == m_134 + 2) {
        *(S16 *)&v39 = g_78d2d0_v4;
    } else {
        v39 = 0.0f;
        v28 = 88.0f;
        v26 = 4e+01f;
        v21 = 255.0f;
        ((Unk *)&v39)->Func_005061a0(255.0f);
    }
    v68 = ((EFont *)m_1074)->DisplayText2(4.1e+02f, 4.3e+02f, (int)_strupr((char *)v82), 0, (int)&v39, (int)&v164, (int)&v11, 55, 0.0f, 0, 0, 0.0f, (int)&v130);
    v30 = 1e+01f;
    v78 = 18.0f;
    v208 = 24.0f;
    v138 = v138 - (v208 / 2.0f + v78);
    v134 = v134 - (v180 + v30);
    v56 = v208 + v204;
    v54 = v175;
    Space<4>();
    Part_00673750_6(v138, v134, v56, v54);
    if (m_131) {
        v216 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_1078, (char *)&v88);
        if (v216 != 7) {
            m_131 = 0;
            m_1078 = 0;
            v123 = (int)strstr((const char *)(int)&v88, "Autosave");
            if (v216 == 0 && v123 == 0) {
                deleteSelectedSavedGame();
            }
        }
        return;
    }
    if (m_132) {
        v127 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_1078, (char *)&v163);
        if (v127 != 7) {
            m_132 = 0;
            m_1078 = 0;
            if (v127 == 0) {
                Part_00673750_7(v167);
                if (((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->Load((ESavedGameInfo *)v167)) {
                    ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
                    ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ReturnToGame();
                }
            }
        }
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

inline void ESaveGamePage::Part_006750d0_1(int a100)
{
    int v11;
    float v5;
    v11 = AtN<268>(m_238 + 0x100, a100);
    v5 = 6e+01f;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = v5;
}

// ESaveGamePage::RefreshSaveGameTabs()
void ESaveGamePage::RefreshSaveGameTabs()
{
    int v5;

    if (m_238 != 0) {
        Func_00676700();  // ESaveGamePage::cleanupSaveGameTabs()
    }
    m_238 = (int)new NE_268[m_23c];
    v5 = 0;
    for (; v5 < m_23c; v5 = v5 + 1) {
        if (v5 == 0) {
            *(int *)(m_238 + 0x108) = 0;
        } else {
            *(int *)(m_238 + v5 * 0x10c + 0x108) = 2;
        }
        _snprintf((char *)(v5 * 0x10c + m_238), 255, "Save Game #%i", v5 + 1);
        *(unsigned char *)(m_238 + v5 * 0x10c + 254) = 0;
        Part_006750d0_1(v5);
    }
}

// ESaveGamePage::RenderMenu()
int ESaveGamePage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

inline void ESaveGamePage::Part_00675270_1(int a100, int a101, float &a102, float a103, float a104, float a105, float a106, float &a107, float &a108, float &a109, S16 &a110)
{
    int v11;
    int v5;
    v5 = a100 * 12 + a101;
    v11 = *(int *)(v5 + 8);
    a102 = ((EFont *)m_234)->DisplayText2((float)(a103 + a104 + a105), a106, v11, 0, (int)&a107, (int)&a108, (int)&a109, 55, 0.0f, 0, 0, 0.0f, (int)&a110);
}

inline void ESaveGamePage::Part_00675270_2(float &a100, float &a101, float &a102, float &a103, float &a104, float &a105, float &a106, float &a107, float &a108, float &a109, int &a110, int &a111, int a112, unsigned char &a113, unsigned char &a114, int &a115, float &a116, S8 &a117, int &a118, int &a119)
{
    int v21;
    S8 v11;
    int v5;
    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v5)->DrawFlashingBox(*(int *)&a100, *(int *)&a101, *(int *)&a102, *(int *)&a103, 55);
    a104 = 0.7f;
    a105 = 0.7f;
    a106 = 69.0f;
    a107 = 124.0f;
    a108 = 22.0f;
    a109 = 255.0f;
    ((Unk *)&a106)->Func_005061a0(255.0f);
    a110 = (int)this + 0x114;
    a111 = a112;
    a113 = 0;
    a114 = 0;
    a115 = 0;
    if (m_114 == a112) {
        *(S16 *)&a106 = g_78d2d0_v4;
    } else {
        a106 = 69.0f;
        a107 = 124.0f;
        a108 = 22.0f;
        a109 = 255.0f;
        ((Unk *)&a106)->Func_005061a0(255.0f);
    }
    a116 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ca90((int)&a117);
    a118 = 0;
    v21 = g_78bc20 + 0x9a34;
    a119 = ((EScriptVM *)v21)->FindScriptByName("Global");
}

// ESaveGamePage::DrawMenu()
void ESaveGamePage::DrawMenu()
{
    float v240;
    int v156;
    int v152;
    int v118;
    S8 v114;
    S8 v110;
    S8 v67;
    float v58;
    float v56;
    S8 v54;
    S8 v48;
    float v46;
    float v209;
    float v205;
    float v201;
    S8 v176;
    float v172;
    float v167;
    S8 v163;
    S8 v127;
    int v123;
    S256 v88;
    int v52;
    int v216;
    float v212;
    float v189;
    float v185;
    float v181;
    S256 v137;
    float v133;
    float v31;
    int v25;
    int v12;
    S256 v7;
    int v236;
    float v232;
    S496 v227;
    unsigned char v223;
    unsigned char v198;
    unsigned char v194;
    unsigned char v190;
    int v148;
    float v144;
    S8 v140;
    int v106;
    int v102;
    float v96;
    float v85;
    int v80;
    S16 v43;
    int v38;
    int v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    int v153;
    float v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S248 v26;
    int v21;
    unsigned char v11;
    unsigned char v5;
    unsigned char v208;
    unsigned char v204;
    float v200;
    float v179;
    float v175;
    float v171;
    float v168;
    float v164;
    float v160;
    float v126;
    float v122;
    int v82;
    float v78;
    int v71;
    float v68;
    float v51;
    float v30;
    float v29;
    float v219;
    float v215;
    float v211;
    float v188;
    float v184;
    float v180;
    float v138;
    int v134;
    S16 v130;
    int v89;
    int v65;
    unsigned char v60;
    unsigned char v37;
    unsigned char v32;
    unsigned char v20;
    int v9;

    v94 = 0.0f;
    v93 = 88.0f;
    v92 = 4e+01f;
    v91 = 255.0f;
    v171 = 0.0f;
    v168 = 0.0f;
    v164 = 0.0f;
    v160 = 255.0f;
    ((Unk *)&v94)->Func_005061a0(255.0f);
    ((Unk *)&v171)->Func_005061a0(255.0f);
    v219 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c940((int)&v127);
    v215 = *(float *)(((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c940((int)&v163) + 4);
    v184 = 3e+01f;
    v126 = 3.2e+02f;
    v122 = 2.4e+02f;
    v179 = 0.0f;
    v211 = 3.2e+02f;
    v188 = 2.4e+02f;
    v30 = 0.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c8c0((int)&v83);
    v30 = ((EMenuPage *)this)->RenderGraphPaperBackground(v83, v70, (int)&v126, (int)&v179, (int)&v211, 54, m_fb, 1, 0, 0);
    m_110 = v30;
    if (!m_fb && v30 == 1.0f) {
        v118 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        v152 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        *(unsigned char *)(v152 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v118)->Call();
        }
        *(int *)(v152 + 0x100) = v118;
        return;
    }
    if (v30 < 1.0f) {
        return;
    }
    (int)strncpy((char *)(int)&v26, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD337TO/"), 255);
    v208 = 0;
    v59 = 1.0f;
    v45 = 1.0f;
    v68 = ((EFont *)m_234)->DisplayText2((float)(v219 + 2.4e+02f), (float)(v215 - 16.0f), (int)&v26, 8, (int)&v94, (int)&v171, (int)&v59, 55, 0.0f, 0, 0, 0.0f, 0);
    v172 = KD(v219 + 2.4e+02f) - v68 / 2.0f;
    v167 = v215 - 16.0f;
    v156 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v156)->DrawCurvedUnderline(*(int *)&v172, *(int *)&v167, v68, 55, 0);
    v200 = 0.0f;
    v175 = 0.0f;
    *(S8 *)&v59 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ca10((int)&v176);
    v215 = v215 + v184;
    v113 = 1;
    for (; v113 < m_23c; v113 = v113 + 1) {
        v46 = 0.0f;
        v209 = 0.0f;
        v205 = 0.0f;
        v201 = 1.0f;
        *(S16 *)&v171 = *(S16 *)&v46;
        (*(int *)&v240) = *(int *)(g_78bc20 + 0x8c80);
        v102 = AtN<756>((int)&((S5924 *)((*(int *)&v240) + 20))[*(int *)((*(int *)&v240) + 12)] + 0x231, v113);
        if (!*(char *)(v102 + 0x1f5)) {
            (int)strncpy((char *)(int)&v26, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD378TO/"), 255);
        } else {
            (int)strncpy((char *)(int)&v26, (const char *)(v102 + 0x1f5), 255);
        }
        v208 = 0;
        v80 = (int)strchr((const char *)(int)&v26, 45);
        if (v80 != 0) {
            switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
            case 2:
                v12 = v80;
                if (((v12 = v12 + 1)) && (v12 = (int)strchr((const char *)v12, 45), v12 != 0)) {
                    v80 = v12;
                }
            }
            v236 = v80 - (int)&v26;
            Func_006ed156((int)&v7, (int)&v26, v236);  // msvcr90.dll!memcpy
            ((unsigned char *)&v7)[v236] = 0;
            v80 = v80 + 1;
            _snprintf((char *)(int)&v227, 0x1f4, "%s\n%s", (int)&v7, v80);
            v190 = 0;
        } else {
            (int)strncpy((char *)(int)&v227, (const char *)(int)&v26, 0x1f4);
            v190 = 0;
        }
        v38 = (int)this + 0x114;
        v34 = v113 - 1;
        v24 = 0;
        v19 = 0;
        v153 = 0;
        ((Unk *)&v140)->Func_00484550(0, 0);
        v117 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c9c0();
        ((EFont *)m_234)->WordWrap((const char *)&v227, v117, *(EArray<EString> *)&v140, v59);
        v232 = 0.0f;
        v96 = v215;
        v144 = 2e+01f;
        v85 = 0.0f;
        *(S8 *)&v59 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ca10((int)&v48);
        v94 = 1.0f;
        v93 = 96.0f;
        v92 = 108.0f;
        v91 = 255.0f;
        ((Unk *)&v94)->Func_005061a0(255.0f);
        v25 = 0;
        for (; (unsigned int)v25 < ((unsigned int)(*(int *)&v140) >> 5 & 0x7ffffff); v25 = v25 + 1) {
            v133 = 0.0f;
            if (v25 == 0) {
                Space<4>();
                switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
                case 1:
                    _snprintf((char *)(int)&v137, 255, "%d : ", v113);
                    break;
                case 2:
                    _snprintf((char *)(int)&v137, 255, "%d: ", v113);
                    break;
                default:
                    _snprintf((char *)(int)&v137, 255, "%d:", v113);
                }
                v212 = 41.0f;
                v189 = 113.0f;
                v185 = 1e+01f;
                v181 = 255.0f;
                ((Unk *)&v212)->Func_005061a0(255.0f);
                if (m_114 == v113 - 1) {
                    *(S16 *)&v212 = g_78d2d0_v4;
                }
                v133 = ((EFont *)m_234)->DisplayText2((float)(v219 + v85), v215, (int)&v137, 0, (int)&v212, (int)&v171, (int)&v59, 55, 0.0f, 0, 0, 0.0f, (int)&v43);
            }
            Space<4>();
            Part_00675270_1(v25, v106, v31, v219, v85, v133, v215, v94, v171, v59, v43);
            v85 = 2e+01f;
            v31 = v85 + v133 + v31;
            v215 = v215 + v144;
            if (v31 > v232) {
                v232 = v31;
            }
            *(S8 *)&v59 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ca10((int)&v54);
            v94 = 7.0f;
            v93 = 86.0f;
            v92 = 49.0f;
            v91 = 255.0f;
            ((Unk *)&v94)->Func_005061a0(255.0f);
        }
        if (((unsigned int)(*(int *)&v140) >> 5 & 0x7ffffff) > 1) {
            v215 = v215 - v144;
        }
        if (v113 == m_f0 + 1) {
            v200 = v232;
            v175 = (float)(unsigned int)(((unsigned int)(*(int *)&v140) >> 5 & 0x7ffffff) - 1) * v144 + v184;
            v180 = v219;
            v138 = v96;
        }
        v215 = v215 + v184;
        ((Unk *)&v140)->Func_00485280();
        ((Unk *)&v140)->Func_00408960(0, 0);
    }
    if (m_134) {
        v216 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_244, (char *)&v88);
        if (v216 != 7) {
            m_244 = 0;
            m_134 = 0;
            if (v216 == 0) {
                if (!_stricmp((const char *)(int)&v88, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD343TO/"))) {
                    deleteSelectedSavedGame();
                } else {
                    if (!_stricmp((const char *)(int)&v88, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD346TO/"))) {
                        Func_00676350();  // ESaveGamePage::saveGame()
                    }
                }
            }
        }
    }
    v134 = m_23c - 1;
    v29 = 6.0f;
    v78 = 18.0f;
    v39 = 24.0f;
    v180 = v180 - (v39 / 2.0f + v78);
    v138 = v138 - (v184 + v29);
    v58 = v39 + v200;
    v56 = v175;
    Space<12>();
    Part_00675270_2(v180, v138, v58, v56, v59, v45, v94, v93, v92, v91, v89, v65, v134, v60, v37, v9, v28, v67, v71, v82);
    if (v82 != 0) {
        ((EScriptObject *)v82)->GetTableValue_005cb440("player.bDartIsDying", (int)&v71);
    }
    if (v71 == 0) {
        ((EFont *)m_234)->DisplayText2(v28, 4e+02f, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD338TO/"), 0, (int)&v94, (int)&v171, (int)&v59, 55, 0.0f, 0, 0, 0.0f, (int)&v130);
    }
    v89 = (int)this + 0x114;
    v65 = v134 + 1;
    v60 = 0;
    v37 = 0;
    v9 = 0;
    if (m_114 == v134 + 1) {
        *(S16 *)&v94 = g_78d2d0_v4;
    } else {
        v94 = 69.0f;
        v93 = 124.0f;
        v92 = 22.0f;
        v91 = 255.0f;
        ((Unk *)&v94)->Func_005061a0(255.0f);
    }
    v89 = (int)this + 0x114;
    v65 = v134 + 2;
    v60 = 0;
    v37 = 0;
    v9 = 0;
    if (m_114 == v134 + 2) {
        *(S16 *)&v94 = g_78d2d0_v4;
    } else {
        v94 = 69.0f;
        v93 = 124.0f;
        v92 = 22.0f;
        v91 = 255.0f;
        ((Unk *)&v94)->Func_005061a0(255.0f);
    }
    v28 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052cb70((int)&v110);
    ((EFont *)m_234)->DisplayText2(v28, 4e+02f, (int)_strupr((char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/")), 0, (int)&v94, (int)&v171, (int)&v59, 55, 0.0f, 0, 0, 0.0f, (int)&v130);
    v51 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
    if (m_125) {
        m_128 = m_128 - v51;
        if (m_128 <= 0.0f) {
            m_128 = 0.0f;
            ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->DeleteMessageBoxId(m_12c);
            m_125 = 0;
            if (m_124) {
                deleteSelectedSavedGame();
                v123 = g_78bc20 + 0x989a;
                ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->Save(v123, m_f0 + 1, 1);
                m_124 = 0;
                Space<8>();
            }
        }
    }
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
