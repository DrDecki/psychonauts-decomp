// First pass, UIMenu.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S80 { int m[20]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
struct S296 { int m[74]; };
struct S300 { int m[75]; };
struct S304 { int m[76]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern char g_71ac24_c;
extern char g_71ac7c_c;
extern char g_71aed4_c;
extern char g_71af84_c;
extern char g_71b05c_c;
extern char g_71b154_c;
extern char g_71b224_c;
extern char g_71b2d4_c;
extern char g_71b36c_c;
extern char g_7915fc_c;
extern char g_7952c4_c;
extern double g_78d208_d;
extern float g_71a358_f;
extern float g_78bad0_f;
extern int g_77ea38;
extern int g_77ea64;
extern int g_78121c_a[];
extern int g_781d90;
extern int g_783a30;
extern int g_78bc20;
extern int g_78d1f0;
extern int g_78d210;
extern unsigned char g_782f01_b;
extern unsigned char g_78d214_b;

struct D_0064f590 {
    ~D_0064f590();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00654310 {
    ~D_00654310();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006570d0 {
    ~D_006570d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0065b990 {
    ~D_0065b990();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0066b8e0 {
    ~D_0066b8e0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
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
struct V3_isi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(const char *, int);
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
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
struct V6__ {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual __int64 Call();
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
struct V10_i {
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
    virtual int Call();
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
struct V12_iii {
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
    virtual int Call(int, int);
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
struct V13_bi {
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
    virtual bool Call(int);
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
struct V17_i {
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
    virtual int Call();
};
struct V18_i {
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
struct V33_i {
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
    virtual int Call();
};
struct V34_i {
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
    virtual int Call();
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

extern "C" __declspec(dllimport) int __stdcall FileTimeToSystemTime(int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_004202b0(int, int);
    int Func_00426da0(int);
    int Func_00426fa0();
    int Func_0042b7d0(int, int);
    int Func_0043b710(int, int);
    int Func_0043b780();
    int Func_0045a480(int, int);
    int Func_0045a4f0();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004ffa40(const char *, int);
    int Func_004ffa40(int, int);
    int Func_005061a0(float);
    int Func_00507a50(int);
    float Func_0052bdd0();
    int Func_0052be20(int);
    int Func_00536a40();
    int Func_00649830(int, int, int);
    int Func_0064f590();
    int Func_00651790(int);
    int Func_006517e0();
    int Func_00651860(int);
    int Func_00651a60();
    int Func_00652de0();
    int Func_00652e80();
    int Func_00652f80();
    int Func_00653060();
    int Func_00653340();
    int Func_00653c80();
    int Func_006541b0();
    int Func_00654310();
    void Func_00655480(float);
    unsigned char Func_00655540();
    unsigned char Func_00655580();
    unsigned char Func_006555d0();
    int Func_00655ad0();
    int Func_00655f80();
    int Func_00656970();
    int Func_00656c50(const char *);
    int Func_00656c80();
    int Func_00656ce0(const char *);
    int Func_006570d0();
    int Func_00657160();
    int Func_00657190();
    int Func_00657ab0(const char *);
    int Func_00658280();
    int Func_00659730();
    int Func_00659fa0();
    int Func_0065b990();
    int Func_0065cf80();
    int Func_00662d10(float);
    int Func_006635c0(int, int);
    int Func_006635c0(int, unsigned char);
    int Func_00663630();
    int Func_00663680(int);
    int Func_006636e0(int, int);
    int Func_006636e0(int, unsigned char);
    int Func_00663750(int, int);
    int Func_00663750(int, unsigned char);
    int Func_006637c0();
    int Func_00663820(int, int);
    int Func_00663820(int, unsigned char);
    int Func_00663890();
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067fb70();
};

int Func_00503950();
int Func_00650dc0();
int Func_00651990(int, float, int, int, int, int);
int Func_00657640();
int Func_00659d00(int, int);
int Func_006638e0(int);
bool Menu_bezier();
unsigned char PtInBox(float, float, float, float, float, float);
unsigned char PtInBox(int, int, S16);

class Class_00407c90 : public Unk {
public:
    int Func_00651790(int a0);
    int Func_006517e0();
    int Func_00651860(int a0);
    int Func_0065b990();
    int Func_00663630();
    int Func_00663680(int a0);
    int Func_006637c0();
    int Func_00663890();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0xc];
    int m_18;
    float m_1c;
    S8 m_20;
    S8 m_28;
    char pad30[0x20];
    float m_50;
    float m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
};

class Class_00651a60 : public Unk {
public:
    int Func_00651a60();

    char pad0[0x70];
    int m_70;
    char pad74[0x4];
    int m_78;
};

class Class_00652de0 : public Unk {
public:
    int Func_00652de0();

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
};

class Class_00652e80 : public Unk {
public:
    int Func_00652e80();

    int m_0;
    float m_4;
    float m_8;
    char padc[0x84];
    unsigned char m_90;
    char pad91[0x117];
    unsigned char m_1a8;
    char pad1a9[0x3];
    float m_1ac;
    char pad1b0[0x14];
    int m_1c4;
    char pad1c8[0x4];
    int m_1cc;
    int m_1d0;
    char pad1d4[0x4];
    int m_1d8;
};

class Class_00652f80 : public Unk {
public:
    int Func_00652f80();

    float m_0;
    float m_4;
    char pad8[0x40];
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
};

class Class_00653060 : public Unk {
public:
    int Func_00653060();
};

class Class_00654310 : public Unk {
public:
    int Func_00654310();
};

class Class_00655480 : public Unk {
public:
    void Func_00655480(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00655540 : public Unk {
public:
    unsigned char Func_00655540();

    char pad0[0xf8];
    unsigned char m_f8;
    char padf9[0x7];
    int m_100;
};

class Class_00655580 : public Unk {
public:
    unsigned char Func_00655580();

    char pad0[0x100];
    int m_100;
    char pad104[0x8];
    unsigned char m_10c;
};

class Class_006555d0 : public Unk {
public:
    unsigned char Func_006555d0();

    char pad0[0x100];
    int m_100;
    char pad104[0x9];
    unsigned char m_10d;
};

class Class_00655f80 : public Unk {
public:
    int Func_00655f80();
};

class Class_00656c80 : public Unk {
public:
    int Func_00656c80();
};

class Class_006570d0 : public Unk {
public:
    int Func_006570d0();
};

class Class_0065cf80 : public Unk {
public:
    int Func_0065cf80();

    char pad0[0x24];
    unsigned char m_24;
};

class Class_006635c0 : public Unk {
public:
    int Func_006635c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_006636e0 : public Unk {
public:
    int Func_006636e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00663750 : public Unk {
public:
    int Func_00663750(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00663820 : public Unk {
public:
    int Func_00663820(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class E2DLinesManager : public Unk {
public:
    int DrawCurve(EVec3 *, int, int, float, const EVec4 &, unsigned int, const int *, const float *);
    int DrawLine(int, int, int, int, float, int, int);
};

class EBubbleControlHandler : public Unk {
public:
    int ResetInventorySelection();
};

class ECamera : public Unk {
public:
    int SetMapCameraType(MAPCAMERATYPE);
};

class ECameraPage : public Unk {
public:
    int Construct();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    void StartUp(EMenuPage *menuPage);
    void Activate();
    int AcceptSettings();
    void ReInit();
    void IncrementTabSelectionColumn();
    void DecrementTabSelectionColumn();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    char padf9[0x3];
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    int m_104;
    char pad108[0x6];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0x8];
    float m_120;
    char pad124[0xc];
    unsigned char m_130;
    unsigned char m_131;
    unsigned char m_132;
    unsigned char m_133;
    unsigned char m_134;
};

class EControllerPage : public Unk {
public:
    int Construct();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    void IncrementTabSelectionColumn();
    void DecrementTabSelectionColumn();
    void StartUp(EMenuPage *menuPage);
    void Activate();
    int AcceptSettings();
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    char padf9[0x3];
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    int m_104;
    char pad108[0x6];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0x8];
    float m_120;
    char pad124[0xc];
    unsigned char m_130;
};

class EFile : public Unk {
public:
    int ReadAndAlloc_006a9760(EArray<unsigned char> &);
};

class EFileManager : public Unk {
public:
    int GetDirectory(int, const char *, const char *, int);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, const char *, int, int, int, int, int, float, int, int, float, int);
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameProfile : public Unk {
public:
    int UpdateOptionsToGame();
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EInGamePage : public Unk {
public:
    int ClearLastRumbleData();
    int Construct();
    int DebugDecrementColumnSelection();
    int DebugIncrementColumnSelection();
    bool IsMapAvailable();
    int OffscreenRender(const Input *);
    int ResetAllMenuSelection();
    int ResetAnimationVars();
    int SetForceJournal(int);
};

class ELevelPage : public Unk {
public:
    int AddLevelToPreferences(char *a0);
    int Construct();
    int initLevelDirectory();
    void setupLastPlayedLevelPrefs();
    void addSpecifiedLevelsToList(ELevelSeparator *levelSeparator, int a1);
    void freeLevelSeparatorMem();
    int Shutdown();
    void ResetMenuSelection();
    int freeLevelDirectory();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    void DrawMenu();
    void StartUp(EMenuPage *menuPage);
    int ReInit();
    void ItemSelected();
    int GoBack();
    int RefreshLevelMenu();
    void Part_00659730_9(int v190, int src);
    int Part_00659fa0_1(int a100);

    int m_0;
    char pad4[0x78];
    unsigned char m_7c;
    char pad7d[0x67];
    int m_e4;
    float m_e8;
    char padec[0x4];
    int m_f0;
    int m_f4;
    char padf8[0xc];
    int m_104;
    char pad108[0x28];
    int m_130;
    int m_134;
    int m_138;
    char pad13c[0x4];
    int m_140;
    int m_144;
    char pad148[0x4];
    int m_14c;
    float m_150;
    float m_154;
    int m_158;
    int m_15c;
    unsigned char m_160;
    char pad161[0xfd];
    unsigned char m_25e;
    char pad25f[0x3];
    unsigned short m_262;
    char pad264[0xc];
    int m_270;
    char pad274[0xc];
    int m_280;
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
    int RemoveAll();
    int RemoveTail();
};

class ELoadGamePage : public Unk {
public:
    int ConfirmDelSavedGame();
};

class ELoadSaveGame : public Unk {
public:
    bool HasSpaceForProfile();
    bool HasSpaceForSaveGame(unsigned int *);
    int InitDemoProfile();
    int ShowHardDriveErrorSaveGame(unsigned int);
    int WriteProfileOptionsToFile(int, int);
    int initProfileInfo(int);
};

class EMainPage : public Unk {
public:
    int Construct();
    int ResetAllMenuSelection();
    void Shutdown();
    int GoBack();
    void RefreshLevelMenu();
    void StartGame();
    int StartUp(EMenuPage *menuPage);
    static bool RendererInputCallback();
    void renderDemoPage();
    void ReInit();
    int LoadBunkhouseUI(unsigned int a0);
    void ItemSelected();
    void SetCurrentPage(const char *str);
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void DisplayLogo(unsigned int a0, bool a1, float a2);
    void RenderMenu();
    void CancelLogoIntro();
    void IncrementTabSelectionColumn();
    void DecrementTabSelectionColumn();
    int ResetLogoIntro();
    int SetCurrentPage(int);

    int m_0;
    char pad4[0x78];
    unsigned char m_7c;
    char pad7d[0x67];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0x8];
    int m_100;
    char pad104[0x2c];
    unsigned char m_130;
    unsigned char m_131;
    unsigned char m_132;
    char pad133[0x11];
    int m_144;
    char pad148[0x4];
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    int m_15c;
    int m_160;
    char pad164[0x5fa];
    unsigned char m_75e;
    char pad75f[0x1];
    float m_760;
    unsigned char m_764;
    char pad765[0x3];
    float m_768;
    int m_76c;
};

class EMenuBox : public Unk {
public:
    int DrawDebug();

    S8 m_0;
    S8 m_8;
};

class EMenuControlHandler : public Unk {
public:
    int drawMenuOptionText(EMenuOptionUI *, int);
};

class EMenuPage : public Unk {
public:
    int Construct();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void IncrementTabSelectionColumn();
    void DecrementTabSelectionColumn();
    void ItemSelected();
    void RenderMenu();
    int GoBack();
    void SaveSettingsUpdate();
    void ShowSaveWarning(bool a0);
    void StartUp(EMenuPage *menuPage);
    float RenderFlipBubbleBackground(unsigned char a0, float a1, float a2, int a3, int a4, int a5, unsigned char a6, int a7);
    float RenderGraphPaperBackground(float a0, float a1, int a2, int a3, int a4, int a5, unsigned char a6, unsigned char a7, int a8, int a9);
    void Activate();
    float GetMenuTextAlpha();
    float RenderBubbleBackground(float a0, float a1, float a2, float a3, int a4, unsigned char a5);
    void SetPageName(const char *str);
    void SetParentName(const char *str);
    int ShowSaveWarning(int);
    int StartUp(int);
    void St2_006565e0(float *p, float a, float b);

    int m_0;
    char pad4[0x10];
    int m_14;
    char pad18[0x96];
    unsigned char m_ae;
    char padaf[0x31];
    unsigned char m_e0;
    char pade1[0xf];
    int m_f0;
    char padf4[0x7];
    unsigned char m_fb;
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    int m_104;
    char pad108[0x4];
    unsigned char m_10c;
    unsigned char m_10d;
    unsigned char m_10e;
    char pad10f[0x1];
    float m_110;
    char pad114[0x4];
    float m_118;
    float m_11c;
    float m_120;
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    float m_128;
    int m_12c;
};

class EMenuSlider : public Unk {
public:
    int Construct();
    void SetPos(float a0, float a1);
    void Startup(float a0);
    int Render(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
};

class EMesh : public Unk {
public:
    int SetBaseTexture(int, int, int);
};

class EMeshEntity : public Unk {
public:
    bool InAction(int);
};

class EMeshManager : public Unk {
public:
    static bool Initialize();
    int LoadMesh(const char *, DATATYPE);
    int UnloadMesh(EMesh *);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int DeleteMessageBoxId(unsigned int);
};

class EOfficialLevelsPage : public Unk {
public:
    int Construct();
    int Shutdown();
    void ResetMenuSelection();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    bool GetMainLevelTitle(const char *str, char *a1, int a2);
    bool GetDescriptionFromLevel(const char *str, char *a1, int a2);
    void DrawMenu();
    int AddLevelSeparator(const char *str);
    void AddLevelsToSeparator(int a0, const char *str, const char *str2);
    void StartUp(EMenuPage *menuPage);
    void ReInit();
    void ExpandMenu();
    int ItemSelected();
    int GoBack();
    int Part_0065b8b0_9(int v39);

    int m_0;
    char pad4[0x78];
    unsigned char m_7c;
    char pad7d[0x67];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0xc];
    int m_104;
    char pad108[0x2c];
    int m_134;
    char pad138[0x4];
    int m_13c;
    float m_140;
    int m_144;
    char pad148[0x4];
    int m_14c;
    int m_150;
    unsigned char m_154;
    char pad155[0xfd];
    unsigned char m_252;
    char pad253[0x1];
    int m_254;
};

class EPCOptionsPage : public Unk {
public:
    int Construct();
    int Destruct();
};

class EPlaybackPage : public Unk {
public:
    int Construct();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    void DrawMenu();
    void StartUp(EMenuPage *menuPage);
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    float m_e8;
    char padec[0x4];
    int m_f0;
    int m_f4;
    char padf8[0xc];
    int m_104;
    char pad108[0x28];
    int m_130;
    int m_134;
    int m_138;
    char pad13c[0x4];
    int m_140;
};

class EProfileControlHandler : public Unk {
public:
    int ItemSelected();
};

class EQuickPage : public Unk {
public:
    int Construct();
    int DebugDecrementColumnSelection();
    int DebugIncrementColumnSelection();
    int DisableInitFade();
    int InitQuickMenu();
};

class ERecordPlayback : public Unk {
public:
    int AttractModePlayback(const char *);
    int InitPlayback(int, int);
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int Present(int);
};

class ESaveGamePage : public Unk {
public:
    int ConfirmDelSavedGame();
    int RefreshSaveGameTabs();
    int SetSaveGameDesc(const char *);
};

class EScrapBookSheet : public Unk {
public:
    int RemoveAllScrapbookItems();
};

class EScreenFade : public Unk {
public:
    bool FadeIsTransparent();
    int InitScreenFade(int, const char *, int, const char *, float, int, int);
};

class EScriptVM : public Unk {
public:
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
};

class ESoundPage : public Unk {
public:
    int Construct();
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void Destruct();
    void Activate();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    void StartUp(EMenuPage *menuPage);
    void IncrementMenuSelectionColumn();
    int AcceptSettings();
    void Handle_ControlsInt(int a0);
    void DecrementMenuSelectionColumn();
    void ReInit();
    void ItemSelected();
    int SaveCurrentProfileOptions();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    char padf9[0x3];
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    int m_104;
    char pad108[0x4];
    unsigned char m_10c;
    char pad10d[0x1];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0x8];
    float m_120;
    char pad124[0xc];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    char pad140[0x4];
    unsigned char m_144;
    unsigned char m_145;
    char pad146[0x2];
    float m_148;
    float m_14c;
    float m_150;
    float m_154;
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
    int DrawAll(const EVec2 *, const EVec2 *);
    int PreprocessAll();
    int ResetFrame();
};

class ETutorialBoxManager : public Unk {
public:
    int ResetMouseoverSelection();
};

class EUIMenu : public Unk {
public:
    void LoadInGameMenuTextures();
    void ResetMouseOverSelections();
    bool ProcessXButton();
    void SaveGame(char *a0);
    void ReturnToGame();
    void ShowInGame(int a0);
    void ExitInGame();
    void ShowQuickMenu(bool a0);
    void ResetAttractModeTimer();
    void TickAttractMode();
    int ResetAllMenuSelection();
    void RefreshLevelMenu();
    int StartUp(const char *str);
    int FindMenu(const char *str);
    int ReInit();
    void DebugIncrementColumnSelection();
    void DebugDecrementColumnSelection();
    void OffScreenRender(const Input *input);
    void Shutdown();
    void UpdateMouseSelection();
    void ClearMouseSelection();
    bool ItemSelected(bool a0, bool a1);
    void LevelCleanup();
    void ShowMap();
    void InitMap(const char *str);
    void ExitMap();
    void AddMapLabel(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    void DrawMenus();
    void GoBack();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void IncrementTabSelectionColumn();
    void IncrementMenuSelectionColumn();
    void DecrementTabSelectionColumn();
    void DecrementMenuSelectionColumn();
    void StartGame();
    void DrawMouseCursor(unsigned int a0);
    int DrawMouseCursor(int);
    int ToggleInGameMenu();
    int Dl_006541b0(int p);
    void Part_006541b0_2();

    int m_0;
    char pad4[0x14];
    float m_18;
    float m_1c;
    char pad20[0x40];
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    int m_70;
    char pad74[0x4];
    int m_78;
    int m_7c;
    char pad80[0x4];
    int m_84;
    unsigned char m_88;
    char pad89[0x3];
    int m_8c;
    unsigned char m_90;
    char pad91[0x10f];
    int m_1a0;
    char pad1a4[0x5];
    unsigned char m_1a9;
    char pad1aa[0x2];
    float m_1ac;
    float m_1b0;
    char pad1b4[0x14];
    int m_1c8;
    int m_1cc;
    int m_1d0;
    unsigned char m_1d4;
    unsigned char m_1d5;
    char pad1d6[0x2];
    int m_1d8;
    int m_1dc;
    char pad1e0[0x100];
    unsigned char m_2e0;
    char pad2e1[0x3];
    float m_2e4;
};

class EUserInterfaceManager : public Unk {
public:
    int ForceHideInventory();
    int ResetProgrammableButtons();
};

class EVideoPage : public Unk {
public:
    int Construct();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int RenderMenu();
    void DrawMenu();
    void StartUp(EMenuPage *menuPage);
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    float m_e8;
    char padec[0x4];
    int m_f0;
    int m_f4;
    char padf8[0x8];
    int m_100;
    int m_104;
};

class GameApp : public Unk {
public:
    static int DisplayText(int, int, int, int, const char *);
    static int DisplayText(int, int, int, int, int);
    int KillRumble();
    int LookupLocalizedString(const char *);
    int OverrideIngameLoading(int);
    unsigned char PlayVideo(const char *, int, int, float, int, int);
    unsigned char PlayVideo(int, int, int, float, int, int);
    static bool RendererInputCallback();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// Menu_bezier(float, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&)
bool Menu_bezier()
{
    ((V12_iii *)g_78bc20)->Call(g_78bc20 + 0x8294, g_78bc20 + 0x8314);
    if (*(unsigned char *)(g_78bc20 + 0x82b0) || *(unsigned char *)(g_78bc20 + 0x82bb) || *(unsigned char *)(g_78bc20 + 0x82b1)) {
        *(unsigned char *)(g_78bc20 + 0x82b0) = 0;
        *(unsigned char *)(g_78bc20 + 0x82bb) = 0;
        *(unsigned char *)(g_78bc20 + 0x82b1) = 0;
        g_78bad0_f = 0.0f;
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        return true;
    }
    return false;
}

// EUIMenu::LoadInGameMenuTextures()
void EUIMenu::LoadInGameMenuTextures()
{
    S56 v54;
    int v48;
    int v46;
    int v209;
    int v205;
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
    S20 v212;
    int v189;
    float v185;
    S8 v181;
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
    int v96;
    int v85;
    float v80;
    int v43;
    float v38;
    float v34;
    S8 v24;
    int v19;
    float v8;
    float v157;
    int v153;
    float v117;
    int v113;
    int v94;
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
    int v5;

    v92 = 1e+05f;
    if (*(unsigned char *)(g_78bc20 + 0x9579)) {
        v92 = 2e+04f;
    }
    if (*(float *)(g_78bc20 + 0x903c) <= 0.0f) {
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 0;
        ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        ((GameApp *)g_78bc20)->PlayVideo("workresource\\cutScenes\\prerendered\\gameplay.bik", (int)&Func_00650dc0, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // Menu_bezier(float, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&)
    }
    if (!m_2e0) {
        return;
    }
    v39 = 1.0f;
    v91 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v5 = *(int *)(v91 + 8);
    v83 = 162.0f;
    v70 = 255.0f;
    v59 = 133.0f;
    v45 = 255.0f;
    ((Unk *)&v83)->Func_005061a0(255.0f);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 255.0f;
    ((Unk *)&v28)->Func_005061a0(255.0f);
    v185 = *(float *)(g_78bc20 + 0x148);
    m_2e4 = m_2e4 + v185;
    v189 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    if (!*(unsigned char *)(v189 + 0x130)) {
        v93 = m_2e4 / 0.2f;
        if (*(unsigned char *)(g_78bc20 + 0x9579)) {
            v117 = (1.0f + (float)cos(v93) / 2.0f) * 0.15f + 0.9f;
            v113 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZJ000TO/");
            v106 = v117;
            v102 = v117;
            ((EFont *)v5)->DisplayText2(3.2e+02f, 4e+02f, v113, 8, (int)&v83, 0, (int)&v106, 5, 0.0f, 0, 0, 0.0f, 0);
            v83 = 4.0f;
            v70 = 126.0f;
            v59 = 9e+01f;
            v45 = 255.0f;
            ((Unk *)&v83)->Func_005061a0(255.0f);
            v144 = v117;
            v140 = v117;
            ((EFont *)v5)->DisplayText2(322.0f, 402.0f, v113, 8, (int)&v83, 0, (int)&v144, 4, 0.0f, 0, 0, 0.0f, 0);
            v94 = (int)"Press /BBUTTON/ to exit demo.";
            v83 = 162.0f;
            v70 = 255.0f;
            v59 = 133.0f;
            v45 = 255.0f;
            ((Unk *)&v83)->Func_005061a0(255.0f);
            v28 = 0.0f;
            v26 = 0.0f;
            v21 = 0.0f;
            v11 = 255.0f;
            ((Unk *)&v28)->Func_005061a0(255.0f);
            v190 = v117;
            v148 = v117;
            ((EFont *)v5)->DisplayText2(3.2e+02f, 4.4e+02f, v94, 8, (int)&v83, 0, (int)&v190, 5, 0.0f, 0, 0, 0.0f, 0);
            v83 = 4.0f;
            v70 = 126.0f;
            v59 = 9e+01f;
            v45 = 255.0f;
            ((Unk *)&v83)->Func_005061a0(255.0f);
            v198 = v117;
            v194 = v117;
            ((EFont *)v5)->DisplayText2(322.0f, 442.0f, v94, 8, (int)&v83, 0, (int)&v198, 4, 0.0f, 0, 0, 0.0f, 0);
        } else {
            v80 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052bdd0();
            ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052be20((int)&v43);
            v8 = 0.2f;
            v157 = (1.0f + (float)cos(v93) * 0.5f) * v8 + v80;
            v34 = v80 + v8;
            v153 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZJ000TO/");
            ((Unk *)&v24)->Func_0042b7d0(0, 0);
            v19 = 0;
            ((EFont *)v5)->WordWrap((const char *)v153, 4.8e+02f, *(EArray<EString> *)&v24, v34);
            v85 = 0;
            for (; (unsigned int)v85 < ((unsigned int)(*(int *)&v24) >> 5 & 0x7ffffff); v85 = v85 + 1) {
                v83 = 162.0f;
                v70 = 255.0f;
                v59 = 133.0f;
                v45 = 255.0f;
                ((Unk *)&v83)->Func_005061a0(255.0f);
                v38 = v38 + 2.0f;
                v227 = v157;
                v223 = v157;
                v216 = v85 * 12 + v19;
                v52 = *(int *)(v216 + 8);
                ((EFont *)v5)->DisplayText2(3.2e+02f, v38, v52, 8, (int)&v83, 0, (int)&v227, 5, 0.0f, 0, 0, 0.0f, 0);
                v83 = 4.0f;
                v70 = 126.0f;
                v59 = 9e+01f;
                v45 = 255.0f;
                ((Unk *)&v83)->Func_005061a0(255.0f);
                v38 = v38 + 2.0f;
                v236 = v157;
                v232 = v157;
                v123 = v85 * 12 + v19;
                v127 = *(int *)(v123 + 8);
                ((EFont *)v5)->DisplayText2(322.0f, v38, v127, 8, (int)&v83, 0, (int)&v236, 4, 0.0f, 0, 0, 0.0f, 0);
                v83 = 27.0f;
                v70 = 9e+01f;
                v59 = 42.0f;
                v45 = 255.0f;
                ((Unk *)&v83)->Func_005061a0(255.0f);
                v38 = v38 + 2.0f;
                v12 = v157;
                v7 = v157;
                v167 = v85 * 12 + v19;
                v172 = *(int *)(v167 + 8);
                ((EFont *)v5)->DisplayText2(324.0f, v38, v172, 8, (int)&v83, 0, (int)&v12, 3, 0.0f, 0, 0, 0.0f, 0);
                v83 = 49.0f;
                v70 = 77.0f;
                v59 = 11.0f;
                v45 = 255.0f;
                ((Unk *)&v83)->Func_005061a0(255.0f);
                v38 = v38 + 2.0f;
                v31 = v157;
                v25 = v157;
                v201 = v85 * 12 + v19;
                v205 = *(int *)(v201 + 8);
                ((EFont *)v5)->DisplayText2(326.0f, v38, v205, 8, (int)&v83, 0, (int)&v31, 2, 0.0f, 0, 0, 0.0f, 0);
                v83 = 71.0f;
                v70 = 62.0f;
                v59 = 2.0f;
                v45 = 255.0f;
                ((Unk *)&v83)->Func_005061a0(255.0f);
                v38 = v38 + 2.0f;
                v137 = v157;
                v133 = v157;
                v46 = v85 * 12 + v19;
                v48 = *(int *)(v46 + 8);
                ((EFont *)v5)->DisplayText2(326.0f, v38, v48, 8, (int)&v83, 0, (int)&v137, 1, 0.0f, 0, 0, 0.0f, 0);
                v38 = v38 + 3e+01f;
            }
            ((Unk *)&v24)->Func_00485280();
            ((Unk *)&v24)->Func_00408960(0, 0);
        }
        return;
    }
    v96 = 0;
    for (; v96 < 4; v96 = v96 + 1) {
        ((EMenuControlHandler *)this)->drawMenuOptionText((EMenuOptionUI *)((int)&((S80 *)((int)this + 0x2e8))[v96]), v96);
    }
}

int Class_00407c90::Func_00651790(int a0)
{
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(108, 1, 0);
    (v11 = v5 * 108 + m_8) ? ((Unk *)v11)->Func_00651860(a0) : 0;
    return v5;
}

int Class_00407c90::Func_006517e0()
{
    S24 v26;
    int v21;
    S8 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 108 + m_8;
            ((D_0064f590 *)v21)->~D_0064f590();
        }
    }
    return Func_00408960(108, 0);
}

int Class_00407c90::Func_00651860(int a0)
{
    int v11;
    S56 v5;

    Func_0040af40(26, 0);
    Func_00507a50(a0);
    v11 = (int)this + 12;
    ((Unk *)v11)->Func_0040af40(26, 0);
    ((Unk *)v11)->Func_00507a50(a0 + 12);
    m_18 = *(int *)(a0 + 24);
    m_1c = *(float *)(a0 + 28);
    m_20 = *(S8 *)(a0 + 32);
    m_28 = *(S8 *)(a0 + 40);
    *(S16 *)((int)this + 48) = *(S16 *)(a0 + 48);
    *(S16 *)((int)this + 64) = *(S16 *)(a0 + 64);
    m_50 = *(float *)(a0 + 80);
    m_54 = *(float *)(a0 + 84);
    m_58 = *(int *)(a0 + 88);
    m_5c = *(int *)(a0 + 92);
    m_60 = *(int *)(a0 + 96);
    m_64 = *(int *)(a0 + 100);
    m_68 = *(int *)(a0 + 104);
    return (int)this;
}

int Func_00651990(int a0, float a1, int a2, int a3, int a4, int a5)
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

int Class_00651a60::Func_00651a60()
{
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S256 v21;
    int v11;
    int v5;

    v83 = (int)this + 12;
    if (K(0)) {
        v70 = 0;
        for (; (unsigned int)v70 < ((unsigned int)*(int *)v83 >> 5 & 0x7ffffff); v70 = v70 + 1) {
        }
    }
    ((Unk *)v83)->Func_00408960(4, 0);
    v11 = 8;
    v11 = 1;
    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUI\\Journal\\Razs_Journalhalf.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Tab_Raz.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Tab_AreaStats.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Tab_GlobalStats.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Tab_Goals.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Tab_Memories.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Tab_map.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUI\\Journal\\Razs_JournalFlip01.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUI\\Journal\\Razs_JournalFlip02.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUI\\Journal\\Razs_JournalFlip03.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUI\\Journal\\Razs_JournalFlip04.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUI\\Journal\\Razs_JournalFlip05.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v59 = 0;
    for (; v59 < 6; v59 = v59 + 1) {
        _snprintf((char *)(int)&v21, 255, "WorkResource/Textures/HUD/Journal_open0%d.tga", v59 + 1);
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v21, v11, 0);
        ((List<int> *)((int)this + 12))->Add(v5);
    }
    v26 = ((EInGamePage *)Slot(*(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0)))->IsMapAvailable();
    if (v26) {
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/LevelTextures/CA_Campgrounds/CA_MAP.tga", v11, 0);
        ((List<int> *)((int)this + 12))->Add(v5);
        if (((unsigned int)m_70 >> 5 & 0x7ffffff) > 1) {
            ((EMesh *)*(int *)(m_78 + (K(0) << 2)))->SetBaseTexture(v5, 0, 0);
        }
    } else {
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource/Textures/MenuUI/Journal/NoMap.dds", v11, 0);
        ((List<int> *)((int)this + 12))->Add(v5);
    }
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Camp_MapAlpha.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/map_arrow.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/stump_icon.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/raz_icon.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Envelope_memory.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Camp_Sign_french.tga", v11, 0);
        break;
    case 2:
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Camp_Sign_german.tga", v11, 0);
        break;
    default:
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Camp_Sign.tga", v11, 0);
    }
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/SoundBar.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Options_CameraIcon.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/Options_SoundIcon.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/menuui/journal/options_controllericon.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/Journal_Rank.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/Journal_Vault.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/Journal_BagMatched.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/Journal_ScavHunt.tga", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/UI/ArrowSquare.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Check.dds", v11, 0);
    ((List<int> *)((int)this + 12))->Add(v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/CheckBox.dds", v11, 0);
    ((Unk *)((int)this + 12))->Func_00663680((int)&v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/SliderBar.dds", v11, 0);
    ((Unk *)((int)this + 12))->Func_00663680((int)&v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_VideoIcon.dds", v11, 0);
    ((Unk *)((int)this + 12))->Func_00663680((int)&v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_SoundIcon.dds", v11, 0);
    ((Unk *)((int)this + 12))->Func_00663680((int)&v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_MouseIcon.dds", v11, 0);
    ((Unk *)((int)this + 12))->Func_00663680((int)&v5);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_ControllerIconPC.dds", v11, 0);
    ((Unk *)((int)this + 12))->Func_00663680((int)&v5);
    return ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
}

int Class_00652de0::Func_00652de0()
{
    int v26;
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(((int *)m_14)[v5], 1);
    }
    v26 = (int)this + 12;
    if (K(0)) {
        v11 = 0;
        for (; (unsigned int)v11 < ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
    }
    return ((Unk *)v26)->Func_00408960(4, 0);
}

int Class_00652e80::Func_00652e80()
{
    int v21;
    int v11;
    S40 v5;

    ((Unk *)((int)this + 12))->Func_0045a480(0, 0);
    ((Unk *)((int)this + 24))->Func_00652f80();
    ((Unk *)((int)this + 112))->Func_0043b710(0, 0);
    ((Unk *)((int)this + 124))->Func_006636e0(0, 0);
    v11 = (int)this + 0x190;
    ((EListBase *)v11)->Construct(1);
    v21 = (int)this + 0x1b4;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 12) = 0.0f;
    m_4 = 3.0f;
    m_1a8 = 0;
    m_1cc = 0;
    m_1d0 = 0;
    m_0 = 0;
    m_1ac = 0.0f;
    m_1c4 = 10;
    m_1d8 = 0;
    m_8 = 0.0f;
    m_90 = 1;
    return (int)this;
}

int Class_00652f80::Func_00652f80()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 4;
    v11 = (int)this + 8;
    while ((v21 = v21 - 1) >= 0) {
        v11 = v11 + 8;
    }
    v28 = 4;
    v26 = (int)this + 40;
    while ((v28 = v28 - 1) >= 0) {
        v26 = v26 + 8;
    }
    m_0 = 0.0f;
    m_4 = 0.0f;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        v39 = (int)this + v5 * 8 + 8;
        *(float *)v39 = 0.0f;
        *(float *)(v39 + 4) = 0.0f;
        v45 = (int)this + v5 * 8 + 40;
        *(float *)v45 = 0.0f;
        *(float *)(v45 + 4) = 0.0f;
    }
    m_48 = 0.0f;
    m_4c = 0.0f;
    m_50 = 0.0f;
    m_54 = 0.0f;
    return (int)this;
}

int Class_00653060::Func_00653060()
{
    S20 v26;
    S60 v21;
    int v11;
    S32 v5;

    Func_006541b0();  // EUIMenu::Shutdown()
    ((EListBase *)((int)this + 0x190))->Destruct();
    v11 = (int)this + 124;
    ((Unk *)v11)->Func_00536a40();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((Unk *)((int)this + 112))->Func_0043b780();
    return ((Unk *)((int)this + 12))->Func_0045a4f0();
}

// EUIMenu::ResetMouseOverSelections()
void EUIMenu::ResetMouseOverSelections()
{
    int v5;

    v5 = *(int *)(m_1d0 + 0x188);
    *(int *)(v5 + 16) = -1;
    *(int *)(m_1d0 + 0x114) = -1;
    *(int *)(*(int *)(m_1d0 + 0x160) + 0x114) = -1;
    *(int *)(*(int *)(m_1d0 + 0x164) + 0x114) = -1;
    *(int *)(*(int *)(m_1d0 + 0x158) + 0x114) = -1;
    if (*(int *)(g_78bc20 + 0x88c4) == *(int *)(g_78bc20 + 0x8238)) {
        *(int *)(*(int *)(g_78bc20 + 0x88c4) + 0x234) = -1;
    }
    if (*(int *)(g_78bc20 + 0x88cc) == *(int *)(g_78bc20 + 0x8238)) {
        *(int *)(*(int *)(g_78bc20 + 0x88cc) + 0x244) = -1;
    }
    if (Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
        ((ETutorialBoxManager *)*(int *)(g_78bc20 + 0x88dc))->ResetMouseoverSelection();
    }
}

// EUIMenu::ProcessXButton()
bool EUIMenu::ProcessXButton()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool(m_0 != 0)) {
        v21 = *(int *)(m_1d0 + 0x100);
        if (!_stricmp((const char *)((Unk *)v21)->Func_00655f80(), "SaveGameMenu")) {
            v5 = FindMenu("SaveGameMenu");
            if (v5 != 0) {
                ((ESaveGamePage *)v5)->ConfirmDelSavedGame();
            }
            return true;
        } else {
            v26 = *(int *)(m_1d0 + 0x100);
            if (!_stricmp((const char *)((Unk *)v26)->Func_00655f80(), "LoadGameMenu")) {
                v11 = FindMenu("LoadGameMenu");
                if (v11 != 0) {
                    ((ELoadGamePage *)v11)->ConfirmDelSavedGame();
                }
                return true;
            }
        }
    }
    return false;
}

// EUIMenu::SaveGame(char*)
void EUIMenu::SaveGame(char *a0)
{
    int v11;
    int v5;

    ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->ForceHideInventory();
    m_0 = 1;
    v5 = FindMenu("SaveGameMenu");
    if (v5 != 0) {
        v11 = m_1d0;
        *(unsigned char *)(v11 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v5)->Call();
        }
        *(int *)(v11 + 0x100) = v5;
        ((ESaveGamePage *)v5)->RefreshSaveGameTabs();
        ((ESaveGamePage *)v5)->SetSaveGameDesc((const char *)a0);
    }
}

// EUIMenu::ReturnToGame()
void EUIMenu::ReturnToGame()
{
    int v21;
    int v11;
    int v5;

    if (m_0 == 0) {
        return;
    }
    v5 = *(int *)(m_1d0 + 0x100);
    v11 = *(int *)(m_1d0 + 0x15c);
    if (v5 == v11) {
        *(float *)(g_78bc20 + 0x100) = *(float *)(g_78bc20 + 0x104);
        *(unsigned char *)(g_78bc20 + 0x10c) = 0;
    }
    ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->ForceHideInventory();
    m_0 = 0;
    ((EInGamePage *)m_1d0)->SetForceJournal(0);
    ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    if (((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x844c))) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x844c), 0, 0);
    }
    if (((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8450))) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8450), 0, 0);
    }
    if (((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8454))) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8454), 0, 0);
    }
    if (*(unsigned char *)*(int *)(g_78bc20 + 0x8c80)) {
        v21 = m_1d0;
        ((EInGamePage *)v21)->ClearLastRumbleData();
        ((GameApp *)g_78bc20)->KillRumble();
        return;
    }
    *(float *)(g_78bc20 + 0x81d4) = m_18;
    *(float *)(g_78bc20 + 0x81d8) = m_1c;
    *(S32 *)(g_78bc20 + 0x81ec) = *(S32 *)((int)this + 32);
    *(S32 *)(g_78bc20 + 0x820c) = *(S32 *)((int)this + 64);
    *(float *)(g_78bc20 + 0x81e0) = m_60;
    *(float *)(g_78bc20 + 0x81e4) = m_64;
    *(float *)(g_78bc20 + 0x81dc) = m_68;
    *(float *)(g_78bc20 + 0x81e8) = m_6c;
}

// EUIMenu::ShowInGame(int)
void EUIMenu::ShowInGame(int a0)
{
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    S20 v5;

    v11 = !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) && !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64) ? 0 : 1;
    if (v11) {
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
        *(unsigned char *)(g_78bc20 + 0x208) = 1;
        return;
    }
    m_0 = 1;
    m_18 = *(float *)(g_78bc20 + 0x81d4);
    m_1c = *(float *)(g_78bc20 + 0x81d8);
    *(S32 *)((int)this + 32) = *(S32 *)(g_78bc20 + 0x81ec);
    *(S32 *)((int)this + 64) = *(S32 *)(g_78bc20 + 0x820c);
    m_60 = *(float *)(g_78bc20 + 0x81e0);
    m_64 = *(float *)(g_78bc20 + 0x81e4);
    m_68 = *(float *)(g_78bc20 + 0x81dc);
    m_6c = *(float *)(g_78bc20 + 0x81e8);
    ((GameApp *)g_78bc20)->KillRumble();
    ((EInGamePage *)m_1d0)->ResetAnimationVars();
    ((V15_i *)m_1d0)->Call();
    v39 = m_1d0;
    *(int *)(v39 + 0x19c) = a0;
    *(unsigned char *)(m_1d0 + 0x174) = 1;
    *(S20 *)&v5 = *(S20 *)(g_78bc20 + 0x9574);
    if (!*(unsigned char *)((int)&v5 + 2) && !*(unsigned char *)((int)&v5 + 3) && !(v45 = *(unsigned char *)(m_1d0 + 0x196), v45)) {
        v91 = *(int *)(m_1d0 + 0x15c);
        v92 = m_1d0;
        *(unsigned char *)(v92 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v91)->Call();
        }
        *(int *)(v92 + 0x100) = v91;
        if (*(float *)(g_78bc20 + 0x100) != 0.0f) {
            *(float *)(g_78bc20 + 0x104) = *(float *)(g_78bc20 + 0x100);
            *(float *)(g_78bc20 + 0x100) = 0.0f;
        }
        return;
    }
    ((V33_i *)*(int *)(g_78bc20 + 0x198))->Call();
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
}

// EUIMenu::ExitInGame()
void EUIMenu::ExitInGame()
{
    int v21;
    int v11;
    int v5;

    if (Bool(m_0 != 0)) {
        ToggleInGameMenu();
    }
    v5 = m_1d0;
    if (Bool((int)(*(int *)(v5 + 0x100) == *(int *)(v5 + 0x15c)))) {
        v21 = m_1d0;
        v11 = m_1d0;
        *(unsigned char *)(v11 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v21)->Call();
        }
        *(int *)(v11 + 0x100) = v21;
    }
}

