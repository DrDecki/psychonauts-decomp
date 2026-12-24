// First pass, UIIngameMenu.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S88 { int m[22]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };
struct S320 { int m[80]; };
struct S496 { int m[124]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };
struct S520 { int m[130]; };

// globals, named after their address
extern S8 g_78d1a8_v2;
extern char g_718920_c;
extern char g_718948_c;
extern char g_7189f4_c;
extern char g_718b4c_c;
extern char g_718ce4_c;
extern char g_718efc_c;
extern char g_718f5c_c;
extern char g_7190d4_c;
extern char g_71915c_c;
extern char g_719ad4_c;
extern float g_78d1a8_f;
extern float g_78d1ac_f;
extern float g_78d1b0_f;
extern int g_78bc20;

struct D_0040bb00 {
    ~D_0040bb00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00637d50 {
    ~D_00637d50();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0063eab0 {
    ~D_0063eab0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00644900 {
    ~D_00644900();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00649e90 {
    ~D_00649e90();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0064a530 {
    ~D_0064a530();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0064a9c0 {
    ~D_0064a9c0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V0_iiiii {
    virtual int Call(int, int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V1_iiiiiif {
    virtual void v0();
    virtual int Call(int, int, int, int, int, float);
};
struct V2_i {
    virtual void v0();
    virtual void v1();
    virtual int Call();
};
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct V4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call();
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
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
struct V9_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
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
struct V12_i {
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
    virtual int Call();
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00426da0(const char *);
    int Func_0042b7d0(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004fbd30();
    int Func_005061a0(float);
    int Func_00507a50(int);
    int Func_005549f0(int);
    bool Func_0062af90();
    int Func_006349c0();
    int Func_00636db0();
    int Func_00637d50();
    int Func_00638a00();
    int Func_0063d180();
    void Func_0063eaa0();
    int Func_0063eaf0();
    int Func_0063ef20();
    int Func_0063efe0();
    int Func_0063f5a0(int);
    int Func_00644890(int);
    int Func_006448b0();
    int Func_00644900();
    int Func_006497a0();
    int Func_006497d0(int, int);
    int Func_00649830(int, int, int);
    int Func_006498a0(int, int);
    int Func_00649920(int, int);
    int Func_00649920(int, unsigned char);
    int Func_00649990(int);
    int Func_006499e0();
    int Func_00649a60(int, int);
    int Func_00649a60(int, unsigned char);
    int Func_00649ad0(int);
    int Func_00649b20();
    int Func_00649ba0(int, int);
    int Func_00649ba0(int, unsigned char);
    int Func_00649c10();
    int Func_00649c70(int, int);
    int Func_00649c70(int, unsigned char);
    int Func_00649ce0();
    int Func_00649d40(int, int);
    int Func_00649d40(int, unsigned char);
    int Func_00649db0(int);
    int Func_00649e10();
    int Func_00649e90();
    int Func_00649ee0(int);
    int Func_00649f70(int);
    int Func_0064a030(int, int);
    int Func_0064a0a0(int, int);
    int Func_0064a110(int);
    int Func_0064a220(int);
    int Func_0064a330(int, int);
    int Func_0064a330(int, unsigned char);
    int Func_0064a3d0(int, unsigned char);
    int Func_0064a460(const char *, int, int, int);
    int Func_0064a460(int, int, int, int);
    void Func_0064a530();
    int Func_0064a5e0();
    void Func_0064a7c0();
    int Func_0064a870(int);
    int Func_0064a8c0(int);
    int Func_0064a8f0(const char *, int, int, int);
    int Func_0064a8f0(int, int, int, int);
    void Func_0064a9c0();
    int Func_0064aa40();
    void Func_0064ac30();
    int Func_0064acc0(int);
    int Func_0064ad10(int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684bb0(int, int, int);
};

int Func_00405930(int);
int Func_0041c510(int);
void Func_00635ff0(int, int, int);
void Func_006367d0(int, int, int, int, int, int, int);
void Func_00636f20(int, int, int);
int Func_0064ad40(int, int, int);
int Func_0064ad80(int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00644890(int a0);
    int Func_006497a0();
    int Func_006497d0(int a0, int a1);
    int Func_00649830(int a0, int a1, int a2);
    int Func_006498a0(int a0, int a1);
    int Func_00649990(int a0);
    int Func_006499e0();
    int Func_00649ad0(int a0);
    int Func_00649b20();
    int Func_00649c10();
    int Func_00649ce0();
    int Func_00649db0(int a0);
    int Func_00649e10();
    int Func_0064a030(int a0, int a1);
    int Func_0064a110(int a0);
    int Func_0064a330(int a0, unsigned char a1);
    int Func_0064a3d0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00638a00 : public Unk {
public:
    int Func_00638a00();

    char pad0[0xa];
    unsigned char m_a;
    char padb[0xfe];
    unsigned char m_109;
    char pad10a[0x122];
    int m_22c;
};

class Class_0063efe0 : public Unk {
public:
    int Func_0063efe0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0063f5a0 : public Unk {
public:
    int Func_0063f5a0(int a0);

    S12 m_0;
    char padc[0x1c];
    float m_28;
    float m_2c;
};

class Class_006448b0 : public Unk {
public:
    int Func_006448b0();
};

class Class_00644900 : public Unk {
public:
    int Func_00644900();
};

class Class_00649920 : public Unk {
public:
    int Func_00649920(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00649a60 : public Unk {
public:
    int Func_00649a60(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00649ba0 : public Unk {
public:
    int Func_00649ba0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00649c70 : public Unk {
public:
    int Func_00649c70(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00649d40 : public Unk {
public:
    int Func_00649d40(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00649e90 : public Unk {
public:
    int Func_00649e90();
};

class Class_00649ee0 : public Unk {
public:
    int Func_00649ee0(int a0);

    int m_0;
};

class Class_0064a0a0 : public Unk {
public:
    int Func_0064a0a0(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0064a460 : public Unk {
public:
    int Func_0064a460(int a0, int a1, int a2, int a3);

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

class Class_0064a530 : public Unk {
public:
    void Func_0064a530();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0064a7c0 : public Unk {
public:
    void Func_0064a7c0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0064a870 : public Unk {
public:
    int Func_0064a870(int a0);
    int Func_0064a8c0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0064a8f0 : public Unk {
public:
    int Func_0064a8f0(int a0, int a1, int a2, int a3);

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

class Class_0064a9c0 : public Unk {
public:
    void Func_0064a9c0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0064ac30 : public Unk {
public:
    void Func_0064ac30();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0064acc0 : public Unk {
public:
    int Func_0064acc0(int a0);
    int Func_0064ad10(int a0);

    char pad0[0x18];
    int m_18;
};

class E2DLinesManager : public Unk {
public:
    int DrawCurve(EVec3 *, int, int, float, const EVec4 &, unsigned int, const int *, const float *);
    int DrawLine(int, int, int, int, float, int, int);
};

class ECamera : public Unk {
public:
    int ResetMapCamera();
    int SetMapCameraBounds(int, int, int, int, int, int, int, int);
    int SetMapCameraType(MAPCAMERATYPE);
};

class EFont : public Unk {
public:
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameSheet : public Unk {
public:
    int Destruct();
    int Construct();
    void Startup(EInGamePage *inGamePage);
    void Shutdown();
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionRow();
    void AddCustomMenu(const char *str, const char *str2);
    void ClearCustomMenu();
    unsigned char DisableSaveMenu();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    unsigned char m_20;
    char pad21[0xfd];
    unsigned char m_11e;
    unsigned char m_11f;
    unsigned char m_120;
    unsigned char m_121;
    char pad122[0x2];
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    int m_134;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EGoalSheet : public Unk {
public:
    int Construct();
    void Destruct();
    void Startup(EInGamePage *inGamePage);
    void Shutdown();
    int ItemSelected();
    void expandItemRecurse(EDataArray<EJournalGoal> *a0, int *a1, int a2);
    void GetAllGoals(int a0);
    int getNumLinesFromGoal(int a0);
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionRow();
    void JournalGoalCompleted(int a0);
    void JournalClearAllGoals();
    void clearGoalsRecurse(EDataArray<EJournalGoal> *a0, int *a1);
    int GetNumGoals();
    int JournalAddGoal(int a0, int a1, const char *str, GOAL_FLAGS a3);
    int clearGoalsRecurse(int, int);
    int expandItemRecurse(int, int, int);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    unsigned char m_14;
    char pad15[0xfd];
    unsigned char m_112;
    char pad113[0x1];
    int m_114;
    int m_118;
    int m_11c;
    char pad120[0x50];
    int m_170;
    int m_174;
    float m_178;
    float m_17c;
    int m_180;
    int m_184;
    int m_188;
    int m_18c;
    char pad190[0x8];
    int m_198;
};

class EInGameDebugPage : public Unk {
public:
    int DebugDecrementColumnSelection();
    int DebugIncrementColumnSelection();
};

class EInGamePage : public Unk {
public:
    bool Func_0062af90();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int ClearJournalData();
    void IncrementTabSelectionColumn();
    void DecrementTabSelectionColumn();
    void RenderMenu();
    void ResetAnimationVars();
    void SetForceJournal(bool a0);
    void OffscreenRender(const Input *input);
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    int ResetAllMenuSelection();
    int GetCollectedFigmentCount();
    int DrawGoalBracket(float a0, int a1, float a2, float a3, int a4);
    int DrawCheckmark(float a0, float a1, float a2, float a3, int a4);
    int DrawWaveyLine(float a0, float a1, float a2, float a3, int a4, int a5);
    void ShowScavengerHuntPage(bool a0);
    int ReInit();
    bool IsMapAvailable();
    void XButtonSelected();
    void ItemSelected();
    int GoBack();
    void DebugIncrementColumnSelection();
    void DebugDecrementColumnSelection();
    int ClearLastRumbleData();
    int InitHideJournal();
    int SetForceJournal(int);

    int m_0;
    char pad4[0xec];
    int m_f0;
    char padf4[0x6];
    unsigned char m_fa;
    char padfb[0x5];
    int m_100;
    int m_104;
    char pad108[0xc];
    int m_114;
    char pad118[0x20];
    int m_138;
    char pad13c[0xc];
    unsigned char m_148;
    char pad149[0xb];
    float m_154;
    int m_158;
    int m_15c;
    int m_160;
    int m_164;
    int m_168;
    int m_16c;
    char pad170[0x4];
    unsigned char m_174;
    char pad175[0x3];
    int m_178;
    char pad17c[0x4];
    int m_180;
    int m_184;
    int m_188;
    int m_18c;
    int m_190;
    unsigned char m_194;
    unsigned char m_195;
    unsigned char m_196;
    char pad197[0x1];
    float m_198;
    int m_19c;
    unsigned char m_1a0;
    char pad1a1[0x3];
    float m_1a4;
    float m_1a8;
    float m_1ac;
    float m_1b0;
    S8 m_1b4;
    char pad1bc[0x10];
    S8 m_1cc;
    char pad1d4[0x8];
    unsigned char m_1dc;
    char pad1dd[0x3];
    int m_1e0;
    char pad1e4[0x20];
    bool m_204;
};

class EJournalGoal : public Unk {
public:
    int Construct();
    void Destruct();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x28];
    unsigned char m_34;
    char pad35[0xc7];
    unsigned char m_fc;
    unsigned char m_fd;
    unsigned char m_fe;
};

class EJournalPropSheet : public Unk {
public:
    void RenderMenu();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    void Startup(EInGamePage *inGamePage);
    void Shutdown();
    void ItemSelected();
    void ReInit();
};

class EKidBrain : public Unk {
public:
    int Construct(const char *str, const char *str2);

    int m_0;
    int m_4;
    char pad8[0xfe];
    unsigned char m_106;
    char pad107[0xfe];
    unsigned char m_205;
};

class EKidBrainPage : public Unk {
public:
    int Construct();
    void Shutdown();
    int IncrementMenuSelectionRow();
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    int RenderMenu();
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xec];
    int m_f0;
    char padf4[0x4];
    unsigned char m_f8;
    char padf9[0x2];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0x9];
    unsigned char m_10d;
    char pad10e[0x6];
    int m_114;
    float m_118;
    float m_11c;
    char pad120[0x14];
    float m_134;
    unsigned char m_138;
    char pad139[0x3];
    float m_13c;
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int FindIndex(unsigned int);
};

class EMapRenderWindow : public Unk {
public:
    int Construct();
    void Func_0063eaa0();
    int Destruct();
    void Shutdown();
    int Init(ECamera *camera, int a1, const EVec2 &vec2, const EVec2 &vec2_2);
    void ReInit();
    int AddTextLabel(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8);
    int drawLabelBackets(int a0, int a1, int a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9, float a10);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    unsigned char m_10;
    char pad11[0x3];
    S8 m_14;
    char pad1c[0x8];
    S8 m_24;
    char pad2c[0x1c];
    float m_48;
    float m_4c;
    int m_50;
    char pad54[0x4];
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
};

class EMapSheet : public Unk {
public:
    void Destruct();
    int Construct();
    int Startup(EInGamePage *inGamePage);
    int ReInit();
    void Shutdown();
    void OffscreenRender(const Input *input);
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionRow();
    void ItemSelected();
    int OffscreenRender(int);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0xc];
    int m_1c;
};

class EMenuPage : public Unk {
public:
    void ResetMenuSelection();
    void DrawMenu();
    void Shutdown();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    void ReInit();
    int Activate();
    int Construct();
    int SetPageName(const char *);
    int SetParentName(const char *);
    int StartUp(EMenuPage *);

    char pad0[0xf0];
    int m_f0;
};

class EQuickPage : public Unk {
public:
    int Construct();
    void Activate();
    void ClearMenuItems();
    void StartUp(EMenuPage *menuPage);
    void Shutdown();
    void ReInit();
    void DisableInitFade();
    int InitQuickMenu();
    int DrawMenu();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void IncrementTabSelectionColumn();
    void DecrementTabSelectionColumn();
    void ItemSelected();
    int GoBack();
    void DebugIncrementColumnSelection();
    void DebugDecrementColumnSelection();
    void AddMenuItem(const char *str, const char *str2);

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0x3c];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    int m_140;
    char pad144[0x10];
    int m_154;
    int m_158;
    float m_15c;
};

class ERenderer : public Unk {
public:
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteTexture(int, int);
    int DeleteVertexBuffer(unsigned int);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int UnlockVertexBuffer(unsigned int);
};

class EScavengerHuntPage : public Unk {
public:
    int Construct();
    int Shutdown();
    int IncrementMenuSelectionRow();
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    int RenderMenu();
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xec];
    int m_f0;
    char padf4[0x4];
    unsigned char m_f8;
    char padf9[0x2];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0x9];
    unsigned char m_10d;
    char pad10e[0x6];
    int m_114;
    float m_118;
    float m_11c;
    char pad120[0x14];
    float m_134;
    unsigned char m_138;
    char pad139[0x3];
    float m_13c;
    char pad140[0x4];
    int m_144;
};

class EScrapBookPopup : public Unk {
public:
    int Construct();
    void Startup();
    void InitMenu(EScrapBookEnvelope *scrapBookEnvelope);
    bool HasVaults(const char *str);
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int GoBack();
    int InitMenu(int);

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0x4];
    unsigned char m_f8;
    char padf9[0xb];
    int m_104;
    char pad108[0xc];
    int m_114;
    char pad118[0x18];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    int m_140;
    int m_144;
    int m_148;
};

class EScrapBookSheet : public Unk {
public:
    int Destruct();
    int Construct();
    void Startup(EInGamePage *inGamePage);
    int GetScrapbookEnvelopeFromPrefix(const char *str);
    void RegisterEmoBagItem(const char *str, const char *str2, const char *str3);
    int getMovieCountFromPrefix(const char *str);
    void RegisterScrapbookItem(const char *str, const char *str2, const char *str3);
    void RegisterEnvelope(const char *str, const char *str2, const char *str3);
    int RemoveAllScrapbookItems();
    void Shutdown();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    void IncrementMenuSelectionRow();
    void ItemSelected();
    int RegisterEnvelope(const char *, const char *, int);
    int setupPrerenders();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x50];
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    char pad98[0x10];
    float m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    int m_dc;
};

class EScreenFade : public Unk {
public:
    int InitScreenFade(int, const char *, int, const char *, float, int, int);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    int GetGlobalScriptObject();
    unsigned char GetScriptTableBitfield(const EScriptObject *, const char *, unsigned int);
};

class EUIMenu : public Unk {
public:
    int ToggleInGameMenu();
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    int KillRumble();
    int LookupLocalizedString(const char *);
    int OverrideIngameLoading(int);
    int SetUIControlHandler(CONTROL_HANDLER_TYPE);
};

// EMenuPage::ResetMenuSelection()
void EMenuPage::ResetMenuSelection()
{
    m_f0 = 0;
}

bool EInGamePage::Func_0062af90()
{
    return m_15c == m_100 ? true : m_204;
}

// EInGamePage::IncrementMenuSelectionRow()
void EInGamePage::IncrementMenuSelectionRow()
{
    if (m_100 == (int)this) {
        switch (m_19c) {
        case 0:
            ((V1_i *)m_18c)->Call();
            break;
            break;
            break;
        case 3:
            ((V1_i *)m_184)->Call();
            break;
        case 4:
            ((V1_i *)m_188)->Call();
            break;
        case 5:
            ((V1_i *)m_190)->Call();
        }
        return;
    }
    ((V3_i *)m_100)->Call();
}

// EInGamePage::DecrementMenuSelectionRow()
void EInGamePage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this) {
        switch (m_19c) {
        case 0:
            ((V2_i *)m_18c)->Call();
            break;
            break;
            break;
        case 3:
            ((V2_i *)m_184)->Call();
            break;
        case 4:
            ((V2_i *)m_188)->Call();
            break;
        case 5:
            ((V2_i *)m_190)->Call();
        }
        return;
    }
    ((V4_i *)m_100)->Call();
}

// EInGamePage::ClearJournalData()
int EInGamePage::ClearJournalData()
{
    int v11;
    int v5;

    v11 = m_184;
    ((Unk *)v11)->Func_00636db0();  // EGoalSheet::JournalClearAllGoals()
    v5 = m_188;
    return ((EScrapBookSheet *)v5)->RemoveAllScrapbookItems();
}

// EInGamePage::IncrementTabSelectionColumn()
void EInGamePage::IncrementTabSelectionColumn()
{
    int v11;
    unsigned char v5;

    if (m_1dc) {
        return;
    }
    v5 = 1;
    if (*(unsigned char *)(g_78bc20 + 0x82b7)) {
        v5 = 1;
    }
    if (m_100 == (int)this) {
        if (!v5) {
            ((V3_i *)m_188)->Call();
            return;
        }
        v11 = m_19c;
        if (m_fa) {
            m_19c = (m_19c + 1) % m_1e0;
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_138, 0, 0);
        } else {
            if (m_19c < m_1e0 - 1) {
                m_19c = m_19c + 1;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_138, 0, 0);
            }
        }
        m_1a4 = 0.0f;
        m_1a0 = 1;
        if (m_19c != v11 && m_19c == 5) {
            ((ECamera *)*(int *)(g_78bc20 + 0x8fa0))->ResetMapCamera();
            ((V8_i *)m_190)->Call();
        }
        return;
    }
    ((V5_i *)m_100)->Call();
}

// EInGamePage::DecrementTabSelectionColumn()
void EInGamePage::DecrementTabSelectionColumn()
{
    int v11;
    unsigned char v5;

    if (m_1dc) {
        return;
    }
    v5 = 1;
    if (*(unsigned char *)(g_78bc20 + 0x82b6)) {
        v5 = 1;
    }
    if (m_100 == (int)this) {
        if (!v5) {
            ((V4_i *)m_188)->Call();
            return;
        }
        v11 = m_19c;
        if (m_fa) {
            m_19c = (m_19c + m_1e0 + -1) % m_1e0;
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_138, 0, 0);
        } else {
            if (m_19c > 0) {
                m_19c = m_19c - 1;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_138, 0, 0);
            }
        }
        m_1a4 = 0.0f;
        m_1a0 = 0;
        if (m_19c != v11 && m_19c == 5) {
            ((ECamera *)*(int *)(g_78bc20 + 0x8fa0))->ResetMapCamera();
            ((V8_i *)m_190)->Call();
        }
        return;
    }
    ((V6_i *)m_100)->Call();
}

// EInGamePage::RenderMenu()
void EInGamePage::RenderMenu()
{
    unsigned char v5;

    v5 = *(unsigned char *)(g_78bc20 + 192) && *(unsigned char *)(g_78bc20 + 193) ? 0 : 1;
    if (!v5 && m_15c == m_100) {
        return;
    }
    if (m_100 == m_15c) {
        ((V12_i *)m_100)->Call();
        return;
    }
    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    Func_004fbd30();
    if (((V7_i *)(int)Enum(*(int *)(g_78bc20 + 0x8238)))->Call() != 12 && !m_148) {
        ((V0_i *)this)->Call();
    } else {
        m_154 = 1.0f;
    }
    if (m_100 != (int)this) {
        ((V12_i *)m_100)->Call();
    }
    ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
}

// EInGamePage::ResetAnimationVars()
void EInGamePage::ResetAnimationVars()
{
    int v26;
    int v21;
    int v11;
    float v5;

    m_198 = 0.0f;
    m_1ac = 0.0f;
    m_1b0 = 0.0f;
    m_1b4 = g_78d1a8_v2;
    m_1cc = m_1b4;
    v11 = (int)this + 0x1d4;
    v5 = (*(float *)&m_1b4) - 5.0f;
    *(float *)v11 = v5;
    *(float *)(v11 + 4) = -5e+01f;
    v21 = (int)this + 0x1bc;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    v26 = (int)this + 0x1c4;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    m_195 = 0;
    m_194 = (m_194 ? 0 : 1);
    m_100 = (int)this;
    m_19c = 0;
    m_1a8 = 0.0f;
}

// EInGamePage::SetForceJournal(bool)
void EInGamePage::SetForceJournal(bool a0)
{
    m_196 = a0;
    if (m_196) {
        m_174 = 1;
        m_1dc = 0;
        m_100 = (int)this;
    }
}

// EInGamePage::OffscreenRender(Input const*)
void EInGamePage::OffscreenRender(const Input *input)
{
    if (m_19c == 5 && !Bool((int)(m_100 == m_15c))) {
        ((EMapSheet *)m_190)->OffscreenRender((int)input);
    }
}

// EInGamePage::IncrementMenuSelectionColumn()
void EInGamePage::IncrementMenuSelectionColumn()
{
    if (m_100 == (int)this) {
        if (m_19c == 4) {
            ((V3_i *)m_188)->Call();
        }
        return;
    }
    ((V7_i *)m_100)->Call();
}

// EInGamePage::DecrementMenuSelectionColumn()
void EInGamePage::DecrementMenuSelectionColumn()
{
    if (m_100 == (int)this) {
        if (m_19c == 4) {
            ((V4_i *)m_188)->Call();
        }
        return;
    }
    ((V8_i *)m_100)->Call();
}

// EInGamePage::ResetAllMenuSelection()
int EInGamePage::ResetAllMenuSelection()
{
    ((V15_i *)this)->Call();
    ((V15_i *)m_15c)->Call();
    ((V15_i *)m_160)->Call();
    ((V15_i *)m_164)->Call();
    return ((V15_i *)m_168)->Call();
}

// EInGamePage::GetCollectedFigmentCount()
int EInGamePage::GetCollectedFigmentCount()
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v70 = g_78bc20 + 0x9a34;
    v21 = ((EScriptVM *)v70)->FindScriptByName("FigmentHelper");
    v83 = g_78bc20 + 0x9a34;
    v11 = ((EScriptVM *)v83)->GetGlobalScriptObject();
    v5 = 0;
    v45 = 0;
    if (v21 != 0) {
        ((EScriptObject *)v21)->GetTableValue_005cb440("nFigments", (int)&v45);
    }
    v39 = g_78bc20 + 0x989a;
    v59 = 0;
    for (; v59 < v45; v59 = v59 + 1) {
        _snprintf((char *)(int)&v28, 255, "saved.%s.GIOCollectibles", v39, v59);
        v91 = g_78bc20 + 0x9a34;
        if (((EScriptVM *)v91)->GetScriptTableBitfield((const EScriptObject *)v11, (const char *)&v28, v59)) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

// EInGamePage::DrawGoalBracket(EVec2, EVec2, unsigned int)
int EInGamePage::DrawGoalBracket(float a0, int a1, float a2, float a3, int a4)
{
    int v93;
    int v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = 1.4e+02f;
    v28 = 4e+02f;
    v45 = m_154;
    v59 = 0.35f;
    v26 = 0.0f;
    v21 = 88.0f;
    v11 = 4e+01f;
    v5 = 255.0f;
    ((Unk *)&v26)->Func_005061a0(255.0f);
    v92 = *(int *)&a0;
    *(int *)&v91 = a1;
    v83 = *(int *)&a0;
    *(int *)&v70 = a1;
    v70 = a3;
    if (v91 < v39) {
        v91 = v39;
    }
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(v92, *(int *)&v91, v83, *(int *)&v70, (float)(v59 * v45), (int)&v26, a4);
    v92 = *(int *)&a0;
    *(int *)&v91 = a1;
    v91 = a3;
    v83 = *(int *)&a2;
    *(int *)&v70 = *(int *)&a3;
    if (a3 > v28) {
        a3 = v28;
        a2 = a0;
    }
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(v92, *(int *)&v91, v83, *(int *)&v70, (float)(v59 * v45), (int)&v26, a4);
}

// EInGamePage::DrawCheckmark(EVec2, EVec2, unsigned int)
int EInGamePage::DrawCheckmark(float a0, float a1, float a2, float a3, int a4)
{
    int v198;
    float v194;
    int v190;
    float v148;
    int v144;
    float v140;
    int v106;
    float v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    float v117;
    S8 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    int v28;
    S8 v26;
    S12 v21;
    S12 v11;
    S16 v5;

    v59 = m_154;
    v34 = 4;
    v24 = (int)&v39;
    while ((v34 = v34 - 1) >= 0) {
        *(float *)(v24 + 8) = 0.0f;
        *(float *)(v24 + 4) = 0.0f;
        *(float *)v24 = 0.0f;
        v24 = v24 + 12;
    }
    v83 = a2 / 3.0f;
    v45 = a3 / 2.0f;
    (*(float *)&v39) = a0 - 1.0f;
    *(float *)((char *)&v39 + 4) = a1 - 1.0f;
    *(float *)((char *)&v39 + 8) = 0.0f;
    v19 = a0;
    v8 = a1;
    v157 = 0.0f;
    *(S12 *)&v28 = *(S12 *)&v19;
    v38 = (int)&v21;
    *(float *)v38 = v83 + a0;
    *(float *)(v38 + 4) = v45 + a1;
    *(float *)(v38 + 8) = 0.0f;
    v43 = (int)&v11;
    *(float *)v43 = v83 + a0 + 1.0f;
    *(float *)(v43 + 4) = v45 + a1 + 1.0f;
    *(float *)(v43 + 8) = 0.0f;
    v70 = 0.35f;
    (*(float *)&v5) = 0.0f;
    *(float *)((char *)&v5 + 4) = 88.0f;
    *(float *)((char *)&v5 + 8) = 4e+01f;
    *(float *)((char *)&v5 + 12) = 255.0f;
    ((Unk *)&v5)->Func_005061a0(255.0f);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v39, 4, 20, (float)(v70 * v59), *(const EVec4 *)&v5, a4, 0, 0);
    v96 = 6;
    v85 = (int)&v153;
    while ((v96 = v96 - 1) >= 0) {
        *(float *)(v85 + 8) = 0.0f;
        *(float *)(v85 + 4) = 0.0f;
        *(float *)v85 = 0.0f;
        v85 = v85 + 12;
    }
    v83 = a2 - v83;
    v45 = a3 - v45;
    *(S12 *)&v153 = *(S12 *)&v11;
    *(S12 *)&v117 = *(S12 *)&v21;
    v106 = (int)&v94;
    v102 = v83 * 0.6f + v117;
    *(float *)v106 = v102;
    *(float *)(v106 + 4) = a1 - v45 * 0.4f;
    *(float *)(v106 + 8) = 0.0f;
    v144 = (int)&v93;
    v140 = v83 * 0.8f + v117;
    *(float *)v144 = v140;
    *(float *)(v144 + 4) = a1 - v45 * 0.8f + 1.0f;
    *(float *)(v144 + 8) = 0.0f;
    v190 = (int)&v92;
    v148 = v83 + v117;
    *(float *)v190 = v148;
    *(float *)(v190 + 4) = KD(a1) - v45 + 1.0f;
    *(float *)(v190 + 8) = 0.0f;
    v198 = (int)&v91;
    v194 = v83 + v117 + 1.0f;
    *(float *)v198 = v194;
    *(float *)(v198 + 4) = KD(a1) - v45 + 1.0f;
    *(float *)(v198 + 8) = 0.0f;
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v153, 6, 20, (float)(v70 * v59), *(const EVec4 *)&v5, a4, 0, 0);
}

// EInGamePage::DrawWaveyLine(EVec2, float, float, unsigned int, EVec4*)
int EInGamePage::DrawWaveyLine(float a0, float a1, float a2, float a3, int a4, int a5)
{
    int v24;
    int v19;
    int v8;
    int v157;
    float v153;
    float v117;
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
    float v28;
    float v26;
    float v21;
    float v11;
    S88 v5;

    v94 = 7;
    v8 = 7;
    v157 = (int)&v5;
    while ((v8 = v8 - 1) >= 0) {
        *(float *)(v157 + 8) = 0.0f;
        *(float *)(v157 + 4) = 0.0f;
        *(float *)v157 = 0.0f;
        v157 = v157 + 12;
    }
    v93 = -4.0f;
    v92 = 0.0f;
    v91 = 5.0f;
    v83 = 1.0f;
    v70 = -4.0f;
    v59 = 2.0f;
    v45 = 5.0f;
    v113 = 0;
    for (; v113 < 7; v113 = v113 + 1) {
        v117 = (float)v113 / 6.0f;
        v153 = ((float *)&v93)[v113];
        v19 = (int)&v5 + v113 * 12;
        *(float *)v19 = v117 * a2 + a0;
        *(float *)(v19 + 4) = v153 + a1;
        *(float *)(v19 + 8) = 0.0f;
    }
    v28 = 222.0f;
    v26 = 223.0f;
    v21 = 111.0f;
    v11 = 255.0f;
    ((Unk *)&v28)->Func_005061a0(255.0f);
    if (a5 == 0) {
        a5 = (int)&v28;
    }
    v39 = a3;
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v5, 7, 20, v39, *(const EVec4 *)a5, a4, 0, 0);
}

// EInGamePage::ShowScavengerHuntPage(bool)
void EInGamePage::ShowScavengerHuntPage(bool a0)
{
    int v21;
    int v11;
    int v5;

    if (a0) {
        v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        ((EInGamePage *)v5)->SetForceJournal(1);
        ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ToggleInGameMenu();
        v11 = m_158;
        (*(unsigned char *)&m_204) = 1;
        if (K(1)) {
            ((V14_i *)v11)->Call();
        }
        m_100 = v11;
        m_148 = 1;
        return;
    }
    v21 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v21 != 0)) {
        ((V13_i *)m_158)->Call();
    }
}

// EInGamePage::ReInit()
int EInGamePage::ReInit()
{
    return ((V8_i *)m_190)->Call();
}

// EInGamePage::IsMapAvailable()
bool EInGamePage::IsMapAvailable()
{
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = g_78bc20 + 0x989a;
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_178 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v26 = v11 * 12 + m_180;
        v28 = *(int *)(v26 + 8);
        (int)strncpy((char *)(int)&v21, (const char *)v28, 255);
        if ((int)strstr((const char *)v5, (const char *)(int)&v21)) {
            return true;
        }
    }
    return false;
}

// EInGamePage::XButtonSelected()
void EInGamePage::XButtonSelected()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_19c == 2) {
        v5 = 0;
        v21 = g_78bc20 + 0x9a34;
        v11 = ((EScriptVM *)v21)->GetGlobalScriptObject();
        ((EScriptObject *)v11)->GetTableValue_005cb440("saved.Global.bSeenASIN", (int)&v5);
        if (v5 == 1) {
            v26 = m_16c;
            (*(unsigned char *)&m_204) = 1;
            if (K(1)) {
                ((V14_i *)v26)->Call();
            }
            m_100 = v26;
        }
    }
}

// EInGamePage::ItemSelected()
void EInGamePage::ItemSelected()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_100 == (int)this) {
        if (m_114 != -1 && (unsigned char)Func_00405930(0x102)) {
            if (m_19c != m_114) {
                if (m_114 > m_19c) {
                    m_1a0 = 1;
                } else {
                    m_1a0 = 0;
                }
                m_19c = m_114;
                m_1a4 = 0.0f;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_138, 0, 0);
            }
        } else {
            switch (m_19c) {
            case 0:
                ((V7_i *)m_18c)->Call();
                break;
            case 1:
                if (m_f0 != -1 || !(unsigned char)Func_00405930(0x102)) {
                    v39 = g_78bc20 + 0x9a34;
                    v5 = ((EScriptVM *)v39)->FindScriptByName("FigmentHelper");
                    v11 = 0;
                    if (v5 != 0) {
                        ((EScriptObject *)v5)->GetTableValue_005cb440("nFigments", (int)&v11);
                    }
                    if (v11 > 0) {
                        v21 = ((GameApp *)g_78bc20)->GetControlHandlerType();
                        ((GameApp *)g_78bc20)->SetUIControlHandler((CONTROL_HANDLER_TYPE)19);
                    }
                }
                break;
            case 2:
                if (m_f0 == 0) {
                    v45 = g_78bc20 + 0x9a34;
                    v28 = ((EScriptVM *)v45)->GetGlobalScriptObject();
                    v26 = 0;
                    ((EScriptObject *)v28)->GetTableValue_005cb440("saved.CA.bFord2ScavengerProxPlayed", (int)&v26);
                    if (v26 == 1) {
                        m_148 = 0;
                        v59 = m_158;
                        (*(unsigned char *)&m_204) = 1;
                        if (K(1)) {
                            ((V14_i *)v59)->Call();
                        }
                        m_100 = v59;
                    }
                } else {
                    if (m_f0 == 1) {
                        Func_006349c0();  // EInGamePage::XButtonSelected()
                    }
                }
                break;
            case 3:
                ((V7_i *)m_184)->Call();
                break;
            case 4:
                ((V7_i *)m_188)->Call();
                break;
            case 5:
                ((V7_i *)m_190)->Call();
            }
        }
        return;
    }
    ((V9_i *)m_100)->Call();
}

// EInGamePage::GoBack()
int EInGamePage::GoBack()
{
    int v11;
    int v5;

    if (m_100 != (int)this) {
        v5 = m_15c;
        if (m_100 == v5) {
            *(float *)(g_78bc20 + 0x100) = *(float *)(g_78bc20 + 0x104);
            *(unsigned char *)(g_78bc20 + 0x10c) = 0;
        }
        if (!*(unsigned char *)(m_100 + 0x125)) {
            m_100 = ((V13_i *)m_100)->Call();
        }
        return m_100;
    }
    v11 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v11 != 0)) {
        ((V15_i *)this)->Call();
    }
    InitHideJournal();
    return m_104;
}

// EInGamePage::DebugIncrementColumnSelection()
void EInGamePage::DebugIncrementColumnSelection()
{
    if (m_100 == m_15c) {
        ((EInGameDebugPage *)m_15c)->DebugIncrementColumnSelection();
    }
}

// EInGamePage::DebugDecrementColumnSelection()
void EInGamePage::DebugDecrementColumnSelection()
{
    if (m_100 == m_15c) {
        ((EInGameDebugPage *)m_15c)->DebugDecrementColumnSelection();
    }
}

// EGoalSheet::EGoalSheet()
int EGoalSheet::Construct()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_718920_c;
    m_11c = 0;
    m_118 = 0;
    m_10 = 0;
    m_114 = 0;
    m_198 = 0;
    m_4 = 0;
    m_14 = 0;
    m_178 = 0.0f;
    m_180 = 0;
    m_17c = 0.0f;
    m_118 = 0;
    m_184 = 0;
    m_188 = 11;
    m_174 = 0;
    m_18c = 0;
    return (int)this;
}

// EJournalPropSheet::RenderMenu()
void EJournalPropSheet::RenderMenu()
{
}

// EJournalPropSheet::IncrementMenuSelectionRow()
void EJournalPropSheet::IncrementMenuSelectionRow()
{
}

// EJournalPropSheet::DecrementMenuSelectionRow()
void EJournalPropSheet::DecrementMenuSelectionRow()
{
}

// EJournalPropSheet::IncrementMenuSelectionColumn()
void EJournalPropSheet::IncrementMenuSelectionColumn()
{
}

// EJournalPropSheet::DecrementMenuSelectionColumn()
void EJournalPropSheet::DecrementMenuSelectionColumn()
{
}

// EJournalPropSheet::Startup(EInGamePage*)
void EJournalPropSheet::Startup(EInGamePage *inGamePage)
{
}

// EJournalPropSheet::Shutdown()
void EJournalPropSheet::Shutdown()
{
}

// EJournalPropSheet::ItemSelected()
void EJournalPropSheet::ItemSelected()
{
}

// EJournalPropSheet::ReInit()
void EJournalPropSheet::ReInit()
{
}

// EGoalSheet::~EGoalSheet()
void EGoalSheet::Destruct()
{
    m_0 = (int)&g_718920_c;
}

// EGoalSheet::Startup(EInGamePage*)
void EGoalSheet::Startup(EInGamePage *inGamePage)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_118 = v11 != 0 ? ((Unk *)v11)->Func_0064a460("Journal Required Goals", 20, 0, 15) : 0;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_198 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    Func_006ed06e((int)this + 0x120, 0, 80);  // msvcr90.dll!memset
    m_c = (int)inGamePage;
}

// EGoalSheet::Shutdown()
void EGoalSheet::Shutdown()
{
    Func_00636db0();  // EGoalSheet::JournalClearAllGoals()
    if (m_118 != 0) {
        delete (D_0064a530 *)m_118;
        m_118 = 0;
    }
}

// EGoalSheet::ItemSelected()
int EGoalSheet::ItemSelected()
{
    if (m_4 == 0) {
        return ((V1_i *)this)->Call();
    }
    if (m_4 == 1) {
        ((V2_i *)this)->Call();
    }
}

// EGoalSheet::expandItemRecurse(EDataArray<EJournalGoal>*, int*, int)
void EGoalSheet::expandItemRecurse(EDataArray<EJournalGoal> *a0, int *a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)((int)a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (m_170 > a2) {
            return;
        }
        if (v21 != 0) {
            if (m_170 == a2 && *(int *)(*(int *)(v21 + 4) + 16) > 0) {
                *(unsigned char *)(v21 + 252) = (*(unsigned char *)(v21 + 252) ? 0 : 1);
            }
            m_170 = m_170 + 1;
            if (*(int *)(v21 + 4) != 0 && *(int *)(*(int *)(v21 + 4) + 16) > 0 && *(unsigned char *)(v21 + 252) && m_170 <= a2) {
                expandItemRecurse(*(int *)(v21 + 4), v21 + 12, a2);
            }
        }
    }
}

void Func_00635ff0(int a0, int a1, int a2)
{
    int v21;
    int v11;
    int v5;

    if (a2 == 0) {
        return;
    }
    v5 = *(int *)(a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (v21 != 0) {
            ((EListBase *)a2)->AddTail_006a5300((void *)v21);
            if (*(int *)(v21 + 4) != 0 && *(int *)(*(int *)(v21 + 4) + 16) > 0) {
                Func_00635ff0(*(int *)(v21 + 4), v21 + 12, a2);
            }
        }
    }
}

// EGoalSheet::GetAllGoals(ETypedPtrList<false, EJournalGoal*>*)
void EGoalSheet::GetAllGoals(int a0)
{
    if (a0 == 0) {
        return;
    }
    Func_00635ff0(m_118, (int)this + 0x120, a0);
}

void Func_006367d0(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v11 = *(int *)(a2 + 12);
    v5 = 23.0f;
    v21 = a5 * 10;
    v26 = 0;
    for (; v26 < v11; v26 = v26 + 1) {
        v28 = ((Unk *)a2)->Func_0064a870(((int *)a3)[v26]);
        if (v28 != 0) {
            if (a0 == *(int *)a6) {
                *(float *)a4 = (float)v21 + *(float *)a4;
                *(int *)a1 = v28;
                *(int *)a6 = *(int *)a6 + 1;
                return;
            }
            *(int *)a6 = *(int *)a6 + 1;
            if (*(int *)(v28 + 4) != 0 && *(int *)(*(int *)(v28 + 4) + 16) > 0 && *(unsigned char *)(v28 + 252)) {
                a5 = a5 + 1;
                Func_006367d0(a0, a1, *(int *)(v28 + 4), v28 + 12, a4, a5, a6);
            }
        }
    }
}

// EGoalSheet::getNumLinesFromGoal(int)
int EGoalSheet::getNumLinesFromGoal(int a0)
{
    S56 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    float v92;
    S256 v91;
    int v83;
    int v70;
    int v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v11 = g_78d1a8_f + 118.0f;
    v93 = 0;
    v70 = 0;
    v59 = 0;
    Func_006367d0(a0, (int)&v70, m_118, (int)this + 0x120, (int)&v11, v93, (int)&v59);
    if (v70 == 0) {
        return 0;
    }
    if (!*(unsigned char *)(v70 + 252) && *(int *)(*(int *)(v70 + 4) + 16) > 0) {
        _snprintf((char *)(int)&v91, 255, "+ %s", v70 + 52);
    } else {
        _snprintf((char *)(int)&v91, 255, "- %s", v70 + 52);
    }
    *(char *)((char *)&v91 + 254) = 0;
    v113 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v28 = *(int *)(v113 + 8);
    v92 = (float)(unsigned int)((EFont *)v28)->TextLength((const char *)&v91) * g_78d1b0_f;
    v83 = strlen((const char *)(int)&v91);
    v21 = 0;
    v39 = (int)&v91;
    v26 = v39;
    v5 = 0.0f;
    v94 = 0;
    ((Unk *)&v45)->Func_00484550(0, 0);
    ((EFont *)v28)->WordWrap((const char *)v39, 3.7e+02f, *(EArray<EString> *)&v45, g_78d1b0_f);
    v94 = (unsigned int)(*(int *)&v45) >> 5 & 0x7ffffff;
    v117 = v94;
    ((Unk *)&v45)->Func_00485280();
    ((Unk *)&v45)->Func_00408960(0, 0);
    return v117;
}

// EGoalSheet::DecrementMenuSelectionRow()
void EGoalSheet::DecrementMenuSelectionRow()
{
    if (m_184 > 0) {
        m_184 = m_184 - 1;
        m_188 = m_184 + 11;
    }
}

// EGoalSheet::IncrementMenuSelectionRow()
void EGoalSheet::IncrementMenuSelectionRow()
{
    int v5;

    if (m_174 > 11) {
        v5 = m_174 - 11;
        if (m_184 < v5) {
            m_184 = m_184 + 1;
            m_188 = m_184 + 11;
        }
    }
}

// EGoalSheet::JournalGoalCompleted(char*)
void EGoalSheet::JournalGoalCompleted(int a0)
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S504 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    if (a0 != 0) {
        a0 = a0 + 2;
        (int)strncpy((char *)(int)&v28, (const char *)a0, 0x1f4);
        *(char *)((char *)&v28 + 499) = 0;
        v59 = (int)&v28;
        v70 = (int)strchr((const char *)v59, 46);
        v21 = atoi((const char *)v59);
        v11 = m_118;
        v45 = (int)this + 0x120;
        v39 = (int)this + 0x11c;
        v70 = v70 + 1;
        v59 = v70;
        if (v59 == 0) {
            m_14 = 0;
            return;
        }
        v70 = (int)strchr((const char *)v59, 46);
        if (v70 != 0) {
            *(unsigned char *)v70 = 0;
            v70 = v70 + 1;
        }
        while (v59 != 0) {
            v83 = atoi((const char *)v59);
            v5 = ((Unk *)v11)->Func_0064a870(((int *)v45)[v83]);
            if (v5 != 0) {
                v11 = *(int *)(v5 + 4);
                v45 = v5 + 12;
                v39 = v5 + 8;
            } else {
                m_14 = 0;
                return;
            }
            v59 = v70;
            if (v59 != 0) {
                v70 = (int)strchr((const char *)v59, 46);
                if (v70 != 0) {
                    *(unsigned char *)v70 = 0;
                    v70 = v70 + 1;
                }
            }
        }
    }
    if (v5 != 0) {
        *(unsigned char *)(v5 + 253) = 1;
    }
}

// EGoalSheet::JournalClearAllGoals()
void EGoalSheet::JournalClearAllGoals()
{
    if (m_118 != 0) {
        clearGoalsRecurse(m_118, (int)this + 0x120);
        ((Unk *)m_118)->Func_0064a7c0();
    }
    Func_006ed06e((int)this + 0x120, 0, 80);  // msvcr90.dll!memset
    m_11c = 0;
    m_10 = 0;
    m_114 = 0;
    m_4 = 0;
    m_184 = 0;
    m_188 = 11;
}

// EGoalSheet::clearGoalsRecurse(EDataArray<EJournalGoal>*, int*)
void EGoalSheet::clearGoalsRecurse(EDataArray<EJournalGoal> *a0, int *a1)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)((int)a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (v21 != 0) {
            clearGoalsRecurse(*(int *)(v21 + 4), v21 + 12);
            ((Unk *)*(int *)(v21 + 4))->Func_0064a7c0();
            delete (D_0064a530 *)*(int *)(v21 + 4);
            *(int *)(v21 + 4) = 0;
        }
    }
}

