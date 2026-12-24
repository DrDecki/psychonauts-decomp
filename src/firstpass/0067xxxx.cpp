// First pass, functions 0x00670000 to 0x0067ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S56 { int m[14]; };
struct S304 { int m[76]; };

// globals, named after their address
extern S16 g_78d308_v4;
extern S16 g_78d318_v4;
extern S16 g_791508_v4;
extern S16 g_79155c_v4;
extern char g_71c06c_c;
extern char g_71c0c4_c;
extern char g_71c11c_c;
extern char g_71c17c_c;
extern char g_71c1d4_c;
extern char g_71c264_c;
extern char g_78d350_c;
extern int g_78bc20;
extern int g_78d2e4;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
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
struct V6_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call(int);
};
struct V7_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call(int);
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
struct V8_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(int);
};
struct V9_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call(int);
};
struct V10_ii {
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
    virtual int Call(int);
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
struct V18_ii {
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
    virtual int Call(int);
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
struct V19_ii {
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
    virtual int Call(int);
};
struct V20_i {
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
    virtual int Call();
};
struct V20_ii {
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
    virtual int Call(int);
};
struct V21_f {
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
    virtual float Call();
};

extern "C" __declspec(dllimport) int __stdcall AdjustWindowRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowInfo(int, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowLongA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(int, int, int, int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    int Func_00552aa0(int);
    int Func_00655fd0();
    int Func_00656290(int);
    int Func_00656400(int);
    int Func_00656c50(const char *);
    int Func_00656ce0(const char *);
    int Func_0066f8e0();
    int Func_0066f900(int);
    int Func_0066fee0(int);
    void Func_00670880();
    void Func_00670900();
    int Func_00670970();
    void Func_006709e0();
    int Func_00670a60();
    void Func_00670b30();
    void Func_00670da0(int);
    void Func_00670e70(int);
    void Func_00670f20(int);
    int Func_00670fc0(int, int);
    int Func_006710d0(int, int);
    int Func_006711d0();
    int Func_00671270(const char *, int, int, int);
    int Func_00671270(int, int, int, int);
    int Func_00671680(int);
    int Func_006716b0(int, int, int, int);
    int Func_00671a20(int);
    int Func_00671a70(int);
    int Func_00671aa0(int);
    int Func_00671af0();
    void Func_00671c40();
    void Func_00671c50(int, int);
    void Func_00671e20(int, int, int);
    void Func_00671e90(int, int, int, int);
    void Func_006722e0(float, unsigned char, float);
    void Func_00673380();
    int Func_00673420();
    void Func_006734d0();
    void Func_006735d0();
    int Func_00673640();
    void Func_00674950(int);
    void Func_00674a60();
    void Func_00674ad0();
    int Func_00674cf0();
    int Func_00674d80();
    void Func_00674f60();
    void Func_00674f80();
    void Func_00675010();
    void Func_00675090(int);
    int Func_00675250();
    void Func_00676350();
    void Func_00676380(int);
    void Func_00676490();
    int Func_00676680();
    void Func_00676700();
    int Func_00676740();
    int Func_00676830(int);
    int Func_00676860();
    unsigned char Func_00676b90();
    void Func_00676d00();
    void Func_00676d80();
    void Func_00676d90(int);
    void Func_00676dd0(int);
    void Func_00676e00(int);
    void Func_00676e30(int);
    void Func_00676e60(int);
    void Func_00676f20(int);
    void Func_00676f50(int);
    int Func_00677030(int);
    int Func_00677060(int);
    void Func_00677060(unsigned char);
    int Func_006770b0(int);
    void Func_006770b0(unsigned char);
    void Func_006770f0(int);
    int Func_00677130(int, int, int, int, int, float);
    void Func_006773a0(int);
    int Func_00677510(int, int, int, float);
    int Func_00677560(int, int);
    int Func_006776e0();
    int Func_00677760(int);
    int Func_00677790();
    void Func_006777b0();
    void Func_00677880(unsigned char);
    int Func_00677d40(int);
    int Func_00677de0(int);
    int Func_00677e10();
    void Func_00677fb0(int);
    int Func_00678090();
    void Func_006781e0(unsigned char);
    unsigned char Func_00678200();
    int Func_00678220(int);
    int Func_00678250();
    int Func_00678390();
    int Func_006784b0(int);
    int Func_006784e0();
    int Func_00678500(int);
    int Func_00678690(int);
    int Func_006786c0();
    int Func_006786e0(unsigned char);
    void Func_00678710(int);
    int Func_00678750(int);
    int Func_00678820(int);
    int Func_00678850();
    void Func_00678870();
    int Func_00678920();
    int Func_006789b0(int, int);
    void Func_006789e0();
    int Func_00678a10();
    int Func_00678ca0(int);
    int Func_00678cd0();
    int Func_00678ec0(unsigned char);
    void Func_00679160(int);
    void Func_00679330();
    int Func_00679360();
    int Func_006793a0();
    float Func_00679450();
    int Func_00679470(int);
    int Func_006794a0();
    void Func_00679b50(int);
    void Func_00679b90(int);
    int Func_00679ca0(int, int);
    int Func_00679ca0(int, unsigned char);
    int Func_00679da0();
    unsigned char Func_00679e20(int);
    unsigned char Func_00679ea0(int);
    void Func_0067a0a0(float, float);
    int Func_0067a4c0(int, int);
    int Func_0067a530(int, int);
    int Func_0067a580();
    int Func_0067a5c0(double);
    int Func_0067a670(int, float);
    int Func_0067a6e0(int, int);
    void Func_0067a9e0(int, int, int);
    void Func_0067a9f0(int, int, int);
    void Func_0067aa00(int, int, int, int);
    void Func_0067bc70(int);
    bool Func_0067bc80();
    int Func_0067bed0(int);
    void Func_0067c1f0(int);
    int Func_0067c880();
    void Func_0067cc00(unsigned char);
    int Func_0067d140();
    int Func_0067d1e0();
    void Func_0067d260(int, int, int);
    int Func_0067d310();
    void Func_0067d330();
    int Func_0067d730(int);
    int Func_0067d930(int);
    int Func_0067db30(int);
    int Func_0067db60(int);
    int Func_0067dba0(int);
    int Func_0067dbe0(int);
    void Func_0067e140(int);
    bool Func_0067e170();
    int Func_0067e680(unsigned char);
    void Func_0067e6b0();
    int Func_0067e6c0(int);
    void Func_0067ebc0(int, int);
    void Func_0067ebf0(int, int);
    void Func_0067edb0(int);
    void Func_0067edf0(int);
    void Func_0067fa20(int, int, int, int, int);
    bool Func_0067fa30();
    void Func_0067fa40();
    void Func_0067fa50(int, int);
    int Func_0067fb30();
    void Func_0067fb40();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_0067fb70();
    bool Func_006811d0(int);
    bool Func_00681370(int);
    bool Func_00681590(int);
    bool Func_00681730(int);
    int Func_006818d0(int);
    bool Func_00681900(int);
    int Func_00681aa0(int);
    int Func_00681c40(int);
    int Func_006834b0(int, int, int);
    int Func_00699ad0(int);
    int Func_00699be0(int);
    int Func_006a5300(int);
    int Func_006a5620(int);
};

int Func_004058e0(int);
int Func_00405910(int);
bool Func_00405db0(int);
int Func_0067aec0(int, int);
int Func_0067af10(int);
float Func_0069c6c0(float, float);
int Func_006a6e50(int, int);
int Func_006ed06e(int, int, int);

class Class_00626f60 : public Unk {
public:
    int Func_00673420();
    int Func_00674d80();

    int m_0;
    char pad4[0xec];
    int m_f0;
    int m_f4;
    char padf8[0x16];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0xc];
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x6];
    int m_12c;
    float m_130;
    char pad134[0x100];
    int m_234;
    int m_238;
    int m_23c;
    char pad240[0x4];
    int m_244;
    char pad248[0xe30];
    int m_1078;
};

class Class_00668720 : public Unk {
public:
    int Func_00677d40(int a0);