// EUIMenu::ShowQuickMenu(bool)
void EUIMenu::ShowQuickMenu(bool a0)
{
    m_0 = 2;
    ((GameApp *)g_78bc20)->KillRumble();
    ((V33_i *)*(int *)(g_78bc20 + 0x198))->Call();
    m_1d4 = a0;
    if (!a0) {
        ((EQuickPage *)m_1c8)->InitQuickMenu();
        return;
    }
    ((EQuickPage *)m_1c8)->DisableInitFade();
}

// EUIMenu::ResetAttractModeTimer()
void EUIMenu::ResetAttractModeTimer()
{
    m_1ac = 0.0f;
}

// EUIMenu::TickAttractMode()
void EUIMenu::TickAttractMode()
{
    unsigned char v21;
    int v11;
    float v5;

    v11 = *(int *)(m_1cc + 0x100);
    if (v11 != m_1cc) {
        return;
    }
    v21 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 26);
    if (v21 || SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25))) {
        return;
    }
    m_1a9 = 0;
    m_1ac = m_1ac + K(*(float *)(g_78bc20 + 0x148));
    v5 = m_1ac / 3e+01f;
    if (v5 > 1.0f) {
        m_1a9 = 1;
        ((ERecordPlayback *)*(int *)(g_78bc20 + 0x8c6c))->AttractModePlayback(0);
        Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
        ((EMainPage *)m_1cc)->SetCurrentPage(((Unk *)m_1cc)->Func_00655f80());
    }
}

