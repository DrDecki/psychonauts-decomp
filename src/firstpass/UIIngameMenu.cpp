// First pass, UIIngameMenu.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S10 { char m[10]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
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
struct S96 { int m[24]; };
struct S248 { int m[62]; };
struct S255 { char m[255]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };
struct S320 { int m[80]; };
struct S496 { int m[124]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };
struct S513 { char m[513]; };
struct S520 { int m[130]; };

// globals, named after their address
extern S16 g_78d194_v4;
extern S8 g_78d1a8_v2;
extern char g_718084_c;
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
extern char g_7915fc_c;
extern double g_703698_d;
extern float g_71807c_f;
extern float g_78d130_f;
extern float g_78d138_f;
extern float g_78d13c_f;
extern float g_78d140_f;
extern float g_78d1a8_f;
extern float g_78d1ac_f;
extern float g_78d1b0_f;
extern int g_702b50;
extern int g_702b54;
extern int g_702b98;
extern int g_702b9c;
extern int g_78103c_a[];
extern int g_781050_a[];
extern int g_78bc20;
extern int g_78d134;
extern unsigned short g_702b58_w;
extern unsigned short g_702ba0_w;

struct D_0040bb00 {
    ~D_0040bb00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00634fc0 {
    ~D_00634fc0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00637d50 {
    ~D_00637d50();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00637dc0 {
    ~D_00637dc0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0063ba40 {
    ~D_0063ba40();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0063dbc0 {
    ~D_0063dbc0();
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
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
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
struct V5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int);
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
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00418a90(int, int);
    int Func_00418b70(int, float);
    int Func_00426da0(const char *);
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_00438e00(int, const char *);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004cfe20(int, int, int);
    int Func_004fbd30();
    int Func_005061a0(float);
    int Func_00507a50(int);
    int Func_0052ae10(int);
    int Func_0052ae90(int);
    int Func_0052af10(int);
    int Func_0052af80(int);
    int Func_0052b000(int);
    int Func_0052b090(int);
    int Func_0052b110(int);
    int Func_0052b180(int);
    int Func_0052b200(int);
    int Func_0052b280();
    int Func_0052b2e0(int);
    float Func_0052b360();
    float Func_0052b3b0();
    float Func_0052b400();
    float Func_0052b450();
    int Func_0052b4a0(int);
    int Func_0052b510(int);
    float Func_0052b580();
    int Func_0052b5d0(int);
    int Func_0052b640(int);
    int Func_0052b6b0(int);
    int Func_0052b720(int);
    float Func_0052b790();
    int Func_0052b7e0(int);
    int Func_0052b860(int);
    int Func_00536460(int, int);
    int Func_005549f0(int);
    bool Func_0062af90();
    int Func_0062bd30();
    int Func_0062d810(float, float);
    int Func_006349c0();
    int Func_00634fc0();
    int Func_00636db0();
    int Func_00637d50();
    int Func_00638a00();
    int Func_0063a010();
    int Func_0063d180();
    int Func_0063dbc0();
    void Func_0063eaa0();
    int Func_0063eaf0();
    int Func_0063ef20();
    int Func_0063efe0();
    int Func_0063f020(int, float, float, float, int, int, int, int);
    int Func_0063f5a0(int);
    int Func_00644890(int);
    int Func_006448b0();
    int Func_00644900();
    int Func_006449f0();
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
    int Func_0064a3d0(int, int);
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

void FormatStringToScriptStats(char *);
int Func_00405910(int);
int Func_00405930(int);
int Func_0041c510(int);
int Func_00503950();
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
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
    int Func_0064a0a0(int a0, int a1);
    int Func_0064a110(int a0);
    int Func_0064a220(int a0);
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

class Class_00649f70 : public Unk {
public:
    int Func_00649f70(int a0);

    char pad0[0x22c];
    int m_22c;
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

class Class_0064a5e0 : public Unk {
public:
    int Func_0064a5e0();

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

class Class_0064aa40 : public Unk {
public:
    int Func_0064aa40();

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

class EDialogManager : public Unk {
public:
    int DrawTextBackground(int, int, float, float, int, float);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, const char *, int, int, int, int, int, float, int, int, float, int);
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameSheet : public Unk {
public:
    int Destruct();
    int Construct();
    void Startup(EInGamePage *inGamePage);
    void Shutdown();
    unsigned char DisableSaveMenu();
    void RenderMenu();
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionRow();
    void AddCustomMenu(const char *str, const char *str2);
    void ClearCustomMenu();
    void ItemSelected();
    void Part_0063bc80_1(unsigned char &a100);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    char pad1c[0x4];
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
    int DrawLineToSummary(float a0, float a1, int a2);
    int DrawArrowLine(float a0, float a1, int a2, float a3, float a4, int a5);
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
    int Construct();
    int DebugDecrementColumnSelection();
    int DebugIncrementColumnSelection();
};

class EInGamePage : public Unk {
public:
    int Construct();
    bool Func_0062af90();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int ClearJournalData();
    void IncrementTabSelectionColumn();
    void DecrementTabSelectionColumn();
    void RenderMenu();
    void ResetAnimationVars();
    void SetForceJournal(bool a0);
    void InitShowJournal();
    void InitHideJournal();
    void OffscreenRender(const Input *input);
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    int ResetAllMenuSelection();
    void drawCollectedEmotionalBaggage(float a0, float a1);
    int drawStatItem(EVec2 *vec2, EVec2 *vec2_2, EVec2 *vec2_3, unsigned int a3, const char *str, const char *str2, bool a6, EVec2 *vec2_4, EVec2 *vec2_5, EVec4 *vec4, EVec4 *vec4_2);
    int GetCollectedFigmentCount();
    int drawAreaMentalStats(float a0, float a1);
    int drawAreaRealStats(float a0, float a1);
    void renderAreaMenu();
    int DrawGoalBracket(float a0, int a1, float a2, float a3, int a4);
    int DrawCheckmark(float a0, float a1, float a2, float a3, int a4);
    int DrawCurvedUnderline(float a0, float a1, float a2, int a3, int a4);
    int DrawWaveyLine(float a0, float a1, float a2, float a3, int a4, int a5);
    int DrawFlashingBox(float a0, float a1, float a2, float a3, int a4);
    int renderCampMenu();
    void ShowScavengerHuntPage(bool a0);
    int StartUp(EMenuPage *menuPage);
    int ReInit();
    bool IsMapAvailable();
    void XButtonSelected();
    void ItemSelected();
    int GoBack();
    void DebugIncrementColumnSelection();
    void DebugDecrementColumnSelection();
    int ClearLastRumbleData();
    int DrawCheckmark(int, int, int, int, int);
    int DrawCurvedUnderline(int, int, float, int, int);
    int DrawFlashingCurvedBox(int, int, int, int, int);
    int DrawWaveyLine(int, int, float, float, int, int);
    int SetForceJournal(int);
    int drawStatItem(int, int, int, int, int, int, int, int, int, int, int);
    void Part_006309b0_1(S16 &a100, float a101, float a102, float a103);
    void Part_006309b0_2(float a100, float a101, float a102, float a103, float &a104, int a105, float a106, float a107, float &a108, float &a109);
    void Part_006309b0_3(S16 &a100, float a101, float a102, float a103);
    void Part_006309b0_4(float a100, float &a101, int a102, float a103, float a104, float a105, float a106, float &a107, float &a108);
    void Part_006309b0_5(S16 &a100, float a101, float a102, float a103);
    void Part_006309b0_6(float a100, float &a101, int a102, float a103, float a104, float a105, float a106, float a107, float &a108, float &a109);
    void Part_006309b0_7(S16 &a100, float a101, float a102, float a103);

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0x4];
    unsigned char m_f8;
    unsigned char m_f9;
    unsigned char m_fa;
    char padfb[0x5];
    int m_100;
    int m_104;
    char pad108[0xc];
    int m_114;
    char pad118[0x18];
    int m_130;
    int m_134;
    int m_138;
    float m_13c;
    float m_140;
    float m_144;
    unsigned char m_148;
    char pad149[0x3];
    int m_14c;
    char pad150[0x4];
    float m_154;
    int m_158;
    int m_15c;
    int m_160;
    int m_164;
    int m_168;
    int m_16c;
    int m_170;
    unsigned char m_174;
    unsigned char m_175;
    char pad176[0x2];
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
    S8 m_1bc;
    char pad1c4[0x8];
    S8 m_1cc;
    char pad1d4[0x8];
    unsigned char m_1dc;
    char pad1dd[0x3];
    int m_1e0;
    char pad1e4[0x20];
    bool m_204;
    char pad205[0x3];
    int m_208;
};

class EIngameCreditsInterface : public Unk {
public:
    int Init(int);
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
    int DecrementMenuSelectionRow();
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    int RenderMenu();
    int StartUp(EMenuPage *menuPage);
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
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

class ELoadGamePage : public Unk {
public:
    int Construct();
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
    int Func_0063f020(int a0, float a1, float a2, float a3, int a4, int a5, int a6, int a7);
    void drawHighlightSprites();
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
    void RenderMenu();
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionRow();
    void ItemSelected();
    int OffscreenRender(int);
    void Part_0063ddd0_1(int &a100);
    void Part_0063ddd0_2(float a100, int a101, float a102, int a103, float &a104, float &a105);
    void Part_0063ddd0_3(float a100, int a101, float a102, int a103, float &a104, float &a105);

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

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int GetMsgBoxResult(unsigned int, char *);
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
    void RenderMenu();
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
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int UnlockVertexBuffer(unsigned int);
};

class ESaveGamePage : public Unk {
public:
    int Construct();
};

class EScavengerHuntPage : public Unk {
public:
    int Construct();
    int Shutdown();
    int IncrementMenuSelectionRow();
    int DecrementMenuSelectionRow();
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    int RenderMenu();
    int StartUp(EMenuPage *menuPage);
    void ReInit();
    void ItemSelected();
    int GoBack();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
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
    int ItemSelected();
    void Startup();
    void InitMenu(EScrapBookEnvelope *scrapBookEnvelope);
    bool HasVaults(const char *str);
    void RenderMenu();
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
    void RegisterMovieToScrapbook(const char *str, const char *str2);
    void RegisterScrapbookItem(const char *str, const char *str2, const char *str3);
    void RegisterEnvelope(const char *str, const char *str2, const char *str3);
    int RemoveAllScrapbookItems();
    void Shutdown();
    void RenderMenu();
    void IncrementMenuSelectionColumn();
    void DecrementMenuSelectionColumn();
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionRow();
    void ItemSelected();
    void setupPrerenders();
    int RegisterEnvelope(const char *, const char *, int);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    char pad18[0x4];
    int m_1c;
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
    unsigned char GetTableValue_005cb440(int, int);
    unsigned char GetTableValue_005cb470(const char *, const char **);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    int GetGlobalScriptObject();
    int GetLevelScriptObject();
    unsigned char GetScriptTableBitfield(const EScriptObject *, const char *, unsigned int);
    bool InCutscene();
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class EText3DManager : public Unk {
public:
    int AddChar(unsigned int, float, float, float, const EBox2 *, const EVec4 *, const EVec3 *, const EVec3 *, const EEuler *, const EMat4 *);
};

class EUIMenu : public Unk {
public:
    int FindMenu(const char *);
    int GoBack();
    int ReturnToGame();
    int ToggleInGameMenu();
};

class EUserInterfaceManager : public Unk {
public:
    int EnableEndDemoTexture(int, int);
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    int GetCurrentCamera();
    int KillRumble();
    int LoadLocalizedTextBank(const char *);
    int LookupLocalizedString(const char *);
    int OverrideIngameLoading(int);
    unsigned char PlayVideo(int, int, int, float, int, int);
    static bool RendererInputCallback();
    int ReplaceButtonTokens(char *);
    int ReturnToStartMenu();
    int SetUIControlHandler(CONTROL_HANDLER_TYPE);
};

// EInGamePage::EInGamePage()
int EInGamePage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_718084_c;
    ((Unk *)((int)this + 0x178))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x214))->Func_00484550(0, 0);
    ((EMenuPage *)&v5)->Construct();
    m_15c = 0;
    m_f0 = 0;
    m_194 = 0;
    m_160 = 0;
    m_164 = 0;
    m_195 = 0;
    m_19c = 0;
    m_184 = 0;
    m_188 = 0;
    m_196 = 0;
    m_1a8 = 0.0f;
    m_190 = 0;
    m_1dc = 0;
    m_13c = 0.0f;
    m_130 = 0;
    m_134 = 0;
    m_138 = 0;
    m_154 = 0.0f;
    (*(unsigned char *)&m_204) = 1;
    m_f8 = 1;
    m_f9 = 0;
    m_fa = 1;
    m_1a4 = 0.0f;
    m_1a0 = 1;
    m_140 = 0.0f;
    m_144 = 0.0f;
    m_1a4 = 3e+02f;
    m_148 = 0;
    m_198 = 0.0f;
    memset((void *)((int)this + 0x20c), 0, 6);
    m_174 = 0;
    m_208 = 0;
    m_170 = 0;
    m_175 = 0;
    return (int)this;
}

// EMenuPage::ResetMenuSelection()
void EMenuPage::ResetMenuSelection()
{
    m_f0 = 0;
}

bool EInGamePage::Func_0062af90()
{
    return m_15c == m_100 ? true : m_204;
}

struct Del1_0062afd0
{
    ~Del1_0062afd0()
    {
        int v11;
        v11 = (int)this + 0x144;
        ((Unk *)v11)->Func_006499e0();
        ((Unk *)v11)->Func_00408960(0, 0);
    }
    void operator delete(void *p) { _aligned_free(p); }
};

// EInGamePage::Shutdown()
void EInGamePage::Shutdown()
{
    if (m_190 != 0) {
        ((V6_i *)m_190)->Call();
        delete (D_0063dbc0 *)m_190;
        m_190 = 0;
    }
    if (m_18c != 0) {
        ((V6_i *)m_18c)->Call();
        delete (D_0063ba40 *)m_18c;
        m_18c = 0;
    }
    if (m_188 != 0) {
        ((V6_i *)m_188)->Call();
        delete (D_00637dc0 *)m_188;
        m_188 = 0;
    }
    if (m_184 != 0) {
        ((V6_i *)m_184)->Call();
        delete (D_00634fc0 *)m_184;
        m_184 = 0;
    }
    if (m_164 != 0) {
        ((V2_i *)m_164)->Call();
        delete (FR *)(m_164);
        m_164 = 0;
    }
    if (m_160 != 0) {
        ((V2_i *)m_160)->Call();
        delete (FR *)(m_160);
        m_160 = 0;
    }
    if (m_15c != 0) {
        ((V2_i *)m_15c)->Call();
        delete (FR *)(m_15c);
        Space<8>();
        m_15c = 0;
    }
    if (m_158 != 0) {
        ((V2_i *)m_158)->Call();
        delete (Del1_0062afd0 *)m_158;
        m_158 = 0;
    }
    if (m_16c != 0) {
        ((V2_i *)m_16c)->Call();
        delete (FR *)(m_16c);
        m_16c = 0;
    }
    if (m_170 != 0) {
        ((V2_i *)m_170)->Call();
        delete (FR *)(m_170);
        m_170 = 0;
    }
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

// EInGamePage::InitShowJournal()
void EInGamePage::InitShowJournal()
{
    int v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    S20 v11;
    S12 v5;

    *(S20 *)&v11 = *(S20 *)(g_78bc20 + 0x9574);
    if (!(*(unsigned char *)((int)&v11 + 2)) && !(*(unsigned char *)((int)&v11 + 3)) && !m_196) {
        return;
    }
    v39 = *(int *)(g_78bc20 + 0x818c);
    v45 = *(int *)(v39 + 168);
    ((Unk *)v45)->Func_00438e00((int)&v5, "armJEndLf_1");
    ((Unk *)((GameApp *)g_78bc20)->GetCurrentCamera())->Func_004cfe20((int)&v28, (int)&v5, 0);
    v83 = (int)this + 0x1c4;
    v70 = v28;
    v59 = v26;
    *(float *)v83 = v70;
    *(float *)(v83 + 4) = v59;
    v91 = (int)this + 0x1bc;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    m_1b0 = 0.0f;
    m_1cc = m_1b4;
    v93 = (int)this + 0x1d4;
    v92 = (*(float *)&m_1b4) - 5.0f;
    *(float *)v93 = v92;
    *(float *)(v93 + 4) = 2e+02f;
    (*(unsigned char *)&m_204) = 0;
}

// EInGamePage::InitHideJournal()
void EInGamePage::InitHideJournal()
{
    int v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    S20 v11;
    S12 v5;

    if (!(*(unsigned char *)&m_204)) {
        return;
    }
    *(S20 *)&v11 = *(S20 *)(g_78bc20 + 0x9574);
    if (!(*(unsigned char *)((int)&v11 + 2)) && !(*(unsigned char *)((int)&v11 + 3)) && !m_196) {
        return;
    }
    v39 = *(int *)(g_78bc20 + 0x818c);
    v45 = *(int *)(v39 + 168);
    ((Unk *)v45)->Func_00438e00((int)&v5, "armJEndLf_1");
    ((Unk *)((GameApp *)g_78bc20)->GetCurrentCamera())->Func_004cfe20((int)&v28, (int)&v5, 0);
    v83 = (int)this + 0x1c4;
    v70 = (*(float *)&m_1bc);
    v59 = F(float, 0x1c0);
    *(float *)v83 = v70;
    *(float *)(v83 + 4) = v59;
    v91 = (int)this + 0x1bc;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    m_1b0 = 0.0f;
    v94 = (int)this + 0x1cc;
    v93 = v28;
    v92 = v26;
    *(float *)v94 = v93;
    *(float *)(v94 + 4) = v92;
    v117 = (int)this + 0x1d4;
    v113 = (*(float *)&m_1b4) - 5.0f;
    *(float *)v117 = v113;
    *(float *)(v117 + 4) = 2e+02f;
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_134, 0, 0);
    (*(unsigned char *)&m_204) = 0;
    if (((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x844c))) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x844c), 0, 0);
    }
    if (((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8450))) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8450), 0, 0);
    }
    if (((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8454))) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8454), 0, 0);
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

// EInGamePage::drawCollectedEmotionalBaggage(float, float)
void EInGamePage::drawCollectedEmotionalBaggage(float a0, float a1)
{
    int v176;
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
    int v137;
    int v133;
    float v31;
    float v25;
    float v12;
    float v7;
    int v236;
    float v232;
    float v227;
    float v223;
    float v198;
    int v194;
    int v190;
    S256 v148;
    int v144;
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    int v43;
    int v38;
    float v34;
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    S256 v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v102 = m_154;
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/CheckMark.tga", 8, 0);
    v94 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v28 = 0.47f;
    v26 = 0.47f;
    v70 = 0.42f;
    v59 = 0.42f;
    v28 = v28 * v102;
    v26 = v26 * v102;
    v70 = v70 * v102;
    v59 = v59 * v102;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v94, *(unsigned int *)&v140, *(unsigned int *)&v43);
    v34 = v102 * 5.0f;
    v91 = 0;
    v83 = a0;
    v106 = a1;
    m_208 = 0;
    v38 = *(int *)(g_78bc20 + 0x89e8);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v38, *(unsigned int *)&v24, *(unsigned int *)&v19);
    v8 = (float)(unsigned int)v19;
    v96 = (float)(unsigned int)v24;
    v93 = 65.0f;
    v92 = 1.3e+02f;
    v172 = KD(v93) / v96;
    v167 = KD(v92) / v8;
    v11 = v172;
    v5 = v167;
    v85 = v102 * 14.0f;
    v80 = v102 * -5e+01f;
    v157 = 1.0f;
    v153 = 1.0f;
    v117 = 1.0f;
    v113 = 0.3f;
    for (; v91 < 5; v91 = v91 + 1) {
        v176 = g_78bc20 + 0x9a34;
        v236 = ((EScriptVM *)v176)->GetGlobalScriptObject();
        v137 = 0;
        v194 = 0;
        _snprintf((char *)(int)&v45, 255, "player.stats.baggageCollected.%s", g_781050_a[v91]);
        ((EScriptObject *)v236)->GetTableValue_005cb440((int)&v45, (int)&v137);
        _snprintf((char *)(int)&v45, 255, "player.stats.bagTagsCollected.%s", g_781050_a[v91]);
        ((EScriptObject *)v236)->GetTableValue_005cb440((int)&v45, (int)&v194);
        if (v137 != 0 && v194 != 0) {
            v185 = 3e+01f;
            v181 = 35.0f;
            v212 = v102 * 35.0f + v83;
            v189 = v106 - v102 * 4e+01f;
            DrawCheckmark(*(int *)&v212, *(int *)&v189, *(int *)&v185, *(int *)&v181, 52);
            m_208 = m_208 + 1;
        }
        _snprintf((char *)(int)&v148, 255, "WorkResource/Textures/icons/InventoryItems/%stag.tga", g_78103c_a[v91]);
        v31 = 0.0f;
        v25 = 0.0f;
        v12 = 0.0f;
        v7 = 1.0f;
        if (v194 != 0) {
            v31 = 1.0f;
            v25 = 1.0f;
            v12 = 1.0f;
            v7 = 1.0f;
        }
        v190 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v148, 8, 0);
        v133 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v190, 0);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v133, *(unsigned int *)&v24, *(unsigned int *)&v19);
        v96 = (float)(unsigned int)v24;
        v52 = 0.0f;
        v216 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v38, (float)(v83 + v85), (float)(v106 + v80), 52, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v157, (const EVec2 *)&v52, (const EVec2 *)&v11, 0.0f, 0, 0, 0, 0);
        v123 = 0.0f;
        v88 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v133, (float)(v83 - v102 * 4.0f), (float)(v106 - v102 * 1e+01f), 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v31, (const EVec2 *)&v123, (const EVec2 *)&v70, 0.0f, 0, 0, 0, 0);
        v83 = v102 * 27.0f + v83;
        _snprintf((char *)(int)&v148, 255, "WorkResource/Textures/icons/InventoryItems/Journal_%s.tga", g_78103c_a[v91]);
        v232 = 0.0f;
        v227 = 0.0f;
        v223 = 0.0f;
        v198 = 1.0f;
        if (v137 != 0) {
            v232 = 1.0f;
            v227 = 1.0f;
            v223 = 1.0f;
            v198 = 1.0f;
        }
        v190 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v148, 8, 0);
        v133 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v190, 0);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v133, *(unsigned int *)&v24, *(unsigned int *)&v19);
        v163 = 0.0f;
        v127 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v133, v83, v106, 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v232, (const EVec2 *)&v163, (const EVec2 *)&v28, 0.0f, 0, 0, 0, 0);
        v83 = ((float)(unsigned int)v24 + v34) * v28 + v83;
    }
}

