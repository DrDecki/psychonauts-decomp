// First pass, functions 0x00630000 to 0x0063ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S496 { int m[124]; };

// globals, named after their address
extern char g_7189f4_c;
extern char g_718b4c_c;
extern char g_718ce4_c;
extern char g_718efc_c;
extern char g_718f5c_c;
extern float g_78d1a8_f;
extern float g_78d1ac_f;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiiii {
    virtual int Call(int, int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_0042b7d0(int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00503e10();
    int Func_00507a50(int);
    int Func_00533510(int);
    bool Func_005cb440(const char *, int);
    int Func_005d4330();
    int Func_00627380();
    int Func_00627450();
    int Func_0062bb90(int);
    int Func_0062bd30();
    void Func_00633c90(unsigned char);
    int Func_006348d0();
    bool Func_00634900();
    void Func_006349c0();
    int Func_00634d10();
    void Func_00634df0();
    void Func_00634e20();
    int Func_00634e50();
    void Func_00634f30();
    void Func_00634f40();
    void Func_00634f50();
    void Func_00634f60();
    void Func_00634f70();
    void Func_00634f80(int);
    void Func_00634f90();
    void Func_00634fa0();
    void Func_00634fb0();
    void Func_00634fc0();
    void Func_00634fe0(int);
    int Func_00635110();
    void Func_00636080(int);
    void Func_00636b00();
    void Func_00636b50();
    void Func_00636bb0(int);
    void Func_00636db0();
    int Func_00636e50(int, int);
    int Func_00636fb0();
    int Func_00637dc0();
    int Func_00637e00();
    void Func_00637e70(int);
    int Func_00637ff0(int);
    int Func_006381e0(int);
    int Func_006387a0(const char *, const char *, int);
    int Func_00638a00();
    int Func_00638a70();
    void Func_00638be0();
    void Func_00639b70();
    void Func_00639b80();
    void Func_00639c40();
    void Func_00639ce0();
    int Func_00639de0();
    void Func_00639e40();
    void Func_00639e50();
    void Func_00639e60();
    void Func_00639e70();
    void Func_00639e80();
    void Func_0063a010();
    void Func_0063a110(int);
    bool Func_0063a150(int);
    int Func_0063b800();
    int Func_0063b880();
    int Func_0063ba00();
    int Func_0063ba40();
    int Func_0063ba80();
    void Func_0063bc70();
    unsigned char Func_0063bc80();
    void Func_0063cf30();
    void Func_0063d010();
    void Func_0063d100(int, int);
    void Func_0063d180();
    int Func_0063d1e0();
    int Func_0063dc30();
    int Func_0063dc60(int);
    int Func_0063dd20();
    void Func_0063dd50();
    void Func_0063dd70(int);
    void Func_0063e930();
    void Func_0063e940();
    void Func_0063e950();
    int Func_0063e960();
    void Func_0063eaa0();
    int Func_0063eab0();
    void Func_0063eaf0();
    void Func_0063ef20();
    int Func_0063ef30(int, int, int, int, int, int, int, int, float);
    int Func_0063efe0();
    int Func_0063f5a0(int);
    int Func_006449f0();
    int Func_006497d0(int, int);
    int Func_006498a0(int, int);
    int Func_00649a60(int, int);
    int Func_00649ad0(int);
    int Func_00649b20();
    int Func_00649ba0(int, int);
    int Func_00649c70(int, int);
    int Func_00649ce0();
    int Func_00649d40(int, int);
    int Func_00649e10();
    int Func_0064a460(const char *, int, int, int);
    int Func_0064a7c0();
    int Func_0064a870(int);
    bool Func_00653960();
    int Func_00655fd0();
    int Func_006833e0(int);
    int Func_00685200(int, int);
};

int Func_00635ff0(int, int, int);
void Func_006367d0(int, int, int, int, int, int, int);
void Func_00636f20(int, int, int);
int Func_006ed06e(int, int, int);

class Class_00626f60 : public Unk {
public:
    int Func_00639de0();

    int m_0;
    char pad4[0xf4];
    unsigned char m_f8;
    char padf9[0xb];
    int m_104;
    char pad108[0x28];
    int m_130;
    int m_134;
    char pad138[0x8];
    int m_140;
};

class Class_00633c90 : public Unk {
public:
    void Func_00633c90(unsigned char a0);

    char pad0[0x100];
    int m_100;
    char pad104[0x44];
    unsigned char m_148;
    char pad149[0xf];
    int m_158;
    char pad15c[0xa8];
    unsigned char m_204;
};

class Class_00634900 : public Unk {
public:
    bool Func_00634900();

    char pad0[0x178];
    int m_178;
    char pad17c[0x4];
    int m_180;
};

class Class_006349c0 : public Unk {
public:
    void Func_006349c0();

    char pad0[0x100];
    int m_100;
    char pad104[0x68];
    int m_16c;
    char pad170[0x2c];
    int m_19c;
    char pad1a0[0x64];
    unsigned char m_204;
};

class Class_00634df0 : public Unk {
public:
    void Func_00634df0();

    char pad0[0x100];
    int m_100;
    char pad104[0x58];
    int m_15c;
};

class Class_00634e20 : public Unk {
public:
    void Func_00634e20();

    char pad0[0x100];
    int m_100;
    char pad104[0x58];
    int m_15c;
};

class Class_00634e50 : public Unk {
public:
    int Func_00634e50();

    int m_0;
    int m_4;
    char pad8[0x8];
    int m_10;
    unsigned char m_14;
    char pad15[0xff];
    int m_114;
    int m_118;
    int m_11c;
    char pad120[0x54];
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

class Class_00634fc0 : public Unk {
public:
    void Func_00634fc0();

    int m_0;
};

class Class_00636080 : public Unk {
public:
    void Func_00636080(int a0);

    char pad0[0x118];
    int m_118;
};

class Class_00636bb0 : public Unk {
public:
    void Func_00636bb0(int a0);

    char pad0[0x14];
    unsigned char m_14;
    char pad15[0x103];
    int m_118;
};

class Class_00636db0 : public Unk {
public:
    void Func_00636db0();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x100];
    int m_114;
    int m_118;
    int m_11c;
    char pad120[0x64];
    int m_184;
    int m_188;
};

class Class_00636fb0 : public Unk {
public:
    int Func_00636fb0();

    char pad0[0x118];
    int m_118;
};

class Class_00637dc0 : public Unk {
public:
    int Func_00637dc0();

    int m_0;
};

class Class_00637e00 : public Unk {
public:
    int Func_00637e00();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x68];
    int m_7c;
    char pad80[0x14];
    int m_94;
    char pad98[0x10];
    float m_a8;
};

class Class_00637ff0 : public Unk {
public:
    int Func_00637ff0(int a0);

    char pad0[0x20];
    int m_20;
    char pad24[0x4];
    int m_28;
};

class Class_006381e0 : public Unk {
public:
    int Func_006381e0(int a0);

    char pad0[0xac];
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

class Class_00638a70 : public Unk {
public:
    int Func_00638a70();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x14];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x68];
    int m_94;
};

