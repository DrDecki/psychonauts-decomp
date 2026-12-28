// First pass, UIDebugPage.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_717654_c;
extern char g_7915fc_c;
extern float g_71764c_f;
extern float g_78d120_f;
extern float g_78d124_f;
extern float g_78d128_f;
extern float g_78d12c_f;
extern int g_780fb8;
extern int g_780fbc;
extern int g_780fc0;
extern int g_780fc4;
extern int g_780fc8;
extern int g_780fcc;
extern int g_780fd0;
extern int g_780fd4;
extern int g_780fd8;
extern int g_780fdc_a[];
extern int g_780ff0;
extern int g_780ff4;
extern int g_780ff8;
extern int g_780ffc;
extern int g_781000;
extern int g_78bc20;
extern int g_78d120;
extern int g_78d124;

struct D_0062a9c0 {
    ~D_0062a9c0();
    void operator delete(void *p) { _aligned_free(p); }
};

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
struct V8_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call();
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
struct V16_ii {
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
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    void Func_00627030(int, unsigned char);
    bool Func_006270a0();
    int Func_00627380();
    int Func_00627450();
    int Func_00627d70();
    int Func_00628100(int);
    int Func_00628210(int, int, int);
    int Func_00628b90(int, int);
    int Func_00628c70();
    int Func_00628ee0(int, int, int);
    int Func_00629270(int, int);
    int Func_00629410(const char *, const char *, int);
    int Func_00629410(int, const char *, int);
    int Func_00629490();
    int Func_00629690();
    int Func_0062a7b0();
    int Func_0062a800(int, int);
    int Func_0062a800(int, unsigned char);
    int Func_0062a870(int, int);
    int Func_0062a870(int, unsigned char);
    int Func_0062a8f0(const char *, int, int, int);
    int Func_0062a8f0(int, int, int, int);
    void Func_0062a9c0();
    int Func_0062aa70();
    int Func_0062aad0();
    int Func_0062aca0(int);
    int Func_0062acd0(int);
};