// EInGamePage::drawStatItem(EVec2*, EVec2*, EVec2*, unsigned int, char const*, char const*, bool, EVec2*, EVec2*, EVec4*, EVec4*)
int EInGamePage::drawStatItem(EVec2 *vec2, EVec2 *vec2_2, EVec2 *vec2_3, unsigned int a3, const char *str, const char *str2, bool a6, EVec2 *vec2_4, EVec2 *vec2_5, EVec4 *vec4, EVec4 *vec4_2)
{
    S60 v48;
    int v46;
    int v209;
    float v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    S8 v88;
    float v52;
    float v216;
    int v212;
    int v189;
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
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    int v80;
    int v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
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
    float v21;
    S8 v11;
    int v5;

    v189 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v117 = *(int *)(v189 + 8);
    *(S8 *)&v93 = *(S8 *)vec2;
    *(S8 *)&v227 = *(S8 *)vec2_2;
    *(S8 *)&v34 = *(S8 *)vec2_3;
    v45 = m_154 * 22.0f;
    if (m_19c == 2) {
        v45 = m_154 * 19.0f;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a3, *(unsigned int *)&v80, *(unsigned int *)&v43);
    v38 = (float)(unsigned int)v43;
    v198 = (float)(unsigned int)v80;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ae10((int)&v185);
    v216 = m_154;
    v185 = v185 * v216;
    v181 = v181 * v216;
    if (vec2_5 != 0) {
        *(S8 *)&v185 = *(S8 *)vec2_5;
        v52 = m_154;
        v185 = v185 * v52;
        v181 = v181 * v52;
    }
    v194 = 9.0f;
    v190 = 8e+01f;
    v148 = 66.0f;
    v144 = 255.0f;
    ((Unk *)&v194)->Func_005061a0(255.0f);
    v106 = 255.0f;
    v102 = 255.0f;
    v96 = 255.0f;
    v85 = 255.0f;
    ((Unk *)&v106)->Func_005061a0(255.0f);
    if (vec4 != 0) {
        *(S16 *)&v194 = *(S16 *)vec4;
    }
    v137 = 9e+01f;
    v133 = 9e+01f;
    if (m_19c == 2) {
        v137 = 72.0f;
        v133 = 72.0f;
    }
    if (vec2_4 != 0) {
        *(S8 *)&v137 = *(S8 *)vec2_4;
    }
    v123 = m_154;
    v137 = v137 * v123;
    v133 = v133 * v123;
    v163 = KD(v137) / v198;
    v127 = KD(v133) / v38;
    v236 = v163;
    v232 = v127;
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v59 = 1.0f;
    if (vec4_2 != 0) {
        *(S16 *)&v91 = *(S16 *)vec4_2;
    }
    v31 = 0.0f;
    v25 = 0.0f;
    v140 = *(int *)(g_78bc20 + 0x89e8);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v140, *(unsigned int *)&v80, *(unsigned int *)&v43);
    v38 = (float)(unsigned int)v43;
    v198 = (float)(unsigned int)v80;
    v113 = 9e+01f;
    v94 = 1.8e+02f;
    if (m_19c == 2) {
        v113 = 7e+01f;
        v94 = 1.2e+02f;
    }
    v167 = m_154;
    v113 = v113 * v167;
    v94 = v94 * v167;
    v176 = KD(v113) / v198;
    v172 = KD(v94) / v38;
    v39 = v176;
    v28 = v172;
    v205 = m_154 * 4.0f;
    v201 = m_154 * 25.0f;
    v26 = v205;
    v21 = v201;
    v19 = 1.0f;
    v8 = 1.0f;
    v157 = 1.0f;
    v153 = 0.2f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(a3, v93, v92, 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v91, (const EVec2 *)&v31, (const EVec2 *)&v236, 0.0f, 0, 0, 0, 0);
    if (a6) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v140, (float)(v93 + v227), (float)(v92 + v223), 52, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v19, (const EVec2 *)&v31, (const EVec2 *)&v39, 0.0f, 0, 0, 0, 0);
    }
    v12 = v34 + v93;
    v7 = v24 + v92;
    ((Unk *)&v11)->Func_00484550(0, 0);
    ((EFont *)v117)->WordWrap(str, (float)(m_154 * 1e+02f), *(EArray<EString> *)&v11, v185);
    v212 = 0;
    for (; (unsigned int)v212 < ((unsigned int)(*(int *)&v11) >> 5 & 0x7ffffff); v212 = v212 + 1) {
        v7 = v7 + v45;
        v209 = v212 * 12 + v5;
        v46 = *(int *)(v209 + 8);
        ((EFont *)v117)->DisplayText2(v12, v7, v46, 8, (int)&v194, 0, (int)&v185, 54, 0.0f, 0, 0, 0.0f, 0);
    }
    v185 = m_154 * 0.08f + v185;
    v181 = m_154 * 0.1f + v181;
    v7 = m_154 * 4.0f + v7;
    v7 = v7 + v45;
    ((EFont *)v117)->DisplayText2((float)(v12 - m_154 * 3.0f), v7, (int)str2, 8, (int)&v106, 0, (int)&v185, 54, 0.0f, 0, 0, 0.0f, 0);
    ((Unk *)&v11)->Func_00485280();
    return ((Unk *)&v11)->Func_00408960(0, 0);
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

// EInGamePage::drawAreaMentalStats(float, float)
int EInGamePage::drawAreaMentalStats(float a0, float a1)
{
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
    int v123;
    int v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;

    Sz<255> v133;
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
    float v43;
    int v38;
    int v34;
    S256 v24;
    S52 v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;
    g_78d130_f = g_78d130_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v83 = g_78d130_f / 7e+02f;
    if (v83 > 1.0f) {
        g_78d130_f = 0.0f;
        v83 = 1.0f;
    }
    v52 = g_71807c_f * 2.0f * v83;
    v43 = (1.0f + (float)cos(v52)) / 2.0f;
    v43 = v43 * 0.05f;
    (int)strncpy((char *)(int)&v19, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD300TO/"), 50);
    *(char *)((char *)&v19 + 49) = 0;
    v88 = g_78bc20 + 0x9a34;
    v45 = ((EScriptVM *)v88)->GetGlobalScriptObject();
    v39 = GetCollectedFigmentCount();
    v194 = 0;
    v123 = g_78bc20 + 0x9a34;
    v8 = ((EScriptVM *)v123)->FindScriptByName("FigmentHelper");
    if (v8 != 0) {
        ((EScriptObject *)v8)->GetTableValue_005cb440("nFigments", (int)&v194);
    }
    v157 = 0;
    v38 = 0;
    ((EScriptObject *)v45)->GetTableValue_005cb440("player.stats.cobwebs", (int)&v157);
    ((EScriptObject *)v45)->GetTableValue_005cb440("levelScript.numCobwebsInLevel", (int)&v38);
    v153 = 0;
    v70 = 0;
    ((EScriptObject *)v45)->GetTableValue_005cb440("player.stats.vaultCountFromLevel", (int)&v153);
    ((EScriptObject *)v45)->GetTableValue_005cb440("levelScript.numVaultsInLevel", (int)&v70);
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/FigmentIcon.tga", 1, 0);
    v34 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/Journal_Cobweb.tga", 1, 0);
    v117 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v21 = *(int *)K((K(30) << 2) + *(int *)(*(int *)(g_78bc20 + 0x8c64) + 20));
    v26 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v163 = m_154 * 1e+01f + a0;
    v127 = m_154 * 2e+01f + a1;
    v94 = v163;
    v93 = v127;
    v11 = 0.0f;
    v5 = 0.0f;
    v172 = m_154 * 52.0f;
    v167 = m_154 * 9e+01f;
    v92 = v172;
    v91 = v167;
    _snprintf((char *)(int)&v24, 255, "%d %s %d", v39, (int)&v19, v194);
    v28 = m_14c != 0 ? m_14c : v34;
    v189 = 0.63529414f;
    v185 = 1.0f;
    v181 = 0.6745098f;
    v137 = 1.0f;
    drawStatItem((int)&v94, (int)&v11, (int)&v92, v28, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD299TO/"), (int)&v24, 0, 0, 0, 0, (int)&v189);
    v190 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v59 = *(int *)(v190 + 8);
    v113 = v43 + 0.85f;
    v144 = (int)this + 240;
    v140 = 0;
    v106 = 0;
    v102 = 1;
    v80 = 0;
    if (v194 > 0) {
        *(int *)&v133 = g_702b98;
        *(int *)((int)&v133 + 4) = g_702b9c;
        *(unsigned short *)((int)&v133 + 8) = g_702ba0_w;
        Func_006ed06e((int)&v133 + 10, 0, 245);  // msvcr90.dll!memset
        ((GameApp *)g_78bc20)->ReplaceButtonTokens((char *)&v133);
        v216 = v113;
        v212 = v113;
        ((EFont *)v59)->DisplayText2((float)(m_154 * 95.0f + v94), (float)(v93 + v91 + m_154 * 4.0f), (int)&v133, 8, 0, 0, (int)&v216, 53, 0.0f, 0, 0, 0.0f, (int)&v148);
    }
    v201 = m_154 * 1.5e+02f + a0;
    v176 = m_154 * 2e+01f + a1;
    v94 = v201;
    v93 = v176;
    v209 = m_154 * 52.0f;
    v205 = m_154 * 9e+01f;
    v92 = v209;
    v91 = v205;
    _snprintf((char *)(int)&v24, 255, "%d %s %d", v157, (int)&v19, v38);
    drawStatItem((int)&v94, (int)&v11, (int)&v92, v117, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD519TO/"), (int)&v24, 0, 0, 0, 0, 0);
    v48 = m_154 * 3e+02f + a0;
    v46 = m_154 * 2e+01f + a1;
    v94 = v48;
    v93 = v46;
    v56 = m_154 * 52.0f;
    v54 = m_154 * 9e+01f;
    v92 = v56;
    v91 = v54;
    _snprintf((char *)(int)&v24, 255, "%d %s %d", v153, (int)&v19, v70);
    drawStatItem((int)&v94, (int)&v11, (int)&v92, v26, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD520TO/"), (int)&v24, 0, 0, 0, 0, 0);
    return Func_0062d810((float)(a0 - m_154 * 8.0f), (float)(m_154 * 225.0f + a1));  // EInGamePage::drawCollectedEmotionalBaggage(float, float)
}

// EInGamePage::drawAreaRealStats(float, float)
int EInGamePage::drawAreaRealStats(float a0, float a1)
{
    float v114;
    float v110;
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
    int v12;
    int v7;
    float v236;
    float v232;
    float v227;
    float v223;
    int v198;
    int v194;
    int v190;
    float v148;
    float v144;
    S256 v140;
    int v106;
    int v102;
    S52 v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    S256 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    (int)strncpy((char *)(int)&v96, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD300TO/"), 50);
    *(char *)((char *)&v96 + 49) = 0;
    v85 = 9.0f;
    v80 = 8e+01f;
    v43 = 66.0f;
    v38 = 255.0f;
    ((Unk *)&v85)->Func_005061a0(255.0f);
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v39 = 0;
    v194 = 0;
    v12 = g_78bc20 + 0x9a34;
    v59 = ((EScriptVM *)v12)->GetGlobalScriptObject();
    ((EScriptObject *)v59)->GetTableValue_005cb440("player.stats.PSImarkers", (int)&v39);
    ((EScriptObject *)v59)->GetTableValue_005cb440("levelScript.numMarkersInLevel", (int)&v194);
    v153 = 0;
    v190 = 0;
    ((EScriptObject *)v59)->GetTableValue_005cb440("player.stats.scavItemsFromLevel", (int)&v153);
    ((EScriptObject *)v59)->GetTableValue_005cb440("levelScript.numScavItemsInLevel", (int)&v190);
    v106 = 0;
    v19 = 0;
    ((EScriptObject *)v59)->GetTableValue_005cb440("player.stats.PSIChallengeCards", (int)&v106);
    ((EScriptObject *)v59)->GetTableValue_005cb440("levelScript.numCardsInLevel", (int)&v19);
    v102 = 0;
    v24 = 0;
    ((EScriptObject *)v59)->GetTableValue_005cb440("player.stats.brainsFromLevel", (int)&v102);
    ((EScriptObject *)v59)->GetTableValue_005cb440("levelScript.numBrainsInLevel", (int)&v24);
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/PsiChallengeMarker.tga", 8, 0);
    v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v21 = K(*(int *)((K(32) << 2) + *(int *)(*(int *)(g_78bc20 + 0x8c64) + 20)));
    v26 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/PsiChallengeCard.tga", 8, 0);
    v34 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/BrainJar.tga", 8, 0);
    v117 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
    v198 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v93 = *(int *)(v198 + 8);
    v31 = a0 - m_154 * 5.0f;
    v25 = m_154 * 18.0f + a1;
    v113 = v31;
    v94 = v25;
    v137 = m_154 * 4.0f;
    v133 = m_154 * 2e+01f;
    v11 = v137;
    v5 = v133;
    v185 = m_154 * 52.0f;
    v181 = m_154 * 9e+01f;
    v148 = v185;
    v144 = v181;
    _snprintf((char *)(int)&v140, 255, "%d %s %d", v39, (int)&v96, v194);
    drawStatItem((int)&v113, (int)&v11, (int)&v148, v28, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD515TO/"), (int)&v140, 1, 0, 0, 0, 0);
    v8 = 0;
    ((EScriptObject *)v59)->GetTableValue_005cb440("saved.CA.bFord2ScavengerProxPlayed", (int)&v8);
    v212 = m_154 * 103.0f + a0;
    v189 = m_154 * 118.0f + a1;
    v113 = v212;
    v94 = v189;
    v52 = m_154 * 4.0f;
    v216 = m_154 * -1e+01f;
    v11 = v52;
    v5 = v216;
    v123 = m_154 * 52.0f;
    v88 = m_154 * 7e+01f;
    v148 = v123;
    v144 = v88;
    (int)strncpy((char *)(int)&v45, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD516TO/"), 255);
    if (v8 == 0) {
        v92 = 0.0f;
        v91 = 0.0f;
        v83 = 0.0f;
        v70 = 1.0f;
        (int)strncpy((char *)(int)&v140, " ", 255);
        (int)strncpy((char *)(int)&v45, " ", 255);
        v163 = m_154 * 1.4f;
        v127 = m_154 * 1.4f;
        v227 = v163;
        v223 = v127;
        ((EFont *)v93)->DisplayText2((float)(v113 + v148), (float)(v94 + v144 + m_154 * 34.0f), "?", 8, (int)&v85, 0, (int)&v227, 53, 0.0f, 0, 0, 0.0f, 0);
    } else {
        _snprintf((char *)(int)&v140, 255, "%d %s %d", v153, (int)&v96, v190);
    }
    drawStatItem((int)&v113, (int)&v11, (int)&v148, v26, (int)&v45, (int)&v140, 1, 0, 0, 0, (int)&v92);
    v172 = m_154 * 2.1e+02f + a0;
    v167 = m_154 * 18.0f + a1;
    v113 = v172;
    v94 = v167;
    v201 = m_154 * 4.0f;
    v176 = m_154 * 2e+01f;
    v11 = v201;
    v5 = v176;
    v209 = m_154 * 52.0f;
    v205 = m_154 * 9e+01f;
    v148 = v209;
    v144 = v205;
    _snprintf((char *)(int)&v140, 255, "%d %s %d", v106, (int)&v96, v19);
    drawStatItem((int)&v113, (int)&v11, (int)&v148, v34, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD517TO/"), (int)&v140, 1, 0, 0, 0, 0);
    v157 = 0;
    ((EScriptObject *)v59)->GetTableValue_005cb440("saved.Global.bSeenASIN", (int)&v157);
    v48 = m_154 * 315.0f + a0;
    v46 = m_154 * 1e+02f + a1;
    v113 = v48;
    v94 = v46;
    v56 = m_154 * 4.0f;
    v54 = m_154 * 3.0f;
    v11 = v56;
    v5 = v54;
    v67 = m_154 * 52.0f;
    v58 = m_154 * 9e+01f;
    v148 = v67;
    v144 = v58;
    (int)strncpy((char *)(int)&v45, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD518TO/"), 255);
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    if (v157 == 0) {
        v92 = 0.0f;
        v91 = 0.0f;
        v83 = 0.0f;
        v70 = 1.0f;
        (int)strncpy((char *)(int)&v140, " ", 255);
        (int)strncpy((char *)(int)&v45, " ", 255);
        v114 = m_154 * 1.4f;
        v110 = m_154 * 1.4f;
        v236 = v114;
        v232 = v110;
        ((EFont *)v93)->DisplayText2((float)(v113 + v148), (float)(v94 + v144 + m_154 * 34.0f), "?", 8, (int)&v85, 0, (int)&v236, 53, 0.0f, 0, 0, 0.0f, 0);
    } else {
        _snprintf((char *)(int)&v140, 255, "%d %s %d", v102, (int)&v96, v24);
    }
    return drawStatItem((int)&v113, (int)&v11, (int)&v148, v117, (int)&v45, (int)&v140, 1, 0, 0, 0, (int)&v92);
}

// EInGamePage::renderAreaMenu()
void EInGamePage::renderAreaMenu()
{
    int v181;
    float v137;
    int v133;
    float v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    float v198;
    float v194;
    S256 v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    float v85;
    float v80;
    S256 v43;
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
    int v93;
    int v92;
    int v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v59 = m_154 * 1.1e+02f + (*(float *)&m_1bc);
    v45 = m_154 * 95.0f + F(float, 0x1c0);
    v39 = m_154 * 27.0f;
    v223 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    v227 = *(int *)(v223 + 0x158);
    v28 = v227 + 0x134;
    v157 = (unsigned int)*(int *)v28 >> 5 & 0x7ffffff;
    v92 = g_78bc20 + 0x989a;
    v102 = 0;
    for (; v102 < v157; v102 = v102 + 1) {
        v140 = ((int *)*(int *)(v28 + 8))[v102];
        v106 = (unsigned int)*(int *)(v140 + 12) >> 5 & 0x7ffffff;
        v144 = 0;
        for (; v144 < v106; v144 = v144 + 1) {
            v232 = v144 * 12 + *(int *)(v140 + 20);
            v236 = *(int *)(v232 + 8);
            (int)strncpy((char *)(int)&v190, (const char *)v236, 255);
            *(char *)((char *)&v190 + 254) = 0;
            if (!_stricmp((const char *)v92, (const char *)(int)&v190)) {
                v7 = v144 * 12 + *(int *)(v140 + 32);
                v12 = *(int *)(v7 + 8);
                (int)strncpy((char *)(int)&v43, (const char *)v12, 255);
                break;
            }
        }
    }
    v96 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v70 = *(int *)(v96 + 8);
    v153 = 0.0f;
    v117 = 0.0f;
    v113 = 0.0f;
    v94 = 1.0f;
    v38 = 9.0f;
    v34 = 8e+01f;
    v24 = 66.0f;
    v19 = 255.0f;
    ((Unk *)&v38)->Func_005061a0(255.0f);
    v85 = 0.6f;
    v80 = 0.6f;
    v31 = m_154;
    v85 = v85 * v31;
    v80 = v80 * v31;
    v133 = g_78bc20 + 0x9a34;
    v93 = ((EScriptVM *)v133)->GetGlobalScriptObject();
    v91 = 0;
    ((EScriptObject *)v93)->GetTableValue_005cb470("levelScript.levelType", (const char **)&v91);
    if (v91 == 0) {
        return;
    }
    v8 = (int)_strupr((char *)(int)&v43);
    v83 = ((EFont *)v70)->DisplayText2((float)(m_154 * 3e+01f + v59), v45, v8, 0, (int)&v38, 0, (int)&v85, 52, 0.0f, 0, 0, 0.0f, 0);
    v137 = m_154 * 4e+01f + v59;
    v198 = v137;
    v194 = v45;
    v181 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v181)->DrawCurvedUnderline(*(int *)&v198, *(int *)&v194, v83, 52, 0);
    v26 = *(unsigned char *)v92;
    v21 = *(unsigned char *)(v92 + 1);
    v11 = 0;
    if (!_stricmp((const char *)v91, "mental")) {
        drawAreaMentalStats(v59, v45);
        return;
    }
    if (!_stricmp((const char *)v91, "real")) {
        drawAreaRealStats(v59, v45);
    }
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

// EInGamePage::DrawCurvedUnderline(EVec2, float, unsigned int, EVec4*)
int EInGamePage::DrawCurvedUnderline(float a0, float a1, float a2, int a3, int a4)
{
    int v163;
    int v127;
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
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    S12 v24;
    int v19;
    S8 v8;
    int v157;
    S8 v153;
    int v117;
    S8 v113;
    int v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    int v59;
    S8 v45;
    int v39;
    S8 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v80 = m_154;
    a2 = a2 * v80;
    a2 = v80 * 25.0f + a2;
    v96 = 10;
    v123 = 10;
    v88 = (int)&v43;
    while ((v123 = v123 - 1) >= 0) {
        *(float *)(v88 + 8) = 0.0f;
        *(float *)(v88 + 4) = 0.0f;
        *(float *)v88 = 0.0f;
        v88 = v88 + 12;
    }
    a0 = a0 - v80 * 25.0f;
    a1 = v80 * g_703698_d + a1;
    a2 = a2 + 25.0f;
    v43 = a0 - v80 * 4e+01f;
    v38 = a1;
    v34 = 0.0f;
    v127 = (int)&v24;
    *(float *)v127 = a0 - v80 * 39.0f;
    *(float *)(v127 + 4) = a1;
    *(float *)(v127 + 8) = 0.0f;
    v140 = a2 * 0.15f + a0;
    v106 = a1 - v80 * 8.0f;
    v102 = 0.0f;
    *(S12 *)&v19 = *(S12 *)&v140;
    v190 = a2 * 0.3f + a0;
    v148 = a1 - v80 * 1e+01f;
    v144 = 0.0f;
    *(S12 *)&v157 = *(S12 *)&v190;
    v223 = a2 * 0.45f + a0;
    v198 = a1 - v80 * 11.0f;
    v194 = 0.0f;
    *(S12 *)&v117 = *(S12 *)&v223;
    v236 = a2 * 0.6f + a0;
    v232 = a1 - v80 * 12.0f;
    v227 = 0.0f;
    *(S12 *)&v94 = *(S12 *)&v236;
    v25 = a2 * 0.75f + a0;
    v12 = a1 - v80 * 11.0f;
    v7 = 0.0f;
    *(S12 *)&v92 = *(S12 *)&v25;
    v137 = a2 * 0.9f + a0;
    v133 = a1 - v80 * 1e+01f;
    v31 = 0.0f;
    *(S12 *)&v83 = *(S12 *)&v137;
    v189 = a2 + a0;
    v185 = a1 - v80 * 8.0f;
    v181 = 0.0f;
    *(S12 *)&v59 = *(S12 *)&v189;
    v52 = v80 * g_703698_d + (a2 + a0);
    v216 = a1 - v80 * 8.0f;
    v212 = 0.0f;
    *(S12 *)&v39 = *(S12 *)&v52;
    v85 = 0.35f;
    v26 = 0.0f;
    v21 = 88.0f;
    v11 = 4e+01f;
    v5 = 255.0f;
    ((Unk *)&v26)->Func_005061a0(255.0f);
    if (a4 == 0) {
        a4 = (int)&v26;
    }
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v43, 10, 20, (float)(v85 * v80), *(const EVec4 *)a4, a3, 0, 0);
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

inline void EInGamePage::Part_006309b0_1(S16 &a100, float a101, float a102, float a103)
{
    int v21;
    float v11;
    float v5;
    v21 = (int)&a100;
    v11 = a101 * g_703698_d + a102;
    v5 = KD(a103) - a101 * g_703698_d;
    *(float *)v21 = v11;
    *(float *)(v21 + 4) = v5;
    *(float *)(v21 + 8) = 0.0f;
}

inline void EInGamePage::Part_006309b0_2(float a100, float a101, float a102, float a103, float &a104, int a105, float a106, float a107, float &a108, float &a109)
{
    float v11;
    float v5;
    v11 = a100 * a101 + a102;
    v5 = a103 * ((float *)&a104)[a105] + (a106 + a107);
    a108 = v11;
    a109 = v5;
}

inline void EInGamePage::Part_006309b0_3(S16 &a100, float a101, float a102, float a103)
{
    int v21;
    float v11;
    float v5;
    v21 = (int)&a100;
    v11 = a101 * g_703698_d + a102;
    v5 = KD(a103) - a101 * g_703698_d;
    *(float *)v21 = v11;
    *(float *)(v21 + 4) = v5;
    *(float *)(v21 + 8) = 0.0f;
}

inline void EInGamePage::Part_006309b0_4(float a100, float &a101, int a102, float a103, float a104, float a105, float a106, float &a107, float &a108)
{
    float v11;
    float v5;
    v11 = a100 * ((float *)&a101)[a102] + a103;
    v5 = a104 * a105 + a106;
    a107 = v11;
    a108 = v5;
}

inline void EInGamePage::Part_006309b0_5(S16 &a100, float a101, float a102, float a103)
{
    int v21;
    float v11;
    float v5;
    v21 = (int)&a100;
    v11 = KD(a101) - a102 * g_703698_d;
    v5 = a102 * g_703698_d + a103;
    *(float *)v21 = v11;
    *(float *)(v21 + 4) = v5;
    *(float *)(v21 + 8) = 0.0f;
}

inline void EInGamePage::Part_006309b0_6(float a100, float &a101, int a102, float a103, float a104, float a105, float a106, float a107, float &a108, float &a109)
{
    float v11;
    float v5;
    v11 = a100 * ((float *)&a101)[a102] + (a103 + a104);
    v5 = (double)a105 * (a106 - 2.0f) + a107 + 2.0f;
    a108 = v11;
    a109 = v5;
}

inline void EInGamePage::Part_006309b0_7(S16 &a100, float a101, float a102, float a103)
{
    int v21;
    float v11;
    float v5;
    v21 = (int)&a100;
    v11 = KD(a101) - a102 * g_703698_d;
    v5 = a102 * g_703698_d + a103;
    *(float *)v21 = v11;
    *(float *)(v21 + 4) = v5;
    *(float *)(v21 + 8) = 0.0f;
}

// EInGamePage::DrawFlashingBox(EVec2, EVec2, unsigned int)
int EInGamePage::DrawFlashingBox(float a0, float a1, float a2, float a3, int a4)
{
    float v152;
    float v118;
    S16 v114;
    S16 v110;
    int v67;
    int v58;
    float v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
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
    int v185;
    float v181;
    int v137;
    int v133;
    int v31;
    float v25;
    int v12;
    int v7;
    int v236;
    float v232;
    int v227;
    int v223;
    int v198;
    float v194;
    int v190;
    int v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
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
    S16 v92;
    EVec2 v91;
    float v83;
    float v70;
    float v59;
    S28 v45;
    float v39;
    float v28;
    int v26;
    S16 v21;
    S16 v11;
    float v5;

    v5 = 9e+02f;
    v209 = 2;
    v205 = (int)&v140;
    while ((v209 = v209 - 1) >= 0) {
        v205 = v205 + 16;
    }
    v140 = 229.0f;
    v106 = 253.0f;
    v102 = 179.0f;
    v96 = 255.0f;
    ((Unk *)&v140)->Func_005061a0(255.0f);
    v48 = (int)&v85;
    *(float *)v48 = 52.0f;
    *(float *)(v48 + 4) = 83.0f;
    *(float *)(v48 + 8) = 0.0f;
    *(float *)(v48 + 12) = 255.0f;
    ((Unk *)&v85)->Func_005061a0(255.0f);
    *(S16 *)&v11 = *(S16 *)&v140;
    *(S16 *)&v80 = *(S16 *)&v85;
    if (g_78d134 == 0) {
        *(S16 *)&v11 = *(S16 *)&v85;
        *(S16 *)&v80 = *(S16 *)&v140;
    }
    v153 = m_140 / v5;
    if (v153 > 1.0f) {
        m_140 = 0.0f;
        v153 = 1.0f;
        if (g_78d134 == 0) {
            g_78d134 = 1;
        } else {
            g_78d134 = 0;
        }
    }
    v56 = g_71807c_f * 2.0f * v153;
    v144 = (1.0f + (float)cos(v56)) / 2.0f;
    v113 = v144 * g_703698_d;
    v94 = 1.0f * v144;
    a2 = a2 + v113;
    a3 = a3 + v94;
    v113 = v113 / 2.0f;
    v94 = v94 / 2.0f;
    a0 = a0 - v113;
    a1 = a1 - v94;
    v93 = m_154;
    v148 = 6;
    v117 = 0.2f;
    v67 = 6;
    v58 = (int)&v91;
    while ((v67 = v67 - 1) >= 0) {
        *(float *)(v58 + 8) = 0.0f;
        *(float *)(v58 + 4) = 0.0f;
        *(float *)v58 = 0.0f;
        v58 = v58 + 12;
    }
    a2 = a2 * v93;
    a3 = a3 * v93;
    v43 = 1.0f;
    v38 = -1.0f;
    v34 = 1.0f;
    v24 = -1.0f;
    v19 = 1.0f;
    v8 = -1.0f;
    v157 = -1.0f;
    ((Unk *)((Unk *)&v11)->Func_00418b70((int)&v110, (float)(1.0f - v153)))->Func_00418a90((int)&v92, ((Unk *)&v80)->Func_00418b70((int)&v114, v153));
    v190 = 1;
    for (; v190 < 5; v190 = v190 + 1) {
        v198 = v190 - 1;
        v194 = (float)v198 / 3.0f;
        v152 = v194 * a2 + a0;
        v118 = v93 * ((float *)&v43)[v190] + (a1 + 3.0f);
        v216 = v152;
        v212 = v118;
        v189 = 0.0f;
        *(S12 *)((int)&v91 + v190 * 12) = *(S12 *)&v216;
    }
    v91.Set(KD(v70) - v93 * g_703698_d, KD(v59) - v93 * g_703698_d);
    v83 = 0.0f;
    Part_006309b0_1(v21, v93, v39, v28);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v91, 6, 20, (float)(v117 * v93), *(const EVec4 *)&v92, a4, 0, 0);
    v223 = 0;
    for (; v223 < 6; v223 = v223 + 1) {
        ((float *)&v43)[v223] = -((float *)&v43)[v223];
    }
    v227 = 1;
    for (; v227 < 5; v227 = v227 + 1) {
        v236 = v227 - 1;
        v232 = (float)v236 / 3.0f;
        Part_006309b0_2(v232, a2, a0, v93, v43, v227, a1, a3, v123, v88);
        v52 = 0.0f;
        *(S12 *)((int)&v91 + v227 * 12) = *(S12 *)&v123;
    }
    v91.Set(RetF(v70 - v93 * g_703698_d), KD(v59) - v93 * g_703698_d);
    v83 = 0.0f;
    Part_006309b0_3(v21, v93, v39, v28);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v91, 6, 20, (float)(v117 * v93), *(const EVec4 *)&v92, a4, 0, 0);
    v7 = 0;
    for (; v7 < 6; v7 = v7 + 1) {
        ((float *)&v43)[v7] = 0.0f;
    }
    v12 = 1;
    for (; v12 < 5; v12 = v12 + 1) {
        v31 = v12 - 1;
        v25 = (float)v31 / 3.0f;
        Part_006309b0_4(v93, v43, v12, a0, v25, a3, a1, v167, v163);
        v127 = 0.0f;
        *(S12 *)((int)&v91 + v12 * 12) = *(S12 *)&v167;
    }
    v91.Set(v70 - v93 * g_703698_d, KD(v59) - v93 * g_703698_d);
    v83 = 0.0f;
    Part_006309b0_5(v21, v39, v93, v28);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v91, 6, 20, (float)(v117 * v93), *(const EVec4 *)&v92, a4, 0, 0);
    v133 = 0;
    for (; v133 < 6; v133 = v133 + 1) {
        ((float *)&v43)[v133] = -((float *)&v43)[v133];
    }
    v137 = 1;
    for (; v137 < 5; v137 = v137 + 1) {
        v185 = v137 - 1;
        v181 = (float)v185 / 3.0f;
        Part_006309b0_6(v93, v43, v137, a0, a2, v181, a3, a1, v201, v176);
        v172 = 0.0f;
        *(S12 *)((int)&v91 + v137 * 12) = *(S12 *)&v201;
    }
    v91.Set(v70 - v93 * g_703698_d, KD(v59) - v93 * g_703698_d);
    v83 = 0.0f;
    Part_006309b0_7(v21, v39, v93, v28);
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v91, 6, 20, (float)(v117 * v93), *(const EVec4 *)&v92, a4, 0, 0);
}

// EInGamePage::renderCampMenu()
int EInGamePage::renderCampMenu()
{
    float v110;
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
    int v7;
    int v236;
    float v232;
    float v227;
    float v223;
    float v198;
    int v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    int v96;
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
    S8 v219;
    S8 v215;
    float v211;
    float v188;
    float v184;
    float v180;
    S8 v138;
    float v134;
    float v130;
    float v89;
    float v65;
    S8 v60;
    S8 v37;
    S8 v32;
    S8 v20;

    Sz<255> v9;
    S16 v109;
    int v105;
    int v101;
    unsigned char v84;
    unsigned char v81;
    unsigned char v79;
    unsigned char v76;
    int v57;
    Sz<255> v49;
    S16 v10;
    int v4;
    int v2;
    unsigned char v207;
    unsigned char v203;
    unsigned char v178;
    unsigned char v174;
    int v170;
    float v169;
    float v165;
    float v161;
    float v129;
    int v125;
    int v121;
    float v77;
    float v18;
    float v16;
    float v218;
    float v214;
    int v210;
    int v187;
    float v183;
    float v139;
    float v135;
    float v131;
    float v99;
    float v75;
    float v15;
    float v238;
    float v234;
    float v230;
    int v229;
    float v225;
    float v221;
    S256 v196;
    int v192;
    S52 v146;
    int v142;
    int v108;
    int v104;
    int v100;
    int v87;
    int v86;
    int v73;
    float v62;
    float v55;
    float v47;
    float v27;
    int v23;
    int v1;
    int v159;
    int v155;
    float v151;
    float v119;
    int v115;
    float v111;
    float v95;
    int v66;
    int v35;
    int v206;
    int v202;
    int v177;
    int v173;
    float v166;
    float v162;
    S248 v128;
    int v124;
    unsigned char v120;
    unsigned char v90;
    int v72;
    float v69;
    int v33;
    int v3;
    float v217;
    float v213;
    float v186;
    float v182;
    float v136;
    float v132;
    float v98;
    int v97;
    int v63;
    int v50;
    float v36;
    float v14;
    v119 = m_154;
    *(S8 *)&v16 = m_1bc;
    v136 = v119 * 1.2e+02f + v16;
    v132 = v119 * 1e+02f + v218;
    v98 = v119 * 27.0f;
    g_78d138_f = g_78d138_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v69 = g_78d138_f / 7e+02f;
    if (v69 > 1.0f) {
        g_78d138_f = 0.0f;
        v69 = 1.0f;
    }
    v171 = g_71807c_f * 2.0f * v69;
    v214 = (1.0f + (float)cos(v171)) / 2.0f;
    v214 = v214 * 0.05f;
    (int)strncpy((char *)(int)&v146, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD300TO/"), 50);
    *(char *)((char *)&v146 + 49) = 0;
    v125 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v33 = *(int *)(v125 + 8);
    v210 = 0;
    v63 = 100;
    v3 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.rank", (int)&v210);
    v142 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.totalVaults", (int)&v142);
    v187 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.arrowheads", (int)&v187);
    v115 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.baggageMatched", (int)&v115);
    v121 = 0;
    v206 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.numUnredeemedScavengerHuntItems", (int)&v121);
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.numredeemedScavengerHuntItems", (int)&v206);
    v202 = v121 + v206;
    v192 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.cardsInInv", (int)&v192);
    v108 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.websInInv", (int)&v108);
    v86 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.coresInInv", (int)&v86);
    v229 = 0;
    ((EScriptObject *)v3)->GetTableValue_005cb440("stats.totalBrainsHeld", (int)&v229);
    v50 = *(int *)(*(int *)(*(int *)(g_78bc20 + 0x8c64) + 20) + (K(29) << 2));
    v155 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = *(int *)Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), 30);
    v97 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/HUD/CO_ArroheadBadge.tga", 8, 0);
    v23 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = *(int *)Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), 31);
    v177 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = *(int *)Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), 32);
    v1 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/PsiChallengeCard.tga", 8, 0);
    v159 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/Journal_Cobweb.tga", 1, 0);
    v104 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/PsiChallengeCore.tga", 8, 0);
    v73 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/BrainJar.tga", 8, 0);
    v173 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    v50 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/UI/Sayline Heads/FordNinja_sayline.tga", 8, 0);
    v100 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v50, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ae90((int)&v111);
    v179 = v136 - m_154 * v111;
    v175 = v132 - m_154 * v95;
    v166 = v179;
    v162 = v175;
    v204 = m_154 * 4.0f;
    v200 = m_154 * 25.0f;
    v36 = v204;
    v14 = v200;
    v5 = m_154 * 4e+01f;
    v208 = m_154 * 65.0f;
    v225 = v5;
    v221 = v208;
    _snprintf((char *)(int)&v196, 255, "%d %s %d", v210, (int)&v146, v63);
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v155, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD521TO/"), (int)&v196, 1, 0, 0, 0, 0);
    *(S8 *)&v111 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052af10((int)&v20);
    v21 = m_154 * v111 + v136;
    v11 = m_154 * v95 + v132;
    v166 = v21;
    v162 = v11;
    v28 = m_154 * 4.0f;
    v26 = m_154 * 25.0f;
    v36 = v28;
    v14 = v26;
    v45 = m_154 * 4e+01f;
    v39 = m_154 * 65.0f;
    v225 = v45;
    v221 = v39;
    _snprintf((char *)(int)&v196, 255, "%d %s 19", v142, (int)&v146);
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v97, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD303TO/"), (int)&v196, 1, 0, 0, 0, 0);
    *(S8 *)&v111 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052af80((int)&v32);
    v70 = m_154 * v111 + v136;
    v59 = v132 - m_154 * v95;
    v166 = v70;
    v162 = v59;
    v91 = m_154 * 4.0f;
    v83 = m_154 * 25.0f;
    v36 = v91;
    v14 = v83;
    v93 = m_154 * 4e+01f;
    v92 = m_154 * 65.0f;
    v225 = v93;
    v221 = v92;
    _snprintf((char *)(int)&v196, 255, "%d", v187);
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v23, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD522TO/"), (int)&v196, 1, 0, 0, 0, 0);
    *(S8 *)&v111 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b000((int)&v37);
    v113 = m_154 * v111 + v136;
    v94 = v132 - m_154 * v95;
    v166 = v113;
    v162 = v94;
    v153 = m_154 * 4.0f;
    v117 = m_154 * 45.0f;
    v36 = v153;
    v14 = v117;
    v8 = m_154 * 4e+01f;
    v157 = m_154 * 77.0f;
    v225 = v8;
    v221 = v157;
    _snprintf((char *)(int)&v196, 255, "%d %s 50", v115, (int)&v146);
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v177, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD524TO/"), (int)&v196, 1, 0, 0, 0, 0);
    v19 = g_78bc20 + 0x9a34;
    v87 = ((EScriptVM *)v19)->GetGlobalScriptObject();
    v66 = 0;
    ((EScriptObject *)v87)->GetTableValue_005cb440("saved.CA.bFord2ScavengerProxPlayed", (int)&v66);
    v217 = 1.0f;
    v213 = 1.0f;
    v186 = 1.0f;
    v182 = 1.0f;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD523TO/"), 255);
    v120 = 0;
    *(S8 *)&v111 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b090((int)&v60);
    v34 = m_154 * v111 + v136;
    v24 = v132 - m_154 * v95;
    v166 = v34;
    v162 = v24;
    v43 = m_154 * 4.0f;
    v38 = m_154 * 18.0f;
    v36 = v43;
    v14 = v38;
    v85 = m_154 * 4e+01f;
    v80 = m_154 * 55.0f;
    v225 = v85;
    v221 = v80;
    if (v66 == 0) {
        v217 = 0.0f;
        v213 = 0.0f;
        v186 = 0.0f;
        v182 = 1.0f;
        (int)strncpy((char *)(int)&v196, " ", 255);
        (int)strncpy((char *)(int)&v128, " ", 255);
        v169 = 9.0f;
        v165 = 8e+01f;
        v161 = 66.0f;
        v129 = 255.0f;
        ((Unk *)&v169)->Func_005061a0(255.0f);
        v106 = m_154 * 1.2f;
        v102 = m_154 * 1.2f;
        v89 = v106;
        v65 = v102;
        ((EFont *)v33)->DisplayText2((float)(v166 + v225), (float)(v162 + v221 + m_154 * 34.0f), "?", 8, (int)&v169, 0, (int)&v89, 53, 0.0f, 0, 0, 0.0f, 0);
    } else {
        _snprintf((char *)(int)&v196, 255, "%d", v202);
    }
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v1, (int)&v128, (int)&v196, 1, 0, 0, 0, (int)&v217);
    v183 = 1.0f;
    v139 = 1.0f;
    v135 = 1.0f;
    v131 = 1.0f;
    if (v66 == 1) {
        v144 = m_154 * 324.0f + v136;
        v140 = m_154 * 4e+01f + v132;
        v166 = v144;
        v162 = v140;
        v4 = (int)this + 240;
        v2 = 0;
        v207 = 0;
        v203 = 0;
        v170 = 0;
        if (m_114 == 0) {
            *(S16 *)&v183 = g_78d194_v4;
        }
        *(int *)&v49 = g_702b98;
        *(int *)((int)&v49 + 4) = g_702b9c;
        *(unsigned short *)((int)&v49 + 8) = g_702ba0_w;
        Func_006ed06e((int)&v49 + 10, 0, 245);  // msvcr90.dll!memset
        ((GameApp *)g_78bc20)->ReplaceButtonTokens((char *)&v49);
        v134 = v214 + 0.8f;
        v130 = v214 + 0.8f;
        ((EFont *)v33)->DisplayText2((float)(m_154 * 9e+01f + v166), (float)(v162 - m_154 * 1e+01f), (int)&v49, 0, (int)&v183, 0, (int)&v134, 53, 0.0f, 0, 0, 0.0f, (int)&v10);
    }
    *(S8 *)&v111 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b110((int)&v138);
    v190 = m_154 * 2.3e+02f + v136;
    v148 = m_154 * v95 + v132;
    v166 = v190;
    v162 = v148;
    v62 = 29.0f;
    v55 = 217.0f;
    v47 = 2.3e+02f;
    v27 = 255.0f;
    ((Unk *)&v62)->Func_005061a0(255.0f);
    v223 = m_154 * 0.7f;
    v198 = m_154 * 0.7f;
    v184 = v223;
    v180 = v198;
    v151 = ((EFont *)v33)->DisplayText2(v166, v162, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD525TO/"), 8, (int)&v62, 0, (int)&v184, 54, 0.0f, 0, 0, 0.0f, 0);
    v232 = v166 - v151 / 2.1f;
    v227 = v162;
    v211 = v232;
    v188 = v227;
    v236 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v236)->DrawCurvedUnderline(*(int *)&v211, *(int *)&v188, v151, 53, (int)&v62);
    v99 = 57.0f;
    v75 = 53.0f;
    v77 = 0.65f;
    v18 = 0.65f;
    v15 = 0.0f;
    v238 = 216.0f;
    v234 = 91.0f;
    v230 = 255.0f;
    ((Unk *)&v15)->Func_005061a0(255.0f);
    v25 = m_154 * 32.0f + v136;
    v12 = m_154 * 198.0f + v132;
    v166 = v25;
    v162 = v12;
    v133 = m_154 * 33.0f;
    v31 = m_154 * 5e+01f;
    v225 = v133;
    v221 = v31;
    _snprintf((char *)(int)&v196, 255, "%d", v192);
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v159, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD526TO/"), (int)&v196, 0, (int)&v99, (int)&v77, (int)&v15, 0);
    *(S8 *)&v111 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b180((int)&v215);
    v181 = m_154 * v111 + v136;
    v137 = m_154 * v95 + v132;
    v166 = v181;
    v162 = v137;
    v189 = m_154 * 33.0f;
    v185 = m_154 * 5e+01f;
    v225 = v189;
    v221 = v185;
    _snprintf((char *)(int)&v196, 255, "%d", v108);
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v104, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD519TO/"), (int)&v196, 0, (int)&v99, (int)&v77, (int)&v15, 0);
    *(S8 *)&v111 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b200((int)&v219);
    v216 = m_154 * v111 + v136;
    v212 = m_154 * v95 + v132;
    v166 = v216;
    v162 = v212;
    v88 = m_154 * 33.0f;
    v52 = m_154 * 5e+01f;
    v225 = v88;
    v221 = v52;
    _snprintf((char *)(int)&v196, 255, "%d", v86);
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v73, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD528TO/"), (int)&v196, 0, (int)&v99, (int)&v77, (int)&v15, 0);
    v35 = 0;
    ((EScriptObject *)v87)->GetTableValue_005cb440("saved.Global.bSeenASIN", (int)&v35);
    v127 = m_154 * 335.0f + v136;
    v123 = m_154 * 198.0f + v132;
    v166 = v127;
    v162 = v123;
    v167 = m_154 * 33.0f;
    v163 = m_154 * 5e+01f;
    v225 = v167;
    v221 = v163;
    v217 = 1.0f;
    v213 = 1.0f;
    v186 = 1.0f;
    v182 = 1.0f;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD529TO/"), 255);
    v120 = 0;
    if (v35 == 0) {
        v217 = 0.0f;
        v213 = 0.0f;
        v186 = 0.0f;
        v182 = 1.0f;
        (int)strncpy((char *)(int)&v196, " ", 255);
        (int)strncpy((char *)(int)&v128, " ", 255);
        v176 = m_154 * 1.2f;
        v172 = m_154 * 1.2f;
        v30 = v176;
        v29 = v172;
        ((EFont *)v33)->DisplayText2((float)(v166 + v225), (float)(v162 + v221 + m_154 * 34.0f), "?", 8, (int)&v15, 0, (int)&v30, 53, 0.0f, 0, 0, 0.0f, 0);
    } else {
        _snprintf((char *)(int)&v196, 255, "%d", v229);
    }
    drawStatItem((int)&v166, (int)&v36, (int)&v225, v173, (int)&v128, (int)&v196, 0, (int)&v99, (int)&v77, (int)&v15, (int)&v217);
    if (v35 == 1) {
        v205 = m_154 * 312.0f + v136;
        v201 = m_154 * 244.0f + v132;
        v166 = v205;
        v162 = v201;
        v105 = (int)this + 240;
        v101 = 1;
        v84 = 0;
        v81 = 0;
        v57 = 0;
        if (m_f0 == 1) {
            *(S16 *)&v183 = g_78d194_v4;
        }
        *(int *)&v9 = g_702b50;
        *(int *)((int)&v9 + 4) = g_702b54;
        *(unsigned short *)((int)&v9 + 8) = g_702b58_w;
        Func_006ed06e((int)&v9 + 10, 0, 245);  // msvcr90.dll!memset
        ((GameApp *)g_78bc20)->ReplaceButtonTokens((char *)&v9);
        v46 = (double)v214 + m_154 * 0.85f;
        v209 = (double)v214 + m_154 * 0.85f;
        v68 = v46;
        v51 = v209;
        ((EFont *)v33)->DisplayText2((float)(m_154 * 72.0f + v166), v162, (int)&v9, 0, (int)&v183, 0, (int)&v68, 53, 0.0f, 0, 0, 0.0f, (int)&v109);
    }
    v54 = m_154 * 25.0f + v136;
    v48 = m_154 * 1.5e+02f + v132;
    v166 = v54;
    v162 = v48;
    ((EDialogManager *)(g_78bc20 + 0x95a0))->DrawTextBackground(*(int *)&v166, *(int *)&v162, (float)(v119 * 385.0f), (float)(v119 * 1.5e+02f), 52, 0.85f);
    v58 = v136 - m_154 * 25.0f;
    v56 = m_154 * 103.0f + v132;
    v166 = v58;
    v162 = v56;
    v110 = m_154 * 0.85f;
    v67 = m_154 * 0.85f;
    v78 = v110;
    v71 = v67;
    v122 = 0.0f;
    v82 = 0.0f;
    v168 = 1.0f;
    v164 = 1.0f;
    v160 = 1.0f;
    v126 = 1.0f;
    return ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v100, v166, v162, 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v168, (const EVec2 *)&v122, (const EVec2 *)&v78, 0.0f, 0, 0, 0, 0);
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

