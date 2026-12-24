// First pass, functions 0x00640000 to 0x0064ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S80 { int m[20]; };
struct S128 { int m[32]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };
struct S320 { int m[80]; };
struct S496 { int m[124]; };
struct S520 { int m[130]; };

// globals, named after their address
extern char g_7190d4_c;
extern char g_71915c_c;
extern char g_719ad4_c;
extern char g_71a0a4_c;
extern char g_78bad4_c;
extern float g_71a078_f;
extern float g_78bad0_f;
extern int g_78bc20;

struct D_0040bb00 {
    ~D_0040bb00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00637d50 {
    ~D_00637d50();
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

struct D_0064a9c0 {
    ~D_0064a9c0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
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
    float Func_00413310();
    float Func_004234f0(int, int, int);
    int Func_00423d80(int);
    int Func_00423f00(int);
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float Func_00426580(int, float, int, float);
    int Func_0042b7d0(int, int);
    int Func_0045a4f0();
    int Func_00464a30();
    int Func_0047fcc0(const char *, int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00480580(int, int, const char *);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_00482490(int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004cdf80(float);
    int Func_004e3940(float);
    int Func_004e5d70();
    int Func_004ea720();
    int Func_004f6a90();
    int Func_004fa400(int, int);
    int Func_004fa5a0();
    int Func_004ffa40(const char *, int);
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    int Func_005065b0(int);
    int Func_00507a50(int);
    bool Func_005372b0(int);
    bool Func_005374a0();
    int Func_00537670(int);
    int Func_00552aa0(int);
    int Func_005546f0(int, int);
    int Func_005549f0(int);
    int Func_00554a60(int, const char *, int, const char *, float, int, int);
    int Func_00555fa0(int, int, int, int, float, int, int);
    bool Func_005cf250(const char *, int, int, int);
    int Func_005cff20(const char *, int, int, int);
    int Func_005d05d0(const char *);
    int Func_005d4310();
    int Func_0061c170(int, int);
    int Func_00637d50();
    int Func_00638a70();
    int Func_0063f5a0(int);
    int Func_00641150(int, int, int, int, int, float, int, int, int, int, float);
    int Func_006413b0();
    void Func_00641430();
    void Func_00641450();
    void Func_00641490(int);
    void Func_00641590();
    void Func_00641640();
    void Func_00641650();
    int Func_00641670();
    int Func_00641fe0();
    void Func_00642000();
    void Func_006420b0();
    void Func_00642150();
    void Func_00642160();
    void Func_00642170();
    int Func_006421e0();
    void Func_006421f0();
    void Func_00642200();
    void Func_00642210(int, int);
    int Func_006422c0();
    int Func_00642370();
    int Func_00642390();
    int Func_006424a0();
    int Func_00642520();
    void Func_006425a0();
    void Func_006425b0();
    int Func_006425c0();
    int Func_00644890(int);
    int Func_006448b0();
    int Func_00644900();
    void Func_00644930();
    void Func_00644940();
    int Func_00644970();
    int Func_00647770();
    void Func_00647860();
    int Func_00647870();
    int Func_006479e0();
    int Func_00647a50();
    void Func_00647ac0();
    void Func_00647ad0();
    int Func_00647ae0();
    void Func_006495a0();
    void Func_006495b0();
    int Func_006495e0();
    int Func_00649660(int, int);
    int Func_006497a0();
    int Func_006497d0(int, int);
    int Func_00649830(int, int, int);
    int Func_006498a0(int, int);
    int Func_00649920(int, int);
    int Func_00649920(int, unsigned char);
    int Func_00649990(int);
    int Func_006499e0();
    int Func_00649a60(int, unsigned char);
    int Func_00649ad0(int);
    int Func_00649b20();
    int Func_00649ba0(int, unsigned char);
    int Func_00649c10();
    int Func_00649c70(int, unsigned char);
    int Func_00649ce0();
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
    int Func_0064a460(int, int, int, int);
    void Func_0064a530();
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
    int Func_0064adc0();
    void Func_0064ae20();
    void Func_0064ae30();
    void Func_0064ae40(int, unsigned char, int);
    void Func_0064b0e0();
    void Func_0064b130();
    void Func_0064b1b0(int);
    int Func_0064b200(int);
    int Func_0064c610();
    int Func_0064c6c0();
    void Func_0064c820();
    void Func_0064cc50(int);
    void Func_0064cc90(int);
    int Func_0064cf40(int);
    int Func_0064d890();
    int Func_0064d970();
    int Func_0064d980(int);
    void Func_0064d9b0();
    int Func_0064d9f0();
    void Func_0064daa0(int);
    int Func_0064dfc0(int, int);
    void Func_0064dfc0(int, unsigned char);
    int Func_0064e060(int);
    void Func_0064e380(int);
    bool Func_0064e760(int);
    int Func_0064eb60(int);
    int Func_0064f250(int, int, float, int, float, int, float, float, int, float, int);
    int Func_0064f4c0();
    int Func_0064f590();
    int Func_0064f5b0();
    bool Func_0064f5d0();
    void Func_0064f700(int);
    int Func_006504c0(int, int, int, int, int);
    int Func_00651790(int);
    int Func_006517e0();
    int Func_00655fd0();
    int Func_00656400(int);
    int Func_00656970();
    int Func_00656c50(const char *);
    int Func_00656ce0(const char *);
    int Func_006581e0();
    int Func_006846c0(int, int, int, int, int, int);
    int Func_006a5620(int);
};

bool Func_00405d50(int);
bool Func_004e69b0(int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_0064ad40(int, int, int);
int Func_0064ad80(int, int, int);
void Func_0064cd00(int);
bool Func_0064ce90(int);
bool Func_0064ce90(unsigned char);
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
    int Func_0064f590();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0042b7d0 : public Unk {
public:
    int Func_0064f4c0();

    char pad0[0x8];
    int m_8;
    char padc[0xc];
    int m_18;
    float m_1c;
    char pad20[0x30];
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
    int Func_006413b0();
    int Func_006422c0();
    int Func_00647770();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0x4];
    unsigned char m_f8;
    char padf9[0x7];
    int m_100;
    char pad104[0x9];
    unsigned char m_10d;
    char pad10e[0x26];
    float m_134;
    unsigned char m_138;
    char pad139[0x3];
    float m_13c;
    int m_140;
};

class Class_00641150 : public Unk {
public:
    int Func_00641150(int a0, int a1, int a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9, float a10);
};

class Class_00641450 : public Unk {
public:
    void Func_00641450();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x48];
    int m_130;
    int m_134;
};

class Class_00641650 : public Unk {
public:
    void Func_00641650();

    char pad0[0x158];
    int m_158;
};

class Class_00641670 : public Unk {
public:
    int Func_00641670();

    char pad0[0x158];
    int m_158;
    float m_15c;
};

class Class_006421f0 : public Unk {
public:
    void Func_006421f0();
};

class Class_00642200 : public Unk {
public:
    void Func_00642200();
};

class Class_00642210 : public Unk {
public:
    void Func_00642210(int a0, int a1);

    char pad0[0xe4];
    int m_e4;
    char pade8[0x48];
    int m_130;
    int m_134;
};

class Class_006448b0 : public Unk {
public:
    int Func_006448b0();
};

class Class_00644900 : public Unk {
public:
    int Func_00644900();
};

class Class_00649660 : public Unk {
public:
    int Func_00649660(int a0, int a1);

    int m_0;
    int m_4;
    char pad8[0xfe];
    unsigned char m_106;
    char pad107[0xfe];
    unsigned char m_205;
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

class Class_0064adc0 : public Unk {
public:
    int Func_0064adc0();

    char pad0[0x12f];
    unsigned char m_12f;
    char pad130[0x110];
    int m_240;
    char pad244[0x8];
    unsigned char m_24c;
    char pad24d[0x13];
    float m_260;
    char pad264[0x4];
    unsigned char m_268;
    char pad269[0x3];
    int m_26c;
};

class Class_0064ae20 : public Unk {
public:
    void Func_0064ae20();
};

class Class_0064ae30 : public Unk {
public:
    void Func_0064ae30();
};

class Class_0064ae40 : public Unk {
public:
    void Func_0064ae40(int a0, unsigned char a1, int a2);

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
    char pad30[0xfe];
    unsigned char m_12e;
    char pad12f[0xfe];
    unsigned char m_22d;
    char pad22e[0x12];
    int m_240;
    int m_244;
    float m_248;
    unsigned char m_24c;
    char pad24d[0x13];
    float m_260;
    int m_264;
    unsigned char m_268;
    char pad269[0x3];
    int m_26c;
};

class Class_0064b0e0 : public Unk {
public:
    void Func_0064b0e0();

    char pad0[0x24c];
    unsigned char m_24c;
    char pad24d[0x1f];
    int m_26c;
};

class Class_0064b130 : public Unk {
public:
    void Func_0064b130();

    char pad0[0x24c];
    unsigned char m_24c;
    char pad24d[0x1f];
    int m_26c;
};

class Class_0064b1b0 : public Unk {
public:
    void Func_0064b1b0(int a0);

    char pad0[0x240];
    int m_240;
};

class Class_0064c610 : public Unk {
public:
    int Func_0064c610();

    char pad0[0x100];
    int m_100;
};

class Class_0064c6c0 : public Unk {
public:
    int Func_0064c6c0();
};

class Class_0064c820 : public Unk {
public:
    void Func_0064c820();

    char pad0[0x104];
    int m_104;
    float m_108;
    float m_10c;
    float m_110;
    float m_114;
    char pad118[0x1c];
    unsigned char m_134;
    char pad135[0x107];
    float m_23c;
    float m_240;
};

class Class_0064cc50 : public Unk {
public:
    void Func_0064cc50(int a0);

    char pad0[0x134];
    unsigned char m_134;
    char pad135[0xfe];
    unsigned char m_233;
};

class Class_0064cc90 : public Unk {
public:
    void Func_0064cc90(int a0);

    char pad0[0xfe];
    unsigned char m_fe;
    char padff[0x5];
    int m_104;
};

class Class_0064cf40 : public Unk {
public:
    int Func_0064cf40(int a0);

    char pad0[0x104];
    int m_104;
    char pad108[0x12c];
    int m_234;
    int m_238;
    char pad23c[0x8];
    unsigned char m_244;
    char pad245[0x1d];
    unsigned char m_262;
};

class Class_0064d890 : public Unk {
public:
    int Func_0064d890();

    char pad0[0xc];
    int m_c;
    int m_10;
    unsigned char m_14;
    unsigned char m_15;
    char pad16[0x2];
    float m_18;
    char pad1c[0x30];
    float m_4c;
};

class Class_0064d9b0 : public Unk {
public:
    void Func_0064d9b0();

    char pad0[0x2e4];
    float m_2e4;
    char pad2e8[0x17c];
    unsigned char m_464;
};

class Class_0064daa0 : public Unk {
public:
    void Func_0064daa0(int a0);

    char pad0[0x45c];
    float m_45c;
    int m_460;
};

class Class_0064f250 : public Unk {
public:
    int Func_0064f250(int a0, int a1, float a2, int a3, float a4, int a5, float a6, float a7, int a8, float a9, int a10);
};

class Class_0064f5b0 : public Unk {
public:
    int Func_0064f5b0();
};

class Class_0064f700 : public Unk {
public:
    void Func_0064f700(int a0);

    char pad0[0x428];
    int m_428;
};

class EKidBrainPage : public Unk {
public:
    void Func_00647860();
    int Func_00647870();
    int Func_006479e0();
    int Func_00647a50();
    void Func_00647ac0();
    void Func_00647ad0();
    int Func_00647ae0();
    void Func_006495a0();
    void Func_006495b0();
    int Func_006495e0();

    int m_0;
    char pad4[0xec];
    int m_f0;
    char padf4[0x7];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0x10];
    int m_114;
    float m_118;
    float m_11c;
};

class EMenuControlHandler : public Unk {
public:
    int Func_0064d970();
    int Func_0064d980(int a0);
    int Func_0064d9f0();
    void Func_0064dfc0(int a0, unsigned char a1);
    void Func_0064e380(int a0);
    bool Func_0064e760(int a0);
    bool Func_0064f5d0();

    int m_0;
    char pad4[0x2d0];
    unsigned char m_2d4;
    char pad2d5[0xb];
    unsigned char m_2e0;
    char pad2e1[0x3];
    float m_2e4;
    char pad2e8[0xc];
    int m_2f4;
    int m_2f8;
    char pad2fc[0x48];
    int m_344;
    int m_348;
    char pad34c[0x48];
    int m_394;
    int m_398;
    char pad39c[0x48];
    int m_3e4;
    int m_3e8;
    char pad3ec[0x3c];
    int m_428;
    int m_42c;
    char pad430[0x4];
    int m_434;
    char pad438[0x28];
    int m_460;
    unsigned char m_464;
};

class EQuickPage : public Unk {
public:
    void Func_00641430();
    void Func_00641490(int a0);
    void Func_00641590();
    void Func_00641640();
    int Func_00641fe0();
    void Func_00642000();
    void Func_006420b0();
    void Func_00642150();
    void Func_00642160();
    void Func_00642170();
    int Func_006421e0();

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
};

class EScavengerHuntPage : public Unk {
public:
    int Func_00642370();
    int Func_00642390();
    int Func_006424a0();
    int Func_00642520();
    void Func_006425a0();
    void Func_006425b0();
    int Func_006425c0();
    void Func_00644930();
    void Func_00644940();
    int Func_00644970();

    int m_0;
    char pad4[0xec];
    int m_f0;
    char padf4[0x7];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0x10];
    int m_114;
    float m_118;
    float m_11c;
    char pad120[0x24];
    int m_144;
};

int Class_00641150::Func_00641150(int a0, int a1, int a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9, float a10)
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
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    v59 = v21;
    v45 = v11;
    *(int *)&v21 = a1;
    *(int *)&v11 = a2;
    v11 = v11 + v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v39 = v39 + v5;
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a1;
    *(int *)&v11 = a2;
    v11 = v11 - v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v28 = v28 + v26;
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a3;
    *(int *)&v11 = a4;
    v11 = v11 - v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v39 = v39 - v5;
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a3;
    *(int *)&v11 = a4;
    v11 = v11 + v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v39 = v39 - v5;
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(int *)&v21 = a3;
    *(int *)&v11 = a4;
    v11 = v11 - v70;
    *(int *)&v39 = *(int *)&v21;
    *(int *)&v28 = *(int *)&v11;
    v28 = v28 + v26;
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(int *)&v21, *(int *)&v11, *(int *)&v39, *(int *)&v28, a5, (int)&a6, 50);
    *(S8 *)a0 = *(S8 *)&v59;
    return a0;
}