int Func_00692300(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_0062a870(int a0, unsigned char a1);
    int Func_0062aa70();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00627d70 : public Unk {
public:
    int Func_00627d70();
};

class Class_00629370 : public Unk {
public:
    int Func_0062a7b0();

    char pad0[0x8];
    int m_8;
    char padc[0xc];
    unsigned char m_18;
    char pad19[0x3];
    int m_1c;
    int m_20;
};

class Class_0062a800 : public Unk {
public:
    int Func_0062a800(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0062a8f0 : public Unk {
public:
    int Func_0062a8f0(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0062a9c0 : public Unk {
public:
    void Func_0062a9c0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0062aad0 : public Unk {
public:
    int Func_0062aad0();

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

class Class_0062aca0 : public Unk {
public:
    int Func_0062aca0(int a0);
    int Func_0062acd0(int a0);

    char pad0[0x18];
    int m_18;
};

class EDebugHooks : public Unk {
public:
    int CycleCollisionDisplay();
    int CycleDebugDisplay();
    int CycleHighlightedSurface(int);
    int CycleHighlightedSurface2();
    int CycleLODLevelDisplay();
    int CycleLabelDisplay();
    int CycleTimingDisplay();
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EInGameDebugPage : public Unk {
public:
    int Construct();
    void Func_00627030(int a0, unsigned char a1);
    bool Func_006270a0();
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void ResetMenuSelection();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    void DebugIncrementColumnSelection();
    void DebugDecrementColumnSelection();
    int RenderMenu();
    void DrawMenu();
    int StartUp(EMenuPage *menuPage);
    int AdddCustomTabItem(const char *str, const char *str2, const char *str3);
    int ClearCustomTab();
    void ReInit();
    void ItemSelected();
    int GoBack();
    void SetCustomTabChecked(const char *str, bool a1);
    bool SelectItem(const char *str);

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    unsigned char m_f9;
    unsigned char m_fa;
    char padfb[0x5];
    int m_100;
    int m_104;
    char pad108[0x8];
    float m_110;
    char pad114[0x1c];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
};

class EInGamePage : public Unk {
public:
    int SetForceJournal(int);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMenuPage : public Unk {
public:
    void Handle_ControlsInt(Input *input);
    void AcceptSettings();
    int Construct();
    int SetPageName(const char *);
    int SetParentName(const char *);
    int StartUp(EMenuPage *);

    char pad0[0x100];
    int m_100;
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsRotation_0046f400(int, int);
    int SetRelPosition(int, int);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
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

class ETab : public Unk {
public:
    int Construct();
    void InitTab(const char *str, int a1);
    int NewItem();
    int GetItem(int a0);
    void DrawTabItems(int a0, int a1, int a2);
    void ItemSelected(int a0, int a1);
    int GetTextureId(bool a0);
    void Shutdown();
    int GetTextureId(int);
    int InitTab(int, int);
    void Part_00628e60_1(int a100, S8 a200);

    char pad0[0x4];
    int m_4;
    float m_8;
    char padc[0x8];
    int m_14;
    char pad18[0x4];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};

class ETabCtrl : public Unk {
public:
    int Construct();
    int GetTab(const char *str);
    int InsertTab(const char *str);
    void InitTabCtrl(int a0);
    void DrawTabs(int a0, int a1, int a2);
    void ItemSelected(int a0, int a1);
    int GetTabNumItems(int a0);
    void Shutdown();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    float m_20;
    float m_24;
};

class ETabItem : public Unk {
public:
    int Construct();
    void Init_00629370(const char *str, const char *str2, TAB_STYLE a2);
    void Init_00629410(const char *str, const char *str2, int a2);
    void Init_00629440(const char *str, const char *str2, const char *str3);
    void UpdateState();
    void ProcessSelection();
    int Init_00629370(const char *, const char *, int);
    int Init_00629370(int, const char *, int);
    int Init_00629370(int, int, int);
    int Init_00629440(int, int, int);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
    unsigned char m_18;
    char pad19[0x3];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

class EUIMenu : public Unk {
public:
    int FindMenu(const char *);
    int ToggleInGameMenu();
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int ReturnToStartMenu();
    int SetCameraType_004fa400(ECamera *, CAMERATYPE);
};

// EInGameDebugPage::EInGameDebugPage()
int EInGameDebugPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_717654_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_134 = 2;
    m_f0 = 0;
    m_130 = 0;
    m_138 = 0;
    m_13c = 0;
    m_f8 = 1;
    m_f9 = 1;
    m_fa = 0;
    return (int)this;
}

void EInGameDebugPage::Func_00627030(int a0, unsigned char a1)
{
    if (a1) {
        ((V14_i *)a0)->Call();
    }
    m_100 = a0;
}

// EMenuPage::Handle_ControlsInt(Input*)
void EMenuPage::Handle_ControlsInt(Input *input)
{
    if (m_100 != (int)this) {
        ((V16_ii *)m_100)->Call((int)input);
    }
}

bool EInGameDebugPage::Func_006270a0()
{
    return m_110 == 1.0f;
}

// EMenuPage::AcceptSettings()
void EMenuPage::AcceptSettings()
{
}

// EInGameDebugPage::IncrementTabSelectionColumn()
int EInGameDebugPage::IncrementTabSelectionColumn()
{
    return ((V7_i *)this)->Call();
}

// EInGameDebugPage::DecrementTabSelectionColumn()
int EInGameDebugPage::DecrementTabSelectionColumn()
{
    return ((V8_i *)this)->Call();
}

// EInGameDebugPage::ResetMenuSelection()
void EInGameDebugPage::ResetMenuSelection()
{
    m_134 = 2;
    m_f0 = 0;
    m_138 = 0;
}

// EInGameDebugPage::Shutdown()
void EInGameDebugPage::Shutdown()
{
    int v5;

    if (m_130 != 0) {
        ((Unk *)m_130)->Func_00628c70();  // ETabCtrl::Shutdown()
        v5 = m_130;
        _aligned_free((void *)v5);
        m_130 = 0;
    }
}

// EInGameDebugPage::IncrementMenuSelectionRow()
void EInGameDebugPage::IncrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 < ((ETabCtrl *)m_130)->GetTabNumItems(m_134) - 1) {
        m_f0 = m_f0 + 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EInGameDebugPage::DecrementMenuSelectionRow()
void EInGameDebugPage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

// EInGameDebugPage::IncrementMenuSelectionColumn()
void EInGameDebugPage::IncrementMenuSelectionColumn()
{
    int v5;

    v5 = ((ETabCtrl *)m_130)->GetTabNumItems(m_134);
    if (v5 < 10) {
        Func_00627380();  // EInGameDebugPage::DebugIncrementColumnSelection()
        return;
    }
    if (m_f0 != 0 && m_f0 + 10 < v5) {
        m_f0 = m_f0 + 10;
        return;
    }
    Func_00627380();  // EInGameDebugPage::DebugIncrementColumnSelection()
}

// EInGameDebugPage::DecrementMenuSelectionColumn()
void EInGameDebugPage::DecrementMenuSelectionColumn()
{
    if (m_f0 - 10 >= 0) {
        m_f0 = m_f0 - 10;
        return;
    }
    Func_00627450();  // EInGameDebugPage::DebugDecrementColumnSelection()
}

// EInGameDebugPage::DebugIncrementColumnSelection()
void EInGameDebugPage::DebugIncrementColumnSelection()
{
    int v5;

    v5 = m_134 - m_138;
    if (m_134 < m_e4) {
        m_134 = m_134 + 1;
        m_f0 = 0;
        if (m_134 - m_138 >= 5 && m_138 + 5 < 4) {
            m_138 = m_138 + 1;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EInGameDebugPage::DebugDecrementColumnSelection()
void EInGameDebugPage::DebugDecrementColumnSelection()
{
    if (m_134 > 0) {
        m_134 = m_134 - 1;
        m_f0 = 0;
        if (m_134 < m_138 && m_134 >= 0) {
            m_138 = m_138 - 1;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EInGameDebugPage::RenderMenu()
int EInGameDebugPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// EInGameDebugPage::DrawMenu()
void EInGameDebugPage::DrawMenu()
{
    int v5;

    v5 = ((ETabCtrl *)m_130)->GetTabNumItems(m_134);
    if (m_f0 >= v5) {
        m_f0 = v5;
    }
    ((Unk *)m_130)->Func_00628210(m_134, m_138, m_f0);  // ETabCtrl::DrawTabs(int, int, int)
}

// EInGameDebugPage::StartUp(EMenuPage*)
int EInGameDebugPage::StartUp(EMenuPage *menuPage)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = (int)_aligned_malloc(40, 16);
    m_130 = v28 != 0 ? ((ETabCtrl *)v28)->Construct() : 0;
    m_e4 = K(5) - 1;
    m_f4 = 0;
    ((EMenuPage *)this)->SetParentName("InGameMenu");
    ((EMenuPage *)this)->SetPageName("DebugPage");
    ((Unk *)m_130)->Func_00628100(5);  // ETabCtrl::InitTabCtrl(int)
    m_13c = ((ETabCtrl *)m_130)->InsertTab("Custom");
    ((ETabItem *)((ETab *)m_13c)->NewItem())->Init_00629370("Empty", "Empty", 2);
    v5 = ((ETabCtrl *)m_130)->InsertTab("Debug");
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Allow Debug Display", "Enable/disable all debug display", 143);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Simple Debug Combo", "Enable/disable quick debug buttons", 139);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Player Only", "Enable/Disable simulation of non-player entities", 180);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("NPC Debug", "Non player Debug", 147);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Trigger Vol", "Display trigger volumes", 44);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((ETabItem *)((ETab *)v5)->NewItem())->Init_00629370(g_780fb8, "Display entity labels", 1);
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Domains", "", 28);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Targets", "", 19);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Skel", "Draw skeleton", 23);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Skel Only", "Draw skeleton only (no skin)", 24);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((ETabItem *)((ETab *)v5)->NewItem())->Init_00629370("----", "none", 2);
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Invul on/off", "Enable/disable invul mode", 18);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Nav Path", "Display nav path", 91);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Collision Wireframe", "Display wireframe for collision geometry", 22);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Collision Spheres", "Display collision spheres", 17);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Rumble on/off", "Enable/disable controller rumble", 140);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Decals", "Enable/disable decals", 52);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Debug Decals", "Display decals in red for debug", 80);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Particles", "Enable/disable particles", 39);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v5)->NewItem())->Func_00629410("Show Dynamic Decals", "Enable/disable dynamic decals", 53);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    v21 = ((ETabCtrl *)m_130)->InsertTab("Options");
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370("Fly Camera", "Enable/disable fly camera mode", 2);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370("Sphere Camera", "Enable/disable sphere camera mode", 2);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370("Drop Player", "Drop player and release cam fly mode", 3);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370(g_780fd0, "Cycle the debug LOD level", 1);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370(g_780fc4, "Cycle the debug timing pages", 1);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370(g_780fc8, "Cycle the debug timing width", 1);
    ((Unk *)((ETab *)v21)->NewItem())->Func_00629410(g_780fcc, "Sort timers by hier or self time", 172);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v21)->NewItem())->Func_00629410("No HUD", "Enable/disable persistent HUD", 170);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370("----", "none", 2);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370("----", "none", 2);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370("----", "none", 2);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370(g_780fc0, "Cycle the debug info pages", 1);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370(g_780fbc, "Cycle the geometry display", 1);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370(g_780fd4, "Cycle highlighted surface", 1);
    ((ETabItem *)((ETab *)v21)->NewItem())->Init_00629370(g_780fd8, "Cycle trigger or material number, if hilighting surface triggers or materials", 1);
    v26 = ((ETabCtrl *)m_130)->InsertTab("Render");
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Render Wireframe", "Display wireframe for rendered geometry", 21);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Lights", "Enable/disable lights", 30);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Ambient Light", "Enable/disable ambient light", 31);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Diffuse Light", "Enable/disable diffuse light", 32);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Specular Light", "Enable/disable specular light", 33);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Reflections", "Enable/disable reflections", 35);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Glare", "Enable/disable glare effects", 48);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Bumpmaps", "Enable/disable bumpmaps", 37);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Enable Detail Maps", "Enable/disable detail maps", 59);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Visibility Tree Culling", "Enable/disable use of visibility tree for culling", 117);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((ETabItem *)((ETab *)v26)->NewItem())->Init_00629370("----", "none", 2);
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Lights", "Debug display of lighting", 71);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Normals", "Debug display of normals for rendered geometry", 108);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Mesh Frags", "Render each mesh fragment in a different color", 87);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Bumpmaps", "Debug display of bumpmaps", 76);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Shadows", "Debug display of shadows", 81);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Glare", "Debug display of glow/glare effects", 78);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Light Ranges", "Debug display of light range spheres", 98);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Influences", "Debug display of influences on animated meshes", 99);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    ((Unk *)((ETab *)v26)->NewItem())->Func_00629410("Debug Visibility Tree", "Debug display of visibility tree nodes", 56);  // ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
    v11 = ((ETabCtrl *)m_130)->InsertTab("Misc");
    ((ETabItem *)((ETab *)v11)->NewItem())->Init_00629370(g_780ff4, "Returns game to level menu", 3);
    ((ETabItem *)((ETab *)v11)->NewItem())->Init_00629370(g_780ff0, "Exit game", 3);
    ((ETabItem *)((ETab *)v11)->NewItem())->Init_00629370(g_780ff8, "Pause Game", 2);
    return ((EMenuPage *)this)->StartUp(menuPage);
}