// EUIMenu::ResetAllMenuSelection()
int EUIMenu::ResetAllMenuSelection()
{
    ((EInGamePage *)m_1d0)->ResetAllMenuSelection();
    return ((EMainPage *)m_1cc)->ResetAllMenuSelection();
}

// EUIMenu::RefreshLevelMenu()
void EUIMenu::RefreshLevelMenu()
{
    ((Unk *)m_1cc)->Func_00657160();  // EMainPage::RefreshLevelMenu()
}

// EUIMenu::StartUp(char const*)
int EUIMenu::StartUp(const char *str)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x770, 16);
    m_1cc = v5 != 0 ? ((EMainPage *)v5)->Construct() : 0;
    *(unsigned char *)(m_1cc + 0x131) = m_90;
    ((V1_ii *)m_1cc)->Call(0);
    v11 = (int)_aligned_malloc(0x220, 16);
    m_1d0 = v11 != 0 ? ((EInGamePage *)v11)->Construct() : 0;
    ((V1_ii *)m_1d0)->Call(0);
    ((EMainPage *)m_1cc)->SetCurrentPage((int)str);
    v21 = (int)_aligned_malloc(0x160, 16);
    m_1c8 = v21 != 0 ? ((EQuickPage *)v21)->Construct() : 0;
    ((V1_ii *)m_1c8)->Call(0);
    m_1d5 = 0;
    v26 = m_1cc;
    ((EListBase *)((int)this + 0x190))->AddTail_006a5300((void *)v26);
    v28 = m_1d0;
    ((EListBase *)((int)this + 0x190))->AddTail_006a5300((void *)v28);
    v39 = m_1c8;
    ((EListBase *)((int)this + 0x190))->AddTail_006a5300((void *)v39);
    m_1b0 = 0.0f;
    m_1dc = 0;
    m_8c = 0;
    m_88 = 0;
    if (!_stricmp((const char *)str, "MainMenu") || !_stricmp((const char *)str, "demo_build")) {
    } else {
        (int)strncpy((char *)((int)this + 145), "DebugPage", 255);
    }
    v45 = *(int *)(g_78bc20 + 0x8c80);
    ((ELoadSaveGame *)v45)->initProfileInfo(0);
    return Func_00651a60();
}

// EUIMenu::FindMenu(char const*)
int EUIMenu::FindMenu(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_1a0;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (!_stricmp((const char *)((Unk *)v11)->Func_00655f80(), (const char *)str)) {
            return v11;
        }
    }
    return 0;
}

// EUIMenu::ReInit()
int EUIMenu::ReInit()
{
    ((V10_i *)m_1cc)->Call();
    return ((V10_i *)m_1d0)->Call();
}

// EUIMenu::DebugIncrementColumnSelection()
void EUIMenu::DebugIncrementColumnSelection()
{
    if (Bool(m_0 != 0)) {
        if (m_0 == 1) {
            ((EInGamePage *)m_1d0)->DebugIncrementColumnSelection();
        } else {
            ((EQuickPage *)m_1c8)->DebugIncrementColumnSelection();
        }
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::DebugDecrementColumnSelection()
void EUIMenu::DebugDecrementColumnSelection()
{
    if (Bool(m_0 != 0)) {
        if (m_0 == 1) {
            ((EInGamePage *)m_1d0)->DebugDecrementColumnSelection();
        } else {
            ((EQuickPage *)m_1c8)->DebugDecrementColumnSelection();
        }
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::OffScreenRender(Input const*)
void EUIMenu::OffScreenRender(const Input *input)
{
    if (m_0 == 1) {
        ((EInGamePage *)m_1d0)->OffscreenRender(input);
    }
}

__forceinline int EUIMenu::Dl_006541b0(int p)
{
    ((EListBase *)(p + 0x134))->Destruct();
    if ((K(1) & 1)) {
        _aligned_free((void *)p);
    }
    return p;
}

__forceinline void EUIMenu::Part_006541b0_2()
{
    int v5;
    v5 = Slot(m_1cc);
    v5 != 0 ? Dl_006541b0(v5) : 0;
}

// EUIMenu::Shutdown()
void EUIMenu::Shutdown()
{
    int v46;

    ((EListBase *)((int)this + 0x190))->RemoveAll();
    if (m_1c8 != 0) {
        ((V2_i *)m_1c8)->Call();
        v46 = m_1c8;
        _aligned_free((void *)v46);
        m_1c8 = 0;
    }
    if (m_1d0 != 0) {
        ((V2_i *)m_1d0)->Call();
        delete (D_00654310 *)m_1d0;
        m_1d0 = 0;
    }
    if (m_1cc != 0) {
        ((V2_i *)m_1cc)->Call();
        Part_006541b0_2();
        Space<16>();
        m_1cc = 0;
    }
}

int Class_00654310::Func_00654310()
{
    int v26;
    S56 v21;
    int v11;
    S32 v5;

    v11 = (int)this + 0x214;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    v26 = (int)this + 0x178;
    ((Unk *)v26)->Func_00485280();
    return ((Unk *)v26)->Func_00408960(0, 0);
}

// PtInBox(EVec2, EBox2)
unsigned char PtInBox(float a0, float a1, float a2, float a3, float a4, float a5)
{
    unsigned char v11;
    unsigned char v5;

    if (a0 > a2 && a1 > a3 && a0 < a4 && a1 < a5) {
        v5 = 1;
        return v5;
    }
    v11 = 0;
    return v11;
}

// EUIMenu::UpdateMouseSelection()
void EUIMenu::UpdateMouseSelection()
{
    S16 v91;
    int v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    m_88 = 0;
    *(S8 *)&v21 = *(S8 *)((V17_i *)g_78bc20)->Call();
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_7c >> 5 & 0x7ffffff); v26 = v26 + 1) {
        *(S32 *)&v91 = *(S32 *)(m_84 + (v26 << 5));
        if (PtInBox(v21, v11, *(S16 *)&v91)) {
            v5 = v83;
            m_88 = 1;
            if (v83 != 0) {
                *(int *)v83 = v70;
            }
            if (v28 != 0) {
                ((int (*)())v28)();
            }
        } else {
            if (v59 && v5 != v83) {
                *(int *)v83 = -1;
            }
        }
    }
}

// EUIMenu::ClearMouseSelection()
void EUIMenu::ClearMouseSelection()
{
    S16 v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    *(S8 *)&v11 = *(S8 *)((V17_i *)g_78bc20)->Call();
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_7c >> 5 & 0x7ffffff); v21 = v21 + 1) {
        *(S32 *)&v39 = *(S32 *)(m_84 + (v21 << 5));
        if (v28 != 0) {
            *(int *)v28 = -1;
        }
    }
}

void Class_00655480::Func_00655480(float a0)
{
    m_c = m_c - a0;
    m_0 = m_0 - a0;
    m_4 = m_4 - a0;
    m_8 = m_8 - a0;
    if (m_0 <= 0.0f) {
        m_0 = 0.0f;
    }
    if (m_4 <= 0.0f) {
        m_4 = 0.0f;
    }
    if (m_8 <= 0.0f) {
        m_8 = 0.0f;
    }
    if (m_c <= 0.0f) {
        m_c = 0.0f;
    }
}

unsigned char Class_00655540::Func_00655540()
{
    if (m_100 == (int)this) {
        return m_f8;
    } else {
        return ((Unk *)m_100)->Func_00655540();
    }
    return 0;
}

unsigned char Class_00655580::Func_00655580()
{
    if (m_100 == 0) {
        return 0;
    }
    return m_100 == (int)this ? m_10c : ((Unk *)m_100)->Func_00655580();
}

unsigned char Class_006555d0::Func_006555d0()
{
    if (m_100 == 0) {
        return 0;
    }
    return m_100 == (int)this ? m_10d : ((Unk *)m_100)->Func_006555d0();
}

// EUIMenu::ItemSelected(bool, bool)
bool EUIMenu::ItemSelected(bool a0, bool a1)
{
    unsigned char v5;

    if (*(int *)(g_78bc20 + 0x88c4) == *(int *)(g_78bc20 + 0x8238) && *(int *)(*(int *)(g_78bc20 + 0x88c4) + 0x234) != -1) {
        ((EProfileControlHandler *)*(int *)(g_78bc20 + 0x88c4))->ItemSelected();
        return true;
    }
    if (a0) {
        if (m_0 == 1) {
            v5 = *(unsigned char *)(m_1d0 + 0x1dc);
            if (!v5) {
                ((V9_i *)m_1d0)->Call();
                return true;
            } else {
                return false;
            }
        } else {
            if (m_0 == 2) {
                ((V9_i *)m_1c8)->Call();
                m_1d4 = 1;
                return true;
            }
        }
    } else {
        if (!*(unsigned char *)(g_78bc20 + 0x9579)) {
            if (a1 && !*(unsigned char *)(m_1cc + 0x130) && SlotB(*(unsigned char *)(m_1cc + 0x764))) {
                *(unsigned char *)(m_1cc + 0x130) = 1;
            } else {
                if (*(unsigned char *)(m_1cc + 0x130)) {
                    ((V9_i *)m_1cc)->Call();
                } else {
                    ((Unk *)m_1cc)->Func_00658280();  // EMainPage::CancelLogoIntro()
                }
            }
        } else {
            if (*(unsigned char *)(m_1cc + 0x130)) {
                ((V9_i *)m_1cc)->Call();
            }
        }
        return true;
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
    return false;
}

// EUIMenu::LevelCleanup()
void EUIMenu::LevelCleanup()
{
    int v28;
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)m_70 >> 5 & 0x7ffffff) > 0) {
        for (v5 = 0; (unsigned int)v5 < ((unsigned int)m_70 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (int)&((int *)m_78)[v5];
            if (g_783a30 == 0) {
                EMeshManager::Initialize();
            }
            ((EMeshManager *)g_783a30)->UnloadMesh((EMesh *)(*(int *)v11));
        }
    }
    v28 = (int)&m_70;
    if (1) {
        for (v21 = 0; (unsigned int)v21 < ((unsigned int)*(int *)v28 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        }
    }
    ((Unk *)v28)->Func_00408960(4, 0);
    if (m_1d8 != 0) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((EMeshManager *)g_783a30)->UnloadMesh((EMesh *)(m_1d8));
    }
    m_1d8 = 0;
}

// EUIMenu::ShowMap()
void EUIMenu::ShowMap()
{
    if (m_1d8 == 0) {
        return;
    }
    m_1d5 = 1;
    ((ECamera *)*(int *)(g_78bc20 + 0x8fa0))->SetMapCameraType((MAPCAMERATYPE)1);
}

// EUIMenu::InitMap(char const*)
void EUIMenu::InitMap(const char *str)
{
    int v5;

    if (m_1d8 == 0) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        v5 = g_783a30;
        m_1d8 = ((EMeshManager *)v5)->LoadMesh(str, (DATATYPE)4);
    }
}

// EUIMenu::ExitMap()
void EUIMenu::ExitMap()
{
    m_1d5 = 0;
}

// EUIMenu::AddMapLabel(EVec3, char const*, EVec4, float)
void EUIMenu::AddMapLabel(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
}