int Class_00626f60::Func_006413b0()
{
    int v5;

    Func_00655fd0();
    m_0 = (int)&g_7190d4_c;
    m_f0 = 0;
    m_e4 = 0;
    (*(int *)&m_13c) = 0;
    m_140 = 0;
    v5 = (int)this + 0x144;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    *(float *)(v5 + 12) = 1.0f;
    return (int)this;
}

void EQuickPage::Func_00641430()
{
    Func_00656970();
}

void Class_00641450::Func_00641450()
{
    ((Unk *)m_130)->Func_0064ac30();
    Func_006ed06e(m_134, 0, 100);  // msvcr90.dll!memset
    m_e4 = 0;
}

void EQuickPage::Func_00641490(int a0)
{
    int v21;
    int v11;
    int v5;

    Func_00656ce0("0");
    Func_00656c50("QuickMenu");
    v11 = (int)_aligned_malloc(48, 16);
    m_130 = v11 != 0 ? ((Unk *)v11)->Func_0064a8f0("Quick menu items", 25, 0, 15) : 0;
    v21 = (int)_aligned_malloc(100, 16);
    m_134 = v21;
    Func_006ed06e(m_134, 0, 100);  // msvcr90.dll!memset
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_138 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_154 = *(int *)(g_78bc20 + 0x83ac);
    Func_00656400(a0);
}

