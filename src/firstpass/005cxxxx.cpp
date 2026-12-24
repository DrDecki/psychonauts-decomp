// First pass, functions 0x005c0000 to 0x005cffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S80 { int m[20]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };

// globals, named after their address
extern char g_7834b4_c;
extern int g_780b10_a[];
extern int g_781d90;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_004215c0();
    int Func_00485280();
    int Func_004ea8a0(const char *, int);
    int Func_004ea8a0(int, int);
    int Func_004fa190(int);
    int Func_004fa240(int);
    int Func_005c98b0();
    bool Func_005c9920();
    void Func_005c9ae0();
    bool Func_005c9ee0(int, float);
    bool Func_005c9f20(int, int);
    int Func_005ca530(int);
    void Func_005ca5e0();
    int Func_005ca650();
    void Func_005ca670(int);
    void Func_005ca690();
    void Func_005ca790();
    void Func_005ca870();
    void Func_005ca980();
    void Func_005ca9b0();
    void Func_005ca9f0();
    int Func_005cab50();
    void Func_005cab70();
    void Func_005cab90();
    int Func_005cabe0(int);
    int Func_005cad00(int);
    int Func_005cae50();
    int Func_005caf00();
    void Func_005caf20(int);
    void Func_005caf30();
    int Func_005cb0a0();
    bool Func_005cb140(int);
    bool Func_005cb190();
    bool Func_005cb330(int);
    bool Func_005cb380(int);
    bool Func_005cb410(int, int);
    bool Func_005cb440(const char *, int);
    bool Func_005cb440(int, int);
    bool Func_005cb470(const char *, int);
    bool Func_005cb470(int, int);
    bool Func_005cb4a0(int, int);
    void Func_005cb4d0(int, float);
    void Func_005cb510(int, int);
    void Func_005cb540(int, int);
    void Func_005cb570(int, int);
    int Func_005cb5a0(int, int, int, int, int);
    int Func_005cb5e0(int, int, int);
    int Func_005cb610(int);
    int Func_005cba80();
    void Func_005cbae0(int);
    int Func_005cbc90();
    void Func_005cc6c0(int);
    void Func_005cc6d0(int, int);
    void Func_005cc6e0(int);
    void Func_005cc6f0(int);
    void Func_005cd610(int);
    int Func_005cdaf0(int, int, int, int, int);
    int Func_005cdb40(int, int, int, int, int, bool, bool, bool);
    int Func_005cdef0(int);
    int Func_005cdef0(unsigned char);
    int Func_005cdf30();
    int Func_005cdfb0();
    int Func_005ce220(int);
    unsigned char Func_005ceb60(int, int, int);
    bool Func_005cec50(int, int, int, int);
    int Func_005cf510(int);
    bool Func_005cf530(int);
    int Func_005cf940();
    bool Func_005cfa30();
    void Func_005cfa80(int);
    int Func_005cfb20(int, unsigned char);
    int Func_005cff20(const char *, int, int, int);
    int Func_005cff20(int, int, int, int);
    int Func_005cff50(int, int, int, int, int);
    int Func_005d05d0(int);
    unsigned char Func_005d1fb0(int, int, int);
    unsigned char Func_005d2050(int, int, int);
    unsigned char Func_005d20e0(int, int, int);
    unsigned char Func_005d2200(int, int, float);
    bool Func_005d22a0(int, int, int);
    bool Func_005d2390(int, int, int);
    bool Func_005d2450(int, int, int);
    bool Func_005d25e0(int, int, int);
    int Func_005d2a20(int, int, int, int, int);
    int Func_005d3290(int, int, int, int);
    int Func_005d40b0(const char *, int);
    int Func_005d45f0();
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5300(int);
    int Func_006a55b0(int);
    int Func_006a5670(int, int);
    int Func_006a6140();
    int Func_006a8ca0(int, int, int, int);
};