// EInGameDebugPage::AdddCustomTabItem(char const*, char const*, char const*)
int EInGameDebugPage::AdddCustomTabItem(const char *str, const char *str2, const char *str3)
{
    return ((ETabItem *)((ETab *)m_13c)->NewItem())->Init_00629440((int)str, (int)str2, (int)str3);
}

// EInGameDebugPage::ClearCustomTab()
int EInGameDebugPage::ClearCustomTab()
{
    S32 v5;

    m_f0 = 0;
    return ((Unk *)m_13c)->Func_00627d70();
}

int Class_00627d70::Func_00627d70()
{
    int v21;
    S24 v11;
    int v5;

    v21 = (int)this + 20;
    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_00408960(0x12c, 0);
}

// EInGameDebugPage::ReInit()
void EInGameDebugPage::ReInit()
{
}

// EInGameDebugPage::ItemSelected()
void EInGameDebugPage::ItemSelected()
{
    ((Unk *)m_130)->Func_00628b90(m_134, m_f0);  // ETabCtrl::ItemSelected(int, int)
}

// EInGameDebugPage::GoBack()
int EInGameDebugPage::GoBack()
{
    return m_104;
}

// EInGameDebugPage::SetCustomTabChecked(char const*, bool)
void EInGameDebugPage::SetCustomTabChecked(const char *str, bool a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)(m_13c + 20) >> 5 & 0x7ffffff;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v26 = ((ETab *)m_13c)->GetItem(v11);
        if (v26 == 0) {
            continue;
        }
        v21 = *(int *)(v26 + 36);
        if (!_stricmp((const char *)str, (const char *)v21)) {
            *(unsigned char *)(v26 + 24) = a1;
            return;
        }
    }
}

