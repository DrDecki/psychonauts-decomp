// First pass, functions 0x00650000 to 0x0065ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S80 { int m[20]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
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
extern char g_7915fc_c;
extern float g_71a078_f;
extern float g_78bad0_f;
extern int g_7811e4_a[];
extern int g_781d90;
extern int g_783a30;
extern int g_78bc20;
extern int g_78d1f0;
extern unsigned char g_782f01_b;

struct D_0064f590 {
    ~D_0064f590();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_0043b710(int, int);
    int Func_0043b780();
    int Func_00454bc0(int, int);
    int Func_0045a480(int, int);
    int Func_0045a4f0();
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004ffa40(const char *, int);
    int Func_004ffa40(int, int);
    int Func_00503e10();
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    int Func_00507a50(int);
    int Func_00533510(int);
    int Func_00536a40();
    int Func_005462a0();
    int Func_0054d080(int, int);
    int Func_00551900(int, int);
    int Func_00552aa0(int);
    int Func_005536f0();
    int Func_005538c0(int);
    bool Func_00553a70();
    bool Func_00553b40(int);
    int Func_00554a60(int, const char *, int, const char *, float, int, int);
    int Func_0061f310();
    int Func_0062ad10();
    int Func_0062bb90(int);
    int Func_0062c000(int);
    int Func_0062d790();
    int Func_00634df0();
    int Func_00634e20();
    int Func_0063d1e0();
    int Func_006413b0();
    int Func_00641650();
    int Func_00641670();
    int Func_006421f0();
    int Func_00642200();
    int Func_0064f590();
    int Func_006504c0(int, int, int, int, int);
    void Func_006506c0(int);
    int Func_00651790(int);
    int Func_006517e0();
    int Func_00651860(int);
    int Func_00651a60();
    int Func_00652de0();
    int Func_00652e80();
    int Func_00652f80();
    int Func_00653060();
    void Func_006530c0();
    void Func_006532b0(int);
    void Func_00653340();
    void Func_006538c0();
    int Func_00653960();
    void Func_00653c00(unsigned char);
    void Func_00653c80();
    int Func_00653da0();
    void Func_00653dd0();
    int Func_00653df0(int);
    int Func_00654030(const char *);
    int Func_00654030(int);
    int Func_006540a0();
    void Func_006540e0();
    void Func_00654130();
    void Func_00654180(int);
    int Func_006541b0();
    int Func_00654310();
    void Func_006543c0();
    void Func_006544c0();
    void Func_00655480(float);
    unsigned char Func_00655540();
    unsigned char Func_00655580();
    unsigned char Func_006555d0();
    bool Func_00655620(unsigned char, unsigned char);
    void Func_006558e0();
    void Func_00655920(int);
    void Func_00655970();
    void Func_00655990(int, int, int, int, int, int, int, int, int);
    void Func_006559a0();
    void Func_00655ad0();
    void Func_00655ba0();
    void Func_00655c20();
    void Func_00655ca0();
    void Func_00655d20();
    void Func_00655da0();
    void Func_00655e20();
    void Func_00655ea0();
    void Func_00655ed0(int);
    int Func_00655f80();
    int Func_00655fd0();
    void Func_006560c0();
    void Func_006560d0();
    void Func_006560e0();
    void Func_006560f0();
    void Func_00656100();
    void Func_00656110();
    int Func_00656120();
    void Func_00656130();
    int Func_00656290(int);
    void Func_00656290(unsigned char);
    void Func_00656400(int);
    float Func_00656420(unsigned char, float, float, int, int, int, unsigned char, int);
    void Func_00656970();
    float Func_006569a0();
    float Func_00656a10(float, float, float, float, int, unsigned char);
    int Func_00656c50(const char *);
    void Func_00656c50(int);
    int Func_00656c80();
    int Func_00656ce0(const char *);
    void Func_00656ce0(int);
    int Func_00656d10();
    int Func_00656e20();
    int Func_006570d0();
    int Func_00657120();
    void Func_00657160();
    void Func_00657190();
    int Func_00657a10(int);
    void Func_00657a70();
    void Func_00657ab0(int);
    void Func_00657b20();
    void Func_00657b70();
    int Func_006581e0();
    void Func_00658280();
    void Func_00658ff0();
    void Func_00659110();
    int Func_00659600();
    int Func_00659710();
    int Func_00659730();
    int Func_00659bb0();
    int Func_00659d40(int, int);
    int Func_00659fa0();
    void Func_0065a080();
    int Func_0065a220();
    void Func_0065a240();
    int Func_0065a270();
    void Func_0065a2e0();
    void Func_0065a390();
    int Func_0065a420();
    void Func_0065b590(int);
    int Func_0065b650();
    void Func_0065b690();
    int Func_0065b7d0();
    int Func_0065b810();
    int Func_0065b990();
    void Func_0065ba00();
    void Func_0065ba30();
    void Func_0065baf0();
    int Func_0065bb80();
    bool Func_0065bba0(int, int, int);
    bool Func_0065bc80(int, int, int);
    int Func_0065ccd0(int);
    int Func_0065cf80();
    void Func_0065cfc0(int, int, int);
    void Func_0065d140(int);
    void Func_0065d2d0();
    void Func_0065d300();
    int Func_0065d380();
    int Func_0065d410();
    int Func_0065d450();
    void Func_0065d4e0();
    void Func_0065d4f0();
    void Func_0065d5a0();
    int Func_0065d630();
    void Func_0065da30(int);
    void Func_0065db20();
    void Func_0065db50();
    int Func_0065dc10();
    int Func_0065dc40();
    int Func_0065dd60();
    int Func_0065dd80();
    void Func_0065dda0();
    void Func_0065de80();
    void Func_0065df20();
    void Func_0065df30();
    void Func_0065dfb0();
    int Func_0065e020();
    void Func_0065f180(int);
    void Func_0065f340();
    int Func_0065f350();
    void Func_0065f6d0();
    void Func_0065f6e0();
    void Func_0065f720();
    int Func_0065f7d0();
    int Func_0065f830();
    int Func_0065f8c0();
    void Func_0065f920();
    void Func_0065f930();
    void Func_0065f9b0();
    int Func_0065fa20();
    void Func_0065fa40();
    void Func_0065fd90(int);
    void Func_0065fe40();
    void Func_0065fe70();
    int Func_0065fe80();
    int Func_0065fed0();
    void Func_0065ff70();
    void Func_0065ff80();
    int Func_00662c80();
    int Func_00662d10(float);
    int Func_006636e0(int, int);
    int Func_00663750(int, int);
    int Func_006637c0();
    int Func_00663820(int, int);
    int Func_0066dca0();
    int Func_00670bc0(int, int, int, int);
    int Func_00670e70(int);
    int Func_00675090(int);
    int Func_006750d0();
    int Func_006859b0(int, int, int);
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5300(int);
    int Func_006a9310(int, const char *, const char *, int);
};

