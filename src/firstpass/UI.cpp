// First pass, UI.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };
struct S312 { int m[78]; };
struct S5924 { int m[1481]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7144a4_c;
extern char g_7144d8_c;
extern char g_71450c_c;
extern char g_714560_c;
extern char g_714b5c_c;
extern char g_714f20_c;
extern char g_714fc0_c;
extern char g_715020_c;
extern char g_715210_c;
extern char g_715708_c;
extern char g_716078_c;
extern char g_716148_c;
extern char g_716190_c;
extern char g_716200_c;
extern char g_716300_c;
extern char g_716344_c;
extern char g_716434_c;
extern char g_7164cc_c;
extern char g_716540_c;
extern char g_716574_c;
extern char g_7165dc_c;
extern char g_7165fc_c;
extern char g_716668_c;
extern char g_7166b0_c;
extern char g_71672c_c;
extern char g_7167a8_c;
extern char g_7167d4_c;
extern char g_71680c_c;
extern char g_71681c_c;
extern char g_716880_c;
extern char g_7168b0_c;
extern char g_7168d4_c;
extern char g_7168e4_c;
extern char g_716920_c;
extern char g_716940_c;
extern char g_716aec_c;
extern char g_716bd4_c;
extern char g_716c94_c;
extern char g_716cd0_c;
extern char g_716d08_c;
extern char g_791508_c;
extern char g_7915fc_c;
extern float g_7021e8_f;
extern float g_714424_f;
extern float g_714428_f;
extern float g_714430_f;
extern float g_714434_f;
extern float g_714438_f;
extern float g_71443c_f;
extern float g_714440_f;
extern float g_714448_f;
extern float g_780f28_f;
extern float g_78d0dc_f;
extern float g_78d0e0_f;
extern float g_78d0e4_f;
extern float g_78d0e8_f;
extern float g_78d0ec_f;
extern int g_77ea38;
extern int g_77ea64;
extern int g_780ef8_a[];
extern int g_78bc20;
extern int g_78d0d8;
extern unsigned char g_780f2c_b;
extern unsigned char g_78d0f0_b;
extern unsigned char g_78d0f1_b;

struct D_00616050 {
    ~D_00616050();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006173c0 {
    ~D_006173c0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0061a9e0 {
    ~D_0061a9e0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006224d0 {
    ~D_006224d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00622ec0 {
    ~D_00622ec0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006237f0 {
    ~D_006237f0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00623f60 {
    ~D_00623f60();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00624110 {
    ~D_00624110();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00626630 {
    ~D_00626630();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00626a40 {
    ~D_00626a40();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0064ae20 {
    ~D_0064ae20();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00671c40 {
    ~D_00671c40();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_i {
    virtual void v0();
    virtual void v1();
    virtual int Call();
};
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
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
struct V12_iiii {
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
    virtual int Call(int, int, int);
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
struct V29_i {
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
    virtual int Call();
};
struct V31_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_004130b0(int);
    float Func_00413570();
    int Func_004136d0(int, int);
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_0045a480(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004c57a0(int);
    int Func_004cfe20(int, int, int);
    int Func_005061a0(float);
    float Func_0052aca0();
    int Func_005549f0(int);
    int Func_00616050();
    int Func_00616060();
    int Func_00616260();
    int Func_00616330();
    int Func_00616340();
    int Func_00616390();
    int Func_006163b0();
    int Func_006173c0();
    int Func_006173d0(int, int);
    void Func_006173f0();
    int Func_00617890();
    int Func_00617920(int);
    int Func_006179f0();
    int Func_00618340();
    int Func_00618440(float);
    int Func_00618500();
    int Func_00618520();
    int Func_0061aa70();
    int Func_0061c160();
    int Func_0061e4d0();
    void Func_0061f360(int);
    int Func_0061fe80();
    int Func_0061fee0();
    int Func_00621520();
    int Func_00622450();
    int Func_006224d0();
    int Func_006226a0(float, float);
    int Func_00622f00();
    int Func_00622f60();
    int Func_006230c0();
    int Func_00623130();
    int Func_006232a0();
    int Func_00623320();
    int Func_006233a0();
    int Func_00623400();
    int Func_00623830();
    int Func_00623870();
    int Func_00623980();
    int Func_00623a10();
    int Func_00623a80();
    int Func_00623ae0();
    int Func_00623ef0(const char *);
    int Func_00623ef0(int);
    int Func_00623f30(int);
    int Func_00623f60();
    void Func_00623f90(int);
    void Func_00623fc0();
    int Func_00623fd0();
    int Func_00623fe0();
    int Func_006256f0();
    int Func_006261f0(int, int);
    int Func_006261f0(int, unsigned char);
    int Func_00626260();
    int Func_006262c0(int, int);
    int Func_006262c0(int, unsigned char);
    int Func_00626330(int, int);
    int Func_00626330(int, unsigned char);
    int Func_006263a0(int);
    int Func_006263f0();
    int Func_00626470(int, int);
    int Func_00626470(int, unsigned char);
    int Func_006264e0();
    int Func_00626560(const char *, int, int, int);
    int Func_00626560(int, int, int, int);
    void Func_00626630();
    int Func_006266a0();
    void Func_00626870(int);
    void Func_006268a0();
    int Func_00626930(int);
    int Func_00626970(const char *, int, int, int);
    int Func_00626970(int, int, int, int);
    void Func_00626a40();
    int Func_00626ab0();
    void Func_00626cb0(int);
    int Func_00626ce0(int);
    void Func_00626d20(int);
    void Func_00626db0(int);
    int Func_00626e40();
    void Func_00626ef0();
    int Func_006733a0();
    int Func_00692760(int);
};

bool Func_00405db0(int);
int Func_006ed156(int, int, int);
void ProcessHit();
int bezier(int, float, int, int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00626260();
    int Func_006263a0(int a0);
    int Func_006263f0();
    int Func_006264e0();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_006173f0 : public Unk {
public:
    void Func_006173f0();
};

class Class_0061f360 : public Unk {
public:
    void Func_0061f360(int a0);

    int m_0;
};

class Class_00623ef0 : public Unk {
public:
    int Func_00623ef0(int a0);

    int m_0;
};

class Class_00623f30 : public Unk {
public:
    int Func_00623f30(int a0);
    void Func_00623f90(int a0);

    int m_0;
};

class Class_00623f60 : public Unk {
public:
    int Func_00623f60();

    int m_0;
};

class Class_00623fc0 : public Unk {
public:
    void Func_00623fc0();
};

class Class_00623fd0 : public Unk {
public:
    int Func_00623fd0();

    int m_0;
};

class Class_006261f0 : public Unk {
public:
    int Func_006261f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_006262c0 : public Unk {
public:
    int Func_006262c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00626330 : public Unk {
public:
    int Func_00626330(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00626470 : public Unk {
public:
    int Func_00626470(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00626560 : public Unk {
public:
    int Func_00626560(int a0, int a1, int a2, int a3);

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

class Class_00626630 : public Unk {
public:
    void Func_00626630();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_006266a0 : public Unk {
public:
    int Func_006266a0();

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

class Class_00626870 : public Unk {
public:
    void Func_00626870(int a0);
    int Func_00626930(int a0);
    void Func_00626d20(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_006268a0 : public Unk {
public:
    void Func_006268a0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_00626970 : public Unk {
public:
    int Func_00626970(int a0, int a1, int a2, int a3);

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

class Class_00626a40 : public Unk {
public:
    void Func_00626a40();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00626ab0 : public Unk {
public:
    int Func_00626ab0();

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

class Class_00626cb0 : public Unk {
public:
    void Func_00626cb0(int a0);
    int Func_00626ce0(int a0);
    void Func_00626db0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_00626e40 : public Unk {
public:
    int Func_00626e40();

    float m_0;
    float m_4;
    char pad8[0x14];
    int m_1c;
    unsigned char m_20;
    char pad21[0x7];
    float m_28;
    int m_2c;
};

class E2DLinesManager : public Unk {
public:
    int DrawLine(int, int, int, int, float, int, int);
};

class EArrowHead : public Unk {
public:
    int Construct();
    void frameMove();
    int UnloadLevel();
    void Part_00618860_1(S8 a200);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0x1c];
    float m_30;
    S8 m_34;
    S8 m_3c;
    char pad44[0xc];
    S8 m_50;
    char pad58[0x194];
    float m_1ec;
    unsigned char m_1f0;
};

class EBrainLobe : public Unk {
public:
    int Construct();
    void Destruct();
    void Startup(int a0, int a1);
    void Render(float a0, float a1, float a2, float a3, float a4, int a5, float a6, float a7);
    int Render(float, int, int, float, float, int, float, float);

    S8 m_0;
    float m_8;
};

class EBubbleControlHandler : public Unk {
public:
    int GetTextureForPresetPower(int);
    unsigned char IsPowerDisabled(int);
};

class ECompletedGoalDisplay : public Unk {
public:
    int Construct();
    int Destruct();
    void Startup();
    void phaseSlideOnScreen();
    void phaseDisplay();
    void phaseFadeText();
    void ClearGoal();
    void Render();
    void AddGoal(const char *str);
    int AddGoal(int);

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    char pad10[0xc];
    unsigned char m_1c;
    char pad1d[0x3];
    S8 m_20;
    char pad28[0xc];
    float m_34;
    float m_38;
    int m_3c;
    char pad40[0x8];
    float m_48;
    char pad4c[0x4];
    float m_50;
    char pad54[0x4];
    int m_58;
    unsigned char m_5c;
};

class EDialogManager : public Unk {
public:
    int RenderTextBox(int, int, int, int, int, int, int, int, int);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
    int PurgeTextures(int);
};

class EHUDCounter : public Unk {
public:
    void SetTexture(char *a0);
    void SetPosition(int a0, int a1);
    int Construct();
    void frameMove();

    int m_0;
    char pad4[0x1f0];
    int m_1f4;
    int m_1f8;
    S8 m_1fc;
};

class EHealthBar : public Unk {
public:
    int Construct();
    void Destruct();
    void Startup();
    void Shutdown();
    void DisplayInventory();
    void ResetHealth();
    void SetCutsceneHide();
    void Render();

    int m_0;
    int m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    int m_24;
    int m_28;
    float m_2c;
};

class EIngameCreditsInterface : public Unk {
public:
    int Construct();
    void EndCredits();
    int Destruct();
    int AddCredits(int a0, int a1);
    void UnloadLevel();
    void SetupAssets();
    int _AddTransgaming();
    void Init(bool a0);
    void HandleControls(Input &input);
    void Render();
    int AddCredits(const char *, const char *);

    unsigned char m_0;
    char pad1[0x3];
    float m_4;
    unsigned char m_8;
    char pad9[0x3];
    int m_c;
    char pad10[0x4];
    int m_14;
    char pad18[0x8];
    int m_20;
    char pad24[0x8];
    float m_2c;
    unsigned char m_30;
    unsigned char m_31;
    unsigned char m_32;
    char pad33[0x1];
    int m_34;
    char pad38[0x4];
    int m_3c;
    float m_40;
    int m_44;
    float m_48;
    float m_4c;
    int m_50;
    unsigned char m_54;
};

class EJournalDisplay : public Unk {
public:
    int Construct();
    void UnloadLevel();
    void Destruct();
    void ShowJournalIcon(float a0, float a1);
    float GetCollectibleAlpha();
    void AddCollectible(int a0, int a1, int a2, int a3, int a4, int a5, float a6);
    int ProcessCollectible();
    int Render();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    int m_10;
    S8 m_14;
    S8 m_1c;
    float m_24;
    unsigned char m_28;
    char pad29[0x3];
    float m_2c;
    char pad30[0x100];
    int m_130;
    S8 m_134;
    unsigned char m_13c;
    char pad13d[0x3];
    float m_140;
    float m_144;
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ELoadSaveGame : public Unk {
public:
    bool CanSaveGameInSlot(int, int, int);
    bool CreateCurrentProfile(int, const char *);
    bool DeleteSavedGame(ESavedGameInfo *);
    int Save(int, int, int);
};

class EMesh : public Unk {
public:
    bool IsMeshAnimDone();
};

class EMeshEntity : public Unk {
public:
    bool InAction(int);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int DeleteMessageBoxId(unsigned int);
};

class ENewGoalDisplay : public Unk {
public:
    int Construct();
    int Destruct();
    void Startup();
    void phaseSlideOnScreen();
    void phaseDisplay();
    void phaseSlideToJournal();
    void phaseShowJournal();
    void phaseHideJournal();
    void ClearGoal();
    void Render();
    void AddGoal(const char *str);
    int AddGoal(int);

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    char pad10[0xc];
    int m_1c;
    unsigned char m_20;
    char pad21[0x3];
    S8 m_24;
    char pad2c[0xc];
    float m_38;
    float m_3c;
    char pad40[0xc];
    float m_4c;
    char pad50[0x4];
    float m_54;
    float m_58;
    int m_5c;
    int m_60;
    unsigned char m_64;
    unsigned char m_65;
    unsigned char m_66;
};

class ENumberedKeypad : public Unk {
public:
    int CleanupReferences();
    int Construct();
    int Destruct();
    int Render();
    int Startup();
};

class EPSICards : public Unk {
public:
    int Construct();
    void frameMove();
    int UnloadLevel();
    void Part_00619620_1(S8 a200);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0x20];
    float m_30;
    S8 m_34;
    S8 m_3c;
    char pad44[0xc];
    S8 m_50;
    char pad58[0x194];
    float m_1ec;
    unsigned char m_1f0;
};

class EPersistentHUD : public Unk {
public:
    void SetCutsceneHide();
    void SetCutsceneShow();
    void drawPowerCounterText(float a0, float a1, int a2, int a3, unsigned char a4);
    int Construct();
    void InitLevel();
    int setup();
    void SetQuickPowerButton(int a0);
    void ProgramButton(int a0);
    void ActivatePower(int a0);
    void ButtonPressed(int a0, int a1);
    void animateButtons();
    void animatePowers();
    int Render();
    void Part_006218b0_6(float &x48, float &v19);
    void Part_006218b0_2(float a100, float a101, float &a102, float &a103);
    void Part_006218b0_3();
    void Part_006218b0_4(float a100);

    char pad0[0x4];
    float m_4;
    float m_8;
    float m_c;
    char pad10[0x8];
    S8 m_18;
    int m_20;
    float m_24;
    char pad28[0x1];
    unsigned char m_29;
    char pad2a[0x2];
    S8 m_2c;
    int m_34;
    float m_38;
    char pad3c[0x1];
    unsigned char m_3d;
    char pad3e[0x2];
    S8 m_40;
    int m_48;
    float m_4c;
    char pad50[0x1];
    unsigned char m_51;
    char pad52[0x2];
    S8 m_54;
    S8 m_5c;
    S8 m_64;
    char pad6c[0x8];
    unsigned char m_74;
    unsigned char m_75;
    char pad76[0x2];
    float m_78;
    float m_7c;
    int m_80;
    int m_84;
};

class EProfileControlHandler : public Unk {
public:
    int sendBunkhouseMessage_00546df0(const char *, int);
};

class EPulsingHalo : public Unk {
public:
    int Construct();
    bool Render();

    char pad0[0x4];
    float m_4;
    float m_8;
    float m_c;
};

class ERankCounter : public Unk {
public:
    int Construct();
    void InitProgressAnim(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    void InitRankupAnim(int a0, int a1, int a2);
    void frameMove();
    int Destruct();
    void clearAllFigments();
    void UnloadLevel();
    void drawFigments();
    int updateRankup();

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0xa];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    unsigned char m_20;
    char pad21[0x13];
    S8 m_34;
    S8 m_3c;
    char pad44[0xc];
    S8 m_50;
    char pad58[0x10];
    float m_68;
    char pad6c[0x8];
    float m_74;
    char pad78[0x170];
    int m_1e8;
    char pad1ec[0xc];
    float m_1f8;
    S8 m_1fc;
    unsigned char m_204;
    char pad205[0x3];
    int m_208;
    int m_20c;
    int m_210;
    int m_214;
    float m_218;
    float m_21c;
    int m_220;
    char pad224[0x8];
    int m_22c;
};

class ERankupCheering : public Unk {
public:
    int Construct();
    int Destruct();
    int SetCollectibleAlpha(float, int, float);
};

class ERenderer : public Unk {
public:
    int GetRenderTargetDimensions(unsigned int &, unsigned int &);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EScreenFade : public Unk {
public:
    int InitScreenFade(int, const char *, int, const char *, float, int, int);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb410(const char *, float &);
    unsigned char GetTableValue_005cb440(const char *, int);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    int GetLevelScriptObject();
    bool InCutscene();
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class EUIMenu : public Unk {
public:
    int DrawMouseCursor(unsigned int);
    int UpdateMouseSelection();
};

class EUserInterfaceManager : public Unk {
public:
    int Construct();
    int Setup();
    void CleanupReferences();
    void ResetGoalsVariables();
    void EnableEndDemoTexture(bool a0, bool a1);
    int ShowDemoEndTexture();
    void InitLevel();
    void UnloadLevel();
    void Shutdown();
    int LoadHUDTextures();
    int UnloadHUDTextures();
    int DisplayGoalIndicator();
    int AddGoalDisplay(const char *str);
    int AddCompletedGoalDisplay(const char *str);
    unsigned char IsNewGoalDisplayDone();
    unsigned char IsCompletedGoalDisplayDone();
    void HideHudForCutscene();
    void Render();
    void ForceHideInventory();
    void ResetProgrammableButtons();
    void DisplayInventory(bool a0, int a1);
    void PauseModeFrame();
    void SavePointOfNoReturnGame(const char *str);
    void SaveAutosave(const char *str);
    void SaveProfile(int a0, const char *str);
    void ProcessKeys(int a0);
    void GetNumberTexture(int a0, int a1, int a2, int a3, int a4);
    int DisplayInventory(int, int);
    int EnableEndDemoTexture(int, int);
    int GetNumberTexture(int, unsigned int &, unsigned int &, unsigned int &, unsigned int &);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    float m_30;
    float m_34;
    int m_38;
    char pad3c[0x4];
    int m_40;
    int m_44;
    char pad48[0x4];
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    unsigned char m_c4;
    unsigned char m_c5;
    unsigned char m_c6;
    char padc7[0x1];
    float m_c8;
    int m_cc;
    float m_d0;
    unsigned char m_d4;
    char padd5[0xfd];
    unsigned char m_1d2;
    char pad1d3[0x1];
    int m_1d4;
    unsigned char m_1d8;
    char pad1d9[0xfe];
    unsigned char m_2d7;
    float m_2d8;
    float m_2dc;
    int m_2e0;
    char pad2e4[0x28];
    int m_30c;
    float m_310;
    char pad314[0x4];
    int m_318;
    int m_31c;
    float m_320;
    int m_324;
    unsigned char m_328;
    unsigned char m_329;
    char pad32a[0x2];
    float m_32c;
    float m_330;
};

class EUserItems : public Unk {
public:
    int Construct();
    void show();
    void hide();
    void CleanupReferences();
    void SetVarsCollectibleCollected(int a0);
    void showCollectible();
    void InitLevel();
    void UnloadLevel();
    void ScriptShowCollectable(bool a0);
    void DisplayInventory(float a0);
    void initAnimation();
    void frameMove();
    void AddCollectible(int a0, EMeshEntity *meshEntity, bool a2);
    void Render();
    void Func_00626ef0();
    void Part_006179f0_1(S12 a200);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    unsigned char m_20;
    unsigned char m_21;
    char pad22[0x2];
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    S8 m_34;
    float m_3c;
    float m_40;
    char pad44[0x14];
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    float m_78;
    float m_7c;
    char pad80[0x168];
    int m_1e8;
    char pad1ec[0x4];
    unsigned char m_1f0;
};

class GameApp : public Unk {
public:
    int GetRenderCamera();
    int KillRumble();
    int LookupLocalizedString(const char *);
    int OverrideIngameLoading(int);
    int ReturnToStartMenu();
};

// EPulsingHalo::EPulsingHalo()
int EPulsingHalo::Construct()
{
    m_4 = 0.0f;
    return (int)this;
}

// EPulsingHalo::Render()
bool EPulsingHalo::Render()
{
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
    int v91;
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

    v91 = 0x258;
    v21 = 0.8f;
    v28 = 1.2f;
    v5 = 3.2f;
    m_4 = m_4 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v26 = m_4 / 6e+02f;
    if (v26 > 1.0f) {
        v26 = 1.0f;
    }
    v83 = m_4 / 2.5e+02f;
    if (v83 > 1.0f) {
        v83 = 1.0f;
    }
    v11 = m_4 / 3.5e+02f;
    if (v11 > 1.0f) {
        v11 = 1.0f;
    }
    v11 = v11 * v21;
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v39 = v21 - v11;
    v113 = 1.0f + v83 * v28;
    v94 = 1.0f + v83 * v28;
    v153 = 32.0f;
    v117 = 32.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x8980), m_8, m_c, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v70, (const EVec2 *)&v153, (const EVec2 *)&v113, 0.0f, 0, 0, 0, 0);
    v92 = 0.0f;
    if (v83 == 1.0f) {
        v92 = m_4 / 3.4e+02f;
        v93 = m_4 / 5e+02f;
        if (v93 > 1.0f) {
            v93 = 1.0f;
        }
        if (v92 > 1.0f) {
            v92 = 1.0f;
        }
        v93 = v93 * v21;
        v39 = v21 - v93;
        v8 = v92 * v5 + (v28 + 0.2f);
        v157 = v92 * v5 + (v28 + 0.2f);
        v24 = 32.0f;
        v19 = 32.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x8980), m_8, m_c, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v70, (const EVec2 *)&v24, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
    }
    if (v26 == 1.0f) {
        v26 = 1.0f;
        m_4 = 0.0f;
        g_780f28_f = 1.0f;
        return true;
    }
    return false;
}

// bezier(float, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&)
int bezier(int a0, float a1, int a2, int a3, int a4, int a5)
{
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

    v59 = a1 * a1;
    v21 = v59 * a1;
    v11 = 1.0f - a1;
    v26 = v11 * v11;
    v28 = v26 * v11;
    v5 = v28;
    v91 = a1 * 3.0f * v26;
    v39 = v59 * 3.0f * v11;
    v45 = v21;
    v83 = *(float *)a2 * v5 + *(float *)a3 * v91 + *(float *)a4 * v39 + *(float *)a5 * v45;
    v70 = *(float *)(a2 + 4) * v5 + *(float *)(a3 + 4) * v91 + *(float *)(a4 + 4) * v39 + *(float *)(a5 + 4) * v45;
    *(S8 *)a0 = *(S8 *)&v83;
    return a0;
}

// EHealthBar::EHealthBar()
int EHealthBar::Construct()
{
    int v5;

    m_4 = 0;
    m_c = 1.0f;
    m_18 = 0.0f;
    m_1c = 1.0f;
    m_28 = 0;
    v5 = (int)this + 16;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    m_2c = 0.0f;
    m_24 = 1;
    m_8 = 0.0f;
    return (int)this;
}

// EHealthBar::~EHealthBar()
void EHealthBar::Destruct()
{
}

// EHealthBar::Startup()
void EHealthBar::Startup()
{
    int v157;
    S32 v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    S20 v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v94 = (int)this + 16;
    *(float *)v94 = 5e+01f;
    *(float *)(v94 + 4) = 41.0f;
    v83 = (int)_aligned_malloc(12, 16);
    m_0 = v83 != 0 ? ((Unk *)v83)->Func_00626470(0, 0) : 0;
    v91 = (int)_aligned_malloc(48, 16);
    m_4 = v91 != 0 ? ((Unk *)v91)->Func_00626560("Brain Halo", 25, 0, 15) : 0;
    v28 = 0.0f;
    v26 = 0.0f;
    v11 = 8.0f;
    v21 = 0.0f;
    v5 = 18;
    if ((v39 = v5 - 18) < 0) {
        v39 = 0;
    }
    v45 = 0;
    for (; v45 < 2; v45 = v45 + 1) {
        v28 = v21;
        v59 = 0;
        for (; v59 < 9; v59 = v59 + 1) {
            ((EBrainLobe *)&v70)->Construct();
            v93 = v28;
            v92 = v26;
            ((Unk *)&v70)->Func_006173d0(*(int *)&v93, *(int *)&v92);  // EBrainLobe::Startup(EVec2)
            v157 = m_0;
            v113 = ((Unk *)v157)->Func_00408bc0(20, 1, 0);
            (v117 = v113 * 20 + *(int *)(v157 + 8)) ? (*(S20 *)v117 = *(S20 *)&v70, v117) : 0;
            v28 = v28 + g_714440_f;
            ((Unk *)&v70)->Func_006173c0();  // EBrainLobe::~EBrainLobe()
        }
        v21 = v21 == v11 ? 0.0f : v11;
        v26 = v26 + g_71443c_f;
    }
    Func_00616340();  // EHealthBar::ResetHealth()
}

struct Del1_00616260
{
    ~Del1_00616260()
    {
        ((Unk *)(int)this)->Func_006264e0();
        ((Unk *)(int)this)->Func_00408960(0, 0);
    }
    void operator delete(void *p) { _aligned_free(p); }
};

// EHealthBar::Shutdown()
void EHealthBar::Shutdown()
{
    if (m_4 != 0) {
        delete (D_00626630 *)m_4;
        m_4 = 0;
    }
    if (m_0 != 0) {
        delete (Del1_00616260 *)m_0;
        m_0 = 0;
    }
    Space<56>();
}

// EHealthBar::DisplayInventory()
void EHealthBar::DisplayInventory()
{
}

// EHealthBar::ResetHealth()
void EHealthBar::ResetHealth()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v11 + 12);
    ((EScriptObject *)v5)->GetTableValue_005cb410("stats.psiHealth", *(float *)((int)this + 28));
    m_20 = m_1c;
}

// EHealthBar::SetCutsceneHide()
void EHealthBar::SetCutsceneHide()
{
    m_24 = 1;
    m_8 = 0.0f;
}

// EHealthBar::Render()
void EHealthBar::Render()
{
    float v127;
    float v123;
    int v88;
    int v52;
    float v216;
    float v212;
    int v189;
    float v185;
    float v181;
    float v137;
    float v133;
    int v31;
    int v25;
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
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    float v11;
    unsigned char v5;
    unsigned char v208;
    unsigned char v204;
    unsigned char v200;
    int v179;
    int v175;
    float v171;
    float v168;
    float v164;
    float v160;
    float v126;
    float v122;
    float v82;
    int v78;
    float v71;
    float v68;
    float v51;
    float v30;
    float v29;
    float v219;
    float v215;
    float v211;
    float v188;
    int v184;
    unsigned char v180;
    unsigned char v138;
    unsigned char v134;
    unsigned char v130;
    float v89;
    float v65;
    float v60;
    int v37;
    float v32;
    unsigned char v20;
    unsigned char v9;
    unsigned char v237;
    unsigned char v233;
    int v226;
    int v222;
    int v197;
    float v193;
    float v149;
    float v145;
    int v141;
    int v109;
    int v105;
    float v101;
    float v84;
    float v81;
    unsigned char v79;
    unsigned char v76;
    unsigned char v57;
    bool v49;
    int v17;
    float v13;

    v84 = 1.9e+02f;
    m_8 = m_8 - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v188 = 0.0f;
    v68 = 1.0f;
    v51 = 1.0f;
    v30 = 1.0f;
    v29 = 1.0f;
    if (m_8 <= 0.0f) {
        m_8 = 0.0f;
    }
    v25 = *(int *)(g_78bc20 + 0x818c);
    v184 = *(int *)(v25 + 12);
    v65 = 0.0f;
    v32 = 0.0f;
    ((EScriptObject *)v184)->GetTableValue_005cb410("stats.psiHealth", *(float *)&v65);
    ((EScriptObject *)v184)->GetTableValue_005cb410("stats.maxHealth", *(float *)&v32);
    if (v32 != g_78d0e0_f) {
        g_78d0e0_f = v32;
    }
    if (m_1c == 0.0f && v65 == v32) {
        g_78d0dc_f = 0.0f;
        m_8 = 2.7e+03f;
        m_18 = 0.0f;
        g_780f2c_b = 1;
        g_78d0d8 = (int)v65 / 4;
        g_78d0d8 = g_78d0d8 + (int)(v65 / 4.0f > (float)g_78d0d8);
        ((Unk *)m_4)->Func_006268a0();
        Func_00616340();  // EHealthBar::ResetHealth()
        m_24 = 0;
    }
    if (m_20 != v65 && ((EScriptVM *)(v31 = g_78bc20 + 0x9a34, v31))->InCutscene()) {
        m_1c = v65;
        m_20 = v65;
    }
    v60 = 0.0f;
    v215 = v65 - m_1c;
    v130 = 0;
    if (m_20 != v65) {
        m_20 = v65;
        v130 = 1;
    }
    v49 = (float)(float)fabs(v215) > 0.0f;
    if (v49) {
        m_24 = 0;
    }
    if (m_24 == 1 && m_18 > 0.0f && m_8 == 0.0f) {
        m_18 = m_18 - (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / g_714424_f;
        if (m_18 < 0.0f) {
            m_18 = 0.0f;
        }
    } else {
        if (m_24 == 0) {
            m_18 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / g_714424_f + m_18;
            if (m_18 > 1.0f) {
                m_18 = 1.0f;
                m_24 = 1;
            }
            if (v49) {
                m_8 = 2.7e+03f;
            }
        }
    }
    v233 = 0;
    v160 = (float)(float)fabs(v215) / 72.0f * 7.2e+03f;
    if (v160 > 0.0f) {
        v60 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / v160;
    } else {
        v60 = 0.0f;
    }
    v82 = v60 * v215 + m_1c;
    v78 = (int)v82 / 4;
    v78 = v78 + (int)(v82 / 4.0f > (float)v78);
    v126 = g_78d0dc_f;
    v126 = v126 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v122 = v126 / v84;
    if (v122 > 1.0f) {
        v122 = 1.0f;
    }
    if (g_78d0d8 != v78) {
        v233 = 1;
    }
    if (!v233 || (g_780f2c_b && v233)) {
        v164 = (float)(float)fabs(v215) / 72.0f * 7.2e+03f;
        if (v164 > 0.0f) {
            v60 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / v164;
        } else {
            v60 = 0.0f;
        }
        m_1c = v60 * v215 + m_1c;
        if (v215 < 0.0f && m_1c < v65) {
            m_1c = v65;
        } else {
            if (v215 > 0.0f && m_1c > v65) {
                m_1c = v65;
            }
        }
    }
    if (v49 || !g_780f2c_b) {
        g_78d0dc_f = g_78d0dc_f + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
        v168 = g_78d0dc_f / v84;
        if (v168 >= 1.0f) {
            v168 = 1.0f;
            g_78d0dc_f = 0.0f;
            g_780f2c_b = 1;
        } else {
            g_780f2c_b = 0;
        }
        v133 = g_714448_f * 2.0f * v168;
        v171 = 1.0f + -(float)cos(v133);
        v188 = v171 / 2.0f * 0.3f;
    }
    v17 = (int)m_1c / 4;
    v17 = v17 + (int)(m_1c / 4.0f > (float)v17);
    if (g_78d0d8 != v17) {
        g_78d0d8 = v17;
        if ((float)(float)fabs(v215) > 0.0f) {
            v130 = 1;
        }
    }
    if (*(float *)(g_78bc20 + 0x8960) > m_18) {
        m_18 = *(float *)(g_78bc20 + 0x8960);
    }
    v222 = 0;
    if (v32 < 1.0f) {
        v32 = v32;
    }
    v81 = v32 / 4.0f;
    v197 = (int)v81 / 9;
    v197 = v197 + (int)(v81 / 9.0f > (float)v197);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x8988), *(unsigned int *)&v141, *(unsigned int *)&v105);
    v13 = (float)v197 / 2.0f + 0.2f;
    v181 = m_10;
    v137 = m_14 - 7.0f;
    v193 = v181;
    v149 = v137;
    v145 = (1.0f - v13) * 15.0f + m_14;
    m_2c = (float)(unsigned int)v105 * v13 + v145;
    if (m_18 <= 0.0f) {
        return;
    }
    v89 = v32 / 4.0f;
    v8 = 1.0f;
    v157 = v13;
    v24 = 0.0f;
    v19 = 0.0f;
    v185 = m_18;
    v80 = 1.0f;
    v43 = 1.0f;
    v38 = 1.0f;
    v34 = v185;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x8984), m_10, v145, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v80, (const EVec2 *)&v24, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
    v101 = m_1c;
    v226 = 0;
    v189 = m_0;
    v179 = v189;
    v175 = 0;
    for (; Bool((int)((unsigned int)v175 < ((unsigned int)*(int *)v179 >> 5 & 0x7ffffff))); v175 = v175 + 1) {
        v11 = 0.0f;
        if (v101 > 0.0f) {
            if (v101 > 4.0f) {
                v11 = 1.0f;
            } else {
                v11 = v101 / 4.0f;
            }
        }
        v200 = 0;
        if ((float)(v222 << 2) < v32) {
            v200 = 1;
        }
        v21 = v175 * 20 + *(int *)(v179 + 8);
        v26 = 0.0f;
        if (v222 == v17 - 1 && v11 < 1.0f) {
            v26 = v188;
            if (v130) {
                *(S8 *)&v83 = *(S8 *)v21;
                v216 = v193 + v83;
                v212 = v149 + v70;
                v59 = v216;
                v45 = v212;
                v28 = ((Unk *)m_4)->Func_006266a0();
                v39 = ((Unk *)m_4)->Func_00626930(v28);
                v88 = *(int *)&v59;
                v52 = *(int *)&v45;
                *(float *)(v39 + 4) = 0.0f;
                *(S8 *)(v39 + 8) = *(S8 *)&v88;
            }
        }
        if (v200) {
            v91 = 1.0f;
            if (v89 > 1.0f) {
                v89 = v89 - 1.0f;
            } else {
                v91 = v89;
            }
            ((EBrainLobe *)v21)->Render(v11, *(int *)&v193, *(int *)&v149, m_18, m_c, v200, v26, v91);
            v226 = v226 + 1;
        }
        v222 = v222 + 1;
        v101 = v101 - 4.0f;
        if (v101 < 0.0f) {
            v101 = 0.0f;
        }
    }
    if (v226 >= 9) {
        v226 = 9;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x898c), *(unsigned int *)&v37, *(unsigned int *)&v109);
    v219 = (float)(v226 * 30) - (float)v226 * 0.7f;
    v71 = (float)(unsigned int)v141 / 2.75f;
    v211 = (v219 - ((float)(unsigned int)v141 + v71)) / (float)(unsigned int)v37;
    if (v211 < 0.95f) {
        v211 = 0.095f;
    }
    v96 = v211;
    v85 = v13;
    v106 = 0.0f;
    v102 = 0.0f;
    v123 = m_18;
    v190 = 1.0f;
    v148 = 1.0f;
    v144 = 1.0f;
    v140 = v123;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x898c), (float)((float)(unsigned int)v141 + m_10), (float)((1.0f - v13) * 15.0f + m_14), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v190, (const EVec2 *)&v106, (const EVec2 *)&v96, 0.0f, 0, 0, 0, 0);
    v198 = 1.0f;
    v194 = v13;
    v227 = 0.0f;
    v223 = 0.0f;
    v127 = m_18;
    v12 = 1.0f;
    v7 = 1.0f;
    v236 = 1.0f;
    v232 = v127;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x8988), (float)(m_10 + v219 - v71), (float)((1.0f - v13) * 15.0f + m_14), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v12, (const EVec2 *)&v227, (const EVec2 *)&v198, 0.0f, 0, 0, 0, 0);
    if (m_1c == 0.0f) {
        m_24 = 1;
        m_8 = 0.0f;
    }
    if (m_18 >= 0.5f) {
        v93 = 0;
        v92 = 0;
        v93 = 0;
        v92 = Elem<24, 16>(m_4, v93);
        for (; v93 <= *(int *)(m_4 + 20); v93 = v93 + 1, v92 = v92 + 16) {
            v94 = 0;
            if (Bool((int)(*(int *)v92 != 0))) {
                v94 = ((EPulsingHalo *)v92)->Render();
                if (v94) {
                    ((Unk *)m_4)->Func_00626870(*(int *)v92);
                }
            }
        }
    }
}

// EBrainLobe::EBrainLobe()
int EBrainLobe::Construct()
{
    m_8 = 0.0f;
    return (int)this;
}

// EBrainLobe::~EBrainLobe()
void EBrainLobe::Destruct()
{
}

// EBrainLobe::Startup(EVec2)
void EBrainLobe::Startup(int a0, int a1)
{
    m_0 = *(S8 *)&a0;
    this;
}

void Class_006173f0::Func_006173f0()
{
}

// ProcessHit()
void ProcessHit()
{
}

// EBrainLobe::Render(float, EVec2, float, float, bool, float, float)
void EBrainLobe::Render(float a0, float a1, float a2, float a3, float a4, int a5, float a6, float a7)
{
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
    float v39;
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x89ac), *(unsigned int *)&v26, *(unsigned int *)&v21);
    v19 = (int)this + 12;
    v8 = (float)(unsigned int)v26 / 2.0f;
    v157 = (float)(unsigned int)v21 / 2.0f;
    *(float *)v19 = v8;
    *(float *)(v19 + 4) = v157;
    v11 = a7 * 4.0f;
    v5 = (int)v11;
    v28 = K(1.0f) / 4.0f;
    v113 = a0 * 3.0f;
    v83 = (int)v113;
    v34 = (*(float *)&m_0) + a1;
    v24 = F(float, 0x4) + a2;
    v92 = v34;
    v91 = v24;
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = a3;
    v43 = m_8 + a4;
    v38 = m_8 + a4;
    v94 = v43;
    v93 = v38;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)(g_78bc20 + 0x898c))[v5], v92, v91, 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v70, (const EVec2 *)((int)this + 12), (const EVec2 *)&v94, 0.0f, 0, 0, 0, 0);
    if (a0 > 0.0f) {
        v85 = a6 + v94;
        v80 = a6 + v93;
        v153 = v85;
        v117 = v80;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)(g_78bc20 + 0x89ac))[v83], v92, v91, 3, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v70, (const EVec2 *)((int)this + 12), (const EVec2 *)&v153, 0.0f, 0, 0, 0, 0);
    }
}

// EUserItems::EUserItems()
int EUserItems::Construct()
{
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    int v21;
    float v11;
    float v5;

    m_0 = (int)&g_7144a4_c;
    v21 = (int)this + 68;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v39 = 5;
    v28 = (int)this + 228;
    while ((v39 = v39 - 1) >= 0) {
        ((Unk *)v28)->Func_00626e40();
        v28 = v28 + 52;
    }
    m_74 = 0.0f;
    m_1a = 1;
    m_70 = 0.0f;
    m_8 = 0;
    m_6c = 0.0f;
    m_10 = 0;
    m_c = 0;
    m_64 = 0.0f;
    m_60 = 0.0f;
    m_c = 0;
    m_1c = 0.0f;
    m_5c = 0.0f;
    m_58 = 0.0f;
    m_68 = 1.0f;
    m_19 = 0;
    m_1e8 = 1;
    m_18 = 0;
    v11 = 2e+01f;
    v5 = 1e+01f;
    v59 = *(int *)&v11;
    v45 = *(int *)&v5;
    m_34 = *(S8 *)&v59;
    m_21 = 0;
    m_7c = 4e+02f;
    m_20 = 0;
    m_24 = 0.0f;
    m_28 = 0.0f;
    m_2c = 0.0f;
    m_1f0 = 0;
    return (int)this;
}

// EUserItems::show()
void EUserItems::show()
{
    m_74 = m_74 - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    if (m_74 <= 0.0f) {
        m_74 = 0.0f;
        m_1a = 1;
    }
    m_1c = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / g_714424_f + m_1c;
    if (m_1c >= 1.0f) {
        m_1c = 1.0f;
    }
}

// EUserItems::hide()
void EUserItems::hide()
{
    if ((m_1e8 & 3) == 3) {
        return;
    }
    m_1c = m_1c - (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / g_714424_f;
    m_74 = 3e+03f;
    if (m_1c <= 0.0f) {
        m_1e8 = 1;
        m_1c = 0.0f;
    }
}

// EUserItems::CleanupReferences()
void EUserItems::CleanupReferences()
{
    int v5;

    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        if (*(unsigned char *)((int)this + v5 * 52 + 0x104) == 1) {
            if (*(int *)((int)this + v5 * 52 + 0x110) == 0) {
                continue;
            }
            if (Bool((int)((*(int *)(*(int *)((int)this + v5 * 52 + 0x110) + 100) & 3) != 0))) {
                *(int *)((int)this + v5 * 52 + 0x110) = 0;
            }
        }
    }
}

// EUserItems::SetVarsCollectibleCollected(int)
void EUserItems::SetVarsCollectibleCollected(int a0)
{
    m_30 = 0.0f;
    m_21 = 1;
    m_24 = 0.0f;
    m_28 = 0.0f;
    m_2c = 0.0f;
    *(float *)((int)this + a0 * 52 + 0x108) = 0.0f;
    m_c = m_c + *(int *)((int)this + a0 * 52 + 0x114);
    m_10 = 0;
    m_1c = 1.0f;
    m_74 = 3e+03f;
    *(int *)((int)this + a0 * 52 + 0x100) = 2;
    *(unsigned char *)((int)this + a0 * 52 + 0x104) = 0;
    m_1a = 0;
    m_7c = 0.0f;
    *(int *)((int)this + a0 * 52 + 0x110) = 0;
}

inline void EUserItems::Part_006179f0_1(S12 a200)
{
    *(S12 *)((int)this + 68) = *(S12 *)&a200;
}

// EUserItems::showCollectible()
void EUserItems::showCollectible()
{
    int v194;
    float v190;
    float v148;
    int v144;
    S16 v140;
    float v106;
    float v102;
    S12 v96;
    int v85;
    int v80;
    int v43;
    float v38;
    float v34;
    int v24;
    S12 v19;
    S16 v8;
    S16 v157;
    S16 v153;
    S16 v117;
    S12 v113;
    S12 v94;
    A64 v93;
    int v92;
    int v70;
    int v59;
    S8 v45;
    S8 v39;
    S12 v28;
    unsigned char v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
    v11 = v5 * 0.001f;
    v21 = 0.0f;
    v26 = 0;
    if ((m_1e8 & 5) == 5) {
        m_58 = m_58 + v11;
        *(float *)((int)&v28 + 8) = 0.0f;
        *(float *)((int)&v28 + 4) = 0.0f;
        (*(float *)&v28) = 0.0f;
        if (m_78 < 5.8e+02f) {
            if (m_78 < 3.1e+02f) {
                m_1c = 0.0f;
                m_74 = 2.7e+03f;
                m_1e8 = m_1e8 & -6 | 2;
                m_68 = 1.0f;
            } else {
                (*(float *)&v28) = 5e+01f;
                *(float *)((int)&v28 + 4) = 1.3e+02f;
                *(float *)((int)&v28 + 8) = 0.0f;
            }
            (*(float *)&v39) = -3e+02f;
            *(float *)((int)&v39 + 4) = 6e+01f;
            (*(float *)&v45) = -2.7e+02f;
            *(float *)((int)&v45 + 4) = -1e+02f;
            v21 = m_58 / 0.35f;
            if (v21 > 1.0f) {
                v21 = 1.0f;
            }
        } else {
            v21 = m_58 / 0.5f;
            if (v21 > 1.0f) {
                v21 = 1.0f;
            }
            (*(float *)&v28) = -2e+01f;
            *(float *)((int)&v28 + 4) = 1.2e+02f;
            *(float *)((int)&v28 + 8) = 0.0f;
            (*(float *)&v39) = -4e+02f;
            *(float *)((int)&v39 + 4) = -2e+02f;
            (*(float *)&v45) = -1e+01f;
            *(float *)((int)&v45 + 4) = 4e+02f;
        }
        if (m_78 > 3.1e+02f) {
            v59 = *(int *)(g_78bc20 + 0x818c);
            v70 = *(int *)(v59 + 16);
            Part_006179f0_1(*(S12 *)(v70 + 64));
            v92 = ((GameApp *)g_78bc20)->GetRenderCamera();
            *(S64 *)&v93 = *(S64 *)(v92 + 0x190);
            ((Unk *)&v93)->Func_004136d0((int)&v94, (int)&v28);  // EMat4::TransformPoint
            ((Unk *)&v94)->Func_004130b0((int)this + 68);
            ((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004cfe20((int)&v113, (int)&v94, 0);
            *(float *)((int)&v117 + 12) = (*(float *)&v113);
            *(float *)((int)&v117 + 8) = *(float *)((int)&v113 + 4);
            (*(float *)&v117) = *(float *)((int)&v117 + 12);
            *(float *)((int)&v117 + 4) = *(float *)((int)&v117 + 8);
            *(float *)((int)&v153 + 12) = (*(float *)&v39) + (*(float *)&v113);
            *(float *)((int)&v153 + 8) = *(float *)((int)&v39 + 4) + *(float *)((int)&v113 + 4);
            (*(float *)&v153) = *(float *)((int)&v153 + 12);
            *(float *)((int)&v153 + 4) = *(float *)((int)&v153 + 8);
            *(float *)((int)&v157 + 12) = (*(float *)&v45) + (*(float *)&v113);
            *(float *)((int)&v157 + 8) = *(float *)((int)&v45 + 4) + *(float *)((int)&v113 + 4);
            (*(float *)&v157) = *(float *)((int)&v157 + 12);
            *(float *)((int)&v157 + 4) = *(float *)((int)&v157 + 8);
            *(float *)((int)&v8 + 12) = m_3c;
            *(float *)((int)&v8 + 8) = m_40;
            (*(float *)&v8) = *(float *)((int)&v8 + 12);
            *(float *)((int)&v8 + 4) = *(float *)((int)&v8 + 8);
            *(float *)((int)&v19 + 8) = v21;
            m_68 = *(float *)((int)&v19 + 8);
            bezier((int)&v19, *(float *)((int)&v19 + 8), (int)&v117, (int)&v153, (int)&v157, (int)&v8);
            v24 = (int)this + 80;
            v34 = (*(float *)&v19);
            v38 = *(float *)((int)&v19 + 4);
            *(float *)v24 = v34;
            *(float *)(v24 + 4) = v38;
            v43 = (int)this + 60;
            if ((unsigned char)(*(float *)&v19 == *(float *)v43 && *(float *)((int)&v19 + 4) == *(float *)(v43 + 4) ? 1 : 0)) {
                m_1c = 1.0f;
                m_74 = 2.7e+03f;
                if ((m_1e8 & 3)) {
                    m_1e8 = m_1e8 & -6;
                    m_1e8 = m_1e8 | 3;
                } else {
                    m_1e8 = m_1e8 & -6;
                }
            }
        }
    }
    if ((m_1e8 & 3) == 3) {
        v80 = 0;
        for (; v80 < 5; v80 = v80 + 1) {
            if (*(unsigned char *)((int)this + v80 * 52 + 0x104) == 1) {
                v26 = 1;
                if (*(int *)((int)this + v80 * 52 + 0x110) != 0) {
                    if (!*(unsigned char *)((int)this + v80 * 52 + 0x105)) {
                        v85 = *(int *)(*(int *)((int)this + v80 * 52 + 0x110) + 168);
                        *(unsigned char *)((int)this + v80 * 52 + 0x105) = ((EMesh *)v85)->IsMeshAnimDone();
                        if (!*(unsigned char *)((int)this + v80 * 52 + 0x105)) {
                            continue;
                        }
                    }
                } else {
                    *(unsigned char *)((int)this + v80 * 52 + 0x105) = 1;
                }
            }
            if (*(unsigned char *)((int)this + v80 * 52 + 0x104)) {
                v26 = 1;
                m_74 = 3e+03f;
                *(float *)((int)this + v80 * 52 + 0x108) = *(float *)((int)this + v80 * 52 + 0x108) + v11;
                v21 = *(float *)((int)this + v80 * 52 + 0x108) / 0.5f;
                if (v21 > 1.0f) {
                    v21 = 1.0f;
                }
                ((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004cfe20((int)&v96, (int)&((S52 *)((int)this + 236))[v80], 0);
                v102 = (*(float *)&v96);
                v106 = *(float *)((int)&v96 + 4);
                (*(float *)&v117) = v102;
                *(float *)((int)&v117 + 4) = v106;
                (*(float *)&v153) = 1e+02f;
                *(float *)((int)&v153 + 4) = -1.8e+02f;
                (*(float *)&v157) = 2e+02f;
                *(float *)((int)&v157 + 4) = 7e+02f;
                *(float *)((int)&v140 + 12) = m_3c;
                *(float *)((int)&v140 + 8) = m_40;
                (*(float *)&v8) = *(float *)((int)&v140 + 12);
                *(float *)((int)&v8 + 4) = *(float *)((int)&v140 + 8);
                *(float *)((int)&v19 + 8) = v21;
                bezier((int)&v140, *(float *)((int)&v19 + 8), (int)&v117, (int)&v153, (int)&v157, (int)&v8);
                m_30 = v11 * 2.0f + m_30;
                v144 = (int)&((S52 *)((int)this + 248))[v80];
                v148 = (*(float *)&v140);
                v190 = *(float *)((int)&v140 + 4);
                *(float *)v144 = v148;
                *(float *)(v144 + 4) = v190;
                v194 = (int)this + 60;
                if (Bool(*(float *)&v140 == *(float *)v194 && *(float *)((int)&v140 + 4) == *(float *)(v194 + 4) ? 1 : 0)) {
                    Func_00617920(v80);  // EUserItems::SetVarsCollectibleCollected(int)
                }
            }
        }
        if (!v26 && m_1e8 != 1) {
            m_1e8 = m_1e8 & -4;
            m_1e8 = m_1e8 | 2;
        }
    }
}

// EUserItems::InitLevel()
void EUserItems::InitLevel()
{
}

// EUserItems::UnloadLevel()
void EUserItems::UnloadLevel()
{
    int v5;

    m_1a = 1;
    m_1e8 = 1;
    m_1c = 0.0f;
    m_68 = 1.0f;
    m_74 = 0.0f;
    m_58 = 0.5f;
    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        if (*(unsigned char *)((int)this + v5 * 52 + 0x104)) {
            *(unsigned char *)((int)this + v5 * 52 + 0x104) = 0;
            *(unsigned char *)((int)this + v5 * 52 + 0x105) = 1;
            *(float *)((int)this + v5 * 52 + 0x108) = 0.0f;
            *(int *)((int)this + v5 * 52 + 0x100) = 2;
        }
    }
}

// EUserItems::ScriptShowCollectable(bool)
void EUserItems::ScriptShowCollectable(bool a0)
{
    m_20 = a0;
    if (!a0) {
        m_1a = 0;
        m_1c = 0.0f;
        m_74 = 0.0f;
    }
}

// EUserItems::DisplayInventory(float)
void EUserItems::DisplayInventory(float a0)
{
    int v26;
    int v21;
    int v11;
    S8 v5;

    if (m_1e8 == 1) {
        v21 = *(int *)(g_78bc20 + 0x818c);
        v26 = *(int *)(v21 + 16);
        *(S12 *)&v11 = *(S12 *)(v26 + 64);
        *(S12 *)((int)this + 68) = *(S12 *)&v11;
        m_1e8 = m_1e8 | 5;
        m_78 = a0;
        m_1a = 0;
        m_1c = 1.0f;
        m_68 = 0.0f;
        Func_00618500();  // EUserItems::initAnimation()
        m_58 = 0.0f;
        m_74 = 2.7e+03f;
    }
}

// EUserItems::initAnimation()
void EUserItems::initAnimation()
{
    m_70 = 0.0f;
}

// EUserItems::frameMove()
void EUserItems::frameMove()
{
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_1e8 != 1) {
        Func_006179f0();  // EUserItems::showCollectible()
    }
    if (m_20) {
        m_1a = 1;
        m_1c = 1.0f;
        m_74 = 2.7e+03f;
    }
    if (m_1c < 0.3f) {
        return;
    }
    v11 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) * 0.001f;
    v5 = 0.0f;
    if (m_10 < 0) {
        m_6c = m_6c + v11;
        if (m_6c > g_714434_f) {
            m_c = m_c - 1;
            m_10 = m_10 + 1;
            if (m_c < 0) {
                m_c = 0;
                m_10 = 0;
            } else {
                m_19 = 1;
            }
            m_6c = 0.0f;
        }
    }
    if (m_19 == 1) {
        m_70 = m_70 + v11;
        v21 = g_714430_f * m_70;
        v5 = (v26 = (RetF(sin(v21))), v26) * g_714438_f;
        if (v5 < 0.0f) {
            m_70 = 0.0f;
            m_68 = 1.0f;
            m_19 = 0;
        }
    }
}

// EUserItems::AddCollectible(int, EMeshEntity*, bool)
void EUserItems::AddCollectible(int a0, EMeshEntity *meshEntity, bool a2)
{
    int v45;
    int v39;
    int v28;
    S8 v26;
    float v21;
    float v11;
    float v5;

    Func_00618500();  // EUserItems::initAnimation()
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (m_8 >= 5) {
        m_8 = 0;
    }
    if (a0 < 0) {
        m_10 = m_10 + a0;
        m_1c = 1.0f;
        m_1a = 0;
        return;
    }
    if (meshEntity != 0) {
        *(int *)((int)this + m_8 * 52 + 0x110) = (int)meshEntity;
        v45 = *(int *)((int)this + m_8 * 52 + 0x110);
        v39 = *(int *)(v45 + 16);
        *(S12 *)&v28 = *(S12 *)(v39 + 64);
        *(S12 *)&v21 = *(S12 *)&v28;
        v11 = v11 - 6.0f;
    } else {
        v21 = 3.2e+02f;
        v11 = 2.4e+02f;
        v5 = 0.0f;
    }
    *(S12 *)(int)&((S52 *)((int)this + 236))[m_8] = *(S12 *)&v21;
    *(int *)((int)this + m_8 * 52 + 0x114) = a0;
    *(int *)((int)this + m_8 * 52 + 0x100) = 3;
    *(unsigned char *)((int)this + m_8 * 52 + 0x104) = 1;
    *(float *)((int)this + m_8 * 52 + 0x108) = 0.0f;
    *(unsigned char *)((int)this + m_8 * 52 + 0x105) = a2;
    m_1e8 = m_1e8 | 3;
    *(float *)((int)this + m_8 * 52 + 0x10c) = 0.0f;
    m_8 = m_8 + 1;
    if (m_1c > 0.0f) {
        m_1a = 0;
    }
}

inline void EArrowHead::Part_00618860_1(S8 a200)
{
    m_34 = *(S8 *)&a200;
}

// EArrowHead::EArrowHead()
int EArrowHead::Construct()
{
    int v5;

    ((EUserItems *)this)->Construct();
    m_0 = (int)&g_7144d8_c;
    v5 = (int)this + 60;
    *(float *)v5 = 468.0f;
    *(float *)(v5 + 4) = 95.0f;
    Part_00618860_1(m_3c);
    m_1ec = 15.0f;
    m_30 = 0.0f;
    m_c = 0;
    m_1f0 = 1;
    return (int)this;
}

// EArrowHead::frameMove()
void EArrowHead::frameMove()
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v21 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v21 + 12);
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.arrowheads", (int)&v11);
    if (v11 < m_c && m_10 == 0) {
        m_c = v11;
    }
    Func_00618520();  // EUserItems::frameMove()
}

inline void EPSICards::Part_00619620_1(S8 a200)
{
    m_34 = *(S8 *)&a200;
}

// EPSICards::EPSICards()
int EPSICards::Construct()
{
    int v5;

    ((EUserItems *)this)->Construct();
    m_0 = (int)&g_71450c_c;
    v5 = (int)this + 60;
    *(float *)v5 = 481.0f;
    *(float *)(v5 + 4) = 142.0f;
    Part_00619620_1(m_3c);
    m_1ec = 15.0f;
    m_30 = 0.0f;
    m_c = 0;
    m_1f0 = 1;
    return (int)this;
}

// EPSICards::frameMove()
void EPSICards::frameMove()
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v21 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v21 + 12);
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.cardsInInv", (int)&v11);
    if (v11 < m_c) {
        m_c = v11;
    }
    Func_00618520();  // EUserItems::frameMove()
}

// ERankCounter::ERankCounter()
int ERankCounter::Construct()
{
    int v85;
    S32 v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    S8 v157;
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
    S52 v39;
    S60 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EUserItems *)this)->Construct();
    m_0 = (int)&g_714560_c;
    ((Unk *)((int)this + 0x224))->Func_006261f0(0, 0);
    m_208 = 0;
    m_20c = 0;
    m_1f8 = 0.0f;
    m_c = 0;
    m_1e8 = 1;
    m_204 = 1;
    m_218 = 6e+02f;
    m_21c = 6e+02f;
    v117 = (int)this + 60;
    *(float *)v117 = 398.0f;
    *(float *)(v117 + 4) = 47.0f;
    m_50 = m_3c;
    *(__int64 *)&v157 = *(__int64 *)&m_3c;
    m_34 = *(S8 *)&v157;
    m_1a = 1;
    m_210 = 0;
    m_214 = 0;
    v113 = (int)_aligned_malloc(48, 16);
    m_220 = v113 != 0 ? ((Unk *)v113)->Func_00626970("Figment Items", 20, 0, 15) : 0;
    v70 = 15;
    v19 = 15;
    v8 = (int)&v59;
    while ((v19 = v19 - 1) >= 0) {
        v8 = v8 + 8;
    }
    v21 = g_714448_f / 3.2f;
    v26 = 0.5f;
    v11 = 2.8e+02f;
    v5 = 4.2e+02f;
    v83 = 0;
    for (; v83 < 15; v83 = v83 + 1) {
        *(float *)&((S8 *)&v59)[v83] = 3.2e+02f - (float)cos(v21) * 1.8e+02f;
        *(float *)&((S8 *)&v45)[v83] = (float)sin(v21) * 1.8e+02f + 2.9e+02f;
        v21 = v21 - v26;
    }
    v91 = 0;
    for (; v91 < 15; v91 = v91 + 1) {
        *(__int64 *)&v34 = ((__int64 *)&v59)[v91];
        v94 = v34;
        v93 = ((int *)&v34)[1];
        *(unsigned char *)&v92 = 0;
        v85 = (int)this + 0x224;
        v38 = ((Unk *)v85)->Func_00408bc0(12, 1, 0);
        (v43 = v38 * 12 + *(int *)(v85 + 8)) ? (*(S12 *)v43 = *(S12 *)&v94, v43) : 0;
    }
    return (int)this;
}

// ERankCounter::InitProgressAnim(EVec2, unsigned int, EVec4, int)
void ERankCounter::InitProgressAnim(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_220)->Func_00626ab0();
    v11 = ((Unk *)m_220)->Func_00626ce0(v5);
    *(int *)(v11 + 44) = a7;
    *(int *)(v11 + 4) = a2;
    *(S8 *)(v11 + 24) = *(S8 *)&a0;
    *(S16 *)(v11 + 8) = *(S16 *)&a3;
    m_74 = 3e+03f;
    m_1a = 0;
    m_68 = 1.0f;
    v26 = (int)this + 0x224;
    v21 = 0;
    for (; Bool((int)((unsigned int)v21 < ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff))); v21 = v21 + 1) {
        v28 = v21 * 12 + *(int *)(v26 + 8);
        if (!*(unsigned char *)(v28 + 8)) {
            *(int *)(v11 + 32) = v28;
            *(unsigned char *)(*(int *)(v11 + 32) + 8) = 1;
            return;
        }
    }
    if (*(int *)(v11 + 32) == 0) {
        *(int *)(v11 + 32) = K(0) * 12 + m_22c;
    }
}

// ERankCounter::InitRankupAnim(EVec2, int)
void ERankCounter::InitRankupAnim(int a0, int a1, int a2)
{
    m_1f8 = 0.0f;
    m_74 = 3e+03f;
    m_1a = 0;
    m_1fc = *(S8 *)&a0;
    m_204 = 0;
    m_20c = a2;
}

// ERankCounter::frameMove()
void ERankCounter::frameMove()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_20) {
        m_1a = 1;
        m_1c = 1.0f;
        m_74 = 2.7e+03f;
    }
    if (m_1e8 != 1) {
        Func_006179f0();  // EUserItems::showCollectible()
    }
    v21 = 0;
    v5 = 0;
    v11 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    ((EScriptObject *)v11)->GetTableValue_005cb440("stats.rank", (int)&v21);
    ((EScriptObject *)v11)->GetTableValue_005cb440("stats.figmentPoints", (int)&v5);
    if (m_208 >= 100) {
        m_208 = m_208 - 100;
        v28 = g_78bc20 + 0x9a34;
        v26 = ((EScriptVM *)v28)->FindScriptByName("RankBling");
        if (v26 != 0) {
            ((EScriptObject *)v26)->SendMessage("Go", 0, 0, (EMessagePriority)0);
        }
    }
    if (*(int *)(m_220 + 16) == 0 && m_208 != v5) {
        m_208 = v5;
    }
}

// ERankCounter::~ERankCounter()
int ERankCounter::Destruct()
{
    m_0 = (int)&g_714560_c;
    Func_0061aa70();  // ERankCounter::clearAllFigments()
    if (m_220 != 0) {
        delete (D_00626a40 *)m_220;
        m_220 = 0;
    }
    Space<52>();
    return ((Unk *)((int)this + 0x224))->Func_00626260();
}

// ERankCounter::clearAllFigments()
void ERankCounter::clearAllFigments()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    v5 = 0;
    v11 = Elem<24, 52>(m_220, v5);
    for (; v5 <= *(int *)(m_220 + 20); v5 = v5 + 1, v11 = v11 + 52) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(unsigned char *)(*(int *)(v11 + 32) + 8) = 0;
            m_208 = m_208 + *(int *)(v11 + 44);
            *(int *)(v11 + 44) = 0;
            ((Unk *)m_220)->Func_00626cb0(*(int *)v11);
        }
    }
}