// EInGamePage::StartUp(EMenuPage*)
int EInGamePage::StartUp(EMenuPage *menuPage)
{
    S8 v156;
    int v152;
    S8 v118;
    int v114;
    S8 v110;
    int v67;
    S8 v58;
    int v56;
    S8 v54;
    int v48;
    S8 v46;
    int v209;
    S8 v205;
    int v201;
    S8 v176;
    int v172;
    S8 v167;
    int v163;
    S8 v127;
    int v123;
    S8 v88;
    int v52;
    S8 v216;
    int v212;
    S8 v189;
    int v185;
    S8 v181;
    int v137;
    S8 v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    S8 v198;
    int v194;
    S8 v190;
    int v148;
    S8 v144;
    int v140;
    S8 v106;
    int v102;
    S8 v96;
    int v85;
    S8 v80;
    int v43;
    S8 v38;
    int v34;
    S8 v24;
    int v19;
    S8 v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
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
    S8 v11;
    int v5;

    m_e4 = K(6) - 1;
    m_1e0 = 6;
    v223 = (int)this + 232;
    *(float *)v223 = 0.0f;
    *(float *)(v223 + 4) = 0.0f;
    ((EMenuPage *)this)->SetParentName("MainMenu");
    ((EMenuPage *)this)->SetPageName("InGameMenu");
    v21 = (int)_aligned_malloc(0x140, 16);
    m_15c = v21 != 0 ? ((EInGameDebugPage *)v21)->Construct() : 0;
    ((V1_ii *)m_15c)->Call(0);
    v26 = (int)_aligned_malloc(0x1080, 16);
    m_160 = v26 != 0 ? ((ELoadGamePage *)v26)->Construct() : 0;
    ((V1_ii *)m_160)->Call((int)this);
    v28 = (int)_aligned_malloc(0x24c, 16);
    m_164 = v28 != 0 ? ((ESaveGamePage *)v28)->Construct() : 0;
    ((V1_ii *)m_164)->Call((int)this);
    v39 = (int)_aligned_malloc(0x150, 16);
    m_158 = v39 != 0 ? ((EScavengerHuntPage *)v39)->Construct() : 0;
    ((V1_ii *)m_158)->Call((int)this);
    m_168 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("OptionsMenu");
    v232 = m_15c;
    v227 = *(int *)(g_78bc20 + 0x8c64);
    ((EListBase *)(v227 + 0x190))->AddTail_006a5300((void *)v232);
    v7 = m_160;
    v236 = *(int *)(g_78bc20 + 0x8c64);
    ((EListBase *)(v236 + 0x190))->AddTail_006a5300((void *)v7);
    v25 = m_164;
    v12 = *(int *)(g_78bc20 + 0x8c64);
    ((EListBase *)(v12 + 0x190))->AddTail_006a5300((void *)v25);
    m_19c = 0;
    v45 = (int)_aligned_malloc(0x19c, 16);
    m_184 = v45 != 0 ? ((EGoalSheet *)v45)->Construct() : 0;
    ((V5_ii *)m_184)->Call((int)this);
    v59 = (int)_aligned_malloc(224, 16);
    m_188 = v59 != 0 ? ((EScrapBookSheet *)v59)->Construct() : 0;
    ((V5_ii *)m_188)->Call((int)this);
    v70 = (int)_aligned_malloc(0x138, 16);
    m_18c = v70 != 0 ? ((EGameSheet *)v70)->Construct() : 0;
    ((V5_ii *)m_18c)->Call((int)this);
    v83 = (int)_aligned_malloc(32, 16);
    m_190 = v83 != 0 ? ((EMapSheet *)v83)->Construct() : 0;
    ((V5_ii *)m_190)->Call((int)this);
    v91 = (int)_aligned_malloc(0x27dc, 16);
    m_16c = v91 != 0 ? ((EKidBrainPage *)v91)->Construct() : 0;
    ((V1_ii *)m_16c)->Call((int)this);
    v92 = (int)_aligned_malloc(0x14c, 16);
    m_170 = v92 != 0 ? ((EScrapBookPopup *)v92)->Construct() : 0;
    ((Unk *)m_170)->Func_0063a010();  // EScrapBookPopup::Startup()
    m_130 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("JournalUp");
    m_134 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown");
    m_138 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("JournalTabs");
    ((Unk *)&v11)->Func_0040af40(26, 0);
    ((Unk *)&v11)->Func_0040ba30("/GLZG046TO/", -1);
    v31 = v5;
    ((Unk *)((int)this + 0x214))->Func_00426da0(v31);
    ((Unk *)&v93)->Func_0040af40(26, 0);
    ((Unk *)&v93)->Func_0040ba30("/GLZG047TO/", -1);
    ((Unk *)&v11)->Func_00507a50((int)&v93);
    ((Unk *)&v93)->Func_0040afb0();
    ((Unk *)&v93)->Func_00408960(0, 0);
    v137 = v5;
    ((Unk *)((int)this + 0x214))->Func_00426da0(v137);
    ((Unk *)&v94)->Func_0040af40(26, 0);
    ((Unk *)&v94)->Func_0040ba30("/GLZG048TO/", -1);
    ((Unk *)&v11)->Func_00507a50((int)&v94);
    ((Unk *)&v94)->Func_0040bb00();
    v185 = v5;
    ((Unk *)((int)this + 0x214))->Func_00426da0(v185);
    ((Unk *)&v113)->Func_0040af40(26, 0);
    ((Unk *)&v113)->Func_0040ba30("/GLZG049TO/", -1);
    ((Unk *)&v11)->Func_00507a50((int)&v113);
    ((Unk *)&v113)->Func_0040afb0();
    ((Unk *)&v113)->Func_00408960(0, 0);
    v212 = v5;
    ((Unk *)((int)this + 0x214))->Func_00426da0(v212);
    ((Unk *)&v117)->Func_0040af40(26, 0);
    ((Unk *)&v117)->Func_0040ba30("/GLZG050TO/", -1);
    ((Unk *)&v11)->Func_00507a50((int)&v117);
    ((Unk *)&v117)->Func_0040bb00();
    v52 = v5;
    ((Unk *)((int)this + 0x214))->Func_00426da0(v52);
    ((Unk *)&v153)->Func_0040af40(26, 0);
    ((Unk *)&v153)->Func_0040ba30("/GLZG051TO/", -1);
    ((Unk *)&v11)->Func_00507a50((int)&v153);
    ((Unk *)&v153)->Func_0040afb0();
    ((Unk *)&v153)->Func_00408960(0, 0);
    v123 = v5;
    ((Unk *)((int)this + 0x214))->Func_00426da0(v123);
    ((Unk *)&v8)->Func_0040af40(26, 0);
    ((Unk *)&v8)->Func_0040ba30("CAKC", -1);
    v163 = v157;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v163);
    ((Unk *)&v8)->Func_0040afb0();
    ((Unk *)&v8)->Func_00408960(0, 0);
    ((Unk *)&v24)->Func_0040af40(26, 0);
    ((Unk *)&v24)->Func_0040ba30("CAMA", -1);
    v172 = v19;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v172);
    ((Unk *)&v24)->Func_0040bb00();
    ((Unk *)&v38)->Func_0040af40(26, 0);
    ((Unk *)&v38)->Func_0040ba30("CABH", -1);
    v201 = v34;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v201);
    ((Unk *)&v38)->Func_0040afb0();
    ((Unk *)&v38)->Func_00408960(0, 0);
    ((Unk *)&v80)->Func_0040af40(26, 0);
    ((Unk *)&v80)->Func_0040ba30("CARE", -1);
    v209 = v43;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v209);
    ((Unk *)&v80)->Func_0040afb0();
    ((Unk *)&v80)->Func_00408960(0, 0);
    ((Unk *)&v96)->Func_0040af40(26, 0);
    ((Unk *)&v96)->Func_0040ba30("CAGP", -1);
    v48 = v85;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v48);
    ((Unk *)&v96)->Func_0040bb00();
    ((Unk *)&v106)->Func_0040af40(26, 0);
    ((Unk *)&v106)->Func_0040ba30("CALI", -1);
    v56 = v102;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v56);
    ((Unk *)&v106)->Func_0040afb0();
    ((Unk *)&v106)->Func_00408960(0, 0);
    ((Unk *)&v144)->Func_0040af40(26, 0);
    ((Unk *)&v144)->Func_0040ba30("CALI_Night", -1);
    v67 = v140;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v67);
    ((Unk *)&v144)->Func_0040afb0();
    ((Unk *)&v144)->Func_00408960(0, 0);
    ((Unk *)&v190)->Func_0040af40(26, 0);
    ((Unk *)&v190)->Func_0040ba30("CASA", -1);
    v114 = v148;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v114);
    ((Unk *)&v190)->Func_0040bb00();
    ((Unk *)&v198)->Func_0040af40(26, 0);
    ((Unk *)&v198)->Func_0040ba30("CAJA", -1);
    v152 = v194;
    ((Unk *)((int)this + 0x178))->Func_00426da0(v152);
    ((Unk *)&v198)->Func_0040afb0();
    ((Unk *)&v198)->Func_00408960(0, 0);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/FigmentIcon.tga", 1, 0);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/icons/InventoryItems/Journal_Cobweb.tga", 1, 0);
    ((EMenuPage *)this)->StartUp(menuPage);
    ((Unk *)&v11)->Func_0040afb0();
    return ((Unk *)&v11)->Func_00408960(0, 0);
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
    Func_0062bd30();  // EInGamePage::InitHideJournal()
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