bool Func_00454b10();
int Func_00503670(int, int, int, int, const char *);
int Func_00503670(int, int, int, int, int);
bool Func_00650dc0();
int Func_00651990(int, float, int, int, int, int);
unsigned char Func_00654360(float, float, float, float, float, float);
unsigned char Func_00654360(int, int, S16);
bool Func_00657640();
int Func_00659d00(int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00651790(int a0);
    int Func_006517e0();
    int Func_00651860(int a0);
    int Func_0065b990();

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

class Class_00626f60 : public Unk {
public:
    int Func_00655fd0();
    int Func_00656d10();
    int Func_00659600();
    int Func_0065b810();
    int Func_0065d450();
    int Func_0065dc40();
    int Func_0065f8c0();
    int Func_0065fed0();

    int m_0;
    char pad4[0x10];
    int m_14;
    char pad18[0x64];
    unsigned char m_7c;
    char pad7d[0x73];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    char padf9[0x3];
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    char pad104[0x8];
    unsigned char m_10c;
    unsigned char m_10d;
    unsigned char m_10e;
    char pad10f[0x1];
    float m_110;
    int m_114;
    float m_118;
    float m_11c;
    float m_120;
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    float m_128;
    int m_12c;
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    float m_140;
    int m_144;
    float m_148;
    float m_14c;
    float m_150;
    float m_154;
    int m_158;
    int m_15c;
    unsigned char m_160;
    char pad161[0x5fd];
    unsigned char m_75e;
    char pad75f[0x5];
    unsigned char m_764;
    char pad765[0x7];
    int m_76c;
};

class Class_006506c0 : public Unk {
public:
    void Func_006506c0(int a0);

    char pad0[0x428];
    int m_428;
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

class Class_006530c0 : public Unk {
public:
    void Func_006530c0();

    char pad0[0x1d0];
    int m_1d0;
};

class Class_006531e0 : public Unk {
public:
    int Func_00654030(int a0);

    char pad0[0x1a0];
    int m_1a0;
};

class Class_006532b0 : public Unk {
public:
    void Func_006532b0(int a0);

    int m_0;
    char pad4[0x1cc];
    int m_1d0;
};

class Class_00653340 : public Unk {
public:
    void Func_00653340();
    void Func_00653c80();
    void Func_006540e0();
    void Func_00654130();
    bool Func_00655620(unsigned char a0, unsigned char a1);
    void Func_00655ad0();
    void Func_00655ba0();
    void Func_00655c20();
    void Func_00655ca0();
    void Func_00655d20();
    void Func_00655da0();
    void Func_00655e20();
    void Func_00655ea0();

    int m_0;
    char pad4[0x14];
    float m_18;
    float m_1c;
    char pad20[0x40];
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    char pad70[0x13c];
    float m_1ac;
    char pad1b0[0x18];
    int m_1c8;
    int m_1cc;
    int m_1d0;
    unsigned char m_1d4;
};

class Class_006538c0 : public Unk {
public:
    void Func_006538c0();

    int m_0;
    char pad4[0x1cc];
    int m_1d0;
};

class Class_00653c00 : public Unk {
public:
    void Func_00653c00(unsigned char a0);

    int m_0;
    char pad4[0x1c4];
    int m_1c8;
    char pad1cc[0x8];
    unsigned char m_1d4;
};

class Class_00653da0 : public Unk {
public:
    int Func_00653da0();

    char pad0[0x1cc];
    int m_1cc;
    int m_1d0;
};

class Class_00653dd0 : public Unk {
public:
    void Func_00653dd0();

    char pad0[0x1cc];
    int m_1cc;
};

class Class_00653df0 : public Unk {
public:
    int Func_00653df0(int a0);

    char pad0[0x88];
    unsigned char m_88;
    char pad89[0x3];
    int m_8c;
    unsigned char m_90;
    char pad91[0x11f];
    float m_1b0;
    char pad1b4[0x14];
    int m_1c8;
    int m_1cc;
    int m_1d0;
    char pad1d4[0x1];
    unsigned char m_1d5;
    char pad1d6[0x6];
    int m_1dc;
};

class Class_006540a0 : public Unk {
public:
    int Func_006540a0();

    char pad0[0x1cc];
    int m_1cc;
    int m_1d0;
};

class Class_00654180 : public Unk {
public:
    void Func_00654180(int a0);

    int m_0;
    char pad4[0x1cc];
    int m_1d0;
};

class Class_00654310 : public Unk {
public:
    int Func_00654310();
};

class Class_006543c0 : public Unk {
public:
    void Func_006543c0();

    char pad0[0x7c];
    int m_7c;
    char pad80[0x4];
    int m_84;
    unsigned char m_88;
};

class Class_006544c0 : public Unk {
public:
    void Func_006544c0();

    char pad0[0x7c];
    int m_7c;
    char pad80[0x4];
    int m_84;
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

class Class_006558e0 : public Unk {
public:
    void Func_006558e0();

    char pad0[0x1d5];
    unsigned char m_1d5;
    char pad1d6[0x2];
    int m_1d8;
};

class Class_00655920 : public Unk {
public:
    void Func_00655920(int a0);

    char pad0[0x1d8];
    int m_1d8;
};

class Class_00655970 : public Unk {
public:
    void Func_00655970();

    char pad0[0x1d5];
    unsigned char m_1d5;
};

class Class_00655990 : public Unk {
public:
    void Func_00655990(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};

class Class_006559a0 : public Unk {
public:
    void Func_006559a0();
    void Func_00655ed0(int a0);

    int m_0;
    char pad4[0x1ac];
    float m_1b0;
    char pad1b4[0x14];
    int m_1c8;
    int m_1cc;
    int m_1d0;
};

class Class_00655f80 : public Unk {
public:
    int Func_00655f80();
};

class Class_00656130 : public Unk {
public:
    void Func_00656130();

    int m_0;
    char pad4[0x100];
    int m_104;
    char pad108[0x1c];
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    float m_128;
    int m_12c;
};

class Class_00656290 : public Unk {
public:
    void Func_00656290(unsigned char a0);

    int m_0;
    char pad4[0xf8];
    unsigned char m_fc;
    char padfd[0x7];
    int m_104;
    char pad108[0x8];
    float m_110;
    char pad114[0x10];
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    float m_128;
    int m_12c;
};

class Class_00656420 : public Unk {
public:
    float Func_00656420(unsigned char a0, float a1, float a2, int a3, int a4, int a5, unsigned char a6, int a7);

    char pad0[0x120];
    float m_120;
};

class Class_006569a0 : public Unk {
public:
    float Func_006569a0();
    float Func_00656a10(float a0, float a1, float a2, float a3, int a4, unsigned char a5);

    char pad0[0x118];
    float m_118;
    float m_11c;
};

class Class_00656c50 : public Unk {
public:
    void Func_00656c50(int a0);

    char pad0[0xae];
    unsigned char m_ae;
};

class Class_00656c80 : public Unk {
public:
    int Func_00656c80();
};

class Class_00656ce0 : public Unk {
public:
    void Func_00656ce0(int a0);

    char pad0[0xe0];
    unsigned char m_e0;
};

class Class_00656e20 : public Unk {
public:
    int Func_00656e20();

    char pad0[0xf0];
    int m_f0;
    char padf4[0x58];
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
};

class Class_006570d0 : public Unk {
public:
    int Func_006570d0();
};

class Class_00657160 : public Unk {
public:
    void Func_00657160();

    char pad0[0x14c];
    int m_14c;
};

class Class_00657190 : public Unk {
public:
    void Func_00657190();

    char pad0[0x100];
    int m_100;
};

class Class_00657a10 : public Unk {
public:
    int Func_00657a10(int a0);
};

class Class_00657ab0 : public Unk {
public:
    void Func_00657ab0(int a0);

    char pad0[0x100];
    int m_100;
    char pad104[0x40];
    int m_144;
};

class Class_00658280 : public Unk {
public:
    void Func_00658280();

    char pad0[0x764];
    unsigned char m_764;
    char pad765[0x7];
    int m_76c;
};

class Class_0065bba0 : public Unk {
public:
    bool Func_0065bba0(int a0, int a1, int a2);

    char pad0[0x134];
    int m_134;
    char pad138[0x4];
    int m_13c;
};

class Class_0065bc80 : public Unk {
public:
    bool Func_0065bc80(int a0, int a1, int a2);

    char pad0[0x134];
    int m_134;
    char pad138[0x4];
    int m_13c;
};

class Class_0065ccd0 : public Unk {
public:
    int Func_0065ccd0(int a0);

    char pad0[0xe4];
    int m_e4;
    char pade8[0x4c];
    int m_134;
    char pad138[0x4];
    int m_13c;
    char pad140[0x10];
    int m_150;
};

class Class_0065cf80 : public Unk {
public:
    int Func_0065cf80();

    char pad0[0x24];
    unsigned char m_24;
};

class Class_0065cfc0 : public Unk {
public:
    void Func_0065cfc0(int a0, int a1, int a2);

    char pad0[0x13c];
    int m_13c;
};

class Class_0065d300 : public Unk {
public:
    void Func_0065d300();

    char pad0[0xf0];
    int m_f0;
    char padf4[0x50];
    int m_144;
    char pad148[0x8];
    int m_150;
};

class Class_0065dda0 : public Unk {
public:
    void Func_0065dda0();

    int m_0;
    char pad4[0x12c];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
};

class ECameraPage : public Unk {
public:
    void Func_0065ff70();
    void Func_0065ff80();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0xc];
    int m_100;
};

class EInGameDebugPage : public Unk {
public:
    void Func_00656970();

    char pad0[0xfb];
    unsigned char m_fb;
    char padfc[0x1c];
    float m_118;
    float m_11c;
};

class ELevelPage : public Unk {
public:
    void Func_0065a080();
    int Func_0065a220();
    void Func_0065a240();
    int Func_0065a270();
    void Func_0065a2e0();
    void Func_0065a390();
    int Func_0065a420();
    void Func_0065b590(int a0);
    int Func_0065b650();
    void Func_0065b690();
    int Func_0065b7d0();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0xc];
    int m_104;
    char pad108[0x2c];
    int m_134;
    int m_138;
    char pad13c[0x4];
    int m_140;
    char pad144[0x14];
    int m_158;
    int m_15c;
};

class EMainPage : public Unk {
public:
    int Func_00657120();
    void Func_00657a70();
    void Func_00657b20();
    void Func_00657b70();
    void Func_00658ff0();
    void Func_00659110();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0xc];
    int m_100;
    char pad104[0x2c];
    unsigned char m_130;
    char pad131[0x1f];
    int m_150;
};

class EMenuPage : public Unk {
public:
    void Func_006560c0();
    void Func_006560d0();
    void Func_006560e0();
    void Func_006560f0();
    void Func_00656100();
    void Func_00656110();
    int Func_00656120();
    void Func_00656400(int a0);

    char pad0[0x104];
    int m_104;
};

class EOfficialLevelsPage : public Unk {
public:
    void Func_0065ba00();
    void Func_0065ba30();
    void Func_0065baf0();
    int Func_0065bb80();
    void Func_0065d140(int a0);
    void Func_0065d2d0();
    int Func_0065d380();
    int Func_0065d410();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0xc];
    int m_104;
    char pad108[0x3c];
    int m_144;
    char pad148[0x4];
    int m_14c;
    int m_150;
    unsigned char m_154;
    char pad155[0xff];
    int m_254;
};