void EQuickPage::Func_00641590()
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

void EQuickPage::Func_00641640()
{
}

void Class_00641650::Func_00641650()
{
    m_158 = 1;
}

int Class_00641670::Func_00641670()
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
    return ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v5, "", (int)&v28, "", 1.0f, 0, 50);
}

int EQuickPage::Func_00641fe0()
{
    return ((V12_i *)this)->Call();
}

void EQuickPage::Func_00642000()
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

void EQuickPage::Func_006420b0()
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

void EQuickPage::Func_00642150()
{
}

void EQuickPage::Func_00642160()
{
}

void EQuickPage::Func_00642170()
{
    int v11;
    int v5;

    if (m_158 == 0) {
        return;
    }
    if (m_13c != 0) {
        v11 = g_78bc20 + 0x9a34;
        v5 = ((Unk *)v11)->Func_005d05d0("Debug");
        if (v5 != 0) {
            ((Unk *)v5)->Func_005cff20("QuickMenu", 0, m_13c + 0x103, 0);
        }
    }
}

int EQuickPage::Func_006421e0()
{
    return 0;
}

void Class_006421f0::Func_006421f0()
{
}

void Class_00642200::Func_00642200()
{
}

void Class_00642210::Func_00642210(int a0, int a1)
{
    int v11;
    int v5;

    v5 = ((Unk *)m_130)->Func_0064aa40();
    if (v5 == 0) {
        return;
    }
    v11 = ((Unk *)m_130)->Func_0064ad10(v5);
    (int)strncpy((char *)(v11 + 0x103), (const char *)a1, 255);
    (int)strncpy((char *)(v11 + 4), (const char *)a0, 255);
    ((int *)m_134)[*(int *)(m_130 + 20)] = v5;
    m_e4 = m_e4 + 1;
}

int Class_00626f60::Func_006422c0()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71915c_c;
    ((Unk *)((int)this + 0x144))->Func_00649920(0, 0);
    ((Unk *)&v5)->Func_00655fd0();
    m_100 = (int)this;
    m_138 = 0;
    m_134 = 0.0f;
    m_10d = 1;
    m_13c = 0.0f;
    m_f8 = 1;
    return (int)this;
}

int EScavengerHuntPage::Func_00642370()
{
    S44 v5;

    return ((Unk *)((int)this + 0x144))->Func_006499e0();
}

