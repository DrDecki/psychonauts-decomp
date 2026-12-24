// First pass, functions 0x00610000 to 0x0061ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S40 { int m[10]; };
struct S52 { int m[13]; };
struct S64 { int m[16]; };

// globals, named after their address
extern char g_714124_c;
extern char g_7141c4_c;
extern char g_71422c_c;
extern char g_714344_c;
extern char g_7933e0_c;
extern double g_78d050_d;
extern float g_714424_f;
extern float g_78d0bc_f;
extern float g_78d0c8_f;
extern int g_77e8cc;
extern int g_77e930;
extern int g_77ecfc;
extern int g_77ed84;
extern int g_78bc20;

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
    int Func_00401e20(int, int);
    int Func_004130b0(int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_004187e0();
    int Func_004215f0(int);
    bool Func_004217f0(int, int);
    bool Func_00421840(int, int);
    bool Func_004218e0(const char *, int);
    int Func_00421eb0(int, int);
    bool Func_00421f40(int);
    int Func_00431dc0(int, float, int);
    int Func_00433b50(int, int);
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
    int Func_00479230(int, int, float, int, float, int, bool, int, int);
    int Func_005022c0();
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    int Func_00546df0(const char *, int);
    bool Func_005517a0(int, int);
    bool Func_00553c40(int, int, int);
    bool Func_005cb410(const char *, int);
    bool Func_005cb440(const char *, int);
    int Func_005cff20(const char *, int, int, int);
    int Func_005d05d0(const char *);
    int Func_0060fa20(int, int);
    int Func_006100c0(int, int);
    int Func_006101a0(int);
    int Func_006101d0(int);
    int Func_00610220(int);
    bool Func_00610260();
    int Func_00610420(int, float);
    void Func_006107e0(float);
    void Func_006108b0(int);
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
    int Func_00612450(int);
    int Func_00612480();
    int Func_006124d0(float);
    void Func_00613600(int);
    int Func_00613680(int);
    int Func_006136d0();
    int Func_00613880();
    int Func_00614180(int);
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
    float Func_00614e80(float, int);
    int Func_00615a50();
    int Func_00615a70(int);
    int Func_00615aa0();
    void Func_00615ad0(int, int, unsigned short);
    void Func_00615b50();
    void Func_00615c30();
    int Func_00615c60();
    int Func_00615fe0();
    void Func_00616050();
    void Func_00616330();
    void Func_00616340();
    void Func_00616390();
    int Func_006173a0();
    void Func_006173c0();
    void Func_006173d0(int, int);
    void Func_006173f0();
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
    void Func_006188f0();
    void Func_006196b0();
    void Func_0061a870(int, int, int);
    void Func_0061a8d0();
    void Func_0061aa70();
    int Func_0061bbf0();
    void Func_0061c110();
    void Func_0061c160();
    void Func_0061c170(unsigned char, unsigned char);
    void Func_0061c800();
    void Func_0061c960();
    void Func_0061e420();
    void Func_0061e450(int);
    void Func_0061e470(int);
    unsigned char Func_0061e490();
    unsigned char Func_0061e4b0();
    void Func_0061e4d0();
    void Func_0061f310();
    void Func_0061f320();
    void Func_0061f360(int);
    void Func_0061f880(int);
    void Func_0061f990(int);
    void Func_0061faa0(int, int);
    void Func_0061fbd0(int);
    void Func_0061fe80();
    void Func_0061fee0();
    int Func_00621520();
    int Func_00622450();
    int Func_006226a0(float, float);
    int Func_006233a0();
    int Func_00623680(int);
    int Func_00623a80();
    int Func_00623dd0(int);
    int Func_006262c0(int, int);
    int Func_00626cb0(int);
    int Func_0064b0e0();
    int Func_00670bc0(int, int, int, int);
    int Func_0069bc40(int, int);
};

int Func_004135c0(int, float, int);
bool Func_00441c10(int, int, int, int);
int Func_00610050(int, int, int);
float Func_00611b00(float, float, float);
int Func_006122a0(int, int, float);
int Func_006142c0(int, int, int);
float Func_006142f0(int, int, float);
int Func_00615f10(int, float, int, int, int, int);
void Func_00617400();

class Class_00420960 : public Unk {
public:
    int Func_006100c0(int a0, int a1);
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
};

class Class_004218e0 : public Unk {
public:
    bool Func_00611370();
    bool Func_006113b0();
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

class Class_00611060 : public Unk {
public:
    int Func_00611060(int a0, int a1, unsigned char a2);
};

class Class_006113f0 : public Unk {
public:
    void Func_006113f0(int a0);

    char pad0[0x124];
    float m_124;
    char pad128[0x4];
    float m_12c;
};

class Class_00611430 : public Unk {
public:
    int Func_00611430(int a0);

    int m_0;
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

class Class_00613600 : public Unk {
public:
    void Func_00613600(int a0);
};

class Class_00613680 : public Unk {
public:
    int Func_00613680(int a0);

    char pad0[0x110];
    int m_110;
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

class Class_00614bc0 : public Unk {
public:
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

class Class_00614d00 : public Unk {
public:
    float Func_00614d00();
    float Func_00614e80(float a0, int a1);