class EPlaybackPage : public Unk {
public:
    void Func_0065d4e0();
    void Func_0065d4f0();
    void Func_0065d5a0();
    int Func_0065d630();
    void Func_0065da30(int a0);
    void Func_0065db20();
    void Func_0065db50();
    int Func_0065dc10();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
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

class ESoundPage : public Unk {
public:
    int Func_0065dd60();
    int Func_0065dd80();
    void Func_0065de80();
    void Func_0065df20();
    void Func_0065df30();
    void Func_0065dfb0();
    int Func_0065e020();
    void Func_0065f180(int a0);
    void Func_0065f340();
    int Func_0065f350();
    void Func_0065f6d0();
    void Func_0065f6e0();
    void Func_0065f720();
    int Func_0065f7d0();
    int Func_0065f830();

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
    char pad10d[0x7];
    int m_114;
    char pad118[0x8];
    float m_120;
    char pad124[0xc];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    char pad140[0x5];
    unsigned char m_145;
    char pad146[0x2];
    float m_148;
    float m_14c;
    float m_150;
    float m_154;
};

class EVideoPage : public Unk {
public:
    void Func_0065f920();
    void Func_0065f930();
    void Func_0065f9b0();
    int Func_0065fa20();
    void Func_0065fa40();
    void Func_0065fd90(int a0);
    void Func_0065fe40();
    void Func_0065fe70();
    int Func_0065fe80();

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

void Class_006506c0::Func_006506c0(int a0)
{
    S52 v45;
    int v39;
    S28 v28;
    int v26;
    int v21;
    S12 v11;
    float v5;

    if (a0 < 0 || a0 >= 4) {
        return;
    }
    if (*(unsigned char *)((int)this + a0 * 80 + 0x2fc) && !*(unsigned char *)((int)this + a0 * 80 + 0x2fd)) {
        return;
    }
    Func_006504c0(*(int *)((int)this + a0 * 80 + 0x2f4), *(int *)((int)this + a0 * 80 + 0x2f8), (int)&((S80 *)((int)this + 0x304))[a0], (int)&((S80 *)((int)this + 0x310))[a0], (int)&((S80 *)((int)this + 0x334))[a0]);
    v26 = ((Unk *)g_78bc20)->Func_00504bf0(g_7811e4_a[a0]);
    ((Unk *)&v11)->Func_0040af40(26, 0);
    ((Unk *)&v11)->Func_0040ba30(v26, -1);
    v39 = (int)&((S80 *)((int)this + 0x2e8))[a0];
    ((Unk *)v39)->Func_00507a50((int)&v11);
    ((Unk *)&v11)->Func_0040bb00();
    *(unsigned char *)((int)this + a0 * 80 + 0x2fc) = 1;
    v5 = *(float *)((int)this + a0 * 80 + 0x300) / g_71a078_f;
    if (v5 > 1.0f) {
        v5 = 1.0f;
    }
    *(float *)((int)this + a0 * 80 + 0x300) = (1.0f - v5) * g_71a078_f;
    *(unsigned char *)((int)this + a0 * 80 + 0x2fd) = 0;
    m_428 = a0;
}

bool Func_00650dc0()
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

int Class_00652de0::Func_00652de0()
{
    int v26;
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(((int *)m_14)[v5], 1);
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
    ((Unk *)v11)->Func_006a5030(1);  // ContextListBase::ContextListBase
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

    Func_006541b0();
    ((Unk *)((int)this + 0x190))->Func_006a50e0();  // ContextListBase::~ContextListBase
    v11 = (int)this + 124;
    ((Unk *)v11)->Func_00536a40();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((Unk *)((int)this + 112))->Func_0043b780();
    return ((Unk *)((int)this + 12))->Func_0045a4f0();
}

void Class_006530c0::Func_006530c0()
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
        ((Unk *)*(int *)(g_78bc20 + 0x88dc))->Func_0066dca0();
    }
}