// EGoalSheet::DrawLineToSummary(EVec3)
int EGoalSheet::DrawLineToSummary(float a0, float a1, int a2)
{
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    int v212;
    int v189;
    int v185;
    int v181;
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
    int v102;
    float v96;
    int v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    S8 v117;
    int v113;
    S8 v94;
    int v93;
    float v92;
    int v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v181 = m_c;
    *(S8 *)&v85 = *(S8 *)(v181 + 0x1bc);
    v24 = *(float *)(m_c + 0x154);
    v102 = 5;
    v189 = 5;
    v185 = (int)&v19;
    while ((v189 = v189 - 1) >= 0) {
        *(float *)(v185 + 8) = 0.0f;
        *(float *)(v185 + 4) = 0.0f;
        *(float *)v185 = 0.0f;
        v185 = v185 + 12;
    }
    v28 = 254.0f;
    v26 = 85.0f;
    v21 = 1.0f;
    v11 = 255.0f;
    ((Unk *)&v28)->Func_005061a0(255.0f);
    a0 = a0 - v24 * 15.0f;
    a1 = a1 - v24 * 23.0f;
    v45 = 287.0f;
    v38 = v45 * v24 + v80;
    v39 = v24 * 1.1e+02f;
    v5 = (v38 - a1) / 198.0f;
    v96 = (v38 - a1) / 2.0f;
    v43 = (1.0f - v5) * 3.0f + 11.0f;
    v43 = v43 * v24;
    v19 = v24 * 7e+01f + a0;
    v8 = a1 - v24 * 5.0f;
    v157 = 0.0f;
    *(S12 *)&v153 = *(S12 *)&*(int *)&a0;
    v144 = KD(a0) - v43;
    v140 = v96 + a1;
    v106 = 0.0f;
    *(S12 *)&v113 = *(S12 *)&v144;
    v194 = a0;
    v190 = v38;
    v148 = 0.0f;
    *(S12 *)&v93 = *(S12 *)&v194;
    v227 = v24 * 1e+01f + a0;
    v223 = v38;
    v198 = 0.0f;
    *(S12 *)&v83 = *(S12 *)&v227;
    v34 = 0.3f;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v19, 5, 20, (float)(v34 * v24), *(const EVec4 *)&v28, 51, 0, 0);
    v52 = v24 * g_703698_d + v83;
    v216 = v24 * 1e+01f + v70;
    v236 = v52;
    v232 = v216;
    v123 = v24 * 3.0f + v83;
    v88 = v70 - v24 * 15.0f;
    v12 = v123;
    v7 = v88;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v12, *(int *)&v7, *(int *)&v236, *(int *)&v232, (float)(v34 * v24), (int)&v28, 51);
    v163 = v24 * 4.0f + v83;
    v127 = v24 * 1e+01f + v92;
    v31 = v163;
    v25 = v127;
    v172 = v83 - v24 * 1e+01f;
    v167 = v70 - v24 * 4.0f;
    v137 = v172;
    v133 = v167;
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v137, *(int *)&v133, *(int *)&v31, *(int *)&v25, (float)(v34 * v24), (int)&v28, 51);
}

struct Arr635650_1 {
    float x, y, z;
    Arr635650_1()
    {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

// EGoalSheet::DrawArrowLine(EVec3, EVec3)
int EGoalSheet::DrawArrowLine(float a0, float a1, int a2, float a3, float a4, int a5)
{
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
    int v21;
    float v11;
    float v5;
    float v71;
    float v68;
    float v51;
    float v30;
    float v134;
    float v130;
    float v89;
    float v65;
    float v60;
    float v37;
    float v32;
    float v20;
    float v9;

    v30 = 1.4e+02f;
    v65 = 4e+02f;
    if (a1 < v30) {
        a1 = v30;
    }
    v51 = *(float *)(m_c + 0x154);
    v21 = 7;
    Arr635650_1 v29[7];
    v60 = 13.0f;
    v37 = 2.2e+02f;
    v32 = 57.0f;
    v20 = 255.0f;
    ((Unk *)&v60)->Func_005061a0(255.0f);
    a0 = a0 - v51 * 18.0f;
    a1 = a1 - v51 * 13.0f;
    a3 = a3 - 15.0f;
    a4 = a4 - 9.0f;
    v134 = a4 - a1;
    if (v134 < 25.0f) {
        v134 = 25.0f;
        a4 = a1 + v134;
    }
    v130 = v134 / 1e+02f;
    v71 = v134 * v51 + a1;
    v9 = (v71 - a1) / 198.0f;
    v11 = (v71 - a1) / 2.0f;
    v5 = a3 - a0;
    v5 = v5 * v51;
    v89 = v130 * 3e+01f;
    v29[0].x = v51 * 1e+01f + a0;
    v29[0].y = a1 - v51 * 5.0f;
    v29[0].z = 0.0f;
    *(S12 *)&(*(int *)&v29[1].x) = *(S12 *)&*(int *)&a0;
    v39 = a0 - v89 * 0.55f;
    v28 = v134 * 0.25f + a1;
    v26 = 0.0f;
    *(S12 *)&(*(int *)&v29[2].x) = *(S12 *)&v39;
    v70 = a0 - v89 * 0.7f;
    v59 = v134 * 0.5f + a1;
    v45 = 0.0f;
    *(S12 *)&(*(int *)&v29[3].x) = *(S12 *)&v70;
    v92 = a0 - v89 * 0.4f;
    v91 = v134 * 0.75f + a1;
    v83 = 0.0f;
    *(S12 *)&(*(int *)&v29[4].x) = *(S12 *)&v92;
    v113 = a3;
    v94 = v71;
    v93 = 0.0f;
    *(S12 *)&(*(int *)&v29[5].x) = *(S12 *)&v113;
    v157 = v51 * 1e+01f + a3;
    v153 = v71;
    v117 = 0.0f;
    *(S12 *)&v29[6].x = *(S12 *)&v157;
    v68 = 0.3f;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawCurve((EVec3 *)&v29, 7, 20, (float)(v68 * v51), *(const EVec4 *)&v60, 56, 0, 0);
    if (v130 < 0.5f) {
        v68 = 0.28f;
        Space<4>();
        EVec2 v19(v29[6].x + v51 * g_703698_d, v29[6].y + v51 * 12.0f);
        EVec2 v12(v29[6].x - v51 * g_703698_d, v29[6].y - v51 * 3.0f);
        ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v12.x, *(int *)&v12.y, *(int *)&v19.x, *(int *)&v19.y, (float)(v68 * v51), (int)&v60, 56);
        EVec2 v88(v29[6].x + v51 * 4.0f, v29[6].y + v51 * 12.0f);
        EVec2 v48(v29[6].x - v51 * 12.0f, v29[6].y + v51 * 18.0f);
        return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v48.x, *(int *)&v48.y, *(int *)&v88.x, *(int *)&v88.y, (float)(v68 * v51), (int)&v60, 56);
    }
    {
    EVec2 v8(v29[6].x + v51 * g_703698_d, v29[6].y + v51 * 12.0f);
    EVec2 v7(v29[6].x - v51 * 4.0f, v29[6].y - v51 * 1e+01f);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v7.x, *(int *)&v7.y, *(int *)&v8.x, *(int *)&v8.y, (float)(v68 * v51), (int)&v60, 56);
    EVec2 v52(v29[6].x + v51 * 4.0f, v29[6].y + v51 * 12.0f);
    EVec2 v46(v29[6].x - v51 * 15.0f, v29[6].y + v51 * 9.0f);
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v46.x, *(int *)&v46.y, *(int *)&v52.x, *(int *)&v52.y, (float)(v68 * v51), (int)&v60, 56);
    }
}

// FormatStringToScriptStats(char*)
void FormatStringToScriptStats(char *a0)
{
    int v240;
    int v156;
    int v152;
    S256 v118;
    int v114;
    int v110;
    int v67;
    int v58;
    S256 v56;
    int v54;
    int v48;
    int v46;
    int v123;
    int v88;
    int v52;

    v88 = (int)a0;
    v52 = (int)strstr((const char *)a0, "/{");
    if (v52 == 0) {
        return;
    }
    v46 = 0;
    v123 = (int)&v56;
    (*(int *)&v240) = *(int *)(g_78bc20 + 0x818c);
    v48 = *(int *)((*(int *)&v240) + 12);
    while (v52 != 0) {
        v58 = (int)strstr((const char *)(v52 + 2), "}/");
        if (v58 != 0) {
            v110 = v52 - v88;
            Func_006ed156(v123, v88, v110);  // msvcr90.dll!memcpy
            v88 = v52;
            v123 = v123 + v110;
            v110 = v58 - v52;
            Func_006ed156((int)&v118, v52 + 2, v110);  // msvcr90.dll!memcpy
            *(unsigned char *)((int)&v118 + v110 - 2) = 0;
            v67 = 0;
            if (v48 != 0) {
                ((EScriptObject *)v48)->GetTableValue_005cb440((int)&v118, (int)&v67);
            }
            _snprintf((char *)(int)&v118, 255, "%d", v67);
            v114 = strlen((const char *)(int)&v118);
            Func_006ed156(v123, (int)&v118, v114);  // msvcr90.dll!memcpy
            *(unsigned char *)(v123 + v114) = 0;
            v123 = v123 + v114;
            v58 = v58 + 1;
        } else {
            break;
        }
        v58 = v58 + 1;
        v46 = v58;
        v52 = v46;
        v88 = v52;
        if (v52 != 0) {
            v52 = (int)strstr((const char *)v52, "/{");
        }
    }
    if (v46 != 0) {
        v156 = (int)strchr((const char *)v46, 0);
        v152 = v156 - v46;
        Func_006ed156(v123, v46, v152);  // msvcr90.dll!memcpy
        *(unsigned char *)(v123 + v152) = 0;
    }
    (int)strncpy((char *)a0, (const char *)(int)&v56, 255);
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
    Func_006449f0();  // EScrapBookSheet::setupPrerenders()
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

// EScrapBookSheet::RegisterMovieToScrapbook(char const*, char const*)
void EScrapBookSheet::RegisterMovieToScrapbook(const char *str, const char *str2)
{
    int v153;
    S32 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S520 v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S96 v26;
    unsigned char v21;
    S8 v11;
    int v5;

    v5 = (int)strrchr((const char *)str, 47);
    if (v5 == 0) {
        v5 = (int)strrchr((const char *)str, 92);
    }
    if (v5 != 0) {
        v5 = v5 + 1;
        (int)strncpy((char *)(int)&v26, (const char *)v5, 100);
        v21 = 0;
        v28 = (int)strchr((const char *)(int)&v26, 46);
        if (v28 != 0) {
            *(unsigned char *)v28 = 0;
        }
    } else {
        (int)strncpy((char *)(int)&v26, (const char *)v5, 100);
        v21 = 0;
        v39 = (int)strchr((const char *)(int)&v26, 46);
        if (v39 != 0) {
            *(unsigned char *)v39 = 0;
        }
    }
    v45 = 0;
    for (; (unsigned int)v45 < ((unsigned int)m_14 >> 5 & 0x7ffffff); v45 = v45 + 1) {
        v92 = v45 * 0x201 + m_1c;
        if (!_stricmp((const char *)(v92 + 0x102), (const char *)(int)&v26)) {
            v59 = GetScrapbookEnvelopeFromPrefix(str2);
            if (v59 != 0) {
                v70 = 0;
                v83 = 0;
                for (; (unsigned int)v83 < ((unsigned int)*(int *)(v59 + 0x220) >> 5 & 0x7ffffff); v83 = v83 + 1) {
                    v93 = v83 * 0x201 + *(int *)(v59 + 0x228);
                    if (!_stricmp((const char *)str, (const char *)(v93 + 0x102))) {
                        v70 = 1;
                        break;
                    }
                }
                if (!v70) {
                    (*(unsigned char *)((int)&v91 + 3)) = 0;
                    (*(unsigned char *)((int)&v91 + 258)) = 0;
                    (*(unsigned char *)&v91) = 0;
                    (int)strncpy((char *)(int)&v91, (const char *)str2, 2);
                    *(char *)((char *)&v91 + 2) = 0;
                    (int)strncpy((char *)(int)((int)&v91 + 258), (const char *)str, 255);
                    *(char *)((char *)((int)&v91 + 258) + 254) = 0;
                    (int)strncpy((char *)(int)((int)&v91 + 3), (const char *)AtN<513>(m_1c + 3, v45), 255);
                    *(char *)((char *)((int)&v91 + 3) + 254) = 0;
                    v153 = v59 + 0x220;
                    v94 = ((Unk *)v153)->Func_00408bc0(0x201, 1, 0);
                    (v113 = v94 * 0x201 + *(int *)(v153 + 8)) ? (memcpy((void *)v113, (void *)&v91, 513), v113) : 0;
                }
            }
            return;
        }
    }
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

// EScrapBookSheet::RenderMenu()
void EScrapBookSheet::RenderMenu()
{
    int v58;
    S32 v56;
    int v54;
    int v48;
    int v46;
    S32 v209;
    int v205;
    int v201;
    int v176;
    float v172;
    int v167;
    int v163;
    int v127;
    int v123;
    float v88;
    float v52;
    float v216;
    float v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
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
    int v91;
    int v83;
    S256 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;
    int v208;
    float v204;
    int v200;
    int v179;
    float v175;
    int v171;
    int v168;
    float v164;
    float v160;
    int v126;
    float v122;
    S16 v82;
    int v78;
    int v71;
    unsigned char v68;
    unsigned char v51;
    unsigned char v30;
    unsigned char v29;
    int v219;
    int v215;
    int v211;
    float v188;
    float v184;
    int v180;
    int v138;
    int v134;
    float v130;
    float v89;
    float v65;
    float v60;
    float v37;
    float v32;
    float v20;
    float v9;
    float v237;
    float v233;
    int v226;
    float v222;
    float v197;
    float v193;
    float v149;
    float v145;
    float v141;
    float v109;
    float v105;
    int v101;
    S16 v84;
    int v81;
    int v79;
    unsigned char v76;
    unsigned char v57;
    unsigned char v49;
    unsigned char v17;
    int v13;

    g_78d13c_f = g_78d13c_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v31 = Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), K(23));
    v180 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v31, 0);
    m_a8 = m_a8 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    if (m_a8 < 0.0f) {
        m_a8 = 0.0f;
    }
    v237 = *(float *)(m_c + 0x154);
    v133 = m_c;
    *(S8 *)&v188 = *(S8 *)(v133 + 0x1bc);
    v197 = 0.0f;
    v193 = 0.0f;
    v130 = 1.8f;
    v89 = 1.2f;
    v130 = v130 * v237;
    v89 = v89 * v237;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b2e0((int)&v149);
    v134 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b280();
    v149 = v149 * v237;
    v145 = v145 * v237;
    v211 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(v134 - 1);
    v226 = *(int *)(v211 + 8);
    v141 = v237 * 101.0f + v188;
    v109 = v237 * 109.0f + v184;
    v105 = v237 * 18.0f;
    v9 = 128.0f;
    v222 = v237 * 128.0f;
    v20 = 25.0f;
    v233 = 0.0f;
    v65 = 1.0f;
    v60 = 1.0f;
    v37 = 1.0f;
    v32 = 1.0f;
    v101 = 1;
    v138 = m_94;
    v81 = (int)this + 16;
    v79 = 0;
    v76 = 0;
    v57 = 0;
    v13 = 0;
    v81 = (int)this + 4;
    v79 = v138;
    v76 = 0;
    v57 = 0;
    v13 = 0;
    v215 = 0;
    for (; v215 < 5; v215 = v215 + 1) {
        v78 = (int)this + 4;
        v71 = v138;
        v68 = 0;
        v51 = 0;
        v219 = 0;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v180, v141, v109, v101 + 52, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v65, (const EVec2 *)&v197, (const EVec2 *)&v130, 0.0f, 0, 0, 0, (EBox2 *)&v82);
        if (v138 < m_8 && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
            v185 = *(int *)(g_78bc20 + 0x8c64) + 124;
            v137 = ((Unk *)v185)->Func_00408bc0(32, 1, 0);
            (v181 = (v137 << 5) + *(int *)(v185 + 8)) ? (memcpy((void *)v181, (void *)&v82, 32), v181) : 0;
        }
        v164 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b360();
        v122 = v164 * v237 + v141;
        v160 = v237 * 36.0f + v109;
        v126 = v215 + m_94;
        if (v126 < (int)((unsigned int)m_20 >> 5 & 0x7ffffff)) {
            v5 = 0.0f;
            v140 = 0.50980395f;
            v106 = 0.45490196f;
            v102 = 0.2f;
            v96 = 1.0f;
            v189 = v126 * 0x230 + m_28;
            v5 = ((EFont *)v226)->DisplayText2(v122, v160, v189 + 10, 0, (int)&v140, 0, (int)&v149, v101 + 53, 0.0f, 0, 0, 0.0f, 0);
            _snprintf((char *)(int)&v70, 255, "workresource\\Textures\\UI\\Sayline Heads\\%s.dds", AtN<560>(m_28 + 0x109, v126));
            *(char *)((char *)&v70 + 254) = 0;
            v168 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v70, 8, 0);
            v208 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v168, 0);
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v208, *(unsigned int *)&v200, *(unsigned int *)&v179);
            v204 = v237 * 8e+01f;
            v216 = v204 / (float)(unsigned int)v200;
            v212 = v204 / (float)(unsigned int)v179;
            v45 = v216;
            v39 = v212;
            v148 = 0.0f;
            v144 = 0.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v208, (float)(v122 - (v237 * 1e+01f + v204)), (float)(v160 - v204 / 1.5f), v101 + 53, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v148, (const EVec2 *)&v45, 0.0f, 0, 0, 0, 0);
            v175 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b3b0();
            v28 = v175 * v237 + v122;
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_84, *(unsigned int *)&v200, *(unsigned int *)&v179);
            v11 = v237 * 25.0f;
            v88 = v11 / (float)(unsigned int)v200;
            v52 = v11 / (float)(unsigned int)v179;
            v26 = v88;
            v21 = v52;
            v171 = 0;
            v83 = 0;
            for (; v123 = v126 * 0x230 + m_28, v83 < (int)((unsigned int)*(int *)(v123 + 0x208) >> 5 & 0x7ffffff); v83 = v83 + 1) {
                v194 = 0.0f;
                v190 = 0.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_80, v28, (float)(v160 - v237 * 16.0f), v101 + 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v65, (const EVec2 *)&v194, (const EVec2 *)&v26, 0.0f, 0, 0, 0, 0);
                v28 = v28 + v11;
                v171 = v171 + 1;
            }
            v91 = 0;
            for (; v127 = v126 * 0x230 + m_28, v91 < (int)((unsigned int)*(int *)(v127 + 0x214) >> 5 & 0x7ffffff); v91 = v91 + 1) {
                v223 = 0.0f;
                v198 = 0.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_84, v28, (float)(v160 - v237 * 16.0f), v101 + 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v65, (const EVec2 *)&v223, (const EVec2 *)&v26, 0.0f, 0, 0, 0, 0);
                v28 = v28 + v11;
                v171 = v171 + 1;
            }
            v163 = v126 * 0x230 + m_28;
            if (((unsigned int)*(int *)(v163 + 0x220) >> 5 & 0x7ffffff) > 0) {
                v232 = 0.0f;
                v227 = 0.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_90, v28, (float)(v160 - v237 * 16.0f), v101 + 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v65, (const EVec2 *)&v232, (const EVec2 *)&v26, 0.0f, 0, 0, 0, 0);
                v28 = v28 + v11;
                v171 = v171 + 1;
            }
            if (m_4 == v126) {
                v92 = v237 * 17.0f;
                v93 = v237 * 35.0f;
                if (v171 > 0) {
                    v5 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b400();
                    v171 = v171 - 1;
                    v93 = (float)v171 * (v237 * 22.0f) + v93;
                }
                v94 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b450();
                v7 = v93 + v5;
                v236 = v92 + v105;
                v25 = KD(v122) - v94;
                v12 = v160 - v237 * 38.0f;
                v167 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                ((EInGamePage *)v167)->DrawFlashingCurvedBox(*(int *)&v25, *(int *)&v12, *(int *)&v7, *(int *)&v236, v101 + 53);
            }
        }
        v109 = v222 / 2.5f + v109;
        v138 = v138 + 1;
        v101 = v101 + 2;
    }
    if (m_8 > 5) {
        v8 = 0.7f;
        v157 = 0.7f;
        v8 = v8 * v237;
        v157 = v157 * v237;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_8c, *(unsigned int *)&v153, *(unsigned int *)&v117);
        v34 = 0.0f;
        v24 = 0.0f;
        v113 = g_78d13c_f / 5e+02f;
        if (v113 > 1.0f) {
            v113 = 1.0f;
            g_78d13c_f = 0.0f;
        }
        v172 = g_71807c_f * 2.0f * v113;
        v19 = (float)cos(v172) * 2.0f;
        v19 = v19 * v237;
        v85 = 0.0f;
        v80 = 255.0f;
        v43 = 53.0f;
        v38 = 255.0f;
        ((Unk *)&v85)->Func_005061a0(255.0f);
        if (((unsigned int)m_20 >> 5 & 0x7ffffff) >= 5 && m_94 + 5 < (int)((unsigned int)m_20 >> 5 & 0x7ffffff)) {
            v81 = (int)this + 16;
            v79 = 1;
            v76 = 0;
            v57 = 0;
            v13 = 0;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8c, (float)(v237 * 328.0f + v188), (float)(v237 * 425.0f + v184 + v19), 52, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v85, (const EVec2 *)&v34, (const EVec2 *)&v8, -9e+01f, 0, 0, 0, (EBox2 *)&v84);
            v46 = *(int *)(g_78bc20 + 0x8c64) + 124;
            v201 = ((Unk *)v46)->Func_00408bc0(32, 1, 0);
            (v205 = (v201 << 5) + *(int *)(v46 + 8)) ? (memcpy((void *)v205, (void *)&v84, 32), v205) : 0;
        }
        if (m_94 > 0) {
            v81 = (int)this + 16;
            v79 = 0;
            v76 = 0;
            v57 = 0;
            v13 = 0;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8c, (float)(v237 * 3.7e+02f + v188), (float)(v237 * 75.0f + v184 - v19), 52, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v85, (const EVec2 *)&v34, (const EVec2 *)&v8, 9e+01f, 0, 0, 0, (EBox2 *)&v84);
            v58 = *(int *)(g_78bc20 + 0x8c64) + 124;
            v48 = ((Unk *)v58)->Func_00408bc0(32, 1, 0);
            (v54 = (v48 << 5) + *(int *)(v58 + 8)) ? (memcpy((void *)v54, (void *)&v84, 32), v54) : 0;
        }
    }
    m_8 = (unsigned int)m_20 >> 5 & 0x7ffffff;
}

