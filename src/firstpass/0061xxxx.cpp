// First pass, functions 0x00610000 to 0x0061ffff.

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
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S72 { int m[18]; };
struct S5924 { int m[1481]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_714124_c;
extern char g_7141c4_c;
extern char g_71422c_c;
extern char g_714344_c;
extern char g_7143cc_c;
extern char g_714410_c;
extern char g_7144a4_c;
extern char g_714560_c;
extern char g_7915fc_c;
extern char g_7933e0_c;
extern double g_703698_d;
extern double g_78d050_d;
extern float g_7036c4_f;
extern float g_7037e0_f;
extern float g_704fa4_f;
extern float g_714424_f;
extern float g_71443c_f;
extern float g_714440_f;
extern float g_780e64_f;
extern float g_780e6c_f;
extern float g_780ed4_f;
extern float g_780f28_f;
extern float g_78d0bc_f;
extern float g_78d0c8_f;
extern int g_77e8cc;
extern int g_77e930;
extern int g_77ecfc;
extern int g_77ed84;
extern int g_77ed8c;
extern int g_78bc20;

struct D_00626a40 {
    ~D_00626a40();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_i {
    virtual void v0();
    virtual void v1();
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

extern "C" __declspec(dllimport) int __stdcall BeginDeferWindowPos(int);
extern "C" __declspec(dllimport) int __stdcall CreateWindowExA(int, const char *, const char *, int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall DeferWindowPos(int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(int);
extern "C" __declspec(dllimport) int __stdcall EndDeferWindowPos(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, int);
extern "C" __declspec(dllimport) int __stdcall GetDesktopWindow(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int);
extern "C" __declspec(dllimport) int __stdcall LoadBitmapA(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_004130b0(int);
    float Func_00413310();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00418770(int, int);
    int Func_004187e0();
    int Func_004215f0(int);
    unsigned char Func_004217f0(int, int);
    unsigned char Func_00421840(int, int);
    unsigned char Func_004218e0(const char *, int);
    int Func_00421eb0(int, int);
    bool Func_00421f40(int);
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int Func_00431dc0(int, float, int);
    int Func_00433b50(int, int);
    int Func_00433e50(int, int);
    int Func_00439cc0(int);
    int Func_0043c2e0(int, int);
    int Func_0043c550(int);
    int Func_0043c5d0();
    int Func_0043d300(float);
    bool Func_00440b30(int, int, int, int);
    int Func_0045a480(int, int);
    int Func_00466120(int);
    int Func_00466750();
    float Func_0046a130();
    int Func_0046bb80();
    unsigned char Func_0046f5c0(int, int);
    int Func_00479230(int, int, float, int, float, int, bool, int, int);
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_004fa390();
    int Func_005022c0();
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    int Func_005065b0(int);
    int Func_00546df0(const char *, int);
    bool Func_0054dff0(int);
    int Func_0054e610(int, int, int);
    bool Func_005517a0(int, int);
    bool Func_00553c40(int, int, int);
    unsigned char Func_005cb410(const char *, int);
    unsigned char Func_005cb440(const char *, int);
    int Func_005cff20(const char *, int, int, int);
    int Func_005d05d0(const char *);
    unsigned char Func_005d2520(int, const char *, int);
    int Func_0060fa20(int, int);
    int Func_0060fae0(float, int);
    int Func_006100c0(int, int);
    int Func_006101a0(int);
    int Func_006101d0(int);
    int Func_00610220(int);
    bool Func_00610260();
    void Func_006102b0(float);
    int Func_00610420(int, float);
    void Func_00610590(float, int);
    void Func_006107e0(float);
    void Func_006108b0(int);
    int Func_00610ed0(int, int, int);
    int Func_00611060(int, int, int);
    int Func_00611060(int, int, unsigned char);
    int Func_00611170(int, int, int);
    bool Func_00611370();
    bool Func_006113b0();
    void Func_006113f0(int);
    int Func_00611430(int);
    int Func_00611460(int);
    int Func_00611490();
    int Func_00611b30(int, int);
    int Func_00612250(int);
    int Func_006122e0(int, int);
    int Func_00612450(int);
    int Func_00612480();
    void Func_006124d0(float);
    void Func_00612ed0();
    void Func_00613600(int);
    int Func_00613680(int);
    int Func_006136d0();
    int Func_00613880();
    void Func_00614180(int);
    int Func_00614250(int);
    int Func_00614320(int, int);
    int Func_00614720(int, int);
    int Func_00614770(int);
    int Func_006147a0(int);
    bool Func_00614800();
    bool Func_00614850();
    bool Func_00614870();
    int Func_00614ae0(int);
    float Func_00614b50();
    float Func_00614b70();
    void Func_00614b90(float);
    int Func_00614bc0(int);
    int Func_00614c60(int);
    int Func_00614c90();
    void Func_00614cb0(float);
    float Func_00614cd0();
    float Func_00614d00();
    void Func_00614d50(float, float);
    float Func_00614e80(float, int);
    void Func_00614fc0(float);
    void Func_00615090(float);
    int Func_00615a50();
    int Func_00615a70(int);
    int Func_00615aa0();
    void Func_00615ad0(int, int, unsigned short);
    void Func_00615b50();
    void Func_00615c30();
    int Func_00615c60();
    bool Func_00615c80();
    int Func_00615fe0();
    void Func_00616050();
    void Func_00616060();
    void Func_00616330();
    void Func_00616340();
    void Func_00616390();
    int Func_006173a0();
    void Func_006173c0();
    void Func_006173d0(int, int);
    void Func_006173f0();
    int Func_00617600();
    void Func_00617770();
    void Func_00617810();
    void Func_00617890();
    void Func_00617920(int);
    int Func_006179f0();
    void Func_00618330();
    void Func_00618340();
    void Func_00618400(unsigned char);
    void Func_00618440(float);
    void Func_00618500();
    int Func_00618520();
    void Func_00618690(int, int, unsigned char);
    int Func_00618860();
    void Func_006188f0();
    int Func_00619620();
    void Func_006196b0();
    int Func_0061a3c0();
    void Func_0061a750(int, int, int, int, int, int, int, int);
    void Func_0061a870(int, int, int);
    void Func_0061a8d0();
    int Func_0061a9e0();
    void Func_0061aa70();
    void Func_0061ab20();
    int Func_0061b1a0();
    int Func_0061bbf0();
    int Func_0061bca0();
    void Func_0061c110();
    void Func_0061c160();
    int Func_0061c170(int, int);
    void Func_0061c170(unsigned char, unsigned char);
    int Func_0061c250();
    void Func_0061c800();
    void Func_0061c960();
    int Func_0061cda0();
    int Func_0061e300();
    int Func_0061e420();
    int Func_0061e450(int);
    int Func_0061e470(int);
    unsigned char Func_0061e490();
    unsigned char Func_0061e4b0();
    void Func_0061e4d0();
    void Func_0061f310();
    void Func_0061f320();
    void Func_0061f360(int);
    void Func_0061f650();
    void Func_0061f880(int);
    void Func_0061f990(int);
    void Func_0061faa0(int, int);
    void Func_0061fbd0(int);
    void Func_0061fbe0(int, int, int, int, int);
    void Func_0061fe80();
    void Func_0061fee0();
    void Func_0061ff40(float, float, int, int, unsigned char);
    int Func_00621450();
    int Func_00621520();
    int Func_00622380();
    int Func_00622450();
    int Func_006226a0(float, float);
    int Func_00622dd0();
    int Func_00622f00();
    int Func_006233a0();
    int Func_00623680(int);
    int Func_00623720();
    int Func_00623830();
    int Func_00623a80();
    int Func_00623dd0(int);
    int Func_00623e70();
    int Func_00626260();
    int Func_006262c0(int, int);
    int Func_00626470(int, int);
    int Func_00626560(const char *, int, int, int);
    int Func_00626a40();
    int Func_00626ab0();
    int Func_00626cb0(int);
    int Func_00626ce0(int);
    int Func_00626e40();
    int Func_0064adc0();
    int Func_0064ae30();
    int Func_0064b0e0();
    int Func_006543c0();
    int Func_00655ed0(int);
    int Func_00670bc0(int, int, int, int);
    int Func_00670e70(int);
    int Func_00671af0();
    int Func_006859b0(int, int, int);
    int Func_0069bc40(int, int);
    int Func_006a5620(int);
};

bool Func_00405db0(int);
int Func_004135c0(int, float, int);
bool Func_00441c10(int, int, int, int);
int Func_00485300(int);
int Func_00610050(int, int, int);
float Func_00611a50(float, float, float, float);
float Func_00611ab0(float, float, float);
float Func_00611b00(float, float, float);
int Func_006122a0(int, int, float);
int Func_006130b0(int, int, int, int);
int Func_006135b0(int, int);
int Func_006142c0(int, const char *, int);
int Func_006142c0(int, int, int);
float Func_006142f0(int, const char *, float);
float Func_006142f0(int, int, float);
int Func_00615f10(int, float, int, int, int, int);
void Func_00617400();
int Func_00692220(int, float);
int Func_006a6e50(int, int);

class Class_00420960 : public Unk {
public:
    int Func_006100c0(int a0, int a1);
    int Func_006122e0(int a0, int a1);
    int Func_00614720(int a0, int a1);

    int m_0;
    char pad4[0x10c];
    float m_110;
    float m_114;
    unsigned char m_118;
    char pad119[0x17];
    unsigned char m_130;
    char pad131[0x3];
    float m_134;
    char pad138[0x24];
    float m_15c;
    float m_160;
    float m_164;
};

class Class_00466120 : public Unk {
public:
    int Func_00611430(int a0);
    int Func_00614bc0(int a0);

    int m_0;
    char pad4[0x50];
    int m_54;
    char pad58[0xb8];
    int m_110;
    char pad114[0xb0];
    float m_1c4;
    float m_1c8;
    float m_1cc;
    float m_1d0;
    float m_1d4;
};

class Class_0046f5c0 : public Unk {
public:
    float Func_00614d00();
    void Func_00614d50(float a0, float a1);
    float Func_00614e80(float a0, int a1);
    void Func_00614fc0(float a0);
    void Func_00615090(float a0);

    char pad0[0xb8];
    int m_b8;
    char padbc[0x104];
    float m_1c0;
    char pad1c4[0x8];
    float m_1cc;
    float m_1d0;
};

class Class_006101d0 : public Unk {
public:
    int Func_006101d0(int a0);
};

class Class_00610220 : public Unk {
public:
    int Func_00610220(int a0);

    char pad0[0x124];
    float m_124;
    char pad128[0x4];
    float m_12c;
};

class Class_00610420 : public Unk {
public:
    int Func_00610420(int a0, float a1);
    void Func_006107e0(float a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x54];
    int m_68;
    char pad6c[0xa8];
    float m_114;
    char pad118[0x8];
    float m_120;
    char pad124[0x4];
    float m_128;
    char pad12c[0x8];
    float m_134;
};

class Class_00610590 : public Unk {
public:
    void Func_00610590(float a0, int a1);

    char pad0[0x10];
    int m_10;
    char pad14[0x54];
    int m_68;
    char pad6c[0xa4];
    unsigned char m_110;
    char pad111[0xf];
    float m_120;
    char pad124[0x4];
    float m_128;
    char pad12c[0x8];
    float m_134;
};

class Class_00610ed0 : public Unk {
public:
    int Func_00610ed0(int a0, int a1, int a2);
    int Func_00611060(int a0, int a1, unsigned char a2);
};

class Class_00611370 : public Unk {
public:
    bool Func_00611370();
};

class Class_006113b0 : public Unk {
public:
    bool Func_006113b0();
};

class Class_006113f0 : public Unk {
public:
    void Func_006113f0(int a0);

    char pad0[0x124];
    float m_124;
    char pad128[0x4];
    float m_12c;
};

class Class_00611b30 : public Unk {
public:
    int Func_00611b30(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00612250 : public Unk {
public:
    int Func_00612250(int a0);
};

class Class_00612ed0 : public Unk {
public:
    void Func_00612ed0();

    char pad0[0xc];
    int m_c;
    char pad10[0x104];
    int m_114;
    int m_118;
    int m_11c;
    char pad120[0x3c];
    float m_15c;
    float m_160;
    float m_164;
};

class Class_00613600 : public Unk {
public:
    void Func_00613600(int a0);
    void Func_00614180(int a0);

    char pad0[0x110];
    int m_110;
};

class Class_00613680 : public Unk {
public:
    int Func_00613680(int a0);

    char pad0[0x110];
    int m_110;
};

class Class_00614250 : public Unk {
public:
    int Func_00614250(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00614320 : public Unk {
public:
    int Func_00614320(int a0, int a1);

    char pad0[0xc];
    float m_c;
};

class Class_00614850 : public Unk {
public:
    bool Func_00614850();

    char pad0[0x118];
    unsigned char m_118;
};

class Class_00614ae0 : public Unk {
public:
    int Func_00614ae0(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_00614b50 : public Unk {
public:
    float Func_00614b50();

    char pad0[0x110];
    float m_110;
};

class Class_00614b70 : public Unk {
public:
    float Func_00614b70();

    char pad0[0x114];
    float m_114;
};

class Class_00614b90 : public Unk {
public:
    void Func_00614b90(float a0);

    char pad0[0x110];
    float m_110;
    float m_114;
};

class Class_00614cb0 : public Unk {
public:
    void Func_00614cb0(float a0);

    char pad0[0x1d0];
    float m_1d0;
};

class Class_00614cd0 : public Unk {
public:
    float Func_00614cd0();

    char pad0[0x1d0];
    float m_1d0;
};

class Class_00615a50 : public Unk {
public:
    int Func_00615a50();

    int m_0;
};

class Class_00615ad0 : public Unk {
public:
    void Func_00615ad0(int a0, int a1, unsigned short a2);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00615b50 : public Unk {
public:
    void Func_00615b50();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
};

class Class_00615c30 : public Unk {
public:
    void Func_00615c30();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
};

class Class_00615c60 : public Unk {
public:
    int Func_00615c60();

    char pad0[0x4];
    float m_4;
};

class Class_00615c80 : public Unk {
public:
    bool Func_00615c80();

    char pad0[0x4];
    float m_4;
    float m_8;
    float m_c;
};

class Class_00615fe0 : public Unk {
public:
    int Func_00615fe0();

    char pad0[0x4];
    int m_4;
    float m_8;
    float m_c;
    char pad10[0x8];
    float m_18;
    float m_1c;
    char pad20[0x4];
    int m_24;
    int m_28;
    float m_2c;
};

class Class_00616050 : public Unk {
public:
    void Func_00616050();
};

class Class_00616060 : public Unk {
public:
    void Func_00616060();
    void Func_00616340();

    int m_0;
    int m_4;
    char pad8[0x14];
    float m_1c;
    float m_20;
};

class Class_00616330 : public Unk {
public:
    void Func_00616330();
};

class Class_00616390 : public Unk {
public:
    void Func_00616390();

    char pad0[0x8];
    float m_8;
    char padc[0x18];
    int m_24;
};

class Class_006173a0 : public Unk {
public:
    int Func_006173a0();

    char pad0[0x8];
    float m_8;
};

class Class_006173c0 : public Unk {
public:
    void Func_006173c0();
};

class Class_006173d0 : public Unk {
public:
    void Func_006173d0(int a0, int a1);

    S8 m_0;
};

class Class_006173f0 : public Unk {
public:
    void Func_006173f0();
};

class Class_00617600 : public Unk {
public:
    int Func_00617600();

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
    char pad30[0x4];
    S8 m_34;
    char pad3c[0x1c];
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    char pad78[0x4];
    float m_7c;
    char pad80[0x168];
    int m_1e8;
    char pad1ec[0x4];
    unsigned char m_1f0;
};

class Class_00617890 : public Unk {
public:
    void Func_00617890();
};

class Class_00617920 : public Unk {
public:
    void Func_00617920(int a0);

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x6];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x1];
    unsigned char m_21;
    char pad22[0x2];
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    char pad34[0x40];
    float m_74;
    char pad78[0x4];
    float m_7c;
};

class Class_00618400 : public Unk {
public:
    void Func_00618400(unsigned char a0);

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    unsigned char m_20;
    char pad21[0x53];
    float m_74;
};

class Class_00618440 : public Unk {
public:
    void Func_00618440(float a0);
    void Func_00618500();
    void Func_00618690(int a0, int a1, unsigned char a2);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0x6];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x38];
    float m_58;
    char pad5c[0xc];
    float m_68;
    char pad6c[0x4];
    float m_70;
    float m_74;
    float m_78;
    char pad7c[0x16c];
    int m_1e8;
};

class Class_0061a750 : public Unk {
public:
    void Func_0061a750(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x4d];
    float m_68;
    char pad6c[0x8];
    float m_74;
    char pad78[0x1a8];
    int m_220;
    char pad224[0x8];
    int m_22c;
};

class Class_0061a870 : public Unk {
public:
    void Func_0061a870(int a0, int a1, int a2);

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x59];
    float m_74;
    char pad78[0x180];
    float m_1f8;
    S8 m_1fc;
    unsigned char m_204;
    char pad205[0x7];
    int m_20c;
};

class Class_0061a9e0 : public Unk {
public:
    int Func_0061a9e0();

    int m_0;
    char pad4[0x21c];
    int m_220;
};

class Class_0061aa70 : public Unk {
public:
    void Func_0061aa70();

    char pad0[0x208];
    int m_208;
    char pad20c[0x14];
    int m_220;
};

class Class_0061b1a0 : public Unk {
public:
    int Func_0061b1a0();

    char pad0[0x50];
    S8 m_50;
    char pad58[0x10];
    float m_68;
    char pad6c[0x18c];
    float m_1f8;
    char pad1fc[0x8];
    unsigned char m_204;
    char pad205[0x13];
    float m_218;
};

class Class_0061bbf0 : public Unk {
public:
    int Func_0061bbf0();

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
};

class Class_0061bca0 : public Unk {
public:
    int Func_0061bca0();
    void Func_0061c160();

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
    char pad38[0x18];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    char pad60[0x10];
    int m_70;
    int m_74;
    int m_78;
    char pad7c[0x10];
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    char padac[0x14];
    int m_c0;
    unsigned char m_c4;
    unsigned char m_c5;
    unsigned char m_c6;
    char padc7[0x5];
    int m_cc;
    float m_d0;
    unsigned char m_d4;
    char padd5[0x243];
    int m_318;
    int m_31c;
    float m_320;
    int m_324;
    unsigned char m_328;
    unsigned char m_329;
};

class Class_0061c110 : public Unk {
public:
    void Func_0061c110();

    char pad0[0x8];
    int m_8;
    int m_c;
    char pad10[0x4];
    int m_14;
};

class Class_0061c170 : public Unk {
public:
    void Func_0061c170(unsigned char a0, unsigned char a1);

    char pad0[0x328];
    unsigned char m_328;
    unsigned char m_329;
    char pad32a[0x2];
    float m_32c;
    float m_330;
};

class Class_0061c250 : public Unk {
public:
    int Func_0061c250();

    char pad0[0xbc];
    int m_bc;
    char padc0[0x269];
    unsigned char m_329;
    char pad32a[0x2];
    float m_32c;
    float m_330;
};

class Class_0061c800 : public Unk {
public:
    void Func_0061c800();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x1c];
    float m_30;
    char pad34[0x2dc];
    float m_310;
    char pad314[0x4];
    int m_318;
    int m_31c;
    float m_320;
    int m_324;
};

class Class_0061c960 : public Unk {
public:
    void Func_0061c960();

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    char pad1c[0x8];
    int m_24;
    int m_28;
    char pad2c[0x98];
    unsigned char m_c4;
    char padc5[0x263];
    unsigned char m_328;
};

class Class_0061e300 : public Unk {
public:
    int Func_0061e300();

    char pad0[0x38];
    int m_38;
    char pad3c[0x4];
    int m_40;
    int m_44;
    char pad48[0x4];
    int m_4c;
};

class Class_0061e420 : public Unk {
public:
    int Func_0061e420();

    char pad0[0x18];
    int m_18;
};

class Class_0061e450 : public Unk {
public:
    int Func_0061e450(int a0);

    char pad0[0x24];
    int m_24;
};

class Class_0061e470 : public Unk {
public:
    int Func_0061e470(int a0);

    char pad0[0x28];
    int m_28;
};

class Class_0061e490 : public Unk {
public:
    unsigned char Func_0061e490();

    char pad0[0x24];
    int m_24;
};

class Class_0061e4b0 : public Unk {
public:
    unsigned char Func_0061e4b0();

    char pad0[0x28];
    int m_28;
};

class Class_0061e4d0 : public Unk {
public:
    void Func_0061e4d0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x2fc];
    float m_310;
};

class Class_0061f310 : public Unk {
public:
    void Func_0061f310();
};

class Class_0061f320 : public Unk {
public:
    void Func_0061f320();

    int m_0;
};

class Class_0061f360 : public Unk {
public:
    void Func_0061f360(int a0);

    int m_0;
};

class Class_0061f650 : public Unk {
public:
    void Func_0061f650();

    char pad0[0xc0];
    int m_c0;
    char padc4[0x1];
    unsigned char m_c5;
    unsigned char m_c6;
    char padc7[0x1];
    float m_c8;
    int m_cc;
    float m_d0;
    char padd4[0x100];
    int m_1d4;
    unsigned char m_1d8;
};

class Class_0061f880 : public Unk {
public:
    void Func_0061f880(int a0);

    char pad0[0xc0];
    int m_c0;
    char padc4[0x1];
    unsigned char m_c5;
    unsigned char m_c6;
    char padc7[0x1];
    float m_c8;
    int m_cc;
    float m_d0;
    char padd4[0xfe];
    unsigned char m_1d2;
};

class Class_0061f990 : public Unk {
public:
    void Func_0061f990(int a0);

    char pad0[0xc0];
    int m_c0;
    char padc4[0x1];
    unsigned char m_c5;
    unsigned char m_c6;
    char padc7[0x1];
    float m_c8;
    int m_cc;
    float m_d0;
    char padd4[0xfe];
    unsigned char m_1d2;
};

class Class_0061faa0 : public Unk {
public:
    void Func_0061faa0(int a0, int a1);

    char pad0[0xc5];
    unsigned char m_c5;
    char padc6[0x2];
    float m_c8;
    int m_cc;
    float m_d0;
    char padd4[0x100];
    int m_1d4;
    unsigned char m_1d8;
    char pad1d9[0xfe];
    unsigned char m_2d7;
};

class Class_0061fbd0 : public Unk {
public:
    void Func_0061fbd0(int a0);
};

class Class_0061fbe0 : public Unk {
public:
    void Func_0061fbe0(int a0, int a1, int a2, int a3, int a4);

    char pad0[0x30c];
    int m_30c;
};

class Class_0061fe80 : public Unk {
public:
    void Func_0061fe80();

    char pad0[0x4];
    float m_4;
};

class Class_0061fee0 : public Unk {
public:
    void Func_0061fee0();

    char pad0[0x4];
    float m_4;
};

class Class_0061ff40 : public Unk {
public:
    void Func_0061ff40(float a0, float a1, int a2, int a3, unsigned char a4);

    char pad0[0x4];
    float m_4;
};

class EArrowHead : public Unk {
public:
    void Func_006188f0();

    char pad0[0xc];
    int m_c;
    int m_10;
};

class EHUDCounter : public Unk {
public:
    void Func_00617770();
    void Func_00617810();

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x54];
    float m_74;
    char pad78[0x170];
    int m_1e8;
};

class EPSICards : public Unk {
public:
    void Func_006196b0();

    char pad0[0xc];
    int m_c;
};

class ERankCounter : public Unk {
public:
    void Func_0061a8d0();
    void Func_0061ab20();

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    unsigned char m_20;
    char pad21[0x1b];
    S8 m_3c;
    char pad44[0xc];
    S8 m_50;
    char pad58[0x1c];
    float m_74;
    char pad78[0x170];
    int m_1e8;
    char pad1ec[0x1c];
    int m_208;
    char pad20c[0x10];
    float m_21c;
    int m_220;
};

class ESplashScreen : public Unk {
public:
    int Func_00615a70(int a0);
    int Func_00615aa0();

    int m_0;
    char pad4[0xc];
    int m_10;
};

class ETightropeEntity : public Unk {
public:
    int Func_006101a0(int a0);
    bool Func_00610260();
    void Func_006102b0(float a0);
    void Func_006108b0(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x54];
    int m_68;
    char pad6c[0xa4];
    unsigned char m_110;
    char pad111[0x1f];
    unsigned char m_130;
};

class ETightropePhysics : public Unk {
public:
    int Func_00611460(int a0);
    int Func_00611490();

    int m_0;
};

class ETrampolineEntity : public Unk {
public:
    int Func_00612450(int a0);
    int Func_00612480();
    void Func_006124d0(float a0);

    int m_0;
    char pad4[0x110];
    int m_114;
};

class ETrapezeEntity : public Unk {
public:
    int Func_00614770(int a0);
    int Func_006147a0(int a0);
    bool Func_00614800();

    char pad0[0xa8];
    int m_a8;
};

class ETrapezePhysics : public Unk {
public:
    int Func_00614c60(int a0);
    int Func_00614c90();

    int m_0;
};

class EUserItems : public Unk {
public:
    void Func_00618330();
    void Func_00618340();

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x38];
    float m_58;
    char pad5c[0xc];
    float m_68;
    char pad6c[0x8];
    float m_74;
    char pad78[0x170];
    int m_1e8;
};

int Func_00610050(int a0, int a1, int a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a2 + *(float *)a1;
    v21 = *(float *)(a2 + 4) + *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 8) + *(float *)(a1 + 8);
    v5 = *(float *)(a2 + 12) + *(float *)(a1 + 12);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00420960::Func_006100c0(int a0, int a1)
{
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_714124_c;
    (*(unsigned char *)&m_110) = 1;
    v28 = (int)this + 0x114;
    v26 = 0.3f;
    v21 = 2.6f;
    v11 = 8e+01f;
    *(float *)v28 = v26;
    *(float *)(v28 + 4) = v21;
    *(float *)(v28 + 8) = v11;
    v5 = v28 + 12;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 0.0f;
    m_130 = 0;
    m_134 = -1.0f;
    v39 = (int)this + 0x138;
    *(float *)v39 = 1.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    return (int)this;
}

int ETightropeEntity::Func_006101a0(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_006101d0::Func_006101d0(int a0)
{
    float v39;
    float v28;
    int v26;
    float v21;
    int v11;
    float v5;

    ((Unk *)((int)this + 0x114))->Func_0060fa20((int)&v26, (int)this + 0x120);
    v39 = v21;
    v28 = v5;
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

int Class_00610220::Func_00610220(int a0)
{
    float v11;
    float v5;

    v11 = m_124;
    v5 = m_12c;
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    return a0;
}

bool ETightropeEntity::Func_00610260()
{
    int v5;

    v5 = (int)_aligned_malloc(0x180, 16);
    return Func_00421f40(v5 != 0 ? ((Unk *)v5)->Func_00611430((int)this) : 0);
}

void ETightropeEntity::Func_006102b0(float a0)
{
    int v93;
    S32 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v5 = a0 * 0.001f;
    Func_0043d300(a0);
    if (!m_130 && m_68 != 0) {
        m_130 = 1;
        v59 = m_68;
        v39 = K(0) * 12 + *(int *)(v59 + 196);
        v45 = *(int *)(*(int *)v59 + 16);
        ((Unk *)(v45 + 16))->Func_004136d0((int)&v26, v39);  // EMatrix::TransformPoint
        v91 = m_68;
        v70 = (K(0) + 1) * 12 + *(int *)(v91 + 196);
        v83 = *(int *)(*(int *)v91 + 16);
        ((Unk *)(v83 + 16))->Func_004136d0((int)&v21, v70);  // EMatrix::TransformPoint
        ((Unk *)&v21)->Func_00401e20((int)&v11, (int)&v26);
        ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
        v93 = m_10;
        *(S12 *)((int)this + 0x138) = *(S12 *)((Unk *)&v11)->Func_0069bc40((int)&v28, v93 + 224);
    }
    if (!m_110) {
        return;
    }
    ((Unk *)((int)this + 0x114))->Func_0060fae0(g_704fa4_f < v5 ? 0.05f : v5, 1);
}

int Class_00610420::Func_00610420(int a0, float a1)
{
    S24 v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_68)->Func_00431dc0((int)&v28, a1, 0);
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (m_134 >= 0.0f) {
        v70 = *(int *)(g_78bc20 + 0x818c);
        v83 = *(int *)(v70 + 16);
        *(S12 *)&v26 = *(S12 *)(v83 + 236);
    } else {
        v91 = m_10;
        *(S12 *)&v26 = *(S12 *)(v91 + 236);
    }
    v39 = a1 > 1.0f ? a1 - (float)(int)a1 : a1;
    v5 = sin((float)(v39 * 1.8e+02f) * g_78d050_d);
    ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v45, (float)(v5 * m_120), (int)this + 0x138));
    ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v59, (float)(v5 * m_128), (int)&v26));
    *(S12 *)a0 = *(S12 *)&v28;
    return a0;
}