void Class_006532b0::Func_006532b0(int a0)
{
    int v11;
    int v5;

    ((Unk *)(g_78bc20 + 0x8930))->Func_0061f310();
    m_0 = 1;
    v5 = Func_00654030("SaveGameMenu");
    if (v5 != 0) {
        v11 = m_1d0;
        *(unsigned char *)(v11 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v5)->Call();
        }
        *(int *)(v11 + 0x100) = v5;
        ((Unk *)v5)->Func_006750d0();
        ((Unk *)v5)->Func_00675090(a0);
    }
}

void Class_00653340::Func_00653340()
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
    ((Unk *)(g_78bc20 + 0x8930))->Func_0061f310();
    m_0 = 0;
    ((Unk *)m_1d0)->Func_0062bb90(0);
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
        ((Unk *)v21)->Func_0063d1e0();
        ((Unk *)g_78bc20)->Func_00503e10();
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

void Class_006538c0::Func_006538c0()
{
    int v21;
    int v11;
    int v5;

    if (Bool(m_0 != 0)) {
        Func_00653960();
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

void Class_00653c00::Func_00653c00(unsigned char a0)
{
    m_0 = 2;
    ((Unk *)g_78bc20)->Func_00503e10();
    ((V33_i *)*(int *)(g_78bc20 + 0x198))->Call();
    m_1d4 = a0;
    if (!a0) {
        ((Unk *)m_1c8)->Func_00641670();
        return;
    }
    ((Unk *)m_1c8)->Func_00641650();
}

void Class_00653340::Func_00653c80()
{
    m_1ac = 0.0f;
}

int Class_00653da0::Func_00653da0()
{
    ((Unk *)m_1d0)->Func_0062d790();
    return ((Unk *)m_1cc)->Func_00656e20();
}

void Class_00653dd0::Func_00653dd0()
{
    ((Unk *)m_1cc)->Func_00657160();
}

int Class_00653df0::Func_00653df0(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x770, 16);
    m_1cc = v5 != 0 ? ((Unk *)v5)->Func_00656d10() : 0;
    *(unsigned char *)(m_1cc + 0x131) = m_90;
    ((V1_ii *)m_1cc)->Call(0);
    v11 = (int)_aligned_malloc(0x220, 16);
    m_1d0 = v11 != 0 ? ((Unk *)v11)->Func_0062ad10() : 0;
    ((V1_ii *)m_1d0)->Call(0);
    ((Unk *)m_1cc)->Func_00657ab0(a0);
    v21 = (int)_aligned_malloc(0x160, 16);
    m_1c8 = v21 != 0 ? ((Unk *)v21)->Func_006413b0() : 0;
    ((V1_ii *)m_1c8)->Call(0);
    m_1d5 = 0;
    v26 = m_1cc;
    ((Unk *)((int)this + 0x190))->Func_006a5300(v26);  // ResourceList::PushFront
    v28 = m_1d0;
    ((Unk *)((int)this + 0x190))->Func_006a5300(v28);  // ResourceList::PushFront
    v39 = m_1c8;
    ((Unk *)((int)this + 0x190))->Func_006a5300(v39);  // ResourceList::PushFront
    m_1b0 = 0.0f;
    m_1dc = 0;
    m_8c = 0;
    m_88 = 0;
    if (!_stricmp((const char *)a0, "MainMenu") || !_stricmp((const char *)a0, "demo_build")) {
    } else {
        (int)strncpy((char *)((int)this + 145), "DebugPage", 255);
    }
    v45 = *(int *)(g_78bc20 + 0x8c80);
    ((Unk *)v45)->Func_00552aa0(0);
    return Func_00651a60();
}

int Class_006531e0::Func_00654030(int a0)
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
        if (!_stricmp((const char *)((Unk *)v11)->Func_00655f80(), (const char *)a0)) {
            return v11;
        }
    }
    return 0;
}