class Class_0063a010 : public Unk {
public:
    void Func_0063a010();

    char pad0[0x134];
    int m_134;
    int m_138;
    int m_13c;
    char pad140[0x8];
    int m_148;
};

class Class_0063a110 : public Unk {
public:
    void Func_0063a110(int a0);

    char pad0[0x114];
    int m_114;
    char pad118[0x18];
    int m_130;
    char pad134[0xc];
    int m_140;
    int m_144;
};

class Class_0063a150 : public Unk {
public:
    bool Func_0063a150(int a0);
};

class Class_0063ba40 : public Unk {
public:
    int Func_0063ba40();

    int m_0;
};

class Class_0063ba80 : public Unk {
public:
    int Func_0063ba80();

    int m_0;
    int m_4;
    char pad8[0x18];
    unsigned char m_20;
    char pad21[0xfe];
    unsigned char m_11f;
    unsigned char m_120;
    unsigned char m_121;
    char pad122[0x2];
    int m_124;
    char pad128[0xc];
    int m_134;
};

class Class_0063d100 : public Unk {
public:
    void Func_0063d100(int a0, int a1);
    void Func_0063d180();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0xc];
    unsigned char m_20;
    char pad21[0xfd];
    unsigned char m_11e;
    unsigned char m_11f;
};