void Func_00636f20(int a0, int a1, int a2)
{
    int v21;
    int v11;
    int v5;

    *(int *)a2 = *(int *)a2 + *(int *)(a0 + 16);
    v5 = *(int *)(a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (v21 != 0 && *(int *)(v21 + 4) != 0 && *(int *)(*(int *)(v21 + 4) + 16) > 0) {
            Func_00636f20(*(int *)(v21 + 4), v21 + 12, a2);
        }
    }
}

// EGoalSheet::GetNumGoals()
int EGoalSheet::GetNumGoals()
{
    int v5;

    v5 = 0;
    Func_00636f20(m_118, (int)this + 0x120, (int)&v5);
    return v5;
}

// EGoalSheet::JournalAddGoal(char*, char const*, char const*, GOAL_FLAGS)
int EGoalSheet::JournalAddGoal(int a0, int a1, const char *str, GOAL_FLAGS a3)
{
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S504 v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = m_118;
    v28 = (int)this + 0x120;
    v26 = (int)this + 0x11c;
    a1 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a1);
    if (a0 != 0) {
        a0 = a0 + 2;
        (int)strncpy((char *)(int)&v45, (const char *)a0, 0x1f4);
        *(char *)((char *)&v45 + 499) = 0;
        v59 = (int)&v45;
        v70 = (int)strchr((const char *)v59, 46);
        if (v70 != 0) {
            *(unsigned char *)v70 = 0;
            v70 = v70 + 1;
        }
        v39 = atoi((const char *)v59);
        v5 = m_118;
        v28 = (int)this + 0x120;
        v26 = (int)this + 0x11c;
        v59 = v70;
        if (v59 != 0) {
            v70 = (int)strchr((const char *)v59, 46);
        } else {
            v70 = 0;
        }
        if (v70 != 0) {
            *(unsigned char *)v70 = 0;
            v70 = v70 + 1;
        }
        while (v59 != 0) {
            v91 = atoi((const char *)v59);
            v83 = ((Unk *)v5)->Func_0064a870(((int *)v28)[v91]);
            if (v83 != 0) {
                v5 = *(int *)(v83 + 4);
                v28 = v83 + 12;
                v26 = v83 + 8;
            } else {
                m_14 = 0;
                return 0;
            }
            v59 = v70;
            if (v59 != 0) {
                v70 = (int)strchr((const char *)v59, 46);
                if (v70 != 0) {
                    *(unsigned char *)v70 = 0;
                    v70 = v70 + 1;
                }
            }
        }
    }
    v11 = 0;
    v92 = 0;
    for (; v92 < *(int *)(v5 + 12); v92 = v92 + 1) {
        v93 = ((Unk *)v5)->Func_0064a870(((int *)v28)[v92]);
        if (v93 != 0) {
            if (strcmp((const char *)(v93 + 52), (const char *)(a1)) == 0) {
                v11 = v93;
                if (a0 != 0) {
                    a0 = a0 - 2;
                    _snprintf((char *)((int)this + 20), 255, "%s.%i", a0, v92);
                    m_112 = 0;
                } else {
                    v94 = (int)!((int)a3 & 2);
                    _snprintf((char *)((int)this + 20), 255, "U:%i.%i", v94, v92);
                    m_112 = 0;
                }
                break;
            }
        }
    }
    if (v11 == 0) {
        v113 = ((Unk *)v5)->Func_0064a5e0();
        if (v113 == 0) {
            m_14 = 0;
            return 0;
        }
        v11 = ((Unk *)v5)->Func_0064a8c0(v113);
        (int)strncpy((char *)(v11 + 52), (const char *)a1, 200);
        *(unsigned char *)(v11 + 251) = 0;
        ((int *)v28)[*(int *)v26] = v113;
        if (a0 != 0) {
            a0 = a0 - 2;
            _snprintf((char *)((int)this + 20), 255, "%s.%i", a0, *(int *)v26);
            m_112 = 0;
        } else {
            v117 = (int)!((int)a3 & 2);
            _snprintf((char *)((int)this + 20), 255, "U:%i.%i", v117, *(int *)v26);
            m_112 = 0;
        }
        (int)strncpy((char *)(v11 + 254), (const char *)((int)this + 20), 150);
        *(unsigned char *)(v11 + 0x193) = 0;
        *(int *)v26 = *(int *)v26 + 1;
        if (*(int *)v26 == 20) {
            *(int *)v26 = 0;
        }
        *(unsigned char *)(v11 + 253) = 0;
    }
    v21 = (int)a3 & 1 ? true : false;
    return (int)this + 20;
}