int Func_004022e0(const char *);
int Func_00402300(const char *, int, int, int);
int Func_004207c0(int);
int Func_00420850(int);
int Func_00505b00(int, int, const char *, int);
int Func_005c9a00(int, int);
void Func_005ca300();
void Func_005cb670(int, int);
int Func_005cc2c0(int);
int Func_005cc2f0(int);
void Func_005cc3b0(int);
bool Func_005cd620(int, int, int, unsigned char);
void Func_005cd9f0(int);
void Func_005cda30(int, int, int);
unsigned char Func_005ceb20(int, int, int, int);
unsigned char Func_005cec10(int, int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005cfee0(int, int, int, int, const char *, int);
int Func_005cfee0(int, int, int, int, int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006aef80(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
int Func_006af240(int, int);
int Func_006af410(int, int);
int Func_006af520(int, int);
int Func_006af570(int, int);
int Func_006af5c0(int);
int Func_006af700(int, int);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006af8c0(int, const char *);
int Func_006af930(int, int);
int Func_006af990(int, int);
int Func_006afb00(int, int);
int Func_006afc90(int, int);
int Func_006afcf0(int, int);
int Func_006afe40(int, int);
int Func_006b0070(int, int);
int Func_006b0330(int, int);
int Func_006b1f70(int, int, int, int);
int Func_006ed06e(int, int, int);

class Class_005c98b0 : public Unk {
public:
    int Func_005c98b0();

    unsigned char m_0;
    char pad1[0x2b];
    int m_2c;
    int m_30;
};

class Class_005c9900 : public Unk {
public:
    void Func_005c9ae0();

    char pad0[0x2c];
    int m_2c;
    int m_30;
};

class Class_005c9920 : public Unk {
public:
    bool Func_005c9920();

    char pad0[0x2c];
    int m_2c;
    int m_30;
};

class Class_005c9ee0 : public Unk {
public:
    bool Func_005c9ee0(int a0, float a1);
};

class Class_005c9f20 : public Unk {
public:
    bool Func_005c9f20(int a0, int a1);
};

class Class_005ca530 : public Unk {
public:
    int Func_005ca530(int a0);

    char pad0[0x40];
    int m_40;
    int m_44;
    int m_48;
    char pad4c[0x4];
    int m_50;
    int m_54;
};

class Class_005ca5e0 : public Unk {
public:
    void Func_005ca5e0();

    char pad0[0x40];
    int m_40;
    int m_44;
    char pad48[0x8];
    int m_50;
};

class Class_005ca650 : public Unk {
public:
    int Func_005ca650();

    char pad0[0x50];
    int m_50;
    int m_54;
};

class Class_005ca670 : public Unk {
public:
    void Func_005ca670(int a0);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x8];
    int m_58;
};

class Class_005ca690 : public Unk {
public:
    void Func_005ca690();

    char pad0[0x40];
    int m_40;
    int m_44;
    int m_48;
    char pad4c[0xc];
    int m_58;
    char pad5c[0x4];
    int m_60;
    int m_64;
};

class Class_005ca790 : public Unk {
public:
    void Func_005ca790();

    char pad0[0x40];
    int m_40;
    int m_44;
    int m_48;
    char pad4c[0x14];
    int m_60;
    int m_64;
};

class Class_005ca870 : public Unk {
public:
    void Func_005ca870();

    char pad0[0x40];
    int m_40;
    char pad44[0x8];
    int m_4c;
    char pad50[0x8];
    int m_58;
};

class Class_005ca980 : public Unk {
public:
    void Func_005ca980();

    char pad0[0x8];
    int m_8;
};

class Class_005ca9b0 : public Unk {
public:
    void Func_005ca9b0();
    void Func_005ca9f0();

    char pad0[0x4];
    int m_4;
};

class Class_005cab50 : public Unk {
public:
    int Func_005cab50();

    int m_0;
};

class Class_005cab70 : public Unk {
public:
    void Func_005cab70();
    void Func_005cab90();
    int Func_005cabe0(int a0);

    int m_0;
};

class Class_005cad00 : public Unk {
public:
    int Func_005cad00(int a0);

    int m_0;
    char pad4[0x18];
    unsigned char m_1c;
    unsigned char m_1d;
    unsigned char m_1e;
    unsigned char m_1f;
    unsigned short m_20;
};

class Class_005cae50 : public Unk {
public:
    int Func_005cae50();
    int Func_005caf00();
    bool Func_005cb440(int a0, int a1);
    bool Func_005cb470(int a0, int a1);

    char pad0[0x20];
    short m_20;
};

class Class_005caf20 : public Unk {
public:
    void Func_005caf20(int a0);
};

class Class_005caf30 : public Unk {
public:
    void Func_005caf30();

    char pad0[0x1e];
    unsigned char m_1e;
    char pad1f[0x1];
    short m_20;
};

class Class_005cb0a0 : public Unk {
public:
    int Func_005cb0a0();
};

class Class_005cb140 : public Unk {
public:
    bool Func_005cb140(int a0);

    int m_0;
    char pad4[0x18];
    unsigned char m_1c;
};

class Class_005cb190 : public Unk {
public:
    bool Func_005cb190();

    int m_0;
    char pad4[0x18];
    unsigned char m_1c;
};

class Class_005cb330 : public Unk {
public:
    bool Func_005cb330(int a0);
    bool Func_005cb380(int a0);

    char pad0[0x20];
    short m_20;
};

class Class_005cb410 : public Unk {
public:
    bool Func_005cb410(int a0, int a1);
};

class Class_005cb4a0 : public Unk {
public:
    bool Func_005cb4a0(int a0, int a1);
};

class Class_005cb4d0 : public Unk {
public:
    void Func_005cb4d0(int a0, float a1);
};

class Class_005cb510 : public Unk {
public:
    void Func_005cb510(int a0, int a1);
};

class Class_005cb540 : public Unk {
public:
    void Func_005cb540(int a0, int a1);
};

class Class_005cb570 : public Unk {
public:
    void Func_005cb570(int a0, int a1);
};

class Class_005cb5a0 : public Unk {
public:
    int Func_005cb5a0(int a0, int a1, int a2, int a3, int a4);
};

class Class_005cb5e0 : public Unk {
public:
    int Func_005cb5e0(int a0, int a1, int a2);
};

class Class_005cb610 : public Unk {
public:
    int Func_005cb610(int a0);

    char pad0[0x20];
    short m_20;
};

class Class_005cba80 : public Unk {
public:
    int Func_005cba80();

    char pad0[0x20];
    short m_20;
};

class Class_005cbae0 : public Unk {
public:
    void Func_005cbae0(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_005cbc90 : public Unk {
public:
    int Func_005cbc90();
};

class Class_005cc6c0 : public Unk {
public:
    void Func_005cc6c0(int a0);
};

class Class_005cc6d0 : public Unk {
public:
    void Func_005cc6d0(int a0, int a1);
};

class Class_005cc6e0 : public Unk {
public:
    void Func_005cc6e0(int a0);
};

class Class_005cc6f0 : public Unk {
public:
    void Func_005cc6f0(int a0);

    char pad0[0x1c];
    unsigned char m_1c;
    unsigned char m_1d;
};

class Class_005cd610 : public Unk {
public:
    void Func_005cd610(int a0);
};

class Class_005cdaf0 : public Unk {
public:
    int Func_005cdaf0(int a0, int a1, int a2, int a3, int a4);
};

class Class_005cdef0 : public Unk {
public:
    int Func_005cdef0(unsigned char a0);
    void Func_005cfa80(int a0);
    int Func_005cfb20(int a0, unsigned char a1);

    char pad0[0x8];
    int m_8;
};

class Class_005cdf30 : public Unk {
public:
    int Func_005cdf30();
};

class Class_005cdfb0 : public Unk {
public:
    int Func_005cdfb0();
};

class Class_005ceb60 : public Unk {
public:
    unsigned char Func_005ceb60(int a0, int a1, int a2);

    char pad0[0x20];
    short m_20;
};

class Class_005cf510 : public Unk {
public:
    int Func_005cf510(int a0);
};

class Class_005cf530 : public Unk {
public:
    bool Func_005cf530(int a0);
};

class Class_005cf940 : public Unk {
public:
    int Func_005cf940();
};

class Class_005cfa30 : public Unk {
public:
    bool Func_005cfa30();

    char pad0[0x258];
    int m_258;
    char pad25c[0x10];
    int m_26c;
};

class Class_005cff20 : public Unk {
public:
    int Func_005cff20(int a0, int a1, int a2, int a3);
};

class Class_005cff50 : public Unk {
public:
    int Func_005cff50(int a0, int a1, int a2, int a3, int a4);
};

int Class_005c98b0::Func_005c98b0()
{
    int v5;

    m_2c = 0;
    m_30 = 0;
    m_0 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 + 40) = 0;
    }
    return (int)this;
}

bool Class_005c9920::Func_005c9920()
{
    int v5;

    if (m_2c != 0 && Bool((int)(*(unsigned char *)(m_2c + 30) != 0))) {
        m_2c = 0;
    }
    if (m_30 != 0 && Bool((int)(*(unsigned char *)(m_30 + 30) != 0))) {
        m_30 = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
        if (!*(char *)((int)this + v5 + 40)) {
            break;
        }
        if (*(char *)((int)this + v5 + 40) == 69 && ((int *)((int)this + 52))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 52))[v5] + 100) & 3) != 0))) {
            *(unsigned char *)((int)this + v5 + 40) = 45;
        }
    }
    return (int)(m_2c == 0);
}