class Class_0063d1e0 : public Unk {
public:
    int Func_0063d1e0();
};

class Class_0063dc30 : public Unk {
public:
    int Func_0063dc30();

    int m_0;
    char pad4[0x18];
    int m_1c;
};

class Class_0063dd70 : public Unk {
public:
    void Func_0063dd70(int a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_0063e960 : public Unk {
public:
    int Func_0063e960();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    unsigned char m_10;
    char pad11[0x37];
    float m_48;
    float m_4c;
    int m_50;
    char pad54[0x4];
    int m_58;
    int m_5c;
    int m_60;
    char pad64[0x4];
    int m_68;
};

class Class_0063eab0 : public Unk {
public:
    int Func_0063eab0();

    int m_0;
};

class Class_0063eaf0 : public Unk {
public:
    void Func_0063eaf0();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    unsigned char m_10;
    char pad11[0x3f];
    int m_50;
    char pad54[0x4];
    int m_58;
    int m_5c;
    char pad60[0x8];
    int m_68;
};

class Class_0063ef20 : public Unk {
public:
    void Func_0063ef20();
};

class Class_0063ef30 : public Unk {
public:
    int Func_0063ef30(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8);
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

class EGameSheet : public Unk {
public:
    void Func_0063bc70();
    void Func_0063cf30();
    void Func_0063d010();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x113];
    unsigned char m_11f;
};

class EGoalSheet : public Unk {
public:
    void Func_00634fe0(int a0);
    int Func_00635110();
    void Func_00636b00();
    void Func_00636b50();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    char pad10[0x108];
    int m_118;
    char pad11c[0x58];
    int m_174;
    char pad178[0xc];
    int m_184;
    int m_188;
    char pad18c[0xc];
    int m_198;
};

class EInGamePage : public Unk {
public:
    int Func_006348d0();
    int Func_00634d10();

    int m_0;
    char pad4[0xfc];
    int m_100;
    int m_104;
    char pad108[0x54];
    int m_15c;
    char pad160[0x30];
    int m_190;
};

class EJournalPropSheet : public Unk {
public:
    void Func_00634f30();
    void Func_00634f40();
    void Func_00634f50();
    void Func_00634f60();
    void Func_00634f70();
    void Func_00634f80(int a0);
    void Func_00634f90();
    void Func_00634fa0();
    void Func_00634fb0();
};

class EMapRenderWindow : public Unk {
public:
    void Func_0063eaa0();
};

class EMapSheet : public Unk {
public:
    int Func_0063dc60(int a0);
    int Func_0063dd20();
    void Func_0063dd50();
    void Func_0063e930();
    void Func_0063e940();
    void Func_0063e950();

    char pad0[0xc];
    int m_c;
    char pad10[0xc];
    int m_1c;
};

class EMenuPage : public Unk {
public:
    void Func_00639e40();
    void Func_00639e50();
    void Func_00639e60();
    void Func_00639e70();
    void Func_00639e80();
};

class EScrapBookPopup : public Unk {
public:
    int Func_0063b800();
    int Func_0063b880();
    int Func_0063ba00();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x8];
    int m_f0;
};

class EScrapBookSheet : public Unk {
public:
    void Func_00637e70(int a0);
    void Func_00638be0();
    void Func_00639b70();
    void Func_00639b80();
    void Func_00639c40();
    void Func_00639ce0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x54];
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    char pad98[0x10];
    float m_a8;
};