// ERankCounter::UnloadLevel()
void ERankCounter::UnloadLevel()
{
    m_50 = m_3c;
    m_21c = 0.0f;
    Func_0061aa70();  // ERankCounter::clearAllFigments()
    Func_00618340();  // EUserItems::UnloadLevel()
}

// ERankCounter::drawFigments()
void ERankCounter::drawFigments()
{
    float v67;
    float v58;
    float v56;
    float v54;
    float v48;
    float v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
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
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    float v91;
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

    v28 = 0;
    v92 = 0;
    v26 = 3e+02f;
    v21 = 1e+03f;
    v11 = 5e+02f;
    v185 = (*(float *)&m_34) + 1.8e+02f;
    v181 = F(float, 0x38) + 52.0f;
    v45 = v185;
    v39 = v181;
    v5 = 1.0f;
    v59 = 1.0f;
    v91 = 4e+02f;
    v28 = 0;
    v92 = Elem<24, 52>(m_220, v28);
    for (; v28 <= *(int *)(m_220 + 20); v28 = v28 + 1, v92 = v92 + 52) {
        if (Bool((int)(*(int *)v92 != 0))) {
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(v92 + 4), *(unsigned int *)&v34, *(unsigned int *)&v24);
            v212 = (float)(unsigned int)v34;
            v189 = (float)(unsigned int)v24;
            v190 = v212;
            v148 = v189;
            v52 = v190 / 2.0f;
            v216 = v148 / 2.0f;
            v19 = v52;
            v8 = v216;
            v85 = v148 / v190;
            *(float *)(v92 + 36) = *(float *)(v92 + 36) + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
            v106 = *(float *)(v92 + 36) / ((float *)&v26)[*(int *)(v92 + 48)];
            v38 = 0.0f;
            if (v106 > 1.0f) {
                v106 = 1.0f;
            }
            *(S8 *)&v94 = *(S8 *)(v92 + 24);
            *(S8 *)&v83 = *(S8 *)*(int *)(v92 + 32);
            v123 = 1e+02f / v190;
            v88 = KD(v85 * 1e+02f) / v148;
            v144 = v123;
            v140 = v88;
            v163 = 5e+01f / v190;
            v127 = KD(v85 * 5e+01f) / v148;
            v80 = v163;
            v43 = v127;
            if (*(int *)(v92 + 48) == 0) {
                if (v106 == 1.0f) {
                    *(float *)(v92 + 36) = 0.0f;
                    *(int *)(v92 + 48) = 1;
                }
                v157 = 1.0f + (v144 - 1.0f) * v106;
                v153 = 1.0f + (v140 - 1.0f) * v106;
            } else {
                if (*(int *)(v92 + 48) == 1) {
                    if (v106 == 1.0f) {
                        *(unsigned char *)(*(int *)(v92 + 32) + 8) = 0;
                        *(int *)(v92 + 48) = 2;
                        *(float *)(v92 + 36) = 0.0f;
                    }
                    v106 = 1.0f;
                    v157 = 1.0f + (v144 - 1.0f) * v106;
                    v153 = 1.0f + (v140 - 1.0f) * v106;
                } else {
                    if (*(int *)(v92 + 48) >= 2) {
                        *(S8 *)&v94 = *(S8 *)*(int *)(v92 + 32);
                        *(int *)&v83 = *(int *)&v45;
                        *(int *)&v70 = *(int *)&v39;
                        v172 = KD(v80) - v144;
                        v167 = KD(v43) - v140;
                        v198 = v172;
                        v194 = v167;
                        v201 = v198 * v106;
                        v176 = v194 * v106;
                        v227 = v201;
                        v223 = v176;
                        v209 = v227 + v144;
                        v205 = v223 + v140;
                        v236 = v209;
                        v232 = v205;
                        ((Memb<12, S8> *)&v24)->Set(*(S8 *)&v236);
                        if (v106 == 1.0f) {
                            *(int *)(v92 + 48) = 3;
                        }
                        if (*(int *)(v92 + 48) == 3) {
                            v38 = *(float *)(v92 + 40) / v91;
                        }
                    }
                }
            }
            v48 = KD(v83) - v94;
            v46 = KD(v70) - v93;
            v12 = v48;
            v7 = v46;
            v56 = v12 * v106;
            v54 = v7 * v106;
            v31 = v56;
            v25 = v54;
            v67 = v31 + v94;
            v58 = v25 + v93;
            v102 = v67;
            v96 = v58;
            if (v38 > 1.0f) {
                v38 = 1.0f;
            }
            *(float *)(v92 + 20) = 1.0f - v38;
            v117 = v102 - v157 * v190;
            v113 = v96 - v153 * v148;
            v137 = 0.0f;
            v133 = 0.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(v92 + 4), v117, v113, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)(v92 + 8), (const EVec2 *)&v137, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
            if (v106 == 1.0f && *(int *)(v92 + 48) == 3) {
                if (*(float *)(v92 + 40) == 0.0f) {
                    m_21c = 0.0f;
                    m_208 = m_208 + *(int *)(v92 + 44);
                    *(int *)(v92 + 44) = 0;
                }
                *(float *)(v92 + 40) = *(float *)(v92 + 40) + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
                if (v38 == 1.0f) {
                    ((Unk *)m_220)->Func_00626cb0(*(int *)v92);
                }
            }
        }
    }
}