// EUIMenu::DrawMenus()
void EUIMenu::DrawMenus()
{
    if (Bool(m_0 != 0) == 1 && ((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        switch (m_0) {
        case 1:
            ((V12_i *)m_1d0)->Call();
            break;
        case 2:
            ((V12_i *)m_1c8)->Call();
        }
        return;
    }
    if (!((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        if (m_1b0 > 0.0f) {
            m_1b0 = m_1b0 - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
            if (m_1b0 < 0.0f) {
                m_1b0 = 0.0f;
            }
        }
        ((V12_i *)m_1cc)->Call();
        DrawMouseCursor(*(int *)(g_78bc20 + 0x1fc));
    }
}

// EUIMenu::GoBack()
void EUIMenu::GoBack()
{
    int v21;
    int v11;
    unsigned char v5;

    v5 = ((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v;
    if (v5) {
        if (m_0 == 1) {
            v11 = *(int *)(m_1d0 + 0x100);
            v21 = *(int *)(m_1d0 + 0x15c);
            if (v11 == v21) {
                Func_00653340();  // EUIMenu::ReturnToGame()
            } else {
                ((V13_i *)m_1d0)->Call();
            }
        } else {
            if (m_0 == 2 && m_1d4) {
                Func_00653340();  // EUIMenu::ReturnToGame()
            }
        }
        return;
    }
    if (!v5) {
        ((V13_i *)m_1cc)->Call();
        Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
    }
}

// EUIMenu::IncrementMenuSelectionRow()
void EUIMenu::IncrementMenuSelectionRow()
{
    if (Bool(m_0 != 0) == 1) {
        if (m_0 == 1) {
            ((V3_i *)m_1d0)->Call();
        } else {
            ((V3_i *)m_1c8)->Call();
        }
    } else {
        ((V3_i *)m_1cc)->Call();
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::DecrementMenuSelectionRow()
void EUIMenu::DecrementMenuSelectionRow()
{
    if (Bool(m_0 != 0) == 1) {
        if (m_0 == 1) {
            ((V4_i *)m_1d0)->Call();
        } else {
            ((V4_i *)m_1c8)->Call();
        }
    } else {
        ((V4_i *)m_1cc)->Call();
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::IncrementTabSelectionColumn()
void EUIMenu::IncrementTabSelectionColumn()
{
    if (Bool(m_0 != 0) == 1) {
        if (m_0 == 1) {
            ((V5_i *)m_1d0)->Call();
        } else {
            ((V5_i *)m_1c8)->Call();
        }
    } else {
        ((V5_i *)m_1cc)->Call();
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::IncrementMenuSelectionColumn()
void EUIMenu::IncrementMenuSelectionColumn()
{
    if (Bool(m_0 != 0) == 1) {
        if (m_0 == 1) {
            ((V7_i *)m_1d0)->Call();
        } else {
            ((V7_i *)m_1c8)->Call();
        }
    } else {
        ((V7_i *)m_1cc)->Call();
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::DecrementTabSelectionColumn()
void EUIMenu::DecrementTabSelectionColumn()
{
    if (Bool(m_0 != 0) == 1) {
        if (m_0 == 1) {
            ((V6_i *)m_1d0)->Call();
        } else {
            ((V6_i *)m_1c8)->Call();
        }
    } else {
        ((V6_i *)m_1cc)->Call();
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::DecrementMenuSelectionColumn()
void EUIMenu::DecrementMenuSelectionColumn()
{
    if (Bool(m_0 != 0) == 1) {
        if (m_0 == 1) {
            ((V8_i *)m_1d0)->Call();
        } else {
            ((V8_i *)m_1c8)->Call();
        }
    } else {
        ((V8_i *)m_1cc)->Call();
    }
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::StartGame()
void EUIMenu::StartGame()
{
    ((Unk *)m_1cc)->Func_00657190();  // EMainPage::StartGame()
    Func_00653c80();  // EUIMenu::ResetAttractModeTimer()
}

// EUIMenu::DrawMouseCursor(unsigned int)
void EUIMenu::DrawMouseCursor(unsigned int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    if (!g_782f01_b) {
        return;
    }
    v26 = -8.0f;
    v21 = -4.0f;
    *(S8 *)&v11 = *(S8 *)((V17_i *)g_78bc20)->Call();
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(a0, (float)(v11 + v26), (float)(v5 + v21), 0x270f, (const EBox2 *)&g_7915fc_c, 0, 0, 0, 0.0f, 0, 0, 0, 0);
}

int Class_00655f80::Func_00655f80()
{
    int v5;

    v5 = strlen((const char *)((int)this + 125));
    *(unsigned char *)((int)this + v5 + 126) = 0;
    return (int)this + 125;
}

// EMenuPage::EMenuPage()
int EMenuPage::Construct()
{
    int v5;

    m_0 = (int)&g_71ac24_c;
    v5 = (int)this + 4;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 0.0f;
    m_14 = 10;
    m_fc = 0;
    m_10c = 0;
    m_10d = 0;
    m_10e = 0;
    m_110 = 1.0f;
    m_118 = 0.0f;
    m_11c = 0.0f;
    m_120 = 0.0f;
    m_100 = (int)this;
    m_f0 = 0;
    m_124 = 0;
    m_125 = 0;
    m_128 = 0.0f;
    m_12c = 0;
    return (int)this;
}

// EMenuPage::IncrementMenuSelectionRow()
void EMenuPage::IncrementMenuSelectionRow()
{
}

// EMenuPage::DecrementMenuSelectionRow()
void EMenuPage::DecrementMenuSelectionRow()
{
}

// EMenuPage::IncrementTabSelectionColumn()
void EMenuPage::IncrementTabSelectionColumn()
{
}

// EMenuPage::DecrementTabSelectionColumn()
void EMenuPage::DecrementTabSelectionColumn()
{
}

// EMenuPage::ItemSelected()
void EMenuPage::ItemSelected()
{
}

// EMenuPage::RenderMenu()
void EMenuPage::RenderMenu()
{
}

// EMenuPage::GoBack()
int EMenuPage::GoBack()
{
    return 0;
}

// EMenuPage::SaveSettingsUpdate()
void EMenuPage::SaveSettingsUpdate()
{
    if (m_125) {
        m_128 = m_128 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        if (m_128 <= 0.0f) {
            m_128 = 0.0f;
            ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->DeleteMessageBoxId(m_12c);
            m_125 = 0;
            ((V13_i *)m_104)->Call();
            if (!((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown"))) {
                ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
            }
        }
    }
    if (m_124) {
        ((V18_i *)this)->Call();
        m_124 = 0;
    }
}

// EMenuPage::ShowSaveWarning(bool)
void EMenuPage::ShowSaveWarning(bool a0)
{
    int v5;

    if (m_fc || m_110 < 1.0f) {
        return;
    }
    if (a0) {
        m_124 = 1;
        m_125 = 1;
        m_128 = 8e+02f;
        m_12c = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD507TO/"), 8, 0, 0);
        return;
    }
    v5 = *(int *)(g_78bc20 + 0x8c80);
    if (*(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244)) {
        ((V18_i *)this)->Call();
        ((V13_i *)m_104)->Call();
        return;
    }
    if (((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->HasSpaceForProfile()) {
        m_124 = 1;
        m_125 = 1;
        m_128 = 8e+02f;
        m_12c = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD434TO/"), 8, 0, 0);
        return;
    }
    ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->ShowHardDriveErrorSaveGame(0);
}

// EMenuPage::StartUp(EMenuPage*)
void EMenuPage::StartUp(EMenuPage *menuPage)
{
    m_104 = (int)menuPage;
}

// EMenuPage::RenderFlipBubbleBackground(bool, EVec2, EVec2&, EVec2&, unsigned int, bool, unsigned int)
float EMenuPage::RenderFlipBubbleBackground(unsigned char a0, float a1, float a2, int a3, int a4, int a5, unsigned char a6, int a7)
{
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
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v39 = a7 != 0 ? a7 : *(int *)(g_78bc20 + 0x89e0);
    v117 = 0x1f4;
    v11 = 0.0f;
    m_120 = m_120 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v11 = m_120 / 5e+02f;
    if (v11 > 1.0f) {
        v11 = 1.0f;
        m_120 = 5e+02f;
    }
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v59 = 1.0f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v39, *(unsigned int *)&v28, *(unsigned int *)&v26);
    v45 = (float)(unsigned int)v28;
    v21 = (float)(unsigned int)v26;
    v113 = v45 / 2.0f;
    v94 = v21 / 2.0f;
    v93 = KD(a1) / v45;
    v92 = KD(a2) / v21;
    v5 = 1.0f + v11 * -2.0f;
    if (a0) {
        v5 = v11 * 2.0f + -1.0f;
    }
    v93 = v93 * v5;
    if (a6) {
        *(float *)a3 = *(float *)a3 - v113;
        *(float *)(a3 + 4) = *(float *)(a3 + 4) - v94;
    }
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v39, *(float *)a3, *(float *)(a3 + 4), a5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v91, (const EVec2 *)&v113, (const EVec2 *)&v93, 0.0f, 0, 0, 0, 0);
    return v11;
}

struct Ar6565e0 { float x, y; Ar6565e0() {} };

inline void EMenuPage::St2_006565e0(float *p, float a, float b)
{
    p[0] = a;
    p[1] = b;
}

// EMenuPage::RenderGraphPaperBackground(EVec2, EVec2&, float&, EVec2&, unsigned int, bool, bool, unsigned int, EVec4*)
float EMenuPage::RenderGraphPaperBackground(float a0, float a1, int a2, int a3, int a4, int a5, unsigned char a6, unsigned char a7, int a8, int a9)
{
    float v48;
    float v46;
    int v209;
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
    int v216;
    int v212;
    int v189;
    float v185;
    float v181;
    float v137;

    v216 = a8 != 0 ? a8 : *(int *)(g_78bc20 + 0x89e0);
    v209 = 0x12c;
    v181 = 0.0f;
    v137 = 0.0f;
    m_11c = m_11c + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v137 = m_11c / 3e+02f;
    if (v137 > 1.0f) {
        v137 = 1.0f;
        m_11c = 3e+02f;
    }
    Ar6565e0 v133[4];
    v167 = v137 * 1.8e+02f + -1.8e+02f;
    if (a6) {
        v133[0].x = 3e+02f;
        v133[0].y = 6.5e+02f;
        St2_006565e0(&v133[1].x, 8e+01f, 4.6e+02f);
        St2_006565e0(&v133[2].x, 1.2e+02f, 3.8e+02f);
        *(S8 *)&v133[3].x = *(S8 *)a2;
    } else {
        *(S8 *)&v133[0].x = *(S8 *)a2;
        St2_006565e0(&v133[1].x, 1.6e+02f, 3.8e+02f);
        St2_006565e0(&v133[2].x, 8e+01f, 4.6e+02f);
        St2_006565e0(&v133[3].x, 1.2e+02f, 6.5e+02f);
        v167 = v137 * -1.8e+02f + 1.8e+02f;
    }
    Func_00651990((int)&v48, v137, (int)&v133[0].x, (int)&v133[1].x, (int)&v133[2].x, (int)&v133[3].x);
    v163 = 1.0f;
    v127 = 1.0f;
    v123 = 1.0f;
    v88 = 1.0f;
    if (a9 != 0) {
        *(S16 *)&v163 = *(S16 *)a9;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v216, *(unsigned int *)&v212, *(unsigned int *)&v189);
    v52 = (float)(unsigned int)v212;
    v185 = (float)(unsigned int)v189;
    v205 = v52 / 2.0f;
    v201 = v185 / 2.0f;
    v176 = KD(a0) / v52;
    v172 = KD(a1) / v185;
    if (a7) {
        v48 = v48 - v205;
        v46 = v46 - v201;
    }
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v216, v48, v46, a5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v163, (const EVec2 *)&v205, (const EVec2 *)&v176, v167, 0, 0, 0, 0);
    *(S8 *)a2 = *(S8 *)&v48;
    *(float *)a3 = v167;
    UNUSED(K(1));
    UNUSED(a4);
    *(EVec2 *)a4 = *(EVec2 *)&v48 + *(EVec2 *)&v205;
    return v137;
}

// EMenuPage::Activate()
void EMenuPage::Activate()
{
    m_11c = 0.0f;
    m_118 = 0.0f;
    m_fb = 1;
}

// EMenuPage::GetMenuTextAlpha()
float EMenuPage::GetMenuTextAlpha()
{
    float v11;
    int v5;

    v5 = 0x1f4;
    m_118 = m_118 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v11 = m_118 / 5e+02f;
    if (v11 > 1.0f) {
        v11 = 1.0f;
    }
    return v11;
}

// EMenuPage::RenderBubbleBackground(EVec2, EVec2, unsigned int, bool)
float EMenuPage::RenderBubbleBackground(float a0, float a1, float a2, float a3, int a4, unsigned char a5)
{
    int v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v117 = 0x1f4;
    v26 = 0.0f;
    v21 = 0.0f;
    if (!a5) {
        v21 = 1.0f - v21;
        v26 = GetMenuTextAlpha();
        if (v26 >= 1.0f) {
            m_11c = m_11c + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        }
    } else {
        m_11c = m_11c + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    }
    v21 = m_11c / 5e+02f;
    if (v21 > 1.0f) {
        v21 = 1.0f;
        m_11c = 5e+02f;
    }
    if (!a5) {
        v21 = 1.0f - v21;
        v26 = 1.0f - v26;
        if (v26 <= 0.0f && v21 > 0.0f) {
            v26 = 1e-05f;
        }
    } else {
        if (v21 >= 1.0f) {
            v26 = GetMenuTextAlpha();
        }
    }
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(g_78bc20 + 0x898c), 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v70, *(unsigned int *)&v45, *(unsigned int *)&v39);
    v59 = (float)(unsigned int)v45;
    v28 = (float)(unsigned int)v39;
    v11 = v59 / 2.0f;
    v5 = v28 / 2.0f;
    v113 = KD(a0) / v59;
    v94 = KD(a1) / v28;
    v113 = v113 * v21;
    v94 = v94 * v21;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v70, a2, a3, a4, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v93, (const EVec2 *)&v11, (const EVec2 *)&v113, 0.0f, 0, 0, 0, 0);
    return v26;
}

// EMenuPage::SetPageName(char const*)
void EMenuPage::SetPageName(const char *str)
{
    (int)strncpy((char *)((int)this + 125), (const char *)str, 50);
    m_ae = 0;
}

int Class_00656c80::Func_00656c80()
{
    int v5;

    v5 = strlen((const char *)((int)this + 175));
    *(unsigned char *)((int)this + v5 + 176) = 0;
    return (int)this + 175;
}

// EMenuPage::SetParentName(char const*)
void EMenuPage::SetParentName(const char *str)
{
    (int)strncpy((char *)((int)this + 175), (const char *)str, 50);
    m_e0 = 0;
}

// EMainPage::EMainPage()
int EMainPage::Construct()
{
    int v21;
    S12 v11;
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71ac7c_c;
    v21 = (int)this + 0x134;
    ((EListBase *)v21)->Construct(1);
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_7c = 0;
    m_764 = 0;
    m_150 = 0;
    m_14c = 0;
    m_154 = 0;
    m_158 = 0;
    m_75e = 0;
    m_76c = 0;
    m_132 = 0;
    m_131 = 1;
    return (int)this;
}

// EMainPage::ResetAllMenuSelection()
int EMainPage::ResetAllMenuSelection()
{
    m_f0 = 0;
    ((V15_i *)m_14c)->Call();
    ((V15_i *)m_150)->Call();
    ((V15_i *)m_154)->Call();
    return ((V15_i *)m_158)->Call();
}

struct Del1_00656ea0
{
    ~Del1_00656ea0()
    {
        int v26;
        v26 = (int)this + 0x134;
        ((Unk *)v26)->Func_00663890();
        ((Unk *)v26)->Func_00408960(0, 0);
    }
    void operator delete(void *p) { _aligned_free(p); }
};

struct Del2_00656ea0
{
    ~Del2_00656ea0()
    {
        int v28;
        v28 = (int)this + 0x138;
        ((Unk *)v28)->Func_00485280();
        ((Unk *)v28)->Func_00408960(0, 0);
    }
    void operator delete(void *p) { _aligned_free(p); }
};

// EMainPage::Shutdown()
void EMainPage::Shutdown()
{
    ((EListBase *)((int)this + 0x134))->RemoveAll();
    if (m_158 != 0) {
        ((V2_i *)m_158)->Call();
        delete (Del1_00656ea0 *)m_158;
        m_158 = 0;
    }
    if (m_150 != 0) {
        ((V2_i *)m_150)->Call();
        delete (D_0066b8e0 *)m_150;
        m_150 = 0;
    }
    if (m_14c != 0) {
        ((V2_i *)m_14c)->Call();
        delete (D_006570d0 *)m_14c;
        m_14c = 0;
    }
    if (m_154 != 0) {
        ((V2_i *)m_154)->Call();
        Space<48>();
        delete (Del2_00656ea0 *)m_154;
    }
}

int Class_006570d0::Func_006570d0()
{
    int v21;
    S48 v11;
    S60 v5;

    ((EListBase *)((int)this + 0x270))->Destruct();
    ((Unk *)((int)this + 0x144))->Func_006637c0();
    v21 = (int)this + 0x138;
    ((Unk *)v21)->Func_00485280();
    return ((Unk *)v21)->Func_00408960(0, 0);
}

// EMainPage::GoBack()
int EMainPage::GoBack()
{
    if (m_100 != (int)this) {
        m_100 = ((V13_i *)m_100)->Call();
    }
    return 0;
}

// EMainPage::RefreshLevelMenu()
void EMainPage::RefreshLevelMenu()
{
    if (m_14c != 0) {
        ((ELevelPage *)m_14c)->RefreshLevelMenu();
    }
}

// EMainPage::StartGame()
void EMainPage::StartGame()
{
    m_100 = (int)this;
}

// EMainPage::StartUp(EMenuPage*)
int EMainPage::StartUp(EMenuPage *menuPage)
{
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
    int v21;
    int v11;
    S20 v5;

    m_e4 = K(4) - 1;
    m_760 = 0.0f;
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\titlescreen_Background.tga", 0, 0);
    m_15c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\TitleScreen_EyeOpen.tga", 0, 0);
    m_160 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\TitleScreen_EyeClosed.tga", 0, 0);
    v39 = (int)this + 232;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    Func_00656ce0("0");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("MainMenu");  // EMenuPage::SetPageName(char const*)
    v11 = (int)_aligned_malloc(0x258, 16);
    m_158 = v11 != 0 ? ((EOfficialLevelsPage *)v11)->Construct() : 0;
    ((V1_ii *)m_158)->Call((int)this);
    if (m_131) {
        v21 = (int)_aligned_malloc(0x288, 16);
        m_14c = v21 != 0 ? ((ELevelPage *)v21)->Construct() : 0;
        ((V1_ii *)m_14c)->Call(m_158);
    }
    v26 = (int)_aligned_malloc(0x134, 16);
    m_150 = v26 != 0 ? ((EPCOptionsPage *)v26)->Construct() : 0;
    ((V1_ii *)m_150)->Call((int)this);
    v28 = (int)_aligned_malloc(0x144, 16);
    m_154 = v28 != 0 ? ((EPlaybackPage *)v28)->Construct() : 0;
    ((V1_ii *)m_154)->Call((int)this);
    *(S20 *)&v5 = *(S20 *)(g_78bc20 + 0x9574);
    if ((*(unsigned char *)((int)&v5 + 2))) {
        m_130 = 0;
    } else {
        m_130 = 1;
    }
    ((EListBase *)((int)this + 0x134))->AddTail_006a5300((void *)this);
    if (m_131) {
        v45 = m_14c;
        ((EListBase *)((int)this + 0x134))->AddTail_006a5300((void *)v45);
    }
    v59 = m_150;
    ((EListBase *)((int)this + 0x134))->AddTail_006a5300((void *)v59);
    v70 = m_154;
    ((EListBase *)((int)this + 0x134))->AddTail_006a5300((void *)v70);
    v83 = m_158;
    ((EListBase *)((int)this + 0x134))->AddTail_006a5300((void *)v83);
    if (m_131) {
        v92 = m_14c;
        v91 = *(int *)(g_78bc20 + 0x8c64);
        ((EListBase *)(v91 + 0x190))->AddTail_006a5300((void *)v92);
    }
    v94 = m_150;
    v93 = *(int *)(g_78bc20 + 0x8c64);
    ((EListBase *)(v93 + 0x190))->AddTail_006a5300((void *)v94);
    v117 = m_154;
    v113 = *(int *)(g_78bc20 + 0x8c64);
    ((EListBase *)(v113 + 0x190))->AddTail_006a5300((void *)v117);
    v157 = m_158;
    v153 = *(int *)(g_78bc20 + 0x8c64);
    ((EListBase *)(v153 + 0x190))->AddTail_006a5300((void *)v157);
    (int)strncpy((char *)((int)this + 0x164), "New", 4);
    (int)strncpy((char *)((int)this + 0x263), "Load", 5);
    (int)strncpy((char *)((int)this + 0x362), "Continue", 10);
    (int)strncpy((char *)((int)this + 0x461), "Level Menu", 11);
    (int)strncpy((char *)((int)this + 0x560), "Options", 10);
    (int)strncpy((char *)((int)this + 0x65f), "Play/Rec Menu", 30);
    m_76c = 0;
    m_132 = 0;
    return ((EMenuPage *)this)->StartUp(0);
}

// EMainPage::RendererInputCallback()
bool EMainPage::RendererInputCallback()
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((V12_iii *)g_78bc20)->Call(g_78bc20 + 0x8294, g_78bc20 + 0x8314);
    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        if (*(unsigned char *)(g_78bc20 + v5 + 0x82b0)) {
            ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
            ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\bvrd.plb", 0);
            g_78d1f0 = 0;
            v28 = 0.0f;
            v26 = 0.0f;
            v21 = 0.0f;
            v11 = 1.0f;
            v70 = 0.0f;
            v59 = 0.0f;
            v45 = 0.0f;
            v39 = 0.0f;
            ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v70, "", (int)&v28, "", 0.0f, 0, 50);
            return true;
        }
    }
    return false;
}

// EMainPage::renderDemoPage()
void EMainPage::renderDemoPage()
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    switch (g_78d1f0) {
    case 0:
        g_78d1f0 = 1;
        ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        ((GameApp *)g_78bc20)->PlayVideo("WorkResource\\cutScenes\\prerendered\\e3trailer.bik", (int)&Func_00657640, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // EMainPage::RendererInputCallback()
        break;
    case 1:
        g_78d1f0 = 0;
        ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        ((GameApp *)g_78bc20)->PlayVideo(g_78121c_a[g_78d210], (int)&Func_00657640, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // EMainPage::RendererInputCallback()
        g_78d210 = g_78d210 + 1;
        if (g_78d210 >= 3) {
            g_78d210 = 0;
        }
    }
    if (((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->FadeIsTransparent()) {
        v26 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 1.0f;
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v59, "", (int)&v26, "", 0.0f, 0, 50);
    }
}

// EMainPage::ReInit()
void EMainPage::ReInit()
{
    S20 v5;

    *(S20 *)&v5 = *(S20 *)(g_78bc20 + 0x9574);
    if (!(*(unsigned char *)((int)&v5 + 2))) {
        Func_00657ab0("LevelMenu");  // EMainPage::SetCurrentPage(char const*)
    }
    m_132 = 0;
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\titlescreen_Background.tga", 0, 0);
    m_15c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\TitleScreen_EyeOpen.tga", 0, 0);
    m_160 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\TitleScreen_EyeClosed.tga", 0, 0);
    if (m_131) {
        ((V10_i *)m_14c)->Call();
    }
    ((V10_i *)m_150)->Call();
    ((V10_i *)m_154)->Call();
    ((V10_i *)m_158)->Call();
    m_768 = 0.0f;
}

// EMainPage::LoadBunkhouseUI(unsigned int)
int EMainPage::LoadBunkhouseUI(unsigned int a0)
{
    int v11;
    int v5;

    ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\cabu.plb", 0);
    v5 = *(int *)(g_78bc20 + 0x88c4);
    *(int *)(v5 + 0x240) = a0;
    v11 = *(int *)(g_78bc20 + 0x8c80);
    return ((ELoadSaveGame *)v11)->initProfileInfo(0);
}

// EMainPage::ItemSelected()
void EMainPage::ItemSelected()
{
    if (m_100 == (int)this) {
        return;
    }
    ((V9_i *)m_100)->Call();
}

// EMainPage::SetCurrentPage(char const*)
void EMainPage::SetCurrentPage(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_144;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (v11 != 0 && !_stricmp((const char *)str, (const char *)((Unk *)v11)->Func_00655f80())) {
            m_100 = v11;
            return;
        }
    }
}

// EMainPage::IncrementMenuSelectionRow()
void EMainPage::IncrementMenuSelectionRow()
{
    if (!m_130) {
        return;
    }
    if (m_100 == (int)this) {
        return;
    }
    ((V3_i *)m_100)->Call();
}

// EMainPage::DecrementMenuSelectionRow()
void EMainPage::DecrementMenuSelectionRow()
{
    if (!m_130) {
        return;
    }
    if (m_100 == (int)this) {
        return;
    }
    ((V4_i *)m_100)->Call();
}

// EMainPage::DisplayLogo(unsigned int, bool, float)
void EMainPage::DisplayLogo(unsigned int a0, bool a1, float a2)
{
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    float v5;

    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, *(unsigned int *)&v45, *(unsigned int *)&v39);
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v59 = 1.0f;
    v5 = 0.5f;
    v21 = a2 - 0.5f;
    v28 = (unsigned int)((float)(unsigned int)((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb70() * v5);
    v11 = (unsigned int)((float)(unsigned int)((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb70() * v21);
    v92 = (unsigned int)((float)(unsigned int)((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb70() * a2);
    v26 = 0;
    while (v26 != v92) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->ResetFrame();
        if ((unsigned int)v26 < v28) {
            v59 = sin(KD((float)((float)(unsigned int)v26 * 9e+01f / (float)(unsigned int)v28)) * g_78d208_d);
        } else {
            if ((unsigned int)v26 > v11) {
                v59 = cos((float)(KD((float)(unsigned int)(v26 - v11) * 9e+01f) / (float)(unsigned int)(v92 - v11)) * g_78d208_d);
            } else {
                v59 = 1.0f;
            }
        }
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(a0, (float)(unsigned int)(0x140 - ((unsigned int)v45 >> 1)), (float)(unsigned int)(K(0x1e0) - v39), 48, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v91, 0, 0, 0.0f, 0, 0, 0, 0);
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->PreprocessAll();
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e5e0();
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&g_7952c4_c, 1, 1, 1, 1.0f);
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->DrawAll(0, 0);
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e630();
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->Present(1);
        Sleep((unsigned int)0x3e8 / (unsigned int)((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb70());
        v26 = v26 + 1;
        if (a1 && GameApp::RendererInputCallback()) {
            return;
        }
    }
}

// EMainPage::RenderMenu()
void EMainPage::RenderMenu()
{
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    if (m_100 == (int)this) {
        ResetLogoIntro();
        if (*(unsigned char *)(g_78bc20 + 0x9579) || !(v11 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0), v11)) {
            ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 0;
            ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
            ((V25_iif *)*(int *)(g_78bc20 + 0x198))->Call(11, 0.0f);
            ((V19_if *)*(int *)(g_78bc20 + 0x198))->Call(0.01f);
            if (!g_78d214_b) {
                ((GameApp *)g_78bc20)->PlayVideo("workresource\\cutScenes\\prerendered\\dflogo.bik", (int)&Func_00503950, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // GameApp::RendererInputCallback()
                g_78d214_b = 1;
            }
            ((GameApp *)g_78bc20)->PlayVideo("workresource\\cutScenes\\prerendered\\intro.bik", (int)&Func_00503950, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // GameApp::RendererInputCallback()
            ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->ResetInventorySelection();
            ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->ResetProgrammableButtons();
            if (*(unsigned char *)(g_78bc20 + 0x9579)) {
                v21 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
                if (!v21) {
                    ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->InitDemoProfile();
                }
                ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands("Global:prepareNewGame()", 0, 0, 0);
                v39 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                v5 = *(int *)(v39 + 0x188);
                ((EScrapBookSheet *)v5)->RemoveAllScrapbookItems();
                ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\Cakc.plb", 0);
            } else {
                v45 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
                ((EMainPage *)v45)->LoadBunkhouseUI(0);
            }
        } else {
            if (!g_78d214_b) {
                ((GameApp *)g_78bc20)->PlayVideo("workresource\\cutScenes\\prerendered\\dflogo.bik", (int)&Func_00503950, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // GameApp::RendererInputCallback()
                g_78d214_b = 1;
            }
            ((Unk *)g_78bc20)->Func_004ffa40("workresource\\levels\\stmu.plb", 0);
        }
        return;
    }
    ((V12_i *)m_100)->Call();
}

// EMainPage::CancelLogoIntro()
void EMainPage::CancelLogoIntro()
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_764 || *(unsigned char *)(g_78bc20 + 0x9579)) {
        return;
    }
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 1.0f;
    ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v59, "", (int)&v26, "", 0.0f, 0, 60);
    m_76c = 3;
    m_764 = 1;
    ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->HasSpaceForSaveGame(0);
}

// EMainPage::IncrementTabSelectionColumn()
void EMainPage::IncrementTabSelectionColumn()
{
    unsigned char v5;

    if (m_100 == (int)this) {
        v5 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
        if (!v5) {
            if (m_f0 < 2) {
                m_f0 = m_e4;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
            }
        } else {
            if (m_f0 < m_e4) {
                m_f0 = m_f0 + 1;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
            }
        }
        return;
    }
    if (m_100 == m_150) {
        ((V5_i *)m_100)->Call();
    }
}

// EMainPage::DecrementTabSelectionColumn()
void EMainPage::DecrementTabSelectionColumn()
{
    unsigned char v5;

    if (m_100 == (int)this) {
        v5 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
        if (!v5) {
            m_f0 = 0;
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        } else {
            if (m_f0 > 0) {
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
                m_f0 = m_f0 - 1;
            }
        }
        return;
    }
    if (m_100 == m_150) {
        ((V6_i *)m_100)->Call();
    }
}

// ELevelPage::AddLevelToPreferences(char*)
int ELevelPage::AddLevelToPreferences(char *a0)
{
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S304 v5;

    v21 = (int)"LastPlayedLevels.txt";
    _snprintf((char *)(int)&v5, 0x12c, "%s.plb", (int)a0);
    *(char *)((char *)&v5 + 299) = 0;
    v11 = ((V0_iiii *)g_781d90)->Call(v21, 0x400, 4);
    if (v11 != 0) {
        ((Unk *)&v45)->Func_004202b0(0, 0);
        ((EFile *)v11)->ReadAndAlloc_006a9760(*(EArray<unsigned char> *)&v45);
        ((V1_i *)v11)->Call();
        v70 = 0;
        v83 = ((Unk *)&v45)->Func_00408bc0(1, 1, 0);
        (v91 = v39 + v83) ? (*(unsigned char *)v91 = v70, v91) : 0;
        v26 = v39;
        v28 = 0;
        v11 = ((V0_iiii *)g_781d90)->Call(v21, 0xb00, 4);
        if (v11 != 0) {
            ((V3_iii *)v11)->Call((int)&v5, K(1) * K((int)strlen((const char *)(int)&v5)));
            ((V3_isi *)v11)->Call("\n", K(1) * K(1));
            v59 = 1;
            for (; (v28 = Func_006638e0((int)&v26)) && v59 < 3; ) {
                if (_stricmp((const char *)v28, (const char *)(int)&v5)) {
                    ((V3_iii *)v11)->Call(v28, K(1) * K((int)strlen((const char *)v28)));
                    ((V3_isi *)v11)->Call("\n", K(1) * K(1));
                    Space<28>();
                    v59 = v59 + 1;
                }
            }
            ((V1_i *)v11)->Call();
        }
        ((Unk *)&v45)->Func_00426fa0();
        return ((Unk *)&v45)->Func_00408960(0, 0);
    }
    v11 = ((V0_iiii *)g_781d90)->Call(v21, 0xb00, 4);
    if (v11 != 0) {
        ((V3_iii *)v11)->Call((int)&v5, K(1) * K((int)strlen((const char *)(int)&v5)));
        ((V3_isi *)v11)->Call("\n", K(1) * K(1));
        ((V1_i *)v11)->Call();
    }
}

// ELevelPage::ELevelPage()
int ELevelPage::Construct()
{
    int v21;
    S12 v11;
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71aed4_c;
    ((Unk *)((int)this + 0x138))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x144))->Func_00663750(0, 0);
    v21 = (int)this + 0x270;
    ((EListBase *)v21)->Construct(1);
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_130 = 0;
    m_7c = 0;
    m_134 = 0;
    m_15c = 0;
    m_160 = 0;
    m_150 = 0.0f;
    m_154 = 0.0f;
    return (int)this;
}

// ELevelPage::initLevelDirectory()
int ELevelPage::initLevelDirectory()
{
    return RefreshLevelMenu();
}

inline void ELevelPage::Part_00659730_9(int v190, int src)
{
    int v148;
    int v144;
    v144 = ((Unk *)v190)->Func_00649830(0x100, 0, 1);
    (v148 = (v144 << 8) + *(int *)(v190 + 8)) ? (memcpy((void *)v148, (void *)src, 256), v148) : 0;
}

// ELevelPage::setupLastPlayedLevelPrefs()
void ELevelPage::setupLastPlayedLevelPrefs()
{
    int v240;
    int v156;
    int v152;
    int v118;
    int v114;
    int v110;
    unsigned char v67;
    unsigned char v58;
    unsigned char v56;
    unsigned char v54;
    int v48;
    S8 v46;
    S4 v209;
    S12 v205;
    int v201;
    int v176;
    S256 v172;
    S256 v167;
    int v163;
    int v127;
    int v123;
    S8 v88;
    int v52;
    int v181;
    int v137;
    int v133;
    S8 v31;
    int v25;
    int v12;
    int v7;

    v152 = (int)this + 0x144;
    if (K(1)) {
        v118 = 0;
        for (; (unsigned int)v118 < ((unsigned int)*(int *)v152 >> 5 & 0x7ffffff); v118 = v118 + 1) {
        }
    }
    ((Unk *)v152)->Func_00408960(0x100, 0);
    v12 = (int)"LastPlayedLevels.txt";
    v7 = ((V0_iiii *)g_781d90)->Call(v12, 0x400, 4);
    if (v7 != 0) {
        ((Unk *)&v88)->Func_0042b7d0(0, 0);
        v52 = 0;
        ((EFile *)v7)->ReadAndAlloc_006a9760(*(EArray<unsigned char> *)&v88);
        ((V1_i *)v7)->Call();
        v54 = 0;
        v156 = ((Unk *)&v88)->Func_00408bc0(1, 1, 0);
        (v240 = v52 + v156) ? (*(unsigned char *)v240 = v54, v240) : 0;
        v133 = v52;
        ((Unk *)&v31)->Func_006635c0(0, 0);
        v181 = 0;
        while ((v137 = Func_006638e0((int)&v133)) != 0 && v181 < 3) {
            v127 = strlen((const char *)v137);
            v110 = (int)_aligned_malloc(v127 + 1, 16);
            v123 = v110;
            (int)strncpy((char *)v123, (const char *)v137, v127 + 1);
            *(unsigned char *)(v123 + v127) = 0;
            ((List<int> *)&v31)->Add(v123);
            v181 = v181 + 1;
        }
        v163 = v181 - 1;
        for (; v163 > -1; v163 = v163 - 1) {
            (*(unsigned char *)&v172) = 0;
            (*(unsigned char *)((int)&v172 + 255)) = 0;
            (int)strncpy((char *)(int)&v172, (const char *)*(int *)IxB<8, 4>((int)&v31, v163), 255);
            *(char *)((char *)&v172 + 254) = 0;
            _snprintf((char *)(int)&v167, 255, "workresource\\levels\\%s", (int)&v172);
            *(char *)((char *)&v167 + 254) = 0;
            v176 = ((V0_iiii *)g_781d90)->Call((int)&v167, 0x400, 0);
            v201 = 0;
            if (v176 != 0) {
                *(__int64 *)&v46 = ((V6__ *)v176)->Call();
                FileTimeToSystemTime((int)&v46, (int)&v209);
                v201 = m_262 - (*(unsigned short *)((int)&v209 + 2));
                ((V1_i *)v176)->Call();
            }
            (*(unsigned char *)((int)&v172 + 255)) = v201 > 3;
            Part_00659730_9((int)this + 0x144, (int)&v172);
        }
        v48 = 0;
        for (; (unsigned int)v48 < ((unsigned int)(*(int *)&v31) >> 5 & 0x7ffffff); v48 = v48 + 1) {
            v114 = *(int *)IxB<8, 4>((int)&v31, v48);
            _aligned_free((void *)v114);
        }
        ((Unk *)&v31)->Func_00663630();
        ((Unk *)&v31)->Func_00663630();
        ((Unk *)&v31)->Func_00408960(0, 0);
        ((Unk *)&v88)->Func_00426fa0();
        ((Unk *)&v88)->Func_00408960(0, 0);
        Space<36>();
    }
}

int Func_00659d00(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = a1;
    v21 = *(int *)(v5 + 8);
    v26 = *(int *)(v11 + 8);
    return _stricmp((const char *)v26, (const char *)v21);
}

// ELevelPage::addSpecifiedLevelsToList(ELevelSeparator*, int&)
void ELevelPage::addSpecifiedLevelsToList(ELevelSeparator *levelSeparator, int a1)
{
    int v43;
    int v38;
    int v34;
    S12 v24;
    S4 v19;
    S12 v157;
    int v153;
    int v117;
    int v113;
    S256 v94;
    char v93;
    char v92;
    unsigned char v91;
    unsigned char v83;
    S8 v70;
    S60 v59;
    S60 v45;
    S60 v39;
    S60 v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    while (K(1) && (unsigned int)*(int *)a1 < ((unsigned int)m_138 >> 5 & 0x7ffffff)) {
        v38 = *(int *)a1 * 12 + m_140;
        v43 = *(int *)(v38 + 8);
        (int)strncpy((char *)(int)&v93, (const char *)v43, 255);
        v11 = 0;
        (int)_strupr((char *)(int)&v93);
        if (*(char *)((int)levelSeparator + 1) == v93 && *(char *)((int)levelSeparator + 2) == v92) {
            _snprintf((char *)(int)&v94, 255, "workresource\\levels\\%s", (int)&v93);
            *(char *)((char *)&v94 + 254) = 0;
            v113 = ((V0_iiii *)g_781d90)->Call((int)&v94, 0x400, 0);
            v117 = 0;
            if (v113 != 0) {
                *(__int64 *)&v24 = ((V6__ *)v113)->Call();
                FileTimeToSystemTime((int)&v24, (int)&v19);
                v117 = m_262 - (*(unsigned short *)((int)&v19 + 2));
                ((V1_i *)v113)->Call();
            }
            v34 = (int)_aligned_malloc(0x100, 16);
            v153 = v34 != 0 ? (*(unsigned char *)v34 = 0, *(unsigned char *)(v34 + 255) = 0, v34) : 0;
            (int)strncpy((char *)v153, (const char *)(int)&v93, 255);
            *(unsigned char *)(v153 + 254) = 0;
            *(unsigned char *)(v153 + 255) = v117 > 3;
            ((EListBase *)((int)levelSeparator + 4))->AddTail_006a5300((void *)v153);
            *(int *)a1 = *(int *)a1 + 1;
        } else {
            *(int *)a1 = *(int *)a1 - 1;
            return;
        }
    }
}

inline int ELevelPage::Part_00659fa0_1(int a100)
{
    ((EListBase *)(a100 + 4))->Destruct();
    if ((K(1) & 1)) {
        _aligned_free((void *)a100);
    }
    return a100;
}

// ELevelPage::freeLevelSeparatorMem()
void ELevelPage::freeLevelSeparatorMem()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = m_280;
    v5 = v39;
    while (v5 != 0) {
        v45 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v45 + 8);
        while (!Bool((int)(*(int *)(v11 + 4) == 0))) {
            v21 = ((EListBase *)(v11 + 4))->RemoveTail();
            _aligned_free((void *)v21);
        }
    }
    while (!Bool((int)(m_270 == 0))) {
        v28 = ((EListBase *)((int)this + 0x270))->RemoveTail();
        v26 = v28;
        v26 != 0 ? Part_00659fa0_1(v26) : 0;
    }
}

// ELevelPage::Shutdown()
int ELevelPage::Shutdown()
{
    return freeLevelDirectory();
}

// ELevelPage::ResetMenuSelection()
void ELevelPage::ResetMenuSelection()
{
    m_f0 = 0;
    m_134 = 0;
}

// ELevelPage::freeLevelDirectory()
int ELevelPage::freeLevelDirectory()
{
    int v21;
    S24 v11;
    int v5;

    v21 = (int)this + 0x144;
    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    ((Unk *)v21)->Func_00408960(0x100, 0);
    Func_00659fa0();  // ELevelPage::freeLevelSeparatorMem()
    return ((V15_i *)this)->Call();
}

// ELevelPage::IncrementMenuSelectionRow()
void ELevelPage::IncrementMenuSelectionRow()
{
    if (m_f0 < m_e4) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
    if (m_f0 >= m_134 + 10 && m_134 + 10 <= m_e4) {
        m_134 = m_134 + 1;
    }
}

// ELevelPage::DecrementMenuSelectionRow()
void ELevelPage::DecrementMenuSelectionRow()
{
    if (m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
    if (m_f0 < m_134) {
        m_134 = m_134 - 1;
    }
}

// ELevelPage::RenderMenu()
int ELevelPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// ELevelPage::DrawMenu()
void ELevelPage::DrawMenu()
{
    float v209;
    float v205;
    int v201;
    float v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    S8 v216;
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
    float v8;
    float v157;
    int v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    int v91;
    int v83;
    S16 v70;
    S16 v59;
    S16 v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;
    int v208;
    S256 v204;
    int v200;
    int v179;
    S16 v175;
    int v171;
    int v168;
    unsigned char v164;
    unsigned char v160;
    unsigned char v126;
    unsigned char v122;
    int v82;
    int v78;
    unsigned char v71;
    int v68;
    float v51;
    float v30;
    float v29;
    float v219;
    float v215;
    float v211;
    float v188;
    float v184;
    float v180;
    S16 v138;
    int v134;
    int v130;
    unsigned char v89;
    unsigned char v65;
    unsigned char v60;
    unsigned char v37;
    int v32;
    int v20;
    S16 v9;
    S16 v237;
    float v233;
    float v226;
    float v222;
    float v197;
    int v193;
    float v149;
    float v145;
    float v141;
    float v109;
    float v105;
    float v101;
    float v84;
    float v81;
    int v79;
    float v76;
    float v57;
    float v49;
    float v17;
    float v13;
    float v158;
    float v154;
    float v150;
    float v116;
    float v112;
    int v42;
    int v40;
    int v10;
    int v4;
    int v2;
    S296 v207;
    unsigned char v203;
    S8 v178;
    float v174;
    float v170;
    int v169;
    float v165;
    float v161;
    float v129;
    float v125;
    float v121;
    unsigned char v77;
    float v18;
    float v16;

    v165 = 1.2e+02f;
    v161 = 6e+01f;
    v121 = 3e+01f;
    v233 = 0.0f;
    v226 = 0.0f;
    v40 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v40, *(unsigned int *)&v10, *(unsigned int *)&v4);
    v129 = 0.0f;
    v125 = 0.0f;
    v212 = 6.4e+02f / (float)(unsigned int)v10;
    v189 = 4.8e+02f / (float)(unsigned int)v4;
    v222 = v212;
    v197 = v189;
    v170 = m_e8;
    v42 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v42, v170, 0.0f, 0, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v129, (const EVec2 *)&v222, 0.0f, 0, 0, 0, 0);
    v193 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v2 = *(int *)(v193 + 8);
    v105 = 252.0f;
    v101 = 103.0f;
    v84 = 0.0f;
    v81 = 255.0f;
    v13 = 87.0f;
    v158 = 34.0f;
    v154 = 0.0f;
    v150 = 255.0f;
    ((Unk *)&v105)->Func_005061a0(255.0f);
    ((Unk *)&v13)->Func_005061a0(255.0f);
    v77 = 0;
    v169 = 0;
    v169 = 0;
    for (; v169 < (int)((unsigned int)m_144 >> 5 & 0x7ffffff); v169 = v169 + 1) {
        (int)strncpy((char *)(int)&v207, (const char *)((v169 << 8) + m_14c), 0x12b);
        v203 = 0;
        v92 = *(unsigned char *)(m_14c + (v169 << 8) + 255) ? (v117 = 0.8f, v113 = 0.8f, v94 = 0.8f, v93 = 1.0f, (int)&v117) : (int)&v105;
        *(S16 *)&v237 = *(S16 *)v92;
        v153 = *(unsigned char *)(m_14c + (v169 << 8) + 255) ? (v24 = 0.5f, v19 = 0.5f, v8 = 0.5f, v157 = 1.0f, (int)&v24) : (int)&v13;
        *(S16 *)&v9 = *(S16 *)v153;
        v20 = (int)strchr((const char *)(int)&v207, 46);
        if (v20 != 0) {
            *(unsigned char *)v20 = 0;
        }
        if (v169 > m_134 - 1) {
            v52 = m_e4;
            if (v169 < m_134 + (v52 < 10 ? v52 : 10)) {
                v77 = 1;
                v134 = (int)this + 240;
                v130 = v169;
                v89 = 0;
                v65 = 0;
                v32 = 0;
                if (v169 == m_f0) {
                    v161 = v161 + v121;
                    v38 = 1.1f;
                    v34 = 1.1f;
                    ((EFont *)v2)->DisplayText2(v165, v161, (int)&v207, 1, (int)&v237, (int)&v9, (int)&v38, 1, 0.0f, 0, 0, 0.0f, (int)&v138);
                    v233 = v165;
                    v226 = v161;
                    (int)strncpy((char *)((int)this + 0x160), (const char *)((v169 << 8) + m_14c), 254);
                    m_25e = 0;
                } else {
                    v161 = v161 + v121;
                    v80 = 1.0f;
                    v43 = 1.0f;
                    ((EFont *)v2)->DisplayText2(v165, v161, (int)&v207, 1, (int)&v9, (int)&v237, (int)&v80, 1, 0.0f, 0, 0, 0.0f, (int)&v138);
                }
            }
        }
    }
    if (v77) {
        v161 = v161 + 15.0f;
        v184 = 6e+01f;
        v180 = v161;
        v211 = 5.9e+02f;
        v188 = v161;
        v215 = 0.5f;
        v51 = 1.0f;
        v30 = 0.0f;
        v29 = 0.0f;
        v219 = 1.0f;
        ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v184, *(int *)&v180, *(int *)&v211, *(int *)&v188, v215, (int)&v51, 20);
        v161 = v161 + 15.0f;
    }
    v88 = m_280;
    v193 = v88;
    v79 = 50;
    while (v193 != 0) {
        v123 = v193;
        v193 = *(int *)v193;
        v68 = *(int *)(v123 + 8);
        v71 = v169 == m_f0;
        v78 = *(unsigned char *)v68 ? (int)"-" : (int)"+";
        _snprintf((char *)(int)&v207, 0x12c, "%s %s", v78, v68 + 1);
        v203 = 0;
        if (v169 > m_134 - 1) {
            v127 = m_e4;
            if (v169 < m_134 + (v127 < 10 ? v127 : 10)) {
                v171 = (int)this + 240;
                v168 = v169;
                v164 = 0;
                v160 = 0;
                v82 = 0;
                if (v71) {
                    v161 = v121 + 5.0f + v161;
                    v96 = 1.1f;
                    v85 = 1.1f;
                    ((EFont *)v2)->DisplayText2(v165, v161, (int)&v207, 1, (int)&v105, (int)&v13, (int)&v96, 1, 0.0f, 0, 0, 0.0f, (int)&v175);
                } else {
                    v161 = v121 + 5.0f + v161;
                    v106 = 1.0f;
                    v102 = 1.0f;
                    ((EFont *)v2)->DisplayText2(v165, v161, (int)&v207, 1, (int)&v13, (int)&v105, (int)&v106, 1, 0.0f, 0, 0, 0.0f, (int)&v175);
                }
            }
        }
        if (v71) {
            m_15c = v68;
            (int)strncpy((char *)((int)this + 0x160), (const char *)(m_15c + 1), 255);
            m_25e = 0;
            v233 = v165;
            v226 = v161;
        }
        v169 = v169 + 1;
        if (*(unsigned char *)v68) {
            v163 = *(int *)(v68 + 20);
            v179 = v163;
            while (v179 != 0) {
                v71 = v169 == m_f0;
                v167 = v179;
                v179 = *(int *)v179;
                v91 = *(int *)(v167 + 8);
                v140 = *(unsigned char *)(v91 + 255) ? (v194 = 0.8f, v190 = 0.8f, v148 = 0.8f, v144 = 1.0f, (int)&v194) : (int)&v105;
                *(S16 *)&v59 = *(S16 *)v140;
                v198 = *(unsigned char *)(v91 + 255) ? (v236 = 0.5f, v232 = 0.5f, v227 = 0.5f, v223 = 1.0f, (int)&v236) : (int)&v13;
                *(S16 *)&v70 = *(S16 *)v198;
                (int)strncpy((char *)(int)&v204, (const char *)v91, 255);
                *(char *)((char *)&v204 + 254) = 0;
                v83 = (int)strchr((const char *)(int)&v204, 46);
                if (v83 != 0) {
                    *(unsigned char *)v83 = 0;
                }
                v39 = (int)this + 240;
                v28 = v169;
                v26 = 0;
                v21 = 0;
                v208 = 0;
                if (v169 > m_134 - 1) {
                    v172 = m_e4;
                    if (v169 < m_134 + (v172 < 10 ? v172 : 10)) {
                        if (v71) {
                            v161 = v161 + v121;
                            v12 = 1.1f;
                            v7 = 1.1f;
                            ((EFont *)v2)->DisplayText2((float)((float)v79 + v165), v161, (int)&v204, 1, (int)&v59, (int)&v70, (int)&v12, 1, 0.0f, 0, 0, 0.0f, (int)&v45);
                        } else {
                            v161 = v161 + v121;
                            v31 = 1.0f;
                            v25 = 1.0f;
                            ((EFont *)v2)->DisplayText2((float)((float)v79 + v165), v161, (int)&v204, 1, (int)&v70, (int)&v59, (int)&v31, 1, 0.0f, 0, 0, 0.0f, (int)&v45);
                        }
                    }
                }
                if (v71) {
                    (int)strncpy((char *)((int)this + 0x160), (const char *)v91, 255);
                    m_25e = 0;
                    v233 = (float)v79 + v165;
                    v226 = v161;
                }
                v169 = v169 + 1;
            }
        }
    }
    m_150 = m_150 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v174 = m_150 / 2e+02f;
    v176 = g_71a358_f * v174;
    v18 = (float)cos(v176) * 2.0f;
    v149 = 255.0f;
    v145 = 72.0f;
    v141 = 0.0f;
    v109 = 255.0f;
    ((Unk *)&v149)->Func_005061a0(255.0f);
    v137 = 0.7f;
    v133 = 0.5f;
    v185 = 0.0f;
    v181 = 0.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_158, (float)(v233 - 15.0f + v18), (float)(v226 + 6.0f), 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v149, (const EVec2 *)&v185, (const EVec2 *)&v137, 1.8e+02f, 0, 0, 0, 0);
    m_e4 = v169 - 1;
    v49 = 0.6f;
    v17 = 0.8f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_158, *(unsigned int *)&v10, *(unsigned int *)&v4);
    v209 = (float)(unsigned int)v10 / 2.0f;
    v205 = (float)(unsigned int)v4 / 2.0f;
    v76 = v209;
    v57 = v205;
    m_154 = m_154 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v116 = m_154 / 7e+01f;
    v16 = (float)cos(v116) * 1.0f;
    v112 = (float)sin(v116) * 1.0f;
    if ((float)(g_71a358_f * 2.0f) <= v116) {
        m_154 = 0.0f;
    }
    if (m_134 + 10 <= m_e4) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_158, 3e+02f, (float)(v16 + 417.0f), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v149, (const EVec2 *)&v76, (const EVec2 *)&v49, -9e+01f, 0, 0, 0, 0);
    }
    if (m_134 > 0) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_158, 3e+02f, (float)(v112 + 1e+01f), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v149, (const EVec2 *)&v76, (const EVec2 *)&v49, 9e+01f, 0, 0, 0, 0);
    }
}

// ELevelPage::StartUp(EMenuPage*)
void ELevelPage::StartUp(EMenuPage *menuPage)
{
    int v11;
    int v5;

    initLevelDirectory();
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\LoadScreen_right.tga", 0, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_158 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v11 = (int)this + 232;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    Func_00656ce0("MainMenu");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("LevelMenu");  // EMenuPage::SetPageName(char const*)
    ((EMenuPage *)this)->StartUp((int)menuPage);
}

// ELevelPage::ReInit()
int ELevelPage::ReInit()
{
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\LoadScreen_right.tga", 0, 0);
    return Func_00659730();  // ELevelPage::setupLastPlayedLevelPrefs()
}

// ELevelPage::ItemSelected()
void ELevelPage::ItemSelected()
{
    S264 v21;
    int v11;
    int v5;

    v5 = (int)strchr((const char *)((int)this + 0x160), 46);
    if (v5 != 0) {
        _snprintf((char *)(int)&v21, 0x104, "Workresource\\Levels\\%s", (int)this + 0x160);
        *(char *)((char *)&v21 + 259) = 0;
        ((Unk *)g_78bc20)->Func_004ffa40((int)&v21, 1);
        if (m_f0 < 3) {
            m_f0 = 0;
        }
        return;
    }
    if (m_15c != 0) {
        *(unsigned char *)m_15c = (*(unsigned char *)m_15c ? 0 : 1);
    }
    if (*(unsigned char *)m_15c && m_f0 == m_134 + 9 && m_134 + 10 <= m_e4 + 1) {
        m_134 = m_134 + 1;
    }
}

// ELevelPage::GoBack()
int ELevelPage::GoBack()
{
    m_f0 = 0;
    m_134 = 0;
    ((V15_i *)this)->Call();
    return m_104;
}

// EOfficialLevelsPage::EOfficialLevelsPage()
int EOfficialLevelsPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71af84_c;
    ((Unk *)((int)this + 0x134))->Func_00663820(0, 0);
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_7c = 0;
    m_144 = 0;
    m_140 = 0.0f;
    return (int)this;
}

inline int EOfficialLevelsPage::Part_0065b8b0_9(int v39)
{
    int v26;
    Space<24>();
    if (K(1)) {
        v26 = 0;
        for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        }
    }
    return ((Unk *)v39)->Func_00408960(4, 0);
}

// EOfficialLevelsPage::Shutdown()
int EOfficialLevelsPage::Shutdown()
{
    int v48;
    int v46;

    v46 = 0;
    for (; (unsigned int)v46 < ((unsigned int)m_134 >> 5 & 0x7ffffff); v46 = v46 + 1) {
        v48 = ((int *)m_13c)[v46];
        delete (D_0065b990 *)v48;
        v48 = 0;
    }
    Space<16>();
    return Part_0065b8b0_9((int)this + 0x134);
}

int Class_00407c90::Func_0065b990()
{
    S28 v28;
    int v26;
    S32 v21;
    int v11;
    S24 v5;

    ((Unk *)((int)this + 12))->Func_00485280();
    ((Unk *)((int)this + 24))->Func_00485280();
    v11 = (int)this + 24;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    v26 = (int)this + 12;
    ((Unk *)v26)->Func_00485280();
    ((Unk *)v26)->Func_00408960(0, 0);
    return Func_0040bb00();
}

// EOfficialLevelsPage::ResetMenuSelection()
void EOfficialLevelsPage::ResetMenuSelection()
{
    m_f0 = 0;
    m_144 = 0;
}

// EOfficialLevelsPage::IncrementMenuSelectionRow()
void EOfficialLevelsPage::IncrementMenuSelectionRow()
{
    int v5;

    v5 = 8;
    if (m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
    if (m_f0 >= m_144 + 8 && m_144 + 8 <= m_e4) {
        m_144 = m_144 + 1;
    }
}

// EOfficialLevelsPage::DecrementMenuSelectionRow()
void EOfficialLevelsPage::DecrementMenuSelectionRow()
{
    if (m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
    if (m_f0 < m_144) {
        m_144 = m_144 - 1;
    }
}

// EOfficialLevelsPage::RenderMenu()
int EOfficialLevelsPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// EOfficialLevelsPage::GetMainLevelTitle(char const*, char*, int)
bool EOfficialLevelsPage::GetMainLevelTitle(const char *str, char *a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (str == 0 || a1 == 0) {
        return false;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_134 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_13c)[v5];
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 12) >> 5 & 0x7ffffff); v21 = v21 + 1) {
            v26 = v21 * 12 + *(int *)(v11 + 20);
            v28 = *(int *)(v26 + 8);
            if (!_stricmp((const char *)v28, (const char *)str)) {
                v39 = *(int *)(v11 + 8);
                (int)strncpy((char *)a1, (const char *)v39, a2);
                return true;
            }
        }
    }
    return false;
}

// EOfficialLevelsPage::GetDescriptionFromLevel(char const*, char*, int)
bool EOfficialLevelsPage::GetDescriptionFromLevel(const char *str, char *a1, int a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (str == 0 || a1 == 0) {
        return false;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_134 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_13c)[v5];
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 12) >> 5 & 0x7ffffff); v21 = v21 + 1) {
            v26 = v21 * 12 + *(int *)(v11 + 20);
            v28 = *(int *)(v26 + 8);
            if (!_stricmp((const char *)v28, (const char *)str)) {
                v39 = v21 * 12 + *(int *)(v11 + 32);
                v45 = *(int *)(v39 + 8);
                (int)strncpy((char *)a1, (const char *)v45, a2);
                return true;
            }
        }
    }
    return false;
}