void Class_00633c90::Func_00633c90(unsigned char a0)
{
    int v21;
    int v11;
    int v5;

    if (a0) {
        v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        ((Unk *)v5)->Func_0062bb90(1);
        ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00653960();
        v11 = m_158;
        m_204 = 1;
        if (1) {
            ((V14_i *)v11)->Call();
        }
        m_100 = v11;
        m_148 = 1;
        this;
        return;
    }
    v21 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v21 != 0)) {
        ((V13_i *)m_158)->Call();
    }
}

int EInGamePage::Func_006348d0()
{
    return ((V8_i *)m_190)->Call();
}

bool Class_00634900::Func_00634900()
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

void Class_006349c0::Func_006349c0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_19c == 2) {
        v5 = 0;
        v21 = g_78bc20 + 0x9a34;
        v11 = ((Unk *)v21)->Func_005d4330();
        ((Unk *)v11)->Func_005cb440("saved.Global.bSeenASIN", (int)&v5);
        if (v5 == 1) {
            v26 = m_16c;
            m_204 = 1;
            if (1) {
                ((V14_i *)v26)->Call();
            }
            m_100 = v26;
        }
    }
}

int EInGamePage::Func_00634d10()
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
    Func_0062bd30();
    return m_104;
}

void Class_00634df0::Func_00634df0()
{
    if (m_100 == m_15c) {
        ((Unk *)m_15c)->Func_00627380();
    }
}

void Class_00634e20::Func_00634e20()
{
    if (m_100 == m_15c) {
        ((Unk *)m_15c)->Func_00627450();
    }
}

int Class_00634e50::Func_00634e50()
{
    m_0 = (int)"0Oc";
    m_0 = (int)"0uc";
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

void EJournalPropSheet::Func_00634f30()
{
}

void EJournalPropSheet::Func_00634f40()
{
}

void EJournalPropSheet::Func_00634f50()
{
}

void EJournalPropSheet::Func_00634f60()
{
}

void EJournalPropSheet::Func_00634f70()
{
}

void EJournalPropSheet::Func_00634f80(int a0)
{
}

void EJournalPropSheet::Func_00634f90()
{
}

void EJournalPropSheet::Func_00634fa0()
{
}

void EJournalPropSheet::Func_00634fb0()
{
}

void Class_00634fc0::Func_00634fc0()
{
    m_0 = (int)"0uc";
    this;
}

void EGoalSheet::Func_00634fe0(int a0)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_118 = v11 != 0 ? ((Unk *)v11)->Func_0064a460("Journal Required Goals", 20, 0, 15) : 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_198 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    Func_006ed06e((int)this + 0x120, 0, 80);  // msvcr90.dll!memset
    m_c = a0;
}

int EGoalSheet::Func_00635110()
{
    if (m_4 == 0) {
        return ((V1_i *)this)->Call();
    }
    if (m_4 == 1) {
        ((V2_i *)this)->Call();
    }
}

void Class_00636080::Func_00636080(int a0)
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

void EGoalSheet::Func_00636b00()
{
    if (m_184 > 0) {
        m_184 = m_184 - 1;
        m_188 = m_184 + 11;
    }
}

void EGoalSheet::Func_00636b50()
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