// ERankCounter::updateRankup()
int ERankCounter::updateRankup()
{
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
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

    m_1f8 = m_1f8 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v5 = m_1f8 / 5e+02f;
    if (v5 >= 1.0f) {
        m_218 = 0.0f;
        m_68 = 1.0f;
        v5 = 1.0f;
        m_204 = 1;
    }
    *(S8 *)&v26 = m_50;
    v26 = v26 + 133.0f;
    v34 = (int)this + 0x1fc;
    v24 = KD(v26) - *(float *)v34;
    v19 = KD(v21) - *(float *)(v34 + 4);
    v113 = v24;
    v94 = v19;
    v43 = v113 * v5;
    v38 = v94 * v5;
    v153 = v43;
    v117 = v38;
    v96 = (int)this + 0x1fc;
    v85 = v153 + *(float *)v96;
    v80 = v117 + *(float *)(v96 + 4);
    v83 = v85;
    v70 = v80;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v11 = 0.7f;
    if (v5 > v11) {
        v93 = (v5 - v11) / (1.0f - v11);
        if (v93 > 1.0f) {
            v93 = 1.0f;
        }
        v28 = 1.0f - v93;
    }
    v8 = 0.0f;
    v157 = 0.0f;
    return ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89cc), v83, v70, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v59, (const EVec2 *)&v8, (const EVec2 *)&v92, 0.0f, 0, 0, 0, 0);
}

// EUserInterfaceManager::EUserInterfaceManager()
int EUserInterfaceManager::Construct()
{
    ((Unk *)((int)this + 56))->Func_006262c0(0, 0);
    ((Unk *)((int)this + 68))->Func_0045a480(0, 0);
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_0 = 0;
    m_10 = 0;
    m_14 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_18 = 0;
    m_28 = 0;
    m_2c = 0;
    return (int)this;
}

