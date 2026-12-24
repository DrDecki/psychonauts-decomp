// First pass, functions 0x00620000 to 0x0062ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };

// globals, named after their address
extern S8 g_78d1a8_v2;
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
extern char g_717654_c;
extern char g_7915fc_c;
extern int g_780fdc_a[];
extern int g_78bc20;

struct D_006173c0 {
    ~D_006173c0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00623f60 {
    ~D_00623f60();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0062a9c0 {
    ~D_0062a9c0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V1_i {
    virtual void v0();
    virtual int Call();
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
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00423f00(int);
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float Func_00426580(int, float, int, float);
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481a00(int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004c5610(int);
    int Func_004fa390();
    int Func_004fbd30();
    int Func_00503e10();
    int Func_00504bf0(int);
    int Func_005061a0(float);
    int Func_005065b0(int);
    int Func_005336b0();
    int Func_00554a60(int, const char *, int, const char *, float, int, int);
    int Func_00555fa0(int, int, int, int, float, int, int);
    unsigned char Func_005cb440(const char *, int);
    int Func_005d05d0(const char *);
    unsigned char Func_005d1e30(int, int, int);
    int Func_005d4330();
    int Func_006173c0();
    int Func_00617600();
    int Func_00617770();
    int Func_00617810();
    int Func_00618340();
    int Func_0061fbe0(int, int, int, int, int);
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
    void Func_00622090();
    void Func_00622370();
    int Func_00622380();
    void Func_00622450();
    void Func_006224d0();
    void Func_006224e0();
    void Func_006226a0(float, float);
    float Func_006226e0();
    void Func_00622700(int, int, int, int, int, int, float);
    int Func_00622790();
    int Func_00622dd0();
    int Func_00622ec0();
    void Func_00622f00();
    int Func_00622f60();
    void Func_006230c0();
    int Func_00623130();
    void Func_006232a0();
    void Func_00623320();
    void Func_006233a0();
    void Func_00623400();
    void Func_00623680(int);
    int Func_00623720();
    int Func_006237f0();
    void Func_00623830();
    int Func_00623870();
    void Func_00623980();
    void Func_00623a10();
    void Func_00623a80();
    void Func_00623ae0();
    void Func_00623dd0(int);
    int Func_00623e70();
    int Func_00623ef0(const char *);
    int Func_00623ef0(int);
    int Func_00623f30(int);
    int Func_00623f60();
    void Func_00623f90(int);
    void Func_00623fc0();
    int Func_00623fd0();
    void Func_00623fe0();
    int Func_00624110();
    int Func_006241a0(const char *, const char *);
    int Func_006241a0(const char *, int);
    int Func_006241a0(int, const char *);
    int Func_006241a0(int, int);
    void Func_006242d0();
    void Func_00624300();
    int Func_006244f0();
    void Func_006245b0(unsigned char);
    void Func_006255d0(int);
    int Func_006261f0(int, unsigned char);
    int Func_00626260();
    int Func_006262c0(int, unsigned char);
    int Func_00626330(int, int);
    int Func_00626330(int, unsigned char);
    int Func_006263a0(int);
    int Func_006263f0();
    int Func_00626470(int, unsigned char);
    int Func_006264e0();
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
    int Func_00626f00();
    int Func_00626f30();
    int Func_00626f60();
    void Func_00627030(int, unsigned char);
    void Func_00627060(int);
    bool Func_006270a0();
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
    void Func_00627520();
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
    void Func_00628c70();
    int Func_00628d00();
    int Func_00628d60(int, int);
    int Func_00628ec0(int);
    int Func_00629270(int, int);
    int Func_006292f0(unsigned char);
    void Func_00629320();
    int Func_00629330();
    void Func_00629370(int, int, int);
    void Func_00629410(int, int, int);
    void Func_00629440(int, int, int);
    int Func_00629490();
    int Func_00629690();
    int Func_0062a800(int, int);
    int Func_0062a800(int, unsigned char);
    int Func_0062a870(int, unsigned char);
    int Func_0062a8f0(int, int, int, int);
    void Func_0062a9c0();
    int Func_0062aa70();
    int Func_0062aad0();
    int Func_0062aca0(int);
    int Func_0062acd0(int);
    void Func_0062af70();
    bool Func_0062af90();
    void Func_0062b3e0();
    void Func_0062b4c0();
    int Func_0062b5a0();
    void Func_0062b5e0();
    void Func_0062b790();
    void Func_0062b940();
    void Func_0062ba70();
    void Func_0062bb90(unsigned char);
    void Func_0062c000(int);
    void Func_0062c050();
    void Func_0062c0b0();
    int Func_0062d790();
    int Func_0062e6c0();
    int Func_0062feb0(float, int, float, float, int);
    int Func_00636db0();
    int Func_00638a70();
    int Func_0063dd70(int);
    int Func_00655fd0();
    int Func_0067ebf0(int, int);
    int Func_006859b0(int, int, int);
    int Func_006a5620(int);
};

class Class_00407c90 : public Unk {
public:
    int Func_00626260();
    int Func_006263a0(int a0);
    int Func_006263f0();
    int Func_006264e0();
    int Func_0062a870(int a0, unsigned char a1);
    int Func_0062aa70();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00617600 : public Unk {
public:
    int Func_00622050();

    int m_0;
    char pad4[0x1f0];
    int m_1f4;
    int m_1f8;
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

class Class_006224e0 : public Unk {
public:
    void Func_006224e0();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    char pad10[0x18];
    unsigned char m_28;
    char pad29[0x10b];
    float m_134;
    float m_138;
    unsigned char m_13c;
    char pad13d[0x7];
    float m_144;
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

class Class_006230c0 : public Unk {
public:
    void Func_006230c0();
    void Func_006232a0();
    void Func_00623320();
    void Func_006233a0();
    void Func_00623400();
    void Func_00623680(int a0);

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    char pad10[0x10];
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

class Class_00623980 : public Unk {
public:
    void Func_00623980();
    void Func_00623a10();
    void Func_00623a80();
    void Func_00623ae0();
    void Func_00623dd0(int a0);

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

class Class_00623fe0 : public Unk {
public:
    void Func_00623fe0();
    void Func_006255d0(int a0);

    char pad0[0x4];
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

class Class_00624110 : public Unk {
public:
    int Func_00624110();
};

class Class_006241a0 : public Unk {
public:
    int Func_006241a0(int a0, int a1);
};

class Class_006242d0 : public Unk {
public:
    void Func_006242d0();

    char pad0[0x32];
    unsigned char m_32;
    char pad33[0x21];
    unsigned char m_54;
};

class Class_00624300 : public Unk {
public:
    void Func_00624300();

    unsigned char m_0;
    char pad1[0x7];
    unsigned char m_8;
    char pad9[0x2b];
    int m_34;
    char pad38[0x4];
    int m_3c;
    char pad40[0x10];
    int m_50;
};

class Class_006244f0 : public Unk {
public:
    int Func_006244f0();
};

class Class_006245b0 : public Unk {
public:
    void Func_006245b0(unsigned char a0);

    unsigned char m_0;
    char pad1[0x3];
    float m_4;
    unsigned char m_8;
    char pad9[0x23];
    float m_2c;
    unsigned char m_30;
    unsigned char m_31;
    unsigned char m_32;
    char pad33[0xd];
    float m_40;
    int m_44;
    float m_48;
    float m_4c;
    int m_50;
    unsigned char m_54;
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

class Class_00627fd0 : public Unk {
public:
    int Func_00627fd0(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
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

class Class_00628c70 : public Unk {
public:
    void Func_00628c70();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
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

class Class_006292f0 : public Unk {
public:
    int Func_006292f0(unsigned char a0);

    char pad0[0x24];
    int m_24;
    int m_28;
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
    void Func_00629370(int a0, int a1, int a2);
    void Func_00629410(int a0, int a1, int a2);
    void Func_00629440(int a0, int a1, int a2);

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

class Class_0062a9c0 : public Unk {
public:
    void Func_0062a9c0();

    char pad0[0x14];
    int m_14;
    int m_18;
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

class Class_0062ba70 : public Unk {
public:
    void Func_0062ba70();

    char pad0[0x100];
    int m_100;
    char pad104[0x90];
    unsigned char m_194;
    unsigned char m_195;
    char pad196[0x2];
    float m_198;
    int m_19c;
    char pad1a0[0x8];
    float m_1a8;
    float m_1ac;
    float m_1b0;
    S8 m_1b4;
    char pad1bc[0x10];
    S8 m_1cc;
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

class Class_0062e6c0 : public Unk {
public:
    int Func_0062e6c0();
};

class Class_0062feb0 : public Unk {
public:
    int Func_0062feb0(float a0, int a1, float a2, float a3, int a4);

    char pad0[0x154];
    float m_154;
};

class EArrowHead : public Unk {
public:
    int Func_00626f00();

    char pad0[0x3c];
    S8 m_3c;
    char pad44[0xc];
    S8 m_50;
};

class EHUDCounter : public Unk {
public:
    void Func_00622090();
    void Func_00622370();

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x1d4];
    int m_1f4;
    char pad1f8[0x4];
    float m_1fc;
    float m_200;
};

class EInGameDebugPage : public Unk {
public:
    void Func_00627030(int a0, unsigned char a1);
    void Func_00627060(int a0);
    bool Func_006270a0();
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
    void Func_00627520();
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
    bool Func_0062af90();
    void Func_0062b3e0();
    void Func_0062b4c0();
    void Func_0062b5e0();
    void Func_0062b790();
    void Func_0062b940();
    void Func_0062c050();
    void Func_0062c0b0();

    int m_0;
    char pad4[0xf6];
    unsigned char m_fa;
    char padfb[0x5];
    int m_100;
    char pad104[0x34];
    int m_138;
    char pad13c[0xc];
    unsigned char m_148;
    char pad149[0xb];
    float m_154;
    char pad158[0x4];
    int m_15c;
    char pad160[0x24];
    int m_184;
    int m_188;
    int m_18c;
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
    char pad1e4[0x20];
    bool m_204;
};

class EMenuPage : public Unk {
public:
    void Func_0062af70();

    char pad0[0xf0];
    int m_f0;
};

class EPSICards : public Unk {
public:
    int Func_00626f30();

    char pad0[0x3c];
    S8 m_3c;
    char pad44[0xc];
    S8 m_50;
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

int Class_00617600::Func_00622050()
{
    Func_00617600();
    m_0 = (int)&g_714b5c_c;
    m_1f4 = 0;
    m_1f8 = 0;
    return (int)this;
}

void EHUDCounter::Func_00622090()
{
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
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
    int v113;
    float v94;
    float v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    if (m_1a == 1) {
        Func_00617810();
    } else {
        Func_00617770();
    }
    v102 = *(int *)(g_78bc20 + 0x818c);
    v91 = *(int *)(v102 + 12);
    v92 = 0;
    ((Unk *)v91)->Func_005cb440("stats.rank", (int)&v92);
    if (v92 != m_1f4) {
        m_1f4 = v92;
        m_1a = 0;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(*(int *)(g_78bc20 + 0x89d4), (int)&v83, (int)&v70);
    v106 = m_1c;
    v8 = 1.0f;
    v157 = 1.0f;
    v153 = 1.0f;
    v117 = v106;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x89d4), m_1fc, m_200, 0, (int)&g_7915fc_c, (int)&v8, 0, 0, 0.0f, 0, 0, 0, 0);
    *(S8 *)&v59 = *(S8 *)(g_78bc20 + 0x8c08);
    v94 = 0.5f;
    v93 = 0.5f;
    ((Unk *)(g_78bc20 + 0x8930))->Func_0061fbe0(v92, (int)&v39, (int)&v28, (int)&v26, (int)&v21);
    v11 = (float)(unsigned int)v83 + m_1fc + 1e+01f;
    v5 = 0.0f;
    v11 = v11 - (v59 + 1e+01f) * v94;
    v113 = 0;
    for (; v113 < 4; v113 = v113 + 1) {
        if (((int *)&v39)[v113] != 0) {
            v144 = v5 + v94;
            v140 = v5 + v93;
            v24 = v144;
            v19 = v140;
            v190 = v59 / 2.0f;
            v148 = v45 / 2.0f;
            v38 = v190;
            v34 = v148;
            v194 = m_1c;
            v96 = 1.0f;
            v85 = 1.0f;
            v80 = 1.0f;
            v43 = v194;
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(((int *)&v39)[v113], v11, m_200, 0, (int)&g_7915fc_c, (int)&v96, (int)&v38, (int)&v24, 0.0f, 0, 0, 0, 0);
            v11 = (v59 / 2.0f + 12.0f) * (v94 + v5) + v11;
        }
    }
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

void Class_006224e0::Func_006224e0()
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
    unsigned char v5;

    m_4 = m_4 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    if (m_0 <= 0.0f) {
        m_0 = 1e-05f;
    }
    v28 = m_4 / m_0;
    if (v28 >= 1.0f) {
        v28 = 1.0f;
    }
    v26 = m_c != 0.0f ? m_c - v28 : v28;
    if (m_28) {
        Func_00622790();
    } else {
        m_144 = v26;
    }
    if (v26 <= 0.0f) {
        m_13c = 0;
        return;
    }
    v5 = 0;
    if (m_c == 0.0f) {
        v28 = m_4 / m_8;
        if (v28 >= 1.0f) {
            m_c = 1.0f;
            m_4 = 0.0f;
            v5 = 1;
        }
    }
    v21 = 0.0f;
    v11 = 0.0f;
    v91 = 0.75f;
    v83 = 0.75f;
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = v26;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x89d4), m_134, m_138, 1, (int)&g_7915fc_c, (int)&v70, (int)&v21, (int)&v91, 0.0f, 0, 0, 0, 0);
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

void Class_006230c0::Func_006230c0()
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

void Class_006230c0::Func_006232a0()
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

void Class_006230c0::Func_00623320()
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

void Class_006230c0::Func_006233a0()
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

void Class_006230c0::Func_00623400()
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
        Func_00622f60();
        break;
    case 1:
        Func_006230c0();
        break;
    case 3:
        Func_00623130();
        break;
    case 2:
        Func_006232a0();
        break;
    case 4:
        Func_00623320();
    }
    v28 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83b8) - 1);  // ResourceList::GetFromBack
    v11 = *(int *)(v28 + 8);
    *(S8 *)&v26 = m_24;
    v5 = 25.0f;
    v45 = (int)this + 64;
    v39 = 0;
    for (; Bool((int)((unsigned int)v39 < ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff))); v39 = v39 + 1) {
        v153 = v39 * 12 + *(int *)(v45 + 8);
        v157 = *(int *)(v153 + 8);
        v59 = (float)(unsigned int)((Unk *)v11)->Func_00423f00(v157) * m_4c * m_58;
        if (v59 < 0.0f) {
            v59 = 1e-05f;
        }
        v8 = v39 * 12 + *(int *)(v45 + 8);
        v19 = *(int *)(v8 + 8);
        ((Unk *)v11)->Func_00424d20(v26, v21, v19, 8, (int)this + 44, 0, (int)this + 76, 0, v59, 0, 0, 0.0f, 0);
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
        ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x89d4), 5e+02f, 7e+01f, 2, (int)&g_7915fc_c, (int)&v117, (int)&v92, (int)&v83, 0.0f, 0, 0, 0, 0);
    }
    if (m_20) {
        Func_006233a0();
    }
}

void Class_006230c0::Func_00623680(int a0)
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

void Class_00623980::Func_00623980()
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

void Class_00623980::Func_00623a10()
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

void Class_00623980::Func_00623a80()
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

void Class_00623980::Func_00623ae0()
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
        Func_00623870();
        break;
    case 1:
        Func_00623980();
        break;
    case 5:
        Func_00623a10();
    }
    v70 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83b8) - 1);  // ResourceList::GetFromBack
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
        v153 = (float)(unsigned int)((Unk *)v11)->Func_00423f00(v38) * m_48;
        v43 = v83 * 12 + *(int *)(v91 + 8);
        v80 = *(int *)(v43 + 8);
        ((Unk *)v11)->Func_00424d20(v45, v39, v80, 8, (int)this + 40, 0, (int)this + 72, 0, 0.0f, 0, 0, 0.0f, 0);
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
        ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(int *)&v117, *(int *)&v113, *(int *)&v93, *(int *)&v92, 0.2f, (int)&v24, 1);
        v39 = v39 + v5;
        v26 = v26 + 1;
    }
    if (m_1c) {
        Func_00623a80();
    }
}

void Class_00623980::Func_00623dd0(int a0)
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
}

void Class_00623fc0::Func_00623fc0()
{
}

int Class_00623fd0::Func_00623fd0()
{
    return m_0;
}

void Class_00623fe0::Func_00623fe0()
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
        ((Unk *)g_78bc20)->Func_004fa390();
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
        ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v59, "", (int)&v26, "", 1.0f, 1, 99);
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