int Class_006540a0::Func_006540a0()
{
    ((V10_i *)m_1cc)->Call();
    return ((V10_i *)m_1d0)->Call();
}

void Class_00653340::Func_006540e0()
{
    if (Bool(m_0 != 0)) {
        if (m_0 == 1) {
            ((Unk *)m_1d0)->Func_00634df0();
        } else {
            ((Unk *)m_1c8)->Func_006421f0();
        }
    }
    Func_00653c80();
}

void Class_00653340::Func_00654130()
{
    if (Bool(m_0 != 0)) {
        if (m_0 == 1) {
            ((Unk *)m_1d0)->Func_00634e20();
        } else {
            ((Unk *)m_1c8)->Func_00642200();
        }
    }
    Func_00653c80();
}

void Class_00654180::Func_00654180(int a0)
{
    if (m_0 == 1) {
        ((Unk *)m_1d0)->Func_0062c000(a0);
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

unsigned char Func_00654360(float a0, float a1, float a2, float a3, float a4, float a5)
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

void Class_006543c0::Func_006543c0()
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
        if (Func_00654360(v21, v11, *(S16 *)&v91)) {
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

void Class_006544c0::Func_006544c0()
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

bool Class_00653340::Func_00655620(unsigned char a0, unsigned char a1)
{
    unsigned char v5;

    if (*(int *)(g_78bc20 + 0x88c4) == *(int *)(g_78bc20 + 0x8238) && *(int *)(*(int *)(g_78bc20 + 0x88c4) + 0x234) != -1) {
        ((Unk *)*(int *)(g_78bc20 + 0x88c4))->Func_005462a0();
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
                    ((Unk *)m_1cc)->Func_00658280();
                }
            }
        } else {
            if (*(unsigned char *)(m_1cc + 0x130)) {
                ((V9_i *)m_1cc)->Call();
            }
        }
        return true;
    }
    Func_00653c80();
    return false;
}

void Class_006558e0::Func_006558e0()
{
    if (m_1d8 == 0) {
        return;
    }
    m_1d5 = 1;
    ((Unk *)*(int *)(g_78bc20 + 0x8fa0))->Func_00533510(1);
}

void Class_00655920::Func_00655920(int a0)
{
    int v5;

    if (m_1d8 == 0) {
        if (g_783a30 == 0) {
            Func_00454b10();
        }
        v5 = g_783a30;
        m_1d8 = ((Unk *)v5)->Func_00454bc0(a0, 4);
    }
}

void Class_00655970::Func_00655970()
{
    m_1d5 = 0;
}

void Class_00655990::Func_00655990(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
}

void Class_006559a0::Func_006559a0()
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
        Func_00655ed0(*(int *)(g_78bc20 + 0x1fc));
    }
}

void Class_00653340::Func_00655ad0()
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
                Func_00653340();
            } else {
                ((V13_i *)m_1d0)->Call();
            }
        } else {
            if (m_0 == 2 && m_1d4) {
                Func_00653340();
            }
        }
        return;
    }
    if (!v5) {
        ((V13_i *)m_1cc)->Call();
        Func_00653c80();
    }
}

void Class_00653340::Func_00655ba0()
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
    Func_00653c80();
}

void Class_00653340::Func_00655c20()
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
    Func_00653c80();
}

void Class_00653340::Func_00655ca0()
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
    Func_00653c80();
}

void Class_00653340::Func_00655d20()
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
    Func_00653c80();
}

void Class_00653340::Func_00655da0()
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
    Func_00653c80();
}

void Class_00653340::Func_00655e20()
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
    Func_00653c80();
}

void Class_00653340::Func_00655ea0()
{
    ((Unk *)m_1cc)->Func_00657190();
    Func_00653c80();
}

void Class_006559a0::Func_00655ed0(int a0)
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
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(a0, (float)(v11 + v26), (float)(v5 + v21), 0x270f, (int)&g_7915fc_c, 0, 0, 0, 0.0f, 0, 0, 0, 0);
}

int Class_00655f80::Func_00655f80()
{
    int v5;

    v5 = strlen((const char *)((int)this + 125));
    *(unsigned char *)((int)this + v5 + 126) = 0;
    return (int)this + 125;
}

int Class_00626f60::Func_00655fd0()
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

void EMenuPage::Func_006560c0()
{
}

void EMenuPage::Func_006560d0()
{
}

void EMenuPage::Func_006560e0()
{
}

void EMenuPage::Func_006560f0()
{
}

void EMenuPage::Func_00656100()
{
}

void EMenuPage::Func_00656110()
{
}

int EMenuPage::Func_00656120()
{
    return 0;
}

void Class_00656130::Func_00656130()
{
    if (m_125) {
        m_128 = m_128 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        if (m_128 <= 0.0f) {
            m_128 = 0.0f;
            ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670e70(m_12c);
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

void Class_00656290::Func_00656290(unsigned char a0)
{
    int v5;

    if (m_fc || m_110 < 1.0f) {
        return;
    }
    if (a0) {
        m_124 = 1;
        m_125 = 1;
        m_128 = 8e+02f;
        m_12c = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD507TO/"), 8, 0, 0);
        return;
    }
    v5 = *(int *)(g_78bc20 + 0x8c80);
    if (*(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244)) {
        ((V18_i *)this)->Call();
        ((V13_i *)m_104)->Call();
        return;
    }
    if (((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553a70()) {
        m_124 = 1;
        m_125 = 1;
        m_128 = 8e+02f;
        m_12c = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD434TO/"), 8, 0, 0);
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_005538c0(0);
}

void EMenuPage::Func_00656400(int a0)
{
    m_104 = a0;
}

float Class_00656420::Func_00656420(unsigned char a0, float a1, float a2, int a3, int a4, int a5, unsigned char a6, int a7)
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
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v39, (int)&v28, (int)&v26);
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
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v39, *(float *)a3, *(float *)(a3 + 4), a5, (int)&g_7915fc_c, (int)&v91, (int)&v113, (int)&v93, 0.0f, 0, 0, 0, 0);
    return v11;
}

void EInGameDebugPage::Func_00656970()
{
    m_11c = 0.0f;
    m_118 = 0.0f;
    m_fb = 1;
}

float Class_006569a0::Func_006569a0()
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

float Class_006569a0::Func_00656a10(float a0, float a1, float a2, float a3, int a4, unsigned char a5)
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
        v26 = Func_006569a0();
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
            v26 = Func_006569a0();
        }
    }
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(*(int *)(g_78bc20 + 0x898c), 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v70, (int)&v45, (int)&v39);
    v59 = (float)(unsigned int)v45;
    v28 = (float)(unsigned int)v39;
    v11 = v59 / 2.0f;
    v5 = v28 / 2.0f;
    v113 = KD(a0) / v59;
    v94 = KD(a1) / v28;
    v113 = v113 * v21;
    v94 = v94 * v21;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v70, a2, a3, a4, (int)&g_7915fc_c, (int)&v93, (int)&v11, (int)&v113, 0.0f, 0, 0, 0, 0);
    return v26;
}