// EUserInterfaceManager::Setup()
int EUserInterfaceManager::Setup()
{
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
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_4 = v11 != 0 ? ((EHealthBar *)v11)->Construct() : 0;
    v21 = (int)_aligned_malloc(0x1f4, 16);
    m_8 = v21 != 0 ? ((EArrowHead *)v21)->Construct() : 0;
    v26 = (int)_aligned_malloc(0x1f4, 16);
    m_c = v26 != 0 ? ((EPSICards *)v26)->Construct() : 0;
    v28 = (int)_aligned_malloc(136, 16);
    m_0 = v28 != 0 ? ((EPersistentHUD *)v28)->Construct() : 0;
    v39 = (int)_aligned_malloc(0x230, 16);
    m_10 = v39 != 0 ? ((ERankCounter *)v39)->Construct() : 0;
    v45 = (int)_aligned_malloc(0x270, 16);
    m_14 = v45 != 0 ? ((ENumberedKeypad *)v45)->Construct() : 0;
    v59 = (int)_aligned_malloc(0x164, 16);
    m_1c = v59 != 0 ? ((ERankupCheering *)v59)->Construct() : 0;
    v70 = (int)_aligned_malloc(0x164, 16);
    m_20 = v70 != 0 ? ((ERankupCheering *)v70)->Construct() : 0;
    v83 = (int)_aligned_malloc(104, 16);
    m_24 = v83 != 0 ? ((ENewGoalDisplay *)v83)->Construct() : 0;
    v91 = (int)_aligned_malloc(0x148, 16);
    m_18 = v91 != 0 ? ((EJournalDisplay *)v91)->Construct() : 0;
    v92 = (int)_aligned_malloc(96, 16);
    m_28 = v92 != 0 ? ((ECompletedGoalDisplay *)v92)->Construct() : 0;
    v93 = (int)_aligned_malloc(88, 16);
    m_2c = v93 != 0 ? ((EIngameCreditsInterface *)v93)->Construct() : 0;
    ((Unk *)m_28)->Func_00623830();  // ECompletedGoalDisplay::Startup()
    ((Unk *)m_24)->Func_00622f00();  // ENewGoalDisplay::Startup()
    ((ENumberedKeypad *)m_14)->Startup();
    ((Unk *)m_4)->Func_00616060();  // EHealthBar::Startup()
    m_50 = 0;
    m_54 = 0;
    m_58 = 0;
    m_5c = 0;
    memset(&*(S16 *)((int)this + 96), 0, 16);
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    memset(&*(S16 *)((int)this + 124), 0, 16);
    m_8c = 0;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_34 = 0.0f;
    m_c5 = 0;
    m_c6 = 0;
    m_cc = 0;
    m_d0 = 0.0f;
    m_d4 = 0;
    m_c5 = 0;
    m_c0 = 0;
    m_c4 = 0;
    m_329 = 0;
    Func_0061c160();  // EUserInterfaceManager::ResetGoalsVariables()
    m_328 = 0;
    v94 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v94 + 12);
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.dartLives", (int)this + 0x318);
    m_31c = 1;
    m_320 = 0.0f;
    m_324 = m_318;
    m_30 = 0.0f;
    return LoadHUDTextures();
}

// EUserInterfaceManager::CleanupReferences()
void EUserInterfaceManager::CleanupReferences()
{
    if (m_c != 0) {
        ((Unk *)m_c)->Func_00617890();  // EUserItems::CleanupReferences()
    }
    if (m_8 != 0) {
        ((Unk *)m_8)->Func_00617890();  // EUserItems::CleanupReferences()
    }
    if (m_14 != 0) {
        ((ENumberedKeypad *)m_14)->CleanupReferences();
    }
}

// EUserInterfaceManager::ResetGoalsVariables()
void EUserInterfaceManager::ResetGoalsVariables()
{
}

// EUserInterfaceManager::EnableEndDemoTexture(bool, bool)
void EUserInterfaceManager::EnableEndDemoTexture(bool a0, bool a1)
{
    m_328 = a0;
    m_329 = a1;
    if (a0 && m_329) {
        m_32c = 5e+03f;
        m_330 = 2.5e+04f;
    }
    if (m_328) {
        *(float *)(g_78bc20 + 0x100) = 0.0f;
        ((V29_i *)*(int *)(g_78bc20 + 0x198))->Call();
        *(unsigned char *)(g_78bc20 + 0x206) = 1;
        return;
    }
    *(float *)(g_78bc20 + 0x100) = 1.0f;
    ((V31_i *)*(int *)(g_78bc20 + 0x198))->Call();
    *(unsigned char *)(g_78bc20 + 0x205) = 1;
}

// EUserInterfaceManager::ShowDemoEndTexture()
int EUserInterfaceManager::ShowDemoEndTexture()
{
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
    int v19;
    bool v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S16 v83;
    int v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    bool v5;

    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/PreviewText.dds", 8, 0);
    ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
    v8 = 0;
    v5 = 0;
    v8 = m_bc == 1 && Func_00405db0(0);
    v5 = m_bc == 0 && Func_00405db0(0);
    if (m_329) {
        v227 = *(float *)(g_78bc20 + 0x9e00);
        *(float *)(g_78bc20 + 0x9038) = v227;
        *(float *)(g_78bc20 + 0x903c) = 1e+05f;
        m_32c = m_32c - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        m_330 = m_330 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        if (m_32c < 0.0f) {
            m_32c = 0.0f;
        }
        if (m_330 < 0.0f) {
            m_330 = 0.0f;
            v5 = 1;
        }
    }
    v94 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v11, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v94, *(unsigned int *)&v93, *(unsigned int *)&v92);
    v236 = 6.4e+02f / (float)(unsigned int)v93;
    v232 = 4.8e+02f / (float)(unsigned int)v92;
    v34 = v236;
    v24 = v232;
    v43 = 0.0f;
    v38 = 0.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v94, 0.0f, 0.0f, 97, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v43, (const EVec2 *)&v34, 0.0f, 0, 0, 0, 0);
    v19 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v91 = *(int *)(v19 + 8);
    v157 = 1.0f;
    v153 = 1.0f;
    v117 = 1.0f;
    v113 = 1.0f;
    if (m_bc == 0) {
        v102 = 0.8f;
        v96 = 0.8f;
        v85 = 0.8f;
        v80 = 1.0f;
        *(S16 *)&v157 = *(S16 *)&v102;
    }
    v70 = (int)this + 188;
    v59 = 0;
    v45 = 0;
    v39 = 0;
    v21 = 0;
    if (m_32c <= 0.0f) {
        v140 = 1.0f;
        v106 = 1.0f;
        ((EFont *)v91)->DisplayText2(5e+02f, 455.0f, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 0, (int)&v157, 0, (int)&v140, 98, 0.0f, 0, 0, 0.0f, (int)&v83);
    }
    v157 = 1.0f;
    v153 = 1.0f;
    v117 = 1.0f;
    v113 = 1.0f;
    if (m_bc == 1) {
        v194 = 0.8f;
        v190 = 0.8f;
        v148 = 0.8f;
        v144 = 1.0f;
        *(S16 *)&v157 = *(S16 *)&v194;
    }
    v70 = (int)this + 188;
    v59 = 1;
    v45 = 0;
    v39 = 0;
    v21 = 0;
    if (m_32c <= 0.0f) {
        v223 = 1.0f;
        v198 = 1.0f;
        ((EFont *)v91)->DisplayText2(3e+01f, 455.0f, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC070TO/"), 0, (int)&v157, 0, (int)&v223, 98, 0.0f, 0, 0, 0.0f, (int)&v83);
    }
    if ((*(unsigned char *)(g_78bc20 + 0x82b1) || v5) && m_32c <= 0.0f) {
        *(unsigned char *)(g_78bc20 + 0x8394) = 1;
    } else {
        if ((*(unsigned char *)(g_78bc20 + 0x82b0) || v8) && m_32c <= 0.0f) {
            ((GameApp *)g_78bc20)->ReturnToStartMenu();
            return EnableEndDemoTexture(0, 0);
        }
    }
    m_bc = -1;
    ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->UpdateMouseSelection();
    return ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->DrawMouseCursor(*(int *)(g_78bc20 + 0x1fc));
}

// EUserInterfaceManager::InitLevel()
void EUserInterfaceManager::InitLevel()
{
    int v91;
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

    v5 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    v11 = 0;
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.arrowheads", (int)&v11);
    v26 = v11;
    v21 = m_8;
    *(int *)(v21 + 12) = v26;
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.rank", (int)&v11);
    v39 = v11;
    v28 = m_10;
    *(int *)(v28 + 0x20c) = v39;
    *(int *)(v28 + 0x214) = v39;
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.figmentPoints", (int)&v11);
    v59 = v11;
    v45 = m_10;
    *(int *)(v45 + 0x208) = v59;
    *(int *)(v45 + 0x210) = v59;
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.cardsInInv", (int)&v11);
    v83 = v11;
    v70 = m_c;
    *(int *)(v70 + 12) = v83;
    ((Unk *)m_0)->Func_00621520();  // EPersistentHUD::InitLevel()
    v91 = m_4;
    *(float *)(v91 + 24) = 0.0f;
    *(int *)(v91 + 36) = 1;
    ((EScriptObject *)v5)->GetTableValue_005cb440("stats.dartLives", (int)this + 0x318);
    m_31c = 1;
    m_320 = 0.0f;
    m_324 = m_318;
    m_30 = 0.0f;
    m_310 = 0.0f;
}

// EUserInterfaceManager::UnloadLevel()
void EUserInterfaceManager::UnloadLevel()
{
    ((V2_i *)m_10)->Call();
    ((V2_i *)m_8)->Call();
    ((V2_i *)m_c)->Call();
    ((V2_i *)m_10)->Call();
    ((Unk *)m_18)->Func_00622450();  // EJournalDisplay::UnloadLevel()
    ((Unk *)m_24)->Func_006233a0();  // ENewGoalDisplay::ClearGoal()
    ((Unk *)m_28)->Func_00623a80();  // ECompletedGoalDisplay::ClearGoal()
    m_328 = 0;
    m_c4 = 0;
    *(unsigned char *)(g_78bc20 + 214) = 0;
}

// EUserInterfaceManager::Shutdown()
void EUserInterfaceManager::Shutdown()
{
    if (m_4 != 0) {
        ((Unk *)m_4)->Func_00616260();  // EHealthBar::Shutdown()
        delete (D_00616050 *)m_4;
        m_4 = 0;
    }
    if (m_28 != 0) {
        delete (D_006237f0 *)m_28;
        m_28 = 0;
    }
    if (m_24 != 0) {
        delete (D_00622ec0 *)m_24;
        m_24 = 0;
    }
    if (m_10 != 0) {
        delete (D_0061a9e0 *)m_10;
        m_10 = 0;
    }
    if (m_8 != 0) {
        delete (FR *)m_8;
        m_8 = 0;
    }
    if (m_2c != 0) {
        delete (D_00624110 *)m_2c;
        m_2c = 0;
    }
    if (m_c != 0) {
        delete (FR *)m_c;
        m_c = 0;
    }
    if (m_0 != 0) {
        delete (FR *)m_0;
        m_0 = 0;
    }
    if (m_14 != 0) {
        delete (D_0064ae20 *)m_14;
        m_14 = 0;
    }
    if (m_18 != 0) {
        delete (D_006224d0 *)m_18;
        m_18 = 0;
    }
    if (m_1c != 0) {
        delete (D_00671c40 *)m_1c;
        m_1c = 0;
    }
    if (m_20 != 0) {
        delete (D_00671c40 *)m_20;
        m_20 = 0;
    }
}

// EUserInterfaceManager::LoadHUDTextures()
int EUserInterfaceManager::LoadHUDTextures()
{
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
    S8 v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    S8 v181;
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
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    S8 v19;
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
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;
    int v208;
    int v204;
    int v200;
    int v179;
    int v175;
    int v171;
    int v168;
    int v164;
    int v160;
    S8 v126;
    int v122;
    int v82;
    int v78;
    int v71;
    int v68;
    int v51;
    int v30;
    int v29;
    int v219;
    int v215;
    int v211;
    int v188;
    int v184;
    int v180;
    int v138;
    int v134;
    int v130;
    int v89;
    int v65;
    int v60;
    int v37;
    int v32;
    int v20;
    int v9;
    int v237;
    int v233;
    int v226;
    int v222;
    int v197;
    int v193;
    int v149;
    int v145;
    int v141;
    int v109;
    int v105;
    int v101;
    int v84;
    int v81;
    int v79;
    int v76;
    int v57;
    int v49;
    int v17;
    int v13;

    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    v57 = 8;
    v57 = 1;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_Halo.tga", v57, 0);
    m_50 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v81 = (int)this + 80;
    v37 = (int)this + 56;
    v20 = ((Unk *)v37)->Func_00408bc0(4, 1, 0);
    v32 = *(int *)(v37 + 8) + v20 * 4;
    v32 != 0 ? (*(int *)v32 = v81, v32) : 0;
    v89 = (int)this + 68;
    v60 = ((Unk *)v89)->Func_00408bc0(4, 1, 0);
    v65 = *(int *)(v89 + 8) + v60 * 4;
    v65 != 0 ? (*(int *)v65 = v13, v65) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_BG_left.tga", 1, 0);
    m_54 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_BG_right.tga", 1, 0);
    m_58 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_BG_middle.tga", 1, 0);
    m_5c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_border_0.dds", v57, 0);
    m_60 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v84 = (int)this + 96;
    v138 = (int)this + 56;
    v130 = ((Unk *)v138)->Func_00408bc0(4, 1, 0);
    v134 = *(int *)(v138 + 8) + v130 * 4;
    v134 != 0 ? (*(int *)v134 = v84, v134) : 0;
    v188 = (int)this + 68;
    v180 = ((Unk *)v188)->Func_00408bc0(4, 1, 0);
    v184 = *(int *)(v188 + 8) + v180 * 4;
    v184 != 0 ? (*(int *)v184 = v13, v184) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_border_1.dds", v57, 0);
    m_64 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v101 = (int)this + 100;
    v219 = (int)this + 56;
    v211 = ((Unk *)v219)->Func_00408bc0(4, 1, 0);
    v215 = *(int *)(v219 + 8) + v211 * 4;
    v215 != 0 ? (*(int *)v215 = v101, v215) : 0;
    v51 = (int)this + 68;
    v29 = ((Unk *)v51)->Func_00408bc0(4, 1, 0);
    v30 = *(int *)(v51 + 8) + v29 * 4;
    v30 != 0 ? (*(int *)v30 = v13, v30) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_border_2.dds", v57, 0);
    m_68 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v105 = (int)this + 104;
    v78 = (int)this + 56;
    v68 = ((Unk *)v78)->Func_00408bc0(4, 1, 0);
    v71 = *(int *)(v78 + 8) + v68 * 4;
    v71 != 0 ? (*(int *)v71 = v105, v71) : 0;
    v160 = (int)this + 68;
    v82 = ((Unk *)v160)->Func_00408bc0(4, 1, 0);
    v122 = *(int *)(v160 + 8) + v82 * 4;
    v122 != 0 ? (*(int *)v122 = v13, v122) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_border_3.dds", v57, 0);
    m_6c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v109 = (int)this + 108;
    v171 = (int)this + 56;
    v164 = ((Unk *)v171)->Func_00408bc0(4, 1, 0);
    v168 = *(int *)(v171 + 8) + v164 * 4;
    v168 != 0 ? (*(int *)v168 = v109, v168) : 0;
    v200 = (int)this + 68;
    v175 = ((Unk *)v200)->Func_00408bc0(4, 1, 0);
    v179 = *(int *)(v200 + 8) + v175 * 4;
    v179 != 0 ? (*(int *)v179 = v13, v179) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_1.tga", v57, 0);
    m_7c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v141 = (int)this + 124;
    v5 = (int)this + 56;
    v204 = ((Unk *)v5)->Func_00408bc0(4, 1, 0);
    v208 = *(int *)(v5 + 8) + v204 * 4;
    v208 != 0 ? (*(int *)v208 = v141, v208) : 0;
    v26 = (int)this + 68;
    v11 = ((Unk *)v26)->Func_00408bc0(4, 1, 0);
    v21 = *(int *)(v26 + 8) + v11 * 4;
    v21 != 0 ? (*(int *)v21 = v13, v21) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_2.tga", v57, 0);
    m_80 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v145 = (int)this + 128;
    v59 = (int)this + 56;
    v28 = ((Unk *)v59)->Func_00408bc0(4, 1, 0);
    v39 = *(int *)(v59 + 8) + v28 * 4;
    v39 != 0 ? (*(int *)v39 = v145, v39) : 0;
    v91 = (int)this + 68;
    v70 = ((Unk *)v91)->Func_00408bc0(4, 1, 0);
    v83 = *(int *)(v91 + 8) + v70 * 4;
    v83 != 0 ? (*(int *)v83 = v13, v83) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_3.tga", v57, 0);
    m_84 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v149 = (int)this + 132;
    v94 = (int)this + 56;
    v92 = ((Unk *)v94)->Func_00408bc0(4, 1, 0);
    v93 = *(int *)(v94 + 8) + v92 * 4;
    v93 != 0 ? (*(int *)v93 = v149, v93) : 0;
    v153 = (int)this + 68;
    v113 = ((Unk *)v153)->Func_00408bc0(4, 1, 0);
    v117 = *(int *)(v153 + 8) + v113 * 4;
    v117 != 0 ? (*(int *)v117 = v13, v117) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Brain_4.tga", v57, 0);
    m_88 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v193 = (int)this + 136;
    v24 = (int)this + 56;
    v157 = ((Unk *)v24)->Func_00408bc0(4, 1, 0);
    v8 = *(int *)(v24 + 8) + v157 * 4;
    v8 != 0 ? (*(int *)v8 = v193, v8) : 0;
    v43 = (int)this + 68;
    v34 = ((Unk *)v43)->Func_00408bc0(4, 1, 0);
    v38 = *(int *)(v43 + 8) + v34 * 4;
    v38 != 0 ? (*(int *)v38 = v13, v38) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\HUD\\CO_Arrohead.tga", v57, 0);
    m_70 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v197 = (int)this + 112;
    v96 = (int)this + 56;
    v80 = ((Unk *)v96)->Func_00408bc0(4, 1, 0);
    v85 = *(int *)(v96 + 8) + v80 * 4;
    v85 != 0 ? (*(int *)v85 = v197, v85) : 0;
    v140 = (int)this + 68;
    v102 = ((Unk *)v140)->Func_00408bc0(4, 1, 0);
    v106 = *(int *)(v140 + 8) + v102 * 4;
    v106 != 0 ? (*(int *)v106 = v13, v106) : 0;
    m_74 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\hud\\UI_Arrowhead0.tga", v57, 0);
    v194 = (int)this + 68;
    v144 = ((Unk *)v194)->Func_00408bc0(4, 1, 0);
    v148 = *(int *)(v194 + 8) + v144 * 4;
    v148 != 0 ? (*(int *)v148 = m_74, v148) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\hud\\CO_Arrohead_ripple2.tga", v57, 0);
    m_78 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v222 = (int)this + 120;
    v227 = (int)this + 56;
    v198 = ((Unk *)v227)->Func_00408bc0(4, 1, 0);
    v223 = *(int *)(v227 + 8) + v198 * 4;
    v223 != 0 ? (*(int *)v223 = v222, v223) : 0;
    v7 = (int)this + 68;
    v232 = ((Unk *)v7)->Func_00408bc0(4, 1, 0);
    v236 = *(int *)(v7 + 8) + v232 * 4;
    v236 != 0 ? (*(int *)v236 = v13, v236) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\HUD\\CO_PsiCard.tga", v57, 0);
    m_8c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v226 = (int)this + 140;
    v31 = (int)this + 56;
    v12 = ((Unk *)v31)->Func_00408bc0(4, 1, 0);
    v25 = *(int *)(v31 + 8) + v12 * 4;
    v25 != 0 ? (*(int *)v25 = v226, v25) : 0;
    v185 = (int)this + 68;
    v133 = ((Unk *)v185)->Func_00408bc0(4, 1, 0);
    v137 = *(int *)(v185 + 8) + v133 * 4;
    v137 != 0 ? (*(int *)v137 = v13, v137) : 0;
    m_94 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\hud\\CO_PsiCard_sprite.tga", v57, 0);
    v216 = (int)this + 68;
    v189 = ((Unk *)v216)->Func_00408bc0(4, 1, 0);
    v212 = *(int *)(v216 + 8) + v189 * 4;
    v212 != 0 ? (*(int *)v212 = m_94, v212) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\hud\\CO_PsiCard_Ripple.tga", v57, 0);
    m_90 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v233 = (int)this + 144;
    v123 = (int)this + 56;
    v52 = ((Unk *)v123)->Func_00408bc0(4, 1, 0);
    v88 = *(int *)(v123 + 8) + v52 * 4;
    v88 != 0 ? (*(int *)v88 = v233, v88) : 0;
    v167 = (int)this + 68;
    v127 = ((Unk *)v167)->Func_00408bc0(4, 1, 0);
    v163 = *(int *)(v167 + 8) + v127 * 4;
    v163 != 0 ? (*(int *)v163 = v13, v163) : 0;
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\HUD\\Rank.tga", 1, 0);
    m_98 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\Collectibles\\CO_RankUp.tga", v57, 0);
    m_9c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\icons\\InventoryItems\\Journal.tga", v57, 0);
    m_a4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\Hud\\Life_head.tga", v57, 0);
    m_a8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v237 = (int)this + 168;
    v205 = (int)this + 56;
    v172 = ((Unk *)v205)->Func_00408bc0(4, 1, 0);
    v176 = *(int *)(v205 + 8) + v172 * 4;
    v176 != 0 ? (*(int *)v176 = v237, v176) : 0;
    v48 = (int)this + 68;
    v209 = ((Unk *)v48)->Func_00408bc0(4, 1, 0);
    v46 = *(int *)(v48 + 8) + v209 * 4;
    v46 != 0 ? (*(int *)v46 = v13, v46) : 0;
    v76 = 12;
    v79 = 0;
    for (; v79 < v76; v79 = v79 + 1) {
        v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)(g_780ef8_a[v79]), v57, 0);
        ((int *)((int)this + 0x2e0))[v79] = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
        v9 = (int)this + v79 * 4 + 0x2e0;
        v58 = (int)this + 56;
        v54 = ((Unk *)v58)->Func_00408bc0(4, 1, 0);
        v56 = *(int *)(v58 + 8) + v54 * 4;
        v56 != 0 ? (*(int *)v56 = v9, v56) : 0;
        v114 = (int)this + 68;
        v67 = ((Unk *)v114)->Func_00408bc0(4, 1, 0);
        v110 = *(int *)(v114 + 8) + v67 * 4;
        v110 != 0 ? (*(int *)v110 = v13, v110) : 0;
    }
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\Quick_Button_BG_PCnaked.tga", v57, 0);
    m_a0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\objects\\merit badges\\notavailable.tga", v57, 0);
    m_ac = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\menuui\\journal\\graphpaper.dds", 1, 0);
    m_b0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/FigViewer_SelectBox.tga", 1, 0);
    m_b4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    m_b8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_2e0, *(unsigned int *)&v49, *(unsigned int *)&v17);
    m_2d8 = (float)(unsigned int)v49;
    m_2dc = (float)(unsigned int)v17;
    return ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
}

// EUserInterfaceManager::UnloadHUDTextures()
int EUserInterfaceManager::UnloadHUDTextures()
{
    int v59;
    S24 v45;
    int v39;
    int v28;
    S24 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_44 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(((int *)m_4c)[v5], 1);
    }
    v28 = (int)this + 68;
    if (K(0)) {
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)*(int *)v28 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        }
    }
    ((Unk *)v28)->Func_00408960(4, 0);
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_38 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        *(int *)((int *)m_40)[v11] = *(int *)(g_78bc20 + 0x80a8);
    }
    v59 = (int)this + 56;
    if (K(1)) {
        v39 = 0;
        for (; (unsigned int)v39 < ((unsigned int)*(int *)v59 >> 5 & 0x7ffffff); v39 = v39 + 1) {
        }
    }
    return ((Unk *)v59)->Func_00408960(4, 0);
}

// EUserInterfaceManager::DisplayGoalIndicator()
int EUserInterfaceManager::DisplayGoalIndicator()
{
    return ((Unk *)m_18)->Func_006226a0(3e+02f, 1.6e+03f);  // EJournalDisplay::ShowJournalIcon(float, float)
}

// EUserInterfaceManager::AddGoalDisplay(char const*)
int EUserInterfaceManager::AddGoalDisplay(const char *str)
{
    return ((ENewGoalDisplay *)m_24)->AddGoal((int)str);
}