// EOfficialLevelsPage::DrawMenu()
void EOfficialLevelsPage::DrawMenu()
{
    float v240;
    float v156;
    int v152;
    int v118;
    int v114;
    int v110;
    int v67;
    int v58;
    int v56;
    int v54;
    S12 v48;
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
    S16 v181;
    int v137;
    int v133;
    unsigned char v31;
    unsigned char v25;
    unsigned char v12;
    unsigned char v7;
    int v236;
    S256 v232;
    int v227;
    int v223;
    S256 v198;
    int v194;
    int v190;
    S16 v148;
    int v144;
    int v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    unsigned char v85;
    int v80;
    int v43;
    int v38;
    S256 v34;
    S16 v24;
    int v19;
    int v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    int v93;
    int v92;
    S256 v91;
    int v83;
    int v70;
    int v59;
    float v45;
    float v39;
    int v28;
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
    int v168;
    float v164;
    float v160;
    float v126;
    float v122;
    float v82;
    float v78;
    int v71;
    float v68;
    float v51;
    int v30;
    int v29;
    int v219;
    int v215;
    int v211;
    float v188;
    float v184;
    float v180;
    float v138;
    float v134;
    S248 v130;
    int v89;
    unsigned char v65;
    unsigned char v60;
    int v37;
    float v32;
    int v20;
    float v9;

    v184 = 6e+01f;
    v180 = 5e+01f;
    v32 = 45.0f;
    v29 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v29, *(unsigned int *)&v219, *(unsigned int *)&v215);
    v138 = 0.0f;
    v134 = 0.0f;
    v46 = 6.4e+02f / (float)(unsigned int)v219;
    v209 = 4.8e+02f / (float)(unsigned int)v215;
    v45 = v46;
    v39 = v209;
    v188 = 0.0f;
    v30 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v30, v188, 0.0f, 0, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v138, (const EVec2 *)&v45, 0.0f, 0, 0, 0, 0);
    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v211 = *(int *)(v28 + 8);
    v208 = 252.0f;
    v204 = 103.0f;
    v200 = 0.0f;
    v179 = 255.0f;
    ((Unk *)&v208)->Func_005061a0(255.0f);
    v126 = 87.0f;
    v122 = 34.0f;
    v82 = 0.0f;
    v78 = 255.0f;
    ((Unk *)&v126)->Func_005061a0(255.0f);
    v189 = 0.8f;
    v185 = 0.8f;
    ((EFont *)v211)->DisplayText2(3.7e+02f, 438.0f, "/YButton/ = Expand/Collapse", 0, 0, 0, (int)&v189, 1, 0.0f, 0, 0, 0.0f, 0);
    v45 = 1.0f;
    v39 = 1.0f;
    v20 = (unsigned int)m_134 >> 5 & 0x7ffffff;
    m_e4 = 0;
    v71 = 0;
    v168 = 8;
    v26 = 255.0f;
    v21 = 72.0f;
    v11 = 0.0f;
    v5 = 255.0f;
    ((Unk *)&v26)->Func_005061a0(255.0f);
    v59 = 0;
    for (; v59 < v20; v59 = v59 + 1) {
        v83 = ((int *)m_13c)[v59];
        if (v83 == m_14c) {
            v93 = m_f0 == v71 ? (int)&v208 : (int)&v126;
            v92 = m_f0 == v71 ? (int)&v126 : (int)&v208;
            v54 = *(int *)(v83 + 8);
            (int)strncpy((char *)(int)&v91, (const char *)v54, 255);
            *(char *)((char *)&v91 + 254) = 0;
            if (v71 >= m_144 && v71 < m_144 + 8) {
                v19 = (int)this + 240;
                v8 = v71;
                v157 = 0;
                v153 = 0;
                v94 = 0;
                v180 = v180 + v32;
                ((EFont *)v211)->DisplayText2((float)(v184 + 18.0f), v180, (int)&v91, 1, v93, v92, (int)&v45, 1, 0.0f, 0, 0, 0.0f, (int)&v24);
            }
            if (m_f0 == v71) {
                m_150 = v83;
                v216 = 0.5f;
                v212 = 0.5f;
                v88 = 32.0f;
                v52 = 32.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_254, (float)(v184 - 5e+01f), (float)(v180 - v32 + 4.0f), 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v88, (const EVec2 *)&v216, 1.8e+02f, 0, 0, 0, 0);
            }
            v71 = v71 + 1;
            m_e4 = m_e4 + 1;
            continue;
        }
        v70 = *(unsigned char *)(v83 + 36) ? (int)"-" : (int)"+";
        v56 = *(int *)(v83 + 8);
        (int)strncpy((char *)(int)&v34, (const char *)v56, 255);
        *(char *)((char *)&v34 + 254) = 0;
        _snprintf((char *)(int)&v130, 255, "%s %s", v70, (int)&v34);
        v65 = 0;
        v43 = m_f0 == v71 ? (int)&v208 : (int)&v126;
        v38 = m_f0 == v71 ? (int)&v126 : (int)&v208;
        if (v71 >= m_144 && v71 < m_144 + 8) {
            v144 = (int)this + 240;
            v140 = v71;
            v106 = 0;
            v102 = 0;
            v80 = 0;
            v180 = v180 + v32;
            ((EFont *)v211)->DisplayText2(v184, v180, (int)&v130, 1, v43, v38, (int)&v45, 1, 0.0f, 0, 0, 0.0f, (int)&v148);
        }
        if (m_f0 == v71) {
            m_150 = v83;
            v58 = K(0) * 12 + *(int *)(v83 + 20);
            v67 = *(int *)(v58 + 8);
            (int)strncpy((char *)((int)this + 0x154), (const char *)v67, 255);
            m_252 = 0;
            v127 = 0.5f;
            v123 = 0.5f;
            v167 = 32.0f;
            v163 = 32.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_254, (float)(v184 - 5e+01f), (float)(v180 - v32 + 4.0f), 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v167, (const EVec2 *)&v127, 1.8e+02f, 0, 0, 0, 0);
        }
        v71 = v71 + 1;
        m_e4 = m_e4 + 1;
        if (*(unsigned char *)(v83 + 36)) {
            v190 = 0;
            for (; (unsigned int)v190 < ((unsigned int)*(int *)(v83 + 12) >> 5 & 0x7ffffff); v190 = v190 + 1) {
                v227 = m_f0 == v71 ? (int)&v208 : (int)&v126;
                v223 = m_f0 == v71 ? (int)&v126 : (int)&v208;
                v110 = v190 * 12 + *(int *)(v83 + 20);
                v114 = *(int *)(v110 + 8);
                (int)strncpy((char *)(int)&v232, (const char *)v114, 255);
                *(char *)((char *)&v232 + 254) = 0;
                v118 = v190 * 12 + *(int *)(v83 + 32);
                v152 = *(int *)(v118 + 8);
                (int)strncpy((char *)(int)&v198, (const char *)v152, 255);
                *(char *)((char *)&v198 + 254) = 0;
                _snprintf((char *)(int)&v130, 255, "%s - %s", (int)&v232, (int)&v198);
                v65 = 0;
                if (v71 >= m_144 && v71 < m_144 + 8) {
                    v137 = (int)this + 240;
                    v133 = v71;
                    v31 = 0;
                    v25 = 0;
                    v236 = 0;
                    v180 = v180 + v32;
                    ((EFont *)v211)->DisplayText2((float)(v184 + 2e+01f), v180, (int)&v130, 1, v227, v223, (int)&v45, 1, 0.0f, 0, 0, 0.0f, (int)&v181);
                }
                if (m_f0 == v71) {
                    m_150 = 0;
                    (int)strncpy((char *)((int)this + 0x154), (const char *)(int)&v232, 255);
                    m_252 = 0;
                    v176 = 0.5f;
                    v172 = 0.5f;
                    v205 = 32.0f;
                    v201 = 32.0f;
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_254, (float)(v184 - 5e+01f), (float)(v180 - v32 + 4.0f), 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v205, (const EVec2 *)&v176, 1.8e+02f, 0, 0, 0, 0);
                }
                v71 = v71 + 1;
                m_e4 = m_e4 + 1;
            }
        }
    }
    v164 = 0.6f;
    v160 = 0.8f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_254, *(unsigned int *)&v219, *(unsigned int *)&v215);
    v240 = (float)(unsigned int)v219 / 2.0f;
    v156 = (float)(unsigned int)v215 / 2.0f;
    v175 = v240;
    v171 = v156;
    m_140 = m_140 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v68 = m_140 / 7e+01f;
    v9 = (float)cos(v68) * 1.0f;
    v51 = (float)sin(v68) * 1.0f;
    if ((float)(g_71a358_f * 2.0f) <= v68) {
        m_140 = 0.0f;
    }
    if (m_144 + 8 <= m_e4 - 1) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_254, 3e+02f, (float)(v9 + 4e+02f), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v175, (const EVec2 *)&v164, -9e+01f, 0, 0, 0, 0);
    }
    if (m_144 > 0) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_254, 3e+02f, (float)(v51 + 2e+01f), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v175, (const EVec2 *)&v164, 9e+01f, 0, 0, 0, 0);
    }
}