void Class_00636bb0::Func_00636bb0(int a0)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S496 v39;
    unsigned char v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    if (a0 != 0) {
        a0 = a0 + 2;
        (int)strncpy((char *)(int)&v39, (const char *)a0, 0x1f4);
        v28 = 0;
        v70 = (int)&v39;
        v83 = (int)strchr((const char *)v70, 46);
        v21 = atoi((const char *)v70);
        v11 = m_118;
        v59 = (int)this + 0x120;
        v45 = (int)this + 0x11c;
        v83 = v83 + 1;
        v70 = v83;
        if (v70 == 0) {
            m_14 = 0;
            this;
            return;
        }
        v83 = (int)strchr((const char *)v70, 46);
        if (v83 != 0) {
            *(unsigned char *)v83 = 0;
            v83 = v83 + 1;
        }
        while (v70 != 0) {
            v91 = atoi((const char *)v70);
            v5 = ((Unk *)v11)->Func_0064a870(((int *)v59)[v91]);
            if (v5 != 0) {
                v11 = *(int *)(v5 + 4);
                v59 = v5 + 12;
                v45 = v5 + 8;
            } else {
                m_14 = 0;
                this;
                return;
            }
            v70 = v83;
            if (v70 != 0) {
                v83 = (int)strchr((const char *)v70, 46);
                if (v83 != 0) {
                    *(unsigned char *)v83 = 0;
                    v83 = v83 + 1;
                }
            }
        }
    }
    if (v5 != 0) {
        *(unsigned char *)(v5 + 253) = 1;
    }
}

void Class_00636db0::Func_00636db0()
{
    if (m_118 != 0) {
        Func_00636e50(m_118, (int)this + 0x120);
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

int Class_00636fb0::Func_00636fb0()
{
    int v5;

    v5 = 0;
    Func_00636f20(m_118, (int)this + 0x120, (int)&v5);
    return v5;
}

int Class_00637dc0::Func_00637dc0()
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

int Class_00637e00::Func_00637e00()
{
    m_0 = (int)"0Oc";
    m_0 = (int)&g_7189f4_c;
    m_10 = -1;
    ((Unk *)((int)this + 20))->Func_00649c70(15, 0);
    ((Unk *)((int)this + 32))->Func_00649d40(15, 0);
    m_7c = 0;
    m_94 = 0;
    m_a8 = 0.0f;
    return (int)this;
}

void EScrapBookSheet::Func_00637e70(int a0)
{
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\MenuUi\\Journal\\ViewReel_Icon1.dds", 1, 0);
    m_80 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\MenuUi\\Journal\\ViewReel_Icon2.dds", 1, 0);
    m_84 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_4 = 0;
    m_8 = 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\icons\\UI_Icons\\UI_buttonA.tga", 1, 0);
    m_88 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_8c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/Projector_Icon.tga", 1, 0);
    m_90 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    Func_006449f0();
    v11 = (int)this + 160;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    m_c = a0;
}

int Class_00637ff0::Func_00637ff0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = v5 * 0x230 + m_28;
        if (!_stricmp((const char *)v21, (const char *)a0)) {
            return v5 * 0x230 + m_28;
        }
    }
    Func_006387a0("Temp", "raz", a0);
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v26 = v11 * 0x230 + m_28;
        if (!_stricmp((const char *)v26, (const char *)a0)) {
            return v11 * 0x230 + m_28;
        }
    }
    return 0;
}

int Class_006381e0::Func_006381e0(int a0)
{
    if ((int)strstr((const char *)a0, "CA")) {
        return m_ac;
    }
    if ((int)strstr((const char *)a0, "BB")) {
        return m_b0;
    }
    if ((int)strstr((const char *)a0, "NI")) {
        return m_b4;
    }
    if ((int)strstr((const char *)a0, "SA")) {
        return m_b8;
    }
    if ((int)strstr((const char *)a0, "LL")) {
        return m_bc;
    }
    if ((int)strstr((const char *)a0, "LO")) {
        return m_c0;
    }
    if ((int)strstr((const char *)a0, "MM")) {
        return m_c4;
    }
    if ((int)strstr((const char *)a0, "TH")) {
        return m_c8;
    }
    if ((int)strstr((const char *)a0, "WW")) {
        return m_cc;
    }
    if ((int)strstr((const char *)a0, "AS")) {
        return m_d4;
    }
    if ((int)strstr((const char *)a0, "MC")) {
        return m_d8;
    }
    if ((int)strstr((const char *)a0, "MI")) {
        return m_dc;
    }
    if ((int)strstr((const char *)a0, "BV")) {
        return m_d0;
    }
    return 0;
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

int Class_00638a70::Func_00638a70()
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
        if (1) {
            v11 = 0;
            for (; (unsigned int)v11 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            }
        }
        ((Unk *)v21)->Func_00408960(0x201, 0);
        v39 = m_28 + v5 * 0x230 + 0x208;
        if (1) {
            v26 = 0;
            for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
            }
        }
        ((Unk *)v39)->Func_00408960(0x208, 0);
        v70 = m_28 + v5 * 0x230 + 0x214;
        if (1) {
            v45 = 0;
            for (; (unsigned int)v45 < ((unsigned int)*(int *)v70 >> 5 & 0x7ffffff); v45 = v45 + 1) {
            }
        }
        ((Unk *)v70)->Func_00408960(0x208, 0);
    }
    return ((Unk *)((int)this + 32))->Func_00649e10();
}

