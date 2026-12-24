// First pass, functions 0x00620000 to 0x0062ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S304 { int m[76]; };

// globals, named after their address
extern char g_714b5c_c;
extern int g_780fdc_a[];
extern int g_78bc20;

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
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040bb00();
    float Func_00426580(int, float, int, float);
    int Func_0047fcc0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481a00(int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004c5610(int);
    int Func_00504bf0(int);
    int Func_005336b0();
    int Func_00617600();
    int Func_00621450();
    void Func_00621520();
    int Func_00621580();
    void Func_00621600(int);
    void Func_00621830(int);
    void Func_00621890(int, int);
    void Func_006218a0();
    void Func_00622010(int);
    void Func_00622020(int, int);
    int Func_00622050();
    void Func_00622370();
    int Func_00622380();
    void Func_00622450();
    void Func_006224d0();
    void Func_006226a0(float, float);
    float Func_006226e0();
    void Func_00622700(int, int, int, int, int, int, float);
    int Func_00622dd0();
    int Func_00622ec0();
    void Func_00622f00();
    void Func_006233a0();
    void Func_00623680(int);
    int Func_00623720();
    int Func_006237f0();
    void Func_00623830();
    void Func_00623a80();
    void Func_00623dd0(int);
    int Func_00623e70();
    int Func_00623ef0(int);
    int Func_00623f30(int);
    int Func_00623f60();
    void Func_00623f90(int);
    void Func_00623fc0();
    int Func_00623fd0();
    int Func_00623fe0();
    int Func_00624110();
    int Func_006241a0(const char *, const char *);
    void Func_006242d0();
    int Func_006244f0();
    void Func_006255d0(int);
    int Func_006261f0(int, unsigned char);
    int Func_00626260();
    int Func_006262c0(int, unsigned char);
    int Func_00626330(int, int);
    int Func_00626330(int, unsigned char);
    int Func_006263f0();
    int Func_00626470(int, unsigned char);
    int Func_00626560(int, int, int, int);
    void Func_00626630();
    void Func_00626870(int);
    void Func_006268a0();
    int Func_00626930(int);
    int Func_00626970(int, int, int, int);
    void Func_00626a40();
    void Func_00626cb0(int);
    int Func_00626ce0(int);
    int Func_00626d20(int);
    int Func_00626db0(int);
    int Func_00626e40();
    void Func_00626ee0();
    void Func_00626ef0();
    int Func_00626f60();
    void Func_00627030(int, unsigned char);
    void Func_00627060(int);
    unsigned char Func_006270a0();
    void Func_006270e0();
    int Func_006270f0();
    int Func_00627110();
    void Func_00627130();
    void Func_00627170();
    void Func_006271c0();
    void Func_00627250();
    void Func_006272c0();
    void Func_00627380();
    void Func_00627450();
    int Func_00627500();
    int Func_00627520();
    int Func_00627d10(int, int, int);
    int Func_00627d40();
    int Func_00627d70();
    void Func_00627dd0();
    void Func_00627de0();
    int Func_00627e10();
    void Func_00627e30(int, unsigned char);
    bool Func_00627ec0(int);
    int Func_00627f80();
    int Func_00627fd0(int);
    int Func_00628090(int);
    int Func_00628210(int, int, int);
    void Func_00628b90(int, int);
    int Func_00628c00(int);
    int Func_00628c70();
    int Func_00628d00();
    int Func_00628d60(int, int);
    int Func_00628e60();
    int Func_00628ec0(int);
    int Func_00629270(int, int);
    void Func_00629320();
    int Func_00629330();
    int Func_00629370(int, int, int);
    int Func_00629410(int, int, int);
    int Func_00629440(int, int, int);
    int Func_00629490();
    int Func_00629690();
    int Func_0062a800(int, int);
    int Func_0062a800(int, unsigned char);
    int Func_0062a8f0(int, int, int, int);
    int Func_0062aa70();
    int Func_0062aad0();
    int Func_0062aca0(int);
    int Func_0062acd0(int);
    void Func_0062af70();
    int Func_0062b5a0();
    void Func_0062b5e0();
    void Func_0062b790();
    void Func_0062bb90(unsigned char);
    void Func_0062c000(int);
    void Func_0062c050();
    void Func_0062c0b0();
    int Func_0062d790();
    int Func_00636db0();
    int Func_00638a70();
    int Func_0063dd70(int);
    int Func_00655fd0();
    int Func_006a5620(int);
};