void Class_00610590::Func_00610590(float a0, int a1)
{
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
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a1)->Func_00401e20((int)&v26, ((Unk *)m_68)->Func_00431dc0((int)&v70, a0, 0));
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (m_134 >= 0.0f) {
        v91 = *(int *)(g_78bc20 + 0x818c);
        v92 = *(int *)(v91 + 16);
        *(S12 *)&v21 = *(S12 *)(v92 + 236);
    } else {
        v93 = m_10;
        *(S12 *)&v21 = *(S12 *)(v93 + 236);
    }
    if (m_110) {
        v59 = a0 > 1.0f ? a0 - (float)(int)a0 : a0;
        v94 = sin((float)(v59 * 1.8e+02f) * g_78d050_d);
        v28 = g_7036c4_f > v94 ? 0.7f : v94;
        v45 = ((Unk *)&v26)->Func_00401900((int)this + 0x138);
        v153 = KD(v45) / v28;
        v113 = -g_7037e0_f;
        if (v153 > v113) {
            v117 = v153;
        } else {
            v117 = v113;
        }
        m_120 = v117 < g_7037e0_f ? v117 : 2e+02f;
        v39 = ((Unk *)&v26)->Func_00401900((int)&v21);
        v19 = KD(v39) / v28;
        v157 = -g_7037e0_f;
        if (v19 > v157) {
            v8 = v19;
        } else {
            v8 = v157;
        }
        m_128 = v8 < g_7037e0_f ? v8 : 2e+02f;
        return;
    }
    m_120 = 0.0f;
    m_128 = 0.0f;
}