void Class_005c9900::Func_005c9ae0()
{
    Func_005c9a00((int)this + 40, (int)this + 52);
    m_2c = 0;
    m_30 = 0;
    this;
}

bool Class_005c9ee0::Func_005c9ee0(int a0, float a1)
{
    if (a0 < 0 || a0 >= 3) {
        return false;
    }
    *(unsigned char *)((int)this + a0 + 40) = 102;
    ((float *)((int)this + 52))[a0] = a1;
    return true;
}

bool Class_005c9f20::Func_005c9f20(int a0, int a1)
{
    if (a0 < 0 || a0 >= 3) {
        return false;
    }
    *(unsigned char *)((int)this + a0 + 40) = 105;
    ((int *)((int)this + 52))[a0] = a1;
    return true;
}

void Func_005ca300()
{
}

int Class_005ca530::Func_005ca530(int a0)
{
    int v21;
    int v11;
    int v5;

    m_48 = a0;
    v5 = (int)_aligned_malloc(120, 16);
    m_40 = v5;
    v11 = (int)_aligned_malloc(120, 16);
    m_44 = v11;
    Func_006b0330(m_40, 0x400);  // luaD_init
    v21 = (int)_aligned_malloc(0x6000, 16);
    m_50 = v21;
    m_54 = 0x6000;
    Func_006ed06e(m_50, 220, m_54);  // msvcr90.dll!memset
    return (int)this;
}