// EScrapBookSheet::IncrementMenuSelectionColumn()
void EScrapBookSheet::IncrementMenuSelectionColumn()
{
}

// EScrapBookSheet::DecrementMenuSelectionColumn()
void EScrapBookSheet::DecrementMenuSelectionColumn()
{
}

// EScrapBookSheet::DecrementMenuSelectionRow()
void EScrapBookSheet::DecrementMenuSelectionRow()
{
    m_a8 = 3e+02f;
    if (m_8 == 0) {
        return;
    }
    if (m_4 == 0) {
        return;
    }
    m_4 = m_4 - 1;
    if (m_4 - m_94 < 0) {
        m_94 = m_94 - 1;
    }
    if (m_94 < 0) {
        m_94 = 0;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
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

// EScrapBookPopup::ItemSelected()
int EScrapBookPopup::ItemSelected()
{
    int v5;

    if (m_114 != -1 && m_114 == 1) {
        return ((V13_i *)(int)Enum(*(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0)))->Call();
    }
    if (m_144 != 0) {
        ((GameApp *)g_78bc20)->KillRumble();
        if (*(unsigned char *)(g_78bc20 + 186)) {
            ((GameApp *)g_78bc20)->LoadLocalizedTextBank((const char *)(m_144));
        }
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 0;
        ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        ((GameApp *)g_78bc20)->PlayVideo(m_144 + 0x102, (int)&Func_00503950, 0, ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11), 0, 0);  // GameApp::RendererInputCallback()
        GameApp::RendererInputCallback();
    }
    v5 = ((EScriptVM *)Slot(g_78bc20 + 0x9a34))->FindScriptByName("ScrapbookHandler");
    if (v5 != 0 && m_140 != 0) {
        Func_005cfee0(v5, "ScrapbookActivate", 0, 1, "ss", m_140 + 0x103, m_140 + 4);
    }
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

// EScrapBookPopup::RenderMenu()
void EScrapBookPopup::RenderMenu()
{
    S24 v118;
    S60 v114;
    int v110;
    S32 v67;
    int v58;
    int v56;
    int v54;
    int v48;
    S32 v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    S8 v163;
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
    int v126;
    int v122;
    int v82;
    float v78;
    float v71;
    S16 v68;
    int v51;
    int v30;
    unsigned char v29;
    unsigned char v219;
    unsigned char v215;
    unsigned char v211;
    int v188;
    int v184;
    int v180;
    float v138;
    float v134;
    float v130;
    float v89;
    float v65;
    int v60;
    S256 v37;
    int v32;
    int v20;
    float v9;
    float v237;
    S16 v233;
    int v226;
    int v222;
    unsigned char v197;
    unsigned char v193;
    unsigned char v149;
    unsigned char v145;
    int v141;
    int v109;
    float v105;
    float v101;
    float v84;
    float v81;
    int v79;
    float v76;
    int v57;
    S256 v49;
    int v17;
    int v13;
    float v158;
    float v154;
    S16 v150;
    int v116;
    int v112;
    unsigned char v42;
    unsigned char v40;
    unsigned char v10;
    unsigned char v4;
    int v2;
    int v207;
    float v203;
    float v178;
    float v174;
    float v170;
    int v169;
    float v165;
    int v161;
    int v129;
    int v125;
    S496 v121;
    unsigned char v77;
    S8 v18;
    float v16;
    float v218;
    S16 v214;
    int v210;
    int v187;
    unsigned char v183;
    unsigned char v139;
    unsigned char v135;
    unsigned char v131;
    int v99;
    unsigned char v75;
    float v15;
    float v238;
    float v234;
    float v230;
    float v229;
    float v225;
    S16 v221;
    float v196;
    float v192;
    float v146;
    int v142;
    int v108;
    S8 v104;
    int v100;
    float v87;
    float v86;
    float v73;
    float v62;
    int v55;
    int v47;
    float v27;
    float v23;
    float v1;
    int v159;
    float v155;
    int v151;
    int v119;
    int v115;
    float v111;
    float v95;
    float v66;
    float v35;

    v47 = 63;
    if (m_130 == 0) {
        return;
    }
    v125 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v55 = *(int *)(v125 + 8);
    v164 = 1.15f;
    v160 = 1.6f;
    v171 = 0.0f;
    v168 = 0.0f;
    v204 = 1.0f;
    v200 = 1.0f;
    v179 = 1.0f;
    v175 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_134, 45.0f, 5e+01f, 63, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v204, (const EVec2 *)&v171, (const EVec2 *)&v164, 0.0f, 0, 0, 0, 0);
    v27 = 1e+02f;
    v225 = 9e+01f;
    v155 = 1e+02f;
    v146 = 8e+01f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_138, *(unsigned int *)&v142, *(unsigned int *)&v108);
    v12 = v146 / (float)(unsigned int)v142;
    v7 = v146 / (float)(unsigned int)v108;
    v234 = v12;
    v230 = v7;
    m_e4 = 0;
    (int)strncpy((char *)(int)&v121, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD559TO/"), 50);
    v75 = HasVaults((const char *)(m_130));
    if (v75) {
        v129 = 2;
        if (!_stricmp((const char *)m_130, "MC")) {
            v129 = 1;
        }
        v161 = 0;
        for (; (unsigned int)v161 < v129; v161 = v161 + 1) {
            v207 = m_e4 / 5;
            v169 = (m_e4 - 1) / 5;
            if (v207 > v169) {
                v27 = 1e+02f;
            }
            v165 = (float)v207 * v155;
            v203 = 1.0f;
            v178 = 1.0f;
            v174 = 1.0f;
            v170 = 1.0f;
            if ((unsigned int)v161 >= ((unsigned int)*(int *)(m_130 + 0x208) >> 5 & 0x7ffffff)) {
                v203 = 0.0f;
                v178 = 0.0f;
                v174 = 0.0f;
                v170 = 1.0f;
            }
            v25 = m_e4;
            v116 = (int)this + 240;
            v112 = v25;
            v42 = 0;
            v40 = 0;
            v2 = 0;
            v5 = 0.0f;
            v208 = 0.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_138, v27, (float)(v225 + v165), 64, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v203, (const EVec2 *)&v5, (const EVec2 *)&v234, 0.0f, 0, 0, 0, (EBox2 *)&v150);
            if (!Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
                v137 = *(int *)(g_78bc20 + 0x8c64) + 124;
                v31 = ((Unk *)v137)->Func_00408bc0(32, 1, 0);
                (v133 = (v31 << 5) + *(int *)(v137 + 8)) ? (memcpy((void *)v133, (void *)&v150, 32), v133) : 0;
            }
            if (m_f0 == m_e4) {
                if (m_e4 < (int)((unsigned int)*(int *)(m_130 + 0x208) >> 5 & 0x7ffffff)) {
                    (int)strncpy((char *)(int)&v49, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD549TO/"), 255);
                    *(char *)((char *)&v49 + 254) = 0;
                    v181 = Elem<528, 0x208>(m_130, v161);
                    _snprintf((char *)(int)&v121, 0x1f4, "%s\n%s", (int)&v49, ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(v181 + 4)));
                    v77 = 0;
                    m_140 = Elem<528, 0x208>(m_130, v161);
                } else {
                    m_140 = 0;
                }
                v13 = *(int *)(g_78bc20 + 0x89e4);
                *(int *)&v158 = *(int *)&v234;
                *(int *)&v154 = *(int *)&v230;
                v158 = v158 + 0.15f;
                v154 = v154 + 0.15f;
                v21 = 0.0f;
                v11 = 0.0f;
                v45 = 1.0f;
                v39 = 1.0f;
                v28 = 1.0f;
                v26 = 1.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v13, (float)(v27 - 1e+01f), (float)(v225 + v165 - 1e+01f), 64, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v45, (const EVec2 *)&v21, (const EVec2 *)&v158, 0.0f, 0, 0, 0, 0);
                m_144 = 0;
            }
            v27 = v146 + 2e+01f + v27;
            m_e4 = m_e4 + 1;
        }
        v57 = 0;
        for (; (unsigned int)v57 < 1; v57 = v57 + 1) {
            v109 = m_e4 / 5;
            v79 = (m_e4 - 1) / 5;
            if (v109 > v79) {
                v27 = 1e+02f;
            }
            v76 = (float)v109 * v155;
            v105 = 1.0f;
            v101 = 1.0f;
            v84 = 1.0f;
            v81 = 1.0f;
            if (!((unsigned int)*(int *)(m_130 + 0x214) >> 5 & 0x7ffffff)) {
                v105 = 0.0f;
                v101 = 0.0f;
                v84 = 0.0f;
                v81 = 1.0f;
            }
            v185 = m_e4;
            v226 = (int)this + 240;
            v222 = v185;
            v197 = 0;
            v193 = 0;
            v141 = 0;
            v70 = 0.0f;
            v59 = 0.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_13c, v27, (float)(v225 + v76), 64, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v105, (const EVec2 *)&v70, (const EVec2 *)&v234, 0.0f, 0, 0, 0, (EBox2 *)&v233);
            if (!Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
                v216 = *(int *)(g_78bc20 + 0x8c64) + 124;
                v189 = ((Unk *)v216)->Func_00408bc0(32, 1, 0);
                (v212 = (v189 << 5) + *(int *)(v216 + 8)) ? (memcpy((void *)v212, (void *)&v233, 32), v212) : 0;
            }
            if (m_f0 == m_e4) {
                (int)strncpy((char *)(int)&v37, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD549TO/"), 255);
                *(char *)((char *)&v37 + 254) = 0;
                if ((unsigned int)v57 < ((unsigned int)*(int *)(m_130 + 0x214) >> 5 & 0x7ffffff)) {
                    v52 = Elem<540, 0x208>(m_130, v57);
                    _snprintf((char *)(int)&v121, 0x1f4, "%s\n%s", (int)&v37, ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(v52 + 4)));
                    v77 = 0;
                    m_140 = Elem<540, 0x208>(m_130, v57);
                } else {
                    m_140 = 0;
                }
                v20 = *(int *)(g_78bc20 + 0x89e4);
                *(int *)&v9 = *(int *)&v234;
                *(int *)&v237 = *(int *)&v230;
                v9 = v9 + 0.15f;
                v237 = v237 + 0.15f;
                v91 = 0.0f;
                v83 = 0.0f;
                v113 = 1.0f;
                v94 = 1.0f;
                v93 = 1.0f;
                v92 = 1.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v20, (float)(v27 - 1e+01f), (float)(v225 + v76 - 1e+01f), 64, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v113, (const EVec2 *)&v91, (const EVec2 *)&v9, 0.0f, 0, 0, 0, 0);
                m_144 = 0;
            }
            v27 = v146 + 2e+01f + v27;
            m_e4 = m_e4 + 1;
        }
    }
    v60 = 0;
    for (; v60 < *(int *)(m_130 + 0x22c); v60 = v60 + 1) {
        v184 = m_e4 / 5;
        v180 = (m_e4 - 1) / 5;
        if (v184 > v180) {
            v27 = 1e+02f;
        }
        v138 = (float)v184 * v155;
        v134 = 0.0f;
        v130 = 0.0f;
        v89 = 0.0f;
        v65 = 1.0f;
        if (v60 < (int)((unsigned int)*(int *)(m_130 + 0x220) >> 5 & 0x7ffffff)) {
            v134 = 1.0f;
            v130 = 1.0f;
            v89 = 1.0f;
            v65 = 1.0f;
        }
        v88 = m_e4;
        v51 = (int)this + 240;
        v30 = v88;
        v29 = 0;
        v219 = 0;
        v188 = 0;
        v153 = 0.0f;
        v117 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_148, v27, (float)(v225 + v138), 64, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v134, (const EVec2 *)&v153, (const EVec2 *)&v234, 0.0f, 0, 0, 0, (EBox2 *)&v68);
        if (!Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
            v167 = *(int *)(g_78bc20 + 0x8c64) + 124;
            v123 = ((Unk *)v167)->Func_00408bc0(32, 1, 0);
            (v127 = (v123 << 5) + *(int *)(v167 + 8)) ? (memcpy((void *)v127, (void *)&v68, 32), v127) : 0;
        }
        if (m_f0 == m_e4) {
            if (v60 < (int)((unsigned int)*(int *)(m_130 + 0x220) >> 5 & 0x7ffffff)) {
                v172 = Elem<552, 0x201>(m_130, v60);
                _snprintf((char *)(int)&v121, 0x1f4, "%s\n%s", ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD550TO/"), v172 + 3);
                v77 = 0;
                m_144 = Elem<552, 0x201>(m_130, v60);
            } else {
                m_144 = 0;
            }
            v82 = *(int *)(g_78bc20 + 0x89e4);
            *(int *)&v78 = *(int *)&v234;
            *(int *)&v71 = *(int *)&v230;
            v78 = v78 + 0.15f;
            v71 = v71 + 0.15f;
            v8 = 0.0f;
            v157 = 0.0f;
            v38 = 1.0f;
            v34 = 1.0f;
            v24 = 1.0f;
            v19 = 1.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v82, (float)(v27 - 1e+01f), (float)(v225 + v138 - 1e+01f), 64, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v38, (const EVec2 *)&v8, (const EVec2 *)&v78, 0.0f, 0, 0, 0, 0);
            m_140 = 0;
        }
        v27 = v146 + 2e+01f + v27;
        m_e4 = m_e4 + 1;
    }
    ((Unk *)&v104)->Func_00484550(0, 0);
    v16 = 0.9f;
    v218 = 0.9f;
    v196 = 75.0f;
    v192 = 2.8e+02f;
    v15 = 435.0f;
    v238 = 345.0f;
    v119 = *(int *)&v16;
    v115 = *(int *)&v218;
    ((EFont *)v55)->WordWrap((const char *)&v121, 2.5e+02f, *(EArray<EString> *)&v104, v16);
    v23 = 1.1e+02f;
    v1 = 3.3e+02f;
    v122 = 0;
    for (; (unsigned int)v122 < ((unsigned int)(*(int *)&v104) >> 5 & 0x7ffffff); v122 = v122 + 1) {
        v96 = 0.22352941f;
        v85 = 0.36862746f;
        v80 = 0.0f;
        v43 = 1.0f;
        v176 = v122 * 12 + v100;
        v201 = *(int *)(v176 + 8);
        ((EFont *)v55)->DisplayText2(v23, v1, v201, 0, (int)&v96, 0, (int)&v16, 66, 0.0f, 0, 0, 0.0f, 0);
        v1 = v1 + 25.0f;
    }
    v111 = 0.5686275f;
    v95 = 0.6431373f;
    v66 = 0.14509805f;
    v35 = 1.0f;
    v106 = -4e+01f;
    v102 = 1.2e+02f;
    v205 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v205)->DrawWaveyLine(*(int *)&v106, *(int *)&v102, 7e+02f, 1.7f, 63, (int)&v111);
    v144 = -4e+01f;
    v140 = 2.2e+02f;
    v209 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v209)->DrawWaveyLine(*(int *)&v144, *(int *)&v140, 7e+02f, 1.7f, 63, (int)&v111);
    v151 = *(int *)(g_78bc20 + 0x89e8);
    v190 = 1.4f;
    v148 = 1.0f;
    v198 = 0.0f;
    v194 = 0.0f;
    v236 = 1.0f;
    v232 = 1.0f;
    v227 = 1.0f;
    v223 = 0.38f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v151, 75.0f, 2.8e+02f, 64, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v236, (const EVec2 *)&v198, (const EVec2 *)&v190, 0.0f, 0, 0, 0, 0);
    v87 = 0.35686275f;
    v86 = 0.28627452f;
    v73 = 0.105882354f;
    v62 = 1.0f;
    *(S16 *)&v221 = *(S16 *)&v87;
    if (m_114 == 0) {
        *(S16 *)&v221 = g_78d194_v4;
    }
    v229 = 3.3e+02f;
    ((Unk *)&v104)->Func_00485280();
    v210 = (int)this + 0x114;
    v187 = 0;
    v183 = 0;
    v139 = 1;
    v99 = 0;
    v159 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD551TO/");
    ((EFont *)v55)->WordWrap((const char *)v159, 1.4e+02f, *(EArray<EString> *)&v104, v16);
    v126 = 0;
    for (; (unsigned int)v126 < ((unsigned int)(*(int *)&v104) >> 5 & 0x7ffffff); v126 = v126 + 1) {
        v48 = v126 * 12 + v100;
        v54 = *(int *)(v48 + 8);
        ((EFont *)v55)->DisplayText2(445.0f, v229, v54, 0, (int)&v221, 0, (int)&v16, 66, 0.0f, 0, 0, 0.0f, (int)&v214);
        v229 = v229 + 25.0f;
    }
    v229 = v229 + 5.0f;
    v210 = (int)this + 0x114;
    v187 = 1;
    v183 = 0;
    v139 = 1;
    v99 = 0;
    *(S16 *)&v221 = *(S16 *)&v87;
    if (m_114 == 1) {
        *(S16 *)&v221 = g_78d194_v4;
    }
    ((EFont *)v55)->DisplayText2(445.0f, v229, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 0, (int)&v221, 0, (int)&v16, 65, 0.0f, 0, 0, 0.0f, (int)&v214);
    if (!Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
        v110 = *(int *)(g_78bc20 + 0x8c64) + 124;
        v56 = ((Unk *)v110)->Func_00408bc0(32, 1, 0);
        (v58 = (v56 << 5) + *(int *)(v110 + 8)) ? (memcpy((void *)v58, (void *)&v214, 32), v58) : 0;
    }
    ((Unk *)&v104)->Func_00485280();
    ((Unk *)&v104)->Func_00408960(0, 0);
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

inline void EGameSheet::Part_0063bc80_1(unsigned char &a100)
{
    int v5;
    v5 = *(int *)(g_78bc20 + 0x8c80);
    if (*(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244)) {
        a100 = 1;
    }
}

// EGameSheet::DisableSaveMenu()
unsigned char EGameSheet::DisableSaveMenu()
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v26 = g_78bc20 + 0x9a34;
    v5 = !((EScriptVM *)v26)->InCutscene() && ((V7_i *)K(*(int *)(g_78bc20 + 0x8238)))->Call() != 18 ? 0 : 1;
    if (!v5) {
        v11 = ((EScriptVM *)Slot(g_78bc20 + 0x9a34))->FindScriptByName("Global");
        if (v11 != 0) {
            v21 = 0;
            ((EScriptObject *)v11)->GetTableValue_005cb440("player.bDartIsDying", (int)&v21);
            if (v21 == 1) {
                v5 = 1;
            }
        }
    }
    if (!v5) {
        Part_0063bc80_1(v5);
    }
    return v5;
}