void Class_00610420::Func_006107e0(float a0)
{
    S12 v11;
    S12 v5;

    if (m_134 >= 0.0f && a0 < 0.0f) {
        ((Unk *)m_68)->Func_00431dc0((int)&v5, m_134, 0);
        Func_00610420((int)&v11, m_134);
        m_114 = m_114 - 1.0f;
    } else {
        if (m_134 < 0.0f && a0 >= 0.0f) {
            m_114 = m_114 + 1.0f;
        }
    }
    m_134 = a0;
}

void ETightropeEntity::Func_006108b0(int a0)
{
    int v5;

    Func_004215f0(a0);
    if (m_68 != 0) {
        *(float *)(m_68 + 4) = 9e+01f;
        v5 = m_10;
        ((Unk *)v5)->Func_0046bb80();
    }
}

int Class_00610ed0::Func_00610ed0(int a0, int a1, int a2)
{
    S12 v113;
    float v94;
    S24 v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    float v39;
    int v28;
    S72 v26;
    int v21;
    S16 v11;
    S12 v5;

    ((Unk *)a1)->Func_00401e20((int)&v5, a0);
    v92 = 7;
    v91 = (int)&v26;
    while ((v92 = v92 - 1) >= 0) {
        *(float *)(v91 + 8) = 0.0f;
        *(float *)(v91 + 4) = 0.0f;
        *(float *)v91 = 0.0f;
        v91 = v91 + 12;
    }
    *(S12 *)&v26 = *(S12 *)a0;
    v28 = 1;
    for (; (unsigned int)v28 < 6; v28 = v28 + 1) {
        v39 = (float)(unsigned int)v28 / 6.0f;
        *(S12 *)((int)&v26 + v28 * 12) = *(S12 *)((Unk *)a0)->Func_00401dc0((int)&v59, ((Unk *)&v5)->Func_00401e80((int)&v45, v39));
        v94 = sin((float)(v39 * 1.8e+02f) * g_78d050_d);
        ((Unk *)((int)&v26 + v28 * 12))->Func_004130b0(((Unk *)a2)->Func_00401e80((int)&v70, v94));
    }
    *(S12 *)&v21 = *(S12 *)a1;
    return Func_00611060((int)&v26, 7, 0);
}