void EScrapBookSheet::Func_00638be0()
{
}

void EScrapBookSheet::Func_00639b70()
{
}

void EScrapBookSheet::Func_00639b80()
{
}

void EScrapBookSheet::Func_00639c40()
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

void EScrapBookSheet::Func_00639ce0()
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
    ((Unk *)*(int *)(v11 + 0x170))->Func_0063a110(v5);
    v21 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v26 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v28 = *(int *)(v21 + 0x170);
    *(unsigned char *)(v26 + 0x204) = 1;
    if (1) {
        ((V14_i *)v28)->Call();
    }
    *(int *)(v26 + 0x100) = v28;
}

int Class_00626f60::Func_00639de0()
{
    Func_00655fd0();
    m_0 = (int)&g_718b4c_c;
    m_130 = 0;
    m_134 = 0;
    m_f8 = 1;
    m_140 = 0;
    m_104 = 0;
    return (int)this;
}

void EMenuPage::Func_00639e40()
{
}

void EMenuPage::Func_00639e50()
{
}

void EMenuPage::Func_00639e60()
{
}

void EMenuPage::Func_00639e70()
{
}

void EMenuPage::Func_00639e80()
{
}

void Class_0063a010::Func_0063a010()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\tutorialbox.tga", 1, 0);
    m_134 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\Objects\\Vault_reel_front.tga", 1, 0);
    m_138 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\Objects\\Vault_reel_front_2.tga", 1, 0);
    m_13c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/Projector_IconBIG.tga", 1, 0);
    m_148 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
}

void Class_0063a110::Func_0063a110(int a0)
{
    m_130 = a0;
    m_140 = 0;
    m_144 = 0;
    m_114 = -1;
}

bool Class_0063a150::Func_0063a150(int a0)
{
    if (!_stricmp((const char *)a0, "CA")) {
        return false;
    }
    if (!_stricmp((const char *)a0, "AS")) {
        return false;
    }
    if (!_stricmp((const char *)a0, "LL")) {
        return false;
    }
    return true;
}