void Class_00656c50::Func_00656c50(int a0)
{
    (int)strncpy((char *)((int)this + 125), (const char *)a0, 50);
    m_ae = 0;
}

int Class_00656c80::Func_00656c80()
{
    int v5;

    v5 = strlen((const char *)((int)this + 175));
    *(unsigned char *)((int)this + v5 + 176) = 0;
    return (int)this + 175;
}

void Class_00656ce0::Func_00656ce0(int a0)
{
    (int)strncpy((char *)((int)this + 175), (const char *)a0, 50);
    m_e0 = 0;
}

int Class_00626f60::Func_00656d10()
{
    int v21;
    S12 v11;
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71ac7c_c;
    v21 = (int)this + 0x134;
    ((Unk *)v21)->Func_006a5030(1);  // ContextListBase::ContextListBase
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    m_7c = 0;
    m_764 = 0;
    (*(int *)&m_150) = 0;
    (*(int *)&m_14c) = 0;
    (*(int *)&m_154) = 0;
    m_158 = 0;
    m_75e = 0;
    m_76c = 0;
    F(unsigned char, 0x132) = 0;
    F(unsigned char, 0x131) = 1;
    return (int)this;
}

int Class_00656e20::Func_00656e20()
{
    m_f0 = 0;
    ((V15_i *)m_14c)->Call();
    ((V15_i *)m_150)->Call();
    ((V15_i *)m_154)->Call();
    return ((V15_i *)m_158)->Call();
}

int Class_006570d0::Func_006570d0()
{
    int v21;
    S48 v11;
    S60 v5;

    ((Unk *)((int)this + 0x270))->Func_006a50e0();  // ContextListBase::~ContextListBase
    ((Unk *)((int)this + 0x144))->Func_006637c0();
    v21 = (int)this + 0x138;
    ((Unk *)v21)->Func_00485280();
    return ((Unk *)v21)->Func_00408960(0, 0);
}

int EMainPage::Func_00657120()
{
    if (m_100 != (int)this) {
        m_100 = ((V13_i *)m_100)->Call();
    }
    return 0;
}

void Class_00657160::Func_00657160()
{
    if (m_14c != 0) {
        ((Unk *)m_14c)->Func_00659bb0();
    }
}

void Class_00657190::Func_00657190()
{
    m_100 = (int)this;
}

bool Func_00657640()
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
            ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v70, "", (int)&v28, "", 0.0f, 0, 50);
            return true;
        }
    }
    return false;
}

int Class_00657a10::Func_00657a10(int a0)
{
    int v11;
    int v5;

    ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\cabu.plb", 0);
    v5 = *(int *)(g_78bc20 + 0x88c4);
    *(int *)(v5 + 0x240) = a0;
    v11 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)v11)->Func_00552aa0(0);
}

void EMainPage::Func_00657a70()
{
    if (m_100 == (int)this) {
        return;
    }
    ((V9_i *)m_100)->Call();
}

void Class_00657ab0::Func_00657ab0(int a0)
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
        if (v11 != 0 && !_stricmp((const char *)a0, (const char *)((Unk *)v11)->Func_00655f80())) {
            m_100 = v11;
            return;
        }
    }
}

void EMainPage::Func_00657b20()
{
    if (!m_130) {
        return;
    }
    if (m_100 == (int)this) {
        return;
    }
    ((V3_i *)m_100)->Call();
}

void EMainPage::Func_00657b70()
{
    if (!m_130) {
        return;
    }
    if (m_100 == (int)this) {
        return;
    }
    ((V4_i *)m_100)->Call();
}

void Class_00658280::Func_00658280()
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
    ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v59, "", (int)&v26, "", 0.0f, 0, 60);
    m_76c = 3;
    m_764 = 1;
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553b40(0);
}

void EMainPage::Func_00658ff0()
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

void EMainPage::Func_00659110()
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

int Class_00626f60::Func_00659600()
{
    int v21;
    S12 v11;
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71aed4_c;
    ((Unk *)((int)this + 0x138))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x144))->Func_00663750(0, 0);
    v21 = (int)this + 0x270;
    ((Unk *)v21)->Func_006a5030(1);  // ContextListBase::ContextListBase
    ((Unk *)&v5)->Func_00655fd0();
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

void ELevelPage::Func_0065a080()
{
    int v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S248 v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    Func_00659fa0();
    m_e4 = 0;
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_138 >> 5 & 0x7ffffff); v28 = v28 + 1) {
        v59 = v28 * 12 + m_140;
        v70 = *(int *)(v59 + 8);
        (int)strncpy((char *)(int)&v26, (const char *)v70, 254);
        v11 = 0;
        v45 = (int)_aligned_malloc(28, 16);
        v39 = v45 != 0 ? (v91 = v45 + 4, ((Unk *)v91)->Func_006a5030(1), v45) : 0;  // ContextListBase::ContextListBase
        ((Unk *)((int)this + 0x270))->Func_006a5300(v39);  // ResourceList::PushFront
        *(unsigned char *)v39 = 0;
        *(unsigned short *)(v39 + 1) = (*(unsigned short *)&v26);
        *(unsigned char *)(v39 + 3) = 0;
        (int)_strupr((char *)(v39 + 1));
        Func_00659d40(v39, (int)&v28);
        m_e4 = m_e4 + 1;
    }
}

int ELevelPage::Func_0065a220()
{
    return Func_0065a270();
}

void ELevelPage::Func_0065a240()
{
    m_f0 = 0;
    m_134 = 0;
}

int ELevelPage::Func_0065a270()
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
    Func_00659fa0();
    return ((V15_i *)this)->Call();
}

void ELevelPage::Func_0065a2e0()
{
    if (m_f0 < m_e4) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
    if (m_f0 >= m_134 + 10 && m_134 + 10 <= m_e4) {
        m_134 = m_134 + 1;
    }
}

