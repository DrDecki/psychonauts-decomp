// First pass, functions 0x005c0000 to 0x005cffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
struct S304 { int m[76]; };
struct S1024 { int m[256]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_7834b4_c;
extern float g_71213c_f;
extern int g_780b10_a[];
extern int g_781d90;
extern int g_78bc20;
extern int g_78cbc0;
extern int g_78cbc4;

struct D_005c9900 {
    ~D_005c9900();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005ca5e0 {
    ~D_005ca5e0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V27_bii {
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
    virtual bool Call(int, int);
};

// member functions of any class
struct Unk {
    bool Func_004024d0(const char *);
    int Func_00408960(int, int);
    int Func_0040adf0();
    int Func_0040bb00();
    int Func_004215c0();
    int Func_00433e50(int, int);
    int Func_0043cd20(int, float, int, int);
    unsigned char Func_0046f120(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004942e0(int, int);
    int Func_004ea8a0(const char *, int);
    int Func_004ea8a0(int, int);
    int Func_004fa190(int);
    int Func_004fa240(int);
    int Func_005c98b0();
    void Func_005c9900();
    bool Func_005c9920();
    void Func_005c9ae0();
    int Func_005c9b20(int, int, int, int, int, int);
    bool Func_005c9e20(int, int);
    bool Func_005c9ee0(int, float);
    bool Func_005c9f20(int, int);
    bool Func_005c9f60(int);
    int Func_005ca530(int);
    void Func_005ca5e0();
    int Func_005ca650();
    void Func_005ca670(int);
    void Func_005ca690();
    void Func_005ca790();
    void Func_005ca870();
    int Func_005ca900(int, int, float, int, int, int);
    void Func_005ca980();
    void Func_005ca9b0();
    void Func_005ca9f0();
    int Func_005cab50();
    void Func_005cab70();
    void Func_005cab90();
    int Func_005cabe0(int);
    int Func_005cad00(int);
    int Func_005cada0();
    int Func_005cae50();
    int Func_005caf00();
    void Func_005caf20(int);
    void Func_005caf30();
    unsigned char Func_005cb050(int);
    int Func_005cb0a0();
    bool Func_005cb140(int);
    bool Func_005cb190();
    int Func_005cb1e0(int);
    bool Func_005cb330(int);
    bool Func_005cb380(int);
    unsigned char Func_005cb410(int, int);
    unsigned char Func_005cb440(const char *, int);
    unsigned char Func_005cb440(int, int);
    unsigned char Func_005cb470(const char *, int);
    unsigned char Func_005cb470(int, int);
    unsigned char Func_005cb4a0(int, int);
    unsigned char Func_005cb4d0(int, float);
    unsigned char Func_005cb510(int, int);
    unsigned char Func_005cb540(int, int);
    unsigned char Func_005cb570(int, int);
    int Func_005cb5a0(int, int, int, int, int);
    int Func_005cb5e0(int, int, int);
    int Func_005cb610(int);
    void Func_005cb9c0(int);
    int Func_005cba40();
    int Func_005cba80();
    void Func_005cbae0(int);
    int Func_005cbc90();
    void Func_005cc6c0(int);
    void Func_005cc6d0(int, int);
    void Func_005cc6e0(int);
    void Func_005cc6f0(int);
    void Func_005cc7c0();
    int Func_005ccc00(int);
    void Func_005ccc00(unsigned char);
    int Func_005cccc0(int);
    bool Func_005cd2c0(int, unsigned char);
    int Func_005cd3a0(int, int, int);
    int Func_005cd3a0(int, int, unsigned char);
    void Func_005cd610(int);
    unsigned char Func_005cd720(int, int, int, int, int);
    int Func_005cdaf0(int, int, int, int, int);
    int Func_005cdb40(int, int, int, int, int, bool, bool, bool);
    int Func_005cdef0(int);
    int Func_005cdef0(unsigned char);
    int Func_005cdf30();
    int Func_005cdfb0();
    void Func_005ce020();
    int Func_005ce220(int);
    void Func_005ce360(int, float, unsigned short, unsigned short, int);
    int Func_005ce440(int, int, int, int);
    unsigned char Func_005ceb60(int, int, int);
    bool Func_005cec50(int, int, int, int);
    int Func_005cf510(int);
    bool Func_005cf530(int);
    void Func_005cf8c0(unsigned char);
    int Func_005cf940();
    bool Func_005cfa30();
    int Func_005cfa80(int);
    int Func_005cfb20(int, unsigned char);
    void Func_005cfcc0(int, int, int, int, int, int);
    void Func_005cfe20(int, int);
    int Func_005cff20(const char *, int, int, int);
    int Func_005cff20(int, int, int, int);
    int Func_005cff50(int, int, int, int, int);
    int Func_005cff80(int);
    int Func_005d05d0(int);
    unsigned char Func_005d1fb0(int, int, int);
    unsigned char Func_005d2050(int, int, int);
    unsigned char Func_005d20e0(int, int, int);
    unsigned char Func_005d2200(int, int, float);
    unsigned char Func_005d22a0(int, int, int);
    unsigned char Func_005d2390(int, int, int);
    unsigned char Func_005d2450(int, int, int);
    unsigned char Func_005d25e0(int, int, int);
    int Func_005d2a20(int, int, int, int, int);
    int Func_005d3290(int, int, int, int);
    int Func_005d40b0(const char *, int);
    int Func_005d40c0(int, int);
    int Func_005d4470(int);
    int Func_005d45f0();
    int Func_005d4b40();
    int Func_005d4d20(int);
    int Func_005eb370();
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5300(int);
    int Func_006a5400();
    int Func_006a55b0(int);
    int Func_006a5670(int, int);
    int Func_006a6140();
    int Func_006a63a0(int, int);
    int Func_006a6510(int, int);
    int Func_006a6b90(int, int);
    int Func_006a6c80(int);
    int Func_006a8ca0(int, int, int, int);
    int Func_006a9310(int, int, int, int);
};

int Func_004022e0(const char *);
int Func_00402300(const char *, int, int, int);
int Func_00402400();
int Func_00402530(int, const char *, int, int, int, int, int);
int Func_0040a7c0(int, int, const char *, int, int);
int Func_004207c0(int);
int Func_00420850(int);
int Func_00505b00(int, int, const char *, int);
int Func_005af570(int);
bool Func_005af750(int, int, int);
int Func_005b01b0(int, int, int);
float Func_005b0230(int, int, int);
int Func_005b02b0(int, int, int);
int Func_005c2a40(int);
int Func_005c3520(int);
int Func_005c3a20(int);
int Func_005c4c70(int);
int Func_005c4fa0(int);
int Func_005c50f0(int);
int Func_005c7ec0(int);
int Func_005c9a00(int, int);
void Func_005ca300();
int Func_005ca370(int);
bool Func_005ca8a0(int, int);
double Func_005ca8e0();
void Func_005caa10(int, int, int);
void Func_005cb670(int, int);
int Func_005cc170(int);
int Func_005cc2c0(int);
int Func_005cc2f0(int);
void Func_005cc3b0(int);
bool Func_005cd620(int, int, int, unsigned char);
void Func_005cd9f0(int);
void Func_005cda30(int, int, int);
void Func_005cda60(int, int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int, int);
unsigned char Func_005ceb20(int, int, int, int);
unsigned char Func_005cec10(int, int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005cfee0(int, int, int, int, const char *, int);
int Func_005cfee0(int, int, int, int, int);
void Func_005cfee0(int, int, int, int, int, int);
int Func_00691e00(int, int);
int Func_00692220(int, float);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006aef80(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
int Func_006af240(int, int);
int Func_006af280(int, int);
int Func_006af410(int, int);
int Func_006af520(int, int);
int Func_006af570(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af650(int, int);
int Func_006af700(int, int);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006af8c0(int, const char *);
int Func_006af8c0(int, int);
int Func_006af930(int, int);
int Func_006af990(int, int);
int Func_006afb00(int, int);
int Func_006afba0(int);
int Func_006afbf0(int, int);
int Func_006afc90(int, int);
int Func_006afcf0(int, int);
int Func_006afd80(int, int, int);
int Func_006afe40(int, int);
int Func_006afff0(int, int);
int Func_006b0070(int, int);
int Func_006b00a0(int, int);
int Func_006b0330(int, int);
int Func_006b08e0(int, int, int);
int Func_006b0cf0(int, const char *);
int Func_006b0f30(int, int, int);
int Func_006b12b0(int, const char *, int);
int Func_006b1f70(int, int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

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
    void Func_005c9900();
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

class Class_005c9e20 : public Unk {
public:
    bool Func_005c9e20(int a0, int a1);
};

class Class_005c9ee0 : public Unk {
public:
    bool Func_005c9ee0(int a0, float a1);
};

class Class_005c9f20 : public Unk {
public:
    bool Func_005c9f20(int a0, int a1);
};

class Class_005c9f60 : public Unk {
public:
    bool Func_005c9f60(int a0);

    char pad0[0x28];
    char m_28;
    char pad29[0x3];
    int m_2c;
    int m_30;
    int m_34;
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

class Class_005cada0 : public Unk {
public:
    int Func_005cada0();
    void Func_005caf20(int a0);
    void Func_005caf30();

    int m_0;
    int m_4;
    char pad8[0x16];
    unsigned char m_1e;
    char pad1f[0x1];
    short m_20;
};

class Class_005cae50 : public Unk {
public:
    int Func_005cae50();
    int Func_005caf00();
    unsigned char Func_005cb440(int a0, int a1);
    unsigned char Func_005cb470(int a0, int a1);

    char pad0[0x20];
    short m_20;
};

class Class_005cb050 : public Unk {
public:
    unsigned char Func_005cb050(int a0);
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

class Class_005cb1e0 : public Unk {
public:
    int Func_005cb1e0(int a0);

    char pad0[0x1c];
    unsigned char m_1c;
    char pad1d[0x2];
    unsigned char m_1f;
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
    unsigned char Func_005cb410(int a0, int a1);
};

class Class_005cb4a0 : public Unk {
public:
    unsigned char Func_005cb4a0(int a0, int a1);
};

class Class_005cb4d0 : public Unk {
public:
    unsigned char Func_005cb4d0(int a0, float a1);
};

class Class_005cb510 : public Unk {
public:
    unsigned char Func_005cb510(int a0, int a1);
};

class Class_005cb540 : public Unk {
public:
    unsigned char Func_005cb540(int a0, int a1);
};

class Class_005cb570 : public Unk {
public:
    unsigned char Func_005cb570(int a0, int a1);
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

class Class_005cb9c0 : public Unk {
public:
    void Func_005cb9c0(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_005cba40 : public Unk {
public:
    int Func_005cba40();

    int m_0;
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
    void Func_005cc7c0();

    char pad0[0x1c];
    unsigned char m_1c;
    unsigned char m_1d;
};

class Class_005ccc00 : public Unk {
public:
    void Func_005ccc00(unsigned char a0);
    int Func_005cd3a0(int a0, int a1, unsigned char a2);

    char pad0[0x8];
    int m_8;
    char padc[0x2bc];
    int m_2c8;
    char pad2cc[0x10];
    int m_2dc;
};

class Class_005cd2c0 : public Unk {
public:
    bool Func_005cd2c0(int a0, unsigned char a1);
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
    int Func_005cfa80(int a0);
    int Func_005cfb20(int a0, unsigned char a1);

    char pad0[0x8];
    int m_8;
};

class Class_005cdf30 : public Unk {
public:
    int Func_005cdf30();
    void Func_005ce020();

    char pad0[0x130];
    int m_130;
};

class Class_005cdfb0 : public Unk {
public:
    int Func_005cdfb0();
};

class Class_005ce360 : public Unk {
public:
    void Func_005ce360(int a0, float a1, unsigned short a2, unsigned short a3, int a4);

    char pad0[0x12c];
    int m_12c;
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

class Class_005cf8c0 : public Unk {
public:
    void Func_005cf8c0(unsigned char a0);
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

class Class_005cfcc0 : public Unk {
public:
    void Func_005cfcc0(int a0, int a1, int a2, int a3, int a4, int a5);

    char pad0[0x8];
    int m_8;
};

class Class_005cfe20 : public Unk {
public:
    void Func_005cfe20(int a0, int a1);

    char pad0[0x8];
    int m_8;
};

class Class_005cff20 : public Unk {
public:
    int Func_005cff20(int a0, int a1, int a2, int a3);
};

class Class_005cff50 : public Unk {
public:
    int Func_005cff50(int a0, int a1, int a2, int a3, int a4);
};

class Class_005cff80 : public Unk {
public:
    int Func_005cff80(int a0);
};

// LoadMesh_impl
int Func_005c2a40(int a0)
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 2, 3)) {  // CheckArgs
        return 0;
    }
    v28 = Func_005b01b0(a0, 1, 0);  // GetTriggerArg
    if (v28 == 0) {
        return 0;
    }
    v21 = Func_005b02b0(a0, 2, 0);  // GetStringArg
    if (v5 >= 3) {
        if (Func_005b0230(a0, 3, 1) != 0.0f) {  // GetNumberArg
            v91 = 1;
        } else {
            v91 = 0;
        }
        v92 = v91;
    } else {
        v92 = 0;
    }
    v39 = (unsigned char)v92;
    if (!v39 && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        v93 = 3;
    } else {
        v93 = 1;
    }
    v26 = v93;
    v11 = v28;
    v59 = *(int *)(v11 + 168);
    if (Bool((int)(*(int *)(v59 + 8) == -1))) {
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    if (!((V27_bii *)v11)->Call(v21, v26) && v21 != 0) {
        Func_005af570(a0);  // LuaCallSite
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    v70 = *(int *)(g_78bc20 + 0x818c);
    if (v11 == v70) {
        v83 = *(int *)(g_78bc20 + 0x818c);
        v45 = *(int *)(v83 + 0x128);
        ((Unk *)v45)->Func_005eb370();
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}

// LoadAnim_impl
int Func_005c3520(int a0)
{
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    int v91;
    int v83;
    float v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    float v5;

    v83 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 2, 6)) {  // CheckArgs
        return 0;
    }
    v91 = Func_005b01b0(a0, 1, 0);  // GetTriggerArg
    if (v91 == 0) {
        return 0;
    }
    v113 = Func_005b02b0(a0, 2, 0);  // GetStringArg
    if (v83 >= 3) {
        v117 = Func_005b0230(a0, 3, 1);  // GetNumberArg
    } else {
        v117 = 0.5f;
    }
    v5 = v117;
    if (v83 >= 4) {
        if (Func_005b0230(a0, 4, 1) != 0.0f) {  // GetNumberArg
            v153 = 1;
        } else {
            v153 = 0;
        }
        v157 = v153;
    } else {
        v157 = 1;
    }
    v93 = (unsigned char)v157;
    if (v83 >= 5) {
        if (Func_005b0230(a0, 5, 1) != 0.0f) {  // GetNumberArg
            v8 = 1;
        } else {
            v8 = 0;
        }
        v19 = v8;
    } else {
        v19 = 0;
    }
    v92 = (unsigned char)v19;
    if (v83 >= 6) {
        if (Func_005b0230(a0, 6, 1) != 0.0f) {  // GetNumberArg
            v24 = 1;
        } else {
            v24 = 0;
        }
        v34 = v24;
    } else {
        v34 = 0;
    }
    v94 = (unsigned char)v34;
    if (v113 == 0) {
        Func_005af570(a0);  // LuaCallSite
        return 0;
    }
    v70 = 0.0f;
    v59 = 0;
    v45 = -1;
    v39 = 0;
    v28 = 0;
    v11 = 0;
    if (v92) {
        v45 = 0;
    }
    if (v94) {
        v28 = 1;
    }
    if (!((Unk *)v91)->Func_0043cd20(v113, v5, v93, (int)&v70)) {
        Func_005af570(a0);  // LuaCallSite
        return 0;
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}

// LoadPriorityAnim_impl
int Func_005c3a20(int a0)
{
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    int v113;
    unsigned char v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    float v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    float v5;

    v83 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 3, 6)) {  // CheckArgs
        return 0;
    }
    v91 = Func_005b01b0(a0, 1, 0);  // GetTriggerArg
    if (v91 == 0) {
        return 0;
    }
    v113 = Func_005b02b0(a0, 2, 0);  // GetStringArg
    v93 = (int)Func_005b0230(a0, 3, 0);  // GetNumberArg
    if (v83 >= 4) {
        v117 = Func_005b0230(a0, 4, 1);  // GetNumberArg
    } else {
        v117 = 0.5f;
    }
    v5 = v117;
    if (v83 >= 5) {
        if (Func_005b0230(a0, 5, 1) != 0.0f) {  // GetNumberArg
            v153 = 1;
        } else {
            v153 = 0;
        }
        v157 = v153;
    } else {
        v157 = 1;
    }
    v92 = (unsigned char)v157;
    if (v83 >= 6) {
        if (Func_005b0230(a0, 6, 1) != 0.0f) {  // GetNumberArg
            v8 = 1;
        } else {
            v8 = 0;
        }
        v19 = v8;
    } else {
        v19 = 0;
    }
    v94 = (unsigned char)v19;
    if (v113 == 0) {
        Func_005af570(a0);  // LuaCallSite
        return 0;
    }
    v70 = 0.0f;
    v59 = 0;
    v45 = -1;
    v39 = 0;
    v28 = 0;
    v11 = 0;
    v59 = v93;
    v28 = v94;
    if (!((Unk *)v91)->Func_0043cd20(v113, v5, v92, (int)&v70)) {
        Func_005af570(a0);  // LuaCallSite
        return 0;
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}

// CreateObject_impl
int Func_005c4c70(int a0)
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S256 v59;
    int v45;
    int v39;
    int v28;
    S60 v26;
    int v21;
    int v11;
    S264 v5;

    if (Func_006aef20(a0) >= 1) {  // lua_gettop
        Func_006aef20(a0);  // lua_gettop
    }
    Func_006afba0(a0);  // lua_newtable
    v91 = g_78bc20 + 0x9a34;
    (int)strncpy((char *)(int)&v5, (const char *)(v91 + 12), 0x104);
    *(char *)((char *)&v5 + 259) = 0;
    if (Func_006af080(a0, 1) != 1) {  // lua_type
        v11 = Func_006af410(a0, 1);  // lua_tostring
        if (v11 != 0) {
            ((Unk *)&v59)->Func_006a6b90(v11, 46);
            v92 = v39 + 1;
            v70 = ((Unk *)&v59)->Func_006a6c80(v92 - 1);
            v93 = g_78bc20 + 0x9a34;
            v21 = ((Unk *)v93)->Func_005cd3a0(v11, Func_006af410(a0, -1), 0);  // lua_tostring
            if (v21 == 0) {
                v83 = 0;
                return v83;
            }
            Func_006afb00(a0, v21);  // lua_getref
        }
        Func_006af7b0(a0, "Parent");  // lua_pushstring
        Func_006af030(a0, -2);  // lua_pushvalue
        Func_006afc90(a0, -4);  // lua_settable
        Func_006aef40(a0, -2);  // lua_settop
    }
    Func_006af7b0(a0, "Type");  // lua_pushstring
    Func_006af7b0(a0, (int)&v5);  // lua_pushstring
    Func_006afc90(a0, -3);  // lua_settable
    Func_006afff0(a0, g_78cbc4);  // lua_settag
    return 1;
}

// GetDirectoryListing_impl
int Func_005c4fa0(int a0)
{
    S56 v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v5 = Func_005b02b0(a0, 1, 0);  // GetStringArg
    ((Unk *)&v21)->Func_00484550(0, 0);
    if (*(unsigned char *)(g_78bc20 + 0x9583)) {
        v45 = 0;
        ((Unk *)&v21)->Func_00485280();
        ((Unk *)&v21)->Func_00408960(0, 0);
        return v45;
    }
    ((Unk *)g_781d90)->Func_006a9310((int)&v21, v5, 0, 1);
    Func_006afba0(a0);  // lua_newtable
    v26 = 1;
    v39 = (int)&v21;
    v28 = 0;
    for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
        v83 = v28 * 12 + *(int *)(v39 + 8);
        v91 = *(int *)(v83 + 8);
        Func_006af7b0(a0, v91);  // lua_pushstring
        Func_006afd80(a0, -2, v26);  // lua_rawseti
        v26 = v26 + 1;
    }
    v59 = 1;
    ((Unk *)&v21)->Func_00485280();
    ((Unk *)&v21)->Func_00408960(0, 0);
    return v59;
}

// DoFileDirectory
int Func_005c50f0(int a0)
{
    int v153;
    int v117;
    S24 v113;
    S60 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 2)) {  // CheckArgs
        return 0;
    }
    v5 = Func_005b02b0(a0, 1, 0);  // GetStringArg
    if (v11 >= 2) {
        if (Func_005b0230(a0, 2, 1) != 0.0f) {  // GetNumberArg
            v117 = 1;
        } else {
            v117 = 0;
        }
        v153 = v117;
    } else {
        v153 = 0;
    }
    v21 = (unsigned char)v153;
    ((Unk *)&v26)->Func_00484550(0, 0);
    if (*(unsigned char *)(g_78bc20 + 0x9583)) {
        v45 = 0;
        ((Unk *)&v26)->Func_00485280();
        ((Unk *)&v26)->Func_00408960(0, 0);
        return v45;
    }
    ((Unk *)g_781d90)->Func_006a9310((int)&v26, v5, 0, 1);
    v39 = (int)&v26;
    v28 = 0;
    for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
        v83 = v28 * 12 + *(int *)(v39 + 8);
        v91 = *(int *)(v83 + 8);
        v92 = Func_0040a7c0((int)&v59, 0, "%s/%s", v5, v91);
        v93 = *(int *)(v92 + 8);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40c0(v93, v21);
        ((Unk *)&v59)->Func_0040bb00();
    }
    v70 = 0;
    ((Unk *)&v26)->Func_00485280();
    ((Unk *)&v26)->Func_00408960(0, 0);
    return v70;
}

// NativeMulQuatVec_impl
int Func_005c7ec0(int a0)
{
    int v157;
    S48 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 7, 7)) {  // CheckArgs
        return 0;
    }
    v93 = Func_005b0230(a0, 1, 0);  // GetNumberArg
    v92 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v91 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    v83 = Func_005b0230(a0, 4, 0);  // GetNumberArg
    v59 = v93;
    v45 = v92;
    v39 = v91;
    v28 = v83;
    v117 = Func_005b0230(a0, 5, 0);  // GetNumberArg
    v113 = Func_005b0230(a0, 6, 0);  // GetNumberArg
    v94 = Func_005b0230(a0, 7, 0);  // GetNumberArg
    v26 = v117;
    v21 = v113;
    v11 = v94;
    v157 = ((Unk *)&v59)->Func_004942e0((int)&v70, (int)&v26);
    Func_006af600(a0, *(float *)v157);  // lua_pushnumber
    Func_006af600(a0, *(float *)(v157 + 4));  // lua_pushnumber
    Func_006af600(a0, *(float *)(v157 + 8));  // lua_pushnumber
    return 3;
}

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

void Class_005c9900::Func_005c9900()
{
    Func_005c9ae0();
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
}

bool Class_005c9e20::Func_005c9e20(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (a0 < 0 || a0 >= 3) {
        return false;
    }
    if (a1 != 0) {
        *(unsigned char *)((int)this + a0 + 40) = 115;
        v5 = strlen((const char *)a1) + 1;
        v21 = (int)_aligned_malloc(v5, 16);
        v11 = v21;
        (int)strncpy((char *)v11, (const char *)a1, v5);
        ((int *)((int)this + 52))[a0] = v11;
    } else {
        *(unsigned char *)((int)this + a0 + 40) = 45;
        ((int *)((int)this + 52))[a0] = 0;
    }
    return true;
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

bool Class_005c9f60::Func_005c9f60(int a0)
{
    int v59;
    int v45;
    int v39;
    S304 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_28 == 43) {
        v5 = m_34;
        v11 = *(int *)v5;
        v5 = v5 + 4;
    } else {
        v5 = (int)this + 52;
        v11 = (int)this + 40;
    }
    *(int *)(a0 + 36) = 0;
    *(int *)(a0 + 32) = m_2c;
    Func_00505b00((int)&v28, 0x12c, "on%s", (int)this);
    Func_006afb00(a0, *(short *)(m_2c + 32));  // lua_getref
    Func_006af7b0(a0, (int)&v28);  // lua_pushstring
    Func_006af930(a0, -2);  // lua_gettable
    if (Func_006af080(a0, -1) != 5) {  // lua_type
        Func_006aef40(a0, -3);  // lua_settop
        return false;
    }
    Func_006af030(a0, -2);  // lua_pushvalue
    if (!*(char *)v11) {
        *(unsigned char *)v11 = 45;
        *(unsigned char *)(v11 + 1) = 0;
    }
    v21 = 0;
    while (*(char *)v11) {
        switch (*(char *)v11) {
        case 45:
            Func_006af5c0(a0);  // lua_pushnil
            break;
        case 76:
            Func_006afb00(a0, *(short *)(*(int *)v5 + 32));  // lua_getref
            break;
        case 69:
            v59 = *(int *)(*(int *)v5 + 12);
            Func_006afb00(a0, *(short *)(v59 + 32));  // lua_getref
            break;
        case 83:
        case 115:
            Func_006af7b0(a0, *(int *)v5);  // lua_pushstring
            break;
        case 102:
            Func_006af600(a0, *(float *)v5);  // lua_pushnumber
            break;
        case 72:
            Func_006af700(a0, *(int *)v5);  // lua_pushrawnumber
            break;
        case 105:
            Func_006af650(a0, *(int *)v5);  // lua_pushint
            break;
        case 116:
            v39 = Func_006afb00(a0, *(int *)v5);  // lua_getref
            if (v39 == 0) {
                Func_006af5c0(a0);  // lua_pushnil
            }
            break;
        default:
            Func_006af5c0(a0);  // lua_pushnil
        }
        if (v21 == 0) {
            if (m_30 != 0) {
                if (!Func_006afb00(a0, *(short *)(m_30 + 32))) {  // lua_getref
                    Func_006af5c0(a0);  // lua_pushnil
                }
            } else {
                Func_006af5c0(a0);  // lua_pushnil
            }
        }
        v11 = v11 + 1;
        v5 = v5 + 4;
        v21 = v21 + 1;
    }
    if (Func_006b08e0(a0, v21 + 2, 0)) {  // lua_call
        v45 = 0;
        ((Unk *)m_2c)->Func_005cb470("Type", (int)&v45);
        ((Unk *)m_2c)->Func_005cae50();
        Func_006aef40(a0, 0);  // lua_settop
        return false;
    }
    Func_006aef40(a0, -2);  // lua_settop
    return true;
}

void Func_005ca300()
{
}

// RotateBraintank_impl
int Func_005ca370(int a0)
{
    int v117;
    A64 v113;
    int v94;
    A64 v93;
    A64 v92;
    int v91;
    A64 v83;
    A64 v70;
    int v59;
    A64 v45;
    int v39;
    S12 v28;
    S16 v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 3, 3)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005b01b0(a0, 1, 0);  // GetTriggerArg
    if (v11 == 0) {
        return 0;
    }
    v21 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    *(float *)((int)&v26 + 12) = Func_005b0230(a0, 3, 0);  // GetNumberArg
    (*(float *)&v26) = *(float *)((int)&v26 + 12);
    *(float *)((int)&v26 + 4) = 0.0f;
    *(float *)((int)&v26 + 8) = 0.0f;
    (*(float *)&v28) = -*(float *)((int)&v26 + 12);
    *(float *)((int)&v28 + 4) = 0.0f;
    *(float *)((int)&v28 + 8) = 0.0f;
    v39 = *(int *)(v11 + 16);
    v59 = Func_00691e00((int)&v45, (int)&v28);
    ((Unk *)(v39 + 16))->Func_00433e50((int)&v70, v59);
    v91 = Func_00692220((int)&v83, v21);
    ((Unk *)&v70)->Func_00433e50((int)&v92, v91);
    v94 = Func_00691e00((int)&v93, (int)&v26);
    ((Unk *)&v92)->Func_00433e50((int)&v113, v94);
    v117 = *(int *)(v11 + 16);
    ((Unk *)v117)->Func_0046f120((int)&v113, 11);
    return 0;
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
}

void Class_005ca870::Func_005ca870()
{
    *(int *)m_40 = *(int *)(m_40 + 4);
    m_58 = 0;
    m_4c = 0;
}

bool Func_005ca8a0(int a0, int a1)
{
    return *(double *)(*(int *)a0 + 12) < *(double *)(*(int *)a1 + 12);
}

double Func_005ca8e0()
{
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    return v5;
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
}

void Func_005caa10(int a0, int a1, int a2)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S16 v26;
    S64 v21;
    int v11;
    int v5;

    v5 = a1 + 1;
    v70 = v5 + a2;
    v83 = Func_00402400();
    if (v83 == 0) {
        return;
    }
    ((Unk *)v83)->Func_004024d0("* Stack Trace");  // DiagnosticSink::Write
    while (Func_006b0f30(a0, v5, (int)&v59)) {  // lua_getstack
        if (!Func_006b12b0(a0, "lnS", (int)&v59)) {  // lua_getinfo
            Func_004022e0("Error Getting lua stack info");
            return;
        }
        v91 = (int)&v21;
        while (K(1)) {
            v91 = (int)strchr((const char *)v91, 92);
            if (v91 == 0) {
                v91 = (int)&v21;
                break;
            } else {
                v91 = v91 + 1;
            }
            if (!_strnicmp((const char *)v91, "scripts\\", 8)) {
                v91 = v91 + 8;
                break;
            }
        }
        Func_00402530(v83, "%d: %-25s (line %4d, file '%s) (%s)", v5, v39, v45, v91, v28);
        v5 = v5 + 1;
        if (v5 == v70) {
            break;
        }
    }
    if (v5 == 1) {
        ((Unk *)v83)->Func_004024d0("** No Stack Trace Available");  // DiagnosticSink::Write
    }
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

int Class_005cada0::Func_005cada0()
{
    if (!m_1e) {
        Func_005caf30();
    }
    m_1e = 2;
    Func_005caf20(0);
    m_0 = -0x21524111;
    while (!Bool((int)(m_4 == 0))) {
        delete (D_005c9900 *)((Unk *)((int)this + 4))->Func_006a5400();  // ResourceList::PopBack
    }
    return ((Unk *)((int)this + 4))->Func_006a50e0();  // ContextListBase::~ContextListBase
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

void Class_005cada0::Func_005caf20(int a0)
{
}

void Class_005cada0::Func_005caf30()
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

unsigned char Class_005cb050::Func_005cb050(int a0)
{
    unsigned char v5;

    v5 = 0;
    if (Func_005ceb20((int)this, "IsA", "s/b", a0, (int)&v5)) {
        return v5;
    } else {
        return 0;
    }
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

int Class_005cb1e0::Func_005cb1e0(int a0)
{
    int v21;
    int v11;
    int v5;

    if (Func_006aef20(a0) < 1) {  // lua_gettop
        return Func_006b0cf0(a0, "ScriptVM: Wrong call to SetState. Usage: object:SetState(object.NewState);");  // lua_error
    }
    if (Func_006af080(a0, 1) != 4 || (Func_006af080(a0, 2) != 5 && Func_006af080(a0, 2) != 1)) {  // lua_type
        return Func_006b0cf0(a0, "ScriptVM: Wrong args passed to SetState. Usage: object:SetState(object.NewState);");  // lua_error
    }
    Func_006af7b0(a0, "CurrentState");  // lua_pushstring
    Func_006af030(a0, 2);  // lua_pushvalue
    Func_006afc90(a0, 1);  // lua_settable
    if (Func_006af080(a0, 2) == 1) {  // lua_type
        ((Bits8<2, 1> *)&m_1c)->v = 1;
    } else {
        ((Bits8<2, 1> *)&m_1c)->v = 0;
    }
    if (m_1f) {
        v11 = g_78bc20 + 0x9a34;
        v5 = ((Unk *)v11)->Func_005cdef0(m_1f);
        v21 = *(int *)(v5 + 76);
        if (v21 == 4) {
            m_1f = 0;
            ((Unk *)v5)->Func_005ca870();
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005ce220(v5);
        }
    }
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

unsigned char Class_005cb410::Func_005cb410(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2390((int)this, a0, a1);
}

unsigned char Class_005cae50::Func_005cb440(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2450((int)this, a0, a1);
}

unsigned char Class_005cae50::Func_005cb470(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d25e0((int)this, a0, a1);
}

unsigned char Class_005cb4a0::Func_005cb4a0(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d22a0((int)this, a0, a1);
}

unsigned char Class_005cb4d0::Func_005cb4d0(int a0, float a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2200((int)this, a0, a1);
}

unsigned char Class_005cb510::Func_005cb510(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d20e0((int)this, a0, a1);
}

unsigned char Class_005cb540::Func_005cb540(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2050((int)this, a0, a1);
}

unsigned char Class_005cb570::Func_005cb570(int a0, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d1fb0((int)this, a0, a1);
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
    int v21;
    S20 v11;
    S60 v5;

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
        v21 = Func_006af410(a0, -1);  // lua_tostring
        ((Unk *)a1)->Func_004ea8a0(v21, -1);
    }
    Func_006aef40(a0, -2);  // lua_settop
}

void Class_005cb9c0::Func_005cb9c0(int a0)
{
    int v5;

    while (Slot(m_4) != 0) {
        v5 = ((Unk *)((int)this + 4))->Func_006a5400();  // ResourceList::PopBack
        ((Unk *)v5)->Func_005c9f60(a0);
        delete (D_005c9900 *)v5;
    }
}

int Class_005cba40::Func_005cba40()
{
    if (m_0 != 0 && ((V4_b *)m_0)->Call()) {
        return m_0;
    } else {
        return 0;
    }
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

int Func_005cc170(int a0)
{
    int v5;

    if (*(int *)(a0 + 32) != 0) {
        v5 = *(int *)(a0 + 32);
        if (((Bits8<3, 1> *)&*(unsigned char *)(v5 + 28))->v) {
            ((Unk *)v5)->Func_005cae50();
        } else {
            if (strcmp((const char *)(((Unk *)v5)->Func_005cae50()), (const char *)((int)"Dart")) == 0) {
                Func_004022e0("Got Error in Dart's script... Will not remove");
            } else {
                if (strcmp((const char *)(((Unk *)v5)->Func_005cae50()), (const char *)((int)"LevelScript")) == 0) {
                    Func_004022e0("Got Error in LevelScript script... Will not remove");
                } else {
                    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cfa80(*(int *)(a0 + 32));
                }
            }
        }
    }
    return 0;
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

void Class_005cc6f0::Func_005cc7c0()
{
    Func_005cc6f0(0);
    if (((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        switch ((int)Enum(*(int *)(g_78bc20 + 0x9a30))) {
        case 0:
            Func_005cc6f0(1);
            return;
        case 1:
            Func_005cc6f0(1);
            Func_005cc6f0(2);
            return;
        }
        Func_005cc6f0(1);
        Func_005cc6f0(2);
        Func_005cc6f0(3);
    }
}

void Class_005ccc00::Func_005ccc00(unsigned char a0)
{
    int v5;

    Func_006af5c0(m_8);  // lua_pushnil
    while (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -1) == 4) {  // lua_type
            v5 = Func_006af280(m_8, -1);  // lua_tag
            if (v5 != g_78cbc4 && v5 != g_78cbc0) {
                Func_006afff0(m_8, g_78cbc0);  // lua_settag
                if (a0) {
                    Func_005ccc00(a0);
                }
            }
        }
        Func_006aef40(m_8, -2);  // lua_settop
    }
}

bool Class_005cd2c0::Func_005cd2c0(int a0, unsigned char a1)
{
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S264 v21;
    int v11;
    int v5;

    Func_00505b00((int)&v21, 0x104, "scripts/packfile/%s.lpf", a0);
    v5 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0x400, a1 ? 2 : 0);
    if (v5 == 0) {
        return false;
    } else {
        v113 = (int)&g_703650_c;
        v94 = 0;
        v92 = 0;
        v113 = (int)&g_703640_c;
        v59 = v5;
        v45 = (K(1) - 1 ? 0 : 1);
        v113 = (int)&g_703630_c;
        Func_005cccc0((int)&v113);
        ((Unk *)&v113)->Func_0040adf0();  // EFileStream::~EFileStream
        return true;
    }
}

int Class_005ccc00::Func_005cd3a0(int a0, int a1, unsigned char a2)
{
    int v45;
    S256 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S1024 v5;

    v11 = 0;
    Func_005cda30(a0, (int)&v5, 0x400);
    v11 = ((Unk *)((int)this + 0x2bc))->Func_006a6510((int)&v5, 0);  // ResourceCache::Lookup
    if (v11 == 0) {
        if (a2) {
            return 0;
        }
        if (!Func_005cd720((int)&v5, (int)&v39, 0x100, a1, 0)) {
            return 0;
        }
        Func_006af8c0(m_8, (int)&v39);  // lua_getglobal
        if (Func_006b08e0(m_8, 0, 1)) {  // lua_call
            Func_006aef40(m_8, -2);  // lua_settop
            return 0;
        }
        v26 = Func_006af280(m_8, -1);  // lua_tag
        if (v26 != g_78cbc4) {
            Func_006aef40(m_8, -2);  // lua_settop
            return 0;
        }
        v11 = ((Unk *)m_2dc)->Func_005d4d20(((Unk *)m_2dc)->Func_005d4b40());
        *(unsigned char *)(v11 + 4) = 0;
        *(unsigned char *)(v11 + 5) = (((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v ? 0 : 1);
        v21 = Func_006aef20(m_8);  // lua_gettop
        Func_006af030(m_8, -1);  // lua_pushvalue
        Func_005ccc00(1);
        Func_006aef40(m_8, v21);  // lua_settop
        *(int *)v11 = Func_006afe40(m_8, 1);  // lua_ref
        v45 = m_2c8;
        *(unsigned short *)(v11 + 6) = (unsigned short)v45;
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006afbf0(m_8, (int)&v39);  // lua_setglobal
        ((Unk *)((int)this + 0x2bc))->Func_006a63a0((int)&v5, v11);
    }
    return *(int *)v11;
}

void Class_005cd610::Func_005cd610(int a0)
{
}

bool Func_005cd620(int a0, int a1, int a2, unsigned char a3)
{
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v21, (const char *)a0, 0x104);
    *(char *)((char *)&v21 + 259) = 0;
    v26 = (int)&v21;
    for (; *(char *)v26; v26 = v26 + 1) {
        if (*(char *)v26 == 46) {
            *(unsigned char *)v26 = 47;
        }
    }
    _snprintf((char *)a1, 0x104, "scripts/%s.lua", (int)&v21);
    *(unsigned char *)(a1 + 0x103) = 0;
    v5 = ((Unk *)g_781d90)->Func_006a8ca0(a1, 1, 0, 0);
    if (v5 == 0) {
        if (!a3) {
            if (a2 != 0) {
                v28 = a2;
            } else {
                v28 = (int)"Base class";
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
}

void Func_005cda30(int a0, int a1, int a2)
{
    (int)strncpy((char *)a1, (const char *)a0, a2);
    *(unsigned char *)(a1 + a2 - 1) = 0;
    Func_005cd9f0(a1);
}

void Func_005cda60(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v11 = a1;
    (int)strncpy((char *)v11, "base_", 6);
    (int)strncat((char *)v11, (const char *)a0, a2 - 5);
    *(unsigned char *)(v11 + a2 - 1) = 0;
    (int)_strlwr((char *)v11);
    v5 = K(1) * 5 + v11;
    while (*(char *)v5) {
        if (*(char *)v5 == 46) {
            *(unsigned char *)v5 = 95;
        }
        v5 = v5 + 1;
    }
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

void Class_005cdf30::Func_005ce020()
{
    int v21;
    int v11;
    int v5;

    v5 = Func_005cdf30();
    if ((unsigned int)v5 > 1) {
        v5 = v5 - 1;
        v11 = 64;
        for (; v11 > 0; v11 = v11 - 1) {
            v21 = v11 - 1;
            if (!Bool((int)((1 << (v21 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v21 >> 5]) != 0)) && ((int *)((int)this + 0x138))[v21] != 0) {
                delete (D_005ca5e0 *)((int *)((int)this + 0x138))[v21];
                ((int *)((int)this + 0x138))[v21] = 0;
                m_130 = m_130 - 1;
                if (!(v5 = v5 - 1)) {
                    return;
                }
            }
        }
    }
}

void Class_005ce360::Func_005ce360(int a0, float a1, unsigned short a2, unsigned short a3, int a4)
{
    S24 v21;
    int v11;
    int v5;

    if (a1 < g_71213c_f) {
        ((Unk *)a0)->Func_005cae50();
        a4 != 0 ? a4 : (int)"";
        a1 = 0.01f;
    }
    if (Func_005ce440(a0, a2, a4, 0)) {
        ((Unk *)a0)->Func_005cae50();
        a4 != 0 ? a4 : (int)"None";
        return;
    }
    v11 = (int)_aligned_malloc(28, 16);
    v5 = v11 != 0 ? ((Unk *)v11)->Func_005ca900((int)this, a0, a1, a2, a3, a4) : 0;
    ((Unk *)m_12c)->Func_005d4470((int)&v5);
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

void Class_005cf8c0::Func_005cf8c0(unsigned char a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = a0 ? (int)this + 0x29c : (int)this + 0x2a8;
    v5 = v26;
    v21 = v5;
    v11 = 0;
    for (; Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff))); v11 = v11 + 1) {
    }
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

int Class_005cdef0::Func_005cfa80(int a0)
{
    if (((Bits8<0, 1> *)&*(unsigned char *)(a0 + 28))->v) {
        return ((Unk *)a0)->Func_005cae50();
    }
    Func_006af8c0(m_8, "gLSO");  // lua_getglobal
    Func_006af7b0(m_8, ((Unk *)a0)->Func_005cae50());  // lua_pushstring
    Func_006af5c0(m_8);  // lua_pushnil
    Func_006afcf0(m_8, -3);  // lua_rawset
    Func_006aef40(m_8, -2);  // lua_settop
    ((Bits8<0, 1> *)&*(unsigned char *)(a0 + 28))->v = 1;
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

void Class_005cfcc0::Func_005cfcc0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(unsigned char *)(a1 + 30)) {
        a2 != 0 && ((Unk *)a2)->Func_005cae50() ? ((Unk *)a2)->Func_005cae50() : (int)"NULL";
        a1 != 0 && ((Unk *)a1)->Func_005cae50() ? ((Unk *)a1)->Func_005cae50() : (int)"Null";
        return;
    }
    v26 = (int)_aligned_malloc(64, 16);
    v5 = v26 != 0 ? ((Unk *)v26)->Func_005c98b0() : 0;
    ((Unk *)v5)->Func_005c9b20(a0, a1, a2, a3, a4, a5);
    if (a3 == 1) {
        v21 = *(int *)(m_8 + 36);
        v11 = *(int *)(m_8 + 32);
        ((Unk *)v5)->Func_005c9f60(m_8);
        *(int *)(m_8 + 36) = v21;
        *(int *)(m_8 + 32) = v11;
        delete (D_005c9900 *)v5;
        return;
    }
    ((Unk *)Slot(*(int *)(v5 + 44) + 4))->Func_006a5300(v5);  // ResourceList::PushFront
}

void Class_005cfe20::Func_005cfe20(int a0, int a1)
{
    int v11;
    int v5;

    if (a1 == 1) {
        v11 = *(int *)(m_8 + 36);
        v5 = *(int *)(m_8 + 32);
        ((Unk *)a0)->Func_005c9f60(m_8);
        *(int *)(m_8 + 36) = v11;
        *(int *)(m_8 + 32) = v5;
        delete (D_005c9900 *)a0;
        return;
    }
    ((Unk *)Slot(*(int *)(a0 + 44) + 4))->Func_006a5300(a0);  // ResourceList::PushFront
}

void Func_005cfee0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v5;

    v5 = (int)&a5;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cfcc0(a1, a0, a2, a3, a4, v5);
    v5 = 0;
}

int Class_005cff20::Func_005cff20(int a0, int a1, int a2, int a3)
{
    return Func_005cfee0((int)this, a0, a1, a3, "s", a2);
}

int Class_005cff50::Func_005cff50(int a0, int a1, int a2, int a3, int a4)
{
    return Func_005cfee0(a2, a0, a3, a4, "s", a1);
}

int Class_005cff80::Func_005cff80(int a0)
{
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)a0);
    v21 = (int)_aligned_malloc(v11 + 1, 16);
    v5 = v21;
    Func_006ed156(v5, a0, v11 + 1);  // msvcr90.dll!memcpy
    return ((Unk *)((int)this + 0x240))->Func_006a5300(v5);  // ResourceList::PushFront
}
