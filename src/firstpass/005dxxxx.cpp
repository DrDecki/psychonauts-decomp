// First pass, functions 0x005d0000 to 0x005dffff.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S100 { int m[25]; };
struct S104 { int m[26]; };
struct S256 { int m[64]; };
struct S328 { int m[82]; };
struct S496 { int m[124]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };

// globals, named after their address
extern char g_7124cc_c;
extern char g_786c78_c;
extern char g_7915fc_c;
extern double g_703698_d;
extern float g_712458_f;
extern float g_78cd64_f;
extern float g_78cd6c_f;
extern int g_786c88;
extern int g_78bb10;
extern int g_78bc20;
extern int g_78cbc8;
extern unsigned char g_780b28_b;
extern unsigned short g_708a2c_w;

struct D_005d9770 {
    ~D_005d9770();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};
struct V5_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int, int);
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
struct V26_ii {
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
    virtual int Call(int);
};
struct V27_i {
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
    virtual int Call();
};
struct V28_i {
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
    virtual int Call();
};
struct V41_i {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call();
};
struct V44_ii {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    bool Func_00421560(const char *, const char *, int, int, int, int);
    bool Func_00421560(const char *, int, int, int, int, int);
    float Func_00426580(int, float, int, float);
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_0045a480(int, int);
    int Func_0045a4f0();
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_00483690(int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004a7c70(float);
    int Func_004a7cd0(float, float, float, float);
    int Func_004a8210(float, float);
    int Func_004a8410();
    int Func_004a8440(float, float);
    int Func_004a8590(int);
    int Func_004e5c70(int);
    int Func_004e5d70();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    int Func_004ea8a0(int, int);
    int Func_004fa190(int);
    unsigned char Func_00502170(int, int);
    int Func_00502250(int);
    int Func_005022c0();
    int Func_00504700(int);
    int Func_00504bf0(int);
    int Func_005061a0(float);
    int Func_00507a50(int);
    float Func_0052ac50();
    int Func_0054e110(int, int, int, int);
    int Func_00558440(int);
    int Func_005cae50();
    unsigned char Func_005cb440(const char *, int);
    unsigned char Func_005cb470(const char *, int);
    int Func_005cba80();
    int Func_005cd3a0(int, const char *, int);
    int Func_005ce020();
    bool Func_005cf250(int, int, int, int);
    int Func_005cff20(const char *, int, int, int);
    void Func_005d0010();
    int Func_005d0240(int);
    int Func_005d0570(int);
    int Func_005d05d0(const char *);
    int Func_005d05d0(int);
    int Func_005d0710();
    int Func_005d0780();
    int Func_005d07a0();
    void Func_005d0800(int, int);
    void Func_005d0840(int, int);
    void Func_005d0880(unsigned char);
    void Func_005d08e0(unsigned char);
    int Func_005d0a10(int, int);
    unsigned char Func_005d0c00(int);
    int Func_005d0d40(int, int);
    unsigned char Func_005d12b0(int, int);
    unsigned char Func_005d1520(int, int);
    unsigned char Func_005d1520(int, unsigned char);
    unsigned char Func_005d1620(int, int, int, int);
    unsigned char Func_005d17b0(int, int, int, int);
    unsigned char Func_005d1940(int, int, int, int);
    unsigned char Func_005d1ad0(int, int, int, int);
    unsigned char Func_005d1b70(int, int, int, int);
    unsigned char Func_005d1c10(int, int, int, float);
    unsigned char Func_005d1cb0(int, int, int, unsigned char);
    unsigned char Func_005d1e30(int, int, int);
    unsigned char Func_005d1f20(int, int);
    unsigned char Func_005d1fb0(int, int, int);
    unsigned char Func_005d2050(int, int, int);
    unsigned char Func_005d20e0(int, int, int);
    unsigned char Func_005d2170(int, int, int);
    unsigned char Func_005d2200(int, int, float);
    unsigned char Func_005d22a0(int, int, int);
    unsigned char Func_005d2390(int, int, int);
    unsigned char Func_005d2450(int, int, int);
    unsigned char Func_005d2520(int, int, int);
    unsigned char Func_005d25e0(int, int, int);
    int Func_005d29c0(int);
    void Func_005d2a20(int, int, int, int, int);
    void Func_005d2d00(int, int, int, int, int);
    void Func_005d3290(int, int, int, int);
    unsigned char Func_005d3780(int, int, int);
    unsigned char Func_005d3970(int, int, int);
    unsigned char Func_005d3bb0(int, int, int);
    void Func_005d40b0(int, int);
    void Func_005d4220();
    void Func_005d4230(int);
    int Func_005d4310();
    int Func_005d4330();
    bool Func_005d4360();
    void Func_005d43d0();
    int Func_005d4420();
    int Func_005d4470(int);
    void Func_005d44e0(int);
    int Func_005d45a0();
    int Func_005d45f0();
    int Func_005d46a0();
    void Func_005d4700(int, int);
    int Func_005d4740(int, int);
    int Func_005d47d0(int, unsigned char);
    int Func_005d4840();
    int Func_005d4890(int, int);
    int Func_005d4970();
    int Func_005d4a00(int, int, int, int);
    void Func_005d4ad0();
    void Func_005d4cf0(int);
    int Func_005d4d20(int);
    int Func_005d4dd0(int);
    int Func_005d4e60(int);
    int Func_005d4eb0(int);
    int Func_005d5210();
    int Func_005d5220();
    int Func_005d5230(int);
    int Func_005d5260();
    void Func_005d52b0();
    void Func_005d59d0();
    void Func_005d5a50();
    bool Func_005d5b20(int);
    void Func_005d5f10();
    void Func_005d6590();
    void Func_005d6640();
    void Func_005d6670();
    int Func_005d6720();
    int Func_005d7690();
    bool Func_005d8d10();
    void Func_005d8d30(int);
    int Func_005d8e10(int);
    int Func_005d8fe0();
    void Func_005d9030();
    int Func_005d9090(unsigned char, unsigned char, unsigned char);
    void Func_005d9240(int);
    void Func_005d9340(int);
    int Func_005d9390(int, int);
    int Func_005d9390(int, unsigned char);
    int Func_005d9400(int);
    int Func_005d9480();
    int Func_005d9500(int, int);
    int Func_005d9570(int);
    int Func_005d9650(int, int);
    int Func_005d9650(int, unsigned char);
    void Func_005d96d0(float, float, float, float);
    int Func_005d9700(int);
    int Func_005d9740();
    int Func_005d9770();
    void Func_005d9790();
    void Func_005d97b0(int, unsigned short, float, int, int, int, int, int, int);
    int Func_005d9980();
    int Func_005d9ad0();
    void Func_005d9d50();
    unsigned char Func_005d9e20(unsigned short);
    int Func_005da590(int, unsigned char);
    void Func_005da670(int, unsigned char);
    int Func_005daac0(int, int, int, float, int, int, int, unsigned char, int, int);
    int Func_005dab70(int, int, int, int, int, int, int, int, int);
    int Func_005db1b0(float, float, float, float, int, float);
    bool Func_005db8a0();
    int Func_005dbdd0();
    unsigned char Func_005dbec0();
    int Func_005dbf90();
    unsigned char Func_005dbff0(int);
    unsigned char Func_005dbff0(unsigned char);
    void Func_005dc090();
    int Func_005dc220(int);
    int Func_005dcf40();
    void Func_005dcfa0(int);
    bool Func_005dd830(int);
    unsigned char Func_005dd940(int);
    unsigned char Func_005dd940(unsigned short);
    unsigned char Func_005dd990(int);
    int Func_005ddfb0();
    int Func_005e1950();
    int Func_005e1e00(int, int);
    int Func_005e1e70();
    int Func_005e1ed0(int, int);
    int Func_005e1f40();
    int Func_006859b0(int, int, int);
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5400();
    int Func_006a55b0(int);
    int Func_006a5620(int);
    int Func_006a6630(int, int);
    int Func_006a6b90(int, int);
    int Func_006a6c80(int);
    int Func_006a7140(const char *);
    int Func_006a7190();
};

int Func_004022e0(int);
int Func_00406ba0();
bool Func_004e69b0(int);
int Func_00505b00(int, int, const char *, int);
int Func_00536b90(int, int, int);
int Func_005af950(int, int, int, int);
unsigned char Func_005cec10(int, const char *, const char *, int, int);
void Func_005d0070(int, int);
int Func_005d0230();
void Func_005d07c0(int, int);
void Func_005d07e0(int, int);
unsigned char Func_005d11a0(int, int);
int Func_005d4d50(int);
int Func_005d5b50(int);
int Func_005ddf30(int, float, float, float, float, float, float, float);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
float Func_006af380(int, int);
int Func_006af3d0(int, int);
int Func_006af410(int, int);
int Func_006af570(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af650(int, int);
int Func_006af700(int, int);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006af8c0(int, const char *);
int Func_006af930(int, int);
int Func_006af990(int, int);
int Func_006afa10(int, int, int);
int Func_006afb00(int, int);
int Func_006afba0(int);
int Func_006afc90(int, int);
int Func_006afd80(int, int, int);
int Func_006aff90(int);
int Func_006affa0(int);
int Func_006affb0(int, int);
int Func_006b00a0(int, int);
int Func_006b0180(int, int);
int Func_006b08e0(int, int, int);
int Func_006b0ef0(int, int);
int Func_006b0f10(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_005d29c0(int a0);
    void Func_005d43d0();
    int Func_005d4470(int a0);
    void Func_005d44e0(int a0);
    void Func_005d4700(int a0, int a1);
    int Func_005d4740(int a0, int a1);
    int Func_005d4840();
    int Func_005d9400(int a0);
    int Func_005d9480();
    int Func_005d9500(int a0, int a1);
    int Func_005d9570(int a0);
    int Func_005d9650(int a0, unsigned char a1);
    unsigned char Func_005dbec0();
    int Func_005dbf90();
    unsigned char Func_005dbff0(unsigned char a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x2c];
    int m_3c;
    int m_40;
};

class Class_00484550 : public Unk {
public:
    int Func_005d8fe0();

    char pad0[0x1c];
    unsigned char m_1c;
};

class Class_004b7600 : public Unk {
public:
    int Func_005d4eb0(int a0);

    int m_0;
    char pad4[0x19];
    unsigned char m_1d;
    char pad1e[0x246];
    int m_264;
    int m_268;
    int m_26c;
    unsigned char m_270;
    char pad271[0x3];
    int m_274;
    unsigned char m_278;
    unsigned char m_279;
    unsigned char m_27a;
    unsigned char m_27b;
    int m_27c;
    char pad280[0x8];
    unsigned char m_288;
    char pad289[0x3];
    float m_28c;
    float m_290;
    float m_294;
    char pad298[0x8];
    int m_2a0;
    int m_2a4;
    int m_2a8;
    int m_2ac;
    int m_2b0;
    char pad2b4[0xc];
    unsigned char m_2c0;
    char pad2c1[0x3];
    float m_2c4;
    int m_2c8;
    int m_2cc;
    char pad2d0[0x30];
    int m_300;
    char pad304[0x4];
    int m_308;
    float m_30c;
};

class Class_005ccc00 : public Unk {
public:
    void Func_005d4230(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_005cdf30 : public Unk {
public:
    int Func_005d0710();
    int Func_005d0780();

    char pad0[0x8];
    int m_8;
};

class Class_005d0010 : public Unk {
public:
    void Func_005d0010();

    char pad0[0x240];
    int m_240;
};

class Class_005d0240 : public Unk {
public:
    int Func_005d0240(int a0);

    char pad0[0x28c];
    int m_28c;
    float m_290;
};

class Class_005d0570 : public Unk {
public:
    int Func_005d0570(int a0);
    int Func_005d05d0(int a0);
    int Func_005d0d40(int a0, int a1);
    unsigned char Func_005d1520(int a0, unsigned char a1);
    unsigned char Func_005d1620(int a0, int a1, int a2, int a3);
    unsigned char Func_005d17b0(int a0, int a1, int a2, int a3);
    unsigned char Func_005d1940(int a0, int a1, int a2, int a3);
    unsigned char Func_005d1ad0(int a0, int a1, int a2, int a3);
    unsigned char Func_005d1b70(int a0, int a1, int a2, int a3);
    unsigned char Func_005d1c10(int a0, int a1, int a2, float a3);
    unsigned char Func_005d1cb0(int a0, int a1, int a2, unsigned char a3);
    unsigned char Func_005d1e30(int a0, int a1, int a2);
    unsigned char Func_005d1f20(int a0, int a1);
    unsigned char Func_005d1fb0(int a0, int a1, int a2);
    unsigned char Func_005d2050(int a0, int a1, int a2);
    unsigned char Func_005d20e0(int a0, int a1, int a2);
    unsigned char Func_005d2170(int a0, int a1, int a2);
    unsigned char Func_005d2200(int a0, int a1, float a2);
    unsigned char Func_005d22a0(int a0, int a1, int a2);
    unsigned char Func_005d2390(int a0, int a1, int a2);
    unsigned char Func_005d2450(int a0, int a1, int a2);
    unsigned char Func_005d2520(int a0, int a1, int a2);
    unsigned char Func_005d25e0(int a0, int a1, int a2);
    void Func_005d2a20(int a0, int a1, int a2, int a3, int a4);
    void Func_005d2d00(int a0, int a1, int a2, int a3, int a4);
    unsigned char Func_005d3780(int a0, int a1, int a2);
    unsigned char Func_005d3970(int a0, int a1, int a2);
    unsigned char Func_005d3bb0(int a0, int a1, int a2);

    char pad0[0x8];
    int m_8;
    char padc[0x118];
    int m_124;
};

class Class_005d07a0 : public Unk {
public:
    int Func_005d07a0();

    char pad0[0x8];
    int m_8;
};

class Class_005d0800 : public Unk {
public:
    void Func_005d0800(int a0, int a1);

    char pad0[0x110];
    int m_110;
};

class Class_005d0840 : public Unk {
public:
    void Func_005d0840(int a0, int a1);

    char pad0[0x110];
    int m_110;
};

class Class_005d0880 : public Unk {
public:
    void Func_005d0880(unsigned char a0);

    char pad0[0x2];
    unsigned char m_2;
    char pad3[0x5];
    int m_8;
    char padc[0x104];
    int m_110;
};

class Class_005d08e0 : public Unk {
public:
    void Func_005d08e0(unsigned char a0);

    char pad0[0x3];
    unsigned char m_3;
    char pad4[0x4];
    int m_8;
    char padc[0x104];
    int m_110;
};

class Class_005d12b0 : public Unk {
public:
    unsigned char Func_005d12b0(int a0, int a1);

    char pad0[0x8];
    int m_8;
};

class Class_005d3290 : public Unk {
public:
    void Func_005d3290(int a0, int a1, int a2, int a3);

    char pad0[0x8];
    int m_8;
};

class Class_005d40b0 : public Unk {
public:
    void Func_005d40b0(int a0, int a1);
};

class Class_005d4220 : public Unk {
public:
    void Func_005d4220();
};

class Class_005d4310 : public Unk {
public:
    int Func_005d4310();
};

class Class_005d4330 : public Unk {
public:
    int Func_005d4330();
};

class Class_005d4360 : public Unk {
public:
    bool Func_005d4360();

    char pad0[0x258];
    int m_258;
};

class Class_005d4420 : public Unk {
public:
    int Func_005d4420();

    int m_0;
    int m_4;
};

class Class_005d45a0 : public Unk {
public:
    int Func_005d45a0();

    int m_0;
    int m_4;
};

class Class_005d46a0 : public Unk {
public:
    int Func_005d46a0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_005d47d0 : public Unk {
public:
    int Func_005d47d0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005d4970 : public Unk {
public:
    int Func_005d4970();
};

class Class_005d4a00 : public Unk {
public:
    int Func_005d4a00(int a0, int a1, int a2, int a3);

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

class Class_005d4ad0 : public Unk {
public:
    void Func_005d4ad0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_005d4cf0 : public Unk {
public:
    void Func_005d4cf0(int a0);
    int Func_005d4d20(int a0);
    int Func_005d4e60(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_005d52b0 : public Unk {
public:
    void Func_005d52b0();

    char pad0[0x23c];
    int m_23c;
};

class Class_005d59d0 : public Unk {
public:
    void Func_005d59d0();

    char pad0[0x23c];
    int m_23c;
};

class Class_005d5f10 : public Unk {
public:
    void Func_005d5f10();
    void Func_005d9030();
    void Func_005d9240(int a0);

    char pad0[0x230];
    int m_230;
    char pad234[0x8];
    int m_23c;
    char pad240[0x24];
    int m_264;
    int m_268;
    int m_26c;
    unsigned char m_270;
    char pad271[0x3];
    int m_274;
    unsigned char m_278;
    unsigned char m_279;
    unsigned char m_27a;
    char pad27b[0x5];
    double m_280;
    char pad288[0x38];
    unsigned char m_2c0;
    char pad2c1[0x43];
    int m_304;
};

class Class_005d6590 : public Unk {
public:
    void Func_005d6590();

    char pad0[0x2b0];
    int m_2b0;
};

class Class_005d6640 : public Unk {
public:
    void Func_005d6640();

    char pad0[0x279];
    unsigned char m_279;
};

class Class_005d6670 : public Unk {
public:
    void Func_005d6670();

    char pad0[0x230];
    int m_230;
    char pad234[0x4];
    int m_238;
    char pad23c[0x2c];
    int m_268;
    char pad26c[0x5c];
    int m_2c8;
};

class Class_005d8d30 : public Unk {
public:
    void Func_005d8d30(int a0);

    char pad0[0x2b0];
    int m_2b0;
    char pad2b4[0xc];
    unsigned char m_2c0;
};

class Class_005d8e10 : public Unk {
public:
    int Func_005d8e10(int a0);

    char pad0[0x29c];
    float m_29c;
    int m_2a0;
    char pad2a4[0x1c];
    unsigned char m_2c0;
    char pad2c1[0xb];
    int m_2cc;
    char pad2d0[0x8];
    float m_2d8;
};

class Class_005d9090 : public Unk {
public:
    int Func_005d9090(unsigned char a0, unsigned char a1, unsigned char a2);

    char pad0[0x264];
    int m_264;
    int m_268;
    int m_26c;
    unsigned char m_270;
    char pad271[0x3];
    int m_274;
    unsigned char m_278;
    char pad279[0x1];
    unsigned char m_27a;
    char pad27b[0x1];
    int m_27c;
    char pad280[0xc];
    float m_28c;
    float m_290;
    float m_294;
    unsigned char m_298;
    char pad299[0x3];
    float m_29c;
    int m_2a0;
    char pad2a4[0x20];
    float m_2c4;
    int m_2c8;
    char pad2cc[0x38];
    int m_304;
};

class Class_005d9340 : public Unk {
public:
    void Func_005d9340(int a0);

    char pad0[0x230];
    int m_230;
    char pad234[0x34];
    int m_268;
};

class Class_005d9390 : public Unk {
public:
    int Func_005d9390(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005d96d0 : public Unk {
public:
    void Func_005d96d0(float a0, float a1, float a2, float a3);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_005d9700 : public Unk {
public:
    int Func_005d9700(int a0);

    char pad0[0x30];
    float m_30;
    float m_34;
    float m_38;
};

class Class_005d9740 : public Unk {
public:
    int Func_005d9740();

    char pad0[0x18];
    unsigned short m_18;
};

class Class_005d9770 : public Unk {
public:
    int Func_005d9770();
    void Func_005d9790();

    char pad0[0x18];
    unsigned short m_18;
    char pad1a[0x2];
    float m_1c;
};

class Class_005d97b0 : public Unk {
public:
    void Func_005d97b0(int a0, unsigned short a1, float a2, int a3, int a4, int a5, int a6, int a7, int a8);

    int m_0;
    float m_4;
    float m_8;
    char padc[0xc];
    unsigned short m_18;
    char pad1a[0x2];
    float m_1c;
    int m_20;
    S8 m_24;
    S8 m_2c;
};

class Class_005d9980 : public Unk {
public:
    int Func_005d9980();

    int m_0;
    int m_4;
    char pad8[0x278];
    unsigned char m_280;
    char pad281[0x3];
    int m_284;
    char pad288[0x4];
    int m_28c;
    int m_290;
    char pad294[0x30];
    unsigned short m_2c4;
    unsigned char m_2c6;
    char pad2c7[0xd];
    int m_2d4;
    float m_2d8;
    unsigned char m_2dc;
};

class Class_005d9ad0 : public Unk {
public:
    int Func_005d9ad0();
    void Func_005d9d50();

    char pad0[0x294];
    int m_294;
    char pad298[0x14];
    int m_2ac;
};

class Class_005d9e20 : public Unk {
public:
    unsigned char Func_005d9e20(unsigned short a0);

    char pad0[0x280];
    unsigned char m_280;
    char pad281[0x23];
    int m_2a4;
};

class Class_005da590 : public Unk {
public:
    int Func_005da590(int a0, unsigned char a1);

    char pad0[0x2c8];
    int m_2c8;
    char pad2cc[0x8];
    int m_2d4;
    float m_2d8;
    unsigned char m_2dc;
};

class Class_005da670 : public Unk {
public:
    void Func_005da670(int a0, unsigned char a1);

    char pad0[0x2c6];
    unsigned char m_2c6;
    char pad2c7[0xd];
    int m_2d4;
    char pad2d8[0x14];
    float m_2ec;
};

class Class_005daac0 : public Unk {
public:
    int Func_005daac0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9);
};

class Class_005db1b0 : public Unk {
public:
    int Func_005db1b0(float a0, float a1, float a2, float a3, int a4, float a5);
};

class Class_005db8a0 : public Unk {
public:
    bool Func_005db8a0();

    char pad0[0x294];
    int m_294;
};

class Class_005dbdd0 : public Unk {
public:
    int Func_005dbdd0();

    char pad0[0xd];
    unsigned char m_d;
    char pade[0x2];
    int m_10;
    char pad14[0x28];
    int m_3c;
    int m_40;
    char pad44[0x40];
    float m_84;
    float m_88;
    float m_8c;
    float m_90;
    int m_94;
    int m_98;
    char pad9c[0x4];
    unsigned char m_a0;
    char pada1[0x3];
    float m_a4;
    char pada8[0x4];
    unsigned char m_ac;
};

class Class_005dc090 : public Unk {
public:
    void Func_005dc090();

    char pad0[0xd];
    unsigned char m_d;
    char pade[0x22];
    int m_30;
    char pad34[0x4];
    int m_38;
    int m_3c;
    char pad40[0x44];
    float m_84;
    char pad88[0x4];
    float m_8c;
    float m_90;
    int m_94;
    char pad98[0x8];
    unsigned char m_a0;
    char pada1[0x7];
    float m_a8;
    unsigned char m_ac;
    char padad[0x3];
    float m_b0;
    float m_b4;
    int m_b8;
};

class Class_005dcf40 : public Unk {
public:
    int Func_005dcf40();

    char pad0[0x3c];
    int m_3c;
};

class Class_005dcfa0 : public Unk {
public:
    void Func_005dcfa0(int a0);

    char pad0[0x3c];
    int m_3c;
};

class Class_005dd940 : public Unk {
public:
    unsigned char Func_005dd940(unsigned short a0);
};

class Class_005dd990 : public Unk {
public:
    unsigned char Func_005dd990(int a0);
};

class EDialogChoiceControlHandler : public Unk {
public:
    int Func_005d5210();
    int Func_005d5220();
    int Func_005d5230(int a0);
    int Func_005d5260();
    void Func_005d5a50();
    bool Func_005d5b20(int a0);
    bool Func_005d8d10();

    int m_0;
    char pad4[0x238];
    int m_23c;
    char pad240[0x24];
    int m_264;
    char pad268[0x11];
    unsigned char m_279;
};

void Class_005d0010::Func_005d0010()
{
    int v21;
    int v11;
    int v5;

    while (v21 = m_240, v21 != 0) {
        v5 = ((Unk *)((int)this + 0x240))->Func_006a5400();  // ResourceList::PopBack
        Func_005cf250(v5, 0, 0, 0);
        v11 = v5;
        _aligned_free((void *)v11);
    }
}

void Func_005d0070(int a0, int a1)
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

    if (a0 == 0) {
        return;
    }
    if (a0 == 2) {
        v59 = *(int *)(g_78bc20 + 0x9a30);
        if ((unsigned int)Func_005d0230() >> 10 < Func_006aff90(a1) - Func_006affa0(a1) + (v59 - 3 ? 0x320 : 0x7d0)) {  // lua_getgcthreshold, lua_getgccount
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d0780();
        }
        return;
    }
    v26 = Func_005d0230();
    Func_00406ba0();
    Func_005d0230();
    v11 = (unsigned int)Func_005d0230() >> 10;
    v70 = *(int *)(g_78bc20 + 0x9a30);
    v21 = v70 - 3 ? 0x320 : 0x7d0;
    v83 = *(int *)(g_78bc20 + 0x9a30);
    v5 = v83 - 3 ? 0xccccc : 0x100000;
    if ((unsigned int)v11 < (unsigned int)v5 >> 10) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00483690(v5);
        v11 = (unsigned int)Func_005d0230() >> 10;
    }
    v28 = Func_006aff90(a1) - Func_006affa0(a1);  // lua_getgcthreshold, lua_getgccount
    if ((unsigned int)v11 > v21 && (unsigned int)(v11 - v21) < v28) {
        v45 = Func_006affa0(a1) + v11 - v21;  // lua_getgccount
        v39 = Func_006affa0(a1) + Func_006affa0(a1) / 3;  // lua_getgccount
        if ((unsigned int)v39 < v45) {
            v91 = v39;
        } else {
            v91 = v45;
        }
        Func_006affb0(a1, v91);  // lua_setgcthreshold
    }
}

int Func_005d0230()
{
    return 0x1e00000;
}

int Class_005d0240::Func_005d0240(int a0)
{
    *(float *)a0 = m_290;
    return m_28c;
}

int Class_005d0570::Func_005d0570(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_124;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (a0 == ((Unk *)v11)->Func_005cba80()) {
            return v11;
        }
    }
    return 0;
}

int Class_005d0570::Func_005d05d0(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (g_780b28_b) {
        Func_006af8c0(m_8, "gLSO");  // lua_getglobal
        Func_006af7b0(m_8, a0);  // lua_pushstring
        Func_006af990(m_8, -2);  // lua_rawget
        v5 = Func_005af950(m_8, -1, 1, 0);  // GetScriptObjectArg
        Func_006aef40(m_8, -3);  // lua_settop
        return v5;
    } else {
        v28 = m_124;
        v11 = v28;
        while (v11 != 0) {
            v39 = v11;
            v11 = *(int *)v11;
            v26 = *(int *)(v39 + 8);
            v21 = ((Unk *)v26)->Func_005cae50();
            if (v21 != 0) {
                if (strcmp((const char *)(a0), (const char *)(v21)) == 0) {
                    return v26;
                }
            }
        }
    }
    return 0;
}

int Class_005cdf30::Func_005d0710()
{
    S12 v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = 0;
    v21 = 0;
    v11 = 0;
    ((Unk *)&v26)->Func_006a7140("ScriptVM Cleanup");
    v11 = Func_005cec10((int)this, "onEndLevel_static", "/ii", (int)&v21, (int)&v5);
    Func_005d0780();
    Func_005ce020();
    return ((Unk *)&v26)->Func_006a7190();
}

int Class_005cdf30::Func_005d0780()
{
    return Func_006affb0(m_8, 1);  // lua_setgcthreshold
}

int Class_005d07a0::Func_005d07a0()
{
    return Func_006affa0(m_8) << 10;  // lua_getgccount
}

void Func_005d07c0(int a0, int a1)
{
    ((Unk *)g_78cbc8)->Func_005d0800(a0, a1);
}

void Func_005d07e0(int a0, int a1)
{
    ((Unk *)g_78cbc8)->Func_005d0840(a0, a1);
}

void Class_005d0800::Func_005d0800(int a0, int a1)
{
    if (m_110 != 0) {
        ((V4_iii *)m_110)->Call(a0, a1);
    }
}

void Class_005d0840::Func_005d0840(int a0, int a1)
{
    if (m_110 != 0) {
        ((V5_iii *)m_110)->Call(a0, a1);
    }
}

void Class_005d0880::Func_005d0880(unsigned char a0)
{
    if ((m_110 != 0 || !a0) && m_2 != a0) {
        Func_006b0f10(m_8, a0 ? 0x5d07c0 : 0);  // lua_setlinehook
        m_2 = a0;
    }
}

void Class_005d08e0::Func_005d08e0(unsigned char a0)
{
    if ((m_110 != 0 || !a0) && m_3 != a0) {
        Func_006b0ef0(m_8, a0 ? 0x5d07e0 : 0);  // lua_setcallhook
        m_3 = a0;
    }
}

int Class_005d0570::Func_005d0d40(int a0, int a1)
{
    int v153;
    int v117;
    S104 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S328 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v45 = (int)strchr((const char *)a0, 46);
    if (v45 == 0) {
        (int)strncpy((char *)(int)&v28, (const char *)a0, 100);
        *(char *)((char *)&v28 + 99) = 0;
    } else {
        v59 = v45 - a0;
        (int)strncpy((char *)(int)&v28, (const char *)a0, v59);
        ((unsigned char *)&v28)[v59] = 0;
    }
    v5 = Func_006aef20(m_8);  // lua_gettop
    if (!strncmp((const char *)a0, "local:", 6)) {
        ((Unk *)&v83)->Func_006a6b90(a0, 46);
        if (!Func_005d0c00(((Unk *)&v83)->Func_006a6c80(0))) {
            v153 = 0;
            return v153;
        }
    } else {
        v91 = Func_005d05d0((int)&v28);
        if (v91 == 0) {
            *(int *)a1 = 0;
            return 0;
        }
        Func_006afb00(m_8, *(short *)(v91 + 32));  // lua_getref
    }
    if (v45 != 0 && !Func_005d11a0(m_8, v45 + 1)) {
        Func_006aef40(m_8, -Func_006aef20(m_8) - 1);  // lua_settop, lua_gettop
        *(int *)a1 = 0;
        return 0;
    }
    v11 = (int)malloc(0x10000);
    v39 = 0;
    v21 = v11;
    *(unsigned char *)v21 = 0;
    Func_006af5c0(m_8);  // lua_pushnil
    if (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v92 = Func_006b0180(m_8, -2);  // lua_getn
            v93 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v117 = 0;
            for (; v117 <= v92; v117 = v117 + 1) {
                _snprintf((char *)(int)&v113, 100, "[%i]", v117);
                *(char *)((char *)&v113 + 99) = 0;
                Func_006af7b0(m_8, (int)&v113);  // lua_pushstring
                Func_006afa10(m_8, -2, v117);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    Func_005d0a10(v21, K(0x10000) - v39);
                    v21 = v21 + strlen((const char *)v21);
                    v39 = v21 - v11;
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
        } else {
            do {
                Func_005d0a10(v21, K(0x10000) - v39);
                v21 = v21 + strlen((const char *)v21);
                v39 = v21 - v11;
                Func_006aef40(m_8, -2);  // lua_settop
            } while (Func_006b00a0(m_8, -2));  // lua_next
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    *(int *)a1 = v39 + 1;
    return v11;
}

unsigned char Func_005d11a0(int a0, int a1)
{
    unsigned char v70;
    unsigned char v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    S60 v5;

    ((Unk *)&v28)->Func_006a6b90(a1, 46);
    v39 = 0;
    for (; v39 < v21 + 1; v39 = v39 + 1) {
        if (*(char *)((Unk *)&v28)->Func_006a6c80(v39) == 91) {
            v45 = -1;
            sscanf((const char *)((Unk *)&v28)->Func_006a6c80(v39), "[%i]", (int)&v45);
            Func_006afa10(a0, -1, v45);  // lua_rawgeti
        } else {
            Func_006af7b0(a0, ((Unk *)&v28)->Func_006a6c80(v39));  // lua_pushstring
            Func_006af930(a0, -2);  // lua_gettable
        }
        if (Func_006af080(a0, -1) != 4) {  // lua_type
            v59 = 0;
            return v59;
        }
    }
    v70 = 1;
    return v70;
}

unsigned char Class_005d12b0::Func_005d12b0(int a0, int a1)
{
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    S256 v39;
    int v28;
    int v26;
    S8 v21;
    S60 v11;
    int v5;

    ((Unk *)&v39)->Func_006a6b90(a1, 46);
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    v45 = 0;
    for (; v45 < v26 + 1; v45 = v45 + 1) {
        if (K(0)) {
            v59 = 1;
            Func_006afa10(m_8, -1, v59);  // lua_rawgeti
            if (Func_006af080(m_8, -1) == 1) {  // lua_type
                Func_006aef40(m_8, -2);  // lua_settop
                Func_006afba0(m_8);  // lua_newtable
                Func_006afd80(m_8, -2, v59);  // lua_rawseti
            } else {
                if (Func_006af080(m_8, -1) != 4) {  // lua_type
                    Func_006aef40(m_8, v5);  // lua_settop
                    v70 = 0;
                    return v70;
                }
            }
        } else {
            Func_006af7b0(m_8, ((Unk *)&v39)->Func_006a6c80(v45));  // lua_pushstring
            Func_006af930(m_8, -2);  // lua_gettable
            if (Func_006af080(m_8, -1) == 1) {  // lua_type
                Func_006aef40(m_8, -2);  // lua_settop
                Func_006af7b0(m_8, ((Unk *)&v39)->Func_006a6c80(v45));  // lua_pushstring
                Func_006afba0(m_8);  // lua_newtable
                Func_006afc90(m_8, -3);  // lua_settable
            } else {
                if (Func_006af080(m_8, -1) != 4) {  // lua_type
                    Func_006aef40(m_8, v5);  // lua_settop
                    v83 = 0;
                    return v83;
                }
            }
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    v91 = 1;
    return v91;
}

unsigned char Class_005d0570::Func_005d1520(int a0, unsigned char a1)
{
    unsigned char v70;
    unsigned char v59;
    S256 v45;
    int v39;
    int v28;
    int v26;
    S60 v21;
    int v11;
    int v5;

    ((Unk *)&v45)->Func_006a6b90(a0, 46);
    v11 = a1 ? v28 : v28 + 1;
    v5 = 0;
    for (; v5 < v11; v5 = v5 + 1) {
        Func_006af7b0(m_8, ((Unk *)&v45)->Func_006a6c80(v5));  // lua_pushstring
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) == 1) {  // lua_type
            v59 = 0;
            return v59;
        }
    }
    if (a1) {
        Func_006af7b0(m_8, ((Unk *)&v45)->Func_006a6c80(v5));  // lua_pushstring
    }
    v70 = 1;
    return v70;
}

unsigned char Class_005d0570::Func_005d1620(int a0, int a1, int a2, int a3)
{
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            _snprintf((char *)(int)&v28, 100, "[%i]", a2);
            *(char *)((char *)&v28 + 99) = 0;
            Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
            Func_006afa10(m_8, -2, a2);  // lua_rawgeti
            if (Func_006af080(m_8, -1) != 1) {  // lua_type
                *(int *)a3 = Func_006af410(m_8, -1);  // lua_tostring
            }
            Func_006aef40(m_8, -3);  // lua_settop
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d17b0(int a0, int a1, int a2, int a3)
{
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            _snprintf((char *)(int)&v28, 100, "[%i]", a2);
            *(char *)((char *)&v28 + 99) = 0;
            Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
            Func_006afa10(m_8, -2, a2);  // lua_rawgeti
            if (Func_006af080(m_8, -1) != 1) {  // lua_type
                *(int *)a3 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            }
            Func_006aef40(m_8, -3);  // lua_settop
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1940(int a0, int a1, int a2, int a3)
{
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            Func_00505b00((int)&v28, 100, "[%i]", a2);
            Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
            Func_006afa10(m_8, -2, a2);  // lua_rawgeti
            if (Func_006af080(m_8, -1) != 1) {  // lua_type
                *(float *)a3 = Func_006af380(m_8, -1);  // lua_tonumber
            }
            Func_006aef40(m_8, -3);  // lua_settop
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1ad0(int a0, int a1, int a2, int a3)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af7b0(m_8, a3);  // lua_pushstring
        Func_006afd80(m_8, -2, a2);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1b70(int a0, int a1, int a2, int a3)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af650(m_8, a3);  // lua_pushint
        Func_006afd80(m_8, -2, a2);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1c10(int a0, int a1, int a2, float a3)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af600(m_8, a3);  // lua_pushnumber
        Func_006afd80(m_8, -2, a2);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1cb0(int a0, int a1, int a2, unsigned char a3)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        v21 = Func_006b0180(m_8, -1);  // lua_getn
        v39 = ((unsigned int)a2 >> 4) + 1;
        v26 = a2 & 15;
        if (v21 < v39) {
            v45 = v21 + 1;
            for (; v45 <= v39; v45 = v45 + 1) {
                Func_006af700(m_8, 0);  // lua_pushrawnumber
                Func_006afd80(m_8, -2, v45);  // lua_rawseti
            }
        }
        Func_006afa10(m_8, -1, v39);  // lua_rawgeti
        v28 = Func_006af3d0(m_8, -1);  // lua_torawvalue
        Func_006aef40(m_8, -2);  // lua_settop
        if (a3) {
            v28 = 1 << v26 | v28;
        } else {
            v28 = ~(1 << v26) & v28;
        }
        Func_006af700(m_8, v28);  // lua_pushrawnumber
        Func_006afd80(m_8, -2, v39);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1e30(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        v21 = Func_006b0180(m_8, -1);  // lua_getn
        v28 = ((unsigned int)a2 >> 4) + 1;
        v26 = a2 & 15;
        if (v21 >= v28) {
            Func_006afa10(m_8, -1, v28);  // lua_rawgeti
            v39 = Func_006af3d0(m_8, -1);  // lua_torawvalue
            Func_006aef40(m_8, -2);  // lua_settop
            if ((1 << v26 & v39)) {
                v11 = 1;
            }
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1f20(int a0, int a1)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006afba0(m_8);  // lua_newtable
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d1fb0(int a0, int a1, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006afb00(m_8, *(short *)(a2 + 32));  // lua_getref
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d2050(int a0, int a1, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af7b0(m_8, a2);  // lua_pushstring
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d20e0(int a0, int a1, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af650(m_8, a2);  // lua_pushint
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d2170(int a0, int a1, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af700(m_8, a2);  // lua_pushrawnumber
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d2200(int a0, int a1, float a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af600(m_8, a2);  // lua_pushnumber
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d22a0(int a0, int a1, int a2)
{
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 4) {  // lua_type
            v11 = 1;
            v21 = Func_006af570(m_8, -1);  // lua_topointer
            if (v21 != 0) {
                *(int *)a2 = Func_005d0570(v21);
                if (*(int *)a2 == 0) {
                    v11 = 0;
                }
            } else {
                *(int *)a2 = 0;
            }
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d2390(int a0, int a1, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 2) {  // lua_type
            *(float *)a2 = Func_006af380(m_8, -1);  // lua_tonumber
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d2450(int a0, int a1, int a2)
{
    float v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 2) {  // lua_type
            v21 = Func_006af380(m_8, -1);  // lua_tonumber
            *(int *)a2 = (int)v21;
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d2520(int a0, int a1, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 2) {  // lua_type
            *(int *)a2 = Func_006af3d0(m_8, -1);  // lua_torawvalue
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d25e0(int a0, int a1, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 3) {  // lua_type
            *(int *)a2 = Func_006af410(m_8, -1);  // lua_tostring
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

int Class_00407c90::Func_005d29c0(int a0)
{
    Func_004ea8a0(Slot(*(int *)(a0 + 8)), ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff) - 1 : 0);
    Space<52>();
    return (int)this;
}

void Class_005d0570::Func_005d2a20(int a0, int a1, int a2, int a3, int a4)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S104 v94;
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
    S104 v21;
    int v11;
    int v5;

    v5 = Func_006aef20(m_8);  // lua_gettop
    v117 = *(int *)a3;
    v39 = v117;
    v26 = a2;
    v59 = 0;
    v45 = (int)strchr((const char *)v26, 46);
    if (v45 == 0) {
        (int)strncpy((char *)(int)&v21, (const char *)v26, 100);
        *(char *)((char *)&v21 + 99) = 0;
    } else {
        v91 = v45 - v26;
        (int)strncpy((char *)(int)&v21, (const char *)v26, v91);
        ((unsigned char *)&v21)[v91] = 0;
    }
    v28 = 0;
    v28 = Func_005d05d0((int)&v21);
    if (v28 == 0) {
        v59 = 0;
        return;
    }
    Func_006afb00(m_8, *(short *)(v28 + 32));  // lua_getref
    if (v45 != 0 && !Func_005d11a0(m_8, v45 + 1)) {
        _snprintf((char *)(int)&v94, 100, "Not Valid '%s'", v26);
        *(char *)((char *)&v94 + 99) = 0;
        Func_004022e0((int)&v94);
        v59 = strlen((const char *)(int)&v94) + 1;
        v92 = (int)malloc(v59);
        Func_006aef40(m_8, -Func_006aef20(m_8) - 1);  // lua_settop, lua_gettop
        return;
    }
    v153 = *(int *)a3;
    v83 = v153;
    v157 = *(int *)(a3 + 16);
    v70 = v157;
    while (v70 != 0) {
        v8 = v70;
        v70 = *(int *)v70;
        v113 = *(int *)(v8 + 8);
        Func_006afb00(m_8, *(short *)(v28 + 32));  // lua_getref
        if (Func_005d1520(v113, 0)) {
            Func_006af5c0(m_8);  // lua_pushnil
            Func_005d2d00(a0, a1, v113, a3, a4);
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
}

void Class_005d0570::Func_005d2d00(int a0, int a1, int a2, int a3, int a4)
{
    S504 v153;
    S504 v117;
    S496 v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S504 v59;
    int v45;
    int v39;
    S504 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0x1f4;
    if (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -2) == 2 && a2 != 0) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v11 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = 0;
            for (; v39 <= v11; v39 = v39 + 1) {
                _snprintf((char *)(int)&v28, 0x1f4, "[%i]", v39);
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v39);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v70 = Func_006af410(m_8, -1);  // lua_tostring
                    v83 = Func_006af410(m_8, -2);  // lua_tostring
                    _snprintf((char *)(int)&v59, 0x1f4, "%s.%s%s%s\n", a2, v83, a4, v70);
                    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_0054e110(a0, (int)&v59, strlen((const char *)(int)&v59), a1);
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
        } else {
            do {
                v91 = Func_006af410(m_8, -1);  // lua_tostring
                v92 = Func_006af410(m_8, -2);  // lua_tostring
                if (a2 != 0) {
                    (int)strncpy((char *)(int)&v113, (const char *)a2, 0x1f4);
                    v94 = 0;
                    (int)strncat((char *)(int)&v113, ".", 100);
                    (int)strncat((char *)(int)&v113, (const char *)v92, strlen((const char *)v92));
                } else {
                    (int)strncpy((char *)(int)&v113, (const char *)v92, 0x1f4);
                    v94 = 0;
                }
                if (Func_006af080(m_8, -1) != 4 && Func_006af080(m_8, -1) != 5 && Func_006af080(m_8, -2) != 5 && a2 != 0) {  // lua_type
                    _snprintf((char *)(int)&v117, 0x1f4, "%s%s%s\n", (int)&v113, a4, v91);
                    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_0054e110(a0, (int)&v117, strlen((const char *)(int)&v117), a1);
                } else {
                    if (Func_006af080(m_8, -1) == 4 && a2 != 0) {  // lua_type
                        _snprintf((char *)(int)&v153, 0x1f4, "Table%s%s\n", a4, (int)&v113);
                        ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_0054e110(a0, (int)&v153, strlen((const char *)(int)&v153), a1);
                    }
                }
                if (Func_006af080(m_8, -1) == 4) {  // lua_type
                    Func_006af5c0(m_8);  // lua_pushnil
                    Func_005d2d00(a0, a1, (int)&v113, a3, a4);
                }
                Func_006aef40(m_8, -2);  // lua_settop
            } while (Func_006b00a0(m_8, -2));  // lua_next
        }
    }
}

void Class_005d3290::Func_005d3290(int a0, int a1, int a2, int a3)
{
    S8 v85;
    S60 v80;
    int v43;
    S16 v38;
    int v34;
    S20 v24;
    int v19;
    S8 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S8 v94;
    int v93;
    int v92;
    S104 v91;
    int v83;
    int v70;
    S104 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S104 v21;
    int v11;
    int v5;

    v28 = 0;
    v26 = (int)strchr((const char *)a2, 46);
    if (v26 == 0) {
        (int)strncpy((char *)(int)&v21, (const char *)a2, 100);
        *(char *)((char *)&v21 + 99) = 0;
    } else {
        v39 = v26 - a2;
        (int)strncpy((char *)(int)&v21, (const char *)a2, v39);
        ((unsigned char *)&v21)[v39] = 0;
    }
    v5 = Func_006aef20(m_8);  // lua_gettop
    if (a0 == 0) {
        _snprintf((char *)(int)&v59, 100, "ScriptVM Error: Couldn't find script '%s' for GetScriptNamesFromTable", (int)&v21);
        *(char *)((char *)&v59 + 99) = 0;
        Func_004022e0((int)&v59);
        v28 = 0;
        return;
    }
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (v26 != 0 && !Func_005d11a0(m_8, v26 + 1)) {
        return;
    }
    Func_006af5c0(m_8);  // lua_pushnil
    if (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v70 = Func_006b0180(m_8, -2);  // lua_getn
            v83 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v92 = 0;
            for (; v92 <= v70; v92 = v92 + 1) {
                _snprintf((char *)(int)&v91, 100, "[%i]", v92);
                *(char *)((char *)&v91 + 99) = 0;
                Func_006af7b0(m_8, (int)&v91);  // lua_pushstring
                Func_006afa10(m_8, -2, v92);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v113 = Func_006af410(m_8, -2);  // lua_tostring
                    ((Unk *)&v94)->Func_0042b7d0(26, 0);
                    v93 = 0;
                    ((Unk *)&v94)->Func_0040ba30(v113, -1);
                    v19 = v93;
                    ((Unk *)a1)->Func_00426da0(v19);
                    ((Unk *)&v94)->Func_0040afb0();
                    ((Unk *)&v94)->Func_00408960(0, 0);
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
        } else {
            do {
                v117 = Func_006af410(m_8, -1);  // lua_tostring
                v153 = Func_006af410(m_8, -2);  // lua_tostring
                if (Func_006af080(m_8, -1) != 4 && Func_006af080(m_8, -1) != 5 && Func_006af080(m_8, -2) != 5) {  // lua_type
                    ((Unk *)&v8)->Func_0042b7d0(26, 0);
                    v157 = 0;
                    ((Unk *)&v8)->Func_0040ba30(v153, -1);
                    if (a3 != 0) {
                        if (strcmp((const char *)(a3), (const char *)(v117)) == 0) {
                            v34 = v157;
                            ((Unk *)a1)->Func_00426da0(v34);
                        }
                    } else {
                        v43 = v157;
                        ((Unk *)a1)->Func_00426da0(v43);
                    }
                    ((Unk *)&v8)->Func_0040afb0();
                    ((Unk *)&v8)->Func_00408960(0, 0);
                }
                Func_006aef40(m_8, -2);  // lua_settop
            } while (Func_006b00a0(m_8, -2));  // lua_next
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
}

unsigned char Class_005d0570::Func_005d3780(int a0, int a1, int a2)
{
    S8 v83;
    S60 v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v45 = 0;
            for (; v45 <= v39; v45 = v45 + 1) {
                _snprintf((char *)(int)&v28, 100, "[%i]", v45);
                *(char *)((char *)&v28 + 99) = 0;
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v45);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v59 = Func_006af410(m_8, -1);  // lua_tostring
                    ((Unk *)a2)->Func_00426da0(v59);
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
            v11 = 1;
        } else {
            return 0;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d3970(int a0, int a1, int a2)
{
    S32 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v45 = 0;
            for (; v45 <= v39; v45 = v45 + 1) {
                _snprintf((char *)(int)&v28, 100, "[%i]", v45);
                *(char *)((char *)&v28 + 99) = 0;
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v45);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v59 = (int)Func_006af380(m_8, -1);  // lua_tonumber
                    v70 = ((Unk *)a2)->Func_00408bc0(4, 1, 0);
                    v83 = *(int *)(a2 + 8) + v70 * 4;
                    v83 != 0 ? (*(int *)v83 = v59, v83) : 0;
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
            v11 = 1;
        } else {
            return 0;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

unsigned char Class_005d0570::Func_005d3bb0(int a0, int a1, int a2)
{
    S32 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)(a0 + 32));  // lua_getref
    if (Func_005d1520(a1, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v45 = 0;
            for (; v45 <= v39; v45 = v45 + 1) {
                _snprintf((char *)(int)&v28, 100, "[%i]", v45);
                *(char *)((char *)&v28 + 99) = 0;
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v45);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v70 = Func_006af570(m_8, -1);  // lua_topointer
                    if (v70 != 0) {
                        v59 = Func_005d0570(v70);
                    } else {
                        v59 = 0;
                    }
                    v83 = ((Unk *)a2)->Func_00408bc0(4, 1, 0);
                    v91 = *(int *)(a2 + 8) + v83 * 4;
                    v91 != 0 ? (*(int *)v91 = v59, v91) : 0;
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
            v11 = 1;
        } else {
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

void Class_005d40b0::Func_005d40b0(int a0, int a1)
{
}

void Class_005d4220::Func_005d4220()
{
}

void Class_005ccc00::Func_005d4230(int a0)
{
    int v11;
    int v5;

    v5 = Func_005cd3a0(a0, "PreLoadLuaClass", 0);
    if (v5 != 0) {
        v11 = Func_006aef20(m_8);  // lua_gettop
        Func_006afb00(m_8, v5);  // lua_getref
        Func_006af7b0(m_8, "onPreLoad");  // lua_pushstring
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) == 5) {  // lua_type
            Func_006af030(m_8, -2);  // lua_pushvalue
            Func_006b08e0(m_8, 1, 0);  // lua_call
        } else {
            Func_006aef40(m_8, -2);  // lua_settop
        }
        Func_006aef40(m_8, -2);  // lua_settop
    }
}

int Class_005d4310::Func_005d4310()
{
    return Func_005d05d0("LevelScript");
}

int Class_005d4330::Func_005d4330()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8188);
    v11 = *(int *)(v5 + 12);
    return v11;
}

bool Class_005d4360::Func_005d4360()
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v21 = ((Unk *)v26)->Func_005d4330();
    v5 = 0;
    v11 = ((Unk *)v21)->Func_005cb440("cutsceneScript.cutscenePlaying", (int)&v5);
    if (!Bool((int)(m_258 == 0)) || (v5 != 0 && v11)) {
        return true;
    }
    return false;
}

void Class_00407c90::Func_005d43d0()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(1, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_005d4420::Func_005d4420()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)*(int *)v26;
    return ((Unk *)m_0)->Func_006a55b0(v5);  // ResourceList::RemoveNode
}

int Class_00407c90::Func_005d4470(int a0)
{
    S16 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(4, 1, 0);
    v11 = m_8 + v5 * 4;
    v11 != 0 ? (*(int *)v11 = *(int *)a0, v11) : 0;
    return Func_005d4740(0, ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1);
}

void Class_00407c90::Func_005d44e0(int a0)
{
    int v26;
    int v21;
    S32 v11;
    int v5;

    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1) {
        if (K(1)) {
            v5 = a0;
            for (; v5 < a0 + 1; v5 = v5 + 1) {
            }
        }
        Func_0040ac00(4, a0, 1);
        if (Func_005d4740(0, a0) == a0) {
            Func_005d4890(0, a0);
        }
        return;
    }
    if (K(1)) {
        v21 = a0;
        for (; v21 < a0 + 1; v21 = v21 + 1) {
        }
    }
    Func_0040acc0(4, a0, 1);
}

int Class_005d45a0::Func_005d45a0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)*(int *)v26;
    return ((Unk *)m_0)->Func_006a55b0(v5);  // ResourceList::RemoveNode
}

int Class_005d46a0::Func_005d46a0()
{
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v21 = *(int *)(*(int *)(m_0 + 8) + (m_8 & 0x7fffffff) * 12 + 4);
    v5 = m_8;
    Func_005d45f0();
    ((Unk *)m_0)->Func_006a6630(v5, v11);  // ResourceCache::Unlink
    return v21;
}

void Class_00407c90::Func_005d4700(int a0, int a1)
{
    S32 v5;

    if (Func_005d4740(a0, a1) == a1) {
        Func_005d4890(a0, a1);
    }
}

int Class_00407c90::Func_005d4740(int a0, int a1)
{
    int v11;
    int v5;

    v5 = ((int *)m_8)[a1];
    while ((unsigned int)a1 > a0) {
        v11 = (unsigned int)(a1 - 1) >> 1;
        if ((unsigned char)((int (*)(int, int, int))m_c)(m_8 + v11 * 4, (int)&v5, (int)this)) {
            break;
        }
        ((int *)m_8)[a1] = ((int *)m_8)[v11];
        a1 = v11;
    }
    ((int *)m_8)[a1] = v5;
    return a1;
}

int Class_005d47d0::Func_005d47d0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005d4840()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

int Class_005d4970::Func_005d4970()
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    while ((unsigned int)(v11 + 32) < 64) {
        v21 = ((int *)(int)this)[(unsigned int)v11 >> 5];
        if (~v21) {
            return Func_005d4d50(~v21) + v11;
        }
        v11 = v11 + 32;
    }
    v5 = ((int *)(int)this)[(unsigned int)v11 >> 5];
    if (~v5) {
        v11 = Func_005d4d50(~v5) + v11;
        if ((unsigned int)v11 < 64) {
            return v11;
        }
    }
    return -1;
}

int Class_005d4a00::Func_005d4a00(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 12, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(m_18 + v5 * 12 + 8) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_005d4ad0::Func_005d4ad0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 12 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 12) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_005d4cf0::Func_005d4cf0(int a0)
{
    int v5;

    v5 = Func_005d4e60(a0);
    if (v5 != 0) {
        Func_005d4dd0(v5);
    }
}

int Class_005d4cf0::Func_005d4d20(int a0)
{
    int v5;

    v5 = Func_005d4e60(a0);
    return v5;
}

int Func_005d4d50(int a0)
{
    a0 = a0 - 1 & a0 ^ a0;
    a0 = a0 - 1;
    a0 = a0 - ((unsigned int)a0 >> 1 & 0x55555555);
    a0 = ((unsigned int)a0 >> 2 & 0x33333333) + (a0 & 0x33333333);
    a0 = ((unsigned int)a0 >> 4) + a0 & 0xf0f0f0f;
    a0 = ((unsigned int)a0 >> 8) + a0;
    a0 = ((unsigned int)a0 >> 16) + a0;
    return a0 & 63;
}

int Class_005d4cf0::Func_005d4e60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 12 + m_18;
        if (*(int *)(v11 + 8) == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_004b7600::Func_005d4eb0(int a0)
{
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_7124cc_c;
    ((Unk *)((int)this + 0x230))->Func_005d9390(0, 0);
    v83 = (int)this + 0x24c;
    *(float *)(v83 + 8) = 0.0f;
    *(float *)(v83 + 4) = 0.0f;
    *(float *)v83 = 0.0f;
    v91 = (int)this + 0x258;
    *(float *)(v91 + 8) = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)v91 = 0.0f;
    ((Unk *)((int)this + 0x2b4))->Func_0045a480(0, 0);
    m_26c = 0;
    m_268 = 0;
    m_278 = 0;
    m_274 = 0;
    m_27c = -1;
    m_270 = 0;
    m_279 = 0;
    m_27a = 1;
    m_27b = 0;
    m_264 = 0;
    m_294 = 0.0f;
    m_2a0 = 0;
    m_288 = 0;
    m_28c = 0.0f;
    m_290 = 0.0f;
    v92 = (int)this + 0x258;
    *(float *)v92 = 0.0f;
    *(float *)(v92 + 4) = 0.0f;
    *(float *)(v92 + 8) = 0.0f;
    m_2c4 = 0.0f;
    m_2c8 = 0;
    m_1d = 1;
    m_2c0 = 0;
    m_30c = 1.0f;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_2a4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\sayline_bkgd.tga", 1, 0);
    m_2a8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_2ac = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\icons\\UI_Icons\\UI_Joystick_01.tga", 1, 0);
    m_2b0 = 0;
    m_2cc = *(int *)(g_78bc20 + 0x83b8);
    v93 = (int)this + 0x2d0;
    *(float *)v93 = 0.8f;
    *(float *)(v93 + 4) = 0.8f;
    v94 = (int)this + 0x2d8;
    *(float *)v94 = 0.8f;
    *(float *)(v94 + 4) = 0.8f;
    v28 = 146.0f;
    v26 = 159.0f;
    v21 = 0.0f;
    v11 = 255.0f;
    *(S16 *)((int)this + 0x2f0) = *(S16 *)&v28;
    v70 = 255.0f;
    v59 = 255.0f;
    v45 = 255.0f;
    v39 = 255.0f;
    *(S16 *)((int)this + 0x2e0) = *(S16 *)&v70;
    ((Unk *)((int)this + 0x2f0))->Func_005061a0(255.0f);
    ((Unk *)((int)this + 0x2e0))->Func_005061a0(255.0f);
    m_300 = 0;
    m_308 = 0;
    return (int)this;
}

int EDialogChoiceControlHandler::Func_005d5210()
{
    return 14;
}

int EDialogChoiceControlHandler::Func_005d5220()
{
    return (int)"DialogBubble";
}

int EDialogChoiceControlHandler::Func_005d5230(int a0)
{
    Func_005d5260();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EDialogChoiceControlHandler::Func_005d5260()
{
    int v21;
    S48 v11;
    S60 v5;

    m_0 = (int)&g_7124cc_c;
    ((Unk *)((int)this + 0x2b4))->Func_0045a4f0();
    v21 = (int)this + 0x230;
    ((Unk *)v21)->Func_005d9480();
    ((Unk *)v21)->Func_00408960(0, 0);
    return Func_004e5d70();
}

void Class_005d52b0::Func_005d52b0()
{
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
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
    S64 v21;
    int v11;
    int v5;

    v39 = *(int *)(g_78bc20 + 0x81a8);
    v28 = ((int (*)(int, const char *))g_786c88)(v39, "Dialog_Cloud");
    *(int *)(v28 + 28) = (int)&g_786c78_c;
    ((V0_ii *)v28)->Call(v39);
    v26 = v28;
    m_23c = v26;
    v45 = m_23c;
    *(float *)(v45 + 0x1a0) = 1.0f;
    *(float *)(v45 + 0x1a4) = 1.0f;
    ((V26_ii *)m_23c)->Call(0xbb8);
    ((V27_i *)m_23c)->Call();
    ((Unk *)m_23c)->Func_004a8440((float)(g_712458_f / 4.0f), (float)(g_712458_f * 3.0f / 4.0f));
    v59 = m_23c;
    *(float *)(v59 + 208) = 1.0f;
    *(float *)(v59 + 212) = 1e+01f;
    ((Unk *)m_23c)->Func_004a8210(21.0f, 21.0f);
    v70 = m_23c;
    *(float *)(v70 + 252) = 1e+02f;
    if (*(float *)(v70 + 252) < *(float *)(v70 + 248)) {
        *(float *)(v70 + 248) = *(float *)(v70 + 252);
    }
    v83 = m_23c;
    *(float *)(v83 + 0x100) = 0.33333334f;
    *(float *)(v83 + 0x104) = 0.33333334f;
    ((Unk *)v83)->Func_004a8410();
    ((Unk *)m_23c)->Func_004a7c70(2e+01f);
    ((Unk *)m_23c)->Func_004a7cd0(1.0f, 1.0f, 1.0f, 0.25f);
    v92 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource/textures/phatline.tga", 1, 0);
    v91 = m_23c;
    *(int *)(v91 + 184) = v92;
    ((Unk *)m_23c)->Func_00421560("ParticleEmitter", "Dialog_Cloud", 0, 0, 1, 1);
    v93 = m_23c;
    *(int *)(v93 + 0x120) = *(int *)(v93 + 0x120) | 0x4000;
    v94 = m_23c;
    *(int *)(v94 + 0x120) = *(int *)(v94 + 0x120) | 0x200000;
    ((Unk *)m_23c)->Func_004a8590(0);
    v113 = m_23c;
    *(int *)(v113 + 0x120) = *(int *)(v113 + 0x120) | 0x40000;
    ((V44_ii *)m_23c)->Call(1);
    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        _snprintf((char *)(int)&v21, 64, "DialogBubble_SubCloud_%d", v5);
        v157 = *(int *)(g_78bc20 + 0x81a8);
        v153 = ((int (*)(int, int))g_786c88)(v157, (int)&v21);
        *(int *)(v153 + 28) = (int)&g_786c78_c;
        ((V0_ii *)v153)->Call(v157);
        v117 = v153;
        ((int *)((int)this + 0x240))[v5] = v117;
        v8 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v8 + 0x1a0) = 1.0f;
        *(float *)(v8 + 0x1a4) = 1.0f;
        ((V26_ii *)((int *)((int)this + 0x240))[v5])->Call(0x1f4);
        ((V27_i *)((int *)((int)this + 0x240))[v5])->Call();
        ((Unk *)((int *)((int)this + 0x240))[v5])->Func_004a8440((float)(g_712458_f / 4.0f), (float)(g_712458_f * 3.0f / 4.0f));
        v19 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v19 + 208) = 1.0f;
        *(float *)(v19 + 212) = 1e+01f;
        ((Unk *)((int *)((int)this + 0x240))[v5])->Func_004a8210(15.0f, 15.0f);
        v24 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v24 + 252) = 1e+02f;
        if (*(float *)(v24 + 252) < *(float *)(v24 + 248)) {
            *(float *)(v24 + 248) = *(float *)(v24 + 252);
        }
        v34 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v34 + 0x100) = 0.33333334f;
        *(float *)(v34 + 0x104) = 0.33333334f;
        ((Unk *)v34)->Func_004a8410();
        ((Unk *)((int *)((int)this + 0x240))[v5])->Func_004a7c70(2e+01f);
        ((Unk *)((int *)((int)this + 0x240))[v5])->Func_004a7cd0(1.0f, 1.0f, 1.0f, 0.25f);
        v43 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource/textures/phatline.tga", 1, 0);
        v38 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v38 + 184) = v43;
        v80 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v80 + 0x120) = *(int *)(v80 + 0x120) | 0x4000;
        v85 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v85 + 0x120) = *(int *)(v85 + 0x120) | 0x200000;
        ((Unk *)((int *)((int)this + 0x240))[v5])->Func_004a8590(0);
        v96 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v96 + 0x120) = *(int *)(v96 + 0x120) | 0x40000;
        ((Unk *)((int *)((int)this + 0x240))[v5])->Func_00421560("ParticleEmitter", (int)&v21, 0, 0, 1, 1);
    }
}

void Class_005d59d0::Func_005d59d0()
{
    int v5;

    ((Unk *)g_78bc20)->Func_004fa190(m_23c);
    m_23c = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((Unk *)g_78bc20)->Func_004fa190(((int *)((int)this + 0x240))[v5]);
        ((int *)((int)this + 0x240))[v5] = 0;
    }
}

void EDialogChoiceControlHandler::Func_005d5a50()
{
    int v5;

    if (m_264 != 0 && Bool((int)(*(unsigned char *)(m_264 + 30) != 0))) {
        m_264 = 0;
    }
    if (m_23c != 0 && Bool((int)((*(int *)(m_23c + 100) & 3) != 0))) {
        m_23c = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x240))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 0x240))[v5] + 100) & 3) != 0))) {
            ((int *)((int)this + 0x240))[v5] = 0;
        }
    }
}