// EJournalGoal::EJournalGoal()
int EJournalGoal::Construct()
{
    int v5;

    m_34 = 0;
    m_fe = 0;
    m_fd = 0;
    memset(&*(S40 *)((int)this + 12), 0, 40);
    v5 = (int)_aligned_malloc(48, 16);
    m_4 = v5 != 0 ? ((Unk *)v5)->Func_0064a460("Journal Sub Goals", 10, 0, 15) : 0;
    m_8 = 0;
    m_fc = 1;
    return (int)this;
}

// EJournalGoal::~EJournalGoal()
void EJournalGoal::Destruct()
{
    if (m_4 != 0) {
        ((Unk *)m_4)->Func_0064a7c0();
        delete (D_0064a530 *)m_4;
        m_4 = 0;
    }
}

// EScrapBookSheet::~EScrapBookSheet()
int EScrapBookSheet::Destruct()
{
    S52 v21;
    int v11;
    S52 v5;

    m_0 = (int)&g_7189f4_c;
    v11 = (int)this + 32;
    ((Unk *)v11)->Func_00649e10();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 20))->Func_00649ce0();
}

// EScrapBookSheet::EScrapBookSheet()
int EScrapBookSheet::Construct()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_7189f4_c;
    m_10 = -1;
    ((Unk *)((int)this + 20))->Func_00649c70(15, 0);
    ((Unk *)((int)this + 32))->Func_00649d40(15, 0);
    m_7c = 0;
    m_94 = 0;
    m_a8 = 0.0f;
    return (int)this;
}