// EOfficialLevelsPage::AddLevelSeparator(char const*)
int EOfficialLevelsPage::AddLevelSeparator(const char *str)
{
    int v113;
    S8 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S12 v70;
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S504 v5;

    (int)strncpy((char *)(int)&v5, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 0x1f4);
    *(char *)((char *)&v5 + 499) = 0;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_134 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)m_13c)[v21];
        v59 = *(int *)(v26 + 8);
        if (strcmp((const char *)(v59), (const char *)(&v5)) == 0) {
            return v21;
        }
    }
    v28 = (int)_aligned_malloc(40, 16);
    v11 = v28 != 0 ? ((Unk *)v28)->Func_0065cf80() : 0;
    ((Unk *)&v45)->Func_0042b7d0(26, 0);
    v39 = 0;
    ((Unk *)&v45)->Func_0040ba30((int)&v5, -1);
    v83 = v11;
    ((Unk *)v83)->Func_00507a50((int)&v45);
    ((Unk *)&v45)->Func_0040bb00();
    v113 = (int)this + 0x134;
    v92 = ((Unk *)v113)->Func_00408bc0(4, 1, 0);
    v93 = *(int *)(v113 + 8) + v92 * 4;
    v93 != 0 ? (*(int *)v93 = v11, v93) : 0;
    if (m_e4 == 0) {
        m_150 = v11;
    }
    m_e4 = m_e4 + 1;
    return ((unsigned int)m_134 >> 5 & 0x7ffffff) - 1;
}