// EInGameDebugPage::SelectItem(char const*)
bool EInGameDebugPage::SelectItem(const char *str)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        v21 = ((ETabCtrl *)m_130)->GetTab((const char *)(g_780fdc_a[v5]));
        v11 = (unsigned int)*(int *)(v21 + 20) >> 5 & 0x7ffffff;
        v26 = 0;
        for (; v26 < v11; v26 = v26 + 1) {
            v39 = ((ETab *)v21)->GetItem(v26);
            if (v39 == 0) {
                continue;
            }
            v28 = *(int *)(v39 + 36);
            if (!_stricmp((const char *)str, (const char *)v28)) {
                ((Unk *)v39)->Func_00629690();  // ETabItem::ProcessSelection()
                return true;
            }
        }
    }
    return false;
}

// ETabCtrl::ETabCtrl()
int ETabCtrl::Construct()
{
    m_4 = 0;
    m_c = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_24 = 0.0f;
    return (int)this;
}

// ETabCtrl::GetTab(char const*)
int ETabCtrl::GetTab(const char *str)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 44);
        if (strcmp((const char *)(v21), (const char *)((int)str)) == 0) {
            return v11;
        }
    }
    return 0;
}

// ETabCtrl::InsertTab(char const*)
int ETabCtrl::InsertTab(const char *str)
{
    int v11;
    int v5;

    v5 = ((Unk *)m_4)->Func_0062aad0();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_4)->Func_0062aca0(v5);
    ((ETab *)v11)->InitTab((int)str, m_c);
    ((int *)m_10)[m_c] = v5;
    m_c = m_c + 1;
    return v11;
}

// ETabCtrl::InitTabCtrl(int)
void ETabCtrl::InitTabCtrl(int a0)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_4 = v11 != 0 ? ((Unk *)v11)->Func_0062a8f0("Tab Ctrl", a0, 0, 15) : 0;
    m_10 = ((int)new N4[a0]);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\Debug\\TabItemOff.tga", 1, 0);
    m_8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    m_14 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_18 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_20 = 0.0f;
}