// EScrapBookSheet::Startup(EInGamePage*)
void EScrapBookSheet::Startup(EInGamePage *inGamePage)
{
    int v11;
    int v5;

    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUi\\Journal\\ViewReel_Icon1.dds", 1, 0);
    m_80 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUi\\Journal\\ViewReel_Icon2.dds", 1, 0);
    m_84 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    m_4 = 0;
    m_8 = 0;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\icons\\UI_Icons\\UI_buttonA.tga", 1, 0);
    m_88 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_8c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Projector_Icon.tga", 1, 0);
    m_90 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    setupPrerenders();
    v11 = (int)this + 160;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    m_c = (int)inGamePage;
}

// EScrapBookSheet::GetScrapbookEnvelopeFromPrefix(char const*)
int EScrapBookSheet::GetScrapbookEnvelopeFromPrefix(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = v5 * 0x230 + m_28;
        if (!_stricmp((const char *)v21, (const char *)str)) {
            return v5 * 0x230 + m_28;
        }
    }
    RegisterEnvelope("Temp", "raz", (int)str);
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v26 = v11 * 0x230 + m_28;
        if (!_stricmp((const char *)v26, (const char *)str)) {
            return v11 * 0x230 + m_28;
        }
    }
    return 0;
}

// EScrapBookSheet::RegisterEmoBagItem(char const*, char const*, char const*)
void EScrapBookSheet::RegisterEmoBagItem(const char *str, const char *str2, const char *str3)
{
    int v96;
    S32 v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    S8 v157;
    S60 v153;
    S60 v117;
    S60 v113;
    S60 v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S60 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    float v21;
    int v11;
    int v5;

    v5 = GetScrapbookEnvelopeFromPrefix(str3);
    if (v5 != 0) {
        v92 = 0;
        v34 = 0;
        v21 = 0.0f;
        (int)strncpy((char *)(int)&v34, (const char *)str, 255);
        v93 = 0;
        (int)strncpy((char *)(int)&v92, (const char *)str2, 255);
        v39 = 0;
        v96 = v5 + 0x214;
        v43 = ((Unk *)v96)->Func_00408bc0(0x208, 1, 0);
        (v80 = v43 * 0x208 + *(int *)(v96 + 8)) ? (memcpy((void *)v80, (void *)&v38, 520), v80) : 0;
    }
}