// EUserInterfaceManager::AddCompletedGoalDisplay(char const*)
int EUserInterfaceManager::AddCompletedGoalDisplay(const char *str)
{
    return ((ECompletedGoalDisplay *)m_28)->AddGoal((int)str);
}

// EUserInterfaceManager::IsNewGoalDisplayDone()
unsigned char EUserInterfaceManager::IsNewGoalDisplayDone()
{
    unsigned char v5;

    v5 = *(unsigned char *)(m_24 + 32);
    return v5;
}

// EUserInterfaceManager::IsCompletedGoalDisplayDone()
unsigned char EUserInterfaceManager::IsCompletedGoalDisplayDone()
{
    unsigned char v5;

    v5 = *(unsigned char *)(m_28 + 28);
    return v5;
}

// EUserInterfaceManager::HideHudForCutscene()
void EUserInterfaceManager::HideHudForCutscene()
{
    int v21;
    int v11;
    int v5;

    if (*(float *)(g_78bc20 + 0x8960) > 0.0f) {
        *(float *)(g_78bc20 + 0x8960) = *(float *)(g_78bc20 + 0x8960) - (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) / g_714424_f;
    }
    if (*(float *)(g_78bc20 + 0x8960) < 0.0f) {
        *(float *)(g_78bc20 + 0x8960) = 0.0f;
    }
    m_310 = 0.0f;
    ((Unk *)m_4)->Func_00616390();  // EHealthBar::SetCutsceneHide()
    v5 = m_8;
    *(unsigned char *)(v5 + 26) = 1;
    v11 = m_c;
    *(unsigned char *)(v11 + 26) = 1;
    ((Unk *)m_0)->Func_0061fe80();  // EPersistentHUD::SetCutsceneHide()
    v21 = m_10;
    *(unsigned char *)(v21 + 26) = 1;
}

// EUserInterfaceManager::Render()
void EUserInterfaceManager::Render()
{
    unsigned char v176;
    unsigned char v172;
    unsigned char v167;
    unsigned char v163;
    int v127;
    unsigned char v123;
    unsigned char v88;
    unsigned char v52;
    unsigned char v216;
    int v212;
    int v189;
    int v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    int v7;
    int v236;
    unsigned char v232;
    unsigned char v227;
    unsigned char v223;
    unsigned char v198;
    int v194;
    int v190;
    float v148;
    unsigned char v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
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
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    int v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;
    float v208;
    float v204;
    float v200;
    float v179;
    float v175;
    int v171;
    int v168;
    float v164;
    int v160;
    float v126;
    float v122;
    float v82;
    int v78;
    int v71;
    unsigned char v68;
    unsigned char v51;
    unsigned char v30;
    unsigned char v29;

    if (m_328) {
        ShowDemoEndTexture();
        return;
    }
    if (*(int *)(g_78bc20 + 0x8238) == *(int *)(g_78bc20 + 0x88c8) || *(int *)(g_78bc20 + 0x8238) == *(int *)(g_78bc20 + 0x88c4)) {
        return;
    }
    v102 = *(unsigned char *)(m_2c + 8);
    if (v102) {
        if (*(unsigned char *)(g_78bc20 + 0x9579)) {
            v148 = *(float *)(g_78bc20 + 0x9e00);
            *(float *)(g_78bc20 + 0x9038) = v148;
        }
        ((Unk *)m_2c)->Func_006256f0();  // EIngameCreditsInterface::Render()
        return;
    }
    if (*(unsigned char *)(g_78bc20 + 214) && m_c4) {
        return;
    }
    v29 = 0;
    if (!((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) && !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64)) {
        v29 = 1;
    }
    if (!((EScriptVM *)(v190 = g_78bc20 + 0x9a34, v190))->InCutscene()) {
        if (!g_78d0f1_b) {
            ((Unk *)m_0)->Func_0061fee0();  // EPersistentHUD::SetCutsceneShow()
        }
        if (g_78d0f0_b && !g_78d0f1_b) {
            DisplayInventory(1, 0);
        }
        g_78d0f1_b = 0;
        g_78d0f0_b = 0;
    } else {
        v71 = ((EScriptVM *)(v194 = g_78bc20 + 0x9a34, v194))->FindScriptByName("Global");
        if (v71 != 0) {
            v78 = 0;
            ((EScriptObject *)v71)->GetTableValue_005cb440("levelScript.emoBagCollectionRunning", (int)&v78);
            if (v78 > 0 && !g_78d0f1_b) {
                g_78d0f1_b = 1;
            }
        }
        Func_0061e4d0();  // EUserInterfaceManager::HideHudForCutscene()
        g_78d0f0_b = 1;
    }
    v198 = *(unsigned char *)(m_14 + 0x24c);
    if (v198) {
        ((ENumberedKeypad *)m_14)->Render();
    }
    v51 = *(unsigned char *)(g_78bc20 + 192) && *(unsigned char *)(g_78bc20 + 193) ? 0 : 1;
    v223 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5);
    if (v223) {
        return;
    }
    if (m_310 > 0.0f) {
        m_30 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / g_714424_f + m_30;
        if (m_30 >= 1.0f) {
            m_30 = 1.0f;
            m_310 = m_310 - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
        }
    } else {
        m_30 = m_30 - (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) / g_714424_f;
        if (m_30 <= 0.0f) {
            m_30 = 0.0f;
        }
    }
    if (v29) {
        m_34 = 0.0f;
        if (!*(unsigned char *)(m_c + 32) && *(float *)(m_c + 28) > m_34) {
            m_34 = *(float *)(m_c + 28);
        }
        if (!*(unsigned char *)(m_8 + 32) && *(float *)(m_8 + 28) > m_34) {
            m_34 = *(float *)(m_8 + 28);
        }
        if (!*(unsigned char *)(m_10 + 32) && *(float *)(m_10 + 28) > m_34) {
            m_34 = *(float *)(m_10 + 28);
        }
        if (m_30 > m_34) {
            m_34 = m_30;
        }
        if (*(int *)(g_78bc20 + 0x8238) != *(int *)(g_78bc20 + 0x88d0)) {
            ((Unk *)m_4)->Func_006163b0();  // EHealthBar::Render()
            ((Unk *)m_1c)->Func_006733a0();
            ((Unk *)m_20)->Func_006733a0();
            ((V1_i *)m_8)->Call();
            ((V1_i *)m_10)->Call();
            ((V1_i *)m_c)->Call();
        }
        v171 = 0;
        v236 = *(int *)(g_78bc20 + 0x818c);
        v160 = *(int *)(v236 + 12);
        ((EScriptObject *)v160)->GetTableValue_005cb440("stats.dartLives", (int)&v171);
        v82 = 0.0f;
        v168 = m_318;
        if (v171 < m_318 && m_31c != 0) {
            g_78d0ec_f = 0.0f;
            v7 = m_4;
            *(float *)(v7 + 28) = 0.0f;
        }
        if (m_318 != v171) {
            m_31c = 0;
        }
        if (m_324 != v171) {
            m_324 = v171;
            g_78d0ec_f = 0.0f;
        }
        if (m_31c == 0) {
            g_78d0e8_f = g_78d0e8_f + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
            m_320 = g_78d0e8_f / g_714424_f;
            if (m_320 >= 1.0f) {
                m_320 = 1.0f;
            }
            v175 = g_78d0e8_f / g_714428_f;
            if (v175 >= 1.0f) {
                g_78d0e8_f = 0.0f;
                m_31c = 1;
            }
        } else {
            if ((m_31c == 1 && m_320 > 0.0f) && (g_78d0e8_f = g_78d0e8_f + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f), m_320 = 1.0f - g_78d0e8_f / g_714424_f, (m_320 <= 0.0f))) {
                g_78d0e8_f = 0.0f;
                m_320 = 0.0f;
            }
        }
        if (m_31c == 0) {
            g_78d0ec_f = g_78d0ec_f + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
            v179 = g_78d0ec_f / 8e+02f;
            if (v179 >= 0.5f) {
                v168 = v171;
            }
            if (v179 > 1.0f) {
                v179 = 1.0f;
                m_318 = v171;
            }
            v200 = v179 * g_714448_f;
            v82 = (float)sin(v200) * 0.35f;
        }
        v12 = *(float *)(m_4 + 24);
        v25 = m_320;
        v164 = v25 > v12 ? v25 : v12;
        v126 = 4e+01f;
        if (v171 == 1) {
            v164 = 1.0f;
            g_78d0e4_f = g_78d0e4_f + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
            v204 = g_78d0e4_f / 8e+02f;
            if (v204 > 1.0f) {
                v204 = 1.0f;
            }
            v208 = v204 * g_714448_f;
            if (v204 >= 1.0f) {
                g_78d0e4_f = 0.0f;
            }
            v82 = (float)sin(v208) * 0.35f;
        }
        v122 = *(float *)(*(int *)(g_78bc20 + 0x8934) + 44);
        if (*(int *)(g_78bc20 + 0x8238) != *(int *)(g_78bc20 + 0x88d0)) {
            v93 = 1.0f;
            v92 = 1.0f;
            v113 = 0.0f;
            v94 = 0.0f;
            v8 = 1.0f;
            v157 = 1.0f;
            v153 = 1.0f;
            v117 = v164;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_a8, v126, (float)(v122 - 5e+01f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v8, (const EVec2 *)&v113, (const EVec2 *)&v93, 0.0f, 0, 0, 0, 0);
            v39 = 0.9f;
            v28 = 0.9f;
            GetNumberTexture(v168, *(unsigned int *)&v5, *(unsigned int *)&v11, *(unsigned int *)&v21, *(unsigned int *)&v26);
            v126 = v126 + 77.0f;
            v45 = 0;
            for (; v45 < 4; v45 = v45 + 1) {
                if (((int *)&v26)[v45] != 0) {
                    v133 = v82 + v39;
                    v31 = v82 + v28;
                    v24 = v133;
                    v19 = v31;
                    v181 = m_2d8 / 2.0f;
                    v137 = m_2dc / 2.0f;
                    v38 = v181;
                    v34 = v137;
                    v96 = 1.0f;
                    v85 = 1.0f;
                    v80 = 1.0f;
                    v43 = v164;
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)&v26)[v45], v126, (float)(v122 - 2.0f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v96, (const EVec2 *)&v38, (const EVec2 *)&v24, 0.0f, 0, 0, 0, 0);
                    v126 = v126 - (m_2d8 / 2.0f - 2.5f) * (v39 + v82);
                }
            }
        }
    }
    v185 = g_78bc20 + 0x9a34;
    if (!((EScriptVM *)v185)->InCutscene() && *(int *)(g_78bc20 + 0x8238) != *(int *)(g_78bc20 + 0x88d0) && m_30 == 0.0f && v29 && !*(unsigned char *)(g_78bc20 + 0x8464)) {
        ((EJournalDisplay *)m_18)->Render();
        ((Unk *)m_24)->Func_00623400();  // ENewGoalDisplay::Render()
        ((Unk *)m_28)->Func_00623ae0();  // ECompletedGoalDisplay::Render()
    }
    v30 = (int)(*(int *)(g_78bc20 + 0x823c) == *(int *)(g_78bc20 + 0x8238));
    if (!v30) {
        v189 = m_0;
        if (!(unsigned char)(!*(unsigned char *)(v189 + 116) && !*(unsigned char *)(v189 + 117) ? 0 : 1)) {
            v212 = *(int *)(g_78bc20 + 0x8c70);
            if (*(int *)(v212 + 60) != 0 || *(int *)(v212 + 64) != 0) {
                v59 = 1;
            } else {
                v59 = 0;
            }
            v127 = *(int *)(g_78bc20 + 0x8c70);
            if (*(int *)(v127 + 60) != 0) {
                v216 = *(unsigned char *)(*(int *)(v127 + 60) + 96);
                v70 = v216;
            } else {
                v70 = 0;
            }
            if ((!v59 || v59 && v70) && !(v163 = *(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279), v163) && !*(unsigned char *)(g_78bc20 + 214)) {
                ((EPersistentHUD *)m_0)->Render();
            }
            return;
        }
    }
    ((EPersistentHUD *)m_0)->Render();
}

// EUserInterfaceManager::ForceHideInventory()
void EUserInterfaceManager::ForceHideInventory()
{
}

// EUserInterfaceManager::ResetProgrammableButtons()
void EUserInterfaceManager::ResetProgrammableButtons()
{
    int v5;

    if (m_0 != 0) {
        v5 = m_0;
        *(unsigned char *)(v5 + 40) = 0;
        *(unsigned char *)(v5 + 60) = 0;
        *(unsigned char *)(v5 + 80) = 0;
    }
}

void Class_0061f360::Func_0061f360(int a0)
{
    int v5;

    v5 = m_0;
    if (a0 == 0) {
        *(unsigned char *)(v5 + 60) = 0;
        *(int *)(v5 + 52) = 0;
        return;
    }
    if (a0 == 1) {
        *(unsigned char *)(v5 + 40) = 0;
        *(int *)(v5 + 32) = 0;
        return;
    }
    if (a0 == 2) {
        *(unsigned char *)(v5 + 80) = 0;
        *(int *)(v5 + 72) = 0;
    }
}

// EUserInterfaceManager::DisplayInventory(bool, bool)
void EUserInterfaceManager::DisplayInventory(bool a0, int a1)
{
    float v92;
    S12 v91;
    int v83;
    A64 v70;
    A64 v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    v5 = g_78bc20 + 0x9a34;
    if (((EScriptVM *)v5)->InCutscene() == 1 || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64) || SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5))) {
        return;
    }
    *(int *)((int)&v11 + 8) = g_78bc20 + 0x9a34;
    *(int *)((int)&v11 + 4) = ((EScriptVM *)*(int *)((int)&v11 + 8))->GetLevelScriptObject();
    (*(int *)&v11) = 0;
    v21 = 0;
    if (*(int *)((int)&v11 + 4) != 0) {
        ((EScriptObject *)*(int *)((int)&v11 + 4))->GetTableValue_005cb440("bBossBattle", (int)&v11);
        if ((*(int *)&v11) > 0) {
            ((EScriptObject *)*(int *)((int)&v11 + 4))->GetTableValue_005cb440("bRazNoHealth", (int)&v21);
        }
    }
    if (a0 == 1) {
        if (v21 == 0) {
            m_310 = 2.7e+03f;
        }
        return;
    }
    v26 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v26 + 16);
    *(S12 *)&v39 = *(S12 *)(v28 + 64);
    v45 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S64 *)&v59 = *(S64 *)(v45 + 80);
    v83 = ((Unk *)&v59)->Func_00692760((int)&v70);
    memcpy((void *)&v59, (void *)v83, 64);
    ((Unk *)&v39)->Func_00401e20((int)&v91, (int)((int)&v59 + 48));
    v92 = ((Unk *)&v91)->Func_00413570();
    if ((*(int *)&v11) == 0) {
        ((Unk *)m_8)->Func_00618440(v92);  // EUserItems::DisplayInventory(float)
        ((Unk *)m_c)->Func_00618440(v92);  // EUserItems::DisplayInventory(float)
        ((Unk *)m_10)->Func_00618440(v92);  // EUserItems::DisplayInventory(float)
    }
    if (v21 == 0) {
        ((Unk *)m_4)->Func_00616330();  // EHealthBar::DisplayInventory()
        m_310 = 2.7e+03f;
    }
}

// EUserInterfaceManager::PauseModeFrame()
void EUserInterfaceManager::PauseModeFrame()
{
    int v21;
    int v11;
    int v5;

    if (!m_c5) {
        return;
    }
    m_d0 = m_d0 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_c8 = m_c8 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    if (m_c8 < 0.0f) {
        m_c8 = 0.0f;
    }
    if (m_1d8 && m_c8 == 0.0f) {
        v11 = g_78bc20 + 0x989a;
        if (!_stricmp((const char *)v11, "cabu")) {
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->CreateCurrentProfile(m_1d4, (const char *)((int)this + 0x1d9));
            ((EProfileControlHandler *)*(int *)(g_78bc20 + 0x88c4))->sendBunkhouseMessage_00546df0("ProfileCreated", 0);
        }
        m_1d8 = 0;
    } else {
        if (m_c6 && m_c8 == 0.0f) {
            v21 = *(int *)(g_78bc20 + 0x8c80);
            v5 = AtN<756>((int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)] + 0x231, m_c0);
            if (v5 != 0 && *(unsigned char *)v5) {
                ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->DeleteSavedGame((ESavedGameInfo *)v5);
            }
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->Save((int)this + 212, m_c0, 1);
            m_c6 = 0;
        }
    }
    if (m_d0 <= 0.0f) {
        m_d0 = 0.0f;
        ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->DeleteMessageBoxId(m_cc);
        m_c5 = 0;
    }
}

// EUserInterfaceManager::SavePointOfNoReturnGame(char const*)
void EUserInterfaceManager::SavePointOfNoReturnGame(const char *str)
{
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8c80);
    if (*(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244)) {
        return;
    }
    (int)strncpy((char *)((int)this + 212), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 255);
    m_1d2 = 0;
    m_c0 = 6;
    if (!((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->CanSaveGameInSlot(m_c0, (int)this + 212, 1)) {
        return;
    }
    m_c6 = 1;
    m_c5 = 1;
    m_cc = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD435TO/"), 8, 0, 0);
    m_d0 = 2e+03f;
    m_c8 = 3.5e+02f;
}

// EUserInterfaceManager::SaveAutosave(char const*)
void EUserInterfaceManager::SaveAutosave(const char *str)
{
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8c80);
    if (*(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244)) {
        return;
    }
    (int)strncpy((char *)((int)this + 212), (const char *)str, 255);
    m_1d2 = 0;
    m_c0 = 0;
    if (!((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->CanSaveGameInSlot(m_c0, (int)this + 212, 1)) {
        return;
    }
    m_c6 = 1;
    m_c5 = 1;
    m_cc = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD507TO/"), 8, 0, 0);
    m_d0 = 8e+02f;
    m_c8 = 3.5e+02f;
}

// EUserInterfaceManager::SaveProfile(int, char const*)
void EUserInterfaceManager::SaveProfile(int a0, const char *str)
{
    int v5;

    v5 = g_78bc20 + 0x989a;
    if (_stricmp((const char *)v5, "cabu")) {
        return;
    }
    m_1d4 = a0;
    (int)strncpy((char *)((int)this + 0x1d9), (const char *)str, 255);
    m_2d7 = 0;
    if (*(unsigned char *)(*(int *)(g_78bc20 + 0x88c4) + 0x238)) {
        ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->CreateCurrentProfile(m_1d4, (const char *)((int)this + 0x1d9));
        ((EProfileControlHandler *)*(int *)(g_78bc20 + 0x88c4))->sendBunkhouseMessage_00546df0("ProfileCreated", 0);
        return;
    }
    m_1d8 = 1;
    m_c5 = 1;
    m_cc = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD434TO/"), 8, 0, 0);
    m_d0 = 8e+02f;
    m_c8 = 3.5e+02f;
}

// EUserInterfaceManager::ProcessKeys(unsigned char)
void EUserInterfaceManager::ProcessKeys(int a0)
{
}

// EUserInterfaceManager::GetNumberTexture(int, unsigned int&, unsigned int&, unsigned int&, unsigned int&)
void EUserInterfaceManager::GetNumberTexture(int a0, int a1, int a2, int a3, int a4)
{
    int v94;
    int v93;
    int v92;
    int v91;
    S4 v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    S32 v28;
    S60 v26;
    unsigned char v21;
    S8 v11;
    int v5;

    *(int *)a1 = 0;
    *(int *)a2 = 0;
    *(int *)a3 = 0;
    *(int *)a4 = 0;
    if (a0 == -1) {
        *(int *)a4 = m_30c;
        return;
    }
    _snprintf((char *)(int)&v70, 100, "%d", a0);
    v21 = 0;
    v5 = strlen((const char *)(int)&v70);
    *(char *)((char *)&v83 + 1) = 0;
    if (v5 == 4) {
        (*(unsigned char *)&v83) = v70;
        v91 = atoi((const char *)(int)&v83);
        *(int *)a1 = ((int *)((int)this + 0x2e0))[v91];
        (*(unsigned char *)&v83) = v59;
        v91 = atoi((const char *)(int)&v83);
        *(int *)a2 = ((int *)((int)this + 0x2e0))[v91];
        (*(unsigned char *)&v83) = v45;
        v91 = atoi((const char *)(int)&v83);
        *(int *)a3 = ((int *)((int)this + 0x2e0))[v91];
        (*(unsigned char *)&v83) = v39;
        v91 = atoi((const char *)(int)&v83);
        *(int *)a4 = ((int *)((int)this + 0x2e0))[v91];
        return;
    }
    if (v5 == 3) {
        (*(unsigned char *)&v83) = v70;
        v92 = atoi((const char *)(int)&v83);
        *(int *)a2 = ((int *)((int)this + 0x2e0))[v92];
        (*(unsigned char *)&v83) = v59;
        v92 = atoi((const char *)(int)&v83);
        *(int *)a3 = ((int *)((int)this + 0x2e0))[v92];
        (*(unsigned char *)&v83) = v45;
        v92 = atoi((const char *)(int)&v83);
        *(int *)a4 = ((int *)((int)this + 0x2e0))[v92];
        return;
    }
    if (v5 == 2) {
        (*(unsigned char *)&v83) = v70;
        v93 = atoi((const char *)(int)&v83);
        *(int *)a3 = ((int *)((int)this + 0x2e0))[v93];
        (*(unsigned char *)&v83) = v59;
        v93 = atoi((const char *)(int)&v83);
        *(int *)a4 = ((int *)((int)this + 0x2e0))[v93];
        return;
    }
    if (v5 == 1) {
        v94 = atoi((const char *)(int)&v70);
        *(int *)a4 = ((int *)((int)this + 0x2e0))[v94];
    }
}

// EPersistentHUD::SetCutsceneHide()
void EPersistentHUD::SetCutsceneHide()
{
    m_4 = m_4 - (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) / g_714424_f;
    if (m_4 < 0.0f) {
        m_4 = 0.0f;
    }
}

// EPersistentHUD::SetCutsceneShow()
void EPersistentHUD::SetCutsceneShow()
{
    m_4 = (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) / g_714424_f + m_4;
    if (m_4 > 1.0f) {
        m_4 = 1.0f;
    }
}

// EPersistentHUD::drawPowerCounterText(EVec2, unsigned int*, int, bool)
void EPersistentHUD::drawPowerCounterText(float a0, float a1, int a2, int a3, unsigned char a4)
{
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
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 1.0f;
    v21 = 1.0f;
    *(S8 *)&v11 = *(S8 *)(g_78bc20 + 0x8c08);
    if (a4) {
        if (*(int *)a2 != 0) {
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)a2, *(unsigned int *)&v39, *(unsigned int *)&v28);
            v24 = 28.0f / (float)(unsigned int)v39;
            v19 = 24.0f / (float)(unsigned int)v28;
            v26 = v24;
            v21 = v19;
            v38 = (float)(unsigned int)v39 / 2.0f;
            v34 = (float)(unsigned int)v28 / 2.0f;
            v70 = v38;
            v59 = v34;
            v43 = m_4;
            v93 = 1.0f;
            v92 = 1.0f;
            v91 = 1.0f;
            v83 = v43;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)a2, (float)(a0 - 22.0f), a1, 3, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v93, (const EVec2 *)&v70, (const EVec2 *)&v26, 0.0f, 0, 0, 0, 0);
        }
        return;
    }
    v45 = 0;
    for (; v45 < a3; v45 = v45 + 1) {
        if (((int *)a2)[v45] != 0) {
            v85 = v11 / 2.0f;
            v80 = v5 / 2.0f;
            v113 = v85;
            v94 = v80;
            v96 = m_4;
            v8 = 1.0f;
            v157 = 1.0f;
            v153 = 1.0f;
            v117 = v96;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)a2)[v45], a0, a1, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v8, (const EVec2 *)&v113, (const EVec2 *)&v26, 0.0f, 0, 0, 0, 0);
            a0 = a0 - v11 / 2.0f * v26;
        }
    }
}