// ETabCtrl::DrawTabs(int, int, int)
void ETabCtrl::DrawTabs(int a0, int a1, int a2)
{
    float v118;
    int v114;
    int v110;
    int v67;
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    S256 v201;
    int v176;
    int v172;
    int v167;
    int v163;
    float v127;
    float v123;
    unsigned char v88;
    unsigned char v52;
    unsigned char v216;
    unsigned char v212;
    int v189;
    int v185;
    int v181;
    float v137;
    float v133;
    int v31;
    float v25;
    float v12;
    float v7;
    float v236;
    unsigned char v232;
    unsigned char v227;
    unsigned char v223;
    unsigned char v198;
    S256 v194;
    int v190;
    float v148;
    float v144;
    int v140;
    int v106;
    float v102;
    int v96;
    int v85;
    int v80;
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
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    *(int *)&v137 = g_78d120;
    *(int *)&v133 = g_78d124;
    v83 = 0.0f;
    v70 = 0.0f;
    v96 = ((Unk *)m_4)->Func_0062aca0(*(int *)m_10);
    v106 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(((ETab *)v96)->GetTextureId(0), 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v106, *(unsigned int *)&v85, *(unsigned int *)&v80);
    v39 = (float)(unsigned int)v85 * v137;
    v113 = (float)(unsigned int)v80 * v133;
    v59 = g_78d128_f;
    v19 = 7e+01f;
    v45 = g_78d12c_f;
    v59 = 4e+01f;
    v19 = 6e+01f;
    v31 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b4) - 1);
    v8 = *(int *)(v31 + 8);
    v54 = m_c;
    v157 = v54 < 5 ? v54 : 5;
    v181 = a1;
    for (; v181 < a1 + v157; v181 = v181 + 1) {
        v185 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v181]);
        v212 = 0;
        v56 = *(int *)(v185 + 32);
        if (a0 == v56) {
            v212 = 1;
        }
        v189 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(((ETab *)v185)->GetTextureId(v212), 0);
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v189, v59, v45, 51, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v83, (const EVec2 *)&v137, 0.0f, 0, 0, 0, 0);
        v58 = *(int *)(v185 + 44);
        (int)strncpy((char *)(int)&v194, (const char *)v58, 255);
        ((EFont *)v8)->DisplayText2((float)(v59 + 1e+01f), (float)(v45 + 4e+01f), (int)&v194, 0, 0, 0, 0, 52, 0.0f, 0, 0, 0.0f, 0);
        v127 = v59;
        v123 = v45;
        v110 = *(int *)&v127;
        v67 = *(int *)&v123;
        *(S8 *)(v185 + 12) = *(S8 *)&v110;
        if (v212) {
            ((Unk *)v185)->Func_00628ee0(a0, a2, a1);  // ETab::DrawTabItems(int, int, int)
            v114 = *(int *)(v185 + 48);
            m_0 = v114;
        }
        v59 = v59 + v39;
    }
    *(int *)&v148 = *(int *)&v137;
    *(int *)&v144 = *(int *)&v133;
    v148 = v148 * 2.05f;
    v144 = v144 * 2.0f;
    v102 = 1.0f;
    v25 = v102;
    v12 = v102;
    v7 = v102;
    v236 = 0.7f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8, g_78d128_f, 3.9e+02f, 51, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v25, (const EVec2 *)&v83, (const EVec2 *)&v148, 0.0f, 0, 0, 0, 0);
    v28 = 50;
    v45 = 4.1e+02f;
    if (m_0 != 0) {
        v163 = strlen((const char *)m_0);
        if (v163 < 50) {
            ((EFont *)v8)->DisplayText2((float)(g_78d128_f + 1e+01f), v45, m_0, 0, 0, 0, 0, 52, 0.0f, 0, 0, 0.0f, 0);
        } else {
            v167 = v163;
            v172 = m_0;
            while (v167 > 0) {
                Func_006ed06e((int)&v201, 0, 255);  // msvcr90.dll!memset
                while (*(char *)v172 == 32) {
                    v172 = v172 + 1;
                    v167 = v167 - 1;
                }
                Func_006ed156((int)&v201, v172, v167 > 50 ? 50 : v167);  // msvcr90.dll!memcpy
                v205 = (int)strrchr((const char *)(int)&v201, 32);
                if (v205 != 0 && v167 > 50) {
                    *(unsigned char *)v205 = 0;
                    v209 = v205 - (int)&v201;
                    v167 = v167 - v209;
                    v172 = v172 + v209;
                    ((EFont *)v8)->DisplayText2((float)(g_78d128_f + 1e+01f), v45, (int)&v201, 0, 0, 0, 0, 52, 0.0f, 0, 0, 0.0f, 0);
                } else {
                    ((EFont *)v8)->DisplayText2((float)(g_78d128_f + 1e+01f), v45, (int)&v201, 0, 0, 0, 0, 52, 0.0f, 0, 0, 0.0f, 0);
                    v167 = v167 - strlen((const char *)(int)&v201);
                }
                v45 = v45 + 2e+01f;
            }
        }
    }
    v91 = 0;
    v198 = a1 > 0;
    v140 = K(4) - a1;
    if (v140 > 5) {
        v91 = 1;
    }
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 1.0f;
    v43 = 1.0f;
    v38 = 1.0f;
    v34 = 1.0f;
    v24 = 1.0f;
    m_24 = m_24 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v153 = m_24 / 1e+03f;
    if (v153 >= 1.0f) {
        v153 = 1.0f;
        m_24 = 0.0f;
    }
    v118 = g_71764c_f * v153;
    v117 = RetF((float)fabs(RetF((float)(cos(v118)))));
    if (v91) {
        v24 = v117;
    }
    if (v198) {
        v5 = v117;
    }
    if (v198) {
        v46 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_14, 0);
        if (v46 == 0) {
            return;
        }
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v46, *(unsigned int *)&v85, *(unsigned int *)&v80);
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v46, (float)(v19 - (float)(unsigned int)v85), v45, 51, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v83, (const EVec2 *)&v137, 0.0f, 0, 0, 0, 0);
    }
    if (v91) {
        v48 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_18, 0);
        if (v48 == 0) {
            return;
        }
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v48, v59, v45, 51, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v43, (const EVec2 *)&v83, (const EVec2 *)&v137, 0.0f, 0, 0, 0, 0);
    }
}