class Class_00621450 : public Unk {
public:
    int Func_00621450();

    char pad0[0x4];
    float m_4;
    char pad8[0x6c];
    unsigned char m_74;
    unsigned char m_75;
    char pad76[0x6];
    float m_7c;
    int m_80;
    int m_84;
};

class Class_00621520 : public Unk {
public:
    void Func_00621520();

    char pad0[0x20];
    int m_20;
    char pad24[0x10];
    int m_34;
    char pad38[0x10];
    int m_48;
};

class Class_00621600 : public Unk {
public:
    void Func_00621600(int a0);
};

class Class_00621830 : public Unk {
public:
    void Func_00621830(int a0);

    char pad0[0x24];
    float m_24;
    char pad28[0x10];
    float m_38;
    char pad3c[0x10];
    float m_4c;
    char pad50[0x25];
    unsigned char m_75;
    char pad76[0x2];
    float m_78;
    char pad7c[0x4];
    int m_80;
};

class Class_00621890 : public Unk {
public:
    void Func_00621890(int a0, int a1);
};

class Class_006218a0 : public Unk {
public:
    void Func_006218a0();
};

class Class_00622010 : public Unk {
public:
    void Func_00622010(int a0);
};

class Class_00622020 : public Unk {
public:
    void Func_00622020(int a0, int a1);

    char pad0[0x1fc];
    S8 m_1fc;
};

class Class_00622050 : public Unk {
public:
    int Func_00622050();

    int m_0;
    char pad4[0x1f0];
    int m_1f4;
    int m_1f8;
};

class Class_00622380 : public Unk {
public:
    int Func_00622380();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    int m_10;
    char pad14[0x10];
    float m_24;
    unsigned char m_28;
    char pad29[0x3];
    float m_2c;
    char pad30[0x100];
    int m_130;
    char pad134[0x8];
    unsigned char m_13c;
};

class Class_00622450 : public Unk {
public:
    void Func_00622450();

    char pad0[0x10];
    int m_10;
    char pad14[0x10];
    float m_24;
    unsigned char m_28;
    char pad29[0x3];
    float m_2c;
    char pad30[0x100];
    int m_130;
    char pad134[0xc];
    float m_140;
};

class Class_006224d0 : public Unk {
public:
    void Func_006224d0();
};

class Class_006226a0 : public Unk {
public:
    void Func_006226a0(float a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    char pad10[0x12c];
    unsigned char m_13c;
};

class Class_006226e0 : public Unk {
public:
    float Func_006226e0();

    char pad0[0x144];
    float m_144;
};

class Class_00622700 : public Unk {
public:
    void Func_00622700(int a0, int a1, int a2, int a3, int a4, int a5, float a6);

    char pad0[0x10];
    int m_10;
    S8 m_14;
    S8 m_1c;
    float m_24;
    unsigned char m_28;
    char pad29[0x3];
    float m_2c;
    char pad30[0x100];
    int m_130;
    char pad134[0xc];
    float m_140;
};

class Class_00622dd0 : public Unk {
public:
    int Func_00622dd0();

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    char pad10[0xc];
    int m_1c;
    unsigned char m_20;
    char pad21[0x1b];
    float m_3c;
    char pad40[0x14];
    float m_54;
    float m_58;
    int m_5c;
    int m_60;
    unsigned char m_64;
    unsigned char m_65;
    unsigned char m_66;
};

class Class_00622ec0 : public Unk {
public:
    int Func_00622ec0();
};

class Class_00622f00 : public Unk {
public:
    void Func_00622f00();