int Class_00610ed0::Func_00611060(int a0, int a1, unsigned char a2)
{
    S40 v83;
    int v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    if (K(1)) {
        v70 = *(int *)(g_78bc20 + 0x1cc);
        v5 = *(int *)v70;
        return ((Unk *)*(int *)(g_78bc20 + 0x1d0))->Func_00479230(a0, a1, *(float *)(v5 + 0x128), *(int *)(v5 + 0x124), *(float *)(v5 + 0x12c), 4, (int)(a2 != 0), 2, 0);
    }
    v59 = 0.0f;
    v45 = 1.0f;
    v39 = 0.0f;
    ((Unk *)((Unk *)((Unk *)(a0 + 12))->Func_00401e20((int)&v26, a0))->Func_00433b50((int)&v28, 0))->Func_0069bc40((int)&v11, (int)&v59);
    v21 = 0;
    for (; (unsigned int)v21 < a1 - 1; v21 = v21 + 1) {
        Func_00611170(v21 * 12 + a0, (v21 + 1) * 12 + a0, (int)&v11);
    }
}

bool Class_00611370::Func_00611370()
{
    int v5;

    if (Func_004218e0("bCantilever", (int)&v5)) {
        return (int)(v5 != 0);
    }
    return false;
}

bool Class_006113b0::Func_006113b0()
{
    int v5;

    if (Func_004218e0("bTightrope", (int)&v5)) {
        return (int)(v5 != 0);
    }
    return false;
}