    int m_0;
    char pad4[0x88];
    int m_8c;
    int m_90;
    unsigned char m_94;
};

class Class_00670880 : public Unk {
public:
    void Func_00670880();

    char pad0[0x118];
    int m_118;
    int m_11c;
};

class Class_00670900 : public Unk {
public:
    void Func_00670900();

    char pad0[0x118];
    int m_118;
};

class Class_00670970 : public Unk {
public:
    int Func_00670970();

    char pad0[0x140];
    float m_140;
    char pad144[0x4];
    unsigned char m_148;
};

class Class_006709e0 : public Unk {
public:
    void Func_006709e0();

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x104];
    int m_118;
};

class Class_00670a60 : public Unk {
public:
    int Func_00670a60();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
};

class Class_00670b30 : public Unk {
public:
    void Func_00670b30();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00670da0 : public Unk {
public:
    void Func_00670da0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00670e70 : public Unk {
public:
    void Func_00670e70(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00670f20 : public Unk {
public:
    void Func_00670f20(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_006710d0 : public Unk {
public:
    int Func_006710d0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_006711d0 : public Unk {
public:
    int Func_006711d0();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00671270 : public Unk {
public:
    int Func_00671270(int a0, int a1, int a2, int a3);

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

class Class_00671680 : public Unk {
public:
    int Func_00671680(int a0);
    int Func_00671aa0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006716b0 : public Unk {
public:
    int Func_006716b0(int a0, int a1, int a2, int a3);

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

class Class_00671a20 : public Unk {
public:
    int Func_00671a20(int a0);
    int Func_00671a70(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00671af0 : public Unk {
public:
    int Func_00671af0();

    int m_0;
    int m_4;
    float m_8;
    char padc[0x12c];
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

class Class_00671c40 : public Unk {
public:
    void Func_00671c40();
};

class Class_00671c50 : public Unk {
public:
    void Func_00671c50(int a0, int a1);
    void Func_00671e20(int a0, int a1, int a2);
    void Func_00671e90(int a0, int a1, int a2, int a3);

    int m_0;
    int m_4;
    float m_8;
    S8 m_c;
    char pad14[0xfe];
    unsigned char m_112;
    char pad113[0x9];
    int m_11c;
    char pad120[0x18];
    int m_138;
    char pad13c[0x8];
    float m_144;
    float m_148;
    float m_14c;
};

class Class_006722e0 : public Unk {
public:
    void Func_006722e0(float a0, unsigned char a1, float a2);

    int m_0;
    char pad4[0x14c];
    unsigned char m_150;
    char pad151[0x3];
    float m_154;
    float m_158;
    float m_15c;
    unsigned char m_160;
};

class Class_00673380 : public Unk {
public:
    void Func_00673380();

    int m_0;
};

class Class_00674a60 : public Unk {
public:
    void Func_00674a60();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x4c];
    int m_134;
};

class Class_00675090 : public Unk {
public:
    void Func_00675090(int a0);

    char pad0[0x233];
    unsigned char m_233;
};

class Class_00676350 : public Unk {
public:
    void Func_00676350();

    char pad0[0x130];
    float m_130;
};

class Class_006770f0 : public Unk {
public:
    void Func_006770f0(int a0);
    int Func_00678390();
    int Func_00678a10();

    int m_0;
    char pad4[0x50];
    int m_54;
    char pad58[0x24];
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
};

class Class_006773a0 : public Unk {
public:
    void Func_006773a0(int a0);

    char pad0[0x54];
    int m_54;
    char pad58[0x18];
    int m_70;
};

class Class_00677560 : public Unk {
public:
    int Func_00677560(int a0, int a1);
};

class Class_006776e0 : public Unk {
public:
    int Func_006776e0();

    int m_0;
    char pad4[0x78];
    int m_7c;
    int m_80;
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
    char pad8a[0x2];
    int m_8c;
};

class Class_00677790 : public Unk {
public:
    int Func_00677790();

    int m_0;
};

class Class_00677e10 : public Unk {
public:
    int Func_00677e10();

    int m_0;
};

class Class_00678750 : public Unk {
public:
    int Func_00678750(int a0);

    int m_0;
    char pad4[0x78];
    unsigned char m_7c;
    char pad7d[0x3];
    int m_80;
    float m_84;
};

class Class_006789b0 : public Unk {
public:
    int Func_006789b0(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_006789e0 : public Unk {
public:
    void Func_006789e0();

    int m_0;
};

class Class_00679360 : public Unk {
public:
    int Func_00679360();

    char pad0[0x8c];
    int m_8c;
    char pad90[0x4];
    int m_94;
    char pad98[0x4];
    int m_9c;
};

class Class_006793a0 : public Unk {
public:
    int Func_006793a0();

    int m_0;
    char pad4[0x78];
    float m_7c;
    int m_80;
    int m_84;
    float m_88;
    unsigned char m_8c;
    unsigned char m_8d;
};

class Class_00679ca0 : public Unk {
public:
    int Func_00679ca0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00679e20 : public Unk {
public:
    unsigned char Func_00679e20(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00679ea0 : public Unk {
public:
    unsigned char Func_00679ea0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0067a0a0 : public Unk {
public:
    void Func_0067a0a0(float a0, float a1);

    float m_0;
    char pad4[0x8];
    float m_c;
};

class Class_0067a4c0 : public Unk {
public:
    int Func_0067a4c0(int a0, int a1);
};

class Class_0067a530 : public Unk {
public:
    int Func_0067a530(int a0, int a1);
};

class Class_0067a580 : public Unk {
public:
    int Func_0067a580();

    double m_0;
    double m_8;
    double m_10;
    double m_18;
};

class Class_0067a670 : public Unk {
public:
    int Func_0067a670(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0067a6e0 : public Unk {
public:
    int Func_0067a6e0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0067a9e0 : public Unk {
public:
    void Func_0067a9e0(int a0, int a1, int a2);
};

class Class_0067a9f0 : public Unk {
public:
    void Func_0067a9f0(int a0, int a1, int a2);
};

class Class_0067aa00 : public Unk {
public:
    void Func_0067aa00(int a0, int a1, int a2, int a3);
};

class Class_0067bc70 : public Unk {
public:
    void Func_0067bc70(int a0);
};

class Class_0067bc80 : public Unk {
public:
    bool Func_0067bc80();
};

class Class_0067c1f0 : public Unk {
public:
    void Func_0067c1f0(int a0);

    char pad0[0x24];
    int m_24;
    char pad28[0x29c];
    int m_2c4;
    int m_2c8;
    int m_2cc;
    unsigned char m_2d0;
    char pad2d1[0x57];
    int m_328;
    int m_32c;
};

class Class_0067c880 : public Unk {
public:
    int Func_0067c880();
};

class Class_0067cc00 : public Unk {
public:
    void Func_0067cc00(unsigned char a0);

    char pad0[0x2c4];
    int m_2c4;
    int m_2c8;
    char pad2cc[0x4];
    unsigned char m_2d0;
    char pad2d1[0x1373];
    int m_1644;
};

class Class_0067d140 : public Unk {
public:
    int Func_0067d140();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    char pad10[0x4];
    int m_14;
};

class Class_0067d1e0 : public Unk {
public:
    int Func_0067d1e0();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0067d260 : public Unk {
public:
    void Func_0067d260(int a0, int a1, int a2);

    char pad0[0x14];
    int m_14;
    char pad18[0x4];
    int m_1c;
};

class Class_0067d310 : public Unk {
public:
    int Func_0067d310();
};

class Class_0067d330 : public Unk {
public:
    void Func_0067d330();

    char pad0[0x10];
    int m_10;
    int m_14;
};

class Class_0067d730 : public Unk {
public:
    int Func_0067d730(int a0);
    int Func_0067db60(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0067d930 : public Unk {
public:
    int Func_0067d930(int a0);
    int Func_0067dba0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0067db30 : public Unk {
public:
    int Func_0067db30(int a0);
    int Func_0067dbe0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0067e140 : public Unk {
public:
    void Func_0067e140(int a0);

    char pad0[0x59c];
    int m_59c;
};

class Class_0067e170 : public Unk {
public:
    bool Func_0067e170();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_0067e680 : public Unk {
public:
    int Func_0067e680(unsigned char a0);
    void Func_0067e6b0();
};

class Class_0067ebc0 : public Unk {
public:
    void Func_0067ebc0(int a0, int a1);

    char pad0[0x590];
    int m_590;
    int m_594;
};

class Class_0067ebf0 : public Unk {
public:
    void Func_0067ebf0(int a0, int a1);

    char pad0[0x2c4];
    int m_2c4;
    int m_2c8;
};

class Class_0067edb0 : public Unk {
public:
    void Func_0067edb0(int a0);

    char pad0[0x14];
    int m_14;
    char pad18[0x7c];
    int m_94;
};

class Class_0067edf0 : public Unk {
public:
    void Func_0067edf0(int a0);

    char pad0[0x18];
    int m_18;
    char pad1c[0x78];
    int m_94;
};

class Class_0067fa20 : public Unk {
public:
    void Func_0067fa20(int a0, int a1, int a2, int a3, int a4);
};

class Class_0067fa30 : public Unk {
public:
    bool Func_0067fa30();
};

class Class_0067fa40 : public Unk {
public:
    void Func_0067fa40();
};

class Class_0067fa50 : public Unk {
public:
    void Func_0067fa50(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_0067fb30 : public Unk {
public:
    int Func_0067fb30();
};

class Class_0067fb40 : public Unk {
public:
    void Func_0067fb40();
};

class Class_0067fb50 : public Unk {
public:
    int Func_0067fb50();
};

class Class_0067fb60 : public Unk {
public:
    int Func_0067fb60();
};

class Class_0067fb70 : public Unk {
public:
    int Func_0067fb70();
};

class EAdvancedOptionsWidget : public Unk {
public:
    unsigned char Func_00676b90();
    void Func_00676d00();
    void Func_00676dd0(int a0);
    void Func_00676e30(int a0);
    void Func_00676e60(int a0);
    void Func_00676f20(int a0);
    void Func_00676f50(int a0);
    int Func_00677030(int a0);
    void Func_00677060(unsigned char a0);
    void Func_00677880(unsigned char a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x40];
    int m_5c;
    char pad60[0x10];
    int m_70;
    char pad74[0x4];
    unsigned char m_78;
    char pad79[0xb];
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
};

class EBitmapButton : public Unk {
public:
    int Func_00678820(int a0);
    int Func_00678850();
    void Func_00678870();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x48];
    int m_54;
    char pad58[0x24];
    unsigned char m_7c;
    char pad7d[0x3];
    int m_80;
    float m_84;
};

class ECheckBox : public Unk {
public:
    void Func_006781e0(unsigned char a0);
    unsigned char Func_00678200();
    int Func_00678220(int a0);
    int Func_00678250();

    int m_0;
    char pad4[0x78];
    unsigned char m_7c;
};

class EKBTextButton : public Unk {
public:
    void Func_00677fb0(int a0);

    char pad0[0x8c];
    int m_8c;
};

class ELabelCheckBox : public Unk {
public:
    int Func_006784b0(int a0);
    int Func_006784e0();
    int Func_00678690(int a0);
    int Func_006786c0();
    int Func_006786e0(unsigned char a0);
    void Func_00678710(int a0);

    int m_0;
    char pad4[0x78];
    int m_7c;
    int m_80;
};

class ELeftRightSelector : public Unk {
public:
    int Func_00678ca0(int a0);
    int Func_00678cd0();
    int Func_00678ec0(unsigned char a0);
    void Func_00679160(int a0);
    void Func_00679330();

    int m_0;
    char pad4[0x80];
    int m_84;
    int m_88;
    int m_8c;
    char pad90[0x4];
    int m_94;
};

class ELoadGamePage : public Unk {
public:
    void Func_006734d0();
    void Func_006735d0();
    int Func_00673640();
    void Func_00674950(int a0);
    void Func_00674ad0();
    int Func_00674cf0();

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
    char pad104[0x18];
    float m_11c;
    char pad120[0x14];
    int m_134;
    char pad138[0xf3c];
    int m_1074;
    char pad1078[0x4];
    int m_107c;
};

class ESaveGamePage : public Unk {
public:
    void Func_00674f60();
    void Func_00674f80();
    void Func_00675010();
    int Func_00675250();
    void Func_00676380(int a0);
    void Func_00676490();
    int Func_00676680();
    void Func_00676700();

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
    char pad104[0x18];
    float m_11c;
    char pad120[0x5];
    unsigned char m_125;
    char pad126[0x10e];
    int m_234;
    int m_238;
    int m_23c;
    char pad240[0x8];
    int m_248;
};

class ESlider : public Unk {
public:
    float Func_00679450();
    int Func_00679470(int a0);
    int Func_006794a0();
    void Func_00679b50(int a0);
    void Func_00679b90(int a0);

    int m_0;
    char pad4[0x78];
    float m_7c;
};

class ETextButton : public Unk {
public:
    int Func_00677de0(int a0);
};

class EWidget : public Unk {
public:
    int Func_00676830(int a0);
    void Func_00676d80();
};

class EWidgetMenu : public Unk {
public:
    void Func_00676d90(int a0);
    void Func_00676e00(int a0);
    void Func_006770b0(unsigned char a0);
    int Func_00677760(int a0);
    void Func_006777b0();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x50];
    int m_5c;
    char pad60[0x18];
    unsigned char m_78;
    char pad79[0xb];
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
};

void Class_00670880::Func_00670880()
{
    m_118 = m_118 + 1;
    if (m_118 >= m_11c) {
        m_118 = m_11c - 1;
        return;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

void Class_00670900::Func_00670900()
{
    m_118 = m_118 - 1;
    if (m_118 < 0) {
        m_118 = 0;
        return;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int Class_00670970::Func_00670970()
{
    m_140 = 0.0f;
    m_148 = 0;
    return ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
}

void Class_006709e0::Func_006709e0()
{
    if ((m_10 & 1)) {
        if (m_118 == 0) {
            m_c = 0;
        } else {
            if (m_118 == 1) {
                m_c = 1;
            }
        }
        return;
    }
    if ((m_10 & 2)) {
        m_c = 2;
        return;
    }
    if ((m_10 & 4)) {
        m_c = 2;
    }
}

int Class_00670a60::Func_00670a60()
{
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_4 = v5 != 0 ? ((Unk *)v5)->Func_00671270("Message box's", 5, 0, 15) : 0;
    m_c = 0;
    return (int)this;
}

void Class_00670b30::Func_00670b30()
{
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    v5 = 0;
    v11 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v11 = v11 + 0x154) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)v11 == m_8) {
            ((Unk *)v11)->Func_006709e0();
        }
    }
}

void Class_00670da0::Func_00670da0(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == m_8) {
            if (*(int *)(v21 + 4) != 0) {
                if (((bool (*)())*(int *)(v21 + 4))()) {
                    Func_00670fc0(v21, v11);
                }
            } else {
                ((Unk *)v21)->Func_0066f900(a0);
            }
            return;
        }
        v11 = v21;
    }
}

void Class_00670e70::Func_00670e70(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0 && *(int *)v21 == m_8) {
            Func_00670fc0(v21, v11);
        }
        v11 = v21;
    }
}

void Class_00670f20::Func_00670f20(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0 && *(int *)v21 == m_8) {
            ((Unk *)v21)->Func_00670970();
        }
        v11 = v21;
    }
}

int Class_006710d0::Func_006710d0(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0) {
            if (a1 != 0) {
                (int)strncpy((char *)a1, (const char *)(v21 + 20), 255);
                *(unsigned char *)(a1 + 254) = 0;
            }
            v26 = ((Unk *)v21)->Func_0066f8e0();
            if (*(int *)v21 == m_8 && v26 != 7) {
                Func_00670fc0(v21, v11);
            }
            return v26;
        }
        v11 = v21;
    }
    return 7;
}

int Class_006711d0::Func_006711d0()
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = 102;
    v11 = 0;
    v11 = 0;
    v21 = Elem<24, 0x154>(m_4, v11);
    for (; v11 <= *(int *)(m_4 + 20); v11 = v11 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == m_8) {
            return ((Unk *)v21)->Func_0066fee0(v5);
        }
    }
}

int Class_00671270::Func_00671270(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x154, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x154 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_00671680::Func_00671680(int a0)
{
    int v5;

    v5 = Func_00671aa0(a0);
    return v5;
}

int Class_006716b0::Func_006716b0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x520, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x520 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_00671a20::Func_00671a20(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x520 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00671a20::Func_00671a70(int a0)
{
    int v5;

    v5 = Func_00671a20(a0);
    return v5;
}

int Class_00671680::Func_00671aa0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x154 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00671af0::Func_00671af0()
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
    m_13c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/icons/Bubble/Clairvoyanceable_Burst.tga", 1, 0);
    m_140 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/UI/Sayline Heads/Ford_BadgeHintIcon.tga", 1, 0);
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

void Class_00671c40::Func_00671c40()
{
}

void Class_00671c50::Func_00671c50(int a0, int a1)
{
    int v5;

    m_8 = 0.0f;
    m_c = *(S8 *)&a0;
    m_4 = 1;
    m_144 = 0.0f;
    m_148 = 0.0f;
    v5 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_11c = *(int *)(v5 + 8);
    m_14c = 0.0f;
}

void Class_00671c50::Func_00671e20(int a0, int a1, int a2)
{
    m_0 = 1;
    m_138 = 0;
    if (a2 != 0) {
        (int)strncpy((char *)((int)this + 20), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a2), 255);
        m_112 = 0;
    }
    Func_00671c50(a0, a1);
}

void Class_00671c50::Func_00671e90(int a0, int a1, int a2, int a3)
{
    m_0 = 2;
    m_138 = a3;
    (int)strncpy((char *)((int)this + 20), (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZF027TO/"), 255);
    m_112 = 0;
    Func_00671c50(a0, a1);
}

void Class_006722e0::Func_006722e0(float a0, unsigned char a1, float a2)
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
    this;
}

void Class_00673380::Func_00673380()
{
    m_0 = 0;
    this;
}

int Class_00626f60::Func_00673420()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)"P7g";
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    F(unsigned char, 0x131) = 0;
    (*(unsigned char *)&m_130) = 0;
    m_1078 = 0;
    F(unsigned char, 0x132) = 0;
    m_10e = 1;
    m_114 = 0;
    return (int)this;
}

void ELoadGamePage::Func_006734d0()
{
}

void ELoadGamePage::Func_006735d0()
{
    if (m_100 == (int)this && m_f0 > 0) {
        m_f0 = m_f0 - 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

int ELoadGamePage::Func_00673640()
{
    return ((V0_i *)this)->Call();
}

void ELoadGamePage::Func_00674950(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_107c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v21 = (int)this + 232;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    Func_00656ce0("InGameMenu");
    Func_00656c50("LoadGameMenu");
    v11 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_1074 = *(int *)(v11 + 8);
    m_134 = 7;
    v26 = m_134;
    m_e4 = v26 - 1;
    Func_00656400(a0);
}

void Class_00674a60::Func_00674a60()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8c80);
    ((Unk *)v5)->Func_00552aa0(0);
    m_134 = 7;
    v11 = m_134;
    m_e4 = v11 - 1;
    this;
}

void ELoadGamePage::Func_00674ad0()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\Load_Save\\LoadGameBackground.tga", 1, 0);
}

int ELoadGamePage::Func_00674cf0()
{
    if (m_fb == 1) {
        ((V15_i *)this)->Call();
        m_11c = 0.0f;
        m_fb = 0;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

int Class_00626f60::Func_00674d80()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)"pRg";
    ((Unk *)&v5)->Func_00655fd0();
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

void ESaveGamePage::Func_00674f60()
{
    Func_00676700();
}

void ESaveGamePage::Func_00674f80()
{
    if (m_125) {
        return;
    }
    if (m_100 == (int)this && m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

void ESaveGamePage::Func_00675010()
{
    if (m_125) {
        return;
    }
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

void Class_00675090::Func_00675090(int a0)
{
    (int)strncpy((char *)((int)this + 0x135), (const char *)a0, 255);
    m_233 = 0;
}

int ESaveGamePage::Func_00675250()
{
    return ((V0_i *)this)->Call();
}

void Class_00676350::Func_00676350()
{
    Func_00656290(1);
    m_130 = 3.5e+02f;
}

void ESaveGamePage::Func_00676380(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_23c = 6;
    v21 = m_23c;
    m_e4 = v21 - 1;
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_248 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v26 = (int)this + 232;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    Func_00656ce0("InGameMenu");
    Func_00656c50("SaveGameMenu");
    v11 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_234 = *(int *)(v11 + 8);
    Func_00656400(a0);
}

void ESaveGamePage::Func_00676490()
{
}

int ESaveGamePage::Func_00676680()
{
    if (m_fb == 1) {
        Func_00676700();
        m_11c = 0.0f;
        m_fb = 0;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

void ESaveGamePage::Func_00676700()
{
    int v5;

    if (m_238 != 0) {
        v5 = m_238;
        _aligned_free((void *)v5);
        m_238 = 0;
    }
}

int EWidget::Func_00676830(int a0)
{
    Func_00676860();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

unsigned char EAdvancedOptionsWidget::Func_00676b90()
{
    return Bool((int)((m_8 & 2) != 0)) && Func_00405db0(0) ? 1 : 0;
}

void EAdvancedOptionsWidget::Func_00676d00()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if ((int)this == 0) {
        return;
    }
    if (!Bool((int)((m_8 & 16) != 0))) {
        return;
    }
    ((V5_i *)this)->Call();
    v21 = m_70;
    v5 = v21;
    while (v5 != 0 && m_78) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((V3_i *)v11)->Call();
    }
}

void EWidget::Func_00676d80()
{
}

void EWidgetMenu::Func_00676d90(int a0)
{
    if (m_5c != 0 && m_78) {
        ((V6_ii *)m_5c)->Call(a0);
    }
}

void EAdvancedOptionsWidget::Func_00676dd0(int a0)
{
    if (m_5c != 0) {
        ((V7_ii *)m_5c)->Call(a0);
    }
}

void EWidgetMenu::Func_00676e00(int a0)
{
    if (m_5c != 0) {
        ((V8_ii *)m_5c)->Call(a0);
    }
}

void EAdvancedOptionsWidget::Func_00676e30(int a0)
{
    if (m_5c != 0) {
        ((V9_ii *)m_5c)->Call(a0);
    }
}

void EAdvancedOptionsWidget::Func_00676e60(int a0)
{
    if (m_5c != 0) {
        ((V10_ii *)m_5c)->Call(a0);
    }
}

void EAdvancedOptionsWidget::Func_00676f20(int a0)
{
    m_14 = m_c + *(float *)a0;
    m_18 = m_10 + *(float *)(a0 + 4);
}

void EAdvancedOptionsWidget::Func_00676f50(int a0)
{
    *(S16 *)((int)this + 44) = *(S16 *)a0;
}

int EAdvancedOptionsWidget::Func_00677030(int a0)
{
    *(S16 *)a0 = *(S16 *)((int)this + 44);
    return a0;
}

void EAdvancedOptionsWidget::Func_00677060(unsigned char a0)
{
    if (a0) {
        m_8 = m_8 & -2;
        this;
        return;
    }
    m_8 = m_8 & -13;
    m_8 = m_8 | 1;
    this;
}

void EWidgetMenu::Func_006770b0(unsigned char a0)
{
    if (a0) {
        m_8 = m_8 & 16;
        this;
        return;
    }
    m_8 = m_8 & -17;
    this;
}

void Class_006770f0::Func_006770f0(int a0)
{
    ((Unk *)((int)this + 96))->Func_006a5300(a0);  // ResourceList::PushFront
    *(int *)(a0 + 92) = (int)this;
    ((Unk *)a0)->Func_006773a0(m_54 + 1);
}

void Class_006773a0::Func_006773a0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_54 = a0;
    v21 = m_70;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((Unk *)v11)->Func_006773a0(a0 + 1);
    }
}

int Class_00677560::Func_00677560(int a0, int a1)
{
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

    v39 = *(float *)a0;
    v28 = *(float *)(a0 + 4);
    v26 = v39;
    v21 = v28;
    v59 = *(float *)(a0 + 8);
    v45 = *(float *)(a0 + 4);
    v11 = v59;
    v5 = v45;
    Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
    v83 = *(float *)a0;
    v70 = *(float *)(a0 + 12);
    v26 = v83;
    v21 = v70;
    v92 = *(float *)(a0 + 8);
    v91 = *(float *)(a0 + 12);
    v11 = v92;
    v5 = v91;
    Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
    v94 = *(float *)a0;
    v93 = *(float *)(a0 + 4);
    v26 = v94;
    v21 = v93;
    v117 = *(float *)a0;
    v113 = *(float *)(a0 + 12);
    v11 = v117;
    v5 = v113;
    Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
    v157 = *(float *)(a0 + 8);
    v153 = *(float *)(a0 + 4);
    v26 = v157;
    v21 = v153;
    v19 = *(float *)(a0 + 8);
    v8 = *(float *)(a0 + 12);
    v11 = v19;
    v5 = v8;
    return Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
}

int Class_006776e0::Func_006776e0()
{
    Func_00676740();
    m_0 = (int)"`wg";
    m_7c = 0;
    m_80 = 0;
    m_88 = 1;
    m_89 = 0;
    m_8c = 0;
    m_80 = *(int *)(g_78bc20 + 0x89e0);
    m_84 = 0.0f;
    return (int)this;
}

int EWidgetMenu::Func_00677760(int a0)
{
    Func_00677790();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00677790::Func_00677790()
{
    m_0 = (int)"`wg";
    return Func_00676860();
}

void EWidgetMenu::Func_006777b0()
{
    Func_004058e0(0);
    if (g_78d2e4 == (int)this) {
        return;
    }
    if (g_78d2e4 != 0) {
        ((V20_ii *)g_78d2e4)->Call(0);
    }
    g_78d2e4 = (int)this;
    ((V18_ii *)this)->Call(1);
    Func_006770b0(1);
    m_84 = 0.0f;
    m_88 = 1;
    m_89 = 0;
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalUp", 0, 0));
}

void EAdvancedOptionsWidget::Func_00677880(unsigned char a0)
{
    if (g_78d2e4 == (int)this) {
        m_89 = a0;
        m_84 = 0.0f;
        m_88 = 0;
        ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    }
}

int Class_00668720::Func_00677d40(int a0)
{
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c06c_c;
    m_94 = 1;
    *(S16 *)((int)this + 124) = g_79155c_v4;
    m_8c = a0;
    v5 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_90 = *(int *)(v5 + 8);
    return (int)this;
}

int ETextButton::Func_00677de0(int a0)
{
    Func_00677e10();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00677e10::Func_00677e10()
{
    m_0 = (int)&g_71c06c_c;
    return Func_00676860();
}

void EKBTextButton::Func_00677fb0(int a0)
{
    m_8c = a0;
}

void ECheckBox::Func_006781e0(unsigned char a0)
{
    m_7c = a0;
}

unsigned char ECheckBox::Func_00678200()
{
    return m_7c;
}

int ECheckBox::Func_00678220(int a0)
{
    Func_00678250();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ECheckBox::Func_00678250()
{
    m_0 = (int)&g_71c0c4_c;
    return Func_00676860();
}

int Class_006770f0::Func_00678390()
{
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c11c_c;
    v5 = (int)_aligned_malloc(152, 16);
    m_7c = v5 != 0 ? ((Unk *)v5)->Func_00678090() : 0;
    v11 = (int)_aligned_malloc(152, 16);
    m_80 = v11 != 0 ? ((Unk *)v11)->Func_00677d40(0) : 0;
    Func_006770f0(m_7c);
    Func_006770f0(m_80);
    *(S16 *)(m_80 + 60) = *(S16 *)(m_80 + 44);
    v28 = m_80;
    *(unsigned char *)(v28 + 148) = 0;
    v26 = 1.2e+02f;
    v21 = 32.0f;
    Func_00678500((int)&v26);
    return (int)this;
}

int ELabelCheckBox::Func_006784b0(int a0)
{
    Func_006784e0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ELabelCheckBox::Func_006784e0()
{
    m_0 = (int)&g_71c11c_c;
    return Func_00676860();
}

int ELabelCheckBox::Func_00678690(int a0)
{
    return ((V19_ii *)m_80)->Call(a0);
}

int ELabelCheckBox::Func_006786c0()
{
    return ((V20_i *)m_7c)->Call();
}

int ELabelCheckBox::Func_006786e0(unsigned char a0)
{
    return ((V19_ii *)m_7c)->Call(a0);
}

void ELabelCheckBox::Func_00678710(int a0)
{
    if (a0 == m_7c) {
        Func_00676d90((int)this);
        return;
    }
    Func_00676d90(a0);
}

int Class_00678750::Func_00678750(int a0)
{
    Func_00676740();
    m_0 = (int)&g_71c17c_c;
    m_7c = 1;
    m_80 = a0;
    m_84 = 0.0f;
    *(S16 *)((int)this + 44) = g_791508_v4;
    *(S16 *)((int)this + 60) = g_791508_v4;
    *(S16 *)((int)this + 136) = g_791508_v4;
    if (a0 != 0) {
        Func_00678920();
    }
    return (int)this;
}

int EBitmapButton::Func_00678820(int a0)
{
    Func_00678850();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBitmapButton::Func_00678850()
{
    m_0 = (int)&g_71c17c_c;
    return Func_00676860();
}

void EBitmapButton::Func_00678870()
{
    int v5;

    Func_00676d80();
    if (m_80 == 0) {
        return;
    }
    v5 = (int)this + 44;
    if (Bool((int)((m_8 & 2) != 0))) {
        if ((unsigned char)Func_00405910(0x102)) {
            v5 = (int)this + 136;
        } else {
            v5 = (int)this + 60;
        }
    }
    Func_00677130(m_80, (int)this + 28, v5, m_54, m_7c, m_84);
}

int Class_006789b0::Func_006789b0(int a0, int a1)
{
    m_0 = Func_006a6e50(a0, 26);  // StrDup
    m_4 = a1;
    return (int)this;
}

void Class_006789e0::Func_006789e0()
{
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
}

int Class_006770f0::Func_00678a10()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c1d4_c;
    m_7c = 0;
    m_84 = 0;
    m_88 = 0;
    m_8c = -1;
    m_90 = 0;
    ((Unk *)((int)this + 148))->Func_00679ca0(0, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\ArrowSquare.tga", 1, 0);
    v21 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/SaylineCloud.dds", 1, 0);
    m_80 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v28 = (int)_aligned_malloc(152, 16);
    v11 = v28 != 0 ? ((Unk *)v28)->Func_00678750(v21) : 0;
    *(float *)(v11 + 132) = 1.8e+02f;
    *(int *)(v11 + 128) = v21;
    *(S16 *)(v11 + 44) = g_78d318_v4;
    *(S16 *)(v11 + 60) = g_78d308_v4;
    m_84 = v11;
    v39 = (int)_aligned_malloc(152, 16);
    v11 = v39 != 0 ? ((Unk *)v39)->Func_00678750(v21) : 0;
    *(float *)(v11 + 132) = 0.0f;
    *(int *)(v11 + 128) = v21;
    *(S16 *)(v11 + 44) = g_78d318_v4;
    *(S16 *)(v11 + 60) = g_78d308_v4;
    m_88 = v11;
    Func_006770f0(m_84);
    Func_006770f0(m_88);
    v26 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_90 = *(int *)(v26 + 8);
    return (int)this;
}

int ELeftRightSelector::Func_00678ca0(int a0)
{
    Func_00678cd0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ELeftRightSelector::Func_00678cd0()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_71c1d4_c;
    Func_00679330();
    v11 = (int)this + 148;
    ((Unk *)v11)->Func_00679da0();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_00676860();
}

int ELeftRightSelector::Func_00678ec0(unsigned char a0)
{
    Func_00677060(a0);
    ((V18_ii *)m_84)->Call(a0);
    return ((V18_ii *)m_88)->Call(a0);
}

void ELeftRightSelector::Func_00679160(int a0)
{
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        return;
    }
    if (Bool((int)((*(int *)(m_88 + 8) & 2) != 0)) && m_8c > 0) {
        m_8c = m_8c - 1;
    } else {
        if (Bool((int)((*(int *)(m_84 + 8) & 2) != 0)) && m_8c < (int)(((unsigned int)m_94 >> 5 & 0x7ffffff) - 1)) {
            m_8c = m_8c + 1;
        }
    }
    Func_00676d90(a0);
}

void ELeftRightSelector::Func_00679330()
{
    S32 v5;

    ((Unk *)((int)this + 148))->Func_00679da0();
    m_8c = -1;
    this;
}

int Class_00679360::Func_00679360()
{
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return m_9c + m_8c * 8;
}

int Class_006793a0::Func_006793a0()
{
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c264_c;
    m_7c = 0.5f;
    m_80 = 0;
    m_84 = 0;
    m_88 = 4.0f;
    m_8c = 1;
    m_8d = 1;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/SliderBar.dds", 1, 0);
    m_80 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    return (int)this;
}

float ESlider::Func_00679450()
{
    return m_7c;
}

int ESlider::Func_00679470(int a0)
{
    Func_006794a0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESlider::Func_006794a0()
{
    m_0 = (int)&g_71c264_c;
    return Func_00676860();
}

void ESlider::Func_00679b50(int a0)
{
    if (a0 == (int)this) {
        ((V19_if *)this)->Call(((V21_f *)this)->Call());
    }
    Func_00676d90(a0);
}

void ESlider::Func_00679b90(int a0)
{
    if (a0 == (int)this) {
        ((V19_if *)this)->Call(((V21_f *)this)->Call());
    }
    Func_00676e00(a0);
}

int Class_00679ca0::Func_00679ca0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

unsigned char Class_00679e20::Func_00679e20(int a0)
{
    return *(float *)a0 >= m_0 && *(float *)a0 <= m_8 && *(float *)(a0 + 4) >= m_4 && *(float *)(a0 + 4) <= m_c ? 1 : 0;
}

unsigned char Class_00679ea0::Func_00679ea0(int a0)
{
    return m_8 >= *(float *)a0 && m_0 <= *(float *)(a0 + 8) && m_c >= *(float *)(a0 + 4) && m_4 <= *(float *)(a0 + 12) ? 1 : 0;
}

void Class_0067a0a0::Func_0067a0a0(float a0, float a1)
{
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = ((Unk *)&g_78d350_c)->Func_0067a5c0(a1);
    m_0 = a0;
    m_c = Func_0069c6c0(a0, a0);
    v11 = 1;
    for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
        v26 = ((double *)v5)[v11];
        v21 = 1.0f - v26;
        ((float *)(int)this)[v11] = ((float *)(int)this)[v11] * v26 + m_0 * v21;
        ((float *)((int)this + 12))[v11] = ((float *)((int)this + 12))[v11] * v26 + m_c * v21;
    }
}

int Class_0067a4c0::Func_0067a4c0(int a0, int a1)
{
    S16 v5;

    *(S16 *)&v5 = *(S16 *)((int)this + (a1 << 4) + 24);
    ((Unk *)&v5)->Func_00699ad0((int)this + a1 * 8);
    *(S16 *)a0 = *(S16 *)&v5;
    return a0;
}

int Class_0067a530::Func_0067a530(int a0, int a1)
{
    S36 v5;

    *(S36 *)&v5 = *(S36 *)((int)this + a1 * 36 + 36);
    ((Unk *)&v5)->Func_00699be0(a1 * 12 + (int)this);
    *(S36 *)a0 = *(S36 *)&v5;
    return a0;
}

int Class_0067a580::Func_0067a580()
{
    m_0 = -1.0f;
    m_8 = 0.0f;
    m_10 = 1.0f;
    m_18 = 2.5f;
    return (int)this;
}

int Class_0067a670::Func_0067a670(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = a1 * m_0;
    v21 = a1 * m_4;
    v11 = a1 * m_8;
    v5 = a1 * m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_0067a6e0::Func_0067a6e0(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 + m_0;
    v21 = *(float *)(a1 + 4) + m_4;
    v11 = *(float *)(a1 + 8) + m_8;
    v5 = *(float *)(a1 + 12) + m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_0067a9e0::Func_0067a9e0(int a0, int a1, int a2)
{
}

void Class_0067a9f0::Func_0067a9f0(int a0, int a1, int a2)
{
}

void Class_0067aa00::Func_0067aa00(int a0, int a1, int a2, int a3)
{
}

int Func_0067aec0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a1;
    v11 = a0;
    for (; *(unsigned char *)v11; v11 = v11 + 1) {
        v5 = (*(unsigned char *)v11 ^ v5) * 0x1000193;
    }
    return Func_0067af10(v5);
}

int Func_0067af10(int a0)
{
    a0 = (a0 << 13) + a0;
    a0 = (unsigned int)a0 >> 7 ^ a0;
    a0 = a0 + a0 * 8;
    a0 = (unsigned int)a0 >> 17 ^ a0;
    a0 = (a0 << 5) + a0;
    return a0;
}

void Class_0067bc70::Func_0067bc70(int a0)
{
}

bool Class_0067bc80::Func_0067bc80()
{
    return false;
}

void Class_0067c1f0::Func_0067c1f0(int a0)
{
    Func_006ed06e(m_24 + 0x148, 0, 56);  // msvcr90.dll!memset
    *(int *)(m_24 + 0x168) = (int)!m_2d0;
    *(int *)(m_24 + 0x150) = 21;
    *(int *)(m_24 + 0x148) = m_2c4;
    *(int *)(m_24 + 0x14c) = m_2c8;
    *(int *)(m_24 + 0x16c) = 1;
    *(int *)(m_24 + 0x170) = 75;
    *(int *)(m_24 + 0x160) = 2;
    if ((a0 & 1)) {
        *(int *)(m_24 + 0x17c) = 0;
    } else {
        *(int *)(m_24 + 0x17c) = -0x80000000;
    }
    if (m_2d0) {
        *(int *)(m_24 + 0x178) = m_2cc;
    }
    if ((a0 & 2)) {
        if (m_2d0) {
            if (m_328 != 0) {
                *(int *)(m_24 + 0x158) = m_328;
                *(int *)(m_24 + 0x160) = 1;
            }
            return;
        }
        if (m_32c != 0) {
            *(int *)(m_24 + 0x158) = m_32c;
            *(int *)(m_24 + 0x160) = 1;
        }
    }
}

int Class_0067c880::Func_0067c880()
{
    return 0;
}

void Class_0067cc00::Func_0067cc00(unsigned char a0)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S16 v26;
    S16 v21;
    int v11;
    S20 v5;

    if (!m_2d0) {
        v28 = 0;
        Func_006ed06e((int)&v26, 0, 56);  // msvcr90.dll!memset
        SetWindowLongA(m_1644, -16, GetWindowLongA(m_1644, -16) | 0xc00000);
        SetWindowLongA(m_1644, -20, GetWindowLongA(m_1644, -20) & -9);
        SetWindowPos(m_1644, -2, 0, 0, 0, 0, 51);
        GetWindowInfo(m_1644, (int)&v28);
        *(S16 *)&v70 = *(S16 *)&v21;
        if (a0) {
            if ((int)v70 <= 0 || v59 <= 0) {
                v91 = GetSystemMetrics(8);
                v83 = GetSystemMetrics(4);
                if ((int)v70 <= 0) {
                    v70 = v91;
                }
                if (v59 <= 0) {
                    v59 = v83;
                }
            }
        }
        v45 = (int)v70 + m_2c4;
        v39 = v59 + m_2c8;
        AdjustWindowRect((int)&v70, v11, 0);
        SetWindowPos(m_1644, 0, v70, v59, v45 - (int)v70, v39 - v59, 4);
    }
}

int Class_0067d140::Func_0067d140()
{
    m_4 = 0;
    m_c = 0;
    m_14 = 0;
    return (int)this;
}

int Class_0067d1e0::Func_0067d1e0()
{
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

void Class_0067d260::Func_0067d260(int a0, int a1, int a2)
{
    int v11;
    int v5;

    if (m_1c == 0) {
        return;
    }
    v5 = ((Unk *)m_14)->Func_0067d930(m_1c);
    if (v5 != 0) {
        v11 = *(int *)(v5 + 8);
    }
}

int Class_0067d310::Func_0067d310()
{
    Func_006ed06e((int)this, 0, 88);  // msvcr90.dll!memset
    return (int)this;
}

void Class_0067d330::Func_0067d330()
{
    int v11;
    int v5;

    v5 = m_10;
    _aligned_free((void *)v5);
    v11 = m_14;
    _aligned_free((void *)v11);
}

int Class_0067d730::Func_0067d730(int a0)
{
    int v5;

    v5 = Func_0067db60(a0);
    return v5;
}

int Class_0067d930::Func_0067d930(int a0)
{
    int v5;

    v5 = Func_0067dba0(a0);
    return v5;
}

int Class_0067db30::Func_0067db30(int a0)
{
    int v5;

    v5 = Func_0067dbe0(a0);
    return v5;
}

int Class_0067d730::Func_0067db60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 44 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0067d930::Func_0067dba0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 24 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0067db30::Func_0067dbe0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 76 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

void Class_0067e140::Func_0067e140(int a0)
{
    Func_0067bed0(a0);
    m_59c = a0;
}

bool Class_0067e170::Func_0067e170()
{
    ((Unk *)m_0)->Func_006811d0(0);
    ((Unk *)m_4)->Func_00681370(0);
    ((Unk *)m_8)->Func_00681590(0);
    ((Unk *)m_c)->Func_00681730(0);
    return ((Unk *)m_10)->Func_00681900(0);
}

int Class_0067e680::Func_0067e680(unsigned char a0)
{
    Func_0067e6b0();
    return Func_0067e6c0(a0);
}

void Class_0067e680::Func_0067e6b0()
{
}

void Class_0067ebc0::Func_0067ebc0(int a0, int a1)
{
    *(int *)a0 = m_590;
    *(int *)a1 = m_594;
}

void Class_0067ebf0::Func_0067ebf0(int a0, int a1)
{
    *(int *)a0 = m_2c4;
    *(int *)a1 = m_2c8;
}

void Class_0067edb0::Func_0067edb0(int a0)
{
    if (a0 == 0) {
        return;
    }
    ((Unk *)m_14)->Func_00681aa0(a0);
    m_94 = -1;
}

void Class_0067edf0::Func_0067edf0(int a0)
{
    if (a0 == 0) {
        return;
    }
    ((Unk *)m_18)->Func_00681c40(a0);
    m_94 = -1;
}

void Class_0067fa20::Func_0067fa20(int a0, int a1, int a2, int a3, int a4)
{
}

bool Class_0067fa30::Func_0067fa30()
{
    return false;
}

void Class_0067fa40::Func_0067fa40()
{
}

void Class_0067fa50::Func_0067fa50(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    return;
    v5 = (int)this + (a0 << 4) + 0x168;
    *(int *)(v5 + 4) = a1;
    v39 = (unsigned int)a1 >> 16;
    *(int *)(v5 + 8) = (unsigned int)v39 > 1 ? v39 : 1;
    v11 = 0;
    for (; (unsigned int)v11 < *(int *)(v5 + 8); v11 = v11 + 1) {
        v21 = (unsigned int)a1 < 0x10000 ? a1 : 0x10000;
        a1 = a1 - v21;
        v26 = Func_006834b0(a0, v21, 8);
        v28 = ((Unk *)m_10)->Func_006818d0(v26);
        if (v11 == 0) {
            *(int *)v5 = *(int *)v28;
        }
    }
    *(int *)(v5 + 12) = 0;
}

int Class_0067fb30::Func_0067fb30()
{
    return 0;
}

void Class_0067fb40::Func_0067fb40()
{
}

int Class_0067fb50::Func_0067fb50()
{
    return 0x280;
}

int Class_0067fb60::Func_0067fb60()
{
    return 0x1e0;
}

int Class_0067fb70::Func_0067fb70()
{
    return 60;
}