void ELevelPage::Func_0065a390()
{
    if (m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
    if (m_f0 < m_134) {
        m_134 = m_134 - 1;
    }
}

int ELevelPage::Func_0065a420()
{
    return ((V0_i *)this)->Call();
}

void ELevelPage::Func_0065b590(int a0)
{
    int v11;
    int v5;

    Func_00659710();
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\LoadScreen_right.tga", 0, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_158 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v11 = (int)this + 232;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    Func_00656ce0("MainMenu");
    Func_00656c50("LevelMenu");
    Func_00656400(a0);
}

int ELevelPage::Func_0065b650()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\LoadScreen_right.tga", 0, 0);
    return Func_00659730();
}

void ELevelPage::Func_0065b690()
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

int ELevelPage::Func_0065b7d0()
{
    m_f0 = 0;
    m_134 = 0;
    ((V15_i *)this)->Call();
    return m_104;
}

int Class_00626f60::Func_0065b810()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71af84_c;
    ((Unk *)((int)this + 0x134))->Func_00663820(0, 0);
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    m_7c = 0;
    m_144 = 0;
    m_140 = 0.0f;
    return (int)this;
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

void EOfficialLevelsPage::Func_0065ba00()
{
    m_f0 = 0;
    m_144 = 0;
}

void EOfficialLevelsPage::Func_0065ba30()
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

void EOfficialLevelsPage::Func_0065baf0()
{
    if (m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
    if (m_f0 < m_144) {
        m_144 = m_144 - 1;
    }
}

int EOfficialLevelsPage::Func_0065bb80()
{
    return ((V0_i *)this)->Call();
}

bool Class_0065bba0::Func_0065bba0(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0 || a1 == 0) {
        return false;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_134 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_13c)[v5];
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 12) >> 5 & 0x7ffffff); v21 = v21 + 1) {
            v26 = v21 * 12 + *(int *)(v11 + 20);
            v28 = *(int *)(v26 + 8);
            if (!_stricmp((const char *)v28, (const char *)a0)) {
                v39 = *(int *)(v11 + 8);
                (int)strncpy((char *)a1, (const char *)v39, a2);
                return true;
            }
        }
    }
    return false;
}

bool Class_0065bc80::Func_0065bc80(int a0, int a1, int a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0 || a1 == 0) {
        return false;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_134 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_13c)[v5];
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 12) >> 5 & 0x7ffffff); v21 = v21 + 1) {
            v26 = v21 * 12 + *(int *)(v11 + 20);
            v28 = *(int *)(v26 + 8);
            if (!_stricmp((const char *)v28, (const char *)a0)) {
                v39 = v21 * 12 + *(int *)(v11 + 32);
                v45 = *(int *)(v39 + 8);
                (int)strncpy((char *)a1, (const char *)v45, a2);
                return true;
            }
        }
    }
    return false;
}

int Class_0065ccd0::Func_0065ccd0(int a0)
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

    (int)strncpy((char *)(int)&v5, (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 0x1f4);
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

void Class_0065cfc0::Func_0065cfc0(int a0, int a1, int a2)
{
    S28 v45;
    S60 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S504 v5;

    v11 = ((int *)m_13c)[a0];
    (int)strncpy((char *)(int)&v5, (const char *)((Unk *)g_78bc20)->Func_00504bf0(a2), 0x1f4);
    *(char *)((char *)&v5 + 499) = 0;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 12) >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = v21 * 12 + *(int *)(v11 + 20);
        v28 = *(int *)(v26 + 8);
        if (strcmp((const char *)(v28), (const char *)(a1)) == 0) {
            return;
        }
    }
    ((Unk *)(v11 + 12))->Func_00426da0(a1);
    ((Unk *)(v11 + 24))->Func_00426da0((int)&v5);
}

void EOfficialLevelsPage::Func_0065d140(int a0)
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

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\LoadScreen_right.tga", 0, 0);
    m_f4 = v5;
    v21 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_f4, 0);
    Func_00656ce0("MainMenu");
    Func_00656c50("OfficialLevelMenu");
    m_154 = 0;
    m_e4 = 0;
    v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_254 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v11, 0);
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
    Func_00656400(a0);
}

void EOfficialLevelsPage::Func_0065d2d0()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\LoadScreen_Right.tga", 0, 0);
}

void Class_0065d300::Func_0065d300()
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

int EOfficialLevelsPage::Func_0065d380()
{
    S256 v5;

    if (m_150 != 0 && m_150 == m_14c) {
        return ((Unk *)m_104)->Func_006581e0();
    }
    _snprintf((char *)(int)&v5, 255, "Workresource\\Levels\\%s.plb", (int)this + 0x154);
    *(char *)((char *)&v5 + 254) = 0;
    return ((Unk *)g_78bc20)->Func_004ffa40((int)&v5, 1);
}

int EOfficialLevelsPage::Func_0065d410()
{
    return (int)this;
    m_f0 = 0;
    m_144 = 0;
    ((V15_i *)this)->Call();
    return m_104;
}

int Class_00626f60::Func_0065d450()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71b05c_c;
    ((Unk *)((int)this + 0x138))->Func_00484550(0, 0);
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    m_130 = 0;
    m_134 = 0;
    return (int)this;
}

void EPlaybackPage::Func_0065d4e0()
{
}

void EPlaybackPage::Func_0065d4f0()
{
    if (m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
    if (m_f0 >= m_130 + 10 && m_130 + 10 <= m_e4) {
        m_130 = m_130 + 1;
    }
}

void EPlaybackPage::Func_0065d5a0()
{
    if (m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
    if (m_f0 < m_130) {
        m_130 = m_130 - 1;
    }
}

int EPlaybackPage::Func_0065d630()
{
    return ((V0_i *)this)->Call();
}

void EPlaybackPage::Func_0065da30(int a0)
{
    int v11;
    int v5;

    ((Unk *)g_781d90)->Func_006a9310((int)this + 0x138, "InputRecord", "*.txt", 1);
    m_134 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    m_134 = m_134 + 1;
    v11 = m_134;
    m_e4 = v11 - 1;
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\LoadScreen_left.tga", 0, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_f4, 0);
    Func_00656ce0("MainMenu");
    Func_00656c50("PlaybackMenu");
    Func_00656400(a0);
}

void EPlaybackPage::Func_0065db20()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\LoadScreen_left.tga", 0, 0);
}

void EPlaybackPage::Func_0065db50()
{
    int v21;
    int v11;
    S256 v5;

    (int)strncpy((char *)(int)&v5, "Workresource\\InputRecord\\", 255);
    v11 = m_f0 * 12 + m_140;
    v21 = *(int *)(v11 + 8);
    (int)strncat((char *)(int)&v5, (const char *)v21, 255);
    ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00655ad0();
    ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d080((int)&v5, 1);
    m_130 = 0;
}

int EPlaybackPage::Func_0065dc10()
{
    ((V15_i *)this)->Call();
    return m_104;
}

int Class_00626f60::Func_0065dc40()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71b154_c;
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    (*(unsigned char *)&m_144) = 1;
    m_134 = 0;
    m_138 = 0;
    m_13c = 0;
    m_130 = 0;
    m_14c = 0.0f;
    m_148 = 0.0f;
    m_150 = 0.0f;
    m_154 = 0.0f;
    m_114 = -1;
    F(unsigned char, 0x145) = 0;
    m_f8 = 1;
    m_10e = 1;
    return (int)this;
}