int EScavengerHuntPage::Func_00642390()
{
    if (m_f0 + 8 > (int)(((unsigned int)m_144 >> 5 & 0x7ffffff) - 1)) {
        m_f0 = m_f0 - 8;
    } else {
        m_f0 = m_f0 + 8;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int EScavengerHuntPage::Func_006424a0()
{
    if (m_f0 < (int)(((unsigned int)m_144 >> 5 & 0x7ffffff) - 1)) {
        m_f0 = m_f0 + 1;
    } else {
        m_f0 = 0;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int EScavengerHuntPage::Func_00642520()
{
    m_f0 = m_f0 - 1;
    if (m_f0 < 0) {
        m_f0 = ((unsigned int)m_144 >> 5 & 0x7ffffff) - 1;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

void EScavengerHuntPage::Func_006425a0()
{
}

void EScavengerHuntPage::Func_006425b0()
{
}

int EScavengerHuntPage::Func_006425c0()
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

void EScavengerHuntPage::Func_00644930()
{
}

void EScavengerHuntPage::Func_00644940()
{
    if (m_114 != -1) {
        ((V13_i *)this)->Call();
    }
}

int EScavengerHuntPage::Func_00644970()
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

int Class_00626f60::Func_00647770()
{
    int v21;
    int v11;
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_719ad4_c;
    v21 = 19;
    v11 = (int)this + 0x144;
    while ((v21 = v21 - 1) >= 0) {
        *(int *)v11 = 0;
        *(unsigned char *)(v11 + 8) = 0;
        v11 = v11 + 0x208;
    }
    ((Unk *)&v5)->Func_00655fd0();
    m_100 = (int)this;
    m_138 = 0;
    m_134 = 0.0f;
    m_10d = 1;
    m_13c = 0.0f;
    m_f8 = 1;
    return (int)this;
}

void EKidBrainPage::Func_00647860()
{
}

int EKidBrainPage::Func_00647870()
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

int EKidBrainPage::Func_006479e0()
{
    if (m_f0 < 18) {
        m_f0 = m_f0 + 1;
    } else {
        m_f0 = 0;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int EKidBrainPage::Func_00647a50()
{
    m_f0 = m_f0 - 1;
    if (m_f0 < 0) {
        m_f0 = 18;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

void EKidBrainPage::Func_00647ac0()
{
}

void EKidBrainPage::Func_00647ad0()
{
}

int EKidBrainPage::Func_00647ae0()
{
    if (m_100 == (int)this) {
        return ((V0_i *)this)->Call();
    }
    return ((V0_i *)m_100)->Call();
}

void EKidBrainPage::Func_006495a0()
{
}

void EKidBrainPage::Func_006495b0()
{
    if (m_114 != -1) {
        ((V13_i *)this)->Call();
    }
}

int EKidBrainPage::Func_006495e0()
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

int Class_00649660::Func_00649660(int a0, int a1)
{
    S496 v26;
    unsigned char v21;
    S8 v11;
    int v5;

    (int)strncpy((char *)((int)this + 0x107), (const char *)a0, 255);
    m_205 = 0;
    _snprintf((char *)(int)&v26, 0x1f4, "WorkResource/Textures/UI/Sayline Heads/%s.tga", a0);
    v21 = 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0((int)&v26, 1, 0);
    m_0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    _snprintf((char *)(int)&v26, 0x1f4, "WorkResource/Textures/icons/InventoryItems/CO_brainPolaroid%s.tga", a0);
    v21 = 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0((int)&v26, 1, 0);
    m_4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    (int)strncpy((char *)((int)this + 8), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a1), 255);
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

int Class_0064adc0::Func_0064adc0()
{
    m_240 = 0;
    m_24c = 0;
    m_12f = 0;
    m_260 = 0.0f;
    m_268 = 1;
    m_26c = 0;
    return (int)this;
}

void Class_0064ae20::Func_0064ae20()
{
}

void Class_0064ae30::Func_0064ae30()
{
}

void Class_0064ae40::Func_0064ae40(int a0, unsigned char a1, int a2)
{
    int v5;

    ((Unk *)g_78bc20)->Func_005065b0(1);
    m_18 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\textures\\UI\\Keypad\\MM_keypad_base.tga", 8, 0);
    m_0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_18, 0);
    m_1c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\textures\\UI\\Keypad\\MM_keypad_button_on.tga", 8, 0);
    m_8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_1c, 0);
    m_20 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\textures\\UI\\Keypad\\MM_keypad_button_off.tga", 8, 0);
    m_4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_20, 0);
    m_24 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\textures\\UI\\Keypad\\MM_keypad_shine.tga", 8, 0);
    m_c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_24, 0);
    m_28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\textures\\UI\\Keypad\\MM_keypad_big_button_off.tga", 8, 0);
    m_14 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_28, 0);
    m_2c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\textures\\UI\\Keypad\\MM_keypad_big_button_on.tga", 8, 0);
    m_10 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_2c, 0);
    ((Unk *)g_78bc20)->Func_005065b0(0);
    m_240 = 0;
    (int)strncpy((char *)((int)this + 48), "", 255);
    m_12e = 0;
    m_244 = 0;
    m_248 = 2.5e+02f;
    m_24c = 1;
    (int)strncpy((char *)((int)this + 0x12f), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 255);
    m_22d = 0;
    v5 = (int)this + 0x250;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 1.0f;
    m_264 = 0;
    m_260 = 0.0f;
    m_268 = a1;
    *(unsigned char *)(g_78bc20 + 214) = 1;
    m_26c = a2;
}

void Class_0064b0e0::Func_0064b0e0()
{
    if (m_26c == 0 || !m_24c) {
        return;
    }
    if (Bool((int)(*(unsigned char *)(m_26c + 30) != 0))) {
        m_26c = 0;
    }
}

void Class_0064b130::Func_0064b130()
{
    int v5;

    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(((int *)((int)this + 24))[v5], 1);
    }
    m_24c = 0;
    Func_004e69b0(0);
    *(unsigned char *)(g_78bc20 + 214) = 0;
    m_26c = 0;
}

void Class_0064b1b0::Func_0064b1b0(int a0)
{
    int v11;
    S128 v5;

    if (a0 == 0) {
        a0 = 11;
    }
    m_240 = a0 - 1;
    ((Unk *)&v5)->Func_004ea720();  // EControlState::EControlState
    *(char *)((char *)&v5 + 28) = 1;
    Func_0064b200((int)&v5);
}

int Class_0064c610::Func_0064c610()
{
    int v11;
    int v5;

    ((Unk *)((int)this + 0x254))->Func_005546f0(0, 0);
    m_100 = 0;
    while (*(char *)(m_100 + 0x719dd0)) {
        m_100 = m_100 + 1;
    }
    m_100 = m_100 + 3;
    v5 = (int)this + 0x108;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    v11 = (int)this + 0x110;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    return (int)this;
}

int Class_0064c6c0::Func_0064c6c0()
{
    S52 v5;

    return ((Unk *)((int)this + 0x254))->Func_00464a30();
}

void Class_0064c820::Func_0064c820()
{
    S56 v140;
    int v106;
    int v102;
    float v96;
    int v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_240 = m_240 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v59 = m_240 / 6e+02f;
    if (v59 >= 1.0f) {
        v59 = 1.0f;
    }
    m_23c = v59;
    v93 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83b8) - 1);  // ResourceList::GetFromBack
    v45 = *(int *)(v93 + 8);
    v11 = m_108;
    v5 = m_10c;
    v85 = ((Unk *)v45)->Func_00423d80(71);
    v80 = *(int *)(v85 + 8) - *(int *)v85;
    v70 = (float)((v80 & -0x80000000) ? -v80 : v80);
    v83 = (v70 + 2e+01f) * m_110;
    v92 = m_114 * 4e+01f;
    v96 = m_23c;
    v19 = 1.0f;
    v8 = 1.0f;
    v157 = 1.0f;
    v153 = v96;
    ((Unk *)v45)->Func_00424d20((float)(v83 * 9.0f / 2.0f + v11), (float)(v5 - v92), (int)this, 8, (int)&v19, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
    if (m_134) {
        v93 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
        v45 = *(int *)(v93 + 8);
        v43 = 1.0f;
        v38 = 0.0f;
        v34 = 0.0f;
        v24 = 1.0f;
        ((Unk *)v45)->Func_00424d20(3.4e+02f, 1.1e+02f, (int)this + 0x135, 9, (int)&v43, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
    }
    v39 = 0.49411765f;
    v28 = 0.6862745f;
    v26 = 0.0f;
    v21 = 1.0f;
    v91 = 2e+02f;
    if (m_104 < 8) {
        ((Unk *)&v113)->Func_00484550(0, 0);
        ((Unk *)v45)->Func_00426580(((Unk *)g_78bc20)->Func_00504bf0("/GLPC021TO/"), 4.5e+02f, (int)&v113, 1.0f);
        v117 = 0;
        for (; v117 < (int)((unsigned int)(*(int *)&v113) >> 5 & 0x7ffffff); v117 = v117 + 1) {
            v102 = v117 * 12 + v94;
            v106 = *(int *)(v102 + 8);
            ((Unk *)v45)->Func_00424d20(3.2e+02f, v91, v106, 9, (int)&v39, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
            v91 = v91 + 3e+01f;
        }
        ((Unk *)&v113)->Func_00485280();
        ((Unk *)&v113)->Func_00408960(0, 0);
    }
    v91 = 3.9e+02f;
    if (m_104 > 0) {
        ((Unk *)v45)->Func_00424d20(3.2e+02f, v91, ((Unk *)g_78bc20)->Func_00504bf0("/GLPC022TO/"), 9, (int)&v39, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
    }
    v91 = v91 + 4e+01f;
    ((Unk *)v45)->Func_00424d20(3.2e+02f, v91, ((Unk *)g_78bc20)->Func_00504bf0("/GLPC023TO/"), 9, (int)&v39, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
}

void Class_0064cc50::Func_0064cc50(int a0)
{
    (int)strncpy((char *)((int)this + 0x135), (const char *)a0, 255);
    m_233 = 0;
    m_134 = 1;
}

void Class_0064cc90::Func_0064cc90(int a0)
{
    (int)strncpy((char *)(int)this, (const char *)a0, 255);
    m_fe = 0;
    m_104 = strlen((const char *)(int)this);
}

void Func_0064cd00(int a0)
{
    if (*(float *)a0 > 0.0f) {
        *(float *)a0 = *(float *)a0 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    }
    if (*(float *)a0 < 0.0f) {
        *(float *)a0 = 0.0f;
    }
}

bool Func_0064ce90(unsigned char a0)
{
    int v21;
    int v11;
    int v5;

    if (!a0) {
        return false;
    }
    v5 = 63;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        if (a0 == *(char *)(v11 + 0x719dd0)) {
            return true;
        }
    }
    v5 = 55;
    v21 = 0;
    for (; v21 < v5; v21 = v21 + 1) {
        if (a0 == *(unsigned char *)(v21 + 0x719e10)) {
            return true;
        }
    }
    if (a0 == 13 || a0 == 27 || a0 == 8) {
        return true;
    }
    return false;
}

int Class_0064cf40::Func_0064cf40(int a0)
{
    unsigned char v11;
    unsigned char v5;

    Func_0064cd00((int)this + 0x120);
    Func_0064cd00((int)this + 0x128);
    v11 = *(unsigned char *)(g_78bc20 + 0x200);
    if (!Func_0064ce90(v11)) {
        return 0;
    }
    if (!m_262) {
        m_262 = v11;
    }
    if (m_244 && !m_262) {
        return 0;
    }
    v5 = m_262;
    m_262 = 0;
    if (m_244) {
        m_244 = 0;
        if (v5 != 8 && v5 != 27 && v5 != 13) {
            m_104 = 0;
            *(unsigned char *)((int)this + m_104) = 0;
        }
    }
    switch (v5) {
    case 0:
        return 0;
    case 13:
        if (m_104 > 0) {
            return 2;
        }
        return 0;
    case 27:
        return 3;
    case 8:
        if (m_104 > 0) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_238, 0, 0);
            m_104 = m_104 - 1;
            *(unsigned char *)((int)this + m_104) = 0;
        }
        return 0;
    }
    if (m_104 < 8) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_234, 0, 0);
        *(unsigned char *)((int)this + m_104) = v5;
        m_104 = m_104 + 1;
        *(unsigned char *)((int)this + m_104) = 0;
        return 1;
    }
    return 0;
}

int Class_0064d890::Func_0064d890()
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0040af40(26, 0);
    v5 = (int)this + 28;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 40;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 52;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 64;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_18 = 2.5e+02f;
    m_c = 0;
    m_15 = 0;
    m_14 = 0;
    m_4c = 0.0f;
    m_10 = 0;
    return (int)this;
}