void Class_005ca5e0::Func_005ca5e0()
{
    int v21;
    int v11;
    int v5;

    Func_006b1f70(m_40, *(int *)(m_40 + 4), 0, -1);  // luaM_realloc
    v5 = m_40;
    _aligned_free((void *)v5);
    v11 = m_44;
    _aligned_free((void *)v11);
    v21 = m_50;
    _aligned_free((void *)v21);
}

int Class_005ca650::Func_005ca650()
{
    return m_54 + m_50 + -4;
}

void Class_005ca670::Func_005ca670(int a0)
{
    m_58 = a0;
    m_4c = 1;
}

void Class_005ca690::Func_005ca690()
{
    *(int *)m_44 = *(int *)m_48;
    *(int *)(m_44 + 4) = *(int *)(m_48 + 4);
    *(int *)(m_44 + 8) = *(int *)(m_48 + 8);
    *(int *)(m_44 + 12) = *(int *)(m_48 + 12);
    *(int *)(m_44 + 16) = *(int *)(m_48 + 16);
    *(int *)m_48 = *(int *)m_40;
    *(int *)(m_48 + 4) = *(int *)(m_40 + 4);
    *(int *)(m_48 + 8) = *(int *)(m_40 + 8);
    *(int *)(m_48 + 12) = *(int *)(m_40 + 12);
    *(int *)(m_48 + 16) = *(int *)(m_40 + 16);
    m_64 = *(int *)(m_48 + 36);
    m_60 = *(int *)(m_48 + 32);
    *(int *)(m_48 + 36) = (int)this;
    *(int *)(m_48 + 32) = m_58;
}

void Class_005ca790::Func_005ca790()
{
    *(int *)m_40 = *(int *)m_48;
    *(int *)(m_40 + 4) = *(int *)(m_48 + 4);
    *(int *)(m_40 + 8) = *(int *)(m_48 + 8);
    *(int *)(m_40 + 12) = *(int *)(m_48 + 12);
    *(int *)(m_40 + 16) = *(int *)(m_48 + 16);
    *(int *)m_48 = *(int *)m_44;
    *(int *)(m_48 + 4) = *(int *)(m_44 + 4);
    *(int *)(m_48 + 8) = *(int *)(m_44 + 8);
    *(int *)(m_48 + 12) = *(int *)(m_44 + 12);
    *(int *)(m_48 + 16) = *(int *)(m_44 + 16);
    *(int *)(m_48 + 36) = m_64;
    *(int *)(m_48 + 32) = m_60;
    m_60;
}

void Class_005ca870::Func_005ca870()
{
    *(int *)m_40 = *(int *)(m_40 + 4);
    m_58 = 0;
    m_4c = 0;
    this;
}

void Class_005ca980::Func_005ca980()
{
    int v5;

    v5 = m_8;
    _aligned_free((void *)v5);
}

void Class_005ca9b0::Func_005ca9b0()
{
    if (m_4 != 0 && Bool((int)(*(unsigned char *)(m_4 + 30) != 0))) {
        Func_005ca9f0();
    }
}

void Class_005ca9b0::Func_005ca9f0()
{
    m_4 = 0;
    this;
}

int Class_005cab50::Func_005cab50()
{
    m_0 = -1;
    return (int)this;
}

void Class_005cab70::Func_005cab70()
{
    Func_005cab90();
}

void Class_005cab70::Func_005cab90()
{
    int v11;
    int v5;

    if (m_0 != -1) {
        v5 = g_78bc20 + 0x9a34;
        v11 = *(int *)(v5 + 8);
        Func_006b0070(v11, m_0);  // lua_unref
        m_0 = -1;
    }
}