// EScrapBookSheet::getMovieCountFromPrefix(char const*)
int EScrapBookSheet::getMovieCountFromPrefix(const char *str)
{
    if ((int)strstr((const char *)str, "CA")) {
        return m_ac;
    }
    if ((int)strstr((const char *)str, "BB")) {
        return m_b0;
    }
    if ((int)strstr((const char *)str, "NI")) {
        return m_b4;
    }
    if ((int)strstr((const char *)str, "SA")) {
        return m_b8;
    }
    if ((int)strstr((const char *)str, "LL")) {
        return m_bc;
    }
    if ((int)strstr((const char *)str, "LO")) {
        return m_c0;
    }
    if ((int)strstr((const char *)str, "MM")) {
        return m_c4;
    }
    if ((int)strstr((const char *)str, "TH")) {
        return m_c8;
    }
    if ((int)strstr((const char *)str, "WW")) {
        return m_cc;
    }
    if ((int)strstr((const char *)str, "AS")) {
        return m_d4;
    }
    if ((int)strstr((const char *)str, "MC")) {
        return m_d8;
    }
    if ((int)strstr((const char *)str, "MI")) {
        return m_dc;
    }
    if ((int)strstr((const char *)str, "BV")) {
        return m_d0;
    }
    return 0;
}

// EScrapBookSheet::RegisterScrapbookItem(char const*, char const*, char const*)
void EScrapBookSheet::RegisterScrapbookItem(const char *str, const char *str2, const char *str3)
{
    int v96;
    S32 v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    S8 v157;
    S60 v153;
    S60 v117;
    S60 v113;
    S60 v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S60 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    float v21;
    int v11;
    int v5;

    if (str == 0 || str2 == 0) {
        return;
    }
    v5 = GetScrapbookEnvelopeFromPrefix(str3);
    if (v5 != 0) {
        v92 = 0;
        v34 = 0;
        v21 = 0.0f;
        (int)strncpy((char *)(int)&v34, (const char *)str, 255);
        v93 = 0;
        (int)strncpy((char *)(int)&v92, (const char *)str2, 255);
        v39 = 0;
        v96 = v5 + 0x208;
        v43 = ((Unk *)v96)->Func_00408bc0(0x208, 1, 0);
        (v80 = v43 * 0x208 + *(int *)(v96 + 8)) ? (memcpy((void *)v80, (void *)&v38, 520), v80) : 0;
    }
}

// EScrapBookSheet::RegisterEnvelope(char const*, char const*, char const*)
void EScrapBookSheet::RegisterEnvelope(const char *str, const char *str2, const char *str3)
{
    S48 v96;
    S60 v85;
    int v80;
    S8 v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    S12 v19;
    S60 v8;
    S60 v157;
    S60 v153;
    S60 v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S60 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)str;
    if (*(char *)str == 47) {
        v5 = ((GameApp *)g_78bc20)->LookupLocalizedString(str);
    }
    v80 = 0;
    for (; (unsigned int)v80 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v80 = v80 + 1) {
        if (strcmp((const char *)(v80 * 0x230 + m_28), (const char *)((int)str3)) == 0) {
            (int)strncpy((char *)AtN<560>(m_28 + 10, v80), (const char *)v5, 255);
            *(unsigned char *)(m_28 + v80 * 0x230 + 0x108) = 0;
            (int)strncpy((char *)AtN<560>(m_28 + 0x109, v80), (const char *)str2, 255);
            *(unsigned char *)(m_28 + v80 * 0x230 + 0x207) = 0;
            return;
        }
    }
    ((Unk *)&v43)->Func_00638a00();
    (int)strncpy((char *)(int)&v34, (const char *)v5, 255);
    v113 = 0;
    (int)strncpy((char *)(int)&v94, (const char *)str2, 255);
    v113 = 0;
    (int)strncpy((char *)(int)&v43, (const char *)str3, 10);
    v38 = 0;
    v21 = getMovieCountFromPrefix(str3);
    ((Unk *)((int)this + 32))->Func_00649db0((int)&v43);
    ((Unk *)&v26)->Func_00649ce0();
    ((Unk *)&v28)->Func_00649c10();
    ((Unk *)&v39)->Func_00649c10();
}

int Class_00638a00::Func_00638a00()
{
    ((Unk *)((int)this + 0x208))->Func_00649ba0(15, 0);
    ((Unk *)((int)this + 0x214))->Func_00649ba0(15, 0);
    ((Unk *)((int)this + 0x220))->Func_00649c70(15, 0);
    m_a = 0;
    m_109 = 0;
    m_22c = 0;
    return (int)this;
}

// EScrapBookSheet::RemoveAllScrapbookItems()
int EScrapBookSheet::RemoveAllScrapbookItems()
{
    S36 v83;
    int v70;
    S24 v59;
    int v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_8 = 0;
    m_4 = 0;
    m_94 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = m_28 + v5 * 0x230 + 0x220;
        if (K(1)) {
            v11 = 0;
            for (; (unsigned int)v11 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            }
        }
        ((Unk *)v21)->Func_00408960(0x201, 0);
        v39 = m_28 + v5 * 0x230 + 0x208;
        if (K(1)) {
            v26 = 0;
            for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
            }
        }
        ((Unk *)v39)->Func_00408960(0x208, 0);
        v70 = m_28 + v5 * 0x230 + 0x214;
        if (K(1)) {
            v45 = 0;
            for (; (unsigned int)v45 < ((unsigned int)*(int *)v70 >> 5 & 0x7ffffff); v45 = v45 + 1) {
            }
        }
        ((Unk *)v70)->Func_00408960(0x208, 0);
    }
    return ((Unk *)((int)this + 32))->Func_00649e10();
}

// EScrapBookSheet::Shutdown()
void EScrapBookSheet::Shutdown()
{
}

// EScrapBookSheet::IncrementMenuSelectionColumn()
void EScrapBookSheet::IncrementMenuSelectionColumn()
{
}

// EScrapBookSheet::DecrementMenuSelectionColumn()
void EScrapBookSheet::DecrementMenuSelectionColumn()
{
}