int EMenuControlHandler::Func_0064d970()
{
    return 18;
}

int EMenuControlHandler::Func_0064d980(int a0)
{
    Func_0064d9f0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_0064d9b0::Func_0064d9b0()
{
    int v5;

    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    *(unsigned char *)(v5 + 0x130) = 0;
    m_2e4 = 0.0f;
    m_464 = 0;
}

int EMenuControlHandler::Func_0064d9f0()
{
    int v28;
    int v26;
    S32 v21;
    int v11;
    S16 v5;

    m_0 = (int)&g_71a0a4_c;
    ((Unk *)((int)this + 0x450))->Func_0045a4f0();
    ((Unk *)((int)this + 0x444))->Func_004f6a90();
    v11 = (int)this + 0x438;
    ((Unk *)v11)->Func_006517e0();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((Unk *)((int)this + 0x42c))->Func_0045a4f0();
    v28 = 4;
    v26 = (int)this + 0x2e8;
    v26 = K(80) * v28 + v26;
    while ((v28 = v28 - 1) >= 0) {
        v26 = v26 - 80;
        ((Unk *)v26)->Func_0040bb00();
    }
    return Func_004e5d70();
}

void Class_0064daa0::Func_0064daa0(int a0)
{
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
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v19 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v39 = *(int *)(v19 + 8);
    m_45c = m_45c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v113 = 0.95f;
    v28 = 6.0f;
    v153 = 3e+02f;
    v11 = 6e+02f;
    v92 = 9e+02f;
    v26 = 1.0f;
    if (m_460 == 0) {
    } else {
        if (m_460 == 1) {
            v113 = 6.0f;
            v28 = 0.95f;
            v92 = 3e+02f;
            v153 = 9e+02f;
        }
    }
    v117 = m_45c / v153;
    v5 = m_45c / v11;
    v45 = m_45c / v92;
    if (m_460 == 1) {
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            v45 = 1.0f;
        }
        if (v117 > 1.0f) {
            m_45c = 1.5e+03f;
            v117 = 1.0f;
        }
    } else {
        if (v117 > 1.0f) {
            v117 = 1.0f;
        }
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            m_45c = 1.5e+03f;
            v45 = 1.0f;
        }
    }
    v91 = 0.0f;
    if (m_460 == 1) {
        v91 = 1.0f;
    }
    v70 = (v113 - v28) * v45 + v28;
    v8 = v70;
    v157 = v70;
    v94 = 4e+02f;
    v93 = (float)(unsigned int)((Unk *)v39)->Func_00423f00(a0);
    v21 = 0;
    v83 = 0;
    v59 = ((Unk *)v39)->Func_004234f0(a0, (int)&v21, (int)&v83);
    v26 = m_460 == 1 ? 1.0f - v45 : v45;
    if (v26 >= 1.0f) {
        v26 = 1.0f;
    }
    v43 = 0.49411765f;
    v38 = 0.6862745f;
    v34 = 0.0f;
    v24 = v26;
    ((Unk *)v39)->Func_00424d20((float)(3.2e+02f - v93 * v70 / 2.0f), (float)(v59 * v70 / 2.0f + v94), a0, 0, (int)&v43, 0, (int)&v8, 2, 0.0f, 0, 0, 0.0f, 0);
    v70 = (v113 - v28) * v5 + v28;
    v8 = v70;
    v157 = v70;
    v26 = m_460 == 1 ? 1.0f - v5 : v5;
    if (v26 >= 1.0f) {
        v26 = 1.0f;
    }
    v102 = 0.21568628f;
    v96 = 0.32156864f;
    v85 = 0.0f;
    v80 = v26;
    ((Unk *)v39)->Func_00424d20((float)(323.0f - v93 * v70 / 2.0f), (float)(v94 + 3.0f + v59 * v70 / 2.0f), a0, 32, (int)&v102, 0, (int)&v8, 1, 0.0f, 0, 0, 0.0f, 0);
    v70 = (v113 - v28) * v117 + v28;
    v8 = v70;
    v157 = v70;
    v26 = m_460 == 1 ? 1.0f - v117 : v117;
    if (v26 >= 1.0f) {
        v26 = 1.0f;
    }
    v148 = 0.003921569f;
    v144 = 0.2627451f;
    v140 = 0.015686275f;
    v106 = v26;
    ((Unk *)v39)->Func_00424d20((float)(326.0f - v93 * v70 / 2.0f), (float)(v94 + 6.0f + v59 * v70 / 2.0f), a0, 32, (int)&v148, 0, (int)&v8, 0, 0.0f, 0, 0, 0.0f, 0);
}