bool EDialogChoiceControlHandler::Func_005d5b20(int a0)
{
    Func_004e5ec0(a0);
    m_279 = 1;
    return true;
}

int Func_005d5b50(int a0)
{
    int v5;

    while (*(char *)*(int *)a0 == 32 || *(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(int *)a0 != 0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

void Class_005d5f10::Func_005d5f10()
{
    int v11;
    int v5;

    if (!m_279) {
        return;
    }
    if (m_274 == 11 && m_264 != 0) {
        v5 = ((Unk *)g_78bc20)->Func_00502250(11);
        ((Unk *)v5)->Func_00558440(m_264);
    }
    ((Unk *)g_78bc20)->Func_00502170(m_274, 0);
    Func_004e69b0(m_27a);
    m_264 = 0;
    m_274 = 0;
    m_279 = 0;
    ((V28_i *)m_23c)->Call();
    ((V41_i *)m_23c)->Call();
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        ((V28_i *)((int *)((int)this + 0x240))[v11])->Call();
        ((V41_i *)((int *)((int)this + 0x240))[v11])->Call();
    }
    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_304, 0, 0);
    Func_005d9030();
}

void Class_005d6590::Func_005d6590()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v11 = ((Unk *)v26)->Func_005d05d0("Global");
    v5 = 0;
    ((Unk *)v11)->Func_005cb470("levelScript.levelType", (int)&v5);
    if (v5 != 0 && !_stricmp((const char *)v5, "mental")) {
        v21 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\Oatmeal_BG.dds", 8, 0);
        m_2b0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v21, 0);
        return;
    }
    m_2b0 = 0;
}