    char pad0[0x5c];
    int m_5c;
    int m_60;
};

class Class_006233a0 : public Unk {
public:
    void Func_006233a0();
    void Func_00623680(int a0);

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    char pad10[0x10];
    unsigned char m_20;
    char pad21[0x17];
    float m_38;
    float m_3c;
    char pad40[0xc];
    float m_4c;
    char pad50[0x4];
    float m_54;
    float m_58;
    char pad5c[0x8];
    unsigned char m_64;
    unsigned char m_65;
    unsigned char m_66;
};

class Class_00623720 : public Unk {
public:
    int Func_00623720();

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    char pad10[0xc];
    unsigned char m_1c;
    char pad1d[0x1b];
    float m_38;
    char pad3c[0x14];
    float m_50;
    char pad54[0x4];
    int m_58;
    unsigned char m_5c;
};

class Class_006237f0 : public Unk {
public:
    int Func_006237f0();
};

class Class_00623830 : public Unk {
public:
    void Func_00623830();

    char pad0[0x58];
    int m_58;
};

class Class_00623a80 : public Unk {
public:
    void Func_00623a80();
    void Func_00623dd0(int a0);

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    char pad10[0xc];
    unsigned char m_1c;
    char pad1d[0x17];
    float m_34;
    float m_38;
    char pad3c[0xc];
    float m_48;
    char pad4c[0x4];
    float m_50;
    char pad54[0x8];
    unsigned char m_5c;
};

class Class_00623e70 : public Unk {
public:
    int Func_00623e70();

    unsigned char m_0;
    char pad1[0x3];
    float m_4;
    unsigned char m_8;
    char pad9[0x27];
    unsigned char m_30;
    unsigned char m_31;
    unsigned char m_32;
    char pad33[0x11];
    int m_44;
    float m_48;
    float m_4c;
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

class Class_00624110 : public Unk {
public:
    int Func_00624110();
};

class Class_006242d0 : public Unk {
public:
    void Func_006242d0();

    char pad0[0x32];
    unsigned char m_32;
    char pad33[0x21];
    unsigned char m_54;
};

class Class_006244f0 : public Unk {
public:
    int Func_006244f0();
};

class Class_006255d0 : public Unk {
public:
    void Func_006255d0(int a0);