int Class_006241a0::Func_006241a0(int a0, int a1)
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
        v26 = ((Unk *)g_78bc20)->Func_00504bf0(a0);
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

void Class_006242d0::Func_006242d0()
{
    m_32 = 0;
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481a00(1);
    m_54 = 0;
}

void Class_00624300::Func_00624300()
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
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481a00(1);
    ((Unk *)g_78bc20)->Func_005065b0(1);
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
        ((Unk *)((int)this + 52))->Func_006263a0(((Unk *)&v8)->Func_00623ef0((int)&v153));
        ((Unk *)&v8)->Func_00623f60();
    }
    ((Unk *)((int)this + 52))->Func_006263a0(((Unk *)&v19)->Func_00623ef0("workresource\\textures\\EndCredits\\TeamPicture.dds"));
    ((Unk *)&v19)->Func_00623f60();
    m_50 = 0;
    v34 = (unsigned int)m_34 >> 5 & 0x7ffffff;
    v94 = v34 > 5 ? 5 : v34;
    v157 = 0;
    for (; (unsigned int)v157 < v94; v157 = v157 + 1) {
        ((Unk *)(m_3c + v157 * 4))->Func_00623fc0();
    }
    ((Unk *)g_78bc20)->Func_005065b0(0);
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

void Class_006245b0::Func_006245b0(unsigned char a0)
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
    ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v93, "", (int)&v70, "", v21, 1, 99);
    if (K(1)) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ebf0((int)&v28, (int)&v26);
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
    ((Unk *)g_78bc20)->Func_00503e10();
    m_50 = 0;
    m_4 = 0.0f;
    m_48 = 0.0f;
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0("/GLZD388TO/", " ");
    v94 = *(int *)(g_78bc20 + 0x9570);
    if (v94 == 0) {
        Func_006241a0("Raz", "Richard Horvitz");
        Func_006241a0("Lili Zanotto/Squeaky Flower/Squeaky Thistle", "Nicki Rapp");
        Func_006241a0("Sasha Nein/Bonita Soleil", "Stephen Stanton");
        Func_006241a0("Milla Vodello", "Alexis Lezin");
        Func_006241a0("Coach Oleander/Dr. Loboto/Pokeylope", "Nick Jameson");
        Func_006241a0("Dogen Boole/Whispering Rocket Lady/First Rainbow Squirt", "Nika Futterman");
        Func_006241a0("Ford Cruller/Hulking Lungfish/Officer O'Lungfish/Lungfish Zealot/French Soldier", "David Kaye");
        Func_006241a0("Bobby Zilch", "Doug Giorgis");
        Func_006241a0("Benny \"The Nose\" Fideleo", "Bill Tanzer");
        Func_006241a0("Clem Foote\n", "Andy Morris");
        Func_006241a0("Crystal Flowers Snagrash/Nils Lutefisk", "Colleen O'Shaughnessey");
        Func_006241a0("Maloof Canola/Kitty Bubai/Chloe Barge", "Brett Walter");
        Func_006241a0("Mikhail Bulgakov/Lungfish Zealot", "Mark Ivanir");
        Func_006241a0("Elka Doom", "Victoria Hoffman");
        Func_006241a0("J.T. Hoofburger", "Jeannie Elias");
        Func_006241a0("Chops Sweetwind/Male Dancer", "Ogie Banks");
        Func_006241a0("Elton Fir", "Christina Pucelli");
        Func_006241a0("Phoebe Love", "Crystal Scales");
        Func_006241a0("Quentin Hedgemouse", "Sherrie Jackson");
        Func_006241a0("Franke Athens", "Jessica Di Cicco");
        Func_006241a0("Vernon Tripe", "Faith Abrahams");
        Func_006241a0("Milka Phage", "Lara Jill Miller");
        Func_006241a0("Raz's Father", "Armin Shimerman");
        Func_006241a0("Boyd Cooper/Second Peasant", "Alan Blumenfeld");
        Func_006241a0("Edgar Teglee/Third Peasant", "Jerry De Capua");
        Func_006241a0("Gloria Von Gouton", "Roberta Callahan");
        Func_006241a0("Fred/Napoleon Bonaparte", "Andre Sogliuzzo");
        Func_006241a0("Sheegor", "Tara Strong");
        Func_006241a0("Crispin Whytehead", "Dwight Schultz");
        Func_006241a0("Female Dancer", "Sydney Rainin");
        Func_006241a0("Lungfish Mom/Den Mother", "Ginny Westcott");
        Func_006241a0("Lungfish Zealot/Dingo Inflagrante/Matador", "Josh Keaton");
        Func_006241a0("G-Men/Lungfish Zealot/Tiger", "Steve Blum");
        Func_006241a0("Becky Houndstooth", "Zoe Galvez");
        Func_006241a0("Froggy Flower/Froggy Thistle", "Thessaly Lerner");
        Func_006241a0("Head Flower/Head Thistle", "Peter van Shaik");
        Func_006241a0("Jasper Rolls/Phantom", "Joe Paulino");
        Func_006241a0("Carpenter", "Paul Francis");
        Func_006241a0("First Peasant", "Jarion Monroe");
        Func_006241a0("Hearty Knight", "Kevin Blackton");
        Func_006241a0("Brave Snails", "Toby Gleason");
        Func_006241a0("St. Bernard", "Warren Burton");
        Func_006241a0("Collie", "Peter Dennis");
        Func_006241a0("Dalmation", "Matt Kaminsky");
        Func_006241a0("Bulldog", "Andy Valvur");
        Func_006241a0("Wrestling Announcer/Cobra", "Josh Blake");
        Func_006241a0("Dragon/Eagle", "Dave Boat");
        Func_006241a0("Butcher", "Earl Boen");
        Func_006241a0("Baby Oly/Second Rainbow Squirt", "Amber Hood");
    } else {
        v113 = *(int *)(g_78bc20 + 0x9570);
        if (v113 == 1) {
            Func_006241a0("Raz", "Donald Reignoux");
            Func_006241a0("Lili Zanotto/Milla Vodello/Maloof Canola", "Nathalie Homs");
            Func_006241a0("Sacha Nein", "Luc Bernard");
            Func_006241a0((int)&g_716d08_c, "Lorenzo Pancino");
            Func_006241a0((int)&g_716cd0_c, "Martial Le Minoux");
            Func_006241a0((int)&g_716c94_c, "Claire Guyot");
            Func_006241a0("Ford Cruller", "Jean-Claude Donda");
            Func_006241a0("Bobby Zilch/J.T. Hoofburger/Vernon Tripe/Clem Foote/Baby Oly", "Emmanuel Garijo");
            Func_006241a0((int)&g_716bd4_c, "Emmanuel Rausenberger");
            Func_006241a0("Crystal Flowers Snagrash/Lampita/Cheftaine", "Laurence Breheret");
            Func_006241a0("Kitty Bubai/Phoebe Love/Arc-en-fiel", "Caroline Pascal");
            Func_006241a0("Mikhail Bulgakov/Habitant enfant/Habitant adulte", "Bernard Louvrier");
            Func_006241a0((int)&g_716aec_c, "Sabrina Leurquin");
            Func_006241a0("Chops Sweetwind/Fred", "Damien Laquet");
            Func_006241a0("Elton Fir/Gloria Von Gouton", "Laurence Dumortier");
            Func_006241a0("Franke Athens", "Muriel Biville");
            Func_006241a0("Milka Phage/Danseuse/Dame dipneuste", "Laurence Crouzet");
            Func_006241a0("Boyd Cooper", "Bernard Bollet");
            Func_006241a0("Edgar Teglee/G-Men", "Alfos Marc");
            Func_006241a0("Igra/Becky Houndstooth", "Sybille Tureau");
            Func_006241a0("Crispin Whytehead/Matador/Dingo Inflagrante/Charpentier", "Xavier Fagnon");
            Func_006241a0("St. Bernard", "Michel Barbey");
            Func_006241a0("Nils Lutefisk/Habitante adulte/Habitante enfant", "Magali Barney");
            Func_006241a0((int)&g_716920_c, (int)&g_716940_c);
            Func_006241a0((int)&g_7168e4_c, "Patrick Borg");
            Func_006241a0((int)&g_7168b0_c, (int)&g_7168d4_c);
            Func_006241a0((int)&g_716880_c, "Pierre-Alain De Garrigues");
            Func_006241a0("Fleur grenouille/Chardon grenouille", "Brigitte Guedj");
            Func_006241a0((int)&g_71681c_c, "Xavier Lefebvre");
            Func_006241a0((int)&g_7167d4_c, (int)&g_71680c_c);
            Func_006241a0("Dr. Loboto", "Gilbert Levy");
            Func_006241a0("Dalmatien/Soldat/Danseur", (int)&g_7167a8_c);
            Func_006241a0("Chevalier/Bouledogue/Boucher/Dragon", "Christian Pelissier");
            Func_006241a0((int)&g_71672c_c, "Marc Saez");
            Func_006241a0("Arc-en-fiel 2/Betty", "Villeval Danielle");
        } else {
            v117 = *(int *)(g_78bc20 + 0x9570);
            if (v117 == 2) {
                Func_006241a0("Raz", "Sandra Schwittau");
                Func_006241a0((int)&g_7166b0_c, "Songard Dressler");
                Func_006241a0("Benny \"Die Nase\" Fideleo\nBossblume/ -distel", "Linus Kraus");
                Func_006241a0("Bobby Zilch\nJ.T. Hoofburger\nSascha Nain", (int)&g_716668_c);
                Func_006241a0((int)&g_7165fc_c, "Christian Jungwirth");
                Func_006241a0((int)&g_7165dc_c, "Erik Borner");
                Func_006241a0("Coach Oleander\nUltra-Coach", "Michael Deckner");
                Func_006241a0((int)&g_716574_c, "Peter Heusch");
                Func_006241a0((int)&g_716540_c, "Susanne Hauf");
                Func_006241a0("Hausmutter\nLili Zanotto\nBetty", "Gisa Bergmann");
                Func_006241a0("Matador\nDingo Inflagrante\nChops Sweetwind", "Mario Belon");
                Func_006241a0("Dogen Boole\nElton Fir\nFroschblume/ -distel\nRegenbogenzwerg 4", (int)&g_7164cc_c);
                Func_006241a0("Edgar Teglee\nZimmermann", "Martin Schaefer");
                Func_006241a0((int)&g_716434_c, "Annika Wichmann");
                Func_006241a0("Ford Cruller\nRitter\nDr. Loboto", "Renier Baaken");
                Func_006241a0("Fred und Napoleon Bonaparte", "Stephane Bittoun");
                Func_006241a0("Lungenfischdame\nGloria van Gouten", "Sybille Nicolai");
                Func_006241a0("G-Man\nTiger", "Achim Barrenstein");
                Func_006241a0((int)&g_716344_c, "Mario Hassert");
                Func_006241a0((int)&g_716300_c, "Valeska Morgenstern");
                Func_006241a0("Mikhail Bulgakov\nFanatiker 1\nDrache", "Gero Wachholz");
                Func_006241a0("Milla Vodello\nKitty Bubai", "Susan Zeller");
                Func_006241a0("Nils Lutefisk\nBaby Oly\nChloe Barge", "Sia Steiner");
                Func_006241a0("Phoebe Love\nRegenbogenzwerg 1\nSchnecke 2", "Pirko Cremer");
                Func_006241a0((int)&g_716200_c, "Michael Lucke");
                Func_006241a0("Quentin Hedgemouse\nRegenbogenzwerg 2", "Kathrin Laksberg");
                Func_006241a0("Sheegor\nMilka Phage", "Renate Wicke");
                Func_006241a0("Clem Foote", (int)&g_716190_c);
                Func_006241a0((int)&g_716148_c, "Sebastian Walch");
                Func_006241a0("Bauer 1\nSoldat\nFanatiker 2\nAdler", "Aart Vedder");
                Func_006241a0("Dalmatiner\nBauer 3\nMetzger", "Peter Wenke");
                Func_006241a0("Lungenfisch\nBulldogge\nBauer 2", "Nick Benjamin");
                Func_006241a0("Collie\nFanatiker 4", "Uwe Koschel");
                Func_006241a0((int)&g_716078_c, "Olaf Bison");
                Func_006241a0("Quietschblume/ -distel", "Berenice Weichert");
                Func_006241a0("Bonita Soleil", "Marco Schmidt");
            }
        }
    }
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0("/GLZD577TO/", " ");
    Func_006241a0("/GLZD264TO/", "Tim Schafer");
    Func_006241a0("/GLZD265TO/", "David Dixon");
    Func_006241a0("/GLZD266TO/", "Scott Campbell");
    Func_006241a0("/GLZD267TO/", "Erik Robson");
    Func_006241a0("/GLZD268TO/", "Sandra Christiansen\nEric Ingerson\nDavid Russell");
    Func_006241a0("/GLZD269TO/", "Matthew Franklin");
    Func_006241a0("/GLZD270TO/", "Caroline Esmurdoc");
    Func_006241a0("/GLPC068TO/", "Lance Burton");
    Func_006241a0("/GLZD572TO/", "Jon Stone");
    Func_006241a0("/GLZD271TO/", "Kee Suk Chi\nPaul \"Dewana\" Du Bois\nAndrew Falth\nWilson Hom\nAnna Kipnis\nNathan Martz\nAlex Mouton\nBrad Muir\nLloyd Pique\nIngar Shu\nThien Tran\nAmy Unger\nJoe Virskus\nErik Wolpaw");
    Func_006241a0("/GLZD272TO/", "Kim Cogan\nMark Hamer\nRazmig Mavlian\nNathan Stapley");
    Func_006241a0("/GLZD274TO/", "Raymond Crook\nMark Hamer\nTyler Hurd\nChristopher Magovern\nRazmig Mavlian\nChris Schultz");
    Func_006241a0("/GLZD275TO/", "Tim Alexander\nSteven Chen\nJoseph Ching\nBrian Christian\nRhandy Cruz\nJosh Lindeman\nLydia Hui-Ju Lu\nGaurav Mathur\nChristopher McGee\nKjeld Pedersen\nTerry Redfield\nFred Selker\nGeoff Soulis\nPaul Zinnes");
    Func_006241a0("/GLZD385TO/", "Dion Hopkins\nSean Wagstaff");
    Func_006241a0("/GLZD273TO/", "Scott Campbell\nPeter Chan");
    Func_006241a0("/GLZD276TO/", "Lleslle Aclaro\nCamilla Fossen\nMalena Annable");
    Func_006241a0("/GLZD370TO/", "Tim Schafer\nErik Wolpaw");
    Func_006241a0("/GLZD277TO/", "Peter McConnell");
    Func_006241a0("/GLZD278TO/", "Bay Area Sound\nClint Bajakian\nJared Emerson-Johnson\nJulian Kwasneski");
    Func_006241a0("/GLZD581TO/", "Khris Brown");
    Func_006241a0("/GLZD279TO/", "Lleslle Aclaro\nKhris Brown\nKee Suk Chi\nJared Emerson-Johnson\nAnna Kipnis\nJulian Kwasneski\nLloyd Pique\nMalena Annable\nErik Wolpaw");
    Func_006241a0("/GLZD564TO/", "Raymond Crook\nTyler Hurd\nEric Ingerson\nDavid Russell");
    Func_006241a0("/GLZD599TO/", "Kelli Townley");
    Func_006241a0("/GLZD282TO/", "Steven Peck");
    Func_006241a0("/GLZD283TO/", "Bert Chang\nJosh Pfeiffer");
    Func_006241a0("/GLZD284TO/", "Seth Benson\nTony Gomez\nSam Keshavarz\nJuli Logemann\nIsaac Marotte");
    Func_006241a0("/GLZD386TO/", "Reid Oda");
    Func_006241a0("/GLZD387TO/", "Steven Ash\nDavid Coathupe");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0("2011 Update Crew", " ");
    Func_006241a0("VP, Business Development", "Zack Karlsson");
    Func_006241a0("Senior Programmers", "Kee Chi\nPaul Du Bois");
    Func_006241a0("Core Technology", "Pete Demoreuille");
    Func_006241a0("Senior Producer", "Gabe Miller");
    Func_006241a0("Assistant Producer", "Greg Rice");
    Func_006241a0("Additional Art", "Joe Kowalski");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0("Special thanks to Majesco", "Joseph Sutton\nDan Kitchen\nMichael Tatro\nKen Gold\nCatherine Biebelberg\nZach Smith\nPatrick Flaherty\nLaura Mustard\nLiz Buckley\nMatt Ciccone\nRobert Cooper\nJoe McHale\nKevin Kurdes");
    Func_006241a0(" ", "Eric Jezercak\nAndrew Bado\nManny Hernandez\nPhillip Johnson\nIan Gillespie\nJonathan Black\nNick Greder\nPete Rosky\nMartin Sanelli\nSteve Macko\nTito Jimenez\nColin Germain\nGina Giacobbe");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0("/GLZD590TO/", (int)&g_715708_c);
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0("/GLZD569TO/", "Paul Allan\nKjell Andersson\nGraham Annable\nStacy Hering Astor\nShane B.\nKyle Balda\nBela\nIan Berry\nBrian Brandt\nMarek Bronstring\nBrandon Burney\nChe C.\nCaesar\nThe Carpeter Family\nCatyanna\nChela");
    Func_006241a0(" ", "Justin Chin\nJennifer Christensen\nRusalka Clarke\nThe Conner Family\nDenise Conrad\nElliot Crook\nLarry and Beverly Crook\nTelka Curtis\nNatasha Diaz\nThe Dork Squad\nDougie\nBarry Drake\nMami and Papi Esmurdoc\nJamie Fristrom\nThe Gigglenuts Crew");
    Func_006241a0(" ", "Jon Grande\nTeddy Greer\nSusan Harby\nBjorn Haugen\nAlan Haus\nTyler Hurd's Mom and Dad\nKatherine Isbister\nCybelle Jacobs\nChris Johnson\nSam Kazerooni\nLisa Kim\nSam and Lydia Kipnis\nDan Kitchen\nEng Kuan Koo\nSomaiah Kumbera\nMissook Lee");
    Func_006241a0(" ", "Lost Legacy\nKerra Leinen\nMark M.\nMatt Maddin\nOliver Mains\nJoan Collins-Marotte\nRon and Julia Marotte\nVatche Mavlian\nJohn Menzies\nChristopher Meyer\nWendy Miller\nGreg Morantz\nThe Muir Family\nK.C. Murphy\nFinnegan Murphy");
    Func_006241a0(" ", "Prascilla Park (Sweet-P)\nMom and Marcello Pedersen\nLynn Pique, and her two cats\nTed Price\nJimmy Psycho\nThom Reinhard\nChris Remo\nJake Rodkin\nBill Roper\nBonnie Ross\nHoward and Janet Russell\nEdmundo Sanchez\nRachael Sbuttoni\nJohn and Gwen Schafer\nMichelle Schlachta\nScott Selfon");
    Func_006241a0(" ", (int)&g_715210_c);
    Func_006241a0(" ", "The Selmans\nLarry Shapiro\nNate Simmons\nCorissa Soulis\nJames Spafford\nBrenda Stone\nErin Stone\nAlison Stroll\nJeremiah, Robert and Alicia Stuckey\nPeter Tsacle\nPaul Warne\nRuth Williams\nPeter Winckles\nBeatrice Wong\nAlan Yu\nAnisa-jaan Zahir\nStevan Zivadinovic\n...and the volunteer tester army!");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    Func_006241a0(" ", " ");
    v153 = *(int *)(g_78bc20 + 0x9570);
    if (v153 == 0) {
        Func_006241a0("Soundtrack available, not to mention t-shirts, patches and more at http://shop.doublefine.com", " ");
    } else {
        v157 = *(int *)(g_78bc20 + 0x9570);
        if (v157 == 1) {
            Func_006241a0((int)&g_715020_c, " ");
        } else {
            v8 = *(int *)(g_78bc20 + 0x9570);
            if (v8 == 2) {
                Func_006241a0((int)&g_714fc0_c, " ");
            }
        }
    }
    Func_006241a0("/GLZD571TO/", "Steven Dengler\nSeamus Blackley\nEd Fries\nWill Wright");
    Func_006241a0(" ", (int)&g_714f20_c);
    Func_006241a0(" ", "All rights reserved.");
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