void Class_005d6640::Func_005d6640()
{
    if (!m_279) {
        return;
    }
    Func_005d7690();
    Func_005d6720();
}

void Class_005d6670::Func_005d6670()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_268 >= (int)((unsigned int)m_230 >> 5 & 0x7ffffff)) {
        m_268 = 0;
        m_2c8 = 0;
        return;
    }
    v5 = 0;
    v11 = 0;
    for (; v11 < m_268; v11 = v11 + 1) {
        v26 = (v11 << 5) + m_238;
        v21 = (unsigned int)*(int *)v26 >> 5 & 0x7ffffff;
        v5 = v5 + v21;
    }
    if (v5 > 4) {
        m_2c8 = v5 - 4;
    }
}

bool EDialogChoiceControlHandler::Func_005d8d10()
{
    Func_004e5f90();
    return true;
}

void Class_005d8d30::Func_005d8d30(int a0)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(a0, 8, 0);
    v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v39 = (int)this + 0x2b4;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v11, v26) : 0;
    m_2c0 = 1;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\Oatmeal_BG.dds", 8, 0);
    m_2b0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
}

int Class_005d8e10::Func_005d8e10(int a0)
{
    S16 v91;
    S60 v83;
    int v70;
    float v59;
    int v45;
    S32 v39;
    int v28;
    int v26;
    S504 v21;
    int v11;
    float v5;

    ((Unk *)&v39)->Func_005d8fe0();
    v45 = strlen((const char *)a0);
    (int)strncpy((char *)(int)&v21, (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 0x1f4);
    *(char *)((char *)&v21 + 499) = 0;
    v28 = (int)&v21;
    v59 = 0.0f;
    v70 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(m_2cc - 1);  // ResourceList::GetFromBack
    v26 = *(int *)(v70 + 8);
    v5 = 472.0f;
    if (m_2c0) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ac50();
    }
    v59 = ((Unk *)v26)->Func_00426580((int)&v21, v5, (int)&v39, m_2d8);
    if (v59 > m_29c) {
        m_29c = v59;
    }
    m_2a0 = ((unsigned int)(*(int *)&v39) >> 5 & 0x7ffffff) + m_2a0;
    ((Unk *)((int)this + 0x230))->Func_005d9400((int)&v39);
    ((Unk *)&v39)->Func_00485280();
    return ((Unk *)&v39)->Func_00408960(0, 0);
}