// EScrapBookSheet::IncrementMenuSelectionRow()
void EScrapBookSheet::IncrementMenuSelectionRow()
{
    m_a8 = 3e+02f;
    if (m_8 == 0) {
        return;
    }
    if (m_4 == m_8 - 1) {
        return;
    }
    m_4 = m_4 + 1;
    if (m_4 >= m_94 + 5) {
        m_94 = m_94 + 1;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScrapBookSheet::ItemSelected()
void EScrapBookSheet::ItemSelected()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_10 != -1) {
        if (m_10 == 0) {
            ((V2_i *)this)->Call();
        }
        if (m_10 == 1) {
            ((V1_i *)this)->Call();
        }
        return;
    }
    if (((unsigned int)m_20 >> 5 & 0x7ffffff) < 1) {
        return;
    }
    v5 = m_4 * 0x230 + m_28;
    v11 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EScrapBookPopup *)*(int *)(v11 + 0x170))->InitMenu(v5);
    v21 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v26 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v28 = *(int *)(v21 + 0x170);
    *(unsigned char *)(v26 + 0x204) = 1;
    if (K(1)) {
        ((V14_i *)v28)->Call();
    }
    *(int *)(v26 + 0x100) = v28;
}

// EScrapBookPopup::EScrapBookPopup()
int EScrapBookPopup::Construct()
{
    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_718b4c_c;
    m_130 = 0;
    m_134 = 0;
    m_f8 = 1;
    m_140 = 0;
    m_104 = 0;
    return (int)this;
}

// EMenuPage::DrawMenu()
void EMenuPage::DrawMenu()
{
}

// EMenuPage::Shutdown()
void EMenuPage::Shutdown()
{
}

// EMenuPage::IncrementMenuSelectionColumn()
void EMenuPage::IncrementMenuSelectionColumn()
{
}

// EMenuPage::DecrementMenuSelectionColumn()
void EMenuPage::DecrementMenuSelectionColumn()
{
}

// EMenuPage::ReInit()
void EMenuPage::ReInit()
{
}

// EScrapBookPopup::Startup()
void EScrapBookPopup::Startup()
{
    int v5;

    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\tutorialbox.tga", 1, 0);
    m_134 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\Objects\\Vault_reel_front.tga", 1, 0);
    m_138 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\Objects\\Vault_reel_front_2.tga", 1, 0);
    m_13c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Projector_IconBIG.tga", 1, 0);
    m_148 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
}

// EScrapBookPopup::InitMenu(EScrapBookEnvelope*)
void EScrapBookPopup::InitMenu(EScrapBookEnvelope *scrapBookEnvelope)
{
    m_130 = (int)scrapBookEnvelope;
    m_140 = 0;
    m_144 = 0;
    m_114 = -1;
}

// EScrapBookPopup::HasVaults(char const*)
bool EScrapBookPopup::HasVaults(const char *str)
{
    if (!_stricmp((const char *)str, "CA")) {
        return false;
    }
    if (!_stricmp((const char *)str, "AS")) {
        return false;
    }
    if (!_stricmp((const char *)str, "LL")) {
        return false;
    }
    return true;
}

// EScrapBookPopup::IncrementTabSelectionColumn()
int EScrapBookPopup::IncrementTabSelectionColumn()
{
    m_f0 = m_f0 + 1;
    if (m_f0 >= m_e4) {
        m_f0 = 0;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScrapBookPopup::DecrementTabSelectionColumn()
int EScrapBookPopup::DecrementTabSelectionColumn()
{
    m_f0 = m_f0 - 1;
    if (m_f0 < 0) {
        m_f0 = m_e4 - 1;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScrapBookPopup::IncrementMenuSelectionRow()
void EScrapBookPopup::IncrementMenuSelectionRow()
{
    int v5;

    v5 = m_f0 + 5;
    if (v5 >= m_e4) {
        if ((v5 = m_f0 - 5) < 0) {
            return;
        }
    }
    m_f0 = v5;
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScrapBookPopup::DecrementMenuSelectionRow()
void EScrapBookPopup::DecrementMenuSelectionRow()
{
    int v5;

    if ((v5 = m_f0 - 5) < 0) {
        v5 = m_f0 + 5;
        if (v5 >= m_e4) {
            return;
        }
    }
    m_f0 = v5;
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScrapBookPopup::GoBack()
int EScrapBookPopup::GoBack()
{
    int v5;

    m_f0 = 0;
    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    return v5;
}

// EGameSheet::~EGameSheet()
int EGameSheet::Destruct()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_718ce4_c;
    v11 = (int)this + 16;
    ((Unk *)v11)->Func_00485280();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

// EGameSheet::EGameSheet()
int EGameSheet::Construct()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_718ce4_c;
    ((Unk *)((int)this + 16))->Func_00484550(0, 0);
    m_4 = 0;
    m_11f = 0;
    m_20 = 0;
    m_124 = 0;
    m_120 = 0;
    m_134 = 0;
    m_121 = 0;
    return (int)this;
}

// EGameSheet::Startup(EInGamePage*)
void EGameSheet::Startup(EInGamePage *inGamePage)
{
    S36 v21;
    S60 v11;
    int v5;

    ((Unk *)((int)this + 16))->Func_00426da0("/GLZJ002TO/");
    ((Unk *)((int)this + 16))->Func_00426da0("/GLZD363TO/");
    if (!*(unsigned char *)(g_78bc20 + 0x9579)) {
        ((Unk *)((int)this + 16))->Func_00426da0("/GLZD364TO/");
        ((Unk *)((int)this + 16))->Func_00426da0("/GLZD292TO/");
    }
    ((Unk *)((int)this + 16))->Func_00426da0("/GLZD293TO/");
    ((Unk *)((int)this + 16))->Func_00426da0("/GLZD582TO/");
    m_134 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_8 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_c = (int)inGamePage;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/PsiPowers/basic_braining_patch.tga", 1, 0);
    m_128 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/PsiPowers/Orsman.tga", 1, 0);
    m_12c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/InventoryItems/Magnet_Patch_alpha.tga", 1, 0);
    m_130 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
}

// EGameSheet::Shutdown()
void EGameSheet::Shutdown()
{
}

// EGameSheet::DecrementMenuSelectionRow()
void EGameSheet::DecrementMenuSelectionRow()
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = 4;
    v11 = 2;
    v5 = 5;
    v11 = 3;
    v21 = DisableSaveMenu();
    if (m_4 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_4 = m_4 - 1;
        if (v21 && m_4 == v11) {
            m_4 = v11 - 1;
            if (m_4 < 0) {
                m_4 = 0;
            }
        }
        if (m_11f && m_4 == v5) {
            m_4 = m_4 - 1;
        }
    }
}

// EGameSheet::IncrementMenuSelectionRow()
void EGameSheet::IncrementMenuSelectionRow()
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = 4;
    v11 = 2;
    v5 = 5;
    v11 = 3;
    v21 = DisableSaveMenu();
    if (m_4 < m_8 - 1) {
        m_4 = m_4 + 1;
        if (v21 && m_4 == v11) {
            m_4 = v11 + 1;
            if (m_4 >= m_8) {
                m_4 = m_8 - 1;
            }
        }
        if (m_11f && m_4 == v5) {
            m_4 = m_4 + 1;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EGameSheet::AddCustomMenu(char const*, char const*)
void EGameSheet::AddCustomMenu(const char *str, const char *str2)
{
    S28 v5;

    Func_0063d180();  // EGameSheet::ClearCustomMenu()
    ((Unk *)((int)this + 16))->Func_006497d0(0, (int)str);
    (int)strncpy((char *)((int)this + 32), (const char *)str2, 255);
    m_11e = 0;
    m_11f = 1;
    m_8 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_4 = 0;
}

// EGameSheet::ClearCustomMenu()
void EGameSheet::ClearCustomMenu()
{
    S36 v5;

    if (m_11f) {
        ((Unk *)((int)this + 16))->Func_006498a0(0, 1);
    }
    m_20 = 0;
    m_11f = 0;
    m_8 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_4 = 0;
}

// EInGamePage::ClearLastRumbleData()
int EInGamePage::ClearLastRumbleData()
{
    int v21;
    int v11;
    int v5;

    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 24) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 28) = 0.0f;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        v11 = *(int *)(g_78bc20 + 0x8c64) + v5 * 8 + 32;
        *(float *)v11 = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        v21 = *(int *)(g_78bc20 + 0x8c64) + v5 * 8 + 64;
        *(float *)v21 = 0.0f;
        *(float *)(v21 + 4) = 0.0f;
    }
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 96) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 100) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 104) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 108) = 0.0f;
    return ((GameApp *)g_78bc20)->KillRumble();
}

// EMapSheet::~EMapSheet()
void EMapSheet::Destruct()
{
    m_0 = (int)&g_718efc_c;
    delete (D_0063eab0 *)m_1c;
    m_1c = 0;
}

// EMapSheet::EMapSheet()
int EMapSheet::Construct()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_718efc_c;
    m_1c = 0;
    return (int)this;
}

// EMapSheet::Startup(EInGamePage*)
int EMapSheet::Startup(EInGamePage *inGamePage)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    m_c = (int)inGamePage;
    v5 = (int)_aligned_malloc(120, 16);
    m_1c = v5 != 0 ? ((EMapRenderWindow *)v5)->Construct() : 0;
    v45 = g_78d1a8_f + 2e+02f;
    v39 = g_78d1ac_f + 2e+02f;
    v21 = v45;
    v11 = v39;
    v28 = 256.0f;
    v26 = 256.0f;
    return ((V0_iiiii *)m_1c)->Call(*(int *)(g_78bc20 + 0x8fa0), *(int *)(g_78bc20 + 0x8c64) + 112, (int)&v28, (int)&v21);
}

// EMapSheet::ReInit()
int EMapSheet::ReInit()
{
    ((Unk *)m_1c)->Func_0063ef20();  // EMapRenderWindow::ReInit()
    return ((ECamera *)*(int *)(g_78bc20 + 0x8fa0))->SetMapCameraType((MAPCAMERATYPE)2);
}

// EMapSheet::Shutdown()
void EMapSheet::Shutdown()
{
    ((Unk *)m_1c)->Func_0063eaf0();  // EMapRenderWindow::Shutdown()
}

// EMapSheet::OffscreenRender(Input const*)
void EMapSheet::OffscreenRender(const Input *input)
{
    int v11;
    unsigned char v5;

    v11 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v5 = ((EInGamePage *)v11)->IsMapAvailable();
    if (!v5) {
        return;
    }
    ((V1_iiiiiif *)m_1c)->Call((int)input, 1, 0, 0, 0, 0.0f);
}

// EMapSheet::DecrementMenuSelectionRow()
void EMapSheet::DecrementMenuSelectionRow()
{
}

// EMapSheet::IncrementMenuSelectionRow()
void EMapSheet::IncrementMenuSelectionRow()
{
}

// EMapSheet::ItemSelected()
void EMapSheet::ItemSelected()
{
}

// EMapRenderWindow::EMapRenderWindow()
int EMapRenderWindow::Construct()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_718f5c_c;
    v5 = (int)this + 44;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 56;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    ((Unk *)((int)this + 108))->Func_00649a60(0, 0);
    v21 = (int)this + 36;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    v26 = (int)this + 44;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    m_48 = 0.0f;
    v28 = (int)this + 20;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    m_58 = 0;
    m_5c = 0;
    m_10 = 0;
    m_c = 0;
    v39 = (int)this + 28;
    *(float *)v39 = 1.0f;
    *(float *)(v39 + 4) = 1.0f;
    m_68 = 0;
    m_4c = 0.0f;
    m_4 = 0;
    m_60 = 0;
    m_50 = 0;
    return (int)this;
}

void EMapRenderWindow::Func_0063eaa0()
{
}

// EMapRenderWindow::~EMapRenderWindow()
int EMapRenderWindow::Destruct()
{
    int v11;
    S60 v5;

    m_0 = (int)&g_718f5c_c;
    v11 = (int)this + 108;
    ((Unk *)v11)->Func_00649b20();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

// EMapRenderWindow::Shutdown()
void EMapRenderWindow::Shutdown()
{
    S36 v5;

    if (m_58 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_58, 1);
        m_58 = 0;
    }
    if (m_5c != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_5c, 1);
        m_5c = 0;
    }
    m_10 = 0;
    m_4 = 0;
    ((Unk *)((int)this + 108))->Func_00649b20();
    if (m_68 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_68);
        m_68 = 0;
    }
    m_50 = 0;
}