void Class_006113f0::Func_006113f0(int a0)
{
    m_124 = m_124 + *(float *)a0;
    m_12c = m_12c + *(float *)(a0 + 4);
}

int Class_00466120::Func_00611430(int a0)
{
    Func_00466120(a0);
    m_0 = (int)&g_7141c4_c;
    return (int)this;
}

int ETightropePhysics::Func_00611460(int a0)
{
    Func_00611490();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETightropePhysics::Func_00611490()
{
    m_0 = (int)&g_7141c4_c;
    return Func_00466750();
}

float Func_00611a50(float a0, float a1, float a2, float a3)
{
    float v11;
    float v5;

    if (a2 < K(0.0f)) {
        v5 = a2;
    } else {
        v5 = 0.0f;
    }
    a2 = v5;
    v11 = a3 * 0.5f * a3 + a1 * 0.5f * a2 * a2 + a0 * a2;
    return v11;
}

float Func_00611ab0(float a0, float a1, float a2)
{
    float v21;
    float v11;
    float v5;

    v5 = (double)a2 * (a1 * g_703698_d) + a0 * a0;
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    v21 = (-a0 - v11) / a1;
    return v21;
}

float Func_00611b00(float a0, float a1, float a2)
{
    float v5;

    v5 = a1 * 0.5f * a2 * a2 + a0 * a2;
    return v5;
}

int Class_00611b30::Func_00611b30(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / m_0;
    v21 = 0.0f;
    v11 = 0.0f;
    v21 = *(float *)(a1 + 4);
    v11 = -*(float *)(a1 + 4) * m_4 * v5 + -*(float *)a1 * m_8 * v5 + *(float *)g_77ecfc;
    *(S8 *)a0 = *(S8 *)&v21;
    return a0;
}

int Class_00612250::Func_00612250(int a0)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 2; v5 = v5 + 1) {
        ((float *)(int)this)[v5] = ((float *)(int)this)[v5] + ((float *)a0)[v5];
    }
    return (int)this;
}

int Func_006122a0(int a0, int a1, float a2)
{
    float v11;
    float v5;

    v11 = *(float *)a1 * a2;
    v5 = *(float *)(a1 + 4) * a2;
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    return a0;
}

int Class_00420960::Func_006122e0(int a0, int a1)
{
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_71422c_c;
    (*(int *)&m_110) = 0;
    (*(int *)&m_114) = 0;
    v5 = (int)this + 0x120;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x12c;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x138;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x144;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    ((Unk *)((int)this + 0x150))->Func_00418770(0, 0);
    v45 = (int)this + 0x15c;
    v39 = g_780e6c_f;
    *(float *)v45 = v39;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 1.5e+02f;
    v28 = v45 + 12;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    v59 = m_15c * m_164;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v70 = v59;
    m_160 = g_780e64_f * 2.0f * v70;
    return (int)this;
}

int ETrampolineEntity::Func_00612450(int a0)
{
    Func_00612480();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETrampolineEntity::Func_00612480()
{
    S52 v11;
    int v5;

    m_0 = (int)&g_71422c_c;
    v5 = m_114;
    _aligned_free((void *)v5);
    ((Unk *)((int)this + 0x150))->Func_004187e0();
    return Func_0043c5d0();
}

void ETrampolineEntity::Func_006124d0(float a0)
{
    float v5;

    v5 = a0 * 0.001f;
    Func_0043d300(a0);
    Func_00613880();
    Func_006136d0();
}

void Class_00612ed0::Func_00612ed0()
{
    float v91;
    float v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_114 != 0) {
        v26 = m_114;
        _aligned_free((void *)v26);
    }
    m_114 = Func_006142c0((int)this, "TriggerTexture", 0);
    if (m_114 != 0) {
        m_114 = Func_006a6e50(m_114, 26);  // StrDup
    }
    if (m_114 != 0) {
        m_118 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(m_114, 8, 0);
    }
    v5 = -1;
    v59 = m_c;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2520(v59, "hTrig", (int)&v5);
    m_11c = v5;
    v21 = Func_00485300(m_11c);
    v11 = v21;
    v70 = *(int *)(v11 + 52);
    Func_006130b0(v70, (int)this + 0x150, (int)this + 0x138, (int)this + 0x144);
    v45 = 0.0f;
    v39 = 1.0f;
    v28 = 0.0f;
    *(S12 *)((int)this + 0x120) = *(S12 *)&v45;
    *(S12 *)((int)this + 0x12c) = *(S12 *)((int)this + 0x138);
    m_164 = Func_006142f0((int)this, "stiffness", 4e+02f);
    v83 = m_15c * m_164;
    __asm { fld v83
    fsqrt
    fstp v83 }
    v91 = v83;
    m_160 = g_780e64_f * 2.0f * v91;
}

int Func_006135b0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    if ((unsigned int)*(int *)(v5 + 4) > *(int *)(v11 + 4)) {
        return 1;
    } else {
        if ((unsigned int)*(int *)(v5 + 4) < *(int *)(v11 + 4)) {
            return -1;
        } else {
            return 0;
        }
    }
}

void Class_00613600::Func_00613600(int a0)
{
    if (!Func_00441c10(a0, g_77e930, g_77e8cc, 0)) {
        if (((Unk *)g_78bc20)->Func_005022c0() == 3) {
            ((Unk *)a0)->Func_00440b30(g_77e8cc, 0, 1, 0);
        } else {
            ((Unk *)a0)->Func_00440b30(g_77e930, 0, 1, 0);
        }
    }
    Func_00614180(a0);
}

int Class_00613680::Func_00613680(int a0)
{
    S28 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = *(int *)(m_110 + 16);
    v28 = ((Unk *)v5)->Func_0046a130();
    v26 = 0.0f;
    v21 = v28;
    v11 = 0.0f;
    ((Unk *)(v5 + 16))->Func_004136d0(a0, (int)&v26);  // EMatrix::TransformPoint
    return a0;
}

void Class_00613600::Func_00614180(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_110 != 0) {
        v5 = *(int *)(m_110 + 16);
        v26 = v5 + 148;
        v21 = K(32) >> 5;
        v11 = 1 << (K(32) & 31);
        ((int *)v26)[v21] = ~v11 & ((int *)v26)[v21];
    }
    m_110 = a0;
    if (m_110 != 0) {
        v28 = *(int *)(m_110 + 16);
        v59 = v28 + 148;
        v45 = K(32) >> 5;
        v39 = 1 << (K(32) & 31);
        ((int *)v59)[v45] = ((int *)v59)[v45] | v39;
    }
}