int Class_00484550::Func_005d8fe0()
{
    int v5;

    Func_00484550(0, 0);
    v5 = (int)this + 12;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    *(float *)(v5 + 12) = 1.0f;
    m_1c = 0;
    return (int)this;
}

void Class_005d5f10::Func_005d9030()
{
    int v21;
    S24 v11;
    int v5;

    v21 = (int)this + 0x2b4;
    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    ((Unk *)v21)->Func_00408960(4, 0);
    m_2c0 = 0;
}

int Class_005d9090::Func_005d9090(unsigned char a0, unsigned char a1, unsigned char a2)
{
    int v28;
    S32 v26;
    int v21;
    int v11;
    int v5;

    v21 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v21 + 12);
    m_270 = a0;
    ((Unk *)((int)this + 0x230))->Func_005d9480();
    m_2a0 = 0;
    m_2c4 = 0.0f;
    m_29c = 0.0f;
    if (a2) {
        m_26c = 0;
        m_2c8 = 0;
    }
    m_268 = m_26c;
    m_278 = 0;
    m_27c = -1;
    m_298 = a1;
    m_28c = 0.0f;
    m_290 = 0.0f;
    m_294 = 0.0f;
    m_274 = ((Unk *)g_78bc20)->Func_005022c0();
    if (m_274 == 11) {
        v11 = ((Unk *)g_78bc20)->Func_00502250(11);
        v28 = *(int *)(v11 + 0x230);
        m_264 = v28;
    }
    m_294 = 0.0f;
    m_27a = (int)(g_78bb10 > 0);
    ((Unk *)g_78bc20)->Func_00502170(14, 0);
    m_304 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("Menu");
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_304, 0, 0);
    return 0;
}