// EGameSheet::RenderMenu()
void EGameSheet::RenderMenu()
{
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    S8 v163;
    int v127;
    int v123;
    float v88;
    int v52;
    S8 v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    float v133;
    int v31;
    S8 v25;
    int v12;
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
    int v80;
    int v43;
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
    S8 v188;
    S8 v184;
    int v180;
    S256 v138;
    int v134;
    int v130;
    float v89;
    float v65;
    int v60;
    int v37;
    S16 v32;
    S256 v20;
    int v9;
    float v237;
    float v233;
    S12 v226;
    int v222;
    int v197;
    int v193;
    unsigned char v149;
    unsigned char v145;
    unsigned char v141;
    unsigned char v109;
    int v105;
    int v101;
    int v84;
    S8 v81;
    float v79;
    float v76;
    float v57;
    S8 v49;
    int v17;
    S8 v13;
    int v158;
    float v154;
    float v150;
    int v116;
    float v112;
    float v42;
    float v40;
    float v10;
    S8 v4;
    int v2;
    int v207;
    float v203;
    float v178;
    int v174;
    S8 v170;
    float v169;
    float v165;
    float v161;
    S8 v129;
    int v125;
    S8 v121;
    int v77;
    float v18;
    float v16;
    int v218;
    int v214;
    float v210;
    float v187;
    float v183;
    float v139;
    float v135;
    float v131;
    unsigned char v99;
    unsigned char v75;
    unsigned char v15;
    unsigned char v238;
    float v234;
    float v230;
    float v229;
    float v225;
    float v221;
    float v196;
    float v192;
    float v146;
    float v142;
    float v108;
    S16 v104;
    int v100;
    int v87;
    float v86;
    int v73;
    int v62;
    float v55;
    float v47;
    float v27;
    int v23;
    int v1;

    if (K(1)) {
        v218 = m_8 - m_134;
        if (*(unsigned char *)(g_78bc20 + 0x9579)) {
            v232 = (v218 + 3) * 12 + m_18;
            ((Unk *)v232)->Func_0040ba30("/GLPC066TO/", -1);
        } else {
            if (((GameApp *)g_78bc20)->GetControlHandlerType() == 18) {
                v236 = (v218 + 4) * 12 + m_18;
                ((Unk *)v236)->Func_0040ba30("/GLPC066TO/", -1);
            } else {
                v7 = (v218 + 4) * 12 + m_18;
                ((Unk *)v7)->Func_0040ba30("/GLPC064TO/", -1);
            }
        }
    }
    v86 = *(float *)(m_c + 0x154);
    v12 = m_c;
    *(S8 *)&v234 = *(S8 *)(v12 + 0x1bc);
    v55 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b4a0((int)&v184) * v86 + v234;
    v47 = *(float *)(((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b4a0((int)&v188) + 4) * v86 + v230;
    v27 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b580() * v86;
    v214 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v62 = *(int *)(v214 + 8);
    v229 = 9.0f;
    v225 = 8e+01f;
    v221 = 66.0f;
    v196 = 255.0f;
    ((Unk *)&v229)->Func_005061a0(255.0f);
    v210 = 252.0f;
    v187 = 103.0f;
    v183 = 0.0f;
    v139 = 255.0f;
    ((Unk *)&v210)->Func_005061a0(255.0f);
    v135 = 1.0f;
    v131 = 1.0f;
    v135 = v135 * v86;
    v131 = v131 * v86;
    v87 = *(int *)(g_78bc20 + 0x89e8);
    v192 = 0.6156863f;
    v146 = 0.64705884f;
    v142 = 0.45882353f;
    v108 = 1.0f;
    v215 = v86 * 1.6f;
    v211 = v86 * 0.6f;
    v29 = 0.0f;
    v219 = 0.0f;
    v71 = 1.0f;
    v68 = 1.0f;
    v51 = 1.0f;
    v30 = 0.33f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v87, (float)(v55 - v86 * 1.5e+02f), (float)(v86 * 185.0f + v47), 52, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v71, (const EVec2 *)&v29, (const EVec2 *)&v215, 0.0f, 0, 0, 0, 0);
    v23 = 0;
    v31 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v31)->GetValue_004218e0("saved.CA.CALevelState", *(int *)&v23);
    if (v23 > 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b5d0((int)&v170);
        ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b640((int)&v121);
        v133 = v55 - v86 * (*(float *)&v170);
        v18 = v133;
        v16 = v86 * 1.4e+02f + v47;
        v82 = v86 * 0.7f;
        v78 = v86 * 0.7f;
        v126 = 0.0f;
        v122 = 0.0f;
        v171 = 1.0f;
        v168 = 1.0f;
        v164 = 1.0f;
        v160 = 1.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_128, v18, v16, 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v171, (const EVec2 *)&v126, (const EVec2 *)&v82, -1e+01f, 0, 0, 0, 0);
        ((Unk *)&v129)->Func_00484550(0, 0);
        v169 = v86 * 0.8f;
        v165 = v86 * 0.8f;
        v77 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB048TO/");
        ((EFont *)v62)->WordWrap((const char *)v77, (float)(v86 * 1.2e+02f), *(EArray<EString> *)&v129, v169);
        v161 = v86 * 235.0f + v47;
        v174 = 0;
        for (; (unsigned int)v174 < ((unsigned int)(*(int *)&v129) >> 5 & 0x7ffffff); v174 = v174 + 1) {
            v204 = 0.0f;
            v200 = 0.0f;
            v179 = 0.0f;
            v175 = 1.0f;
            v137 = v174 * 12 + v125;
            v181 = *(int *)(v137 + 8);
            ((EFont *)v62)->DisplayText2((float)(v55 - (*(float *)&v121) * v86), v161, v181, 8, (int)&v229, (int)&v204, (int)&v169, 53, 0.0f, 0, 0, 0.0f, 0);
            v161 = v86 * 22.0f + v161;
        }
        ((Unk *)&v129)->Func_00485280();
        ((Unk *)&v129)->Func_00408960(0, 0);
    }
    v100 = 0;
    v185 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v185)->GetValue_004218e0("saved.Global.bGotOrsmansBadge", *(int *)&v100);
    if (v100 > 0) {
        v10 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b790();
        v203 = v86 * 5.0f + v55;
        v178 = v86 * 1.7e+02f + v47;
        v5 = v86 * 0.65f;
        v208 = v86 * 0.65f;
        v21 = 0.0f;
        v11 = 0.0f;
        v45 = 1.0f;
        v39 = 1.0f;
        v28 = 1.0f;
        v26 = 1.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_12c, v203, v178, 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v45, (const EVec2 *)&v21, (const EVec2 *)&v5, 0.0f, 0, 0, 0, 0);
        v112 = v86 * 0.8f;
        v42 = v86 * 0.8f;
        ((Unk *)&v4)->Func_00484550(0, 0);
        v207 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB047TO/");
        ((EFont *)v62)->WordWrap((const char *)v207, (float)(v10 * v86), *(EArray<EString> *)&v4, v112);
        v40 = v86 * 2.6e+02f + v47;
        v116 = 0;
        for (; (unsigned int)v116 < ((unsigned int)(*(int *)&v4) >> 5 & 0x7ffffff); v116 = v116 + 1) {
            v91 = 0.0f;
            v83 = 0.0f;
            v70 = 0.0f;
            v59 = 1.0f;
            v189 = v116 * 12 + v2;
            v212 = *(int *)(v189 + 8);
            ((EFont *)v62)->DisplayText2((float)(v86 * 5e+01f + v55), v40, v212, 8, (int)&v229, (int)&v91, (int)&v112, 53, 0.0f, 0, 0, 0.0f, 0);
            v40 = v86 * 22.0f + v40;
        }
        ((Unk *)&v4)->Func_00485280();
        ((Unk *)&v4)->Func_00408960(0, 0);
    }
    v100 = 0;
    v52 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v52)->GetValue_004218e0("saved.Global.bHasMentalMagnet", *(int *)&v100);
    if (v100 > 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b6b0((int)&v81);
        ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b720((int)&v13);
        v88 = v86 * (*(float *)&v81) + v55;
        v154 = v88;
        v150 = v86 * 1.3e+02f + v47;
        v93 = v86 * 0.7f;
        v92 = v86 * 0.7f;
        v113 = 0.0f;
        v94 = 0.0f;
        v8 = 1.0f;
        v157 = 1.0f;
        v153 = 1.0f;
        v117 = 1.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_130, v154, v150, 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v8, (const EVec2 *)&v113, (const EVec2 *)&v93, 1e+01f, 0, 0, 0, 0);
        v79 = v86 * 0.8f;
        v76 = v86 * 0.8f;
        ((Unk *)&v49)->Func_00484550(0, 0);
        v158 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB051TO/");
        ((EFont *)v62)->WordWrap((const char *)v158, (float)(v86 * 8e+01f), *(EArray<EString> *)&v49, v79);
        v57 = v86 * 242.0f + v47;
        v84 = 0;
        for (; (unsigned int)v84 < ((unsigned int)(*(int *)&v49) >> 5 & 0x7ffffff); v84 = v84 + 1) {
            v38 = 0.0f;
            v34 = 0.0f;
            v24 = 0.0f;
            v19 = 1.0f;
            v123 = v84 * 12 + v17;
            v127 = *(int *)(v123 + 8);
            ((EFont *)v62)->DisplayText2((float)((*(float *)&v13) * v86 + v55), v57, v127, 8, (int)&v229, (int)&v38, (int)&v79, 53, 0.0f, 0, 0, 0.0f, 0);
            v57 = v86 * 22.0f + v57;
        }
        ((Unk *)&v49)->Func_00485280();
        ((Unk *)&v49)->Func_00408960(0, 0);
    }
    *(S8 *)&v135 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b510((int)&v80);
    v135 = v135 * v86;
    v131 = v131 * v86;
    v1 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    v238 = DisableSaveMenu();
    v47 = v47 - v86 * 9.0f;
    if (*(unsigned char *)(g_78bc20 + 0x9579)) {
        v47 = v86 * 55.0f + v47;
    }
    v73 = 4;
    v135 = 0.88f;
    v131 = 0.88f;
    v73 = 5;
    v27 = v86 * 37.0f;
    v101 = 0;
    for (; v101 < v1; v101 = v101 + 1) {
        if (m_11f && v101 == v73) {
            continue;
        }
        *(S16 *)&v32 = *(S16 *)&v229;
        if (v238) {
            v167 = v101 * 12 + m_18;
            v172 = *(int *)(v167 + 8);
            if (!_stricmp((const char *)v172, "/GLZD292TO/")) {
                v106 = 82.0f;
                v102 = 132.0f;
                v96 = 122.0f;
                v85 = 255.0f;
                *(S16 *)&v32 = *(S16 *)&v106;
                ((Unk *)&v32)->Func_005061a0(255.0f);
            }
        }
        v201 = v101 * 12 + m_18;
        v205 = *(int *)(v201 + 8);
        (int)strncpy((char *)(int)&v20, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString((const char *)v205), 255);
        *(char *)((char *)&v20 + 254) = 0;
        v37 = (int)_strupr((char *)(int)&v20);
        v233 = v86 * 5e+01f + v55;
        v197 = (int)this + 4;
        v193 = v101;
        v149 = 0;
        v145 = 0;
        v105 = 0;
        v60 = !((v209 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0), v209) - (v48 = *(int *)((v46 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0), v46) + 0x100), v48)) ? (int)&v226 : 0;
        v190 = 0.0f;
        v148 = 0.0f;
        v144 = 0.0f;
        v140 = 1.0f;
        ((EFont *)v62)->DisplayText2(v233, v47, v37, 8, (int)&v32, (int)&v190, (int)&v135, 52, 0.0f, 0, 0, 0.0f, v60);
        v237 = (float)(unsigned int)((EFont *)v62)->TextLength((const char *)v37) * v135;
        if (m_4 == v101) {
            v65 = v86 * 12.0f;
            v89 = v86 * 35.0f;
            v198 = v89 + v237;
            v194 = v65 + v27;
            v227 = KD(v233 - v237 / 2.0f) - v89;
            v223 = v47 - (v65 + v27);
            ((EInGamePage *)(v54 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0), v54))->DrawFlashingCurvedBox(*(int *)&v227, *(int *)&v223, *(int *)&v198, *(int *)&v194, 52);
        }
        v47 = v47 + v27;
    }
    if (m_120 || m_121) {
        v130 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_124, (char *)&v138);
        if (v130 != 7) {
            if (m_121) {
                m_121 = 0;
                m_124 = 0;
                if (v130 == 0) {
                    ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ReturnToGame();
                    v180 = ((EScriptVM *)(v56 = g_78bc20 + 0x9a34, v56))->GetLevelScriptObject();
                    if (v180 != 0) {
                        ((EScriptObject *)v180)->SendMessage("CustomMenuSelection", 0, (const char *)((int)this + 32), (EMessagePriority)1);
                    }
                }
                return;
            }
            m_120 = 0;
            m_124 = 0;
            if (v130 == 0) {
                if (*(unsigned char *)(g_78bc20 + 0x9579)) {
                    ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ReturnToGame();
                    ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->EnableEndDemoTexture(1, 0);
                    return;
                }
                if (((GameApp *)g_78bc20)->GetControlHandlerType() == 18) {
                    *(unsigned char *)(g_78bc20 + 0x8394) = 1;
                    return;
                }
                *(unsigned char *)((v58 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0), v58) + 0x175) = 1;
                ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ReturnToGame();
                ((GameApp *)g_78bc20)->ReturnToStartMenu();
            }
        }
    }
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

// EGameSheet::ItemSelected()
void EGameSheet::ItemSelected()
{
    int v190;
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
    S256 v59;
    int v45;
    unsigned char v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = DisableSaveMenu();
    v5 = 0;
    v70 = m_4 * 12 + m_18;
    v83 = *(int *)(v70 + 8);
    (int)strncpy((char *)(int)&v28, (const char *)v83, 255);
    v21 = m_8 - m_134;
    v11 = 0;
    v91 = v21 + v11;
    v92 = v91 * 12 + m_18;
    v11 = v11 + 1;
    v93 = *(int *)(v92 + 8);
    if (strcmp((const char *)(&v28), (const char *)(v93)) == 0) {
        ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->GoBack();
    } else {
        v94 = v21 + v11;
        v113 = v94 * 12 + m_18;
        v11 = v11 + 1;
        v117 = *(int *)(v113 + 8);
        if (strcmp((const char *)(&v28), (const char *)(v117)) == 0) {
            v5 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("OptionsMenu");
        } else {
            if (!*(unsigned char *)(g_78bc20 + 0x9579) && (v153 = v21 + v11, v157 = v153 * 12 + m_18, v11 = v11 + 1, v8 = *(int *)(v157 + 8), strcmp((const char *)(&v28), (const char *)(v8)) == 0)) {
                v5 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("LoadGameMenu");
            } else {
                if (!*(unsigned char *)(g_78bc20 + 0x9579) && (v19 = v21 + v11, v24 = v19 * 12 + m_18, v11 = v11 + 1, v34 = *(int *)(v24 + 8), strcmp((const char *)(&v28), (const char *)(v34)) == 0) && !v39) {
                        v5 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("SaveGameMenu");
                } else {
                    v38 = v21 + v11;
                    v43 = v38 * 12 + m_18;
                    v11 = v11 + 1;
                    v80 = *(int *)(v43 + 8);
                    if (strcmp((const char *)(&v28), (const char *)(v80)) == 0) {
                        m_120 = 1;
                        m_121 = 0;
                        if (((GameApp *)g_78bc20)->GetControlHandlerType() == 18 || *(unsigned char *)(g_78bc20 + 0x9579)) {
                            m_124 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC067TO/"), 1, 0, 0);
                        } else {
                            m_124 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC065TO/"), 1, 0, 0);
                        }
                        v85 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                        ((EInGamePage *)v85)->ClearLastRumbleData();
                    } else {
                        v96 = v21 + v11;
                        v102 = v96 * 12 + m_18;
                        v11 = v11 + 1;
                        v106 = *(int *)(v102 + 8);
                        if (strcmp((const char *)(&v28), (const char *)(v106)) == 0) {
                            v140 = *(int *)(g_78bc20 + 0x895c);
                            ((EIngameCreditsInterface *)v140)->Init(0);
                        } else {
                            v45 = 0;
                            for (; v45 < v21; v45 = v45 + 1) {
                                v144 = v45 * 12 + m_18;
                                v148 = *(int *)(v144 + 8);
                                if (strcmp((const char *)(&v28), (const char *)(v148)) == 0) {
                                    m_121 = 1;
                                    (int)strncpy((char *)(int)&v59, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/MIZE016TO/"), 255);
                                    *(char *)((char *)&v59 + 254) = 0;
                                    m_124 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox((int)&v59, 1, 0, 0);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    L_63db20:;
    if (m_4 < 3) {
        ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalUp", 0, 0));
    }
    if (v5 != 0) {
        v190 = m_c;
        *(unsigned char *)(v190 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v5)->Call();
        }
        *(int *)(v190 + 0x100) = v5;
    }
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

inline void EMapSheet::Part_0063ddd0_1(int &a100)
{
    int v5;
    v5 = Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), K(18));
    a100 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v5, 0);
}

inline void EMapSheet::Part_0063ddd0_2(float a100, int a101, float a102, int a103, float &a104, float &a105)
{
    float v11;
    float v5;
    v11 = a100 * K((float)(unsigned int)a101);
    v5 = a102 * K((float)(unsigned int)a103);
    a104 = v11;
    a105 = v5;
}

inline void EMapSheet::Part_0063ddd0_3(float a100, int a101, float a102, int a103, float &a104, float &a105)
{
    float v11;
    float v5;
    v11 = a100 / (float)(unsigned int)a101;
    v5 = a102 / (float)(unsigned int)a103;
    a104 = v11;
    a105 = v5;
}

// EMapSheet::RenderMenu()
void EMapSheet::RenderMenu()
{
    int v56;
    int v54;
    float v48;
    float v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    S8 v167;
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
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S8 v28;
    int v26;
    S16 v21;
    int v11;
    int v5;
    unsigned char v208;
    unsigned char v204;
    unsigned char v200;
    unsigned char v179;
    int v175;
    float v171;
    float v168;
    int v164;
    float v160;
    float v126;
    int v122;
    int v82;
    int v78;
    unsigned char v71;
    unsigned char v68;
    unsigned char v51;
    unsigned char v30;
    int v29;
    float v219;
    float v215;
    float v211;
    float v188;
    float v184;
    float v180;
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

    v37 = *(float *)(m_c + 0x154);
    v88 = m_c;
    *(S8 *)&v219 = *(S8 *)(v88 + 0x1bc);
    v123 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v30 = ((EInGamePage *)v123)->IsMapAvailable();
    v65 = v37 * 1.8f;
    v60 = v37 * 1.8f;
    v163 = v37 * 1e+02f + v219;
    v127 = v37 * 1e+02f + v215;
    v20 = v163;
    v9 = v127;
    v29 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v32 = *(int *)(v29 + 8);
    v211 = 9.0f;
    v188 = 8e+01f;
    v184 = 66.0f;
    v180 = 255.0f;
    ((Unk *)&v211)->Func_005061a0(255.0f);
    v138 = 0.0f;
    v134 = 0.0f;
    v130 = 0.0f;
    v89 = 255.0f;
    ((Unk *)&v138)->Func_005061a0(255.0f);
    if (v30) {
        v11 = (int)this + 24;
        v5 = 1;
        v208 = 0;
        v204 = 1;
        v175 = 0;
        v113 = 0.0f;
        v94 = 0.0f;
        v8 = 1.0f;
        v157 = 1.0f;
        v153 = 1.0f;
        v117 = 1.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite((v172 = *(int *)(m_1c + 88), v172), v20, v9, 52, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v8, (const EVec2 *)&v113, (const EVec2 *)&v65, 0.0f, 0, 0, 0, (EBox2 *)&v21);
        if (!Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0))) {
            v205 = *(int *)(g_78bc20 + 0x8c64) + 124;
            (v201 = ((v176 = ((Unk *)v205)->Func_00408bc0(32, 1, 0), v176) << 5) + *(int *)(v205 + 8)) ? (memcpy((void *)v201, (void *)&v21, 32), v201) : 0;
        }
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions((v209 = *(int *)(m_1c + 88), v209), *(unsigned int *)&v82, *(unsigned int *)&v78);
        v54 = (int)this + 16;
        v48 = v65 * (double)(float)(unsigned int)v82 / 2.0f + v20;
        v46 = (double)v60 * (float)(unsigned int)v78 / 2.0f + v9;
        *(float *)v54 = v48;
        *(float *)(v54 + 4) = v46;
        v56 = Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), K(24));
        v164 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v56, 0);
        v24 = 1.0f * v37;
        v19 = 1.0f * v37;
        v38 = 0.0f;
        v34 = 0.0f;
        v96 = 1.0f;
        v85 = 1.0f;
        v80 = 1.0f;
        v43 = 1.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v164, (float)(v37 * 195.0f + v219), (float)(v37 * 6e+01f + v215), 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v96, (const EVec2 *)&v38, (const EVec2 *)&v24, 0.0f, 0, 0, 0, 0);
        v122 = *(int *)(g_78bc20 + 0x89e8);
        switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
        case 1:
        case 2:
            v106 = v37 * 1.8f;
            v102 = v37 * 0.4f;
            v144 = 0.0f;
            v140 = 0.0f;
            v198 = 1.0f;
            v194 = 1.0f;
            v190 = 1.0f;
            v148 = 0.5f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v122, (float)(v37 * 1e+02f + v219), (float)(v37 * 365.0f + v215), 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v198, (const EVec2 *)&v144, (const EVec2 *)&v106, 0.0f, 0, 0, 0, 0);
            break;
        case 0:
            v227 = v37 * 1.8f;
            v223 = v37 * 0.3f;
            v236 = 0.0f;
            v232 = 0.0f;
            v31 = 1.0f;
            v25 = 1.0f;
            v12 = 1.0f;
            v7 = 0.5f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v122, (float)(v37 * 1e+02f + v219), (float)(v37 * 365.0f + v215), 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v31, (const EVec2 *)&v236, (const EVec2 *)&v227, 0.0f, 0, 0, 0, 0);
        }
        ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b860((int)&v160);
        ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052b7e0((int)&v171);
        if ((unsigned char)Func_00405910(0x102)) {
            v211 = 1.0f;
            v188 = 0.0f;
            v184 = 0.0f;
            v180 = 1.0f;
        }
        switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
        case 1:
        case 2:
            v215 = v215 - 5.0f;
            ((Unk *)&v28)->Func_00484550(0, 0);
            ((EFont *)v32)->WordWrap((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD321TO/")), 3e+02f, *(EArray<EString> *)&v28, v171);
            v171 = v171 * v37;
            v168 = v168 * v37;
            v39 = 0;
            for (; (unsigned int)v39 < ((unsigned int)(*(int *)&v28) >> 5 & 0x7ffffff); v39 = v39 + 1) {
                ((EFont *)v32)->DisplayText2((float)(v37 * 3.3e+02f), (float)(v126 * v37 + v215), K(*(int *)(Slot(v39 * 12 + v26) + 8)), 8, (int)&v211, (int)&v138, (int)&v171, 54, 0.0f, 0, 0, 0.0f, 0);
                v215 = v37 * 22.0f + v215;
            }
            ((Unk *)&v28)->Func_00485280();
            ((Unk *)&v28)->Func_00408960(0, 0);
            break;
        default:
            ((EFont *)v32)->DisplayText2((float)(v160 * v37 + v219), (float)(v126 * v37 + v215), ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD321TO/"), 8, (int)&v211, (int)&v138, (int)&v171, 54, 0.0f, 0, 0, 0.0f, 0);
        }
        return;
    }
    Space<8>();
    Part_0063ddd0_1(v93);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(Slot(*(int *)(m_1c + 88)), *(unsigned int *)&v92, *(unsigned int *)&v91);
    v65 = 1.8f;
    v60 = 1.0f;
    Part_0063ddd0_2(v65, v92, v60, v91, v59, v45);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v93, *(unsigned int *)&v92, *(unsigned int *)&v91);
    Part_0063ddd0_3(v59, v92, v45, v91, v83, v70);
    v83 = v83 * v37;
    v70 = v70 * v37;
    v137 = 0.0f;
    v133 = 0.0f;
    v212 = 1.0f;
    v189 = 1.0f;
    v185 = 1.0f;
    v181 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v93, v20, v9, 53, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v212, (const EVec2 *)&v137, (const EVec2 *)&v83, 0.0f, 0, 0, 0, 0);
    v52 = v37 * 0.8f;
    v216 = v37 * 0.8f;
    ((EFont *)v32)->DisplayText2((float)(v37 * 2.4e+02f + v219), (float)(v37 * 385.0f + v215), ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD552TO/"), 0, (int)&v211, (int)&v138, (int)&v52, 53, 0.0f, 0, 0, 0.0f, 0);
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

int EMapRenderWindow::Func_0063f020(int a0, float a1, float a2, float a3, int a4, int a5, int a6, int a7)
{
    float v59;
    float v45;
    bool v39;
    float v28;
    float v26;
    bool v21;
    float v11;
    float v5;

    v11 = a3 * 9e+01f;
    v45 = a3 * 6e+01f;
    v5 = 0.65f;
    v59 = g_71807c_f / 4.0f;
    v21 = a1 > 3.2e+02f;
    v39 = a2 > 2.2e+02f;
    *(int *)&v28 = *(int *)&a1;
    *(int *)&v26 = *(int *)&a2;
    v28 = v28 + (v21 ? v11 * v5 : -(v11 * v5));
    v26 = v26 + (v39 ? KD((float)cos(v59)) * (double)v45 : -((double)v45 * (float)cos(v59)));
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&a1, *(int *)&a2, *(int *)&v28, *(int *)&v26, a3, (int)&a4, 50);
    *(int *)&a1 = *(int *)&v28;
    *(int *)&a2 = *(int *)&v26;
    v28 = v28 + (v21 ? (1.0f - v5) * v11 : -((1.0f - v5) * v11));
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&a1, *(int *)&a2, *(int *)&v28, *(int *)&v26, a3, (int)&a4, 50);
    *(S8 *)a0 = *(S8 *)&v28;
    return a0;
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