int Class_00614250::Func_00614250(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(8, 1);
    v5 = v21 != 0 ? (*(S8 *)v21 = *(S8 *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

int Func_006142c0(int a0, int a1, int a2)
{
    int v5;

    v5 = a2;
    ((Unk *)a0)->Func_00421840(a1, (int)&v5);
    return v5;
}

float Func_006142f0(int a0, int a1, float a2)
{
    float v5;

    v5 = a2;
    ((Unk *)a0)->Func_004217f0(a1, (int)&v5);
    return v5;
}

int Class_00614320::Func_00614320(int a0, int a1)
{
    S24 v21;
    float v11;
    S12 v5;

    v11 = ((Unk *)a1)->Func_00401900((int)this) + m_c;
    ((Unk *)a1)->Func_00401e20(a0, Func_004135c0((int)&v5, v11, (int)this));
    return a0;
}

int Class_00420960::Func_00614720(int a0, int a1)
{
    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_714344_c;
    m_110 = 0.0f;
    m_114 = 0.0f;
    m_118 = 0;
    return (int)this;
}

int ETrapezeEntity::Func_00614770(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETrapezeEntity::Func_006147a0(int a0)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_0043c550(a0);
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = v39;
    v11 = v28;
    v5 = v26;
    ((Unk *)m_a8)->Func_00439cc0((int)&v21);
    return Func_00421eb0(4, 1);
}

bool ETrapezeEntity::Func_00614800()
{
    int v5;

    v5 = (int)_aligned_malloc(0x1e0, 16);
    return Func_00421f40(v5 != 0 ? ((Unk *)v5)->Func_00614bc0((int)this) : 0);
}

bool Class_00614850::Func_00614850()
{
    m_118 = 0;
    return Func_00614870();
}

int Class_00614ae0::Func_00614ae0(int a0)
{
    S12 v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = m_10;
    v39 = m_10;
    v45 = *(float *)(v39 + 0x1c0);
    v5 = ((Unk *)v28)->Func_00614cd0() * g_78d0bc_f * v45;
    v26 = v5;
    v21 = 0.0f;
    v11 = 0.0f;
    v59 = m_10;
    ((Unk *)(v59 + 16))->Func_004137f0(a0, (int)&v26);
    return a0;
}

float Class_00614b50::Func_00614b50()
{
    return m_110;
}

float Class_00614b70::Func_00614b70()
{
    return m_114;
}

void Class_00614b90::Func_00614b90(float a0)
{
    m_110 = -a0;
    m_114 = a0;
}

int Class_00466120::Func_00614bc0(int a0)
{
    Func_00466120(a0);
    m_0 = (int)&g_7143cc_c;
    memcpy((void *)((int)this + 0x180), (void *)&g_7933e0_c, 64);
    m_1c4 = 0.45f;
    m_1c8 = 0.0f;
    m_1cc = 0.0f;
    m_1d0 = 0.0f;
    m_1d4 = 45.0f;
    m_54 = 1;
    m_110 = 4;
    return (int)this;
}

int ETrapezePhysics::Func_00614c60(int a0)
{
    Func_00614c90();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETrapezePhysics::Func_00614c90()
{
    m_0 = (int)&g_7143cc_c;
    return Func_00466750();
}

void Class_00614cb0::Func_00614cb0(float a0)
{
    m_1d0 = g_78d0bc_f * a0;
}

float Class_00614cd0::Func_00614cd0()
{
    return m_1d0 * g_78d0c8_f;
}

float Class_0046f5c0::Func_00614d00()
{
    int v5;

    v5 = m_b8 != 0 ? m_b8 : (int)this + 16;
    return ((Unk *)((int)this + 0x190))->Func_00401900(v5 + 16);
}

void Class_0046f5c0::Func_00614d50(float a0, float a1)
{
    S40 v45;
    float v39;
    float v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    a1 = a1 * 2.0f;
    v11 = Func_00614e80(-2.0f, (int)&v5);
    if (v11 > g_780ed4_f) {
        v28 = (double)*(float *)g_77ed8c * (a1 * a0);
        *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
        v39 = v28;
        v21 = Func_00614d00() * v39;
        m_1d0 = a0 * a1 * 1.0f + m_1d0;
        if ((int)(m_1d0 < 0.0f) == (int)(a0 < 0.0f)) {
            Func_00614fc0(v21);
        } else {
            Func_00614fc0(-v21);
        }
        return;
    }
    m_1d0 = a0 * a1 * 1.0f + m_1d0;
}

float Class_0046f5c0::Func_00614e80(float a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 < -1.0f) {
        a0 = Func_00614d00();
    }
    v5 = m_1c0;
    v11 = -*(float *)g_77ed84 * (1.0f - a0) * v5;
    v26 = m_1d0 * v5;
    v21 = (float)(v26 * v26) * 0.5f;
    if (a1 != 0) {
        *(float *)a1 = v21;
    }
    return v11 + v21;
}

void Class_0046f5c0::Func_00614fc0(float a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_1c0;
    v21 = m_1d0;
    v26 = m_1c0;
    v11 = a0 * g_703698_d / RetF(v26 * v26) + RetF(v21 * v21);
    if (v11 < 0.0f) {
        m_1d0 = -m_1d0;
        v11 = -v11;
    }
    v28 = v11;
    __asm { fld v28
    fsqrt
    fstp v28 }
    v11 = v28;
    m_1d0 = m_1d0 < 0.0f ? -v11 : v11;
}

void Class_0046f5c0::Func_00615090(float a0)
{
    A64 v117;
    A64 v113;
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

    v11 = Func_00614e80(-2.0f, (int)&v5);
    v21 = v11 - v5;
    v26 = cos(a0);
    v28 = v26;
    v39 = m_1c0;
    v45 = -*(float *)g_77ed84 * (1.0f - v28) * v39;
    v59 = v11 - v45;
    if (v59 < 0.0f) {
        return;
    } else {
        if (m_1d0 < 0.0f) {
            v70 = -1.0f;
        } else {
            v70 = 1.0f;
        }
        v83 = v70;
        v91 = v59 * g_703698_d;
        __asm { fld v91
        fsqrt
        fstp v91 }
        v92 = v91;
        v93 = m_1c0;
        m_1d0 = v83 * v92 / v93;
    }
    m_1cc = a0;
    v94 = m_1cc * g_78d0c8_f;
    Func_00692220((int)&v113, v94);
    ((Unk *)((int)this + 0x180))->Func_00433e50((int)&v117, (int)&v113);
    Func_0046f5c0((int)&v117, 0);
}

int Class_00615a50::Func_00615a50()
{
    m_0 = (int)&g_714410_c;
    return (int)this;
}

int ESplashScreen::Func_00615a70(int a0)
{
    Func_00615aa0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESplashScreen::Func_00615aa0()
{
    m_0 = (int)&g_714410_c;
    return DestroyWindow(m_10);
}

void Class_00615ad0::Func_00615ad0(int a0, int a1, unsigned short a2)
{
    m_c = a1;
    m_10 = CreateWindowExA(8, "STATIC", "Psychonauts", -0x7ffffff2, 0, 0, 0, 0, m_c, 0, a0, 0);
    SendMessageA(m_10, 0x172, 0, LoadBitmapA(a0, a2));
    m_4 = 0;
}

void Class_00615b50::Func_00615b50()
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
    S8 v21;
    int v11;
    int v5;

    GetClientRect(m_10, (int)&v21);
    v28 = v11;
    v26 = v5;
    GetWindowRect(GetDesktopWindow((int)&v83));
    v91 = v59 - v83;
    v93 = v45 - v70;
    v94 = (v91 - v28) / 2;
    v39 = (v93 - v26) / 2;
    v94 = v94 + v83;
    v39 = v39 + v70;
    v92 = BeginDeferWindowPos(1);
    DeferWindowPos(v92, m_10, -2, v94, v39, 0, 0, 69);
    EndDeferWindowPos(v92);
    ShowWindow(m_10, 1);
    UpdateWindow(m_10);
    m_4 = 1;
}

void Class_00615c30::Func_00615c30()
{
    ShowWindow(m_10, 0);
    m_4 = 0;
}

int Class_00615c60::Func_00615c60()
{
    m_4 = 0.0f;
    return (int)this;
}

bool Class_00615c80::Func_00615c80()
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
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x8980), m_8, m_c, 0, (int)&g_7915fc_c, (int)&v70, (int)&v153, (int)&v113, 0.0f, 0, 0, 0, 0);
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
        ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x8980), m_8, m_c, 0, (int)&g_7915fc_c, (int)&v70, (int)&v24, (int)&v8, 0.0f, 0, 0, 0, 0);
    }
    if (v26 == 1.0f) {
        v26 = 1.0f;
        m_4 = 0.0f;
        g_780f28_f = 1.0f;
        return true;
    }
    return false;
}

int Func_00615f10(int a0, float a1, int a2, int a3, int a4, int a5)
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

int Class_00615fe0::Func_00615fe0()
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

void Class_00616050::Func_00616050()
{
}