void Class_005d5f10::Func_005d9240(int a0)
{
    double v26;
    int v21;
    int v11;
    S8 v5;

    if (!m_279) {
        return;
    }
    m_26c = m_268;
    m_278 = 1;
    if (a0 == -1) {
        m_268 = ((unsigned int)m_230 >> 5 & 0x7ffffff) - 1;
        m_26c = m_268;
        Func_005d5f10();
        return;
    }
    if (m_270) {
        _snprintf((char *)(int)&v5, 5, "%d", m_268);
        v21 = *(int *)(g_78bc20 + 0x818c);
        v11 = *(int *)(v21 + 12);
        ((Unk *)v11)->Func_005cff20("DialogBubbleChosen", 0, (int)&v5, 0);
    }
    v26 = *(double *)(g_78bc20 + 0x158);
    m_280 = v26;
}

void Class_005d9340::Func_005d9340(int a0)
{
    int v5;

    v5 = (unsigned int)m_230 >> 5 & 0x7ffffff;
    if (a0 > v5) {
        return;
    }
    if ((a0 = a0 - 1) < 0) {
        a0 = 0;
    }
    m_268 = a0;
}

int Class_005d9390::Func_005d9390(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005d9400(int a0)
{
    S12 v26;
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(32, 1, 0);
    (v11 = (v5 << 5) + m_8) ? (((Unk *)v11)->Func_005d9500(a0, 0), *(S16 *)(v11 + 12) = *(S16 *)(a0 + 12), *(unsigned char *)(v11 + 28) = *(unsigned char *)(a0 + 28), v11) : 0;
    return v5;
}

int Class_00407c90::Func_005d9480()
{
    S24 v26;
    int v21;
    S8 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = (v5 << 5) + m_8;
            ((Unk *)v21)->Func_00485280();
            ((Unk *)v21)->Func_00408960(0, 0);
            if ((K(0) & 1)) {
                _aligned_free((void *)v21);
            }
        }
    }
    return Func_00408960(32, 0);
}