// EMapRenderWindow::Init(ECamera*, EArray<EMesh*>*, EVec2 const&, EVec2 const&)
int EMapRenderWindow::Init(ECamera *camera, int a1, const EVec2 &vec2, const EVec2 &vec2_2)
{
    S12 v43;
    S60 v38;
    int v34;
    int v24;
    S60 v19;
    int v8;
    S8 v157;
    S60 v153;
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
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_58 != 0 || m_5c != 0) {
        Func_0063eaf0();  // EMapRenderWindow::Shutdown()
    }
    m_14 = *(S8 *)&vec2;
    v21 = (unsigned int)(*(float *)&m_14);
    v11 = (unsigned int)F(float, 0x18);
    m_58 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, v21, v11, 1, 12, 0);
    m_5c = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684bb0(v21, v11, 32);
    m_24 = *(S8 *)&vec2_2;
    m_10 = 1;
    m_c = 0;
    m_68 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(1, 3, 0, "Map Pos Tri VB");
    v26 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_68, 3, 0, 0);
    v59 = 254.0f;
    v45 = 108.0f;
    v39 = 1.0f;
    v28 = 255.0f;
    ((Unk *)&v59)->Func_005061a0(255.0f);
    *(int *)(v26 + 12) = Func_0041c510((int)&v59);
    *(float *)v26 = -2e+02f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = -2e+02f;
    v8 = v26 + 16;
    *(float *)v8 = 0.0f;
    *(float *)(v8 + 4) = 0.0f;
    *(float *)(v8 + 8) = 4e+02f;
    *(int *)(v26 + 28) = Func_0041c510((int)&v59);
    v34 = v26 + 32;
    *(float *)v34 = 2e+02f;
    *(float *)(v34 + 4) = 0.0f;
    *(float *)(v34 + 8) = -2e+02f;
    *(int *)(v26 + 44) = Func_0041c510((int)&v59);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_68);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_64 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    ((Unk *)((int)this + 108))->Func_00649b20();
    m_50 = a1;
    m_4 = (int)camera;
    v83 = 16811.64f;
    v70 = 20376.344f;
    v92 = -25585.523f;
    v91 = -22514.879f;
    v94 = 6390.717f;
    v93 = 21598.89f;
    v117 = -15100.746f;
    v113 = -7452.1934f;
    return ((ECamera *)m_4)->SetMapCameraBounds(*(int *)&v117, *(int *)&v113, *(int *)&v94, *(int *)&v93, *(int *)&v92, *(int *)&v91, *(int *)&v83, *(int *)&v70);
}

// EMapRenderWindow::ReInit()
void EMapRenderWindow::ReInit()
{
}

// EMapRenderWindow::AddTextLabel(EVec3, char const*, EVec4, float)
int EMapRenderWindow::AddTextLabel(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8)
{
    S60 v70;
    S8 v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)&v39)->Func_0063efe0();
    ((Unk *)&v59)->Func_0042b7d0(26, 0);
    v45 = 0;
    ((Unk *)&v59)->Func_0040ba30(a3, -1);
    ((Unk *)&v28)->Func_00507a50((int)&v59);
    *(S12 *)&v39 = *(S12 *)&a0;
    v11 = a8;
    *(S16 *)&v26 = *(S16 *)&a4;
    v5 = 0.0f;
    ((Unk *)((int)this + 108))->Func_00649ad0((int)&v39);
    ((Unk *)&v59)->Func_0040afb0();
    ((Unk *)&v59)->Func_00408960(0, 0);
    return ((Unk *)&v28)->Func_0040bb00();
}

int Class_0063efe0::Func_0063efe0()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0040af40(26, 0);
    return (int)this;
}

int Class_0063f5a0::Func_0063f5a0(int a0)
{
    int v11;
    S36 v5;

    m_0 = *(S12 *)a0;
    v11 = (int)this + 12;
    ((Unk *)v11)->Func_0040af40(26, 0);
    ((Unk *)v11)->Func_00507a50(a0 + 12);
    *(S16 *)((int)this + 24) = *(S16 *)(a0 + 24);
    m_28 = *(float *)(a0 + 40);
    m_2c = *(float *)(a0 + 44);
    return (int)this;
}

// EMapRenderWindow::drawLabelBackets(EVec2, EVec2, float, EVec4, float)
int EMapRenderWindow::drawLabelBackets(int a0, int a1, int a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9, float a10)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = a5 * 25.0f;
    v26 = a10;
    v70 = v26 / 2.0f;
    *(int *)&v21 = a1;
    *(int *)&v11 = a2;
    v11 = v11 - v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v39 = v39 + v5;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    v59 = v21;
    v45 = v11;
    *(int *)&v21 = a1;
    *(int *)&v11 = a2;
    v11 = v11 + v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v39 = v39 + v5;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a1;
    *(int *)&v11 = a2;
    v11 = v11 - v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v28 = v28 + v26;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a3;
    *(int *)&v11 = a4;
    v11 = v11 - v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v39 = v39 - v5;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a3;
    *(int *)&v11 = a4;
    v11 = v11 + v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v39 = v39 - v5;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a3;
    *(int *)&v11 = a4;
    v11 = v11 - v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v28 = v28 + v26;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(S8 *)a0 = *(S8 *)&v59;
    return a0;
}

// EQuickPage::EQuickPage()
int EQuickPage::Construct()
{
    int v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_7190d4_c;
    m_f0 = 0;
    m_e4 = 0;
    m_13c = 0;
    m_140 = 0;
    v5 = (int)this + 0x144;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    *(float *)(v5 + 12) = 1.0f;
    return (int)this;
}

// EQuickPage::Activate()
void EQuickPage::Activate()
{
    ((EMenuPage *)this)->Activate();
}

// EQuickPage::ClearMenuItems()
void EQuickPage::ClearMenuItems()
{
    ((Unk *)m_130)->Func_0064ac30();
    Func_006ed06e(m_134, 0, 100);  // msvcr90.dll!memset
    m_e4 = 0;
}

// EQuickPage::StartUp(EMenuPage*)
void EQuickPage::StartUp(EMenuPage *menuPage)
{
    int v21;
    int v11;
    int v5;

    ((EMenuPage *)this)->SetParentName("0");
    ((EMenuPage *)this)->SetPageName("QuickMenu");
    v11 = (int)_aligned_malloc(48, 16);
    m_130 = v11 != 0 ? ((Unk *)v11)->Func_0064a8f0("Quick menu items", 25, 0, 15) : 0;
    v21 = (int)_aligned_malloc(100, 16);
    m_134 = v21;
    Func_006ed06e(m_134, 0, 100);  // msvcr90.dll!memset
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_138 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    m_154 = *(int *)(g_78bc20 + 0x83ac);
    ((EMenuPage *)this)->StartUp(menuPage);
}

// EQuickPage::Shutdown()
void EQuickPage::Shutdown()
{
    if (m_130 != 0) {
        ((Unk *)m_130)->Func_0064ac30();
        delete (D_0064a9c0 *)m_130;
        m_130 = 0;
    }
    if (m_134 != 0) {
        _aligned_free((void *)Slot(m_134));
        m_134 = 0;
    }
}

// EQuickPage::ReInit()
void EQuickPage::ReInit()
{
}

// EQuickPage::DisableInitFade()
void EQuickPage::DisableInitFade()
{
    m_158 = 1;
}

// EQuickPage::InitQuickMenu()
int EQuickPage::InitQuickMenu()
{
    float v28;
    float v26;
    float v21;
    float v11;
    S320 v5;

    m_158 = 0;
    m_15c = 0.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_005549f0((int)&v5);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 1.0f;
    return ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v5, "", (int)&v28, "", 1.0f, 0, 50);
}

// EQuickPage::DrawMenu()
int EQuickPage::DrawMenu()
{
    return ((V12_i *)this)->Call();
}