int ESoundPage::Func_0065dd60()
{
    return ((V7_i *)this)->Call();
}

int ESoundPage::Func_0065dd80()
{
    return ((V8_i *)this)->Call();
}

void Class_0065dda0::Func_0065dda0()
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

void ESoundPage::Func_0065de80()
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
    Func_00656970();
}

void ESoundPage::Func_0065df20()
{
}

void ESoundPage::Func_0065df30()
{
    if (m_100 == (int)this && m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

void ESoundPage::Func_0065dfb0()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

int ESoundPage::Func_0065e020()
{
    return ((V0_i *)this)->Call();
}

void ESoundPage::Func_0065f180(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00656ce0("OptionsMenu");
    Func_00656c50("SoundMenu");
    v5 = (int)_aligned_malloc(20, 16);
    m_134 = v5 != 0 ? ((Unk *)v5)->Func_00662c80() : 0;
    v11 = (int)_aligned_malloc(20, 16);
    m_138 = v11 != 0 ? ((Unk *)v11)->Func_00662c80() : 0;
    v21 = (int)_aligned_malloc(20, 16);
    m_13c = v21 != 0 ? ((Unk *)v21)->Func_00662c80() : 0;
    v26 = (int)_aligned_malloc(20, 16);
    m_130 = v26 != 0 ? ((Unk *)v26)->Func_00662c80() : 0;
    ((Unk *)m_134)->Func_00662d10(1.7e+02f);
    ((Unk *)m_138)->Func_00662d10(1.7e+02f);
    ((Unk *)m_13c)->Func_00662d10(1.7e+02f);
    ((Unk *)m_130)->Func_00662d10(1.7e+02f);
    m_14c = 1e+01f;
    m_148 = 1e+01f;
    m_150 = 1e+01f;
    m_154 = 1e+01f;
    m_f8 = 1;
    m_10c = 1;
    Func_00656400(a0);
}

void ESoundPage::Func_0065f340()
{
}

int ESoundPage::Func_0065f350()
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
    return ((Unk *)(int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)])->Func_005536f0();
}

void ESoundPage::Func_0065f6d0()
{
}

void ESoundPage::Func_0065f6e0()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\SaylineCloud.tga", 8, 0);
    m_f4 = m_f4;
}

void ESoundPage::Func_0065f720()
{
    if (m_114 != -1) {
        switch (m_114) {
        case 0:
            Func_00656290(0);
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
    Func_00656290(0);
}

int ESoundPage::Func_0065f7d0()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)v21)->Func_00551900(*(int *)(v21 + 12), v5);
}

int ESoundPage::Func_0065f830()
{
    Func_0065f7d0();
    ((V15_i *)this)->Call();
    if (!m_fc) {
        m_fc = 1;
        m_120 = 0.0f;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

int Class_00626f60::Func_0065f8c0()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71b224_c;
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    return (int)this;
}

void EVideoPage::Func_0065f920()
{
}

void EVideoPage::Func_0065f930()
{
    if (m_100 == (int)this && m_f0 < m_e4) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

void EVideoPage::Func_0065f9b0()
{
    if (m_100 == (int)this && m_f0 > 1) {
        m_f0 = m_f0 - 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

int EVideoPage::Func_0065fa20()
{
    return ((V0_i *)this)->Call();
}

void EVideoPage::Func_0065fa40()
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
    v59 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_f4, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v59, (int)&v45, (int)&v39);
    v21 = 0.0f;
    v11 = 0.0f;
    v8 = 6.4e+02f / (float)(unsigned int)v45;
    v157 = 4.8e+02f / (float)(unsigned int)v39;
    v153 = v8;
    v117 = v157;
    v93 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_f4, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v93, m_e8, 0.0f, 0, (int)&g_7915fc_c, 0, (int)&v21, (int)&v153, 0.0f, 0, 0, 0, 0);
    v26 = v26 + v5;
    Func_00503670(g_78bc20, *(int *)(g_78bc20 + 0x83ac), v28, v26, "HDTV");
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
        Func_00503670(g_78bc20, *(int *)(g_78bc20 + 0x83ac), v28, v26, (int)&v92);
        if (m_f0 == 1) {
            _snprintf((char *)(int)&v92, 255, "* %s *", "off");
        } else {
            (int)strncpy((char *)(int)&v92, (const char *)(int)&v113, 255);
        }
        v26 = v26 + v5;
        Func_00503670(g_78bc20, *(int *)(g_78bc20 + 0x83ac), v28, v26, (int)&v92);
    }
}

void EVideoPage::Func_0065fd90(int a0)
{
    int v11;
    int v5;

    m_e4 = K(2) - 1;
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\SoundBackground.tga", 0, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_f4, 0);
    v11 = (int)this + 232;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    Func_00656ce0("OptionsMenu");
    Func_00656c50("GraphicsMenu");
    Func_00656400(a0);
}

void EVideoPage::Func_0065fe40()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\SoundBackground.tga", 0, 0);
}

void EVideoPage::Func_0065fe70()
{
}

int EVideoPage::Func_0065fe80()
{
    int v5;

    v5 = (int)this + 232;
    *(float *)v5 = 6.4e+02f;
    *(float *)(v5 + 4) = 0.0f;
    ((V15_i *)this)->Call();
    return m_104;
}

int Class_00626f60::Func_0065fed0()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71b2d4_c;
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    (*(unsigned char *)&m_130) = 0;
    F(unsigned char, 0x131) = 0;
    m_10e = 1;
    m_114 = -1;
    m_f8 = 1;
    return (int)this;
}

void ECameraPage::Func_0065ff70()
{
}

void ECameraPage::Func_0065ff80()
{
    if (m_100 == (int)this && m_f0 < m_e4) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}
