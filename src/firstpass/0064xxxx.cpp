// First pass, functions 0x00640000 to 0x0064ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S104 { int m[26]; };
struct S304 { int m[76]; };
struct S320 { int m[80]; };
struct S496 { int m[124]; };

// globals, named after their address
extern char g_7190d4_c;
extern char g_71915c_c;
extern float g_71a078_f;
extern float g_78bad0_f;
extern int g_78bc20;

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
    int Func_0040af40(int, int);
    int Func_0040bb00();
    float Func_00413310();
    int Func_0042b7d0(int, int);
    int Func_00464a30();
    int Func_0047fcc0(const char *, int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_00485280();
    int Func_004ffa40(const char *, int);
    int Func_00504bf0(int);
    int Func_005065b0(int);
    int Func_00507a50(int);
    int Func_00537670(int);
    int Func_005546f0(int, int);
    int Func_005549f0(int);
    int Func_00554a60(int, const char *, int, const char *, float, int, int);
    bool Func_005cf250(const char *, int, int, int);
    int Func_005cff20(const char *, int, int, int);
    int Func_005d05d0(const char *);
    int Func_005d4310();
    int Func_0061c170(int, int);
    int Func_00638a70();
    int Func_006413b0();
    int Func_00641430();
    void Func_00641450();
    int Func_00641490(int);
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
    void Func_00644930();
    void Func_00644940();
    int Func_00644970();
    void Func_00647860();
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
    int Func_00649830(int, int, int);
    int Func_00649920(int, int);
    int Func_00649920(int, unsigned char);
    int Func_006499e0();
    int Func_00649a60(int, unsigned char);
    int Func_00649ba0(int, unsigned char);
    int Func_00649c10();
    int Func_00649c70(int, unsigned char);
    int Func_00649ce0();
    int Func_00649d40(int, unsigned char);
    int Func_00649ee0(int);
    int Func_0064a460(int, int, int, int);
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
    int Func_0064c610();
    int Func_0064c6c0();
    void Func_0064cc50(int);
    int Func_0064d890();
    int Func_0064d970();
    int Func_0064d980(int);
    void Func_0064d9b0();
    int Func_0064d9f0();
    int Func_0064dfc0(int, int);
    int Func_0064e060(int);
    void Func_0064e380(int);
    int Func_0064f4c0();
    int Func_0064f590();
    int Func_0064f5b0();
    void Func_0064f700(int);
    int Func_006504c0(int, int, int, int, int);
    int Func_006517e0();
    int Func_00655fd0();
    int Func_00656400(int);
    int Func_00656970();
    int Func_00656c50(const char *);
    int Func_00656ce0(const char *);
};

bool Func_00405d50(int);
bool Func_004e69b0(int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_0064ad40(int, int, int);
int Func_0064ad80(int, int, int);
bool Func_0064ce90(unsigned char);
int Func_006ed06e(int, int, int);

class Class_00408bc0 : public Unk {
public:
    int Func_00649830(int a0, int a1, int a2);

    int m_0;
    char pad4[0x4];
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

class Class_00644890 : public Unk {
public:
    int Func_00644890(int a0);
};

class Class_006448b0 : public Unk {
public:
    int Func_006448b0();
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

class Class_006497a0 : public Unk {
public:
    int Func_006497a0();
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

class Class_00649c10 : public Unk {
public:
    int Func_00649c10();

    int m_0;
};

class Class_00649c70 : public Unk {
public:
    int Func_00649c70(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00649ce0 : public Unk {
public:
    int Func_00649ce0();

    int m_0;
};

class Class_00649d40 : public Unk {
public:
    int Func_00649d40(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00649ee0 : public Unk {
public:
    int Func_00649ee0(int a0);

    int m_0;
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

class Class_0064cc50 : public Unk {
public:
    void Func_0064cc50(int a0);

    char pad0[0x134];
    unsigned char m_134;
    char pad135[0xfe];
    unsigned char m_233;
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

class Class_0064f590 : public Unk {
public:
    int Func_0064f590();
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
    void Func_0064e380(int a0);

    char pad0[0x2d4];
    unsigned char m_2d4;
    char pad2d5[0xf];
    float m_2e4;
    char pad2e8[0x140];
    int m_428;
    char pad42c[0x38];
    unsigned char m_464;
};

class EQuickPage : public Unk {
public:
    int Func_00641430();
    int Func_00641490(int a0);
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

int EQuickPage::Func_00641430()
{
    return Func_00656970();
}

void Class_00641450::Func_00641450()
{
    ((Unk *)m_130)->Func_0064ac30();
    Func_006ed06e(m_134, 0, 100);  // msvcr90.dll!memset
    m_e4 = 0;
    this;
}

int EQuickPage::Func_00641490(int a0)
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
    return Func_00656400(a0);
}

void EQuickPage::Func_00641640()
{
}

void Class_00641650::Func_00641650()
{
    m_158 = 1;
    this;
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

int Class_00644890::Func_00644890(int a0)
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

void EKidBrainPage::Func_00647860()
{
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

int Class_006497a0::Func_006497a0()
{
    S56 v5;

    Func_00485280();
    return Func_00408960(0, 0);
}

int Class_00408bc0::Func_00649830(int a0, int a1, int a2)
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

int Class_00649920::Func_00649920(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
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

int Class_00649ba0::Func_00649ba0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00649c10::Func_00649c10()
{
    S48 v11;
    int v5;

    if (1) {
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

int Class_00649ce0::Func_00649ce0()
{
    S48 v11;
    int v5;

    if (1) {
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

void Class_0064cc50::Func_0064cc50(int a0)
{
    (int)strncpy((char *)((int)this + 0x135), (const char *)a0, 255);
    m_233 = 0;
    m_134 = 1;
    this;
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

int Class_0064f590::Func_0064f590()
{
    S104 v5;

    ((Unk *)((int)this + 12))->Func_0040bb00();
    return Func_0040bb00();
}

int Class_0064f5b0::Func_0064f5b0()
{
    S40 v5;

    return ((Unk *)((int)this + 0x438))->Func_006517e0();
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
    *(S12 *)((int)this + a0 * 80 + 0x304) = *(S12 *)&v26;
    *(S12 *)((int)this + a0 * 80 + 0x310) = *(S12 *)&v59;
    v28 = *(float *)((int)this + a0 * 80 + 0x300) / g_71a078_f;
    if (v28 > 1.0f) {
        v28 = 1.0f;
    }
    *(float *)((int)this + a0 * 80 + 0x300) = (1.0f - v28) * g_71a078_f;
    *(unsigned char *)((int)this + a0 * 80 + 0x2fd) = 1;
    m_428 = -1;
}