// EMapRenderWindow::drawHighlightSprites()
void EMapRenderWindow::drawHighlightSprites()
{
    float v118;
    float v114;
    float v110;
    float v67;
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    int v201;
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
    int v189;
    float v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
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
    int v30;
    float v29;
    float v219;
    float v215;
    int v211;
    int v188;
    float v184;
    float v180;
    float v138;
    float v134;
    float v130;
    float v89;
    float v65;
    float v60;
    int v37;
    int v32;
    float v20;
    float v9;
    int v237;
    float v233;
    float v226;
    float v222;
    S12 v197;
    S12 v193;
    S12 v149;
    S12 v145;
    S12 v141;
    S16 v109;
    int v105;
    int v101;
    int v84;
    float v81;
    float v79;
    float v76;
    float v57;
    S12 v49;
    S12 v17;
    S12 v13;
    S12 v158;
    S12 v154;
    int v150;
    float v116;
    float v112;
    float v42;
    float v40;
    float v10;
    float v4;
    int v2;

    g_78d140_f = g_78d140_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v40 = g_78d140_f / 4e+02f;
    if (v40 > 1.0f) {
        v40 = 1.0f;
        g_78d140_f = 0.0f;
    }
    v232 = g_78bc20 + 0x9a34;
    v84 = ((EScriptVM *)v232)->GetGlobalScriptObject();
    if (v84 == 0) {
        return;
    }
    v101 = 0;
    ((EScriptObject *)v84)->GetTableValue_005cb440("saved.CA.CALevelState", (int)&v101);
    v7 = 7;
    v236 = (int)&v233;
    while ((v7 = v7 - 1) >= 0) {
        *(float *)(v236 + 8) = 0.0f;
        *(float *)(v236 + 4) = 0.0f;
        *(float *)v236 = 0.0f;
        v236 = v236 + 12;
    }
    v116 = -6e+02f;
    v112 = 0.0f;
    v42 = -1.8e+03f;
    v233 = -7258.5f;
    v226 = 0.0f;
    v222 = -14568.3f;
    v12 = (int)&v197;
    *(float *)v12 = 4821.93f;
    *(float *)(v12 + 4) = 0.0f;
    *(float *)(v12 + 8) = -9894.23f;
    v25 = (int)&v193;
    *(float *)v25 = 4821.93f;
    *(float *)(v25 + 4) = 0.0f;
    *(float *)(v25 + 8) = -9894.23f;
    v31 = (int)&v149;
    *(float *)v31 = 4821.93f;
    *(float *)(v31 + 4) = 0.0f;
    *(float *)(v31 + 8) = -9894.23f;
    v133 = (int)&v145;
    *(float *)v133 = 15950.2f;
    *(float *)(v133 + 4) = 0.0f;
    *(float *)(v133 + 8) = 7599.7f;
    v137 = (int)&v141;
    *(float *)v137 = 4821.93f;
    *(float *)(v137 + 4) = 0.0f;
    *(float *)(v137 + 8) = -9894.23f;
    v181 = (int)&v109;
    *(float *)v181 = 13351.7f;
    *(float *)(v181 + 4) = 0.0f;
    *(float *)(v181 + 8) = 12278.5f;
    if (v101 == 7) {
        v237 = 0;
        ((EScriptObject *)v84)->GetTableValue_005cb440("saved.Global.bLLCompleted", (int)&v237);
        if (v237 > 0) {
            return;
        }
    }
    v10 = 0.0f;
    v4 = 0.0f;
    v185 = g_71807c_f * 2.0f * v40;
    v81 = (float)cos(v185) * 8e+01f;
    v189 = Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), K(20));
    v105 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v189, 0);
    if (v105 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v105, *(unsigned int *)&v37, *(unsigned int *)&v32);
        v216 = (float)(unsigned int)v37 / 2.0f;
        v212 = (float)(unsigned int)v32 / 2.0f;
        v20 = v216;
        v9 = v212;
        *(S12 *)&v89 = *(S12 *)((int)&v233 + (v101 - 1) * 12);
        v138 = 5e+01f;
        v134 = 5e+01f;
        v130 = 0.0f;
        v60 = v60 - v81;
        v122 = -9e+01f;
        v82 = 0.0f;
        v78 = 0.0f;
        v88 = v20 * v138 + v89;
        v52 = v9 * v134 + v65;
        v164 = v88;
        v160 = v52;
        v126 = v60;
        v179 = 1.0f;
        v175 = 0.8f;
        v171 = 0.8f;
        v168 = 1.0f;
        ((EText3DManager *)*(int *)(g_78bc20 + 0x1a8))->AddChar(v105, v89, v65, v60, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v179, (const EVec3 *)&v164, (const EVec3 *)&v138, (const EEuler *)&v122, 0);
        *(S12 *)&v89 = *(S12 *)((int)&v233 + (v101 - 1) * 12);
        v60 = v81 + 1.6e+03f + v60;
        v208 = -9e+01f;
        v204 = -1.8e+02f;
        v200 = 0.0f;
        v127 = v20 * v138 + v89;
        v123 = v9 * v134 + v65;
        v21 = v127;
        v11 = v123;
        v5 = v60;
        v45 = 1.0f;
        v39 = 0.8f;
        v28 = 0.8f;
        v26 = 1.0f;
        ((EText3DManager *)*(int *)(g_78bc20 + 0x1a8))->AddChar(v105, v89, v65, v60, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v45, (const EVec3 *)&v21, (const EVec3 *)&v138, (const EEuler *)&v208, 0);
        *(S12 *)&v89 = *(S12 *)((int)&v233 + (v101 - 1) * 12);
        v60 = v60 + 8e+02f;
        v89 = 8e+02f - v81 + v89;
        v83 = -9e+01f;
        v70 = -9e+01f;
        v59 = 0.0f;
        v167 = v20 * v138 + v89;
        v163 = v9 * v134 + v65;
        v93 = v167;
        v92 = v163;
        v91 = v60;
        v153 = 1.0f;
        v117 = 0.8f;
        v113 = 0.8f;
        v94 = 1.0f;
        ((EText3DManager *)*(int *)(g_78bc20 + 0x1a8))->AddChar(v105, v89, v65, v60, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v153, (const EVec3 *)&v93, (const EVec3 *)&v138, (const EEuler *)&v83, 0);
        *(S12 *)&v89 = *(S12 *)((int)&v233 + (v101 - 1) * 12);
        v60 = v60 + 8e+02f;
        v89 = v89 - (8e+02f - v81);
        v19 = -9e+01f;
        v8 = 9e+01f;
        v157 = 0.0f;
        v176 = v20 * v138 + v89;
        v172 = v9 * v134 + v65;
        v38 = v176;
        v34 = v172;
        v24 = v60;
        v96 = 1.0f;
        v85 = 0.8f;
        v80 = 0.8f;
        v43 = 1.0f;
        ((EText3DManager *)*(int *)(g_78bc20 + 0x1a8))->AddChar(v105, v89, v65, v60, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v96, (const EVec3 *)&v38, (const EVec3 *)&v138, (const EEuler *)&v19, 0);
    }
    v205 = 6;
    v201 = (int)&v79;
    while ((v205 = v205 - 1) >= 0) {
        *(float *)(v201 + 8) = 0.0f;
        *(float *)(v201 + 4) = 0.0f;
        *(float *)v201 = 0.0f;
        v201 = v201 + 12;
    }
    v79 = -5970.33f;
    v76 = 0.0f;
    v57 = -7563.86f;
    v209 = (int)&v49;
    *(float *)v209 = 3172.53f;
    *(float *)(v209 + 4) = 0.0f;
    *(float *)(v209 + 8) = -3931.9f;
    v46 = (int)&v17;
    *(float *)v46 = 7493.76f;
    *(float *)(v46 + 4) = 0.0f;
    *(float *)(v46 + 8) = 9751.07f;
    v48 = (int)&v13;
    *(float *)v48 = -7178.02f;
    *(float *)(v48 + 4) = 0.0f;
    *(float *)(v48 + 8) = 11802.3f;
    v54 = (int)&v158;
    *(float *)v54 = -17391.8f;
    *(float *)(v54 + 4) = 0.0f;
    *(float *)(v54 + 8) = 12908.7f;
    v56 = (int)&v154;
    *(float *)v56 = -15586.1f;
    *(float *)(v56 + 4) = 0.0f;
    *(float *)(v56 + 8) = 1142.67f;
    v150 = 0;
    ((EScriptObject *)v84)->GetTableValue_005cb440("saved.CA.bTreestumpTeleportPlayed", (int)&v150);
    v58 = Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), K(21));
    v2 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v58, 0);
    if (v2 != 0 && v150 > 0) {
        v29 = 5e+01f;
        v219 = 5e+01f;
        v215 = 0.0f;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v2, *(unsigned int *)&v211, *(unsigned int *)&v188);
        v110 = (float)(unsigned int)v211 / 2.0f;
        v67 = (float)(unsigned int)v188 / 2.0f;
        v184 = v110;
        v180 = v67;
        v30 = 0;
        for (; v30 < 6; v30 = v30 + 1) {
            *(S12 *)&v71 = *(S12 *)((int)&v79 + v30 * 12);
            v71 = v71 - 1.45e+03f;
            v51 = v51 - 1.5e+03f;
            v140 = -9e+01f;
            v106 = 0.0f;
            v102 = 0.0f;
            v118 = v184 * v29 + v71;
            v114 = v180 * v219 + v68;
            v190 = v118;
            v148 = v114;
            v144 = v51;
            v227 = 1.0f;
            v223 = 1.0f;
            v198 = 1.0f;
            v194 = 1.0f;
            ((EText3DManager *)*(int *)(g_78bc20 + 0x1a8))->AddChar(v2, v71, v68, v51, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v227, (const EVec3 *)&v190, (const EVec3 *)&v29, (const EEuler *)&v140, 0);
        }
    }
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

// EQuickPage::RenderMenu()
void EQuickPage::RenderMenu()
{
    int v172;
    float v167;
    float v163;
    int v127;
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
    int v38;
    int v34;
    int v24;
    S320 v19;
    int v8;
    int v157;
    float v153;
    float v117;
    float v113;
    int v94;
    float v93;
    int v92;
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
    S12 v5;
    float v208;
    S8 v204;
    S60 v200;
    S60 v179;
    S60 v175;
    S60 v171;
    S60 v168;
    int v164;
    int v160;
    int v126;
    unsigned char v122;
    float v82;
    float v78;
    float v71;
    float v68;
    float v51;
    float v30;
    int v29;

    ((GameApp *)g_78bc20)->KillRumble();
    v122 = 0;
    ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_005549f0((int)&v5);
    v29 = 20;
    if (m_158 == 0) {
        if (v208 < 1.0f) {
            return;
        }
        m_15c = m_15c + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        v93 = 5e+02f;
        v113 = 3e+03f;
        v153 = m_15c / v93;
        if (v153 > 1.0f) {
            v153 = 1.0f;
        }
        v117 = m_15c / (v113 + v93);
        if (v117 > 1.0f) {
            v117 = 1.0f;
        }
        if (v117 == 1.0f) {
            v153 = (m_15c - (v113 + v93)) / v93;
            if (v153 > 1.0f) {
                v153 = 1.0f;
                m_158 = 1;
                ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_005549f0((int)&v19);
                v96 = 0.0f;
                v85 = 0.0f;
                v80 = 0.0f;
                v43 = 0.0f;
                ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v19, "", (int)&v96, "", 1.0f, 0, 50);
                v122 = 1;
            }
            v153 = 1.0f - v153;
        }
        v157 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
        v94 = *(int *)(v157 + 8);
        v106 = 1.0f;
        v102 = 1.0f;
        v190 = 1.0f;
        v148 = 1.0f;
        v144 = 1.0f;
        v140 = v153;
        ((EFont *)v94)->DisplayText2(3.2e+02f, 2.5e+02f, "To be continued...", 8, (int)&v190, 0, (int)&v106, 52, 0.0f, 0, 0, 0.0f, 0);
    }
    if (m_158 == 0) {
        return;
    }
    v164 = 0;
    v160 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x80a8), *(unsigned int *)&v164, *(unsigned int *)&v160);
    v71 = 6.4e+02f / (float)(unsigned int)v164;
    v39 = 4.8e+02f / (float)(unsigned int)v160;
    v198 = v71;
    v194 = v39;
    v227 = 0.0f;
    v223 = 0.0f;
    v12 = 0.0f;
    v7 = 0.0f;
    v236 = 0.0f;
    v232 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x80a8), 0.0f, 0.0f, v29, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v12, (const EVec2 *)&v227, (const EVec2 *)&v198, 0.0f, 0, 0, 0, 0);
    v92 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(m_154 - 1);
    v126 = *(int *)(v92 + 8);
    v31 = 1.0f;
    v25 = 1.0f;
    v185 = 0.0f;
    v181 = 0.0f;
    v137 = 0.0f;
    v133 = 1.0f;
    ((EFont *)v126)->DisplayText2(3.2e+02f, 1e+02f, "Psychonauts", 8, (int)this + 0x144, (int)&v185, (int)&v31, v29 + 1, 0.0f, 0, 0, 0.0f, 0);
    v82 = 95.0f;
    v78 = 1.5e+02f;
    v68 = 35.0f;
    v127 = *(int *)(m_130 + 16);
    v91 = v127 < 10 ? v127 : 10;
    v24 = 0;
    for (; v24 < v91; v24 = v24 + 1) {
        v38 = m_140 + v24;
        v34 = ((Unk *)m_130)->Func_0064acc0(((int *)m_134)[v38]);
        if (v34 == 0) {
            continue;
        }
        v212 = 1.0f;
        v189 = 1.0f;
        v123 = 0.0f;
        v88 = 0.0f;
        v52 = 0.0f;
        v216 = 1.0f;
        ((EFont *)v126)->DisplayText2(v82, v78, v34 + 4, 0, (int)this + 0x144, (int)&v123, (int)&v212, v29 + 1, 0.0f, 0, 0, 0.0f, 0);
        v78 = v78 + v68;
        if (v38 == m_f0) {
            m_13c = v34;
            v51 = v82;
            v30 = v78;
        }
    }
    v21 = 0.45f;
    v11 = 0.7f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_138, *(unsigned int *)&v164, *(unsigned int *)&v160);
    v167 = (float)(unsigned int)v164 / 2.0f;
    v163 = (float)(unsigned int)v160 / 2.0f;
    v28 = v167;
    v26 = v163;
    v83 = 255.0f;
    v70 = 72.0f;
    v59 = 0.0f;
    v45 = 255.0f;
    ((Unk *)&v83)->Func_005061a0(255.0f);
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_138, (float)(v51 - 35.0f), (float)(v30 - 73.0f), v29 + 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v83, (const EVec2 *)&v28, (const EVec2 *)&v21, 1.8e+02f, 0, 0, 0, 0);
    if (m_140 + 10 < *(int *)(m_130 + 16)) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_138, (float)(v51 - 35.0f), 3.8e+02f, v29 + 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v83, (const EVec2 *)&v28, (const EVec2 *)&v21, -9e+01f, 0, 0, 0, 0);
    }
    if (m_140 > 0) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_138, (float)(v51 - 35.0f), 4e+01f, v29 + 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v83, (const EVec2 *)&v28, (const EVec2 *)&v21, 9e+01f, 0, 0, 0, 0);
    }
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