// ETabCtrl::ItemSelected(int, int)
void ETabCtrl::ItemSelected(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 32);
        if (v21 == a0) {
            ((Unk *)v11)->Func_00629270(a0, a1);  // ETab::ItemSelected(int, int)
        }
    }
}

// ETabCtrl::GetTabNumItems(int)
int ETabCtrl::GetTabNumItems(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 32);
        if (v21 == a0) {
            return (unsigned int)*(int *)(v11 + 20) >> 5 & 0x7ffffff;
        }
    }
    return 0;
}

// ETabCtrl::Shutdown()
void ETabCtrl::Shutdown()
{
    int v5;

    if (m_10 != 0) {
        v5 = m_10;
        _aligned_free((void *)v5);
        m_10 = 0;
    }
    if (m_4 != 0) {
        delete (D_0062a9c0 *)m_4;
        m_4 = 0;
    }
}

// ETab::ETab()
int ETab::Construct()
{
    int v5;

    ((Unk *)((int)this + 20))->Func_0062a800(15, 0);
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    v5 = (int)this + 12;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    return (int)this;
}

// ETab::InitTab(char const*, int)
void ETab::InitTab(const char *str, int a1)
{
    int v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = g_780ffc;
    v28 = g_781000;
    m_2c = (int)str;
    m_28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)v28, 1, 0);
    m_24 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)v26, 1, 0);
    m_20 = a1;
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_28, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v21, *(unsigned int *)&v11, *(unsigned int *)&v5);
    v59 = (int)this + 4;
    v45 = g_78d120_f * K((float)(unsigned int)v11);
    v39 = g_78d124_f * KD((float)(unsigned int)v5);
    *(float *)v59 = v45;
    *(float *)(v59 + 4) = v39;
}

inline void ETab::Part_00628e60_1(int a100, S8 a200)
{
    *(S8 *)(a100 + 12) = *(S8 *)&a200;
}

// ETab::NewItem()
int ETab::NewItem()
{
    int v11;
    int v5;

    v5 = ((Unk *)((int)this + 20))->Func_0062a870(1, 0);
    Space<20>();
    v11 = GetItem(v5);
    *(int *)(v11 + 20) = v5;
    Part_00628e60_1(v11, (*(S8 *)&m_4));
    return v11;
}

// ETab::GetItem(int)
int ETab::GetItem(int a0)
{
    return a0 * 0x12c + m_1c;
}

// ETab::DrawTabItems(int, int, int)
void ETab::DrawTabItems(int a0, int a1, int a2)
{
    int v7;
    float v236;
    float v232;
    float v227;
    float v223;
    unsigned char v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    S8 v102;
    int v96;
    int v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    int v113;
    float v94;
    int v93;
    int v92;
    int v91;
    float v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if ((v59 = (unsigned int)m_14 >> 5 & 0x7ffffff) <= 0) {
        return;
    }
    v93 = GetItem(0);
    v113 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(((Unk *)v93)->Func_0062a7b0(), 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v113, *(unsigned int *)&v92, *(unsigned int *)&v91);
    v70 = 3;
    v117 = (float)(unsigned int)v92 * g_78d120_f;
    v5 = (float)(unsigned int)v91;
    v80 = a0 - a2;
    v28 = g_78d128_f;
    v26 = m_8 + 37.0f;
    v144 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b4) - 1);
    v45 = *(int *)(v144 + 8);
    v94 = 0.4f;
    v39 = 0.8f;
    v43 = v94;
    v38 = v94;
    v34 = v94;
    v24 = 0.7f;
    v19 = v39;
    v8 = v39;
    v157 = v39;
    v153 = 1.0f;
    v140 = *(int *)&g_78d120_f;
    *(int *)&v106 = g_78d124;
    v106 = v106 - 0.04f;
    v21 = 0.0f;
    v11 = 0.0f;
    v227 = 1.0f;
    v223 = 0.0f;
    v236 = 0.0f;
    v232 = 1.0f;
    ((Memb<0, S8> *)&v102)->Set(*(S8 *)&v236);
    ((Memb<0, S8> *)&v96)->Set(*(S8 *)&v227);
    v83 = 8.0f;
    v148 = 0;
    for (; v148 < v59; v148 = v148 + 1) {
        v198 = v148 == a1;
        if (v148 == 10) {
            v28 = v28 + v117;
            v26 = m_8 + 37.0f;
        }
        v190 = GetItem(v148);
        v194 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(((Unk *)v190)->Func_0062a7b0(), 0);
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v194, v28, v26, 51, (const EBox2 *)&v102, (const EVec4 *)(v198 ? (int)&v19 : (int)&v43), (const EVec2 *)&v21, (const EVec2 *)&v140, 0.0f, 0, 0, 0, 0);
        v7 = *(int *)(v190 + 36);
        ((EFont *)v45)->DisplayText2((float)(unsigned int)((int)(v83 + v28)), (float)(unsigned int)((int)(v26 + 2e+01f)), v7, 0, 0, 0, 0, 52, 0.0f, 0, 0, 0.0f, 0);
        if (v198) {
            m_30 = v190 + 44;
        }
        v26 = v5 * v106 + v26;
    }
}