    char pad0[0x4];
    float m_4;
    char pad8[0x40];
    float m_48;
};

class Class_006261f0 : public Unk {
public:
    int Func_006261f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00626260 : public Unk {
public:
    int Func_00626260();

    int m_0;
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

class Class_00626870 : public Unk {
public:
    void Func_00626870(int a0);
    int Func_00626930(int a0);

    char pad0[0x18];
    int m_18;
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

class Class_00626cb0 : public Unk {
public:
    void Func_00626cb0(int a0);
    int Func_00626ce0(int a0);

    char pad0[0x18];
    int m_18;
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

class Class_00626f60 : public Unk {
public:
    int Func_00626f60();

    int m_0;
    char pad4[0xec];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    unsigned char m_f9;
    unsigned char m_fa;
    char padfb[0x35];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
};

class Class_00627450 : public Unk {
public:
    void Func_00627450();

    char pad0[0xf0];
    int m_f0;
    char padf4[0x40];
    int m_134;
    int m_138;
};

class Class_00627d10 : public Unk {
public:
    int Func_00627d10(int a0, int a1, int a2);

    char pad0[0x13c];
    int m_13c;
};

class Class_00627d40 : public Unk {
public:
    int Func_00627d40();

    char pad0[0xf0];
    int m_f0;
    char padf4[0x48];
    int m_13c;
};

class Class_00627d70 : public Unk {
public:
    int Func_00627d70();
};

class Class_00627e30 : public Unk {
public:
    void Func_00627e30(int a0, unsigned char a1);

    char pad0[0x13c];
    int m_13c;
};

class Class_00627ec0 : public Unk {
public:
    bool Func_00627ec0(int a0);

    char pad0[0x130];
    int m_130;
};

class Class_00627f80 : public Unk {
public:
    int Func_00627f80();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x4];
    float m_24;
};

class Class_00628090 : public Unk {
public:
    int Func_00628090(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00628b90 : public Unk {
public:
    void Func_00628b90(int a0, int a1);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00628c00 : public Unk {
public:
    int Func_00628c00(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00628d00 : public Unk {
public:
    int Func_00628d00();

    char pad0[0x20];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00628ec0 : public Unk {
public:
    int Func_00628ec0(int a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_00629320 : public Unk {
public:
    void Func_00629320();
};

class Class_00629330 : public Unk {
public:
    int Func_00629330();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
    unsigned char m_18;
};

class Class_00629370 : public Unk {
public:
    int Func_00629370(int a0, int a1, int a2);
    int Func_00629410(int a0, int a1, int a2);
    int Func_00629440(int a0, int a1, int a2);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x10];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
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

class Class_0062aa70 : public Unk {
public:
    int Func_0062aa70();

    int m_0;
};

class Class_0062aca0 : public Unk {
public:
    int Func_0062aca0(int a0);
    int Func_0062acd0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0062b5a0 : public Unk {
public:
    int Func_0062b5a0();

    char pad0[0x184];
    int m_184;
    int m_188;
};

class Class_0062bb90 : public Unk {
public:
    void Func_0062bb90(unsigned char a0);

    char pad0[0x100];
    int m_100;
    char pad104[0x70];
    unsigned char m_174;
    char pad175[0x21];
    unsigned char m_196;
    char pad197[0x45];
    unsigned char m_1dc;
};

class Class_0062c000 : public Unk {
public:
    void Func_0062c000(int a0);

    char pad0[0x100];
    int m_100;
    char pad104[0x58];
    int m_15c;
    char pad160[0x30];
    int m_190;
    char pad194[0x8];
    int m_19c;
};

class Class_0062d790 : public Unk {
public:
    int Func_0062d790();

    int m_0;
    char pad4[0x158];
    int m_15c;
    int m_160;
    int m_164;
    int m_168;
};

class EHUDCounter : public Unk {
public:
    void Func_00622370();
};

class EInGameDebugPage : public Unk {
public:
    void Func_00627030(int a0, unsigned char a1);
    void Func_00627060(int a0);
    unsigned char Func_006270a0();
    void Func_006270e0();
    int Func_006270f0();
    int Func_00627110();
    void Func_00627130();
    void Func_00627170();
    void Func_006271c0();
    void Func_00627250();
    void Func_006272c0();
    void Func_00627380();
    int Func_00627500();
    int Func_00627520();
    void Func_00627dd0();
    void Func_00627de0();
    int Func_00627e10();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0xc];
    int m_100;
    int m_104;
    char pad108[0x8];
    float m_110;
    char pad114[0x1c];
    int m_130;
    int m_134;
    int m_138;
};

class EInGamePage : public Unk {
public:
    void Func_0062b5e0();
    void Func_0062b790();
    void Func_0062c050();
    void Func_0062c0b0();

    char pad0[0xfa];
    unsigned char m_fa;
    char padfb[0x5];
    int m_100;
    char pad104[0x34];
    int m_138;
    char pad13c[0x4c];
    int m_188;
    char pad18c[0x4];
    int m_190;
    char pad194[0x8];
    int m_19c;
    unsigned char m_1a0;
    char pad1a1[0x3];
    float m_1a4;
    char pad1a8[0x34];
    unsigned char m_1dc;
    char pad1dd[0x3];
    int m_1e0;
};

class EMenuPage : public Unk {
public:
    void Func_0062af70();

    char pad0[0xf0];
    int m_f0;
};

class EUserItems : public Unk {
public:
    void Func_00626ee0();
    void Func_00626ef0();
};

int Class_00621450::Func_00621450()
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
    Func_00621580();
    return (int)this;
}

void Class_00621520::Func_00621520()
{
    m_20 = ((Unk *)*(int *)(g_78bc20 + 0x823c))->Func_004c5610(1);
    m_34 = ((Unk *)*(int *)(g_78bc20 + 0x823c))->Func_004c5610(0);
    m_48 = ((Unk *)*(int *)(g_78bc20 + 0x823c))->Func_004c5610(2);
}

void Class_00621600::Func_00621600(int a0)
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
        *(int *)(v5 + 8) = ((Unk *)*(int *)(g_78bc20 + 0x823c))->Func_004c5610(a0);
    }
}

void Class_00621830::Func_00621830(int a0)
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

void Class_00621890::Func_00621890(int a0, int a1)
{
}

void Class_006218a0::Func_006218a0()
{
}

void Class_00622010::Func_00622010(int a0)
{
}

void Class_00622020::Func_00622020(int a0, int a1)
{
    m_1fc = *(S8 *)&a0;
    this;
}

int Class_00622050::Func_00622050()
{
    Func_00617600();
    m_0 = (int)&g_714b5c_c;
    m_1f4 = 0;
    m_1f8 = 0;
    return (int)this;
}

void EHUDCounter::Func_00622370()
{
}

int Class_00622380::Func_00622380()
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

void Class_00622450::Func_00622450()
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

void Class_006224d0::Func_006224d0()
{
}

void Class_006226a0::Func_006226a0(float a0, float a1)
{
    m_0 = a0;
    m_8 = a1;
    m_4 = 0.0f;
    m_c = 0.0f;
    m_13c = 1;
}

float Class_006226e0::Func_006226e0()
{
    return m_144;
}

void Class_00622700::Func_00622700(int a0, int a1, int a2, int a3, int a4, int a5, float a6)
{
    m_10 = a1;
    m_14 = *(S8 *)&a2;
    m_1c = *(S8 *)&a4;
    m_24 = a6;
    m_28 = 1;
    m_2c = 0.0f;
    (int)strncpy((char *)((int)this + 48), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 255);
    m_130 = (int)this + 48;
    m_140 = 0.0f;
}

int Class_00622dd0::Func_00622dd0()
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

int Class_00622ec0::Func_00622ec0()
{
    S52 v21;
    int v11;
    S32 v5;

    v11 = (int)this + 64;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 16))->Func_0040bb00();
}

void Class_00622f00::Func_00622f00()
{
    m_5c = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("GoalAppear");
    m_60 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("GoalSlide");
}

void Class_006233a0::Func_006233a0()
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

void Class_006233a0::Func_00623680(int a0)
{
    int v11;
    int v5;

    Func_006233a0();
    v11 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v5 = *(int *)(v11 + 8);
    m_3c = ((Unk *)v5)->Func_00426580(((Unk *)g_78bc20)->Func_00504bf0(a0), 3.2e+02f, (int)this + 64, m_4c);
    m_20 = 0;
    m_38 = 1.0f;
    m_66 = 1;
}

int Class_00623720::Func_00623720()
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

int Class_006237f0::Func_006237f0()
{
    S52 v21;
    int v11;
    S32 v5;

    v11 = (int)this + 60;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 16))->Func_0040bb00();
}

void Class_00623830::Func_00623830()
{
    m_58 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("GoalScratch");
}

void Class_00623a80::Func_00623a80()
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
    this;
}

void Class_00623a80::Func_00623dd0(int a0)
{
    int v11;
    int v5;

    Func_00623a80();
    v11 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v5 = *(int *)(v11 + 8);
    m_38 = ((Unk *)v5)->Func_00426580(((Unk *)g_78bc20)->Func_00504bf0(a0), 3.2e+02f, (int)this + 60, m_48);
    m_1c = 0;
    m_34 = 1.0f;
    m_50 = 1e-05f;
}

int Class_00623e70::Func_00623e70()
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

int Class_00623ef0::Func_00623ef0(int a0)
{
    m_0 = 0;
    m_0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(a0, 8, 0);
    return (int)this;
}

int Class_00623f30::Func_00623f30(int a0)
{
    m_0 = 0;
    Func_00623f90(a0);
    return (int)this;
}

int Class_00623f60::Func_00623f60()
{
    return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_0, 1);
}

void Class_00623f30::Func_00623f90(int a0)
{
    int v5;

    v5 = m_0;
    m_0 = *(int *)a0;
    *(int *)a0 = v5;
    v5;
}

void Class_00623fc0::Func_00623fc0()
{
}

int Class_00623fd0::Func_00623fd0()
{
    return m_0;
}

int Class_00624110::Func_00624110()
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

void Class_006242d0::Func_006242d0()
{
    m_32 = 0;
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481a00(1);
    m_54 = 0;
}

int Class_006244f0::Func_006244f0()
{
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0("Mac Development by TransGaming Inc.", " ");
    Func_006241a0("Production", "Blair Yakimovich\nDaniel Posner");
    Func_006241a0("Development", "Carlos Quinones\nDaniel Koch\nDavid De Pauw\nEric Van Beurden\nJames Helferty\nJason Gorski\nJason Green\nJay Sistar\nJeremy Lyn\nMark Adams\nMatt Robinson\nNicolas Capens\nPhilippe Casgrain \nRemi Dufour\nRobert Stepinski\nRoman Kliotzkin\nRussell Gillette\nSeelan Vamatheva\nShannon Woods\nTim Burrell");
    Func_006241a0("Quality Assurance", "Chris Won\nMax Kiiashko\nScott Guy\nSunny Thakkar");
    Func_006241a0("Support & Marketing", "Amanda Murphy\nAngelo Italiano\nBrett Lawson\nDan Bravender\nEllie Malek\nJoon Kwon\nLisa Seelye\nNina Bascos\nPaul Nesbit\nRichard Yum\nRoberto Micucci");
    Func_006241a0("Legal & Human Resources", "Jordan Nahmias\nLeah Jaikaran\nSangeeta Mehta");
    return Func_006241a0("Executive Team", "Dennis Ensing\nGavriel State\nPaul Nowosad\nVikas Gupta");
}

void Class_006255d0::Func_006255d0(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (*(unsigned char *)(a0 + 29)) {
        Func_00623fe0();
        *(unsigned char *)(a0 + 29) = 0;
    }
    v11 = 1.0f;
    v5 = 1e+01f;
    v21 = 8.0f;
    v26 = 0.0f;
    if ((float)abs(*(int *)a0) > v5) {
        v26 = (float)*(int *)a0 / 1e+02f;
        v26 = v26 * v21;
        v11 = v11 * v26;
    }
    if (!*(unsigned char *)(a0 + 16)) {
        v28 = *(float *)(g_78bc20 + 0x14c);
        m_4 = v28 * 55.0f;
        m_4 = m_4 * v11;
    } else {
        m_4 = 0.0f;
        if ((float)(float)fabs(v26) > 0.0f) {
            m_4 = (float)*(int *)a0 / 1e+02f * 1e+01f + m_4;
        }
    }
    if (m_48 > 0.0f) {
        m_4 = 0.0f;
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

int Class_00626260::Func_00626260()
{
    S48 v11;
    int v5;

    if (1) {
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

int Class_00626470::Func_00626470(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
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

void EUserItems::Func_00626ee0()
{
}

void EUserItems::Func_00626ef0()
{
}

int Class_00626f60::Func_00626f60()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)" ub";
    ((Unk *)&v5)->Func_00655fd0();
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

void EInGameDebugPage::Func_00627060(int a0)
{
    if (m_100 != (int)this) {
        ((V16_ii *)m_100)->Call(a0);
    }
}

unsigned char EInGameDebugPage::Func_006270a0()
{
    return m_110 == 1.0f ? 1 : 0;
}

void EInGameDebugPage::Func_006270e0()
{
}

int EInGameDebugPage::Func_006270f0()
{
    return ((V7_i *)this)->Call();
}

int EInGameDebugPage::Func_00627110()
{
    return ((V8_i *)this)->Call();
}

void EInGameDebugPage::Func_00627130()
{
    m_134 = 2;
    m_f0 = 0;
    m_138 = 0;
}

void EInGameDebugPage::Func_00627170()
{
    int v5;

    if (m_130 != 0) {
        ((Unk *)m_130)->Func_00628c70();
        v5 = m_130;
        _aligned_free((void *)v5);
        m_130 = 0;
    }
}

void EInGameDebugPage::Func_006271c0()
{
    if (m_100 == (int)this && m_f0 < ((Unk *)m_130)->Func_00628c00(m_134) - 1) {
        m_f0 = m_f0 + 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

void EInGameDebugPage::Func_00627250()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

void EInGameDebugPage::Func_006272c0()
{
    int v5;

    v5 = ((Unk *)m_130)->Func_00628c00(m_134);
    if (v5 < 10) {
        Func_00627380();
        return;
    }
    if (m_f0 != 0 && m_f0 + 10 < v5) {
        m_f0 = m_f0 + 10;
        return;
    }
    Func_00627380();
}

void EInGameDebugPage::Func_00627380()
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

void Class_00627450::Func_00627450()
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

int EInGameDebugPage::Func_00627500()
{
    return ((V0_i *)this)->Call();
}

int EInGameDebugPage::Func_00627520()
{
    int v5;

    v5 = ((Unk *)m_130)->Func_00628c00(m_134);
    if (m_f0 >= v5) {
        m_f0 = v5;
    }
    return ((Unk *)m_130)->Func_00628210(m_134, m_138, m_f0);
}

int Class_00627d10::Func_00627d10(int a0, int a1, int a2)
{
    return ((Unk *)((Unk *)m_13c)->Func_00628e60())->Func_00629440(a0, a1, a2);
}

int Class_00627d40::Func_00627d40()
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
    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_00408960(0x12c, 0);
}

void EInGameDebugPage::Func_00627dd0()
{
}

void EInGameDebugPage::Func_00627de0()
{
    ((Unk *)m_130)->Func_00628b90(m_134, m_f0);
}

int EInGameDebugPage::Func_00627e10()
{
    return m_104;
}

void Class_00627e30::Func_00627e30(int a0, unsigned char a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)(m_13c + 20) >> 5 & 0x7ffffff;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v26 = ((Unk *)m_13c)->Func_00628ec0(v11);
        if (v26 == 0) {
            continue;
        }
        v21 = *(int *)(v26 + 36);
        if (!_stricmp((const char *)a0, (const char *)v21)) {
            *(unsigned char *)(v26 + 24) = a1;
            a1;
            return;
        }
    }
}

bool Class_00627ec0::Func_00627ec0(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        v21 = ((Unk *)m_130)->Func_00627fd0(g_780fdc_a[v5]);
        v11 = (unsigned int)*(int *)(v21 + 20) >> 5 & 0x7ffffff;
        v26 = 0;
        for (; v26 < v11; v26 = v26 + 1) {
            v39 = ((Unk *)v21)->Func_00628ec0(v26);
            if (v39 == 0) {
                continue;
            }
            v28 = *(int *)(v39 + 36);
            if (!_stricmp((const char *)a0, (const char *)v28)) {
                ((Unk *)v39)->Func_00629690();
                return true;
            }
        }
    }
    return false;
}

int Class_00627f80::Func_00627f80()
{
    m_4 = 0;
    m_c = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_24 = 0.0f;
    return (int)this;
}

int Class_00628090::Func_00628090(int a0)
{
    int v11;
    int v5;

    v5 = ((Unk *)m_4)->Func_0062aad0();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_4)->Func_0062aca0(v5);
    ((Unk *)v11)->Func_00628d60(a0, m_c);
    ((int *)m_10)[m_c] = v5;
    m_c = m_c + 1;
    return v11;
}

void Class_00628b90::Func_00628b90(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 32);
        if (v21 == a0) {
            ((Unk *)v11)->Func_00629270(a0, a1);
        }
    }
}

int Class_00628c00::Func_00628c00(int a0)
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

int Class_00628d00::Func_00628d00()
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

int Class_00628ec0::Func_00628ec0(int a0)
{
    return a0 * 0x12c + m_1c;
}

void Class_00629320::Func_00629320()
{
}

int Class_00629330::Func_00629330()
{
    m_4 = -1;
    m_8 = 0;
    m_14 = 0;
    m_18 = 0;
    return (int)this;
}

int Class_00629370::Func_00629370(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v5 = (int)"Workresource\\Textures\\MenuUi\\Debug\\TabItemOff.tga";
    v11 = (int)"Workresource\\Textures\\MenuUi\\Debug\\TabItemOn.tga";
    m_24 = a0;
    m_8 = a2;
    m_20 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(v11, 1, 0);
    m_1c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(v5, 1, 0);
    (int)strncpy((char *)((int)this + 44), (const char *)a1, 255);
    m_4 = -1;
    return Func_00629490();
}

int Class_00629370::Func_00629410(int a0, int a1, int a2)
{
    Func_00629370(a0, a1, 2);
    m_4 = a2;
    return Func_00629490();
}

int Class_00629370::Func_00629440(int a0, int a1, int a2)
{
    if (a1 != 0) {
        Func_00629370(a0, a1, 4);
    } else {
        Func_00629370(a0, a0, 4);
    }
    m_28 = a2;
    return Func_00629490();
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

int Class_0062aa70::Func_0062aa70()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x12c, 0);
    return Func_00408960(0, 0);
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

void EMenuPage::Func_0062af70()
{
    m_f0 = 0;
    this;
}

int Class_0062b5a0::Func_0062b5a0()
{
    int v11;
    int v5;

    v11 = m_184;
    ((Unk *)v11)->Func_00636db0();
    v5 = m_188;
    return ((Unk *)v5)->Func_00638a70();
}

void EInGamePage::Func_0062b5e0()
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
            ((Unk *)*(int *)(g_78bc20 + 0x8fa0))->Func_005336b0();
            ((V8_i *)m_190)->Call();
        }
        return;
    }
    ((V5_i *)m_100)->Call();
}