int Class_005cab70::Func_005cabe0(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v28 = g_78bc20 + 0x9a34;
    v21 = *(int *)(v28 + 8);
    v5 = Func_006aef20(v21);  // lua_gettop
    if (m_0 != -1) {
        v26 = Func_006afb00(v21, m_0);  // lua_getref
        if (v26 != 0 && Func_006af080(v21, -1) == 4) {  // lua_type
            Func_006af7b0(v21, "m_pScriptObject");  // lua_pushstring
            Func_006af930(v21, -2);  // lua_gettable
            v11 = Func_006af520(v21, -1);  // lua_touserdata
            if (v11 == 1) {
                v11 = 0;
            }
        }
    }
    if (v11 == 0) {
        Func_005cab90();
        v39 = g_78bc20 + 0x9a34;
        v11 = ((Unk *)v39)->Func_005d05d0(a0);
        if (v11 != 0) {
            Func_006afb00(v21, *(short *)(v11 + 32));  // lua_getref
            m_0 = Func_006afe40(v21, 0);  // lua_ref
        }
    }
    Func_006aef40(v21, v5);  // lua_settop
    return v11;
}

int Class_005cad00::Func_005cad00(int a0)
{
    int v11;
    S12 v5;

    m_0 = 0;
    v11 = (int)this + 4;
    ((Unk *)v11)->Func_006a5030(1);  // ContextListBase::ContextListBase
    ((Bits8<0, 1> *)&m_1c)->v = 0;
    ((Bits8<1, 1> *)&m_1c)->v = 0;
    ((Bits8<2, 1> *)&m_1c)->v = 0;
    ((Bits8<3, 1> *)&m_1c)->v = 0;
    ((Bits8<4, 1> *)&m_1c)->v = 0;
    ((Bits8<5, 1> *)&m_1c)->v = 0;
    m_1d = 0;
    m_1e = 0;
    m_1f = 0;
    m_20 = 0;
    return (int)this;
}

int Class_005cae50::Func_005cae50()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v21 = *(int *)(v26 + 8);
    v11 = Func_006aef20(v21);  // lua_gettop
    v5 = 0;
    Func_006afb00(v21, m_20);  // lua_getref
    Func_006af7b0(v21, "Name");  // lua_pushstring
    Func_006af930(v21, -2);  // lua_gettable
    if (Func_006af240(v21, -1)) {  // lua_isstring
        v5 = Func_006af410(v21, -1);  // lua_tostring
    }
    Func_006aef40(v21, v11);  // lua_settop
    return v5;
}

int Class_005cae50::Func_005caf00()
{
    return Func_005cae50();
}

void Class_005caf20::Func_005caf20(int a0)
{
}

void Class_005caf30::Func_005caf30()
{
    int v11;
    int v5;

    if (m_20) {
        v5 = g_78bc20 + 0x9a34;
        v11 = *(int *)(v5 + 8);
        Func_006b0070(v11, m_20);  // lua_unref
        (*(unsigned short *)&m_20) = 0;
    }
    m_1e = 1;
}

int Class_005cb0a0::Func_005cb0a0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    if (Func_005cb440("EntityType", (int)&v21)) {
        if (v21 == -1) {
            return 0;
        }
        v5 = Func_00420850(v21);
        if (v5 == 0) {
            Func_005cae50();
        }
    } else {
        if (Func_005cb470("EntityType", (int)&v11)) {
            v5 = Func_004207c0(v11);
            if (v5 == 0) {
                Func_005cae50();
            }
        }
    }
    if (v5 == 0) {
        v5 = (int)&g_7834b4_c;
    }
    return v5;
}

bool Class_005cb140::Func_005cb140(int a0)
{
    int v5;

    v5 = *(int *)(a0 + 12);
    if (v5 != 0) {
        return false;
    }
    if (m_0 != 0) {
        return false;
    }
    *(int *)(a0 + 12) = (int)this;
    m_0 = a0;
    ((Bits8<4, 1> *)&m_1c)->v = 0;
    return true;
}

bool Class_005cb190::Func_005cb190()
{
    int v5;

    if (m_0 == 0) {
        return false;
    }
    v5 = m_0;
    *(int *)(v5 + 12) = 0;
    m_0 = 0;
    ((Bits8<4, 1> *)&m_1c)->v = 1;
    return true;
}

bool Class_005cb330::Func_005cb330(int a0)
{
    S304 v5;

    Func_00505b00((int)&v5, 0x12c, "on%s", a0);
    return Func_005cb380((int)&v5);
}

bool Class_005cb330::Func_005cb380(int a0)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = *(int *)(v11 + 8);
    Func_006afb00(v5, m_20);  // lua_getref
    Func_006af7b0(v5, a0);  // lua_pushstring
    Func_006af930(v5, -2);  // lua_gettable
    if (Func_006af080(v5, -1) != 5) {  // lua_type
        Func_006aef40(v5, -3);  // lua_settop
        return false;
    }
    Func_006aef40(v5, -3);  // lua_settop
    return true;
}