void EMenuControlHandler::Func_0064dfc0(int a0, unsigned char a1)
{
    memset(&*(S12 *)(a0 + 28), 0, 12);
    memset(&*(S12 *)(a0 + 16), 0, 12);
    memset(&*(S12 *)(a0 + 40), 0, 12);
    memset(&*(S12 *)(a0 + 64), 0, 12);
    Func_006ed06e((int)&g_78bad4_c, 0, 44);  // msvcr90.dll!memset
    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 8) = 0;
    if (a1) {
        *(int *)a0 = 0;
        *(int *)(a0 + 12) = 0;
        g_78bad0_f = 0.0f;
    }
}

void EMenuControlHandler::Func_0064e380(int a0)
{
    int v43;
    S20 v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    S12 v5;

    v91 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v91 != 0) || m_464) {
        return;
    }
    if (*(unsigned char *)(g_78bc20 + 0x9579)) {
        v92 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        *(unsigned char *)(v92 + 0x130) = 0;
    }
    if (m_2d4) {
        if (*(unsigned char *)(g_78bc20 + 0x82b0)) {
            v93 = g_78bc20 + 0x9a34;
            v26 = ((Unk *)v93)->Func_005d4310();
            if (v26 != 0) {
                ((Unk *)v26)->Func_005cff20("CreditsDone", 0, 0, 1);
            }
        }
        Func_0064dfc0(a0, 1);
        return;
    }
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = 0;
    if (Func_00405d50(4)) {
        v94 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        if (!*(unsigned char *)(v94 + 0x130)) {
            if (*(unsigned char *)(g_78bc20 + 0x9579)) {
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250("Global:prepareNewGame()", 0, 0, 0);
                v113 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                v28 = *(int *)(v113 + 0x188);
                ((Unk *)v28)->Func_00638a70();
                ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\Cakc.plb", 0);
            } else {
                v117 = g_78bc20 + 0x9a34;
                v39 = ((Unk *)v117)->Func_005d4310();
                if (v39 != 0) {
                    ((Unk *)v39)->Func_005cff20("StartButton", 0, 0, 1);
                }
                v153 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c80) + 0x46b0);
                if (!v153) {
                    Func_0064e060(0);
                }
            }
        }
        v157 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
        *(unsigned char *)(v157 + 0x130) = 1;
    } else {
        if (*(unsigned char *)(g_78bc20 + 0x82b1) && *(unsigned char *)(g_78bc20 + 0x9579)) {
            ((Unk *)(g_78bc20 + 0x8930))->Func_0061c170(1, 1);
            m_464 = 1;
        }
    }
    v8 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    if (!*(unsigned char *)(v8 + 0x130)) {
        Func_0064dfc0(a0, 1);
    } else {
        if (*(unsigned char *)(a0 + 28) && m_428 != -1) {
            v19 = g_78bc20 + 0x9a34;
            v45 = ((Unk *)v19)->Func_005d4310();
            if (v45 != 0) {
                Func_005cfee0(v45, "ItemSelected", 0, 1, "i", m_428);
            }
            *(unsigned char *)(a0 + 28) = 0;
            *(unsigned char *)(a0 + 16) = 0;
            g_78bad0_f = 0.0f;
            v21 = 1;
            v83 = 0.0f;
            v70 = 0.0f;
            v59 = 0.0f;
            v24 = *(int *)(v11 + 16);
            *(S12 *)(v24 + 104) = *(S12 *)&v83;
            Func_0064dfc0(a0, 1);
            *(unsigned char *)((int)this + m_428 * 80 + 0x2fd) = 1;
            *(float *)((int)this + m_428 * 80 + 0x300) = 0.0f;
            m_2e4 = 0.0f;
        } else {
            Func_0064dfc0(a0, 0);
        }
    }
    v34 = *(int *)(v11 + 16);
    *(S12 *)&v5 = *(S12 *)(v34 + 64);
    ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    v43 = *(int *)(v11 + 16);
    *(S12 *)(v43 + 236) = *(S12 *)&v5;
    Func_00537670(a0);
}