// EScavengerHuntPage::DecrementMenuSelectionRow()
int EScavengerHuntPage::DecrementMenuSelectionRow()
{
    if (m_f0 - 8 < 0) {
        m_f0 = m_f0 + 8;
    } else {
        m_f0 = m_f0 - 8;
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

// EScavengerHuntPage::StartUp(EMenuPage*)
int EScavengerHuntPage::StartUp(EMenuPage *menuPage)
{
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    S48 v190;
    S60 v148;
    S60 v144;
    S60 v140;
    S60 v106;
    int v102;
    S12 v96;
    int v85;
    int v80;
    int v43;
    unsigned char v38;
    int v34;
    int v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S256 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S8 v92;
    int v91;
    S8 v83;
    int v70;
    S504 v59;
    int v45;
    S8 v39;
    int v28;
    S8 v26;
    int v21;
    S8 v11;
    int v5;

    m_e4 = K(0) - 1;
    v102 = (int)this + 232;
    *(float *)v102 = 0.0f;
    *(float *)(v102 + 4) = 0.0f;
    ((EMenuPage *)this)->SetParentName("IngameMenu");
    ((EMenuPage *)this)->SetPageName("ScavengerHuntMenu");
    ((Unk *)&v11)->Func_0042b7d0(0, 0);
    v5 = 0;
    ((Unk *)&v11)->Func_00426da0("Scav_Acorn.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_DinoBone.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_DiversHelmet.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_EagleClaw.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_Egg.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_Fossil.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_GlassEye.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_GoldDoubloon.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_Idol.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_OldSkull.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_Pipe.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_PirateScope.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_PsychoComic.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_Sandwich.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_VoodooDoll.dds");
    ((Unk *)&v11)->Func_00426da0("Scav_Watch.dds");
    ((Unk *)&v83)->Func_0042b7d0(0, 0);
    v70 = 0;
    ((Unk *)&v83)->Func_00426da0("scavDoubloon");
    ((Unk *)&v83)->Func_00426da0("scavEagleClaw");
    ((Unk *)&v83)->Func_00426da0("ScavDiversHelmet");
    ((Unk *)&v83)->Func_00426da0("ScavComic");
    ((Unk *)&v83)->Func_00426da0("ScavHuntPipe");
    ((Unk *)&v83)->Func_00426da0("ScavSandwich");
    ((Unk *)&v83)->Func_00426da0("scavVoodooDollie");
    ((Unk *)&v83)->Func_00426da0("ScavSkull");
    ((Unk *)&v83)->Func_00426da0("ScavPirateScope");
    ((Unk *)&v83)->Func_00426da0("ScavGoldenAcorn");
    ((Unk *)&v83)->Func_00426da0("ScavEye");
    ((Unk *)&v83)->Func_00426da0("ScavEgg");
    ((Unk *)&v83)->Func_00426da0("ScavIdol");
    ((Unk *)&v83)->Func_00426da0("ScavBone");
    ((Unk *)&v83)->Func_00426da0("scavFossil");
    ((Unk *)&v83)->Func_00426da0("ScavHuntGoldWatch");
    ((Unk *)&v92)->Func_0042b7d0(0, 0);
    v91 = 0;
    ((Unk *)&v92)->Func_00426da0("doubloon");
    ((Unk *)&v92)->Func_00426da0("eagleclaw");
    ((Unk *)&v92)->Func_00426da0("helmet");
    ((Unk *)&v92)->Func_00426da0("comic");
    ((Unk *)&v92)->Func_00426da0("pipe");
    ((Unk *)&v92)->Func_00426da0("sandwich");
    ((Unk *)&v92)->Func_00426da0("voodoo");
    ((Unk *)&v92)->Func_00426da0("skull");
    ((Unk *)&v92)->Func_00426da0("piratescope");
    ((Unk *)&v92)->Func_00426da0("acorn");
    ((Unk *)&v92)->Func_00426da0("glasseye");
    ((Unk *)&v92)->Func_00426da0("egg");
    ((Unk *)&v92)->Func_00426da0("idol");
    ((Unk *)&v92)->Func_00426da0("bone");
    ((Unk *)&v92)->Func_00426da0("fossil");
    ((Unk *)&v92)->Func_00426da0("watch");
    ((Unk *)&v39)->Func_00484550(0, 0);
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB019TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB020TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB021TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD591TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD592TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB024TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB025TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD593TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD594TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB028TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB029TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB030TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD595TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD596TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB033TO/"));
    ((Unk *)&v39)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZB034TO/"));
    ((Unk *)&v26)->Func_00484550(0, 0);
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD101TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD102TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD103TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD104TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD105TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD106TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD107TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD108TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD109TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD110TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD111TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD112TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD113TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD114TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD115TO/"));
    ((Unk *)&v26)->Func_00426da0(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD116TO/"));
    v94 = (int)&v11;
    v93 = 0;
    for (; Bool((int)((unsigned int)v93 < ((unsigned int)*(int *)v94 >> 5 & 0x7ffffff))); v93 = v93 + 1) {
        ((Unk *)&v24)->Func_006448b0();
        v194 = v93 * 12 + *(int *)(v94 + 8);
        v198 = *(int *)(v194 + 8);
        (int)strncpy((char *)(int)&v153, (const char *)v198, 255);
        *(char *)((char *)&v153 + 254) = 0;
        _snprintf((char *)(int)&v59, 0x1f4, "Textures\\icons\\InventoryItems\\%s", (int)&v153);
        v113 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v59, 1, 0);
        v24 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v113, 0);
        v34 = 0;
        v38 = 0;
        v80 = (int)&v92;
        v43 = 0;
        for (; Bool((int)((unsigned int)v43 < ((unsigned int)*(int *)v80 >> 5 & 0x7ffffff))); v43 = v43 + 1) {
            v85 = (int)_strlwr((char *)(int)&v153);
            v223 = v43 * 12 + *(int *)(v80 + 8);
            v227 = *(int *)(v223 + 8);
            if ((int)strstr((const char *)v85, (const char *)v227)) {
                v232 = v34 * 12 + v70;
                ((Unk *)&v157)->Func_00507a50(v232);
                v236 = v34 * 12 + v28;
                v7 = *(int *)(v236 + 8);
                (int)strncpy((char *)(int)&v59, (const char *)v7, 0x1f4);
                *(char *)((char *)&v59 + 499) = 0;
                ((Unk *)&v19)->Func_00644890(((Unk *)&v96)->Func_00536460((int)&v59, -1));
                ((Unk *)&v96)->Func_0040bb00();
                ((Unk *)&v8)->Func_00644890(v34 * 12 + v21);
                v38 = 1;
            }
            v34 = v34 + 1;
        }
        UNUSED(v24);
        ((Unk *)((int)this + 0x144))->Func_00649990((int)&v24);
        ((Unk *)&v24)->Func_00644900();
    }
    ((EMenuPage *)this)->StartUp(menuPage);
    ((Unk *)&v26)->Func_006497a0();
    ((Unk *)&v39)->Func_006497a0();
    ((Unk *)&v92)->Func_006497a0();
    ((Unk *)&v83)->Func_006497a0();
    return ((Unk *)&v11)->Func_006497a0();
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

// EScrapBookSheet::setupPrerenders()
void EScrapBookSheet::setupPrerenders()
{
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    S8 v163;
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
    S8 v25;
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
    S8 v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    S8 v117;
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
    S8 v21;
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
    int v126;
    S8 v122;
    int v82;
    int v78;
    int v71;
    int v68;
    int v51;
    int v30;
    int v29;
    int v219;
    int v215;
    S8 v211;
    int v188;
    int v184;
    int v180;
    S8 v138;
    int v134;
    int v130;
    int v89;
    S8 v65;
    int v60;
    int v37;
    int v32;
    S8 v20;
    int v9;
    int v237;
    int v233;
    S8 v226;
    int v222;
    int v197;
    int v193;
    S8 v149;
    int v145;
    int v141;
    int v109;
    S8 v105;
    int v101;
    int v84;
    int v81;
    S8 v79;
    int v76;
    int v57;
    int v49;
    S8 v17;
    int v13;
    int v158;
    int v154;
    S8 v150;
    int v116;
    int v112;
    int v42;
    S8 v40;
    int v10;
    int v4;
    int v2;
    S8 v207;
    int v203;
    int v178;
    int v174;
    S8 v170;
    int v169;
    int v165;
    int v161;
    S8 v129;
    int v125;
    int v121;
    int v77;
    S8 v18;
    int v16;
    int v218;
    int v214;
    S8 v210;
    int v187;
    int v183;
    int v139;
    S8 v135;
    int v131;
    int v99;
    int v75;
    S8 v15;
    int v238;
    int v234;
    int v230;
    S8 v229;
    int v225;
    int v221;
    int v196;
    S8 v192;
    int v146;
    int v142;
    int v108;
    S8 v104;
    int v100;
    int v87;
    int v86;
    S8 v73;
    int v62;
    int v55;
    int v47;
    S8 v27;
    int v23;
    int v1;
    int v159;
    S8 v155;
    int v151;
    int v119;
    int v115;
    S8 v111;
    int v95;
    int v66;
    int v35;
    S8 v206;
    int v202;
    int v177;
    unsigned char v173;
    unsigned char v166;
    unsigned char v162;
    unsigned char v128;
    S12 v124;
    S60 v120;
    S60 v90;
    S60 v72;
    S60 v69;
    unsigned char v33;
    unsigned char v3;
    unsigned char v217;
    unsigned char v213;
    S12 v186;
    S60 v182;
    S60 v136;
    S60 v132;
    S60 v98;
    unsigned char v97;
    unsigned char v63;
    unsigned char v50;
    unsigned char v36;
    int v14;

    v128 = 0;
    v217 = 0;
    v173 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b4 = 0;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
    m_c4 = 0;
    m_c8 = 0;
    m_cc = 0;
    m_d0 = 0;
    m_d4 = 0;
    m_d8 = 0;
    m_dc = 0;
    m_ac = 0;
    (int)strncpy((char *)(int)&v217, "intro", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD442TO/"), 255);
    v3 = 0;
    v35 = (int)this + 20;
    v177 = ((Unk *)v35)->Func_00408bc0(0x201, 1, 0);
    (v202 = v177 * 0x201 + *(int *)(v35 + 8)) ? (memcpy((void *)v202, (void *)&v173, 513), v202) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CABV", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD443TO/"), 255);
    v3 = 0;
    v115 = (int)this + 20;
    v66 = ((Unk *)v115)->Func_00408bc0(0x201, 1, 0);
    (v95 = v66 * 0x201 + *(int *)(v115 + 8)) ? (memcpy((void *)v95, (void *)&v173, 513), v95) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CASR", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD444TO/"), 255);
    v3 = 0;
    v159 = (int)this + 20;
    v119 = ((Unk *)v159)->Func_00408bc0(0x201, 1, 0);
    (v151 = v119 * 0x201 + *(int *)(v159 + 8)) ? (memcpy((void *)v151, (void *)&v173, 513), v151) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CAIO_2", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD446TO/"), 255);
    v3 = 0;
    v47 = (int)this + 20;
    v1 = ((Unk *)v47)->Func_00408bc0(0x201, 1, 0);
    (v23 = v1 * 0x201 + *(int *)(v47 + 8)) ? (memcpy((void *)v23, (void *)&v173, 513), v23) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CALP", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD447TO/"), 255);
    v3 = 0;
    v86 = (int)this + 20;
    v55 = ((Unk *)v86)->Func_00408bc0(0x201, 1, 0);
    (v62 = v55 * 0x201 + *(int *)(v86 + 8)) ? (memcpy((void *)v62, (void *)&v173, 513), v62) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "SLAC", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD448TO/"), 255);
    v3 = 0;
    v108 = (int)this + 20;
    v87 = ((Unk *)v108)->Func_00408bc0(0x201, 1, 0);
    (v100 = v87 * 0x201 + *(int *)(v108 + 8)) ? (memcpy((void *)v100, (void *)&v173, 513), v100) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CABD", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD449TO/"), 255);
    v3 = 0;
    v196 = (int)this + 20;
    v142 = ((Unk *)v196)->Func_00408bc0(0x201, 1, 0);
    (v146 = v142 * 0x201 + *(int *)(v196 + 8)) ? (memcpy((void *)v146, (void *)&v173, 513), v146) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CALD", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD450TO/"), 255);
    v3 = 0;
    v230 = (int)this + 20;
    v221 = ((Unk *)v230)->Func_00408bc0(0x201, 1, 0);
    (v225 = v221 * 0x201 + *(int *)(v230 + 8)) ? (memcpy((void *)v225, (void *)&v173, 513), v225) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CALK", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD451TO/"), 255);
    v3 = 0;
    v75 = (int)this + 20;
    v234 = ((Unk *)v75)->Func_00408bc0(0x201, 1, 0);
    (v238 = v234 * 0x201 + *(int *)(v75 + 8)) ? (memcpy((void *)v238, (void *)&v173, 513), v238) : 0;
    m_ac = m_ac + 1;
    (int)strncpy((char *)(int)&v217, "CALU", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD445TO/"), 255);
    v3 = 0;
    v139 = (int)this + 20;
    v99 = ((Unk *)v139)->Func_00408bc0(0x201, 1, 0);
    (v131 = v99 * 0x201 + *(int *)(v139 + 8)) ? (memcpy((void *)v131, (void *)&v173, 513), v131) : 0;
    m_ac = m_ac + 1;
    m_b0 = 0;
    (int)strncpy((char *)(int)&v217, "BBLI", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD453TO/"), 255);
    v3 = 0;
    v214 = (int)this + 20;
    v183 = ((Unk *)v214)->Func_00408bc0(0x201, 1, 0);
    (v187 = v183 * 0x201 + *(int *)(v214 + 8)) ? (memcpy((void *)v187, (void *)&v173, 513), v187) : 0;
    m_b0 = m_b0 + 1;
    (int)strncpy((char *)(int)&v217, "NIIN", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD455TO/"), 255);
    v3 = 0;
    v77 = (int)this + 20;
    v218 = ((Unk *)v77)->Func_00408bc0(0x201, 1, 0);
    (v16 = v218 * 0x201 + *(int *)(v77 + 8)) ? (memcpy((void *)v16, (void *)&v173, 513), v16) : 0;
    m_b4 = m_b4 + 1;
    (int)strncpy((char *)(int)&v217, "NIVI", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD456TO/"), 255);
    v3 = 0;
    v161 = (int)this + 20;
    v121 = ((Unk *)v161)->Func_00408bc0(0x201, 1, 0);
    (v125 = v121 * 0x201 + *(int *)(v161 + 8)) ? (memcpy((void *)v125, (void *)&v173, 513), v125) : 0;
    m_b4 = m_b4 + 1;
    (int)strncpy((char *)(int)&v217, "NICE", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD457TO/"), 255);
    v3 = 0;
    v174 = (int)this + 20;
    v165 = ((Unk *)v174)->Func_00408bc0(0x201, 1, 0);
    (v169 = v165 * 0x201 + *(int *)(v174 + 8)) ? (memcpy((void *)v169, (void *)&v173, 513), v169) : 0;
    m_b4 = m_b4 + 1;
    (int)strncpy((char *)(int)&v217, "NID1", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD458TO/"), 255);
    v3 = 0;
    v2 = (int)this + 20;
    v178 = ((Unk *)v2)->Func_00408bc0(0x201, 1, 0);
    (v203 = v178 * 0x201 + *(int *)(v2 + 8)) ? (memcpy((void *)v203, (void *)&v173, 513), v203) : 0;
    m_b4 = m_b4 + 1;
    (int)strncpy((char *)(int)&v217, "NID2", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD459TO/"), 255);
    v3 = 0;
    v42 = (int)this + 20;
    v4 = ((Unk *)v42)->Func_00408bc0(0x201, 1, 0);
    (v10 = v4 * 0x201 + *(int *)(v42 + 8)) ? (memcpy((void *)v10, (void *)&v173, 513), v10) : 0;
    m_b4 = m_b4 + 1;
    (int)strncpy((char *)(int)&v217, "NIBL", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD460TO/"), 255);
    v3 = 0;
    v154 = (int)this + 20;
    v112 = ((Unk *)v154)->Func_00408bc0(0x201, 1, 0);
    (v116 = v112 * 0x201 + *(int *)(v154 + 8)) ? (memcpy((void *)v116, (void *)&v173, 513), v116) : 0;
    m_b4 = m_b4 + 1;
    (int)strncpy((char *)(int)&v217, "NIEN", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD461TO/"), 255);
    v3 = 0;
    v49 = (int)this + 20;
    v158 = ((Unk *)v49)->Func_00408bc0(0x201, 1, 0);
    (v13 = v158 * 0x201 + *(int *)(v49 + 8)) ? (memcpy((void *)v13, (void *)&v173, 513), v13) : 0;
    m_b4 = m_b4 + 1;
    m_b8 = 0;
    (int)strncpy((char *)(int)&v217, "SAIN_1", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD463TO/"), 255);
    v3 = 0;
    v81 = (int)this + 20;
    v57 = ((Unk *)v81)->Func_00408bc0(0x201, 1, 0);
    (v76 = v57 * 0x201 + *(int *)(v81 + 8)) ? (memcpy((void *)v76, (void *)&v173, 513), v76) : 0;
    m_b8 = m_b8 + 1;
    (int)strncpy((char *)(int)&v217, "SAIN_2", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD464TO/"), 255);
    v3 = 0;
    v109 = (int)this + 20;
    v84 = ((Unk *)v109)->Func_00408bc0(0x201, 1, 0);
    (v101 = v84 * 0x201 + *(int *)(v109 + 8)) ? (memcpy((void *)v101, (void *)&v173, 513), v101) : 0;
    m_b8 = m_b8 + 1;
    (int)strncpy((char *)(int)&v217, "SACO", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD465TO/"), 255);
    v3 = 0;
    v193 = (int)this + 20;
    v141 = ((Unk *)v193)->Func_00408bc0(0x201, 1, 0);
    (v145 = v141 * 0x201 + *(int *)(v193 + 8)) ? (memcpy((void *)v145, (void *)&v173, 513), v145) : 0;
    m_b8 = m_b8 + 1;
    (int)strncpy((char *)(int)&v217, "SAMC", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD466TO/"), 255);
    v3 = 0;
    v233 = (int)this + 20;
    v197 = ((Unk *)v233)->Func_00408bc0(0x201, 1, 0);
    (v222 = v197 * 0x201 + *(int *)(v233 + 8)) ? (memcpy((void *)v222, (void *)&v173, 513), v222) : 0;
    m_b8 = m_b8 + 1;
    m_bc = 0;
    (int)strncpy((char *)(int)&v217, "LLBT", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD469TO/"), 255);
    v3 = 0;
    v32 = (int)this + 20;
    v237 = ((Unk *)v32)->Func_00408bc0(0x201, 1, 0);
    (v9 = v237 * 0x201 + *(int *)(v32 + 8)) ? (memcpy((void *)v9, (void *)&v173, 513), v9) : 0;
    m_bc = m_bc + 1;
    (int)strncpy((char *)(int)&v217, "LLBF", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD470TO/"), 255);
    v3 = 0;
    v89 = (int)this + 20;
    v37 = ((Unk *)v89)->Func_00408bc0(0x201, 1, 0);
    (v60 = v37 * 0x201 + *(int *)(v89 + 8)) ? (memcpy((void *)v60, (void *)&v173, 513), v60) : 0;
    m_bc = m_bc + 1;
    (int)strncpy((char *)(int)&v217, "LLLV", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD471TO/"), 255);
    v3 = 0;
    v180 = (int)this + 20;
    v130 = ((Unk *)v180)->Func_00408bc0(0x201, 1, 0);
    (v134 = v130 * 0x201 + *(int *)(v180 + 8)) ? (memcpy((void *)v134, (void *)&v173, 513), v134) : 0;
    m_bc = m_bc + 1;
    m_c0 = 0;
    (int)strncpy((char *)(int)&v217, "LOIN", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD473TO/"), 255);
    v3 = 0;
    v215 = (int)this + 20;
    v184 = ((Unk *)v215)->Func_00408bc0(0x201, 1, 0);
    (v188 = v184 * 0x201 + *(int *)(v215 + 8)) ? (memcpy((void *)v188, (void *)&v173, 513), v188) : 0;
    m_c0 = m_c0 + 1;
    (int)strncpy((char *)(int)&v217, "LOZ1", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD474TO/"), 255);
    v3 = 0;
    v30 = (int)this + 20;
    v219 = ((Unk *)v30)->Func_00408bc0(0x201, 1, 0);
    (v29 = v219 * 0x201 + *(int *)(v30 + 8)) ? (memcpy((void *)v29, (void *)&v173, 513), v29) : 0;
    m_c0 = m_c0 + 1;
    (int)strncpy((char *)(int)&v217, "LOZ2", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD475TO/"), 255);
    v3 = 0;
    v71 = (int)this + 20;
    v51 = ((Unk *)v71)->Func_00408bc0(0x201, 1, 0);
    (v68 = v51 * 0x201 + *(int *)(v71 + 8)) ? (memcpy((void *)v68, (void *)&v173, 513), v68) : 0;
    m_c0 = m_c0 + 1;
    (int)strncpy((char *)(int)&v217, "LOUC", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD476TO/"), 255);
    v3 = 0;
    v126 = (int)this + 20;
    v78 = ((Unk *)v126)->Func_00408bc0(0x201, 1, 0);
    (v82 = v78 * 0x201 + *(int *)(v126 + 8)) ? (memcpy((void *)v82, (void *)&v173, 513), v82) : 0;
    m_c0 = m_c0 + 1;
    (int)strncpy((char *)(int)&v217, "LOVE", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD477TO/"), 255);
    v3 = 0;
    v168 = (int)this + 20;
    v160 = ((Unk *)v168)->Func_00408bc0(0x201, 1, 0);
    (v164 = v160 * 0x201 + *(int *)(v168 + 8)) ? (memcpy((void *)v164, (void *)&v173, 513), v164) : 0;
    m_c0 = m_c0 + 1;
    m_c4 = 0;
    (int)strncpy((char *)(int)&v217, "MMDM", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD479TO/"), 255);
    v3 = 0;
    v179 = (int)this + 20;
    v171 = ((Unk *)v179)->Func_00408bc0(0x201, 1, 0);
    (v175 = v171 * 0x201 + *(int *)(v179 + 8)) ? (memcpy((void *)v175, (void *)&v173, 513), v175) : 0;
    m_c4 = m_c4 + 1;
    (int)strncpy((char *)(int)&v217, "MMDF", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD480TO/"), 255);
    v3 = 0;
    v208 = (int)this + 20;
    v200 = ((Unk *)v208)->Func_00408bc0(0x201, 1, 0);
    (v204 = v200 * 0x201 + *(int *)(v208 + 8)) ? (memcpy((void *)v204, (void *)&v173, 513), v204) : 0;
    m_c4 = m_c4 + 1;
    (int)strncpy((char *)(int)&v217, "MMDD", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD481TO/"), 255);
    v3 = 0;
    v26 = (int)this + 20;
    v5 = ((Unk *)v26)->Func_00408bc0(0x201, 1, 0);
    (v11 = v5 * 0x201 + *(int *)(v26 + 8)) ? (memcpy((void *)v11, (void *)&v173, 513), v11) : 0;
    m_c4 = m_c4 + 1;
    m_c8 = 0;
    (int)strncpy((char *)(int)&v217, "THBF", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD483TO/"), 255);
    v3 = 0;
    v45 = (int)this + 20;
    v28 = ((Unk *)v45)->Func_00408bc0(0x201, 1, 0);
    (v39 = v28 * 0x201 + *(int *)(v45 + 8)) ? (memcpy((void *)v39, (void *)&v173, 513), v39) : 0;
    m_c8 = m_c8 + 1;
    (int)strncpy((char *)(int)&v217, "THFP", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD484TO/"), 255);
    v3 = 0;
    v83 = (int)this + 20;
    v59 = ((Unk *)v83)->Func_00408bc0(0x201, 1, 0);
    (v70 = v59 * 0x201 + *(int *)(v83 + 8)) ? (memcpy((void *)v70, (void *)&v173, 513), v70) : 0;
    m_c8 = m_c8 + 1;
    (int)strncpy((char *)(int)&v217, "THBI", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD485TO/"), 255);
    v3 = 0;
    v93 = (int)this + 20;
    v91 = ((Unk *)v93)->Func_00408bc0(0x201, 1, 0);
    (v92 = v91 * 0x201 + *(int *)(v93 + 8)) ? (memcpy((void *)v92, (void *)&v173, 513), v92) : 0;
    m_c8 = m_c8 + 1;
    m_d0 = 0;
    (int)strncpy((char *)(int)&v217, "BVIN", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD488TO/"), 255);
    v3 = 0;
    v153 = (int)this + 20;
    v94 = ((Unk *)v153)->Func_00408bc0(0x201, 1, 0);
    (v113 = v94 * 0x201 + *(int *)(v153 + 8)) ? (memcpy((void *)v113, (void *)&v173, 513), v113) : 0;
    m_d0 = m_d0 + 1;
    (int)strncpy((char *)(int)&v217, "BVOT", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD489TO/"), 255);
    v3 = 0;
    v19 = (int)this + 20;
    v157 = ((Unk *)v19)->Func_00408bc0(0x201, 1, 0);
    (v8 = v157 * 0x201 + *(int *)(v19 + 8)) ? (memcpy((void *)v8, (void *)&v173, 513), v8) : 0;
    m_d0 = m_d0 + 1;
    (int)strncpy((char *)(int)&v217, "BVDO", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD490TO/"), 255);
    v3 = 0;
    v38 = (int)this + 20;
    v24 = ((Unk *)v38)->Func_00408bc0(0x201, 1, 0);
    (v34 = v24 * 0x201 + *(int *)(v38 + 8)) ? (memcpy((void *)v34, (void *)&v173, 513), v34) : 0;
    m_d0 = m_d0 + 1;
    (int)strncpy((char *)(int)&v217, "BVVI", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD491TO/"), 255);
    v3 = 0;
    v85 = (int)this + 20;
    v43 = ((Unk *)v85)->Func_00408bc0(0x201, 1, 0);
    (v80 = v43 * 0x201 + *(int *)(v85 + 8)) ? (memcpy((void *)v80, (void *)&v173, 513), v80) : 0;
    m_d0 = m_d0 + 1;
    m_d4 = 0;
    (int)strncpy((char *)(int)&v217, "ASIN", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD493TO/"), 255);
    v3 = 0;
    v140 = (int)this + 20;
    v96 = ((Unk *)v140)->Func_00408bc0(0x201, 1, 0);
    (v102 = v96 * 0x201 + *(int *)(v140 + 8)) ? (memcpy((void *)v102, (void *)&v173, 513), v102) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASLV", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD494TO/"), 255);
    v3 = 0;
    v190 = (int)this + 20;
    v144 = ((Unk *)v190)->Func_00408bc0(0x201, 1, 0);
    (v148 = v144 * 0x201 + *(int *)(v190 + 8)) ? (memcpy((void *)v148, (void *)&v173, 513), v148) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASET", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD495TO/"), 255);
    v3 = 0;
    v223 = (int)this + 20;
    v194 = ((Unk *)v223)->Func_00408bc0(0x201, 1, 0);
    (v198 = v194 * 0x201 + *(int *)(v223 + 8)) ? (memcpy((void *)v198, (void *)&v173, 513), v198) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASWV", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD496TO/"), 255);
    v3 = 0;
    v236 = (int)this + 20;
    v227 = ((Unk *)v236)->Func_00408bc0(0x201, 1, 0);
    (v232 = v227 * 0x201 + *(int *)(v236 + 8)) ? (memcpy((void *)v232, (void *)&v173, 513), v232) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASCD", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD497TO/"), 255);
    v3 = 0;
    v31 = (int)this + 20;
    v7 = ((Unk *)v31)->Func_00408bc0(0x201, 1, 0);
    (v12 = v7 * 0x201 + *(int *)(v31 + 8)) ? (memcpy((void *)v12, (void *)&v173, 513), v12) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASLS", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD498TO/"), 255);
    v3 = 0;
    v181 = (int)this + 20;
    v133 = ((Unk *)v181)->Func_00408bc0(0x201, 1, 0);
    (v137 = v133 * 0x201 + *(int *)(v181 + 8)) ? (memcpy((void *)v137, (void *)&v173, 513), v137) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASSH", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD499TO/"), 255);
    v3 = 0;
    v212 = (int)this + 20;
    v185 = ((Unk *)v212)->Func_00408bc0(0x201, 1, 0);
    (v189 = v185 * 0x201 + *(int *)(v212 + 8)) ? (memcpy((void *)v189, (void *)&v173, 513), v189) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASCA", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD500TO/"), 255);
    v3 = 0;
    v88 = (int)this + 20;
    v216 = ((Unk *)v88)->Func_00408bc0(0x201, 1, 0);
    (v52 = v216 * 0x201 + *(int *)(v88 + 8)) ? (memcpy((void *)v52, (void *)&v173, 513), v52) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASAH", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD501TO/"), 255);
    v3 = 0;
    v167 = (int)this + 20;
    v123 = ((Unk *)v167)->Func_00408bc0(0x201, 1, 0);
    (v127 = v123 * 0x201 + *(int *)(v167 + 8)) ? (memcpy((void *)v127, (void *)&v173, 513), v127) : 0;
    m_d4 = m_d4 + 1;
    (int)strncpy((char *)(int)&v217, "ASSP", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD502TO/"), 255);
    v3 = 0;
    v201 = (int)this + 20;
    v172 = ((Unk *)v201)->Func_00408bc0(0x201, 1, 0);
    (v176 = v172 * 0x201 + *(int *)(v201 + 8)) ? (memcpy((void *)v176, (void *)&v173, 513), v176) : 0;
    m_d4 = m_d4 + 1;
    m_d8 = 0;
    (int)strncpy((char *)(int)&v217, "MCBI", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD504TO/"), 255);
    v3 = 0;
    v46 = (int)this + 20;
    v205 = ((Unk *)v46)->Func_00408bc0(0x201, 1, 0);
    (v209 = v205 * 0x201 + *(int *)(v46 + 8)) ? (memcpy((void *)v209, (void *)&v173, 513), v209) : 0;
    m_d8 = m_d8 + 1;
    (int)strncpy((char *)(int)&v217, "MCFU", 255);
    v97 = 0;
    (int)strncpy((char *)(int)&v128, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD505TO/"), 255);
    v3 = 0;
    v56 = (int)this + 20;
    v48 = ((Unk *)v56)->Func_00408bc0(0x201, 1, 0);
    (v54 = v48 * 0x201 + *(int *)(v56 + 8)) ? (memcpy((void *)v54, (void *)&v173, 513), v54) : 0;
    m_d8 = m_d8 + 1;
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

// EKidBrainPage::DecrementMenuSelectionRow()
int EKidBrainPage::DecrementMenuSelectionRow()
{
    int v5;

    if (m_f0 - 7 < 0) {
        v5 = m_f0;
        v5 = v5 + 14;
        while (v5 >= 19) {
            v5 = v5 - 7;
        }
        m_f0 = v5;
    } else {
        m_f0 = m_f0 - 7;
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

// EKidBrainPage::StartUp(EMenuPage*)
int EKidBrainPage::StartUp(EMenuPage *menuPage)
{
    int v19;
    S520 v8;
    S520 v157;
    S520 v153;
    S520 v117;
    S520 v113;
    S520 v94;
    S520 v93;
    S520 v92;
    S520 v91;
    S520 v83;
    S520 v70;
    S520 v59;
    S520 v45;
    S520 v39;
    S520 v28;
    S520 v26;
    S520 v21;
    S520 v11;
    S520 v5;

    m_e4 = K(0) - 1;
    v19 = (int)this + 232;
    *(float *)v19 = 0.0f;
    *(float *)(v19 + 4) = 0.0f;
    ((EMenuPage *)this)->SetParentName("IngameMenu");
    ((EMenuPage *)this)->SetPageName("KidBrainMenu");
    memcpy((void *)((int)this + 0x144), (void *)((EKidBrain *)&v5)->Construct("bobby", "/GLZD530TO/"), 520);
    memcpy((void *)((int)this + 0x34c), (void *)((EKidBrain *)&v11)->Construct("dogen", "/GLZD531TO/"), 520);
    memcpy((void *)((int)this + 0x554), (void *)((EKidBrain *)&v21)->Construct("benny", "/GLZD532TO/"), 520);
    memcpy((void *)((int)this + 0x75c), (void *)((EKidBrain *)&v26)->Construct("elka", "/GLZD533TO/"), 520);
    memcpy((void *)((int)this + 0x964), (void *)((EKidBrain *)&v28)->Construct("kitty", "/GLZD534TO/"), 520);
    memcpy((void *)((int)this + 0xb6c), (void *)((EKidBrain *)&v39)->Construct("chloe", "/GLZD535TO/"), 520);
    memcpy((void *)((int)this + 0xd74), (void *)((EKidBrain *)&v45)->Construct("franke", "/GLZD536TO/"), 520);
    memcpy((void *)((int)this + 0xf7c), (void *)((EKidBrain *)&v59)->Construct("jt", "/GLZD537TO/"), 520);
    memcpy((void *)((int)this + 0x1184), (void *)((EKidBrain *)&v70)->Construct("quentin", "/GLZD538TO/"), 520);
    memcpy((void *)((int)this + 0x138c), (void *)((EKidBrain *)&v83)->Construct("vernon", "/GLZD539TO/"), 520);
    memcpy((void *)((int)this + 0x1594), (void *)((EKidBrain *)&v91)->Construct("milka", "/GLZD540TO/"), 520);
    memcpy((void *)((int)this + 0x179c), (void *)((EKidBrain *)&v92)->Construct("crystal", "/GLZD541TO/"), 520);
    memcpy((void *)((int)this + 0x19a4), (void *)((EKidBrain *)&v93)->Construct("clem", "/GLZD542TO/"), 520);
    memcpy((void *)((int)this + 0x1bac), (void *)((EKidBrain *)&v94)->Construct("nils", "/GLZD543TO/"), 520);
    memcpy((void *)((int)this + 0x1db4), (void *)((EKidBrain *)&v113)->Construct("maloof", "/GLZD544TO/"), 520);
    memcpy((void *)((int)this + 0x1fbc), (void *)((EKidBrain *)&v117)->Construct("mikhail", "/GLZD545TO/"), 520);
    memcpy((void *)((int)this + 0x21c4), (void *)((EKidBrain *)&v153)->Construct("phoebe", "/GLZD546TO/"), 520);
    memcpy((void *)((int)this + 0x23cc), (void *)((EKidBrain *)&v157)->Construct("elton", "/GLZD547TO/"), 520);
    memcpy((void *)((int)this + 0x25d4), (void *)((EKidBrain *)&v8)->Construct("chops", "/GLZD548TO/"), 520);
    return ((EMenuPage *)this)->StartUp(menuPage);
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

int Class_00649f70::Func_00649f70(int a0)
{
    S60 v21;
    int v11;
    int v5;

    *(S10 *)this = *(S10 *)a0;
    *(S255 *)((int)this + 0xa) = *(S255 *)(a0 + 0xa);
    *(S255 *)((int)this + 0x109) = *(S255 *)(a0 + 0x109);
    ((Unk *)((int)this + 0x208))->Func_0064a030(a0 + 0x208, 0);
    ((Unk *)((int)this + 0x214))->Func_0064a030(a0 + 0x214, 0);
    ((Unk *)((int)this + 0x220))->Func_0064a0a0(a0 + 0x220, 0);
    m_22c = *(int *)(a0 + 0x22c);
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

int Class_00407c90::Func_0064a0a0(int a0, int a1)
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

int Class_00407c90::Func_0064a220(int a0)
{
    S44 v26;
    int v21;
    int v11;
    int v5;

    if (1) {
        for (v21 = 0; (unsigned int)v21 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        }
    }
    Func_00408960(0x201, 0);
    if (0) {
        Func_0064a3d0((unsigned int)*(int *)a0 >> 5 & 0x7ffffff, 1);
        Func_006ed156(m_8, *(int *)(a0 + 8), ((unsigned int)m_0 >> 5 & 0x7ffffff) * 0x201);  // msvcr90.dll!memcpy
    } else {
        for (v5 = 0; (unsigned int)v5 < ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = Func_0064ad80(0x201, (int)this, 0);
            v11 != 0 ? (*(S513 *)v11 = ((S513 *)*(int *)(a0 + 8))[v5], v11) : 0;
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

int Class_0064a5e0::Func_0064a5e0()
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
        v39 = (int)_aligned_malloc(v26 * 0x194, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 0x194);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 0x194 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 0x194 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 0x194) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EJournalGoal *)v59)->Construct() : 0;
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

int Class_0064aa40::Func_0064aa40()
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
        v39 = (int)_aligned_malloc(v26 * 0x204, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 0x204);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 0x204 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 0x204 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 0x204) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? (*(unsigned char *)(v59 + 4) = 0, *(unsigned char *)(v59 + 0x103) = 0, v59) : 0;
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