bool Class_005cb410::Func_005cb410(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2390((int)this, a0, a1);
}

bool Class_005cae50::Func_005cb440(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2450((int)this, a0, a1);
}

bool Class_005cae50::Func_005cb470(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d25e0((int)this, a0, a1);
}

bool Class_005cb4a0::Func_005cb4a0(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d22a0((int)this, a0, a1);
}

void Class_005cb4d0::Func_005cb4d0(int a0, float a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    ((Unk *)v5)->Func_005d2200((int)this, a0, a1);
}

void Class_005cb510::Func_005cb510(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    ((Unk *)v5)->Func_005d20e0((int)this, a0, a1);
}

void Class_005cb540::Func_005cb540(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    ((Unk *)v5)->Func_005d2050((int)this, a0, a1);
}

void Class_005cb570::Func_005cb570(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    ((Unk *)v5)->Func_005d1fb0((int)this, a0, a1);
}

int Class_005cb5a0::Func_005cb5a0(int a0, int a1, int a2, int a3, int a4)
{
    return ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2a20(a0, a1, a2, a3, a4);
}

int Class_005cb5e0::Func_005cb5e0(int a0, int a1, int a2)
{
    return ((Unk *)(g_78bc20 + 0x9a34))->Func_005d3290((int)this, a0, a1, a2);
}

int Class_005cb610::Func_005cb610(int a0)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = *(int *)(v11 + 8);
    Func_006afb00(v5, m_20);  // lua_getref
    Func_005cb670(v5, a0);
    return Func_006aef40(v5, -2);  // lua_settop
}

void Func_005cb670(int a0, int a1)
{
    int v11;
    S80 v5;

    if (Func_006af080(a0, -1) != 4) {  // lua_type
        return;
    }
    Func_006af7b0(a0, "Parent");  // lua_pushstring
    Func_006af990(a0, -2);  // lua_rawget
    Func_005cb670(a0, a1);
    Func_006aef40(a0, -2);  // lua_settop
    Func_006af7b0(a0, "Type");  // lua_pushstring
    Func_006af990(a0, -2);  // lua_rawget
    if (Func_006af240(a0, -1)) {  // lua_isstring
        ((Unk *)a1)->Func_004ea8a0(":", -1);
        v11 = Func_006af410(a0, -1);  // lua_tostring
        ((Unk *)a1)->Func_004ea8a0(v11, -1);
    }
    Func_006aef40(a0, -2);  // lua_settop
}

int Class_005cba80::Func_005cba80()
{
    int v21;
    int v11;
    int v5;

    v21 = g_78bc20 + 0x9a34;
    v11 = *(int *)(v21 + 8);
    Func_006afb00(v11, m_20);  // lua_getref
    v5 = Func_006af570(v11, -1);  // lua_topointer
    Func_006aef40(v11, -2);  // lua_settop
    return v5;
}

void Class_005cbae0::Func_005cbae0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(m_8 + 36);
    v11 = 0;
    for (; (unsigned int)v11 < 64; v11 = v11 + 1) {
        if (Bool((int)((1 << (v11 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v11 >> 5]) != 0))) {
            v21 = ((int *)((int)this + 0x138))[v11];
            if (v5 != v21) {
                v26 = *(int *)(v21 + 64);
                ((int (*)(int))a0)(v26);
            }
        }
    }
}

int Class_005cbc90::Func_005cbc90()
{
    int v26;
    S8 v21;
    int v11;
    S8 v5;

    ((Unk *)((int)this + 0x2bc))->Func_006a6140();
    v11 = (int)this + 0x2a8;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    v26 = (int)this + 0x29c;
    ((Unk *)v26)->Func_00485280();
    ((Unk *)v26)->Func_00408960(0, 0);
    ((Unk *)((int)this + 0x270))->Func_006a50e0();  // ContextListBase::~ContextListBase
    ((Unk *)((int)this + 0x258))->Func_006a50e0();  // ContextListBase::~ContextListBase
    ((Unk *)((int)this + 0x240))->Func_006a50e0();  // ContextListBase::~ContextListBase
    return ((Unk *)((int)this + 0x114))->Func_006a50e0();  // ContextListBase::~ContextListBase
}

int Func_005cc2c0(int a0)
{
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0("Tried to set value in shared base class table", a0);
    return 0;
}