int Class_0065cf80::Func_0065cf80()
{
    Func_0040af40(26, 0);
    ((Unk *)((int)this + 12))->Func_00484550(0, 0);
    ((Unk *)((int)this + 24))->Func_00484550(0, 0);
    m_24 = 0;
    return (int)this;
}

// EOfficialLevelsPage::AddLevelsToSeparator(int, char const*, char const*)
void EOfficialLevelsPage::AddLevelsToSeparator(int a0, const char *str, const char *str2)
{
    S28 v45;
    S60 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S504 v5;

    v11 = ((int *)m_13c)[a0];
    (int)strncpy((char *)(int)&v5, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str2), 0x1f4);
    *(char *)((char *)&v5 + 499) = 0;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 12) >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = v21 * 12 + *(int *)(v11 + 20);
        v28 = *(int *)(v26 + 8);
        if (strcmp((const char *)(v28), (const char *)((int)str)) == 0) {
            return;
        }
    }
    ((Unk *)(v11 + 12))->Func_00426da0((int)str);
    ((Unk *)(v11 + 24))->Func_00426da0((int)&v5);
}

// EOfficialLevelsPage::StartUp(EMenuPage*)
void EOfficialLevelsPage::StartUp(EMenuPage *menuPage)
{
    int v93;
    S8 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S16 v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\LoadScreen_right.tga", 0, 0);
    m_f4 = v5;
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    Func_00656ce0("MainMenu");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("OfficialLevelMenu");  // EMenuPage::SetPageName(char const*)
    m_154 = 0;
    m_e4 = 0;
    v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_254 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v11, 0);
    v28 = (int)_aligned_malloc(40, 16);
    v26 = v28 != 0 ? ((Unk *)v28)->Func_0065cf80() : 0;
    ((Unk *)&v39)->Func_0040af40(26, 0);
    ((Unk *)&v39)->Func_0040ba30("Start Here", -1);
    v59 = v26;
    ((Unk *)v59)->Func_00507a50((int)&v39);
    ((Unk *)&v39)->Func_0040bb00();
    v93 = (int)this + 0x134;
    v83 = ((Unk *)v93)->Func_00408bc0(4, 1, 0);
    v91 = *(int *)(v93 + 8) + v83 * 4;
    v91 != 0 ? (*(int *)v91 = v26, v91) : 0;
    m_14c = v26;
    ((EMenuPage *)this)->StartUp((int)menuPage);
}

// EOfficialLevelsPage::ReInit()
void EOfficialLevelsPage::ReInit()
{
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\LoadScreen_Right.tga", 0, 0);
}

// EOfficialLevelsPage::ExpandMenu()
void EOfficialLevelsPage::ExpandMenu()
{
    int v5;

    v5 = 8;
    if (m_150 != 0) {
        *(unsigned char *)(m_150 + 36) = (*(unsigned char *)(m_150 + 36) ? 0 : 1);
        if (m_f0 - m_144 >= 7 && *(unsigned char *)(m_150 + 36)) {
            m_144 = m_144 + 1;
        }
    }
}

// EOfficialLevelsPage::ItemSelected()
int EOfficialLevelsPage::ItemSelected()
{
    S256 v5;

    if (m_150 != 0 && m_150 == m_14c) {
        return ((EMainPage *)m_104)->ResetLogoIntro();
    }
    _snprintf((char *)(int)&v5, 255, "Workresource\\Levels\\%s.plb", (int)this + 0x154);
    *(char *)((char *)&v5 + 254) = 0;
    return ((Unk *)g_78bc20)->Func_004ffa40((int)&v5, 1);
}

// EOfficialLevelsPage::GoBack()
int EOfficialLevelsPage::GoBack()
{
    return (int)this;
    m_f0 = 0;
    m_144 = 0;
    ((V15_i *)this)->Call();
    return m_104;
}

// EPlaybackPage::EPlaybackPage()
int EPlaybackPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71b05c_c;
    ((Unk *)((int)this + 0x138))->Func_00484550(0, 0);
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_130 = 0;
    m_134 = 0;
    return (int)this;
}

// EPlaybackPage::Shutdown()
void EPlaybackPage::Shutdown()
{
}

// EPlaybackPage::IncrementMenuSelectionRow()
void EPlaybackPage::IncrementMenuSelectionRow()
{
    if (m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
    if (m_f0 >= m_130 + 10 && m_130 + 10 <= m_e4) {
        m_130 = m_130 + 1;
    }
}

// EPlaybackPage::DecrementMenuSelectionRow()
void EPlaybackPage::DecrementMenuSelectionRow()
{
    if (m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
    if (m_f0 < m_130) {
        m_130 = m_130 - 1;
    }
}

// EPlaybackPage::RenderMenu()
int EPlaybackPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// EPlaybackPage::DrawMenu()
void EPlaybackPage::DrawMenu()
{
    int v102;
    int v96;
    int v85;
    float v80;
    float v43;
    int v38;
    int v34;
    float v24;
    float v19;
    S256 v8;
    int v157;
    int v153;
    S248 v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v28 = 180;
    v26 = 100;
    v5 = 35;
    if (m_e8 > 0.0f) {
        m_e8 = m_e8 - 1e+01f;
    } else {
        m_e8 = 0.0f;
    }
    v70 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v70, *(unsigned int *)&v59, *(unsigned int *)&v45);
    v21 = 0.0f;
    v11 = 0.0f;
    v80 = 6.4e+02f / (float)(unsigned int)v59;
    v43 = 4.8e+02f / (float)(unsigned int)v45;
    v24 = v80;
    v19 = v43;
    v39 = m_e8;
    v153 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v153, v39, 0.0f, 0, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v21, (const EVec2 *)&v24, 0.0f, 0, 0, 0, 0);
    GameApp::DisplayText(g_78bc20, *(int *)(g_78bc20 + 0x83ac), 240, 140, "__________");
    v26 = v26 + v5;
    GameApp::DisplayText(g_78bc20, *(int *)(g_78bc20 + 0x83ac), 240, v26, "Recordings:");
    v34 = 0;
    for (; v34 < ((v85 = m_e4) < 10 ? v85 : 10); v34 = v34 + 1) {
        v96 = (m_130 + v34) * 12 + m_140;
        v102 = *(int *)(v96 + 8);
        (int)strncpy((char *)(int)&v8, (const char *)v102, 0x100);
        v38 = strlen((const char *)(int)&v8);
        if (v38 > 4 && ((char *)&v19)[v38] == 46) {
            ((unsigned char *)&v19)[v38] = 0;
        }
        if (m_130 + v34 == m_f0) {
            _snprintf((char *)(int)&v117, 0x100, "*%d. %s *", v34 + 1, (int)&v8);
            v91 = 0;
        } else {
            _snprintf((char *)(int)&v117, 0x100, "%d. %s  ", v34 + 1, (int)&v8);
            v91 = 0;
        }
        v26 = v26 + v5;
        GameApp::DisplayText(g_78bc20, *(int *)(g_78bc20 + 0x83ac), v28, v26, (int)&v117);
    }
}

// EPlaybackPage::StartUp(EMenuPage*)
void EPlaybackPage::StartUp(EMenuPage *menuPage)
{
    int v11;
    int v5;

    ((EFileManager *)g_781d90)->GetDirectory((int)this + 0x138, "InputRecord", "*.txt", 1);
    m_134 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    m_134 = m_134 + 1;
    v11 = m_134;
    m_e4 = v11 - 1;
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\LoadScreen_left.tga", 0, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    Func_00656ce0("MainMenu");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("PlaybackMenu");  // EMenuPage::SetPageName(char const*)
    ((EMenuPage *)this)->StartUp((int)menuPage);
}

// EPlaybackPage::ReInit()
void EPlaybackPage::ReInit()
{
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\LoadScreen_left.tga", 0, 0);
}

// EPlaybackPage::ItemSelected()
void EPlaybackPage::ItemSelected()
{
    int v21;
    int v11;
    S256 v5;

    (int)strncpy((char *)(int)&v5, "Workresource\\InputRecord\\", 255);
    v11 = m_f0 * 12 + m_140;
    v21 = *(int *)(v11 + 8);
    (int)strncat((char *)(int)&v5, (const char *)v21, 255);
    ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00655ad0();  // EUIMenu::GoBack()
    ((ERecordPlayback *)*(int *)(g_78bc20 + 0x8c6c))->InitPlayback((int)&v5, 1);
    m_130 = 0;
}

// EPlaybackPage::GoBack()
int EPlaybackPage::GoBack()
{
    ((V15_i *)this)->Call();
    return m_104;
}

// ESoundPage::ESoundPage()
int ESoundPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71b154_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_144 = 1;
    m_134 = 0;
    m_138 = 0;
    m_13c = 0;
    m_130 = 0;
    m_14c = 0.0f;
    m_148 = 0.0f;
    m_150 = 0.0f;
    m_154 = 0.0f;
    m_114 = -1;
    m_145 = 0;
    m_f8 = 1;
    m_10e = 1;
    return (int)this;
}

// ESoundPage::IncrementTabSelectionColumn()
int ESoundPage::IncrementTabSelectionColumn()
{
    return ((V7_i *)this)->Call();
}

// ESoundPage::DecrementTabSelectionColumn()
int ESoundPage::DecrementTabSelectionColumn()
{
    return ((V8_i *)this)->Call();
}

// ESoundPage::~ESoundPage()
void ESoundPage::Destruct()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_71b154_c;
    if (m_130 != 0) {
        v5 = m_130;
        _aligned_free((void *)v5);
        m_130 = 0;
    }
    if (m_134 != 0) {
        v11 = m_134;
        _aligned_free((void *)v11);
        m_134 = 0;
    }
    if (m_138 != 0) {
        v21 = m_138;
        _aligned_free((void *)v21);
        m_138 = 0;
    }
    if (m_13c != 0) {
        v26 = m_13c;
        _aligned_free((void *)v26);
        m_13c = 0;
    }
}

// ESoundPage::Activate()
void ESoundPage::Activate()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    m_14c = *(float *)(v5 + 24);
    m_148 = *(float *)(v5 + 12);
    m_150 = *(float *)(v5 + 8);
    m_154 = *(float *)(v5 + 16);
    *(unsigned char *)(v5 + 21) = *(unsigned char *)(g_78bc20 + 186);
    m_145 = *(unsigned char *)(v5 + 21);
    Func_00656970();  // EMenuPage::Activate()
}

// ESoundPage::Shutdown()
void ESoundPage::Shutdown()
{
}

// ESoundPage::IncrementMenuSelectionRow()
void ESoundPage::IncrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

// ESoundPage::DecrementMenuSelectionRow()
void ESoundPage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

// ESoundPage::RenderMenu()
int ESoundPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// ESoundPage::StartUp(EMenuPage*)
void ESoundPage::StartUp(EMenuPage *menuPage)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00656ce0("OptionsMenu");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("SoundMenu");  // EMenuPage::SetPageName(char const*)
    v5 = (int)_aligned_malloc(20, 16);
    m_134 = v5 != 0 ? ((EMenuSlider *)v5)->Construct() : 0;
    v11 = (int)_aligned_malloc(20, 16);
    m_138 = v11 != 0 ? ((EMenuSlider *)v11)->Construct() : 0;
    v21 = (int)_aligned_malloc(20, 16);
    m_13c = v21 != 0 ? ((EMenuSlider *)v21)->Construct() : 0;
    v26 = (int)_aligned_malloc(20, 16);
    m_130 = v26 != 0 ? ((EMenuSlider *)v26)->Construct() : 0;
    ((Unk *)m_134)->Func_00662d10(1.7e+02f);  // EMenuSlider::Startup(float)
    ((Unk *)m_138)->Func_00662d10(1.7e+02f);  // EMenuSlider::Startup(float)
    ((Unk *)m_13c)->Func_00662d10(1.7e+02f);  // EMenuSlider::Startup(float)
    ((Unk *)m_130)->Func_00662d10(1.7e+02f);  // EMenuSlider::Startup(float)
    m_14c = 1e+01f;
    m_148 = 1e+01f;
    m_150 = 1e+01f;
    m_154 = 1e+01f;
    m_f8 = 1;
    m_10c = 1;
    ((EMenuPage *)this)->StartUp((int)menuPage);
}

// ESoundPage::IncrementMenuSelectionColumn()
void ESoundPage::IncrementMenuSelectionColumn()
{
}

// ESoundPage::AcceptSettings()
int ESoundPage::AcceptSettings()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    *(float *)(v5 + 24) = m_14c;
    *(float *)(v5 + 12) = m_148;
    *(float *)(v5 + 8) = m_150;
    *(float *)(v5 + 16) = m_154;
    *(unsigned char *)(v5 + 21) = m_145;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((EGameProfile *)(int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)])->UpdateOptionsToGame();
}