// ETab::ItemSelected(int, int)
void ETab::ItemSelected(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (((unsigned int)m_14 >> 5 & 0x7ffffff) <= 0) {
        return;
    }
    for (v5 = 0; (unsigned int)v5 < ((unsigned int)m_14 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = GetItem(v5);
        v21 = *(int *)(v11 + 0x14);
        if (v21 == a1) {
            ((Unk *)v11)->Func_00629690();  // ETabItem::ProcessSelection()
        }
    }
}

// ETab::GetTextureId(bool)
int ETab::GetTextureId(bool a0)
{
    if (a0) {
        return m_28;
    } else {
        return m_24;
    }
}

// ETab::Shutdown()
void ETab::Shutdown()
{
}

// ETabItem::ETabItem()
int ETabItem::Construct()
{
    m_4 = -1;
    m_8 = 0;
    m_14 = 0;
    m_18 = 0;
    return (int)this;
}

// ETabItem::Init(char const*, char const*, TAB_STYLE)
void ETabItem::Init_00629370(const char *str, const char *str2, TAB_STYLE a2)
{
    int v11;
    int v5;

    v5 = (int)"Workresource\\Textures\\MenuUi\\Debug\\TabItemOff.tga";
    v11 = (int)"Workresource\\Textures\\MenuUi\\Debug\\TabItemOn.tga";
    m_24 = (int)str;
    m_8 = (int)a2;
    m_20 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)v11, 1, 0);
    m_1c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)v5, 1, 0);
    (int)strncpy((char *)((int)this + 44), (const char *)str2, 255);
    m_4 = -1;
    Func_00629490();  // ETabItem::UpdateState()
}

// ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
void ETabItem::Init_00629410(const char *str, const char *str2, int a2)
{
    Init_00629370((int)str, (int)str2, 2);
    m_4 = a2;
    Func_00629490();  // ETabItem::UpdateState()
}

// ETabItem::Init(char const*, char const*, char const*)
void ETabItem::Init_00629440(const char *str, const char *str2, const char *str3)
{
    if (str2 != 0) {
        Init_00629370((int)str, (int)str2, 4);
    } else {
        Init_00629370((int)str, (int)str, 4);
    }
    m_28 = (int)str3;
    Func_00629490();  // ETabItem::UpdateState()
}

// ETabItem::UpdateState()
void ETabItem::UpdateState()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_8 != 2) {
        return;
    }
    if (m_4 != -1) {
        m_18 = *(unsigned char *)(g_78bc20 + m_4 + 44);
        return;
    }
    v21 = m_24;
    if (strcmp((const char *)(v21), (const char *)(g_780ff8)) == 0) {
        m_18 = (unsigned char)(*(float *)(g_78bc20 + 0x100) == 0.0f ? 1 : 0);
        return;
    }
    v26 = m_24;
    if (strcmp((const char *)(v26), (const char *)("Fly Camera")) == 0) {
        v28 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        v5 = *(int *)v28;
        m_18 = (int)(v5 == 0);
        return;
    }
    v39 = m_24;
    if (strcmp((const char *)(v39), (const char *)("Sphere Camera")) == 0) {
        v45 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        v11 = *(int *)v45;
        m_18 = (int)(v11 == 5);
    }
}