void EInGamePage::Func_0062b790()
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
            ((Unk *)*(int *)(g_78bc20 + 0x8fa0))->Func_005336b0();
            ((V8_i *)m_190)->Call();
        }
        return;
    }
    ((V6_i *)m_100)->Call();
}

void Class_0062bb90::Func_0062bb90(unsigned char a0)
{
    m_196 = a0;
    if (m_196) {
        m_174 = 1;
        m_1dc = 0;
        m_100 = (int)this;
    }
}

void Class_0062c000::Func_0062c000(int a0)
{
    if (m_19c == 5 && !Bool((int)(m_100 == m_15c))) {
        ((Unk *)m_190)->Func_0063dd70(a0);
    }
}

void EInGamePage::Func_0062c050()
{
    if (m_100 == (int)this) {
        if (m_19c == 4) {
            ((V3_i *)m_188)->Call();
        }
        return;
    }
    ((V7_i *)m_100)->Call();
}

void EInGamePage::Func_0062c0b0()
{
    if (m_100 == (int)this) {
        if (m_19c == 4) {
            ((V4_i *)m_188)->Call();
        }
        return;
    }
    ((V8_i *)m_100)->Call();
}

int Class_0062d790::Func_0062d790()
{
    ((V15_i *)this)->Call();
    ((V15_i *)m_15c)->Call();
    ((V15_i *)m_160)->Call();
    ((V15_i *)m_164)->Call();
    return ((V15_i *)m_168)->Call();
}