void Class_00623fe0::Func_006255d0(int a0)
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
    v11 != 0 ? ((Unk *)v11)->Func_00623f30(a0) : 0;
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

int EArrowHead::Func_00626f00()
{
    m_50 = m_3c;
    return Func_00618340();
}

int EPSICards::Func_00626f30()
{
    m_50 = m_3c;
    return Func_00618340();
}

int Class_00626f60::Func_00626f60()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_717654_c;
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

bool EInGameDebugPage::Func_006270a0()
{
    return m_110 == 1.0f;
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

void EInGameDebugPage::Func_00627520()
{
    int v5;

    v5 = ((Unk *)m_130)->Func_00628c00(m_134);
    if (m_f0 >= v5) {
        m_f0 = v5;
    }
    ((Unk *)m_130)->Func_00628210(m_134, m_138, m_f0);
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
    if (K(1)) {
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

int Class_00627fd0::Func_00627fd0(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 44);
        if (strcmp((const char *)(v21), (const char *)(a0)) == 0) {
            return v11;
        }
    }
    return 0;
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

void Class_00628c70::Func_00628c70()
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

int Class_006292f0::Func_006292f0(unsigned char a0)
{
    if (a0) {
        return m_28;
    } else {
        return m_24;
    }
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

void Class_00629370::Func_00629370(int a0, int a1, int a2)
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
    Func_00629490();
}

void Class_00629370::Func_00629410(int a0, int a1, int a2)
{
    Func_00629370(a0, a1, 2);
    m_4 = a2;
    Func_00629490();
}

void Class_00629370::Func_00629440(int a0, int a1, int a2)
{
    if (a1 != 0) {
        Func_00629370(a0, a1, 4);
    } else {
        Func_00629370(a0, a0, 4);
    }
    m_28 = a2;
    Func_00629490();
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
            (v21 = v11 * 0x12c + m_8) ? ((Unk *)v21)->Func_00629330() : 0;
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
}

bool EInGamePage::Func_0062af90()
{
    return m_15c == m_100 ? true : m_204;
}

void EInGamePage::Func_0062b3e0()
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

void EInGamePage::Func_0062b4c0()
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

void EInGamePage::Func_0062b940()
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
    ((Unk *)g_78bc20)->Func_005065b0(1);
    Func_004fbd30();
    if (((V7_i *)(int)Enum(*(int *)(g_78bc20 + 0x8238)))->Call() != 12 && !m_148) {
        ((V0_i *)this)->Call();
    } else {
        m_154 = 1.0f;
    }
    if (m_100 != (int)this) {
        ((V12_i *)m_100)->Call();
    }
    ((Unk *)g_78bc20)->Func_005065b0(0);
}

void Class_0062ba70::Func_0062ba70()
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

int Class_0062e6c0::Func_0062e6c0()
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
    v21 = ((Unk *)v70)->Func_005d05d0("FigmentHelper");
    v83 = g_78bc20 + 0x9a34;
    v11 = ((Unk *)v83)->Func_005d4330();
    v5 = 0;
    v45 = 0;
    if (v21 != 0) {
        ((Unk *)v21)->Func_005cb440("nFigments", (int)&v45);
    }
    v39 = g_78bc20 + 0x989a;
    v59 = 0;
    for (; v59 < v45; v59 = v59 + 1) {
        _snprintf((char *)(int)&v28, 255, "saved.%s.GIOCollectibles", v39, v59);
        v91 = g_78bc20 + 0x9a34;
        if (((Unk *)v91)->Func_005d1e30(v11, (int)&v28, v59)) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

int Class_0062feb0::Func_0062feb0(float a0, int a1, float a2, float a3, int a4)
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
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(v92, *(int *)&v91, v83, *(int *)&v70, (float)(v59 * v45), (int)&v26, a4);
    v92 = *(int *)&a0;
    *(int *)&v91 = a1;
    v91 = a3;
    v83 = *(int *)&a2;
    *(int *)&v70 = *(int *)&a3;
    if (a3 > v28) {
        a3 = v28;
        a2 = a0;
    }
    return ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(v92, *(int *)&v91, v83, *(int *)&v70, (float)(v59 * v45), (int)&v26, a4);
}