// EPersistentHUD::EPersistentHUD()
int EPersistentHUD::Construct()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_4 = 1.0f;
    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(unsigned char *)(v11 + 17) = 0;
    *(unsigned char *)(v11 + 16) = 0;
    *(float *)(v11 + 12) = 0.0f;
    v21 = (int)this + 44;
    *(unsigned char *)(v21 + 17) = 0;
    *(unsigned char *)(v21 + 16) = 0;
    *(float *)(v21 + 12) = 0.0f;
    v26 = (int)this + 64;
    *(unsigned char *)(v26 + 17) = 0;
    *(unsigned char *)(v26 + 16) = 0;
    *(float *)(v26 + 12) = 0.0f;
    m_74 = 0;
    m_75 = 0;
    m_7c = 1.0f;
    m_80 = 2;
    m_84 = -1;
    setup();
    return (int)this;
}

// EPersistentHUD::InitLevel()
void EPersistentHUD::InitLevel()
{
    m_20 = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(1);
    m_34 = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(0);
    m_48 = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(2);
}

// EPersistentHUD::setup()
int EPersistentHUD::setup()
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = 457.0f;
    v5 = 354.0f;
    ((Memb<24, S8> *)this)->Set(*(S8 *)&v11);
    UNUSED(K(1));
    v26 = 467.0f;
    UNUSED(IsSet(1));
    v21 = 314.0f;
    ((Memb<44, S8> *)this)->Set(*(S8 *)&v26);
    UNUSED(K(1));
    v39 = 475.0f;
    v28 = 274.0f;
    UNUSED(IsSet(1));
    ((Memb<64, S8> *)this)->Set(*(S8 *)&v39);
    return Func_00621520();  // EPersistentHUD::InitLevel()
}

// EPersistentHUD::SetQuickPowerButton(QUICKPICK)
void EPersistentHUD::SetQuickPowerButton(int a0)
{
    int v5;

    v5 = 0;
    switch (a0) {
    case 1:
        v5 = (int)this + 24;
        break;
    case 0:
        v5 = (int)this + 44;
        break;
    case 2:
        v5 = (int)this + 64;
    }
    if (v5 != 0) {
        *(unsigned char *)(v5 + 16) = 1;
        *(int *)(v5 + 8) = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(a0);
    }
}

// EPersistentHUD::ProgramButton(QUICKPICK)
void EPersistentHUD::ProgramButton(int a0)
{
    float v26;
    float v21;
    int v11;
    S12 v5;

    ((Unk *)*(int *)(g_78bc20 + 0x823c))->Func_004c57a0((int)&v5);
    ((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004cfe20((int)&v26, (int)&v5, 0);
    v26 = v26 - 32.0f;
    v21 = v21 - 32.0f;
    *(S12 *)((int)this + 8) = *(S12 *)&v26;
    m_74 = 1;
    m_78 = 0.0f;
    m_80 = a0;
    m_54 = *(S8 *)&(EVec2(m_8 - 1e+02f, m_c - 2e+02f));
    if (a0 == 1) {
        m_5c = *(S8 *)&(EVec2((*(float *)&m_18), F(float, 0x1c)));
        m_29 = 1;
        m_24 = 0.0f;
        m_7c = 0.8f;
    }
    if (a0 == 0) {
        m_5c = *(S8 *)&(EVec2((*(float *)&m_2c), F(float, 0x30)));
        m_3d = 1;
        m_38 = 0.0f;
        m_7c = 0.8f;
    }
    if (a0 == 2) {
        m_5c = *(S8 *)&(EVec2((*(float *)&m_40), F(float, 0x44)));
        m_51 = 1;
        m_4c = 0.0f;
        m_7c = 1.0f;
    }
}

// EPersistentHUD::ActivatePower(QUICKPICK)
void EPersistentHUD::ActivatePower(int a0)
{
    m_75 = 1;
    m_78 = 0.0f;
    m_80 = a0;
    if (a0 == 1) {
        m_24 = 0.0f;
        return;
    }
    if (a0 == 0) {
        m_38 = 0.0f;
        return;
    }
    if (a0 == 2) {
        m_4c = 0.0f;
    }
}

// EPersistentHUD::ButtonPressed(QUICKPICK, float)
void EPersistentHUD::ButtonPressed(int a0, int a1)
{
}

// EPersistentHUD::animateButtons()
void EPersistentHUD::animateButtons()
{
}

inline void EPersistentHUD::Part_006218b0_6(float &x48, float &v19)
{
    float x49;
    x49 = (*(float *)&m_5c);
    x48 = F(float, 0x60);
    v19 = x49;
}

struct Slots_6218b0 {
    char pad[0x2e4];
    struct { int a; char r[112]; } e[4];
};

inline void EPersistentHUD::Part_006218b0_2(float a100, float a101, float &a102, float &a103)
{
    float v11;
    float v5;
    v11 = g_7021e8_f * a100;
    v5 = g_7021e8_f * a101;
    a102 = v11;
    a103 = v5;
}

inline void EPersistentHUD::Part_006218b0_3()
{
    int v5;
    v5 = (int)this + 108;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
}

inline void EPersistentHUD::Part_006218b0_4(float a100)
{
    int v5;
    v5 = (int)this + 108;
    *(float *)v5 = a100;
    *(float *)(v5 + 4) = a100;
}

// EPersistentHUD::animatePowers()
void EPersistentHUD::animatePowers()
{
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
    S8 v7;
    float v236;
    float v232;
    float v227;
    int v223;
    float v198;
    float v194;
    int v190;
    float v148;
    float v144;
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
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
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
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) * 0.001f;
    ((Unk *)*(int *)(g_78bc20 + 0x823c))->Func_004c57a0((int)&v21);
    if (v21 == 0.0f) {
        v21 = 1e-05f;
    }
    if (v11 == 0.0f) {
        v11 = 1e-05f;
    }
    if (v5 == 0.0f) {
        v5 = 1e-05f;
    }
    ((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004cfe20((int)&v59, (int)&v21, 0);
    v59 = v59 - 32.0f;
    v45 = v45 - 32.0f;
    *(S12 *)((int)this + 8) = *(S12 *)&v59;
    v28 = 0.0f;
    v26 = 0.0f;
    if (m_74) {
        m_78 = m_78 + v70;
        v80 = m_78 / 0.3f;
        if (v80 >= 1.0f) {
            v80 = 1.0f;
        }
        v153 = 0;
        if (F(float, 0x58) > F(float, 0x60)) {
            v153 = 1;
        }
        v25 = (*(float *)&m_54);
        v12 = F(float, 0x58);
        v94 = v25;
        v93 = v12;
        v133 = (*(float *)&m_5c) + 2.0f;
        v31 = F(float, 0x60) + 3.0f;
        v43 = v133;
        v38 = v31;
        v181 = (*(float *)&m_5c) + 3.0f;
        v137 = F(float, 0x60) + 5.0f;
        v117 = v181;
        v113 = v137;
        if (v153) {
            v189 = (*(float *)&m_5c) - 2.0f;
            v185 = F(float, 0x60) - 3.0f;
            v43 = v189;
            v38 = v185;
            v216 = (*(float *)&m_5c) - 3.0f;
            v212 = F(float, 0x60) - 5.0f;
            v117 = v216;
            v113 = v212;
        }
        Part_006218b0_6(v52, v34);
        v24 = v52;
        v92 = v80;
        m_64 = *(S8 *)bezier((int)&v7, v92, (int)&v94, (int)&v43, (int)&v117, (int)&v34);
        if (v80 == 1.0f) {
            m_74 = 0;
            v190 = 0;
            switch (m_80) {
            case 1:
                v190 = (int)this + 24;
                break;
            case 0:
                v190 = (int)this + 44;
                break;
            case 2:
                v190 = (int)this + 64;
            }
            if (v190 != 0) {
                *(int *)(v190 + 8) = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(m_80);
            }
        }
        if (!v153) {
            v28 = 2.0f - (1.0f - m_7c + v80);
            v26 = v80;
        } else {
            v28 = m_7c + v80;
            v26 = 1.0f - v80;
        }
        v148 = v28;
        v144 = v28;
        v91 = 64.0f;
        v83 = 64.0f;
        v106 = 1.0f;
        v102 = 1.0f;
        v96 = 1.0f;
        v85 = v26;
        v140 = ((Slots_6218b0 *)*(int *)(g_78bc20 + 0x823c))->e[m_80].a;
        v157 = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->IsPowerDisabled(v140);
        v148 = 0.85f;
        v144 = 0.85f;
        if (v157) {
            Part_006218b0_2(v148, v144, v198, v194);
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89dc), *(float *)&m_64, (float)(((float *)&m_64)[1] + 5.0f), 5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v106, (const EVec2 *)&v91, (const EVec2 *)&v198, 0.0f, 0, 0, 0, 0);
        }
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(m_80), *(float *)&m_64, ((float *)&m_64)[1], 4, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v106, (const EVec2 *)&v91, (const EVec2 *)&v148, 0.0f, 0, 0, 0, 0);
        return;
    }
    if (m_75) {
        v223 = 0;
        switch (m_80) {
        case 1:
            v223 = (int)this + 24;
            break;
        case 0:
            v223 = (int)this + 44;
            break;
        case 2:
            v223 = (int)this + 64;
        }
        *(float *)(v223 + 12) = *(float *)(v223 + 12) + v70;
        v227 = *(float *)(v223 + 12) / 0.1f;
        if (v227 > 1.0f) {
            m_75 = 0;
            v227 = 1.0f;
            Part_006218b0_3();
        } else {
            v236 = v227 >= 0.5f ? -0.5f : 0.5f;
            v232 = (float)cos(SlotF(*(float *)(v223 + 12))) * 0.2f;
            Part_006218b0_4(v232);
        }
        return;
    }
    m_20 = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(1);
    m_34 = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(0);
    m_48 = ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->GetTextureForPresetPower(2);
}

// EHUDCounter::SetTexture(char*)
void EHUDCounter::SetTexture(char *a0)
{
}

// EHUDCounter::SetPosition(EVec2)
void EHUDCounter::SetPosition(int a0, int a1)
{
    m_1fc = *(S8 *)&a0;
    this;
}

// EHUDCounter::EHUDCounter()
int EHUDCounter::Construct()
{
    ((EUserItems *)this)->Construct();
    m_0 = (int)&g_714b5c_c;
    m_1f4 = 0;
    m_1f8 = 0;
    return (int)this;
}

// EHUDCounter::frameMove()
void EHUDCounter::frameMove()
{
}

// EJournalDisplay::EJournalDisplay()
int EJournalDisplay::Construct()
{
    int v21;
    int v11;
    int v5;

    m_0 = 1e+03f;
    m_4 = 1e+03f;
    m_c = 1.0f;
    m_8 = 0.0f;
    v5 = (int)this + 0x134;
    *(float *)v5 = 5e+02f;
    *(float *)(v5 + 4) = 234.0f;
    m_10 = 0;
    v11 = (int)this + 20;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    v21 = (int)this + 28;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    m_24 = 0.0f;
    m_2c = 0.0f;
    m_28 = 0;
    m_13c = 0;
    m_130 = 0;
    return (int)this;
}

// EJournalDisplay::UnloadLevel()
void EJournalDisplay::UnloadLevel()
{
    int v11;
    int v5;

    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    v11 = (int)this + 28;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    m_24 = 0.0f;
    m_28 = 0;
    m_2c = 0.0f;
    m_130 = 0;
    m_140 = 0.0f;
}

// EJournalDisplay::~EJournalDisplay()
void EJournalDisplay::Destruct()
{
}

// EJournalDisplay::ShowJournalIcon(float, float)
void EJournalDisplay::ShowJournalIcon(float a0, float a1)
{
    m_0 = a0;
    m_8 = a1;
    m_4 = 0.0f;
    m_c = 0.0f;
    m_13c = 1;
}

// EJournalDisplay::GetCollectibleAlpha()
float EJournalDisplay::GetCollectibleAlpha()
{
    return m_144;
}

// EJournalDisplay::AddCollectible(char const*, unsigned int, EVec2, EVec2, float)
void EJournalDisplay::AddCollectible(int a0, int a1, int a2, int a3, int a4, int a5, float a6)
{
    m_10 = a1;
    m_14 = *(S8 *)&a2;
    m_1c = *(S8 *)&a4;
    m_24 = a6;
    m_28 = 1;
    m_2c = 0.0f;
    (int)strncpy((char *)((int)this + 48), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a0), 255);
    m_130 = (int)this + 48;
    m_140 = 0.0f;
}

// EJournalDisplay::ProcessCollectible()
int EJournalDisplay::ProcessCollectible()
{
    float v56;
    float v54;
    float v48;
    float v46;
    float v209;
    float v205;
    S8 v201;
    int v176;
    float v172;
    float v167;
    float v163;
    float v127;
    int v123;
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
    int v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    int v106;
    int v102;
    S12 v96;
    int v85;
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

    v8 = 0.2f;
    v113 = 0.64f;
    m_2c = m_2c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v157 = m_2c / m_24;
    if (v157 >= 1.0f) {
        v157 = 1.0f;
    }
    v26 = 0.1f;
    v117 = 0.15f;
    v83 = 1.0f - (v26 + v117);
    v70 = m_24 * v26;
    v59 = m_2c / v70;
    if (v59 > 1.0f) {
        v59 = 1.0f;
    }
    m_144 = v59;
    v123 = (int)this + 20;
    v88 = (int)this + 28;
    v52 = KD(*(float *)v88) - *(float *)v123;
    v216 = KD(*(float *)(v88 + 4)) - *(float *)(v123 + 4);
    v227 = v52;
    v223 = v216;
    v163 = v227 * v59;
    v127 = v223 * v59;
    v236 = v163;
    v232 = v127;
    v176 = (int)this + 20;
    v172 = v236 + *(float *)v176;
    v167 = v232 + *(float *)(v176 + 4);
    v12 = v172;
    v7 = v167;
    ((Memb<4, S8> *)&v34)->Set(*(S8 *)&v12);
    v5 = (m_2c - v70) / (m_24 * v83);
    if (v5 > 1.0f) {
        v5 = 1.0f;
    }
    if (v59 == 1.0f && v5 < 1.0f && m_130 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_10, *(unsigned int *)&v106, *(unsigned int *)&v102);
        *(int *)&v148 = *(int *)&v24;
        *(int *)&v144 = *(int *)&v19;
        v144 = (float)(unsigned int)(v102 + 35) * v113 + v144;
        v80 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052aca0();
        v148 = (float)((float)(unsigned int)v106 * v113) / v80 + v148;
        v43 = 1.1e+02f;
        ((Unk *)&v96)->Func_00484550(0, 0);
        v198 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
        v85 = *(int *)(v198 + 8);
        v194 = 0.77f;
        v190 = 0.77f;
        v140 = ((EFont *)v85)->WordWrap((const char *)(m_130), v43, *(EArray<EString> *)&v96, v194);
        v148 = v148 - v140 / 2.0f;
        if (v5 < 0.9f) {
            ((EDialogManager *)(g_78bc20 + 0x95a0))->RenderTextBox(*(int *)(g_78bc20 + 0x83ac), (int)&v148, (int)&v96, (int)&g_791508_c, (int)&v194, 0, 0, 1, 0);
        }
        ((Unk *)&v96)->Func_00485280();
        ((Unk *)&v96)->Func_00408960(0, 0);
    }
    if (v5 > 0.9f && !m_13c) {
        Func_006226a0(1e+02f, 1.2e+03f);  // EJournalDisplay::ShowJournalIcon(float, float)
    }
    v26 = v26 + v83;
    v70 = m_24 * v26;
    v153 = (m_2c - v70) / (v117 * m_24);
    if (v153 >= 1.0f) {
        v153 = 1.0f;
        m_28 = 0;
        ((ERankupCheering *)*(int *)(g_78bc20 + 0x8950))->SetCollectibleAlpha(2e+03f, 0, 1e+03f);
    }
    if (v153 < 0.0f) {
        v153 = 0.0f;
    }
    *(S8 *)&v45 = m_134;
    v39 = v39 - 6.0f;
    v45 = v45 + 6.0f;
    v209 = KD(v45) - v24;
    v205 = KD(v39) - v19;
    v31 = v209;
    v25 = v205;
    v48 = v31 * v153;
    v46 = v25 * v153;
    v137 = v48;
    v133 = v46;
    v56 = v137 + v24;
    v54 = v133 + v19;
    v185 = v56;
    v181 = v54;
    ((Memb<16, S8> *)&v80)->Set(*(S8 *)&v185);
    v21 = 0.0f;
    v11 = 0.0f;
    v28 = (v113 - v8) * v59 + v8;
    v38 = v28;
    v34 = v28;
    v94 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v212 = 1.0f;
    v189 = 1.0f;
    return ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_10, v24, v19, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v94, (const EVec2 *)&v21, (const EVec2 *)&v38, 0.0f, (EVec2 *)&v212, 0, 0, 0);
}

// ENewGoalDisplay::ENewGoalDisplay()
int ENewGoalDisplay::Construct()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 16;
    ((Unk *)v5)->Func_0040af40(26, 0);
    ((Unk *)((int)this + 64))->Func_00484550(0, 0);
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_c = 0;
    m_1c = 0;
    m_20 = 1;
    m_3c = 0.0f;
    v11 = (int)this + 44;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    *(float *)(v11 + 8) = 1.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 76;
    *(float *)v21 = 0.8f;
    *(float *)(v21 + 4) = 0.8f;
    m_54 = 0.0f;
    m_8 = 0.0f;
    m_58 = 1.0f;
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_65 = 0;
    m_66 = 0;
    return (int)this;
}

// ENewGoalDisplay::~ENewGoalDisplay()
int ENewGoalDisplay::Destruct()
{
    S52 v21;
    int v11;
    S32 v5;

    v11 = (int)this + 64;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 16))->Func_0040bb00();
}

// ENewGoalDisplay::Startup()
void ENewGoalDisplay::Startup()
{
    m_5c = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("GoalAppear");
    m_60 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("GoalSlide");
}

// ENewGoalDisplay::phaseSlideOnScreen()
void ENewGoalDisplay::phaseSlideOnScreen()
{
    float v39;
    EVec2 v28;
    EVec2 v21;
    float v5;

    if (!m_65 && !m_66) {
        m_65 = 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_5c, 0, 0);
    }
    m_66 = 0;
    v39 = 3e+02f;
    m_0 = m_0 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v28.Set(0.0f - m_3c, 1.1e+02f);
    v21.Set(3.2e+02f, 1.1e+02f);
    v5 = m_0 / v39;
    if (v5 > 1.0f) {
        v5 = 1.0f;
    }
    m_24 = *(S8 *)&(v28 + v5 * (v21 - v28));
    if (v5 == 1.0f) {
        m_c = 1;
    }
}

// ENewGoalDisplay::phaseDisplay()
void ENewGoalDisplay::phaseDisplay()
{
    float v11;
    float v5;

    v11 = 5e+03f;
    m_4 = m_4 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v5 = m_4 / v11;
    if (v5 > 1.0f) {
        v5 = 1.0f;
        m_c = 2;
    }
}

// ENewGoalDisplay::phaseSlideToJournal()
void ENewGoalDisplay::phaseSlideToJournal()
{
    float v39;
    EVec2 v28;
    EVec2 v21;
    float v5;

    if (!m_64) {
        m_64 = 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_60, 0, 0);
    }
    v39 = 4e+02f;
    m_0 = m_0 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v28.Set(3.2e+02f, 1.1e+02f);
    v21.Set(m_3c + 365.0f, 1.1e+02f);
    v5 = m_0 / v39;
    if (v5 > 1.0f) {
        v5 = 1.0f;
    }
    m_24 = *(S8 *)&(v28 + v5 * (v21 - v28));
    m_58 = 1.0f - v5;
    m_38 = 1.0f - v5;
    if (v5 == 1.0f) {
        m_8 = 0.0f;
        m_c = 4;
    }
}

// ENewGoalDisplay::phaseShowJournal()
void ENewGoalDisplay::phaseShowJournal()
{
    float v11;
    float v5;

    v11 = 3e+02f;
    m_8 = m_8 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v5 = m_8 / v11;
    if (v5 > 1.0f) {
        v5 = 1.0f;
        m_c = 3;
        m_0 = 0.0f;
    }
    m_54 = v5;
}

// ENewGoalDisplay::phaseHideJournal()
void ENewGoalDisplay::phaseHideJournal()
{
    float v11;
    float v5;

    v11 = 3e+02f;
    m_8 = m_8 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v5 = m_8 / v11;
    if (v5 > 1.0f) {
        v5 = 1.0f;
        m_0 = 0.0f;
        m_20 = 1;
    }
    m_54 = 1.0f - v5;
}

// ENewGoalDisplay::ClearGoal()
void ENewGoalDisplay::ClearGoal()
{
    S36 v5;

    m_20 = 1;
    m_54 = 0.0f;
    ((Unk *)((int)this + 64))->Func_00485280();
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_58 = 1.0f;
    m_c = 0;
    m_64 = 0;
    m_65 = 0;
}

// ENewGoalDisplay::Render()
void ENewGoalDisplay::Render()
{
    float v24;
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;

    if (m_20) {
        return;
    }
    switch (m_c) {
    case 0:
        Func_00622f60();  // ENewGoalDisplay::phaseSlideOnScreen()
        break;
    case 1:
        Func_006230c0();  // ENewGoalDisplay::phaseDisplay()
        break;
    case 3:
        Func_00623130();  // ENewGoalDisplay::phaseSlideToJournal()
        break;
    case 2:
        Func_006232a0();  // ENewGoalDisplay::phaseShowJournal()
        break;
    case 4:
        Func_00623320();  // ENewGoalDisplay::phaseHideJournal()
    }
    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v11 = *(int *)(v28 + 8);
    *(S8 *)&v26 = m_24;
    v5 = 25.0f;
    v45 = (int)this + 64;
    v39 = 0;
    for (; Bool((int)((unsigned int)v39 < ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff))); v39 = v39 + 1) {
        v153 = v39 * 12 + *(int *)(v45 + 8);
        v157 = *(int *)(v153 + 8);
        v59 = (float)(unsigned int)((EFont *)v11)->TextLength((const char *)v157) * m_4c * m_58;
        if (v59 < 0.0f) {
            v59 = 1e-05f;
        }
        v8 = v39 * 12 + *(int *)(v45 + 8);
        v19 = *(int *)(v8 + 8);
        ((EFont *)v11)->DisplayText2(v26, v21, v19, 8, (int)this + 44, 0, (int)this + 76, 0, v59, 0, 0, 0.0f, 0);
        v21 = v21 + v5;
    }
    if (m_54 > 0.0f) {
        v83 = 0.85f;
        v70 = 0.85f;
        v92 = 0.0f;
        v91 = 0.0f;
        v24 = m_54;
        v117 = 1.0f;
        v113 = 1.0f;
        v94 = 1.0f;
        v93 = v24;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89d4), 5e+02f, 7e+01f, 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v117, (const EVec2 *)&v92, (const EVec2 *)&v83, 0.0f, 0, 0, 0, 0);
    }
    if (m_20) {
        Func_006233a0();  // ENewGoalDisplay::ClearGoal()
    }
}