int Func_005cc2f0(int a0)
{
    Func_006af7b0(a0, "Parent");  // lua_pushstring
    Func_006af990(a0, 1);  // lua_rawget
    while (Func_006af080(a0, -1) != 1) {  // lua_type
        Func_006af030(a0, 2);  // lua_pushvalue
        Func_006af990(a0, -2);  // lua_rawget
        if (Func_006af080(a0, -1) != 1) {  // lua_type
            return 1;
        }
        Func_006aef40(a0, -2);  // lua_settop
        Func_006af7b0(a0, "Parent");  // lua_pushstring
        Func_006af990(a0, -2);  // lua_rawget
        Func_006aef80(a0, -2);  // lua_remove
    }
    Func_006af5c0(a0);  // lua_pushnil
    return 1;
}

void Func_005cc3b0(int a0)
{
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cbae0(a0);
}

void Class_005cc6c0::Func_005cc6c0(int a0)
{
}

void Class_005cc6d0::Func_005cc6d0(int a0, int a1)
{
}

void Class_005cc6e0::Func_005cc6e0(int a0)
{
}

void Class_005cc6f0::Func_005cc6f0(int a0)
{
    int v5;

    if (((Bits8<0, 1> *)&m_1c)->v) {
        return;
    }
    v5 = 1 << a0;
    if (!(m_1d & v5)) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6c0(1);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6d0(1, (int)this);
        Func_005cfee0((int)this, g_780b10_a[a0], 0, 1, 0);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6d0(0, (int)this);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6c0(0);
        m_1d |= v5;
    }
}

void Class_005cd610::Func_005cd610(int a0)
{
}

bool Func_005cd620(int a0, int a1, int a2, unsigned char a3)
{
    int v39;
    int v28;
    S256 v26;
    unsigned char v21;
    S8 v11;
    int v5;

    (int)strncpy((char *)(int)&v26, (const char *)a0, 0x104);
    v21 = 0;
    v28 = (int)&v26;
    for (; *(char *)v28; v28 = v28 + 1) {
        if (*(char *)v28 == 46) {
            *(unsigned char *)v28 = 47;
        }
    }
    _snprintf((char *)a1, 0x104, "scripts/%s.lua", (int)&v26);
    *(unsigned char *)(a1 + 0x103) = 0;
    v5 = ((Unk *)g_781d90)->Func_006a8ca0(a1, 1, 0, 0);
    if (v5 == 0) {
        if (!a3) {
            if (a2 != 0) {
                v39 = a2;
            } else {
                v39 = (int)"Base class";
            }
        }
        return false;
    }
    (int)strncpy((char *)a1, (const char *)v5, 0x104);
    (int)_strlwr((char *)a1);
    return true;
}

void Func_005cd9f0(int a0)
{
    int v5;

    v5 = (int)strrchr((const char *)a0, 46);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)v5 = 0;
    (int)_strlwr((char *)a0);
    *(unsigned char *)v5 = 46;
    v5;
}

void Func_005cda30(int a0, int a1, int a2)
{
    (int)strncpy((char *)a1, (const char *)a0, a2);
    *(unsigned char *)(a1 + a2 - 1) = 0;
    Func_005cd9f0(a1);
}

int Class_005cdaf0::Func_005cdaf0(int a0, int a1, int a2, int a3, int a4)
{
    return Func_005cdb40(a0, a1, a4, a3, 0, IsSet(a2 & 2), !(a2 & 4), !(a2 & 8));
}

int Class_005cdef0::Func_005cdef0(unsigned char a0)
{
    if (!a0) {
        return 0;
    }
    a0 -= 1;
    return ((int *)((int)this + 0x138))[a0];
}

int Class_005cdf30::Func_005cdf30()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; (unsigned int)v11 < 64; v11 = v11 + 1) {
        v21 = v11;
        if (!Bool((int)((1 << (v21 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v21 >> 5]) != 0)) && ((int *)((int)this + 0x138))[v21] != 0) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

int Class_005cdfb0::Func_005cdfb0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; (unsigned int)v11 < 64; v11 = v11 + 1) {
        v21 = v11;
        if (Bool((int)((1 << (v21 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v21 >> 5]) != 0))) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

unsigned char Func_005ceb20(int a0, int a1, int a2, int a3)
{
    unsigned char v11;
    int v5;

    v5 = (int)&a3;
    v11 = ((Unk *)a0)->Func_005ceb60(a1, a2, v5);
    v5 = 0;
    return v11;
}

unsigned char Class_005ceb60::Func_005ceb60(int a0, int a1, int a2)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v21 = *(int *)(v26 + 8);
    v5 = Func_006aef20(v21);  // lua_gettop
    Func_006afb00(v21, m_20);  // lua_getref
    Func_006af7b0(v21, a0);  // lua_pushstring
    Func_006af930(v21, -2);  // lua_gettable
    v28 = g_78bc20 + 0x9a34;
    v11 = ((Unk *)v28)->Func_005cec50(0, a1, a2, (int)this);
    Func_006aef40(v21, v5);  // lua_settop
    return v11;
}