// ETabItem::ProcessSelection()
void ETabItem::ProcessSelection()
{
    int v117;

    int v7_;
    A64 v113;
    S16 v94;
    S16 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S16 v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    if (m_8 == 4) {
        v7_ = g_78bc20 + 0x9a34; v11 = ((EScriptVM *)v7_)->FindScriptByName("Debug");
        if (v11 != 0) {
            ((EScriptObject *)v11)->SendMessage("DebugMenu", 0, (const char *)(m_28), (EMessagePriority)0);
        }
        return;
    }
    v21 = m_24;
    v26 = g_78bc20 + 44;
    if (m_4 != -1) {
        *(unsigned char *)(v26 + m_4) = *(unsigned char *)(v26 + m_4) ? 0 : 1;
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fbc)) == 0) {
        ((EDebugHooks *)(g_78bc20 + 44))->CycleCollisionDisplay();
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fb8)) == 0) {
        ((EDebugHooks *)(g_78bc20 + 44))->CycleLabelDisplay();
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fd4)) == 0) {
        ((EDebugHooks *)(g_78bc20 + 44))->CycleHighlightedSurface(1);
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fd8)) == 0) {
        ((EDebugHooks *)(g_78bc20 + 44))->CycleHighlightedSurface2();
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fc0)) == 0) {
        ((EDebugHooks *)(g_78bc20 + 44))->CycleDebugDisplay();
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fd0)) == 0) {
        ((EDebugHooks *)(g_78bc20 + 44))->CycleLODLevelDisplay();
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fc4)) == 0) {
        ((EDebugHooks *)(g_78bc20 + 44))->CycleTimingDisplay();
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fc8)) == 0) {
        *(unsigned char *)(g_78bc20 + 253) = (*(unsigned char *)(g_78bc20 + 253) + 1) % 3;
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780fcc)) == 0) {
        *(unsigned char *)(g_78bc20 + 216) = (*(unsigned char *)(g_78bc20 + 216) ? 0 : 1);
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780ff8)) == 0) {
        if (*(float *)(v26 + 212) != 0.0f) {
            *(float *)(v26 + 216) = *(float *)(v26 + 212);
            *(float *)(v26 + 212) = 0.0f;
            *(unsigned char *)(v26 + 224) = 1;
        } else {
            *(float *)(v26 + 212) = *(float *)(v26 + 216);
            *(unsigned char *)(v26 + 224) = 0;
        }
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780ff0)) == 0) {
        *(unsigned char *)(g_78bc20 + 0x8394) = 1;
        return;
    }
    if (strcmp((const char *)(v21), (const char *)(g_780ff4)) == 0) {
        ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ToggleInGameMenu();
        ((GameApp *)g_78bc20)->ReturnToStartMenu();
        return;
    }
    if (strcmp((const char *)(v21), (const char *)((int)"Fly Camera")) == 0) {
        ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)(Slot(Slot(*(int *)K(((GameApp *)g_78bc20)->GetCurrentCamera())) ? 0 : 2)));
        return;
    }
    if (strcmp((const char *)(v21), (const char *)((int)"Sphere Camera")) == 0) {
        ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)(Slot(Slot(*(int *)K(((GameApp *)g_78bc20)->GetCurrentCamera())) - 5 ? 5 : 2)));
        return;
    }
    if (strcmp((const char *)(v21), (const char *)((int)"Drop Player")) == 0) {
        *(float *)(v26 + 212) = *(float *)(v26 + 216);
        *(unsigned char *)(v26 + 224) = 0;
        v28 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        v39 = -*(float *)(v28 + 88);
        v45 = -*(float *)(v28 + 104);
        *(float *)((int)&v59 + 12) = -*(float *)(v28 + 120);
        (*(float *)&v59) = v39;
        *(float *)((int)&v59 + 4) = v45;
        *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
        ((Unk *)&v59)->Func_00401e80((int)&v70, 1.8e+02f);
        *(S12 *)&v83 = *(S12 *)(K(((GameApp *)g_78bc20)->GetCurrentCamera()) + 8);
        v92 = ((Unk *)&v83)->Func_00401dc0((int)&v91, (int)&v70);
        *(int *)((int)&v93 + 12) = *(int *)(g_78bc20 + 0x818c);
        *(int *)((int)&v93 + 8) = *(int *)(*(int *)((int)&v93 + 12) + 16);
        ((EPhysics *)*(int *)((int)&v93 + 8))->SetRelPosition(v92, 1);
        *(float *)((int)&v94 + 12) = 0.0f;
        (*(float *)&v93) = 1.8e+02f;
        *(float *)((int)&v93 + 4) = 0.0f;
        (*(float *)&v94) = *(float *)((int)&v94 + 12);
        *(float *)((int)&v94 + 4) = (*(float *)&v93);
        *(float *)((int)&v94 + 8) = *(float *)((int)&v93 + 4);
        ((EPhysics *)Slot(*(int *)(*(int *)(g_78bc20 + 0x818c) + 16)))->SetAbsRotation_0046f400(Func_00692300((int)&v113, (int)&v94), 0);
        if (Slot(*(int *)K(((GameApp *)g_78bc20)->GetCurrentCamera())) != 2) {
            ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)(Slot(2)));
        }
        return;
    }
    if (strcmp((const char *)(v21), (const char *)((int)"Rumble on/off")) == 0) {
        *(unsigned char *)(v26 + 140) = (*(unsigned char *)(v26 + 140) ? 0 : 1);
        return;
    }
    if (strcmp((const char *)(v21), (const char *)((int)"Show Journal")) == 0) {
        if (!_stricmp((const char *)Slot(g_78bc20 + 0x989a), "cabu")) {
            return;
        }
        v117 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
        if (v117 != 0) {
            ((EInGamePage *)v117)->SetForceJournal(1);
        }
        return;
    }
    if (strcmp((const char *)(v21), (const char *)((int)"No HUD")) == 0) {
        *(unsigned char *)(g_78bc20 + 214) = (*(unsigned char *)(g_78bc20 + 214) ? 0 : 1);
    }
}

int Class_00629370::Func_0062a7b0()
{
    Func_00629490();  // ETabItem::UpdateState()
    switch (m_8) {
        default:
        return m_1c;
    case 2: case 4: break; }
    if (m_18) {
        return m_20;
    } else {
        return m_1c;
    }
}

int Class_0062a800::Func_0062a800(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0062a870(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(0x12c, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 0x12c + m_8) ? ((ETabItem *)v21)->Construct() : 0;
        }
    }
    return v5;
}

int Class_0062a8f0::Func_0062a8f0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 52, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 52 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0062a9c0::Func_0062a9c0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 52 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 52) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((Unk *)(v11 + 20))->Func_0062aa70();
                if ((K(0) & 1)) {
                    _aligned_free((void *)v11);
                }
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00407c90::Func_0062aa70()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x12c, 0);
    return Func_00408960(0, 0);
}

int Class_0062aad0::Func_0062aad0()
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
        v39 = (int)_aligned_malloc(v26 * 52, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 52);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 52 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 52 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 52) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ETab *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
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

int Class_0062aca0::Func_0062aca0(int a0)
{
    int v5;

    v5 = Func_0062acd0(a0);
    return v5;
}

int Class_0062aca0::Func_0062acd0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 52 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}