void Class_00616060::Func_00616060()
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
            ((Unk *)&v70)->Func_006173a0();
            v93 = v28;
            v92 = v26;
            ((Unk *)&v70)->Func_006173d0(*(int *)&v93, *(int *)&v92);
            v157 = m_0;
            v113 = ((Unk *)v157)->Func_00408bc0(20, 1, 0);
            (v117 = v113 * 20 + *(int *)(v157 + 8)) ? (*(S20 *)v117 = *(S20 *)&v70, v117) : 0;
            v28 = v28 + g_714440_f;
            ((Unk *)&v70)->Func_006173c0();
        }
        v21 = v21 == v11 ? 0.0f : v11;
        v26 = v26 + g_71443c_f;
    }
    Func_00616340();
}

void Class_00616330::Func_00616330()
{
}

void Class_00616060::Func_00616340()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v11 + 12);
    ((Unk *)v5)->Func_005cb410("stats.psiHealth", (int)this + 28);
    m_20 = m_1c;
}

void Class_00616390::Func_00616390()
{
    m_24 = 1;
    m_8 = 0.0f;
}

int Class_006173a0::Func_006173a0()
{
    m_8 = 0.0f;
    return (int)this;
}

void Class_006173c0::Func_006173c0()
{
}

void Class_006173d0::Func_006173d0(int a0, int a1)
{
    m_0 = *(S8 *)&a0;
    this;
}

void Class_006173f0::Func_006173f0()
{
}

void Func_00617400()
{
}

int Class_00617600::Func_00617600()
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

void EHUDCounter::Func_00617770()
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

void EHUDCounter::Func_00617810()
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

void Class_00617890::Func_00617890()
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

void Class_00617920::Func_00617920(int a0)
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

void EUserItems::Func_00618330()
{
}

void EUserItems::Func_00618340()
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

void Class_00618400::Func_00618400(unsigned char a0)
{
    m_20 = a0;
    if (!a0) {
        m_1a = 0;
        m_1c = 0.0f;
        m_74 = 0.0f;
    }
}

void Class_00618440::Func_00618440(float a0)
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
        Func_00618500();
        m_58 = 0.0f;
        m_74 = 2.7e+03f;
    }
}

void Class_00618440::Func_00618500()
{
    m_70 = 0.0f;
}

void Class_00618440::Func_00618690(int a0, int a1, unsigned char a2)
{
    int v45;
    int v39;
    int v28;
    S8 v26;
    float v21;
    float v11;
    float v5;

    Func_00618500();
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
    if (a1 != 0) {
        *(int *)((int)this + m_8 * 52 + 0x110) = a1;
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

void EArrowHead::Func_006188f0()
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v21 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v21 + 12);
    ((Unk *)v5)->Func_005cb440("stats.arrowheads", (int)&v11);
    if (v11 < m_c && m_10 == 0) {
        m_c = v11;
    }
    Func_00618520();
}

void EPSICards::Func_006196b0()
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v21 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v21 + 12);
    ((Unk *)v5)->Func_005cb440("stats.cardsInInv", (int)&v11);
    if (v11 < m_c) {
        m_c = v11;
    }
    Func_00618520();
}

void Class_0061a750::Func_0061a750(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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

void Class_0061a870::Func_0061a870(int a0, int a1, int a2)
{
    m_1f8 = 0.0f;
    m_74 = 3e+03f;
    m_1a = 0;
    m_1fc = *(S8 *)&a0;
    m_204 = 0;
    m_20c = a2;
}

void ERankCounter::Func_0061a8d0()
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
        Func_006179f0();
    }
    v21 = 0;
    v5 = 0;
    v11 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    ((Unk *)v11)->Func_005cb440("stats.rank", (int)&v21);
    ((Unk *)v11)->Func_005cb440("stats.figmentPoints", (int)&v5);
    if (m_208 >= 100) {
        m_208 = m_208 - 100;
        v28 = g_78bc20 + 0x9a34;
        v26 = ((Unk *)v28)->Func_005d05d0("RankBling");
        if (v26 != 0) {
            ((Unk *)v26)->Func_005cff20("Go", 0, 0, 0);
        }
    }
    if (*(int *)(m_220 + 16) == 0 && m_208 != v5) {
        m_208 = v5;
    }
}

int Class_0061a9e0::Func_0061a9e0()
{
    m_0 = (int)&g_714560_c;
    Func_0061aa70();
    if (m_220 != 0) {
        delete (D_00626a40 *)m_220;
        m_220 = 0;
    }
    Space<52>();
    return ((Unk *)((int)this + 0x224))->Func_00626260();
}

void Class_0061aa70::Func_0061aa70()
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

void ERankCounter::Func_0061ab20()
{
    m_50 = m_3c;
    m_21c = 0.0f;
    Func_0061aa70();
    Func_00618340();
}

int Class_0061b1a0::Func_0061b1a0()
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
    return ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x89cc), v83, v70, 0, (int)&g_7915fc_c, (int)&v59, (int)&v8, (int)&v92, 0.0f, 0, 0, 0, 0);
}

int Class_0061bbf0::Func_0061bbf0()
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

int Class_0061bca0::Func_0061bca0()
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
    m_4 = v11 != 0 ? ((Unk *)v11)->Func_00615fe0() : 0;
    v21 = (int)_aligned_malloc(0x1f4, 16);
    m_8 = v21 != 0 ? ((Unk *)v21)->Func_00618860() : 0;
    v26 = (int)_aligned_malloc(0x1f4, 16);
    m_c = v26 != 0 ? ((Unk *)v26)->Func_00619620() : 0;
    v28 = (int)_aligned_malloc(136, 16);
    m_0 = v28 != 0 ? ((Unk *)v28)->Func_00621450() : 0;
    v39 = (int)_aligned_malloc(0x230, 16);
    m_10 = v39 != 0 ? ((Unk *)v39)->Func_0061a3c0() : 0;
    v45 = (int)_aligned_malloc(0x270, 16);
    m_14 = v45 != 0 ? ((Unk *)v45)->Func_0064adc0() : 0;
    v59 = (int)_aligned_malloc(0x164, 16);
    m_1c = v59 != 0 ? ((Unk *)v59)->Func_00671af0() : 0;
    v70 = (int)_aligned_malloc(0x164, 16);
    m_20 = v70 != 0 ? ((Unk *)v70)->Func_00671af0() : 0;
    v83 = (int)_aligned_malloc(104, 16);
    m_24 = v83 != 0 ? ((Unk *)v83)->Func_00622dd0() : 0;
    v91 = (int)_aligned_malloc(0x148, 16);
    m_18 = v91 != 0 ? ((Unk *)v91)->Func_00622380() : 0;
    v92 = (int)_aligned_malloc(96, 16);
    m_28 = v92 != 0 ? ((Unk *)v92)->Func_00623720() : 0;
    v93 = (int)_aligned_malloc(88, 16);
    m_2c = v93 != 0 ? ((Unk *)v93)->Func_00623e70() : 0;
    ((Unk *)m_28)->Func_00623830();
    ((Unk *)m_24)->Func_00622f00();
    ((Unk *)m_14)->Func_0064ae30();
    ((Unk *)m_4)->Func_00616060();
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
    Func_0061c160();
    m_328 = 0;
    v94 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v94 + 12);
    ((Unk *)v5)->Func_005cb440("stats.dartLives", (int)this + 0x318);
    m_31c = 1;
    m_320 = 0.0f;
    m_324 = m_318;
    m_30 = 0.0f;
    return Func_0061cda0();
}

void Class_0061c110::Func_0061c110()
{
    if (m_c != 0) {
        ((Unk *)m_c)->Func_00617890();
    }
    if (m_8 != 0) {
        ((Unk *)m_8)->Func_00617890();
    }
    if (m_14 != 0) {
        ((Unk *)m_14)->Func_0064b0e0();
    }
}

void Class_0061bca0::Func_0061c160()
{
}

void Class_0061c170::Func_0061c170(unsigned char a0, unsigned char a1)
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