    char pad0[0xb8];
    int m_b8;
    char padbc[0x104];
    float m_1c0;
    char pad1c4[0xc];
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

class Class_00616330 : public Unk {
public:
    void Func_00616330();
};

class Class_00616340 : public Unk {
public:
    void Func_00616340();

    char pad0[0x1c];
    float m_1c;
    float m_20;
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

class Class_00617810 : public Unk {
public:
    void Func_00617810();

    char pad0[0x1c];
    float m_1c;
    char pad20[0x54];
    float m_74;
    char pad78[0x170];
    int m_1e8;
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

class Class_0061aa70 : public Unk {
public:
    void Func_0061aa70();

    char pad0[0x208];
    int m_208;
    char pad20c[0x14];
    int m_220;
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

class Class_0061c110 : public Unk {
public:
    void Func_0061c110();

    char pad0[0x8];
    int m_8;
    int m_c;
    char pad10[0x4];
    int m_14;
};

class Class_0061c160 : public Unk {
public:
    void Func_0061c160();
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

class Class_0061e420 : public Unk {
public:
    void Func_0061e420();

    char pad0[0x18];
    int m_18;
};

class Class_0061e450 : public Unk {
public:
    void Func_0061e450(int a0);

    char pad0[0x24];
    int m_24;
};

class Class_0061e470 : public Unk {
public:
    void Func_0061e470(int a0);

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

class EArrowHead : public Unk {
public:
    void Func_006188f0();

    char pad0[0xc];
    int m_c;
    int m_10;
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

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    unsigned char m_20;
    char pad21[0x53];
    float m_74;
    char pad78[0x170];
    int m_1e8;
    char pad1ec[0x1c];
    int m_208;
    char pad20c[0x14];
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
    void Func_006108b0(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x54];
    int m_68;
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
    int Func_006124d0(float a0);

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

int Class_00611060::Func_00611060(int a0, int a1, unsigned char a2)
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

    if (1) {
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

bool Class_004218e0::Func_00611370()
{
    int v5;

    if (Func_004218e0("bCantilever", (int)&v5)) {
        return (int)(v5 != 0);
    }
    return false;
}

bool Class_004218e0::Func_006113b0()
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

int Class_00611430::Func_00611430(int a0)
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

int ETrampolineEntity::Func_006124d0(float a0)
{
    float v5;

    v5 = a0 * 0.001f;
    Func_0043d300(a0);
    Func_00613880();
    return Func_006136d0();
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

int Class_00614bc0::Func_00614bc0(int a0)
{
    Func_00466120(a0);
    m_0 = (int)"`La";
    *(S64 *)((int)this + 0x180) = *(S64 *)&g_7933e0_c;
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
    m_0 = (int)"`La";
    return Func_00466750();
}

void Class_00614cb0::Func_00614cb0(float a0)
{
    m_1d0 = g_78d0bc_f * a0;
    this;
}

float Class_00614cd0::Func_00614cd0()
{
    return m_1d0 * g_78d0c8_f;
}

float Class_00614d00::Func_00614d00()
{
    int v5;

    v5 = m_b8 != 0 ? m_b8 : (int)this + 16;
    return ((Unk *)((int)this + 0x190))->Func_00401900(v5 + 16);
}

float Class_00614d00::Func_00614e80(float a0, int a1)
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

int Class_00615a50::Func_00615a50()
{
    m_0 = (int)"pZa";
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
    m_0 = (int)"pZa";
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

void Class_00616330::Func_00616330()
{
}

void Class_00616340::Func_00616340()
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

void Class_00617810::Func_00617810()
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
    this;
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
    int v21;
    int v11;
    S12 v5;

    if (m_1e8 == 1) {
        v11 = *(int *)(g_78bc20 + 0x818c);
        v21 = *(int *)(v11 + 16);
        *(S12 *)&v5 = *(S12 *)(v21 + 64);
        *(S12 *)((int)this + 68) = *(S12 *)&v5;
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
    int v39;
    int v28;
    S12 v26;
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
        this;
        return;
    }
    if (a1 != 0) {
        *(int *)((int)this + m_8 * 52 + 0x110) = a1;
        v39 = *(int *)((int)this + m_8 * 52 + 0x110);
        v28 = *(int *)(v39 + 16);
        *(S12 *)&v26 = *(S12 *)(v28 + 64);
        *(S12 *)&v21 = *(S12 *)&v26;
        v11 = v11 - 6.0f;
    } else {
        v21 = 3.2e+02f;
        v11 = 2.4e+02f;
        v5 = 0.0f;
    }
    *(S12 *)((int)this + m_8 * 52 + 236) = *(S12 *)&v21;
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

void Class_0061c160::Func_0061c160()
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
    g_78bc20;
}

void Class_0061e420::Func_0061e420()
{
    ((Unk *)m_18)->Func_006226a0(3e+02f, 1.6e+03f);
}

void Class_0061e450::Func_0061e450(int a0)
{
    ((Unk *)m_24)->Func_00623680(a0);
}

void Class_0061e470::Func_0061e470(int a0)
{
    ((Unk *)m_28)->Func_00623dd0(a0);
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
        v5;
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