int Class_00407c90::Func_005d9500(int a0, int a1)
{
    S8 v11;
    S60 v5;

    ((Bits32<0, 5> *)&m_0)->v = a1;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    Func_005d9570(a0);
    return (int)this;
}

int Class_00407c90::Func_005d9570(int a0)
{
    S36 v28;
    int v26;
    S28 v21;
    int v11;
    int v5;

    Func_00485280();
    if (K(0)) {
        Func_005d9650((unsigned int)*(int *)a0 >> 5 & 0x7ffffff, 1);
        Func_006ed156(m_8, *(int *)(a0 + 8), ((unsigned int)m_0 >> 5 & 0x7ffffff) * 12);  // msvcr90.dll!memcpy
    } else {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = Func_00536b90(12, (int)this, 0);
            v11 != 0 ? (v26 = v5 * 12 + *(int *)(a0 + 8), ((Unk *)v11)->Func_0040af40(26, 0), ((Unk *)v11)->Func_00507a50(v26), v11) : 0;
        }
    }
    return (int)this;
}

int Class_00407c90::Func_005d9650(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 12 + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), v21) : 0;
        }
    }
    return v5;
}

void Class_005d96d0::Func_005d96d0(float a0, float a1, float a2, float a3)
{
    m_0 = a0;
    m_4 = a1;
    m_8 = a2;
    m_c = a3;
}