bool EMenuControlHandler::Func_0064e760(int a0)
{
    int v80;
    int v43;
    int v38;
    S8 v34;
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
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    *(unsigned char *)(g_78bc20 + 214) = 1;
    m_428 = -1;
    m_2e0 = 1;
    v21 = 0.0f;
    v11 = 0.0f;
    v21 = 1.8e+03f;
    v11 = -4.8e+02f;
    v5 = ((Unk *)g_78bc20)->Func_004fa5a0();
    if (v5 != 0) {
        v39 = *(int *)v5;
        if (v39 != 2) {
            ((Unk *)g_78bc20)->Func_004fa400(v5, 2);
            v5 = ((Unk *)g_78bc20)->Func_004fa5a0();
        }
        v45 = *(int *)v5;
        if (v45 == 2) {
            ((Unk *)v5)->Func_004e3940(v21);
            ((Unk *)v5)->Func_004cdf80(v11);
        }
    }
    v59 = (int)this + 0x2e8;
    *(int *)(v59 + 16) = 0;
    *(float *)(v59 + 76) = 0.0f;
    *(float *)(v59 + 24) = 2.5e+02f;
    *(int *)(v59 + 12) = 0;
    *(unsigned char *)(v59 + 21) = 0;
    *(unsigned char *)(v59 + 20) = 0;
    v70 = (int)this + 0x338;
    *(int *)(v70 + 16) = 0;
    *(float *)(v70 + 76) = 0.0f;
    *(float *)(v70 + 24) = 2.5e+02f;
    *(int *)(v70 + 12) = 0;
    *(unsigned char *)(v70 + 21) = 0;
    *(unsigned char *)(v70 + 20) = 0;
    v83 = (int)this + 0x388;
    *(int *)(v83 + 16) = 0;
    *(float *)(v83 + 76) = 0.0f;
    *(float *)(v83 + 24) = 2.5e+02f;
    *(int *)(v83 + 12) = 0;
    *(unsigned char *)(v83 + 21) = 0;
    *(unsigned char *)(v83 + 20) = 0;
    v91 = (int)this + 0x3d8;
    *(int *)(v91 + 16) = 0;
    *(float *)(v91 + 76) = 0.0f;
    *(float *)(v91 + 24) = 2.5e+02f;
    *(int *)(v91 + 12) = 0;
    *(unsigned char *)(v91 + 21) = 0;
    *(unsigned char *)(v91 + 20) = 0;
    v92 = g_78bc20 + 0x9a34;
    m_2f4 = ((Unk *)v92)->Func_005d05d0("Doorcenter4");
    v93 = g_78bc20 + 0x9a34;
    m_2f8 = ((Unk *)v93)->Func_005d05d0("DoorlightRay4");
    v94 = g_78bc20 + 0x9a34;
    m_344 = ((Unk *)v94)->Func_005d05d0("Doorcenter3");
    v113 = g_78bc20 + 0x9a34;
    m_348 = ((Unk *)v113)->Func_005d05d0("DoorlightRay3");
    v117 = g_78bc20 + 0x9a34;
    m_394 = ((Unk *)v117)->Func_005d05d0("Doorcenter2");
    v153 = g_78bc20 + 0x9a34;
    m_398 = ((Unk *)v153)->Func_005d05d0("DoorlightRay2");
    v157 = g_78bc20 + 0x9a34;
    m_3e4 = ((Unk *)v157)->Func_005d05d0("Doorcenter1");
    v8 = g_78bc20 + 0x9a34;
    m_3e8 = ((Unk *)v8)->Func_005d05d0("DoorlightRay1");
    m_2d4 = 0;
    v26 = 0;
    for (; v26 < 5; v26 = v26 + 1) {
        v28 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x100, 0x100, 1, 8, 0);
        v38 = (int)this + 0x42c;
        v19 = ((Unk *)v38)->Func_00408bc0(4, 1, 0);
        v24 = *(int *)(v38 + 8) + v19 * 4;
        v24 != 0 ? (*(int *)v24 = v28, v24) : 0;
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00480580(v28, 0, "Credit");
    }
    v43 = *(int *)(g_78bc20 + 0x8c80);
    ((Unk *)v43)->Func_00552aa0(1);
    m_460 = 1;
    m_464 = 0;
    v80 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
    ((Unk *)v80)->Func_006581e0();
    return Func_005372b0(a0);
}