// ESoundPage::Handle_ControlsInt(Input*)
void ESoundPage::Handle_ControlsInt(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = (float)*(int *)(a0 + 12) / 1e+02f;
    v21 = 0.3f;
    if ((float)(float)fabs(v11) < v21) {
        if (*(int *)(a0 + 76) == 0x2328) {
            v11 = 1.0f;
        } else {
            if (*(int *)(a0 + 76) == 0x6978) {
                v11 = -1.0f;
            }
        }
    }
    if (*(int *)(a0 + 76) == 0x2328 || *(int *)(a0 + 76) == 0x6978) {
        *(int *)(a0 + 76) = -1;
    }
    v5 = 1e+01f;
    v26 = (float)(float)fabs(v11) > v21 ? v11 * 0.3f : 0.0f;
    switch (m_f0) {
    case 0:
        m_14c = m_14c + v26;
        if (m_14c < 0.0f) {
            m_14c = 0.0f;
        } else {
            if (m_14c > v5) {
                m_14c = v5;
            }
        }
        break;
    case 1:
        m_148 = m_148 + v26;
        if (m_148 < 0.0f) {
            m_148 = 0.0f;
        } else {
            if (m_148 > v5) {
                m_148 = v5;
            }
        }
        break;
    case 2:
        m_150 = m_150 + v26;
        if (m_150 < 0.0f) {
            m_150 = 0.0f;
        } else {
            if (m_150 > v5) {
                m_150 = v5;
            }
        }
        break;
    case 3:
        m_154 = m_154 + v26;
        if (m_154 < 0.0f) {
            m_154 = 0.0f;
        } else {
            if (m_154 > v5) {
                m_154 = v5;
            }
        }
        break;
    case 4:
        if (v11 > v21) {
            m_145 = 0;
            break;
        }
        if (-v21 > v11) {
            m_145 = 1;
        }
    }
    if (abs(*(int *)(a0 + 12)) > abs(*(int *)a0)) {
        *(int *)a0 = 0;
    }
    *(int *)(a0 + 12) = 0;
}

// ESoundPage::DecrementMenuSelectionColumn()
void ESoundPage::DecrementMenuSelectionColumn()
{
}

// ESoundPage::ReInit()
void ESoundPage::ReInit()
{
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\SaylineCloud.tga", 8, 0);
    m_f4 = m_f4;
}

// ESoundPage::ItemSelected()
void ESoundPage::ItemSelected()
{
    if (m_114 != -1) {
        switch (m_114) {
        case 0:
            ((EMenuPage *)this)->ShowSaveWarning(0);
            break;
        case 1:
            ((V13_i *)m_104)->Call();
            break;
        case 2:
            m_145 = 1;
            m_f0 = 4;
            break;
        case 3:
            m_145 = 0;
            m_f0 = 4;
        }
        return;
    }
    ((EMenuPage *)this)->ShowSaveWarning(0);
}

// ESoundPage::SaveCurrentProfileOptions()
int ESoundPage::SaveCurrentProfileOptions()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((ELoadSaveGame *)v21)->WriteProfileOptionsToFile(*(int *)(v21 + 12), v5);
}

// ESoundPage::GoBack()
int ESoundPage::GoBack()
{
    SaveCurrentProfileOptions();
    ((V15_i *)this)->Call();
    if (!m_fc) {
        m_fc = 1;
        m_120 = 0.0f;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

// EVideoPage::EVideoPage()
int EVideoPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71b224_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    return (int)this;
}

// EVideoPage::Shutdown()
void EVideoPage::Shutdown()
{
}

// EVideoPage::IncrementMenuSelectionRow()
void EVideoPage::IncrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 < m_e4) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

// EVideoPage::DecrementMenuSelectionRow()
void EVideoPage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 > 1) {
        m_f0 = m_f0 - 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EVideoPage::RenderMenu()
int EVideoPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// EVideoPage::DrawMenu()
void EVideoPage::DrawMenu()
{
    float v8;
    float v157;
    float v153;
    float v117;
    S256 v113;
    int v94;
    int v93;
    S248 v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (m_f0 >= m_e4) {
        m_f0 = m_e4;
    }
    v28 = 220;
    v26 = 210;
    v5 = 30;
    if (m_e8 > 0.0f) {
        m_e8 = m_e8 - 1e+01f;
    } else {
        m_e8 = 0.0f;
    }
    v59 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v59, *(unsigned int *)&v45, *(unsigned int *)&v39);
    v21 = 0.0f;
    v11 = 0.0f;
    v8 = 6.4e+02f / (float)(unsigned int)v45;
    v157 = 4.8e+02f / (float)(unsigned int)v39;
    v153 = v8;
    v117 = v157;
    v93 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v93, m_e8, 0.0f, 0, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v21, (const EVec2 *)&v153, 0.0f, 0, 0, 0, 0);
    v26 = v26 + v5;
    GameApp::DisplayText(g_78bc20, *(int *)(g_78bc20 + 0x83ac), v28, v26, "HDTV");
    (int)strncpy((char *)(int)&v113, "on", 255);
    *(char *)((char *)&v113 + 254) = 0;
    if (m_e8 <= 0.0f) {
        if (m_f0 <= 0) {
            m_f0 = 0;
            _snprintf((char *)(int)&v92, 255, "* %s *", (int)&v113);
            v83 = 0;
        } else {
            (int)strncpy((char *)(int)&v92, (const char *)(int)&v113, 255);
            v83 = 0;
        }
        v26 = v26 + v5;
        GameApp::DisplayText(g_78bc20, *(int *)(g_78bc20 + 0x83ac), v28, v26, (int)&v92);
        if (m_f0 == 1) {
            _snprintf((char *)(int)&v92, 255, "* %s *", "off");
        } else {
            (int)strncpy((char *)(int)&v92, (const char *)(int)&v113, 255);
        }
        v26 = v26 + v5;
        GameApp::DisplayText(g_78bc20, *(int *)(g_78bc20 + 0x83ac), v28, v26, (int)&v92);
    }
}

// EVideoPage::StartUp(EMenuPage*)
void EVideoPage::StartUp(EMenuPage *menuPage)
{
    int v11;
    int v5;

    m_e4 = K(2) - 1;
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\SoundBackground.tga", 0, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_f4, 0);
    v11 = (int)this + 232;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    Func_00656ce0("OptionsMenu");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("GraphicsMenu");  // EMenuPage::SetPageName(char const*)
    ((EMenuPage *)this)->StartUp((int)menuPage);
}

// EVideoPage::ReInit()
void EVideoPage::ReInit()
{
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\MenuUi\\SoundBackground.tga", 0, 0);
}

// EVideoPage::ItemSelected()
void EVideoPage::ItemSelected()
{
}

// EVideoPage::GoBack()
int EVideoPage::GoBack()
{
    int v5;

    v5 = (int)this + 232;
    *(float *)v5 = 6.4e+02f;
    *(float *)(v5 + 4) = 0.0f;
    ((V15_i *)this)->Call();
    return m_104;
}

// ECameraPage::ECameraPage()
int ECameraPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71b2d4_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_130 = 0;
    m_131 = 0;
    m_10e = 1;
    m_114 = -1;
    m_f8 = 1;
    return (int)this;
}

// ECameraPage::Shutdown()
void ECameraPage::Shutdown()
{
}

// ECameraPage::IncrementMenuSelectionRow()
void ECameraPage::IncrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 < m_e4) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

// ECameraPage::DecrementMenuSelectionRow()
void ECameraPage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

// ECameraPage::RenderMenu()
int ECameraPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// ECameraPage::StartUp(EMenuPage*)
void ECameraPage::StartUp(EMenuPage *menuPage)
{
    int v5;

    m_e4 = K(3) - 1;
    v5 = (int)this + 232;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    Func_00656ce0("OptionsMenu");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("ControllerMenu");  // EMenuPage::SetPageName(char const*)
    m_132 = *(unsigned char *)(g_78bc20 + 173);
    m_133 = *(unsigned char *)(g_78bc20 + 174);
    ((EMenuPage *)this)->StartUp((int)menuPage);
}

// ECameraPage::Activate()
void ECameraPage::Activate()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    m_132 = *(unsigned char *)(v5 + 2);
    m_133 = *(unsigned char *)(v5 + 3);
    m_134 = *(unsigned char *)(v5 + 4);
    m_120 = 0.0f;
    Func_00656970();  // EMenuPage::Activate()
}

// ECameraPage::AcceptSettings()
int ECameraPage::AcceptSettings()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    *(unsigned char *)(v5 + 2) = m_132;
    *(unsigned char *)(v5 + 3) = m_133;
    *(unsigned char *)(v5 + 4) = m_134;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((EGameProfile *)(int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)])->UpdateOptionsToGame();
}

// ECameraPage::ReInit()
void ECameraPage::ReInit()
{
}

// ECameraPage::IncrementTabSelectionColumn()
void ECameraPage::IncrementTabSelectionColumn()
{
    switch (m_f0) {
    case 0:
        m_132 = 0;
        return;
    case 1:
        m_133 = 0;
        return;
    case 2:
        m_134 = 0;
    }
}

// ECameraPage::DecrementTabSelectionColumn()
void ECameraPage::DecrementTabSelectionColumn()
{
    switch (m_f0) {
    case 0:
        m_132 = 1;
        return;
    case 1:
        m_133 = 1;
        return;
    case 2:
        m_134 = 1;
    }
}

// ECameraPage::ItemSelected()
void ECameraPage::ItemSelected()
{
    switch (m_114) {
    case 0:
        ((EMenuPage *)this)->ShowSaveWarning(0);
    case 1:
        ((V13_i *)m_104)->Call();
        ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    case 2:
        m_132 = 1;
        m_f0 = 0;
    case 3:
        m_132 = 0;
        m_f0 = 0;
    case 4:
        m_133 = 1;
        m_f0 = 1;
    case 5:
        m_133 = 0;
        m_f0 = 1;
    case 6:
        m_134 = 1;
        m_f0 = 2;
    case 7:
        m_134 = 0;
        m_f0 = 2;
    }
    if (m_114 != -1) {
        return;
    }
    ((EMenuPage *)this)->ShowSaveWarning(0);
}

// ECameraPage::GoBack()
int ECameraPage::GoBack()
{
    int v21;
    int v11;
    int v5;

    ((V15_i *)this)->Call();
    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    v21 = *(int *)(g_78bc20 + 0x8c80);
    ((ELoadSaveGame *)v21)->WriteProfileOptionsToFile(*(int *)(v21 + 12), v5);
    if (!m_fc) {
        m_fc = 1;
        m_120 = 0.0f;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

// EControllerPage::EControllerPage()
int EControllerPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71b36c_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_f0 = 0;
    m_10e = 1;
    m_114 = -1;
    m_f8 = 1;
    return (int)this;
}

// EControllerPage::Shutdown()
void EControllerPage::Shutdown()
{
}

// EControllerPage::IncrementMenuSelectionRow()
void EControllerPage::IncrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

// EControllerPage::DecrementMenuSelectionRow()
void EControllerPage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

// EControllerPage::RenderMenu()
int EControllerPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// EControllerPage::IncrementTabSelectionColumn()
void EControllerPage::IncrementTabSelectionColumn()
{
    switch (m_f0) {
    case 0:
        m_130 = 0;
    }
}

// EControllerPage::DecrementTabSelectionColumn()
void EControllerPage::DecrementTabSelectionColumn()
{
    switch (m_f0) {
    case 0:
        m_130 = 1;
    }
}

// EControllerPage::StartUp(EMenuPage*)
void EControllerPage::StartUp(EMenuPage *menuPage)
{
    int v5;

    m_e4 = K(2) - 1;
    v5 = (int)this + 232;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    Func_00656ce0("OptionsMenu");  // EMenuPage::SetParentName(char const*)
    Func_00656c50("ControllerMenu");  // EMenuPage::SetPageName(char const*)
    m_130 = *(unsigned char *)(g_78bc20 + 185);
    ((EMenuPage *)this)->StartUp((int)menuPage);
}

// EControllerPage::Activate()
void EControllerPage::Activate()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    m_130 = *(unsigned char *)(v5 + 20);
    m_120 = 0.0f;
    Func_00656970();  // EMenuPage::Activate()
}

// EControllerPage::AcceptSettings()
int EControllerPage::AcceptSettings()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    *(unsigned char *)(v5 + 20) = m_130;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((EGameProfile *)(int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)])->UpdateOptionsToGame();
}

// EControllerPage::ReInit()
void EControllerPage::ReInit()
{
    m_f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\SaylineCloud.tga", 0, 0);
}

// EControllerPage::ItemSelected()
void EControllerPage::ItemSelected()
{
    if (m_114 == 0) {
        ((EMenuPage *)this)->ShowSaveWarning(0);
    } else {
        if (m_114 == 1) {
            ((V13_i *)m_104)->Call();
        } else {
            if (m_114 == 2) {
                m_130 = 1;
            } else {
                if (m_114 == 3) {
                    m_130 = 0;
                }
            }
        }
    }
    if (m_114 != -1) {
        return;
    }
    ((EMenuPage *)this)->ShowSaveWarning(0);
}

// EControllerPage::GoBack()
int EControllerPage::GoBack()
{
    int v21;
    int v11;
    int v5;

    ((V15_i *)this)->Call();
    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    v21 = *(int *)(g_78bc20 + 0x8c80);
    ((ELoadSaveGame *)v21)->WriteProfileOptionsToFile(*(int *)(v21 + 12), v5);
    if (!m_fc) {
        m_fc = 1;
        m_120 = 0.0f;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

// EMenuSlider::EMenuSlider()
int EMenuSlider::Construct()
{
    int v5;

    m_0 = 0.0f;
    m_4 = 0.0f;
    v5 = (int)this + 8;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    return (int)this;
}

// EMenuSlider::SetPos(float, float)
void EMenuSlider::SetPos(float a0, float a1)
{
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    m_0 = a0;
    m_4 = a1;
    m_8 = m_0 + m_10;
    m_c = a1;
}

// EMenuSlider::Startup(float)
void EMenuSlider::Startup(float a0)
{
    m_10 = a0;
}

// EMenuSlider::Render(float)
int EMenuSlider::Render(float a0)
{
    int v48;
    float v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
    int v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    int v212;
    int v189;
    float v185;
    float v181;
    float v137;
    float v133;
    int v31;
    float v25;
    float v12;
    int v7;
    int v236;
    int v232;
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
    int v38;
    float v34;
    int v24;
    int v19;
    float v8;
    int v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    float v92;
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
    float v208;
    float v204;
    int v200;
    int v179;
    float v175;
    float v171;
    float v168;
    float v164;
    float v160;
    S40 v126;
    float v122;
    float v82;
    int v78;
    S16 v71;
    float v68;
    float v51;
    float v30;
    float v29;

    if (a0 > 1.0f) {
        a0 = 1.0f;
    }
    if (a0 < 0.0f) {
        a0 = 0.0f;
    }
    v93 = 7;
    v236 = 7;
    v232 = (int)&v175;
    while ((v236 = v236 - 1) >= 0) {
        *(float *)(v232 + 8) = 0.0f;
        *(float *)(v232 + 4) = 0.0f;
        *(float *)v232 = 0.0f;
        v232 = v232 + 12;
    }
    v68 = 0.0f;
    v51 = 88.0f;
    v30 = 4e+01f;
    v29 = 255.0f;
    ((Unk *)&v68)->Func_005061a0(255.0f);
    v45 = -0.5f;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v59 = 2e+01f;
    v70 = m_8 - m_0;
    v94 = 1;
    for (; v94 < 6; v94 = v94 + 1) {
        v113 = (float)v94 - 1.0f;
        v117 = v113 / 4.0f;
        v153 = ((float *)&v45)[v94];
        v31 = (int)&v175 + v94 * 12;
        v25 = v117 * v70 + m_0;
        v12 = v153 + m_4;
        *(float *)v31 = v25;
        *(float *)(v31 + 4) = v12;
        *(float *)(v31 + 8) = 0.0f;
    }
    v137 = v164 - 2.0f;
    v133 = v160 - 2.0f;
    v175 = v137;
    v171 = v133;
    v168 = 0.0f;
    v189 = (int)&v71;
    v185 = v122 + 2.0f;
    v181 = v82 + 2.0f;
    *(float *)v189 = v185;
    *(float *)(v189 + 4) = v181;
    *(float *)(v189 + 8) = 0.0f;
    v212 = Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), K(25));
    v83 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v212, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v83, *(unsigned int *)&v200, *(unsigned int *)&v179);
    v208 = v70 * 0.1f + v70;
    v92 = 1.0f;
    v91 = 1.0f;
    v92 = v208 / (float)(unsigned int)v200;
    v80 = a0;
    v43 = 1.0f;
    v96 = 0.0f;
    v85 = 0.0f;
    v144 = 1.0f;
    v140 = 1.0f;
    v106 = 1.0f;
    v102 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v83, (float)(m_0 + 8.0f), m_4, 56, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v144, (const EVec2 *)&v96, (const EVec2 *)&v92, 0.0f, (EVec2 *)&v80, 0, 0, 0);
    v204 = 0.3f;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v175, 7, 20, v204, *(const EVec4 *)&v68, 55, 0, 0);
    v157 = 1;
    for (; v157 < 6; v157 = v157 + 1) {
        v19 = v157 - 1;
        v8 = (float)v19 / 4.0f;
        v52 = ((float *)&v45)[v157] + m_0;
        v216 = KD(m_4 + v59 * v8) - v59 / 2.0f;
        v194 = v52;
        v190 = v216;
        v148 = 0.0f;
        *(S12 *)((int)&v175 + v157 * 12) = *(S12 *)&v194;
    }
    v123 = v164 - 2.0f;
    v88 = v160 - 2.0f;
    v175 = v123;
    v171 = v88;
    v168 = 0.0f;
    v167 = (int)&v71;
    v163 = v122 - 2.0f;
    v127 = v82 + 2.0f;
    *(float *)v167 = v163;
    *(float *)(v167 + 4) = v127;
    *(float *)(v167 + 8) = 0.0f;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v175, 7, 20, v204, *(const EVec4 *)&v68, 55, 0, 0);
    v24 = 1;
    for (; v24 < 6; v24 = v24 + 1) {
        v38 = v24 - 1;
        v34 = (float)v38 / 4.0f;
        v176 = (double)((float *)&v45)[v24] + (v70 + m_0);
        v172 = KD(m_4 + v59 * v34) - v59 / 2.0f;
        v227 = v176;
        v223 = v172;
        v198 = 0.0f;
        *(S12 *)((int)&v175 + v24 * 12) = *(S12 *)&v227;
    }
    v205 = v164 - 2.0f;
    v201 = v160 - 2.0f;
    v175 = v205;
    v171 = v201;
    v168 = 0.0f;
    v48 = (int)&v71;
    v46 = v122 - 2.0f;
    v209 = v82 + 2.0f;
    *(float *)v48 = v46;
    *(float *)(v48 + 4) = v209;
    *(float *)(v48 + 8) = 0.0f;
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v175, 7, 20, v204, *(const EVec4 *)&v68, 55, 0, 0);
}

// EMenuBox::DrawDebug()
int EMenuBox::DrawDebug()
{
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 1.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    *(S8 *)&v59 = m_0;
    v39 = (*(float *)&m_8);
    v28 = F(float, 0x4);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
    *(S8 *)&v59 = m_0;
    v39 = (*(float *)&m_0);
    v28 = F(float, 0xc);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
    *(S8 *)&v59 = m_8;
    v39 = (*(float *)&m_8);
    v28 = F(float, 0x4);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
    *(S8 *)&v59 = m_8;
    v39 = (*(float *)&m_0);
    v28 = F(float, 0xc);
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
}

int Class_006635c0::Func_006635c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00663630()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

int Class_00407c90::Func_00663680(int a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(4, 1, 0);
    v11 = m_8 + v5 * 4;
    v11 != 0 ? (*(int *)v11 = *(int *)a0, v11) : 0;
    return v5;
}

int Class_006636e0::Func_006636e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00663750::Func_00663750(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_006637c0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x100, 0);
    return Func_00408960(0, 0);
}

int Class_00663820::Func_00663820(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00663890()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

int Func_006638e0(int a0)
{
    int v5;

    if (*(int *)a0 == 0) {
        return 0;
    }
    while (*(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (!*(char *)*(int *)a0) {
        return 0;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 && *(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(char *)*(int *)a0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}