unsigned char Func_005cec10(int a0, int a1, int a2, int a3)
{
    unsigned char v11;
    int v5;

    v5 = (int)&a3;
    v11 = ((Unk *)a0)->Func_005cec50(a1, a2, v5, 0);
    v5 = 0;
    return v11;
}

int Class_005cf510::Func_005cf510(int a0)
{
    return ((Unk *)((int)this + 0x258))->Func_006a5300(a0);  // ResourceList::PushFront
}

bool Class_005cf530::Func_005cf530(int a0)
{
    int v5;

    v5 = ((Unk *)((int)this + 0x258))->Func_006a5670(a0, 0);
    if (v5 != 0) {
        ((Unk *)((int)this + 0x258))->Func_006a55b0(v5);  // ResourceList::RemoveNode
        return true;
    }
    return false;
}

int Class_005cf940::Func_005cf940()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004022e0("Dumping BaseClass Hash");
    Func_004022e0("----------------------");
    v26 = (int)this + 0x2bc;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_005d45f0();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_005d45f0()) {
        v28 = *(int *)((v11 & 0x7fffffff) * 12 + *(int *)(v26 + 8));
        v39 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        v45 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        Func_00402300("%i %i %s", *(unsigned char *)(v45 + 5), *(unsigned short *)(v39 + 6), v28);  // NativeDiagnostic
    }
    return Func_004022e0("All Done :)");
}

bool Class_005cfa30::Func_005cfa30()
{
    int v11;
    int v5;

    if (!Bool((int)(m_258 == 0))) {
        v11 = m_26c;
        v5 = *(int *)(v11 + 8);
        ((Unk *)v5)->Func_005cff20("CutsceneOverride", v5, 0, 0);
    }
    return true;
}

void Class_005cdef0::Func_005cfa80(int a0)
{
    if (((Bits8<0, 1> *)&*(unsigned char *)(a0 + 28))->v) {
        ((Unk *)a0)->Func_005cae50();
        return;
    }
    Func_006af8c0(m_8, "gLSO");  // lua_getglobal
    Func_006af7b0(m_8, ((Unk *)a0)->Func_005cae50());  // lua_pushstring
    Func_006af5c0(m_8);  // lua_pushnil
    Func_006afcf0(m_8, -3);  // lua_rawset
    Func_006aef40(m_8, -2);  // lua_settop
    ((Bits8<0, 1> *)&*(unsigned char *)(a0 + 28))->v = 1;
    a0;
}

int Class_005cdef0::Func_005cfb20(int a0, unsigned char a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((Bits8<0, 1> *)&*(unsigned char *)(a0 + 28))->v) {
        Func_005cfa80(a0);
    }
    if (Bool((int)(*(unsigned char *)(a0 + 30) != 0))) {
        v11 = a0;
    }
    v5 = ((Unk *)((int)this + 0x114))->Func_006a5670(a0, 0);
    ((Unk *)((int)this + 0x114))->Func_006a55b0(v5);  // ResourceList::RemoveNode
    if (!(*(unsigned char *)(a0 + 29) & 32)) {
        if (((Bits8<3, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
            Func_005cfee0(a0, "Destroyed", 0, 1, "i", 1);
        } else {
            Func_005cfee0(a0, "Destroyed", 0, 1, 0);
        }
    }
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    Func_006af7b0(m_8, "m_pScriptObject");  // lua_pushstring
    Func_006af700(m_8, 1);  // lua_pushrawnumber
    Func_006afc90(m_8, -3);  // lua_settable
    Func_006aef40(m_8, -2);  // lua_settop
    if (*(int *)a0 != 0) {
        v21 = *(int *)a0;
        ((Unk *)v21)->Func_004215c0();
        if (a1) {
            ((Unk *)g_78bc20)->Func_004fa190(v21);
        }
    }
    if (*(unsigned char *)(a0 + 31)) {
        v26 = Func_005cdef0(*(unsigned char *)(a0 + 31));
        *(unsigned char *)(a0 + 31) = 0;
        ((Unk *)v26)->Func_005ca870();
        Func_005ce220(v26);
    }
    return ((Unk *)g_78bc20)->Func_004fa240(a0);
}

int Class_005cff20::Func_005cff20(int a0, int a1, int a2, int a3)
{
    return Func_005cfee0((int)this, a0, a1, a3, "s", a2);
}

int Class_005cff50::Func_005cff50(int a0, int a1, int a2, int a3, int a4)
{
    return Func_005cfee0(a2, a0, a3, a4, "s", a1);
}