int Class_005d9700::Func_005d9700(int a0)
{
    m_30 = *(float *)a0;
    m_34 = *(float *)(a0 + 4);
    m_38 = *(float *)(a0 + 8);
    return (int)this;
}

int Class_005d9740::Func_005d9740()
{
    int v5;

    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0040af40(26, 0);
    m_18 = 0;
    return (int)this;
}

int Class_005d9770::Func_005d9770()
{
    S52 v5;

    Func_005d9790();
    return ((Unk *)((int)this + 12))->Func_0040bb00();
}

void Class_005d9770::Func_005d9790()
{
    m_18 = 0;
    m_1c = 0.0f;
}

void Class_005d97b0::Func_005d97b0(int a0, unsigned short a1, float a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    int v83;
    int v70;
    S8 v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)a0) + 1;
    m_20 = a3;
    *(S16 *)((int)this + 52) = *(S16 *)a4;
    *(S16 *)((int)this + 68) = *(S16 *)a5;
    m_2c = *(S8 *)a6;
    m_18 = a1;
    m_0 = 1;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_24 = *(S8 *)a7;
    ((Unk *)&v45)->Func_0042b7d0(26, 0);
    v39 = 0;
    ((Unk *)&v45)->Func_0040ba30(a0, -1);
    v70 = (int)this + 12;
    ((Unk *)v70)->Func_00507a50((int)&v45);
    ((Unk *)&v45)->Func_0040bb00();
    v21 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(m_20 - 1);  // ResourceList::GetFromBack
    v5 = *(int *)(v21 + 8);
    if (a2 == -1.0f) {
        m_1c = -1.0f;
        return;
    }
    v26 = 0;
    v28 = (int)strchr((const char *)a0, 32);
    if (v28 != 0) {
        v28 = v28 + 1;
    }
    while (v28 != 0) {
        v26 = v26 + 1;
        v28 = (int)strchr((const char *)v28, 32);
        if (v28 != 0) {
            v28 = v28 + 1;
        }
    }
    v26 = v26 + 1;
    m_1c = (float)v26 * a2;
}