// EQuickPage::IncrementMenuSelectionRow()
void EQuickPage::IncrementMenuSelectionRow()
{
    if (m_158 == 0) {
        return;
    }
    if (m_f0 < m_e4 - 1) {
        m_f0 = m_f0 + 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
    if (m_f0 - m_140 >= 10) {
        m_140 = m_140 + 1;
    }
}

// EQuickPage::DecrementMenuSelectionRow()
void EQuickPage::DecrementMenuSelectionRow()
{
    if (m_158 == 0) {
        return;
    }
    if (m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
    if (m_f0 < m_140) {
        m_140 = m_140 - 1;
    }
}

// EQuickPage::IncrementTabSelectionColumn()
void EQuickPage::IncrementTabSelectionColumn()
{
}

// EQuickPage::DecrementTabSelectionColumn()
void EQuickPage::DecrementTabSelectionColumn()
{
}

// EQuickPage::ItemSelected()
void EQuickPage::ItemSelected()
{
    int v11;
    int v5;

    if (m_158 == 0) {
        return;
    }
    if (m_13c != 0) {
        v11 = g_78bc20 + 0x9a34;
        v5 = ((EScriptVM *)v11)->FindScriptByName("Debug");
        if (v5 != 0) {
            ((EScriptObject *)v5)->SendMessage("QuickMenu", 0, (const char *)(m_13c + 0x103), (EMessagePriority)0);
        }
    }
}

// EQuickPage::GoBack()
int EQuickPage::GoBack()
{
    return 0;
}

// EQuickPage::DebugIncrementColumnSelection()
void EQuickPage::DebugIncrementColumnSelection()
{
}

// EQuickPage::DebugDecrementColumnSelection()
void EQuickPage::DebugDecrementColumnSelection()
{
}

// EQuickPage::AddMenuItem(char const*, char const*)
void EQuickPage::AddMenuItem(const char *str, const char *str2)
{
    int v11;
    int v5;

    v5 = ((Unk *)m_130)->Func_0064aa40();
    if (v5 == 0) {
        return;
    }
    v11 = ((Unk *)m_130)->Func_0064ad10(v5);
    (int)strncpy((char *)(v11 + 0x103), (const char *)str2, 255);
    (int)strncpy((char *)(v11 + 4), (const char *)str, 255);
    ((int *)m_134)[*(int *)(m_130 + 20)] = v5;
    m_e4 = m_e4 + 1;
}

// EScavengerHuntPage::EScavengerHuntPage()
int EScavengerHuntPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71915c_c;
    ((Unk *)((int)this + 0x144))->Func_00649920(0, 0);
    ((EMenuPage *)&v5)->Construct();
    m_100 = (int)this;
    m_138 = 0;
    m_134 = 0.0f;
    m_10d = 1;
    m_13c = 0.0f;
    m_f8 = 1;
    return (int)this;
}

// EScavengerHuntPage::Shutdown()
int EScavengerHuntPage::Shutdown()
{
    S44 v5;

    return ((Unk *)((int)this + 0x144))->Func_006499e0();
}

// EScavengerHuntPage::IncrementMenuSelectionRow()
int EScavengerHuntPage::IncrementMenuSelectionRow()
{
    if (m_f0 + 8 > (int)(((unsigned int)m_144 >> 5 & 0x7ffffff) - 1)) {
        m_f0 = m_f0 - 8;
    } else {
        m_f0 = m_f0 + 8;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScavengerHuntPage::IncrementTabSelectionColumn()
int EScavengerHuntPage::IncrementTabSelectionColumn()
{
    if (m_f0 < (int)(((unsigned int)m_144 >> 5 & 0x7ffffff) - 1)) {
        m_f0 = m_f0 + 1;
    } else {
        m_f0 = 0;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScavengerHuntPage::DecrementTabSelectionColumn()
int EScavengerHuntPage::DecrementTabSelectionColumn()
{
    m_f0 = m_f0 - 1;
    if (m_f0 < 0) {
        m_f0 = ((unsigned int)m_144 >> 5 & 0x7ffffff) - 1;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EScavengerHuntPage::IncrementMenuSelectionColumn()
void EScavengerHuntPage::IncrementMenuSelectionColumn()
{
}

// EScavengerHuntPage::DecrementMenuSelectionColumn()
void EScavengerHuntPage::DecrementMenuSelectionColumn()
{
}

// EScavengerHuntPage::RenderMenu()
int EScavengerHuntPage::RenderMenu()
{
    if (m_100 == (int)this) {
        return ((V0_i *)this)->Call();
    }
    return ((V0_i *)m_100)->Call();
}

int Class_00407c90::Func_00644890(int a0)
{
    S60 v5;

    Func_00507a50(a0);
    return (int)this;
}

int Class_006448b0::Func_006448b0()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 4;
    ((Unk *)v5)->Func_0040af40(26, 0);
    v11 = (int)this + 16;
    ((Unk *)v11)->Func_0040af40(26, 0);
    v21 = (int)this + 28;
    ((Unk *)v21)->Func_0040af40(26, 0);
    return (int)this;
}

int Class_00644900::Func_00644900()
{
    S48 v11;
    S60 v5;

    ((Unk *)((int)this + 28))->Func_0040bb00();
    ((Unk *)((int)this + 16))->Func_0040bb00();
    return ((Unk *)((int)this + 4))->Func_0040bb00();
}

// EScavengerHuntPage::ReInit()
void EScavengerHuntPage::ReInit()
{
}

// EScavengerHuntPage::ItemSelected()
void EScavengerHuntPage::ItemSelected()
{
    if (m_114 != -1) {
        ((V13_i *)this)->Call();
    }
}

// EScavengerHuntPage::GoBack()
int EScavengerHuntPage::GoBack()
{
    if (m_100 != (int)this) {
        m_100 = ((V13_i *)m_100)->Call();
        return (int)this;
    }
    if (m_fb == 1) {
        ((V15_i *)this)->Call();
        m_11c = 0.0f;
        m_118 = 0.0f;
        m_fb = 0;
    }
    return (int)this;
}

// EKidBrainPage::EKidBrainPage()
int EKidBrainPage::Construct()
{
    int v21;
    int v11;
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_719ad4_c;
    v21 = 19;
    v11 = (int)this + 0x144;
    while ((v21 = v21 - 1) >= 0) {
        *(int *)v11 = 0;
        *(unsigned char *)(v11 + 8) = 0;
        v11 = v11 + 0x208;
    }
    ((EMenuPage *)&v5)->Construct();
    m_100 = (int)this;
    m_138 = 0;
    m_134 = 0.0f;
    m_10d = 1;
    m_13c = 0.0f;
    m_f8 = 1;
    return (int)this;
}

// EKidBrainPage::Shutdown()
void EKidBrainPage::Shutdown()
{
}

// EKidBrainPage::IncrementMenuSelectionRow()
int EKidBrainPage::IncrementMenuSelectionRow()
{
    int v21;
    int v11;
    int v5;

    if (m_f0 + 7 > 18) {
        v5 = m_f0;
        if ((v5 = v5 - 14) < 0) {
            v21 = m_f0;
            v11 = m_f0 / 7;
            v21 = v21 - v11 * 7;
            if (v21 > 0) {
                m_f0 = v21;
            }
        } else {
            m_f0 = v5;
        }
    } else {
        m_f0 = m_f0 + 7;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EKidBrainPage::IncrementTabSelectionColumn()
int EKidBrainPage::IncrementTabSelectionColumn()
{
    if (m_f0 < 18) {
        m_f0 = m_f0 + 1;
    } else {
        m_f0 = 0;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EKidBrainPage::DecrementTabSelectionColumn()
int EKidBrainPage::DecrementTabSelectionColumn()
{
    m_f0 = m_f0 - 1;
    if (m_f0 < 0) {
        m_f0 = 18;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EKidBrainPage::IncrementMenuSelectionColumn()
void EKidBrainPage::IncrementMenuSelectionColumn()
{
}

// EKidBrainPage::DecrementMenuSelectionColumn()
void EKidBrainPage::DecrementMenuSelectionColumn()
{
}

// EKidBrainPage::RenderMenu()
int EKidBrainPage::RenderMenu()
{
    if (m_100 == (int)this) {
        return ((V0_i *)this)->Call();
    }
    return ((V0_i *)m_100)->Call();
}

// EKidBrainPage::ReInit()
void EKidBrainPage::ReInit()
{
}

// EKidBrainPage::ItemSelected()
void EKidBrainPage::ItemSelected()
{
    if (m_114 != -1) {
        ((V13_i *)this)->Call();
    }
}

// EKidBrainPage::GoBack()
int EKidBrainPage::GoBack()
{
    if (m_100 != (int)this) {
        m_100 = ((V13_i *)m_100)->Call();
        return (int)this;
    }
    if (m_fb == 1) {
        ((V15_i *)this)->Call();
        m_11c = 0.0f;
        m_118 = 0.0f;
        m_fb = 0;
    }
    return (int)this;
}

// EKidBrain::EKidBrain(char const*, char const*)
int EKidBrain::Construct(const char *str, const char *str2)
{
    S496 v26;
    unsigned char v21;
    S8 v11;
    int v5;

    (int)strncpy((char *)((int)this + 0x107), (const char *)str, 255);
    m_205 = 0;
    _snprintf((char *)(int)&v26, 0x1f4, "WorkResource/Textures/UI/Sayline Heads/%s.tga", (int)str);
    v21 = 0;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v26, 1, 0);
    m_0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    _snprintf((char *)(int)&v26, 0x1f4, "WorkResource/Textures/icons/InventoryItems/CO_brainPolaroid%s.tga", (int)str);
    v21 = 0;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v26, 1, 0);
    m_4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    (int)strncpy((char *)((int)this + 8), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str2), 255);
    m_106 = 0;
    return (int)this;
}

int Class_00407c90::Func_006497a0()
{
    S56 v5;

    Func_00485280();
    return Func_00408960(0, 0);
}

int Class_00407c90::Func_006497d0(int a0, int a1)
{
    S8 v26;
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00649830(12, a0, 1);
    (v11 = v5 * 12 + m_8) ? (((Unk *)v11)->Func_0040af40(26, 0), ((Unk *)v11)->Func_0040ba30(a1, -1), v11) : 0;
    return v5;
}

int Class_00407c90::Func_00649830(int a0, int a1, int a2)
{
    S32 v21;
    int v11;
    int v5;

    v11 = (unsigned int)m_0 >> 5 & 0x7ffffff;
    Func_00408bc0(a0, a2, 0);
    v5 = m_8;
    (int)memmove((void *)((a1 + a2) * a0 + v5), (const void *)(a0 * a1 + v5), (v11 - a1) * a0);
    return a1;
}

int Class_00407c90::Func_006498a0(int a0, int a1)
{
    S28 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = a0;
        for (; v5 < a0 + a1; v5 = v5 + 1) {
            v21 = v5 * 12 + m_8;
            ((D_0040bb00 *)v21)->~D_0040bb00();
        }
    }
    return Func_0040acc0(12, a0, a1);
}

int Class_00649920::Func_00649920(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00649990(int a0)
{
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(40, 1, 0);
    (v11 = v5 * 40 + m_8) ? ((Unk *)v11)->Func_00649ee0(a0) : 0;
    return v5;
}

int Class_00407c90::Func_006499e0()
{
    S24 v26;
    int v21;
    S12 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 40 + m_8;
            ((D_00644900 *)v21)->~D_00644900();
        }
    }
    return Func_00408960(40, 0);
}

int Class_00649a60::Func_00649a60(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00649ad0(int a0)
{
    S12 v26;
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(48, 1, 0);
    (v11 = v5 * 48 + m_8) ? ((Unk *)v11)->Func_0063f5a0(a0) : 0;
    return v5;
}

int Class_00407c90::Func_00649b20()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 48 + m_8;
            ((Unk *)(v21 + 12))->Func_0040bb00();
            if ((K(0) & 1)) {
                _aligned_free((void *)v21);
            }
        }
    }
    return Func_00408960(48, 0);
}

int Class_00649ba0::Func_00649ba0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00649c10()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x208, 0);
    return Func_00408960(0, 0);
}

int Class_00649c70::Func_00649c70(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00649ce0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x201, 0);
    return Func_00408960(0, 0);
}

int Class_00649d40::Func_00649d40(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00649db0(int a0)
{
    S16 v26;
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(0x230, 1, 0);
    (v11 = v5 * 0x230 + m_8) ? ((Unk *)v11)->Func_00649f70(a0) : 0;
    return v5;
}

int Class_00407c90::Func_00649e10()
{
    S24 v26;
    int v21;
    S12 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 0x230 + m_8;
            ((D_00649e90 *)v21)->~D_00649e90();
        }
    }
    return Func_00408960(0x230, 0);
}

int Class_00649e90::Func_00649e90()
{
    S12 v21;
    S60 v11;
    S60 v5;

    ((Unk *)((int)this + 0x220))->Func_00649ce0();
    ((Unk *)((int)this + 0x214))->Func_00649c10();
    return ((Unk *)((int)this + 0x208))->Func_00649c10();
}

int Class_00649ee0::Func_00649ee0(int a0)
{
    int v39;
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    S8 v5;

    m_0 = *(int *)a0;
    v11 = (int)this + 4;
    ((Unk *)v11)->Func_0040af40(26, 0);
    ((Unk *)v11)->Func_00507a50(a0 + 4);
    v26 = (int)this + 16;
    ((Unk *)v26)->Func_0040af40(26, 0);
    ((Unk *)v26)->Func_00507a50(a0 + 16);
    v39 = (int)this + 28;
    ((Unk *)v39)->Func_0040af40(26, 0);
    ((Unk *)v39)->Func_00507a50(a0 + 28);
    return (int)this;
}

int Class_00407c90::Func_0064a030(int a0, int a1)
{
    S32 v5;

    ((Bits32<0, 5> *)&m_0)->v = a1;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    Func_0064a110(a0);
    return (int)this;
}

int Class_0064a0a0::Func_0064a0a0(int a0, int a1)
{
    S32 v5;

    ((Bits32<0, 5> *)&m_0)->v = a1;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    Func_0064a220(a0);
    return (int)this;
}

int Class_00407c90::Func_0064a110(int a0)
{
    S44 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        }
    }
    Func_00408960(0x208, 0);
    if (K(0)) {
        Func_0064a330((unsigned int)*(int *)a0 >> 5 & 0x7ffffff, 1);
        Func_006ed156(m_8, *(int *)(a0 + 8), ((unsigned int)m_0 >> 5 & 0x7ffffff) * 0x208);  // msvcr90.dll!memcpy
    } else {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = Func_0064ad40(0x208, (int)this, 0);
            v11 != 0 ? (*(S520 *)v11 = *(S520 *)(*(int *)(a0 + 8) + v5 * 0x208), v11) : 0;
        }
    }
    return (int)this;
}

int Class_00407c90::Func_0064a330(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(0x208, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 0x208 + m_8) ? (*(unsigned char *)(v21 + 0x103) = 0, *(unsigned char *)(v21 + 4) = 0, *(float *)(v21 + 0x204) = 0.0f, v21) : 0;
        }
    }
    return v5;
}

int Class_00407c90::Func_0064a3d0(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(0x201, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 0x201 + m_8) ? (*(unsigned char *)(v21 + 3) = 0, *(unsigned char *)(v21 + 0x102) = 0, *(unsigned char *)v21 = 0, v21) : 0;
        }
    }
    return v5;
}

int Class_0064a460::Func_0064a460(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x194, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x194 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0064a530::Func_0064a530()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x194 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x194) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00637d50 *)v11)->~D_00637d50();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0064a7c0::Func_0064a7c0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x194 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x194) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_00637d50 *)v11)->~D_00637d50();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0064a870::Func_0064a870(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x194 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0064a870::Func_0064a8c0(int a0)
{
    int v5;

    v5 = Func_0064a870(a0);
    return v5;
}

int Class_0064a8f0::Func_0064a8f0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x204, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x204 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0064a9c0::Func_0064a9c0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x204 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x204) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0064ac30::Func_0064ac30()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x204 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x204) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0064acc0::Func_0064acc0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x204 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0064acc0::Func_0064ad10(int a0)
{
    int v5;

    v5 = Func_0064acc0(a0);
    return v5;
}

int Func_0064ad40(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(0x208, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 0x208 + *(int *)(a1 + 8);
}

int Func_0064ad80(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(0x201, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 0x201 + *(int *)(a1 + 8);
}