// ENewGoalDisplay::AddGoal(char const*)
void ENewGoalDisplay::AddGoal(const char *str)
{
    int v11;
    int v5;

    Func_006233a0();  // ENewGoalDisplay::ClearGoal()
    v11 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v5 = *(int *)(v11 + 8);
    m_3c = ((EFont *)v5)->WordWrap((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString(str)), 3.2e+02f, *(EArray<EString> *)((int)this + 64), m_4c);
    m_20 = 0;
    m_38 = 1.0f;
    m_66 = 1;
}

// ECompletedGoalDisplay::ECompletedGoalDisplay()
int ECompletedGoalDisplay::Construct()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 16;
    ((Unk *)v5)->Func_0040af40(26, 0);
    ((Unk *)((int)this + 60))->Func_00484550(0, 0);
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_c = 0;
    m_1c = 1;
    m_38 = 0.0f;
    v11 = (int)this + 40;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    *(float *)(v11 + 8) = 1.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 72;
    *(float *)v21 = 0.8f;
    *(float *)(v21 + 4) = 0.8f;
    m_8 = 0.0f;
    m_50 = 1e-05f;
    m_58 = 0;
    m_5c = 0;
    return (int)this;
}

// ECompletedGoalDisplay::~ECompletedGoalDisplay()
int ECompletedGoalDisplay::Destruct()
{
    S52 v21;
    int v11;
    S32 v5;

    v11 = (int)this + 60;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 16))->Func_0040bb00();
}

// ECompletedGoalDisplay::Startup()
void ECompletedGoalDisplay::Startup()
{
    m_58 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("GoalScratch");
}

// ECompletedGoalDisplay::phaseSlideOnScreen()
void ECompletedGoalDisplay::phaseSlideOnScreen()
{
    float v39;
    EVec2 v28;
    EVec2 v21;
    float v5;

    v39 = 3e+02f;
    m_0 = m_0 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v28.Set(0.0f - m_38, 115.0f);
    v21.Set(3.2e+02f, 115.0f);
    v5 = m_0 / v39;
    if (v5 > 1.0f) {
        v5 = 1.0f;
    }
    m_20 = *(S8 *)&(v28 + v5 * (v21 - v28));
    if (v5 == 1.0f) {
        m_c = 1;
    }
}

// ECompletedGoalDisplay::phaseDisplay()
void ECompletedGoalDisplay::phaseDisplay()
{
    float v11;
    float v5;

    v11 = 2.5e+03f;
    m_4 = m_4 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_50 = m_50 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v5 = m_4 / v11;
    if (v5 > 1.0f) {
        v5 = 1.0f;
        m_c = 5;
    }
}

// ECompletedGoalDisplay::phaseFadeText()
void ECompletedGoalDisplay::phaseFadeText()
{
    float v11;
    float v5;

    v11 = 5e+02f;
    m_8 = m_8 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v5 = m_8 / v11;
    if (v5 > 1.0f) {
        v5 = 1.0f;
        m_1c = 1;
    }
    m_34 = 1.0f - v5;
}

// ECompletedGoalDisplay::ClearGoal()
void ECompletedGoalDisplay::ClearGoal()
{
    S36 v5;

    m_1c = 1;
    ((Unk *)((int)this + 60))->Func_00485280();
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_c = 0;
    m_8 = 0.0f;
    m_50 = 1e-05f;
    m_5c = 0;
}

// ECompletedGoalDisplay::Render()
void ECompletedGoalDisplay::Render()
{
    float v85;
    int v80;
    int v43;
    int v38;
    int v34;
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
    int v91;
    int v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    int v11;
    float v5;

    if (m_1c) {
        return;
    }
    switch (m_c) {
    case 0:
        Func_00623870();  // ECompletedGoalDisplay::phaseSlideOnScreen()
        break;
    case 1:
        Func_00623980();  // ECompletedGoalDisplay::phaseDisplay()
        break;
    case 5:
        Func_00623a10();  // ECompletedGoalDisplay::phaseFadeText()
    }
    v70 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v11 = *(int *)(v70 + 8);
    *(S8 *)&v45 = m_20;
    v5 = 22.0f;
    v59 = (unsigned int)m_3c >> 5 & 0x7ffffff;
    v21 = 1.0f / (float)v59;
    v21 = v21 * 2e+03f;
    v28 = (float)v59 * v21;
    v26 = 0;
    v91 = (int)this + 60;
    v83 = 0;
    for (; Bool((int)((unsigned int)v83 < ((unsigned int)*(int *)v91 >> 5 & 0x7ffffff))); v83 = v83 + 1) {
        v34 = v83 * 12 + *(int *)(v91 + 8);
        v38 = *(int *)(v34 + 8);
        v153 = (float)(unsigned int)((EFont *)v11)->TextLength((const char *)v38) * m_48;
        v43 = v83 * 12 + *(int *)(v91 + 8);
        v80 = *(int *)(v43 + 8);
        ((EFont *)v11)->DisplayText2(v45, v39, v80, 8, (int)this + 40, 0, (int)this + 72, 0, 0.0f, 0, 0, 0.0f, 0);
        *(int *)&v117 = *(int *)&v45;
        *(int *)&v113 = *(int *)&v39;
        v117 = v117 - v153 / 2.0f;
        *(int *)&v93 = *(int *)&v117;
        *(int *)&v92 = *(int *)&v113;
        v94 = (m_50 - (float)v26 * v21) / v21;
        if (v94 > 1.0f) {
            v94 = 1.0f;
        }
        if (v94 < 0.0f) {
            v94 = 0.0f;
        }
        if (v94 > 0.05 && !m_5c) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_58, 0, 0);
            m_5c = 1;
        }
        v93 = v153 * v94 + v93;
        v92 = v92 - 8.0f;
        v113 = v113 - 8.0f;
        v85 = m_34;
        v24 = 1.0f;
        v19 = 1.0f;
        v8 = 1.0f;
        v157 = v85;
        ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v117, *(int *)&v113, *(int *)&v93, *(int *)&v92, 0.2f, (int)&v24, 1);
        v39 = v39 + v5;
        v26 = v26 + 1;
    }
    if (m_1c) {
        Func_00623a80();  // ECompletedGoalDisplay::ClearGoal()
    }
}

// ECompletedGoalDisplay::AddGoal(char const*)
void ECompletedGoalDisplay::AddGoal(const char *str)
{
    int v11;
    int v5;

    Func_00623a80();  // ECompletedGoalDisplay::ClearGoal()
    v11 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v5 = *(int *)(v11 + 8);
    m_38 = ((EFont *)v5)->WordWrap((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString(str)), 3.2e+02f, *(EArray<EString> *)((int)this + 60), m_48);
    m_1c = 0;
    m_34 = 1.0f;
    m_50 = 1e-05f;
}

// EIngameCreditsInterface::EIngameCreditsInterface()
int EIngameCreditsInterface::Construct()
{
    ((Unk *)((int)this + 12))->Func_00484550(0, 0);
    ((Unk *)((int)this + 24))->Func_00484550(0, 0);
    ((Unk *)((int)this + 52))->Func_00626330(0, 0);
    m_8 = 0;
    m_30 = 1;
    m_0 = 0;
    m_31 = 0;
    m_32 = 0;
    m_4 = 0.0f;
    m_48 = 0.0f;
    m_44 = 0;
    m_4c = 0.0f;
    return (int)this;
}

// EIngameCreditsInterface::AsyncTextureLoad::AsyncTextureLoad(char const*)
int Class_00623ef0::Func_00623ef0(int a0)
{
    m_0 = 0;
    m_0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)a0, 8, 0);
    return (int)this;
}

// EIngameCreditsInterface::AsyncTextureLoad::AsyncTextureLoad(EIngameCreditsInterface::AsyncTextureLoad const&)
int Class_00623f30::Func_00623f30(int a0)
{
    m_0 = 0;
    Func_00623f90(a0);  // EIngameCreditsInterface::AsyncTextureLoad::swap(EIngameCreditsInterface::AsyncTextureLoad&)
    return (int)this;
}

// EIngameCreditsInterface::AsyncTextureLoad::~AsyncTextureLoad()
int Class_00623f60::Func_00623f60()
{
    return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_0, 1);
}

// EIngameCreditsInterface::AsyncTextureLoad::swap(EIngameCreditsInterface::AsyncTextureLoad&)
void Class_00623f30::Func_00623f90(int a0)
{
    int v5;

    v5 = m_0;
    m_0 = *(int *)a0;
    *(int *)a0 = v5;
}

// EIngameCreditsInterface::AsyncTextureLoad::GetDataID()
void Class_00623fc0::Func_00623fc0()
{
}

int Class_00623fd0::Func_00623fd0()
{
    return m_0;
}

// EIngameCreditsInterface::EndCredits()
void EIngameCreditsInterface::EndCredits()
{
    S40 v83;
    S60 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_31) {
        ((Unk *)((int)this + 52))->Func_006263f0();
        ((GameApp *)g_78bc20)->ReturnToStartMenu();
    }
    if (!m_32) {
        v26 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 1.0f;
        ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v59, "", (int)&v26, "", 1.0f, 1, 99);
    }
    ((Unk *)((int)this + 12))->Func_00485280();
    ((Unk *)((int)this + 24))->Func_00485280();
    m_8 = 0;
    m_30 = 1;
    if (m_44 != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_44, 0, 0);
    }
    m_44 = 0;
    m_48 = 0.0f;
    m_4c = 0.0f;
}

// EIngameCreditsInterface::~EIngameCreditsInterface()
int EIngameCreditsInterface::Destruct()
{
    int v39;
    S8 v28;
    int v26;
    S32 v21;
    int v11;
    S56 v5;

    ((Unk *)((int)this + 12))->Func_00485280();
    ((Unk *)((int)this + 24))->Func_00485280();
    ((Unk *)((int)this + 52))->Func_006263f0();
    v11 = (int)this + 52;
    ((Unk *)v11)->Func_006263f0();
    ((Unk *)v11)->Func_00408960(0, 0);
    v26 = (int)this + 24;
    ((Unk *)v26)->Func_00485280();
    ((Unk *)v26)->Func_00408960(0, 0);
    v39 = (int)this + 12;
    ((Unk *)v39)->Func_00485280();
    return ((Unk *)v39)->Func_00408960(0, 0);
}

// EIngameCreditsInterface::AddCredits(char const*, char const*)
int EIngameCreditsInterface::AddCredits(int a0, int a1)
{
    S48 v83;
    int v70;
    S16 v59;
    int v45;
    S8 v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    if (a0 == 0 || !*(char *)a0) {
        a0 = (int)" ";
    }
    if (a1 == 0 || !*(char *)a1) {
        a1 = (int)" ";
    }
    v21 = strlen((const char *)a0);
    v26 = a0;
    if (*(char *)a0 == 47) {
        v26 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a0);
    }
    ((Unk *)&v39)->Func_0042b7d0(26, 0);
    v28 = 0;
    ((Unk *)&v39)->Func_0040ba30(v26, -1);
    ((Unk *)&v11)->Func_0042b7d0(26, 0);
    v5 = 0;
    ((Unk *)&v11)->Func_0040ba30(a1, -1);
    v45 = v28;
    ((Unk *)((int)this + 12))->Func_00426da0(v45);
    v70 = v5;
    ((Unk *)((int)this + 24))->Func_00426da0(v70);
    ((Unk *)&v11)->Func_0040afb0();
    ((Unk *)&v11)->Func_00408960(0, 0);
    ((Unk *)&v39)->Func_0040afb0();
    return ((Unk *)&v39)->Func_00408960(0, 0);
}

// EIngameCreditsInterface::UnloadLevel()
void EIngameCreditsInterface::UnloadLevel()
{
    m_32 = 0;
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->PurgeTextures(1);
    m_54 = 0;
}

// EIngameCreditsInterface::SetupAssets()
void EIngameCreditsInterface::SetupAssets()
{
    int v34;
    S32 v24;
    int v19;
    int v8;
    int v157;
    S256 v153;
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
    int v21;
    int v11;
    int v5;

    if (!m_0) {
        return;
    }
    m_8 = 1;
    m_0 = 0;
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->PurgeTextures(1);
    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    v113 = (int)"workresource\\textures\\EndCredits\\%s_endcredits.dds";
    v93 = (int)"BB";
    v92 = (int)"NI";
    v91 = (int)"MI";
    v83 = (int)"SA";
    v70 = (int)"LL";
    v59 = (int)"LO";
    v45 = (int)"AS";
    v39 = (int)"MM";
    v28 = (int)"TH";
    v26 = (int)"WW";
    v21 = (int)"BV";
    v11 = (int)"MC";
    v5 = (int)"CA";
    v117 = 0;
    for (; (unsigned int)v117 < 13; v117 = v117 + 1) {
        _snprintf((char *)(int)&v153, 0x100, (const char *)v113, ((int *)&v93)[v117]);
        ((Unk *)((int)this + 52))->Func_006263a0(((Unk *)&v8)->Func_00623ef0((int)&v153));  // EIngameCreditsInterface::AsyncTextureLoad::AsyncTextureLoad(char const*)
        ((Unk *)&v8)->Func_00623f60();  // EIngameCreditsInterface::AsyncTextureLoad::~AsyncTextureLoad()
    }
    ((Unk *)((int)this + 52))->Func_006263a0(((Unk *)&v19)->Func_00623ef0("workresource\\textures\\EndCredits\\TeamPicture.dds"));  // EIngameCreditsInterface::AsyncTextureLoad::AsyncTextureLoad(char const*)
    ((Unk *)&v19)->Func_00623f60();  // EIngameCreditsInterface::AsyncTextureLoad::~AsyncTextureLoad()
    m_50 = 0;
    v34 = (unsigned int)m_34 >> 5 & 0x7ffffff;
    v94 = v34 > 5 ? 5 : v34;
    v157 = 0;
    for (; (unsigned int)v157 < v94; v157 = v157 + 1) {
        ((Unk *)(m_3c + v157 * 4))->Func_00623fc0();  // EIngameCreditsInterface::AsyncTextureLoad::GetDataID()
    }
    ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
}

// EIngameCreditsInterface::_AddTransgaming()
int EIngameCreditsInterface::_AddTransgaming()
{
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits("Mac Development by TransGaming Inc.", " ");
    AddCredits("Production", "Blair Yakimovich\nDaniel Posner");
    AddCredits("Development", "Carlos Quinones\nDaniel Koch\nDavid De Pauw\nEric Van Beurden\nJames Helferty\nJason Gorski\nJason Green\nJay Sistar\nJeremy Lyn\nMark Adams\nMatt Robinson\nNicolas Capens\nPhilippe Casgrain \nRemi Dufour\nRobert Stepinski\nRoman Kliotzkin\nRussell Gillette\nSeelan Vamatheva\nShannon Woods\nTim Burrell");
    AddCredits("Quality Assurance", "Chris Won\nMax Kiiashko\nScott Guy\nSunny Thakkar");
    AddCredits("Support & Marketing", "Amanda Murphy\nAngelo Italiano\nBrett Lawson\nDan Bravender\nEllie Malek\nJoon Kwon\nLisa Seelye\nNina Bascos\nPaul Nesbit\nRichard Yum\nRoberto Micucci");
    AddCredits("Legal & Human Resources", "Jordan Nahmias\nLeah Jaikaran\nSangeeta Mehta");
    return AddCredits("Executive Team", "Dennis Ensing\nGavriel State\nPaul Nowosad\nVikas Gupta");
}