int Class_0064f250::Func_0064f250(int a0, int a1, float a2, int a3, float a4, int a5, float a6, float a7, int a8, float a9, int a10)
{
    S12 v85;
    int v80;
    S16 v43;
    int v38;
    S12 v34;
    S12 v24;
    int v19;
    S8 v8;
    int v157;
    S256 v153;
    int v117;
    S8 v113;
    int v94;
    S12 v93;
    S12 v92;
    int v91;
    float v83;
    int v70;
    S44 v59;
    float v45;
    float v39;
    S12 v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    (int)strncpy((char *)(int)&v153, (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 255);
    *(char *)((char *)&v153 + 254) = 0;
    ((Unk *)&v93)->Func_0064f4c0();
    v83 = a9;
    v91 = a8;
    ((Unk *)&v24)->Func_0040af40(26, 0);
    ((Unk *)&v24)->Func_0040ba30(a1, -1);
    ((Unk *)&v92)->Func_00507a50((int)&v24);
    ((Unk *)&v24)->Func_0040afb0();
    ((Unk *)&v24)->Func_00408960(0, 0);
    ((Unk *)&v34)->Func_0040af40(26, 0);
    ((Unk *)&v34)->Func_0040ba30((int)&v153, -1);
    ((Unk *)&v93)->Func_00507a50((int)&v34);
    ((Unk *)&v34)->Func_0040afb0();
    ((Unk *)&v34)->Func_00408960(0, 0);
    v45 = a6;
    v39 = a7;
    *(S16 *)&v70 = *(S16 *)&*(int *)&a2;
    Func_0064eb60((int)&v93);
    ((Unk *)((int)this + 0x438))->Func_00651790((int)&v93);
    if (a10 != -1) {
        v21 = a10;
        v26 = 1;
    } else {
        v26 = 0;
    }
    v19 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v5 = *(int *)(v19 + 8);
    ((Unk *)&v8)->Func_0042b7d0(0, 0);
    v157 = 0;
    ((Unk *)&v113)->Func_0042b7d0(0, 0);
    v94 = 0;
    ((Unk *)v5)->Func_00426580((int)&v153, a9, (int)&v8, a4);
    ((Unk *)v5)->Func_00426580(a1, a9, (int)&v113, a2);
    v80 = (unsigned int)(*(int *)&v8) >> 5 & 0x7ffffff;
    v38 = ((unsigned int)(*(int *)&v113) >> 5 & 0x7ffffff) + v80;
    ((Unk *)&v113)->Func_00485280();
    ((Unk *)&v113)->Func_00408960(0, 0);
    ((Unk *)&v8)->Func_00485280();
    ((Unk *)&v8)->Func_00408960(0, 0);
    ((Unk *)&v93)->Func_0064f590();
    return v38;
}

int Class_0042b7d0::Func_0064f4c0()
{
    int v21;
    int v11;
    int v5;

    Func_0042b7d0(26, 0);
    m_8 = 0;
    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0042b7d0(26, 0);
    *(int *)(v5 + 8) = 0;
    m_50 = 0.0f;
    m_54 = 0.0f;
    m_1c = 0.0f;
    m_18 = 0;
    v11 = (int)this + 32;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    v21 = (int)this + 40;
    *(float *)v21 = 1.0f;
    *(float *)(v21 + 4) = 1.0f;
    m_58 = 0;
    m_5c = 0;
    m_60 = 0;
    m_68 = 0;
    m_64 = 0;
    return (int)this;
}

int Class_00407c90::Func_0064f590()
{
    S44 v11;
    S60 v5;

    ((Unk *)((int)this + 12))->Func_0040bb00();
    return Func_0040bb00();
}

int Class_0064f5b0::Func_0064f5b0()
{
    S40 v5;

    return ((Unk *)((int)this + 0x438))->Func_006517e0();
}

bool EMenuControlHandler::Func_0064f5d0()
{
    int v83;
    S24 v70;
    int v59;
    S28 v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    *(unsigned char *)(g_78bc20 + 214) = 0;
    v5 = 0;
    for (; v5 < (int)((unsigned int)m_42c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = m_434 + v5 * 4;
        v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00482490(*(int *)v21);
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(*(int *)v11, 1);
    }
    v39 = (int)this + 0x42c;
    if (K(0)) {
        v26 = 0;
        for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        }
    }
    ((Unk *)v39)->Func_00408960(4, 0);
    ((Unk *)((int)this + 0x438))->Func_006517e0();
    v83 = (int)this + 0x450;
    if (K(0)) {
        v59 = 0;
        for (; (unsigned int)v59 < ((unsigned int)*(int *)v83 >> 5 & 0x7ffffff); v59 = v59 + 1) {
        }
    }
    ((Unk *)v83)->Func_00408960(4, 0);
    return Func_005374a0();
}

void Class_0064f700::Func_0064f700(int a0)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 < 0 || a0 >= 4) {
        return;
    }
    if (*(unsigned char *)((int)this + a0 * 80 + 0x2fd)) {
        return;
    }
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = 0.0f;
    Func_006504c0(*(int *)((int)this + a0 * 80 + 0x2f4), *(int *)((int)this + a0 * 80 + 0x2f8), (int)&v59, (int)&v26, (int)&v5);
    *(S12 *)(int)&((S80 *)((int)this + 0x304))[a0] = *(S12 *)&v26;
    *(S12 *)(int)&((S80 *)((int)this + 0x310))[a0] = *(S12 *)&v59;
    v28 = *(float *)((int)this + a0 * 80 + 0x300) / g_71a078_f;
    if (v28 > 1.0f) {
        v28 = 1.0f;
    }
    *(float *)((int)this + a0 * 80 + 0x300) = (1.0f - v28) * g_71a078_f;
    *(unsigned char *)((int)this + a0 * 80 + 0x2fd) = 1;
    m_428 = -1;
}