int Class_0061c250::Func_0061c250()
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

    ((Unk *)g_78bc20)->Func_005065b0(1);
    v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/PreviewText.dds", 8, 0);
    ((Unk *)g_78bc20)->Func_005065b0(0);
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
    v94 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v11, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v94, (int)&v93, (int)&v92);
    v236 = 6.4e+02f / (float)(unsigned int)v93;
    v232 = 4.8e+02f / (float)(unsigned int)v92;
    v34 = v236;
    v24 = v232;
    v43 = 0.0f;
    v38 = 0.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v94, 0.0f, 0.0f, 97, (int)&g_7915fc_c, 0, (int)&v43, (int)&v34, 0.0f, 0, 0, 0, 0);
    v19 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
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
        ((Unk *)v91)->Func_00424d20(5e+02f, 455.0f, ((Unk *)g_78bc20)->Func_00504bf0("/GLZG041TO/"), 0, (int)&v157, 0, (int)&v140, 98, 0.0f, 0, 0, 0.0f, (int)&v83);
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
        ((Unk *)v91)->Func_00424d20(3e+01f, 455.0f, ((Unk *)g_78bc20)->Func_00504bf0("/GLPC070TO/"), 0, (int)&v157, 0, (int)&v223, 98, 0.0f, 0, 0, 0.0f, (int)&v83);
    }
    if ((*(unsigned char *)(g_78bc20 + 0x82b1) || v5) && m_32c <= 0.0f) {
        *(unsigned char *)(g_78bc20 + 0x8394) = 1;
    } else {
        if ((*(unsigned char *)(g_78bc20 + 0x82b0) || v8) && m_32c <= 0.0f) {
            ((Unk *)g_78bc20)->Func_004fa390();
            return Func_0061c170(0, 0);
        }
    }
    m_bc = -1;
    ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_006543c0();
    return ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00655ed0(*(int *)(g_78bc20 + 0x1fc));
}

void Class_0061c800::Func_0061c800()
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
    ((Unk *)v5)->Func_005cb440("stats.arrowheads", (int)&v11);
    v26 = v11;
    v21 = m_8;
    *(int *)(v21 + 12) = v26;
    ((Unk *)v5)->Func_005cb440("stats.rank", (int)&v11);
    v39 = v11;
    v28 = m_10;
    *(int *)(v28 + 0x20c) = v39;
    *(int *)(v28 + 0x214) = v39;
    ((Unk *)v5)->Func_005cb440("stats.figmentPoints", (int)&v11);
    v59 = v11;
    v45 = m_10;
    *(int *)(v45 + 0x208) = v59;
    *(int *)(v45 + 0x210) = v59;
    ((Unk *)v5)->Func_005cb440("stats.cardsInInv", (int)&v11);
    v83 = v11;
    v70 = m_c;
    *(int *)(v70 + 12) = v83;
    ((Unk *)m_0)->Func_00621520();
    v91 = m_4;
    *(float *)(v91 + 24) = 0.0f;
    *(int *)(v91 + 36) = 1;
    ((Unk *)v5)->Func_005cb440("stats.dartLives", (int)this + 0x318);
    m_31c = 1;
    m_320 = 0.0f;
    m_324 = m_318;
    m_30 = 0.0f;
    m_310 = 0.0f;
}

void Class_0061c960::Func_0061c960()
{
    ((V2_i *)m_10)->Call();
    ((V2_i *)m_8)->Call();
    ((V2_i *)m_c)->Call();
    ((V2_i *)m_10)->Call();
    ((Unk *)m_18)->Func_00622450();
    ((Unk *)m_24)->Func_006233a0();
    ((Unk *)m_28)->Func_00623a80();
    m_328 = 0;
    m_c4 = 0;
    *(unsigned char *)(g_78bc20 + 214) = 0;
}

int Class_0061e300::Func_0061e300()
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
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(((int *)m_4c)[v5], 1);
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

int Class_0061e420::Func_0061e420()
{
    return ((Unk *)m_18)->Func_006226a0(3e+02f, 1.6e+03f);
}

int Class_0061e450::Func_0061e450(int a0)
{
    return ((Unk *)m_24)->Func_00623680(a0);
}

int Class_0061e470::Func_0061e470(int a0)
{
    return ((Unk *)m_28)->Func_00623dd0(a0);
}

unsigned char Class_0061e490::Func_0061e490()
{
    unsigned char v5;

    v5 = *(unsigned char *)(m_24 + 32);
    return v5;
}

unsigned char Class_0061e4b0::Func_0061e4b0()
{
    unsigned char v5;

    v5 = *(unsigned char *)(m_28 + 28);
    return v5;
}

void Class_0061e4d0::Func_0061e4d0()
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
    ((Unk *)m_4)->Func_00616390();
    v5 = m_8;
    *(unsigned char *)(v5 + 26) = 1;
    v11 = m_c;
    *(unsigned char *)(v11 + 26) = 1;
    ((Unk *)m_0)->Func_0061fe80();
    v21 = m_10;
    *(unsigned char *)(v21 + 26) = 1;
}

void Class_0061f310::Func_0061f310()
{
}

void Class_0061f320::Func_0061f320()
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

void Class_0061f650::Func_0061f650()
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
            ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_005517a0(m_1d4, (int)this + 0x1d9);
            ((Unk *)*(int *)(g_78bc20 + 0x88c4))->Func_00546df0("ProfileCreated", 0);
        }
        m_1d8 = 0;
    } else {
        if (m_c6 && m_c8 == 0.0f) {
            v21 = *(int *)(g_78bc20 + 0x8c80);
            v5 = AtN<756>((int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)] + 0x231, m_c0);
            if (v5 != 0 && *(unsigned char *)v5) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_0054dff0(v5);
            }
            ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_0054e610((int)this + 212, m_c0, 1);
            m_c6 = 0;
        }
    }
    if (m_d0 <= 0.0f) {
        m_d0 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670e70(m_cc);
        m_c5 = 0;
    }
}

void Class_0061f880::Func_0061f880(int a0)
{
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8c80);
    if (*(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244)) {
        return;
    }
    (int)strncpy((char *)((int)this + 212), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 255);
    m_1d2 = 0;
    m_c0 = 6;
    if (!((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553c40(m_c0, (int)this + 212, 1)) {
        return;
    }
    m_c6 = 1;
    m_c5 = 1;
    m_cc = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD435TO/"), 8, 0, 0);
    m_d0 = 2e+03f;
    m_c8 = 3.5e+02f;
}

void Class_0061f990::Func_0061f990(int a0)
{
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8c80);
    if (*(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244)) {
        return;
    }
    (int)strncpy((char *)((int)this + 212), (const char *)a0, 255);
    m_1d2 = 0;
    m_c0 = 0;
    if (!((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553c40(m_c0, (int)this + 212, 1)) {
        return;
    }
    m_c6 = 1;
    m_c5 = 1;
    m_cc = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD507TO/"), 8, 0, 0);
    m_d0 = 8e+02f;
    m_c8 = 3.5e+02f;
}

void Class_0061faa0::Func_0061faa0(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x989a;
    if (_stricmp((const char *)v5, "cabu")) {
        return;
    }
    m_1d4 = a0;
    (int)strncpy((char *)((int)this + 0x1d9), (const char *)a1, 255);
    m_2d7 = 0;
    if (*(unsigned char *)(*(int *)(g_78bc20 + 0x88c4) + 0x238)) {
        ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_005517a0(m_1d4, (int)this + 0x1d9);
        ((Unk *)*(int *)(g_78bc20 + 0x88c4))->Func_00546df0("ProfileCreated", 0);
        return;
    }
    m_1d8 = 1;
    m_c5 = 1;
    m_cc = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD434TO/"), 8, 0, 0);
    m_d0 = 8e+02f;
    m_c8 = 3.5e+02f;
}

void Class_0061fbd0::Func_0061fbd0(int a0)
{
}

void Class_0061fbe0::Func_0061fbe0(int a0, int a1, int a2, int a3, int a4)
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

void Class_0061fe80::Func_0061fe80()
{
    m_4 = m_4 - (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) / g_714424_f;
    if (m_4 < 0.0f) {
        m_4 = 0.0f;
    }
}

void Class_0061fee0::Func_0061fee0()
{
    m_4 = (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) / g_714424_f + m_4;
    if (m_4 > 1.0f) {
        m_4 = 1.0f;
    }
}

void Class_0061ff40::Func_0061ff40(float a0, float a1, int a2, int a3, unsigned char a4)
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
            ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(*(int *)a2, (int)&v39, (int)&v28);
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
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)a2, (float)(a0 - 22.0f), a1, 3, (int)&g_7915fc_c, (int)&v93, (int)&v70, (int)&v26, 0.0f, 0, 0, 0, 0);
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
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(((int *)a2)[v45], a0, a1, 1, (int)&g_7915fc_c, (int)&v8, (int)&v113, (int)&v26, 0.0f, 0, 0, 0, 0);
            a0 = a0 - v11 / 2.0f * v26;
        }
    }
}