// EIngameCreditsInterface::Init(bool)
void EIngameCreditsInterface::Init(bool a0)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    m_31 = a0;
    m_8 = 1;
    v21 = 1.0f;
    if (m_31) {
        v21 = 0.01f;
    }
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 0.0f;
    ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v93, "", (int)&v70, "", v21, 1, 99);
    if (K(1)) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetRenderTargetDimensions(*(unsigned int *)&v28, *(unsigned int *)&v26);
        v11 = (float)(unsigned int)v28;
        v5 = (float)(unsigned int)v26;
    }
    m_2c = 4.8e+02f;
    m_30 = 0;
    if (m_31) {
        ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
        m_54 = 1;
        m_44 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("CreditsLoop");
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_44, 0, 0);
    } else {
        m_44 = 0;
    }
    ((GameApp *)g_78bc20)->KillRumble();
    m_50 = 0;
    m_4 = 0.0f;
    m_48 = 0.0f;
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits("/GLZD388TO/", " ");
    v94 = *(int *)(g_78bc20 + 0x9570);
    if (v94 == 0) {
        AddCredits("Raz", "Richard Horvitz");
        AddCredits("Lili Zanotto/Squeaky Flower/Squeaky Thistle", "Nicki Rapp");
        AddCredits("Sasha Nein/Bonita Soleil", "Stephen Stanton");
        AddCredits("Milla Vodello", "Alexis Lezin");
        AddCredits("Coach Oleander/Dr. Loboto/Pokeylope", "Nick Jameson");
        AddCredits("Dogen Boole/Whispering Rocket Lady/First Rainbow Squirt", "Nika Futterman");
        AddCredits("Ford Cruller/Hulking Lungfish/Officer O'Lungfish/Lungfish Zealot/French Soldier", "David Kaye");
        AddCredits("Bobby Zilch", "Doug Giorgis");
        AddCredits("Benny \"The Nose\" Fideleo", "Bill Tanzer");
        AddCredits("Clem Foote\n", "Andy Morris");
        AddCredits("Crystal Flowers Snagrash/Nils Lutefisk", "Colleen O'Shaughnessey");
        AddCredits("Maloof Canola/Kitty Bubai/Chloe Barge", "Brett Walter");
        AddCredits("Mikhail Bulgakov/Lungfish Zealot", "Mark Ivanir");
        AddCredits("Elka Doom", "Victoria Hoffman");
        AddCredits("J.T. Hoofburger", "Jeannie Elias");
        AddCredits("Chops Sweetwind/Male Dancer", "Ogie Banks");
        AddCredits("Elton Fir", "Christina Pucelli");
        AddCredits("Phoebe Love", "Crystal Scales");
        AddCredits("Quentin Hedgemouse", "Sherrie Jackson");
        AddCredits("Franke Athens", "Jessica Di Cicco");
        AddCredits("Vernon Tripe", "Faith Abrahams");
        AddCredits("Milka Phage", "Lara Jill Miller");
        AddCredits("Raz's Father", "Armin Shimerman");
        AddCredits("Boyd Cooper/Second Peasant", "Alan Blumenfeld");
        AddCredits("Edgar Teglee/Third Peasant", "Jerry De Capua");
        AddCredits("Gloria Von Gouton", "Roberta Callahan");
        AddCredits("Fred/Napoleon Bonaparte", "Andre Sogliuzzo");
        AddCredits("Sheegor", "Tara Strong");
        AddCredits("Crispin Whytehead", "Dwight Schultz");
        AddCredits("Female Dancer", "Sydney Rainin");
        AddCredits("Lungfish Mom/Den Mother", "Ginny Westcott");
        AddCredits("Lungfish Zealot/Dingo Inflagrante/Matador", "Josh Keaton");
        AddCredits("G-Men/Lungfish Zealot/Tiger", "Steve Blum");
        AddCredits("Becky Houndstooth", "Zoe Galvez");
        AddCredits("Froggy Flower/Froggy Thistle", "Thessaly Lerner");
        AddCredits("Head Flower/Head Thistle", "Peter van Shaik");
        AddCredits("Jasper Rolls/Phantom", "Joe Paulino");
        AddCredits("Carpenter", "Paul Francis");
        AddCredits("First Peasant", "Jarion Monroe");
        AddCredits("Hearty Knight", "Kevin Blackton");
        AddCredits("Brave Snails", "Toby Gleason");
        AddCredits("St. Bernard", "Warren Burton");
        AddCredits("Collie", "Peter Dennis");
        AddCredits("Dalmation", "Matt Kaminsky");
        AddCredits("Bulldog", "Andy Valvur");
        AddCredits("Wrestling Announcer/Cobra", "Josh Blake");
        AddCredits("Dragon/Eagle", "Dave Boat");
        AddCredits("Butcher", "Earl Boen");
        AddCredits("Baby Oly/Second Rainbow Squirt", "Amber Hood");
    } else {
        v113 = *(int *)(g_78bc20 + 0x9570);
        if (v113 == 1) {
            AddCredits("Raz", "Donald Reignoux");
            AddCredits("Lili Zanotto/Milla Vodello/Maloof Canola", "Nathalie Homs");
            AddCredits("Sacha Nein", "Luc Bernard");
            AddCredits((const char *)&g_716d08_c, "Lorenzo Pancino");
            AddCredits((const char *)&g_716cd0_c, "Martial Le Minoux");
            AddCredits((const char *)&g_716c94_c, "Claire Guyot");
            AddCredits("Ford Cruller", "Jean-Claude Donda");
            AddCredits("Bobby Zilch/J.T. Hoofburger/Vernon Tripe/Clem Foote/Baby Oly", "Emmanuel Garijo");
            AddCredits((const char *)&g_716bd4_c, "Emmanuel Rausenberger");
            AddCredits("Crystal Flowers Snagrash/Lampita/Cheftaine", "Laurence Breheret");
            AddCredits("Kitty Bubai/Phoebe Love/Arc-en-fiel", "Caroline Pascal");
            AddCredits("Mikhail Bulgakov/Habitant enfant/Habitant adulte", "Bernard Louvrier");
            AddCredits((const char *)&g_716aec_c, "Sabrina Leurquin");
            AddCredits("Chops Sweetwind/Fred", "Damien Laquet");
            AddCredits("Elton Fir/Gloria Von Gouton", "Laurence Dumortier");
            AddCredits("Franke Athens", "Muriel Biville");
            AddCredits("Milka Phage/Danseuse/Dame dipneuste", "Laurence Crouzet");
            AddCredits("Boyd Cooper", "Bernard Bollet");
            AddCredits("Edgar Teglee/G-Men", "Alfos Marc");
            AddCredits("Igra/Becky Houndstooth", "Sybille Tureau");
            AddCredits("Crispin Whytehead/Matador/Dingo Inflagrante/Charpentier", "Xavier Fagnon");
            AddCredits("St. Bernard", "Michel Barbey");
            AddCredits("Nils Lutefisk/Habitante adulte/Habitante enfant", "Magali Barney");
            AddCredits((const char *)&g_716920_c, (const char *)&g_716940_c);
            AddCredits((const char *)&g_7168e4_c, "Patrick Borg");
            AddCredits((const char *)&g_7168b0_c, (const char *)&g_7168d4_c);
            AddCredits((const char *)&g_716880_c, "Pierre-Alain De Garrigues");
            AddCredits("Fleur grenouille/Chardon grenouille", "Brigitte Guedj");
            AddCredits((const char *)&g_71681c_c, "Xavier Lefebvre");
            AddCredits((const char *)&g_7167d4_c, (const char *)&g_71680c_c);
            AddCredits("Dr. Loboto", "Gilbert Levy");
            AddCredits("Dalmatien/Soldat/Danseur", (const char *)&g_7167a8_c);
            AddCredits("Chevalier/Bouledogue/Boucher/Dragon", "Christian Pelissier");
            AddCredits((const char *)&g_71672c_c, "Marc Saez");
            AddCredits("Arc-en-fiel 2/Betty", "Villeval Danielle");
        } else {
            v117 = *(int *)(g_78bc20 + 0x9570);
            if (v117 == 2) {
                AddCredits("Raz", "Sandra Schwittau");
                AddCredits((const char *)&g_7166b0_c, "Songard Dressler");
                AddCredits("Benny \"Die Nase\" Fideleo\nBossblume/ -distel", "Linus Kraus");
                AddCredits("Bobby Zilch\nJ.T. Hoofburger\nSascha Nain", (const char *)&g_716668_c);
                AddCredits((const char *)&g_7165fc_c, "Christian Jungwirth");
                AddCredits((const char *)&g_7165dc_c, "Erik Borner");
                AddCredits("Coach Oleander\nUltra-Coach", "Michael Deckner");
                AddCredits((const char *)&g_716574_c, "Peter Heusch");
                AddCredits((const char *)&g_716540_c, "Susanne Hauf");
                AddCredits("Hausmutter\nLili Zanotto\nBetty", "Gisa Bergmann");
                AddCredits("Matador\nDingo Inflagrante\nChops Sweetwind", "Mario Belon");
                AddCredits("Dogen Boole\nElton Fir\nFroschblume/ -distel\nRegenbogenzwerg 4", (const char *)&g_7164cc_c);
                AddCredits("Edgar Teglee\nZimmermann", "Martin Schaefer");
                AddCredits((const char *)&g_716434_c, "Annika Wichmann");
                AddCredits("Ford Cruller\nRitter\nDr. Loboto", "Renier Baaken");
                AddCredits("Fred und Napoleon Bonaparte", "Stephane Bittoun");
                AddCredits("Lungenfischdame\nGloria van Gouten", "Sybille Nicolai");
                AddCredits("G-Man\nTiger", "Achim Barrenstein");
                AddCredits((const char *)&g_716344_c, "Mario Hassert");
                AddCredits((const char *)&g_716300_c, "Valeska Morgenstern");
                AddCredits("Mikhail Bulgakov\nFanatiker 1\nDrache", "Gero Wachholz");
                AddCredits("Milla Vodello\nKitty Bubai", "Susan Zeller");
                AddCredits("Nils Lutefisk\nBaby Oly\nChloe Barge", "Sia Steiner");
                AddCredits("Phoebe Love\nRegenbogenzwerg 1\nSchnecke 2", "Pirko Cremer");
                AddCredits((const char *)&g_716200_c, "Michael Lucke");
                AddCredits("Quentin Hedgemouse\nRegenbogenzwerg 2", "Kathrin Laksberg");
                AddCredits("Sheegor\nMilka Phage", "Renate Wicke");
                AddCredits("Clem Foote", (const char *)&g_716190_c);
                AddCredits((const char *)&g_716148_c, "Sebastian Walch");
                AddCredits("Bauer 1\nSoldat\nFanatiker 2\nAdler", "Aart Vedder");
                AddCredits("Dalmatiner\nBauer 3\nMetzger", "Peter Wenke");
                AddCredits("Lungenfisch\nBulldogge\nBauer 2", "Nick Benjamin");
                AddCredits("Collie\nFanatiker 4", "Uwe Koschel");
                AddCredits((const char *)&g_716078_c, "Olaf Bison");
                AddCredits("Quietschblume/ -distel", "Berenice Weichert");
                AddCredits("Bonita Soleil", "Marco Schmidt");
            }
        }
    }
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits("/GLZD577TO/", " ");
    AddCredits("/GLZD264TO/", "Tim Schafer");
    AddCredits("/GLZD265TO/", "David Dixon");
    AddCredits("/GLZD266TO/", "Scott Campbell");
    AddCredits("/GLZD267TO/", "Erik Robson");
    AddCredits("/GLZD268TO/", "Sandra Christiansen\nEric Ingerson\nDavid Russell");
    AddCredits("/GLZD269TO/", "Matthew Franklin");
    AddCredits("/GLZD270TO/", "Caroline Esmurdoc");
    AddCredits("/GLPC068TO/", "Lance Burton");
    AddCredits("/GLZD572TO/", "Jon Stone");
    AddCredits("/GLZD271TO/", "Kee Suk Chi\nPaul \"Dewana\" Du Bois\nAndrew Falth\nWilson Hom\nAnna Kipnis\nNathan Martz\nAlex Mouton\nBrad Muir\nLloyd Pique\nIngar Shu\nThien Tran\nAmy Unger\nJoe Virskus\nErik Wolpaw");
    AddCredits("/GLZD272TO/", "Kim Cogan\nMark Hamer\nRazmig Mavlian\nNathan Stapley");
    AddCredits("/GLZD274TO/", "Raymond Crook\nMark Hamer\nTyler Hurd\nChristopher Magovern\nRazmig Mavlian\nChris Schultz");
    AddCredits("/GLZD275TO/", "Tim Alexander\nSteven Chen\nJoseph Ching\nBrian Christian\nRhandy Cruz\nJosh Lindeman\nLydia Hui-Ju Lu\nGaurav Mathur\nChristopher McGee\nKjeld Pedersen\nTerry Redfield\nFred Selker\nGeoff Soulis\nPaul Zinnes");
    AddCredits("/GLZD385TO/", "Dion Hopkins\nSean Wagstaff");
    AddCredits("/GLZD273TO/", "Scott Campbell\nPeter Chan");
    AddCredits("/GLZD276TO/", "Lleslle Aclaro\nCamilla Fossen\nMalena Annable");
    AddCredits("/GLZD370TO/", "Tim Schafer\nErik Wolpaw");
    AddCredits("/GLZD277TO/", "Peter McConnell");
    AddCredits("/GLZD278TO/", "Bay Area Sound\nClint Bajakian\nJared Emerson-Johnson\nJulian Kwasneski");
    AddCredits("/GLZD581TO/", "Khris Brown");
    AddCredits("/GLZD279TO/", "Lleslle Aclaro\nKhris Brown\nKee Suk Chi\nJared Emerson-Johnson\nAnna Kipnis\nJulian Kwasneski\nLloyd Pique\nMalena Annable\nErik Wolpaw");
    AddCredits("/GLZD564TO/", "Raymond Crook\nTyler Hurd\nEric Ingerson\nDavid Russell");
    AddCredits("/GLZD599TO/", "Kelli Townley");
    AddCredits("/GLZD282TO/", "Steven Peck");
    AddCredits("/GLZD283TO/", "Bert Chang\nJosh Pfeiffer");
    AddCredits("/GLZD284TO/", "Seth Benson\nTony Gomez\nSam Keshavarz\nJuli Logemann\nIsaac Marotte");
    AddCredits("/GLZD386TO/", "Reid Oda");
    AddCredits("/GLZD387TO/", "Steven Ash\nDavid Coathupe");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits("2011 Update Crew", " ");
    AddCredits("VP, Business Development", "Zack Karlsson");
    AddCredits("Senior Programmers", "Kee Chi\nPaul Du Bois");
    AddCredits("Core Technology", "Pete Demoreuille");
    AddCredits("Senior Producer", "Gabe Miller");
    AddCredits("Assistant Producer", "Greg Rice");
    AddCredits("Additional Art", "Joe Kowalski");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits("Special thanks to Majesco", "Joseph Sutton\nDan Kitchen\nMichael Tatro\nKen Gold\nCatherine Biebelberg\nZach Smith\nPatrick Flaherty\nLaura Mustard\nLiz Buckley\nMatt Ciccone\nRobert Cooper\nJoe McHale\nKevin Kurdes");
    AddCredits(" ", "Eric Jezercak\nAndrew Bado\nManny Hernandez\nPhillip Johnson\nIan Gillespie\nJonathan Black\nNick Greder\nPete Rosky\nMartin Sanelli\nSteve Macko\nTito Jimenez\nColin Germain\nGina Giacobbe");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits("/GLZD590TO/", (const char *)&g_715708_c);
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits("/GLZD569TO/", "Paul Allan\nKjell Andersson\nGraham Annable\nStacy Hering Astor\nShane B.\nKyle Balda\nBela\nIan Berry\nBrian Brandt\nMarek Bronstring\nBrandon Burney\nChe C.\nCaesar\nThe Carpeter Family\nCatyanna\nChela");
    AddCredits(" ", "Justin Chin\nJennifer Christensen\nRusalka Clarke\nThe Conner Family\nDenise Conrad\nElliot Crook\nLarry and Beverly Crook\nTelka Curtis\nNatasha Diaz\nThe Dork Squad\nDougie\nBarry Drake\nMami and Papi Esmurdoc\nJamie Fristrom\nThe Gigglenuts Crew");
    AddCredits(" ", "Jon Grande\nTeddy Greer\nSusan Harby\nBjorn Haugen\nAlan Haus\nTyler Hurd's Mom and Dad\nKatherine Isbister\nCybelle Jacobs\nChris Johnson\nSam Kazerooni\nLisa Kim\nSam and Lydia Kipnis\nDan Kitchen\nEng Kuan Koo\nSomaiah Kumbera\nMissook Lee");
    AddCredits(" ", "Lost Legacy\nKerra Leinen\nMark M.\nMatt Maddin\nOliver Mains\nJoan Collins-Marotte\nRon and Julia Marotte\nVatche Mavlian\nJohn Menzies\nChristopher Meyer\nWendy Miller\nGreg Morantz\nThe Muir Family\nK.C. Murphy\nFinnegan Murphy");
    AddCredits(" ", "Prascilla Park (Sweet-P)\nMom and Marcello Pedersen\nLynn Pique, and her two cats\nTed Price\nJimmy Psycho\nThom Reinhard\nChris Remo\nJake Rodkin\nBill Roper\nBonnie Ross\nHoward and Janet Russell\nEdmundo Sanchez\nRachael Sbuttoni\nJohn and Gwen Schafer\nMichelle Schlachta\nScott Selfon");
    AddCredits(" ", (const char *)&g_715210_c);
    AddCredits(" ", "The Selmans\nLarry Shapiro\nNate Simmons\nCorissa Soulis\nJames Spafford\nBrenda Stone\nErin Stone\nAlison Stroll\nJeremiah, Robert and Alicia Stuckey\nPeter Tsacle\nPaul Warne\nRuth Williams\nPeter Winckles\nBeatrice Wong\nAlan Yu\nAnisa-jaan Zahir\nStevan Zivadinovic\n...and the volunteer tester army!");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    AddCredits(" ", " ");
    v153 = *(int *)(g_78bc20 + 0x9570);
    if (v153 == 0) {
        AddCredits("Soundtrack available, not to mention t-shirts, patches and more at http://shop.doublefine.com", " ");
    } else {
        v157 = *(int *)(g_78bc20 + 0x9570);
        if (v157 == 1) {
            AddCredits((const char *)&g_715020_c, " ");
        } else {
            v8 = *(int *)(g_78bc20 + 0x9570);
            if (v8 == 2) {
                AddCredits((const char *)&g_714fc0_c, " ");
            }
        }
    }
    AddCredits("/GLZD571TO/", "Steven Dengler\nSeamus Blackley\nEd Fries\nWill Wright");
    AddCredits(" ", (const char *)&g_714f20_c);
    AddCredits(" ", "All rights reserved.");
    m_40 = 0.0f;
    if (m_31) {
        *(unsigned char *)(g_78bc20 + 0x9034) = 1;
        m_8 = 0;
        m_32 = 1;
        m_0 = 1;
        m_4c = 0.0f;
        return;
    }
    m_4c = 0.0f;
}

// EIngameCreditsInterface::HandleControls(Input&)
void EIngameCreditsInterface::HandleControls(Input &input)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (*(unsigned char *)((int)&input + 29)) {
        Func_00623fe0();  // EIngameCreditsInterface::EndCredits()
        *(unsigned char *)((int)&input + 29) = 0;
    }
    v11 = 1.0f;
    v5 = 1e+01f;
    v21 = 8.0f;
    v26 = 0.0f;
    if ((float)abs(*(int *)&input) > v5) {
        v26 = (float)*(int *)&input / 1e+02f;
        v26 = v26 * v21;
        v11 = v11 * v26;
    }
    if (!*(unsigned char *)((int)&input + 16)) {
        v28 = *(float *)(g_78bc20 + 0x14c);
        m_4 = v28 * 55.0f;
        m_4 = m_4 * v11;
    } else {
        m_4 = 0.0f;
        if ((float)(float)fabs(v26) > 0.0f) {
            m_4 = (float)*(int *)&input / 1e+02f * 1e+01f + m_4;
        }
    }
    if (m_48 > 0.0f) {
        m_4 = 0.0f;
    }
}

// EIngameCreditsInterface::Render()
void EIngameCreditsInterface::Render()
{
    S48 v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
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
    float v133;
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
    int v148;
    float v144;
    S8 v140;
    int v106;
    int v102;
    int v96;
    int v85;
    S312 v80;
    int v43;
    float v38;
    int v34;
    int v24;
    int v19;
    float v8;
    float v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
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

    if (!m_8) {
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_005549f0((int)&v80);
    if (v38 < 1.0f) {
        return;
    }
    m_4c = m_4c - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    if (m_4c <= 0.0f) {
        m_4c = 0.0f;
    }
    if (m_4c > 0.0f) {
        return;
    }
    if (K(1)) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetRenderTargetDimensions(*(unsigned int *)&v96, *(unsigned int *)&v85);
        v94 = (float)(unsigned int)v96;
        v93 = (float)(unsigned int)v85;
    }
    v24 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(0);
    v153 = *(int *)(v24 + 8);
    if (!m_30) {
        if (!m_31) {
            m_2c = m_2c - m_4;
        } else {
            m_2c = m_2c - m_4;
        }
    }
    if (m_2c > v93) {
        m_2c = v93;
    }
    v113 = (unsigned int)m_c >> 5 & 0x7ffffff;
    v92 = 0.7f;
    v91 = 0.7f;
    v83 = 3e+01f;
    v157 = m_2c;
    v70 = 1.4e+02f;
    v59 = 88.0f;
    v45 = 14.0f;
    v39 = 255.0f;
    ((Unk *)&v70)->Func_005061a0(255.0f);
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 1.0f;
    v8 = 2e+01f;
    v19 = 0;
    v117 = 0;
    v28 = -1;
    v102 = 0;
    for (; (unsigned int)v102 < v113; v102 = v102 + 1) {
        ((Unk *)&v190)->Func_0042b7d0(0, 0);
        v148 = 0;
        v88 = v102 * 12 + m_14;
        v123 = *(int *)(v88 + 8);
        ((EFont *)v153)->WordWrap((const char *)v123, 3.5e+02f, *(EArray<EString> *)&v190, v92);
        ((Unk *)&v140)->Func_0042b7d0(0, 0);
        v106 = 0;
        v127 = v102 * 12 + m_20;
        v163 = *(int *)(v127 + 8);
        ((EFont *)v153)->WordWrap((const char *)v163, 5e+02f, *(EArray<EString> *)&v140, v92);
        v194 = 0;
        for (; v194 < (int)((unsigned int)(*(int *)&v190) >> 5 & 0x7ffffff); v194 = v194 + 1) {
            if (v157 < 5e+02f && v157 > 0.0f) {
                v167 = v194 * 12 + v148;
                v172 = *(int *)(v167 + 8);
                ((EFont *)v153)->DisplayText2(3.2e+02f, v157, v172, 8, (int)&v70, 0, (int)&v92, 100, 0.0f, 0, 0, 0.0f, 0);
            }
            v157 = v157 + v83;
            v19 = v19 + 1;
        }
        v198 = 0;
        for (; v198 < (int)((unsigned int)(*(int *)&v140) >> 5 & 0x7ffffff); v198 = v198 + 1) {
            if (v157 < 5e+02f && v157 > 0.0f) {
                v176 = v198 * 12 + v106;
                v201 = *(int *)(v176 + 8);
                ((EFont *)v153)->DisplayText2(3.2e+02f, v157, v201, 8, (int)&v26, 0, (int)&v92, 100, 0.0f, 0, 0, 0.0f, 0);
            }
            v157 = v157 + v83;
            v19 = v19 + 1;
        }
        v157 = v157 + v8;
        v144 = 4.8e+02f;
        if (((unsigned int)m_34 >> 5 & 0x7ffffff) > 0 && m_31) {
            if (v28 == -1 && v157 >= 0.0f) {
                v28 = v117;
            }
            if (v19 > 21 && v117 < (int)(((unsigned int)m_34 >> 5 & 0x7ffffff) - 1)) {
                v19 = 0;
                if (-v144 <= v157 && v157 <= 4.8e+02f) {
                    v223 = m_3c + v117 * 4;
                    if (!K(0) || K(0)) {
                        v236 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(((Unk *)v223)->Func_00623fd0(), 0);
                        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v236, *(unsigned int *)&v232, *(unsigned int *)&v227);
                        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v236, 0.0f, v157, 100, (const EBox2 *)&g_7915fc_c, 0, 0, 0, 0.0f, 0, 0, 0, 0);
                    }
                }
                v157 = v157 + v144;
                v157 = v8 + v83 + v157;
                v117 = v117 + 1;
            }
        }
        if (v102 == v113 - 1 && m_31) {
            if (v117 == ((unsigned int)m_34 >> 5 & 0x7ffffff) - 1) {
                v19 = 0;
                if (v28 == -1 && v157 >= 0.0f) {
                    v28 = v117;
                }
                v7 = m_3c + v117 * 4;
                if (-v144 <= v157 && v157 <= 4.8e+02f && (!K(0) || K(0))) {
                    v31 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(((Unk *)v7)->Func_00623fd0(), 0);
                    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v31, *(unsigned int *)&v25, *(unsigned int *)&v12);
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v31, 0.0f, v157, 100, (const EBox2 *)&g_7915fc_c, 0, 0, 0, 0.0f, 0, 0, 0, 0);
                }
            }
            if (v117 == ((unsigned int)m_34 >> 5 & 0x7ffffff) - 1 && v157 <= 5.0f) { m_48 = m_48 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f); v133 = m_48 / 4.5e+03f; if (v133 > 1.0f) {
                *(unsigned char *)(g_78bc20 + 0x20a) = 1;
                ((Unk *)&v140)->Func_00485280();
                ((Unk *)&v140)->Func_00408960(0, 0);
                ((Unk *)&v190)->Func_00485280();
                ((Unk *)&v190)->Func_00408960(0, 0);
                return;
            } }
        } else {
            if (v102 == v113 - 1 && v157 <= 0.0f) {
                Func_00623fe0();  // EIngameCreditsInterface::EndCredits()
                ((Unk *)&v140)->Func_00485280();
                ((Unk *)&v140)->Func_00408960(0, 0);
                ((Unk *)&v190)->Func_00485280();
                ((Unk *)&v190)->Func_00408960(0, 0);
                return;
            }
        }
        ((Unk *)&v140)->Func_00485280();
        ((Unk *)&v140)->Func_00408960(0, 0);
        ((Unk *)&v190)->Func_00485280();
        ((Unk *)&v190)->Func_00408960(0, 0);
    }
    if (((unsigned int)m_34 >> 5 & 0x7ffffff) > 0 && m_31) {
        if (v28 == -1) {
            v28 = ((unsigned int)m_34 >> 5 & 0x7ffffff) - 1;
        }
        v137 = v28 > 2 ? v28 - 2 : 0;
        if ((unsigned int)(v137 + 5) > ((unsigned int)m_34 >> 5 & 0x7ffffff)) {
            v137 = ((unsigned int)m_34 >> 5 & 0x7ffffff) - 5;
        }
        if ((unsigned int)v137 > ((unsigned int)m_34 >> 5 & 0x7ffffff)) {
            v137 = ((unsigned int)m_34 >> 5 & 0x7ffffff) - 1;
        }
        v181 = v137 + 5;
        if ((unsigned int)v181 > ((unsigned int)m_34 >> 5 & 0x7ffffff)) {
            v181 = (unsigned int)m_34 >> 5 & 0x7ffffff;
        }
        v185 = v137;
        for (; (unsigned int)v185 < v181; v185 = v185 + 1) {
            v189 = m_3c + v185 * 4;
            if (!K(0) && !K(0)) {
                ((Unk *)v189)->Func_00623fc0();  // EIngameCreditsInterface::AsyncTextureLoad::GetDataID()
            }
        }
        v212 = 0;
        for (; (unsigned int)v212 < v137; v212 = v212 + 1) {
        }
        v216 = v181;
        for (; (unsigned int)v216 < ((unsigned int)m_34 >> 5 & 0x7ffffff); v216 = v216 + 1) {
        }
    }
}

int Class_006261f0::Func_006261f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00626260()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}

int Class_006262c0::Func_006262c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00626330::Func_00626330(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_006263a0(int a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(4, 1, 0);
    v11 = m_8 + v5 * 4;
    v11 != 0 ? ((Unk *)v11)->Func_00623f30(a0) : 0;  // EIngameCreditsInterface::AsyncTextureLoad::AsyncTextureLoad(EIngameCreditsInterface::AsyncTextureLoad const&)
    return v5;
}

int Class_00407c90::Func_006263f0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 4;
            ((D_00623f60 *)v11)->~D_00623f60();
        }
    }
    return Func_00408960(4, 0);
}

int Class_00626470::Func_00626470(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_006264e0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 20 + m_8;
            ((D_006173c0 *)v11)->~D_006173c0();
        }
    }
    return Func_00408960(20, 0);
}

int Class_00626560::Func_00626560(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 << 4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)((v5 << 4) + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00626630::Func_00626630()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = (v5 << 4) + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 16) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_006266a0::Func_006266a0()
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
        v39 = (int)_aligned_malloc(v26 << 4, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c << 4);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)((v28 << 4) + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = (v5 << 4) + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 16) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EPulsingHalo *)v59)->Construct() : 0;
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

void Class_00626870::Func_00626870(int a0)
{
    int v5;

    v5 = Func_00626930(a0);
    if (v5 != 0) {
        Func_00626d20(v5);
    }
}

void Class_006268a0::Func_006268a0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = (v5 << 4) + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 16) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_00626870::Func_00626930(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = (v5 << 4) + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00626970::Func_00626970(int a0, int a1, int a2, int a3)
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

void Class_00626a40::Func_00626a40()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 52 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 52) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00626ab0::Func_00626ab0()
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
        v59 != 0 ? (*(int *)(v59 + 32) = 0, *(int *)(v59 + 44) = 0, *(float *)(v59 + 36) = 0.0f, *(float *)(v59 + 40) = 0.0f, *(int *)(v59 + 4) = 0, *(int *)(v59 + 48) = 0, v59) : 0;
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

void Class_00626cb0::Func_00626cb0(int a0)
{
    int v5;

    v5 = Func_00626ce0(a0);
    if (v5 != 0) {
        Func_00626db0(v5);
    }
}

int Class_00626cb0::Func_00626ce0(int a0)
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

void Class_00626870::Func_00626d20(int a0)
{
    int v5;

    *(int *)a0 = 0;
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 16;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_00626cb0::Func_00626db0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 52;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00626e40::Func_00626e40()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_0 = 0.0f;
    m_4 = 0.0f;
    v11 = (int)this + 8;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 20;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    m_2c = 0;
    m_20 = 0;
    m_1c = 1;
    m_28 = 0.0f;
    return (int)this;
}

// EUserItems::Render()
void EUserItems::Render()
{
}

void EUserItems::Func_00626ef0()
{
}

// EArrowHead::UnloadLevel()
int EArrowHead::UnloadLevel()
{
    m_50 = m_3c;
    return Func_00618340();  // EUserItems::UnloadLevel()
}

// EPSICards::UnloadLevel()
int EPSICards::UnloadLevel()
{
    m_50 = m_3c;
    return Func_00618340();  // EUserItems::UnloadLevel()
}