int EScrapBookPopup::Func_0063b800()
{
    m_f0 = m_f0 + 1;
    if (m_f0 >= m_e4) {
        m_f0 = 0;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int EScrapBookPopup::Func_0063b880()
{
    m_f0 = m_f0 - 1;
    if (m_f0 < 0) {
        m_f0 = m_e4 - 1;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int EScrapBookPopup::Func_0063ba00()
{
    int v5;

    m_f0 = 0;
    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    return v5;
}

int Class_0063ba40::Func_0063ba40()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_718ce4_c;
    v11 = (int)this + 16;
    ((Unk *)v11)->Func_00485280();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

int Class_0063ba80::Func_0063ba80()
{
    m_0 = (int)"0Oc";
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

void EGameSheet::Func_0063bc70()
{
}

void EGameSheet::Func_0063cf30()
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = 4;
    v11 = 2;
    v5 = 5;
    v11 = 3;
    v21 = Func_0063bc80();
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

void EGameSheet::Func_0063d010()
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = 4;
    v11 = 2;
    v5 = 5;
    v11 = 3;
    v21 = Func_0063bc80();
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

void Class_0063d100::Func_0063d100(int a0, int a1)
{
    S28 v5;

    Func_0063d180();
    ((Unk *)((int)this + 16))->Func_006497d0(0, a0);
    (int)strncpy((char *)((int)this + 32), (const char *)a1, 255);
    m_11e = 0;
    m_11f = 1;
    m_8 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_4 = 0;
}

void Class_0063d100::Func_0063d180()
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

int Class_0063d1e0::Func_0063d1e0()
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
    return ((Unk *)g_78bc20)->Func_00503e10();
}

int Class_0063dc30::Func_0063dc30()
{
    m_0 = (int)"0Oc";
    m_0 = (int)&g_718efc_c;
    m_1c = 0;
    return (int)this;
}

int EMapSheet::Func_0063dc60(int a0)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    m_c = a0;
    v5 = (int)_aligned_malloc(120, 16);
    m_1c = v5 != 0 ? ((Unk *)v5)->Func_0063e960() : 0;
    v45 = g_78d1a8_f + 2e+02f;
    v39 = g_78d1ac_f + 2e+02f;
    v21 = v45;
    v11 = v39;
    v28 = 256.0f;
    v26 = 256.0f;
    return ((V0_iiiii *)m_1c)->Call(*(int *)(g_78bc20 + 0x8fa0), *(int *)(g_78bc20 + 0x8c64) + 112, (int)&v28, (int)&v21);
}

int EMapSheet::Func_0063dd20()
{
    ((Unk *)m_1c)->Func_0063ef20();
    return ((Unk *)*(int *)(g_78bc20 + 0x8fa0))->Func_00533510(2);
}

void EMapSheet::Func_0063dd50()
{
    ((Unk *)m_1c)->Func_0063eaf0();
}

void Class_0063dd70::Func_0063dd70(int a0)
{
    int v11;
    unsigned char v5;

    v11 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v5 = ((Unk *)v11)->Func_00634900();
    if (!v5) {
        return;
    }
    ((V1_iiiiiif *)m_1c)->Call(a0, 1, 0, 0, 0, 0.0f);
}

void EMapSheet::Func_0063e930()
{
}

void EMapSheet::Func_0063e940()
{
}

void EMapSheet::Func_0063e950()
{
}

int Class_0063e960::Func_0063e960()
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

int Class_0063eab0::Func_0063eab0()
{
    int v11;
    S60 v5;

    m_0 = (int)&g_718f5c_c;
    v11 = (int)this + 108;
    ((Unk *)v11)->Func_00649b20();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

void Class_0063eaf0::Func_0063eaf0()
{
    S36 v5;

    if (m_58 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_58, 1);
        m_58 = 0;
    }
    if (m_5c != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_5c, 1);
        m_5c = 0;
    }
    m_10 = 0;
    m_4 = 0;
    ((Unk *)((int)this + 108))->Func_00649b20();
    if (m_68 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(m_68);
        m_68 = 0;
    }
    m_50 = 0;
}

void Class_0063ef20::Func_0063ef20()
{
}

int Class_0063ef30::Func_0063ef30(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8)
{
    S60 v59;
    S8 v45;
    int v39;
    S12 v28;
    S12 v26;
    S16 v21;
    float v11;
    float v5;

    ((Unk *)&v28)->Func_0063efe0();
    ((Unk *)&v45)->Func_0042b7d0(26, 0);
    v39 = 0;
    ((Unk *)&v45)->Func_0040ba30(a3, -1);
    ((Unk *)&v26)->Func_00507a50((int)&v45);
    *(S12 *)&v28 = *(S12 *)&a0;
    v11 = a8;
    *(S16 *)&v21 = *(S16 *)&a4;
    v5 = 0.0f;
    ((Unk *)((int)this + 108))->Func_00649ad0((int)&v28);
    ((Unk *)&v45)->Func_0040afb0();
    ((Unk *)&v45)->Func_00408960(0, 0);
    return ((Unk *)&v26)->Func_0040bb00();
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