int Class_005d9980::Func_005d9980()
{
    int v39;
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 0x138) = 0.0f;
    *(unsigned short *)(v5 + 56) = g_708a2c_w;
    *(unsigned char *)v5 = 0;
    *(int *)(v5 + 4) = 1;
    v11 = (int)this + 0x144;
    *(float *)(v11 + 0x138) = 0.0f;
    *(unsigned short *)(v11 + 56) = g_708a2c_w;
    *(unsigned char *)v11 = 0;
    *(int *)(v11 + 4) = 1;
    m_280 = 0;
    m_290 = 0;
    v26 = (int)this + 0x294;
    ((Unk *)v26)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v39 = (int)this + 0x2ac;
    ((Unk *)v39)->Func_006a5030(1);  // ContextListBase::ContextListBase
    m_2c4 = 1;
    ((Unk *)((int)this + 0x2c8))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x2e0))->Func_00484550(0, 0);
    m_284 = 0;
    m_0 = 0;
    m_4 = 0;
    m_28c = 0;
    m_2d4 = 1;
    m_2d8 = 0.0f;
    m_2dc = 0;
    m_2c6 = 0;
    return (int)this;
}

int Class_005d9ad0::Func_005d9ad0()
{
    int v26;
    S32 v21;
    int v11;
    S8 v5;

    Func_005d9d50();
    v11 = (int)this + 0x2e0;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    v26 = (int)this + 0x2c8;
    ((Unk *)v26)->Func_00485280();
    ((Unk *)v26)->Func_00408960(0, 0);
    ((Unk *)((int)this + 0x2ac))->Func_006a50e0();  // ContextListBase::~ContextListBase
    return ((Unk *)((int)this + 0x294))->Func_006a50e0();  // ContextListBase::~ContextListBase
}

void Class_005d9ad0::Func_005d9d50()
{
    while (Slot(m_294) != 0) {
        delete (D_005d9770 *)((Unk *)((int)this + 0x294))->Func_006a5400();  // ResourceList::PopBack
    }
    while (Slot(m_2ac) != 0) {
        delete (D_005d9770 *)((Unk *)((int)this + 0x2ac))->Func_006a5400();  // ResourceList::PopBack
    }
}

unsigned char Class_005d9e20::Func_005d9e20(unsigned short a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    if (m_280) {
        v11 = ((Unk *)*(int *)(g_78bc20 + 0x8c70))->Func_005dd940(a0);
        if (v11) {
            m_280 = 0;
        }
        return v11;
    }
    v26 = m_2a4;
    v5 = v26;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        if (*(unsigned short *)(v21 + 24) == a0) {
            return 0;
        }
    }
    return 1;
}

int Class_005da590::Func_005da590(int a0, unsigned char a1)
{
    S32 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    if (a0 == 0) {
        return ((Unk *)((int)this + 0x2c8))->Func_00485280();
    }
    v26 = 0x280;
    v21 = 0x1e0;
    v5 = (float)(unsigned int)v26 * 0.43f;
    v39 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(m_2d4 - 1);  // ResourceList::GetFromBack
    v11 = *(int *)(v39 + 8);
    m_2d8 = ((Unk *)v11)->Func_00426580(((Unk *)g_78bc20)->Func_00504bf0(a0), v5, (int)this + 0x2c8, g_78cd64_f);
    v28 = (unsigned int)m_2c8 >> 5 & 0x7ffffff;
    m_2dc = a1;
}

void Class_005da670::Func_005da670(int a0, unsigned char a1)
{
    S32 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    if (a0 == 0) {
        return;
    }
    ((Unk *)((int)this + 0x2e0))->Func_00485280();
    v26 = 0x280;
    v21 = 0x1e0;
    v5 = 125.0f;
    v28 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(m_2d4 - 1);  // ResourceList::GetFromBack
    v11 = *(int *)(v28 + 8);
    m_2ec = ((Unk *)v11)->Func_00426580(((Unk *)g_78bc20)->Func_00504bf0(a0), v5, (int)this + 0x2e0, g_78cd6c_f);
    m_2c6 = a1;
}

int Class_005daac0::Func_005daac0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9)
{
    S56 v28;
    int v26;
    float v21;
    S12 v11;
    int v5;

    v26 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(a0 - 1);  // ResourceList::GetFromBack
    v5 = *(int *)(v26 + 8);
    ((Unk *)&v11)->Func_00484550(0, 0);
    v21 = ((Unk *)v5)->Func_00426580(a2, a3, (int)&v11, *(float *)a5);
    Func_005dab70(a0, a1, (int)&v11, a4, a5, a6, a7, a8, a9);
    ((Unk *)&v11)->Func_00485280();
    return ((Unk *)&v11)->Func_00408960(0, 0);
}

int Class_005db1b0::Func_005db1b0(float a0, float a1, float a2, float a3, int a4, float a5)
{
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
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    int v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    a2 = (float)(int)a2;
    a0 = (float)(int)a0;
    v157 = 15.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(*(int *)(g_78bc20 + 0x8984), (int)&v83, (int)&v70);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = (float)(unsigned int)v83;
    v8 = v21 * 2.0f;
    v59 = 22.0f;
    v8 = v8 - v59;
    v39 = 35.0f;
    v11 = 1.0f;
    a2 = a2 + v59;
    if (v8 + 2e+01f > a2) {
        v11 = a2 / v8;
    }
    v91 = a3 / v39;
    a0 = a0 - v59;
    a1 = a1 - v157 * v91;
    a2 = a2 - v8 * v11;
    v117 = 1.0f;
    v113 = 1.0f;
    v94 = 1.0f;
    v93 = a5;
    v24 = v11;
    v19 = v91;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x8984), a0, a1, a4, (int)&g_7915fc_c, (int)&v117, (int)&v28, (int)&v24, 0.0f, 0, 0, 0, 0);
    v92 = v21 * v11;
    a0 = a0 + v92;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(*(int *)(g_78bc20 + 0x898c), (int)&v5, (int)&v45);
    v153 = a2 / (float)(unsigned int)v5;
    if (a2 > 0.0f) {
        v38 = v153;
        v34 = v91;
        ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x898c), a0, a1, a4, (int)&g_7915fc_c, (int)&v117, (int)&v28, (int)&v38, 0.0f, 0, 0, 0, 0);
        a0 = (float)(unsigned int)v5 * v153 + a0;
    }
    v80 = v11;
    v43 = v91;
    return ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(*(int *)(g_78bc20 + 0x8988), a0, a1, a4, (int)&g_7915fc_c, (int)&v117, (int)&v28, (int)&v80, 0.0f, 0, 0, 0, 0);
}

bool Class_005db8a0::Func_005db8a0()
{
    int v11;
    int v5;

    v11 = m_294;
    v5 = v11;
    if (v5 == 0) {
        return true;
    }
    return false;
}

int Class_005dbdd0::Func_005dbdd0()
{
    Func_005e1e00(0, 0);
    ((Unk *)((int)this + 36))->Func_005e1ed0(0, 0);
    ((Unk *)((int)this + 48))->Func_0045a480(0, 0);
    ((Unk *)((int)this + 188))->Func_005e1950();
    Func_006ed06e((int)this + 68, 0, 60);  // msvcr90.dll!memset
    m_3c = 0;
    m_40 = 0;
    m_84 = 0.0f;
    m_8c = 0.0f;
    m_90 = 0.0f;
    m_94 = 0;
    m_88 = 0.0f;
    m_98 = 0;
    m_a0 = 0;
    m_a4 = 0.0f;
    m_ac = 0;
    m_10 = 0;
    Func_005ddfb0();
    m_d = 0;
    return (int)this;
}

unsigned char Class_00407c90::Func_005dbec0()
{
    return Func_005dbff0(1);
}

int Class_00407c90::Func_005dbf90()
{
    S48 v26;
    S60 v21;
    int v11;
    S8 v5;

    Func_005dbff0(1);
    v11 = (int)this + 200;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((Unk *)((int)this + 48))->Func_0045a4f0();
    ((Unk *)((int)this + 36))->Func_005e1f40();
    return Func_005e1e70();
}

unsigned char Class_00407c90::Func_005dbff0(unsigned char a0)
{
    unsigned char v5;

    v5 = 0;
    if (m_3c != 0 && (a0 || !SlotB(*(unsigned char *)(m_3c + 96)))) {
        v5 = 1;
        Func_005dd830(Slot(*(int *)(m_3c + 88)));
    }
    if (m_40 != 0 && (a0 || !SlotB(*(unsigned char *)(m_40 + 96)))) {
        Func_005dd830(Slot(*(int *)(m_40 + 88)));
        v5 = 1;
    }
    return v5;
}

void Class_005dc090::Func_005dc090()
{
    S32 v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    S4 v5;

    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_30 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(((int *)m_38)[v11], 1);
    }
    v39 = (int)this + 48;
    if (K(0)) {
        v26 = 0;
        for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        }
    }
    ((Unk *)v39)->Func_00408960(4, 0);
    (int)strncpy((char *)(int)&v5, (const char *)(g_78bc20 + 0x98cc), 2);
    *(char *)((char *)&v5 + 2) = 0;
    ((Unk *)g_78bc20)->Func_00504700((int)&v5);
    if (m_ac) {
        if (m_3c == 0) {
            v21 = (int)_aligned_malloc(104, 16);
            m_3c = v21 != 0 ? ((Unk *)v21)->Func_005e1950() : 0;
        }
        ((Unk *)m_3c)->Func_005dc220((int)this + 188);
        m_84 = m_a8;
        m_8c = m_b0;
        m_90 = m_b4;
        m_94 = m_b8;
    }
    m_ac = 0;
    m_a0 = 0;
    m_d = 1;
}

int Class_005dcf40::Func_005dcf40()
{
    int v21;
    int v11;
    int v5;

    if (m_3c != 0) {
        v5 = *(int *)(m_3c + 88);
        if (v5 != 0) {
            v11 = *(int *)(m_3c + 88);
            if (!Bool((int)(*(unsigned char *)(v11 + 30) != 0))) {
                v21 = *(int *)(m_3c + 88);
                return v21;
            }
        }
    }
    return 0;
}

void Class_005dcfa0::Func_005dcfa0(int a0)
{
    if (m_3c != 0) {
        *(int *)(m_3c + 32) = a0;
    }
}

unsigned char Class_005dd940::Func_005dd940(unsigned short a0)
{
    unsigned char v11;
    int v5;

    if (a0 < 0 || a0 > 1) {
        return 1;
    }
    v5 = ((int *)((int)this + 60))[a0];
    if (v5 == 0) {
        return 1;
    }
    v11 = *(unsigned char *)(v5 + 24);
    return v11;
}

unsigned char Class_005dd990::Func_005dd990(int a0)
{
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 1; v5 = v5 + 1) {
        v11 = ((int *)((int)this + 60))[v5];
        if (v11 == 0) {
            continue;
        }
        v21 = *(int *)(v11 + 88);
        if (v21 == a0) {
            v26 = *(unsigned char *)(v11 + 24);
            return v26;
        }
    }
    return 1;
}

int Func_005ddf30(int a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = a1 * a1;
    v26 = 1.0f - a1;
    v21 = v26 * v26;
    v11 = a2 * v21 + a4 * g_703698_d * v26 * a1 + a6 * v28;
    v5 = a3 * v21 + a5 * g_703698_d * v26 * a1 + a7 * v28;
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}
