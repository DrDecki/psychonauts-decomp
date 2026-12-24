// First pass, functions 0x00550000 to 0x0055ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S48 { int m[12]; };
struct S320 { int m[80]; };
struct S496 { int m[124]; };
struct S504 { int m[126]; };

// globals, named after their address
extern char g_70ee5c_c;
extern char g_70efec_c;
extern char g_70f05c_c;
extern char g_70f194_c;
extern float g_70f044_f;
extern float g_70f048_f;
extern float g_78c970_f;
extern int g_7808f4;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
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
    int Func_00401dc0(int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_004cf510(int, int);
    int Func_004cf720(int, int, int);
    int Func_004cf990(int, int);
    int Func_004d15e0(int, int);
    int Func_004d1800(int);
    int Func_004d5130(int);
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5db0();
    int Func_004e5e80();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    int Func_004faca0();
    int Func_004ffa40(int, int);
    unsigned char Func_00502170(int, int);
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    int Func_005356e0(int);
    int Func_0054dc30();
    int Func_0054dca0();
    int Func_0054e610(const char *, int, int);
    int Func_0054e610(int, int, int);
    int Func_0054f570(int);
    unsigned char Func_005504a0(int);
    unsigned char Func_00550530(int);
    int Func_005507f0();
    bool Func_00550830();
    bool Func_00550880();
    bool Func_00550980(int);
    int Func_00551570(int);
    unsigned char Func_005515f0(int);
    void Func_005516e0(int, int);
    int Func_005524d0(int);
    void Func_00552670();
    int Func_00552aa0(int);
    int Func_005536f0();
    int Func_00553710();
    int Func_005538c0(int);
    bool Func_00553a70();
    bool Func_00553b40(int);
    bool Func_00553b80(int, int, int);
    bool Func_00553b80(int, int, unsigned char);
    bool Func_00553c40(int, int, unsigned char);
    int Func_00553c80();
    int Func_00553cb0(int);
    int Func_00553cf0(int);
    int Func_00553d10();
    bool Func_00553d60(int, int);
    int Func_00553db0(int);
    void Func_00553dc0(int, int, int);
    void Func_00553dd0(int, int);
    int Func_00553de0(int, int);
    int Func_00553e20(int, int, int);
    int Func_005544b0(int);
    int Func_005546f0(int, unsigned char);
    int Func_005549f0(int);
    bool Func_00554a20();
    void Func_00555200();
    int Func_00555210();
    void Func_00555270();
    void Func_00555280();
    void Func_00555380();
    void Func_00555480(int);
    int Func_00557480(const char *, int, int, int);
    int Func_00557480(int, int, int, int);
    void Func_00557550();
    int Func_00557790();
    void Func_00557800(int);
    int Func_00557830(int);
    int Func_00557870(int);
    int Func_005578a0(int);
    void Func_00557970();
    void Func_00558180();
    void Func_005582f0();
    bool Func_00558310();
    int Func_00558330(int);
    int Func_00558370();
    int Func_00558380();
    int Func_00558390(int);
    int Func_005583c0();
    bool Func_005583e0(int);
    void Func_00558440(int);
    bool Func_00558460();
    void Func_00558830();
    int Func_00558890();
    int Func_005588c0();
    int Func_005588e0(int, int, int, float, float, float, float, float, float, unsigned char, int, int, int, int, int);
    int Func_00558970(int, int, int, float, float, float, float, float, float, int, int, S16);
    void Func_00558b10();
    void Func_00558b30();
    int Func_00559080(int);
    void Func_005590e0(int, int, int, float, float, float, float, float, int, int, int, int);
    void Func_005591a0(int, unsigned char, int);
    void Func_00559200(int, int, int, int, int);
    void Func_00559270(int);
    int Func_00559390();
    void Func_005593c0();
    int Func_005593d0();
    void Func_005594b0();
    int Func_00559800();
    int Func_00559d40();
    void Func_00559d60(int, int);
    void Func_00559da0(int, unsigned char);
    void Func_00559de0(int, int, int, int, int, int);
    void Func_00559fa0(int);
    void Func_0055a000(int, int, int);
    int Func_0055a210(int);
    void Func_0055a240(int, int, int, int, int, int, int);
    void Func_0055a340(int);
    int Func_0055a380();
    int Func_0055a700(const char *, int, int, int);
    int Func_0055a700(int, int, int, int);
    void Func_0055a7d0();
    void Func_0055aab0();
    int Func_0055ab40(int);
    int Func_0055ab90(int);
    int Func_0055abc0(const char *, int, int, int);
    int Func_0055abc0(int, int, int, int);
    void Func_0055ac90();
    int Func_0055aef0(int);
    void Func_0055af80();
    int Func_0055b010(int);
    int Func_0055b060(int);
    int Func_0055b090();
    int Func_0055b0f0(int);
    int Func_0055b150();
    int Func_0055b160();
    int Func_0055b170(int);
    int Func_0055b1a0();
    bool Func_0055b1c0(int);
    bool Func_0055b1e0();
    void Func_0055b200(int);
    int Func_0055b3c0();
    int Func_0055b3d0(int);
    int Func_0055b400();
    void Func_0055b420();
    bool Func_0055b710(int);
    int Func_0055b830();
    void Func_0055b8b0();
    void Func_0055bf90();
    bool Func_0055c150();
    void Func_0055c750(int);
    int Func_0055c7f0();
    int Func_0055c810();
    int Func_0055d060();
    void Func_0055e160();
    int Func_0055e4f0(int);
    int Func_0055e590();
    int Func_0055e5a0();
    int Func_0055e5b0();
    int Func_0055e5d0(int);
    void Func_0055e600();
    void Func_0055e630();
    int Func_005cff50(const char *, const char *, int, int, int);
    int Func_005d2a20(int, int, const char *, int, int);
    int Func_00636db0();
    int Func_00654030(const char *);
    int Func_00670bc0(int, int, int, int);
    int Func_0067f490(int, int, int);
    int Func_0067f770();
    int Func_0067f980(int, int, int, int, float);
    int Func_00685200(int, int);
    int Func_006859b0(int, int, int);
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5460();
    int Func_006a55b0(int);
};

int Func_004022e0(const char *);
int Func_005545f0(int, int);
void Func_00554650(int, char, unsigned char);
int Func_00554650(int, int, int);
int Func_005546d0(int);
int Func_00554760(int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_006ed06e(int, int, int);

class Class_004b7600 : public Unk {
public:
    int Func_00558330(int a0);
    int Func_0055b0f0(int a0);
    int Func_0055e4f0(int a0);

    int m_0;
    char pad4[0x22c];
    int m_230;
    int m_234;
};

class Class_004cdf80 : public Unk {
public:
    void Func_00557970();
    void Func_00558180();
    void Func_0055e160();

    int m_0;
    char pad4[0x478];
    int m_47c;
    int m_480;
    char pad484[0x24];
    unsigned char m_4a8;
    char pad4a9[0x9b];
    unsigned char m_544;
    char pad545[0x57];
    float m_59c;
};

class Class_0054df20 : public Unk {
public:
    int Func_00551570(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_0054f570 : public Unk {
public:
    bool Func_00553b80(int a0, int a1, unsigned char a2);
    bool Func_00553c40(int a0, int a1, unsigned char a2);
    int Func_00553cf0(int a0);
};

class Class_005504a0 : public Unk {
public:
    unsigned char Func_005504a0(int a0);

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    char pad8[0x46aa];
    char m_46b2;
};

class Class_00550530 : public Unk {
public:
    unsigned char Func_00550530(int a0);

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    char pad8[0x4676];
    unsigned char m_467e;
    char pad467f[0x33];
    char m_46b2;
    char pad46b3[0x105];
    unsigned char m_47b8;
    char pad47b9[0x3];
    int m_47bc;
    int m_47c0;
    int m_47c4;
};

class Class_005507f0 : public Unk {
public:
    int Func_005507f0();
};

class Class_00550830 : public Unk {
public:
    bool Func_00550830();
    int Func_005544b0(int a0);
};

class Class_005516e0 : public Unk {
public:
    void Func_005516e0(int a0, int a1);
};

class Class_005524d0 : public Unk {
public:
    int Func_005524d0(int a0);
};

class Class_00552670 : public Unk {
public:
    void Func_00552670();

    char pad0[0x8];
    unsigned char m_8;
    char pad9[0x16ef];
    unsigned char m_16f8;
};

class Class_005536f0 : public Unk {
public:
    int Func_005536f0();
};

class Class_00553710 : public Unk {
public:
    int Func_00553710();

    char pad0[0x47b4];
    int m_47b4;
};

class Class_00553a70 : public Unk {
public:
    bool Func_00553a70();

    char pad0[0x47b4];
    int m_47b4;
};

class Class_00553b40 : public Unk {
public:
    bool Func_00553b40(int a0);
    int Func_00553c80();
};

class Class_00553db0 : public Unk {
public:
    int Func_00553db0(int a0);
};

class Class_00553dc0 : public Unk {
public:
    void Func_00553dc0(int a0, int a1, int a2);
};

class Class_00553dd0 : public Unk {
public:
    void Func_00553dd0(int a0, int a1);
};

class Class_00553de0 : public Unk {
public:
    int Func_00553de0(int a0, int a1);
};

class Class_005546f0 : public Unk {
public:
    int Func_005546f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005549f0 : public Unk {
public:
    int Func_005549f0(int a0);

    S320 m_0;
};

class Class_00554a20 : public Unk {
public:
    bool Func_00554a20();

    char pad0[0x174];
    float m_174;
    char pad178[0xc];
    float m_184;
};

class Class_00555200 : public Unk {
public:
    void Func_00555200();
};

class Class_00555210 : public Unk {
public:
    int Func_00555210();

    char pad0[0x18];
    float m_18;
    float m_1c;
    float m_20;
    int m_24;
    int m_28;
    int m_2c;
    unsigned char m_30;
    unsigned char m_31;
};

class Class_00555270 : public Unk {
public:
    void Func_00555270();
};

class Class_00555280 : public Unk {
public:
    void Func_00555280();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
};

class Class_00555380 : public Unk {
public:
    void Func_00555380();

    char pad0[0x4];
    int m_4;
    char pad8[0xc];
    int m_14;
};

class Class_00555480 : public Unk {
public:
    void Func_00555480(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0xc];
    int m_14;
};

class Class_00557480 : public Unk {
public:
    int Func_00557480(int a0, int a1, int a2, int a3);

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

class Class_00557550 : public Unk {
public:
    void Func_00557550();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00557790 : public Unk {
public:
    int Func_00557790();

    char pad0[0x14];
    float m_14;
    char pad18[0x10];
    float m_28;
    float m_2c;
    unsigned char m_30;
    char pad31[0x3];
    int m_34;
};

class Class_00557800 : public Unk {
public:
    void Func_00557800(int a0);
    int Func_00557830(int a0);
    int Func_00557870(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_005582f0 : public Unk {
public:
    void Func_005582f0();

    char pad0[0x534];
    int m_534;
};

class Class_00558310 : public Unk {
public:
    bool Func_00558310();

    char pad0[0x534];
    int m_534;
};

class Class_00558440 : public Unk {
public:
    void Func_00558440(int a0);

    char pad0[0x230];
    int m_230;
};

class Class_00558890 : public Unk {
public:
    int Func_00558890();

    char pad0[0x18];
    int m_18;
};

class Class_005588c0 : public Unk {
public:
    int Func_005588c0();
};

class Class_005588e0 : public Unk {
public:
    int Func_005588e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14);
};

class Class_00558b10 : public Unk {
public:
    void Func_00558b10();
    void Func_00558b30();

    int m_0;
    char pad4[0x14];
    int m_18;
};

class Class_00559080 : public Unk {
public:
    int Func_00559080(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_005590e0 : public Unk {
public:
    void Func_005590e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, int a8, int a9, int a10, int a11);

    char pad0[0x10];
    int m_10;
};

class Class_005591a0 : public Unk {
public:
    void Func_005591a0(int a0, unsigned char a1, int a2);

    char pad0[0x10];
    int m_10;
};

class Class_00559200 : public Unk {
public:
    void Func_00559200(int a0, int a1, int a2, int a3, int a4);

    char pad0[0x10];
    int m_10;
};

class Class_00559270 : public Unk {
public:
    void Func_00559270(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
};

class Class_00559390 : public Unk {
public:
    int Func_00559390();

    char pad0[0x8];
    int m_8;
    char padc[0x8];
    int m_14;
};

class Class_005593c0 : public Unk {
public:
    void Func_005593c0();
};

class Class_005593d0 : public Unk {
public:
    int Func_005593d0();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_005594b0 : public Unk {
public:
    void Func_005594b0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_00559d40 : public Unk {
public:
    int Func_00559d40();
};

class Class_00559d60 : public Unk {
public:
    void Func_00559d60(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_00559da0 : public Unk {
public:
    void Func_00559da0(int a0, unsigned char a1);

    int m_0;
    int m_4;
};

class Class_00559de0 : public Unk {
public:
    void Func_00559de0(int a0, int a1, int a2, int a3, int a4, int a5);

    int m_0;
    int m_4;
};

class Class_00559fa0 : public Unk {
public:
    void Func_00559fa0(int a0);

    int m_0;
    int m_4;
};

class Class_0055a000 : public Unk {
public:
    void Func_0055a000(int a0, int a1, int a2);

    char pad0[0xc];
    int m_c;
};

class Class_0055a210 : public Unk {
public:
    int Func_0055a210(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_0055a240 : public Unk {
public:
    void Func_0055a240(int a0, int a1, int a2, int a3, int a4, int a5, int a6);

    char pad0[0xc];
    int m_c;
};

class Class_0055a340 : public Unk {
public:
    void Func_0055a340(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_0055a700 : public Unk {
public:
    int Func_0055a700(int a0, int a1, int a2, int a3);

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

class Class_0055a7d0 : public Unk {
public:
    void Func_0055a7d0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0055aab0 : public Unk {
public:
    void Func_0055aab0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0055ab40 : public Unk {
public:
    int Func_0055ab40(int a0);
    int Func_0055ab90(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0055abc0 : public Unk {
public:
    int Func_0055abc0(int a0, int a1, int a2, int a3);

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

class Class_0055ac90 : public Unk {
public:
    void Func_0055ac90();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0055af80 : public Unk {
public:
    void Func_0055af80();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0055b010 : public Unk {
public:
    int Func_0055b010(int a0);
    int Func_0055b060(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0055b090 : public Unk {
public:
    int Func_0055b090();
};

class Class_0055b8b0 : public Unk {
public:
    void Func_0055b8b0();
};

class Class_0055bf90 : public Unk {
public:
    void Func_0055bf90();

    char pad0[0x410];
    unsigned char m_410;
};

class Class_0055c750 : public Unk {
public:
    void Func_0055c750(int a0);

    char pad0[0x41c];
    float m_41c;
    float m_420;
};

class Class_0055c7f0 : public Unk {
public:
    int Func_0055c7f0();

    char pad0[0x23c];
    int m_23c;
};

class Class_0055c810 : public Unk {
public:
    int Func_0055c810();

    char pad0[0x23c];
    int m_23c;
    char pad240[0x4];
    int m_244;
};

class EScriptControlHandler : public Unk {
public:
    int Func_00558370();
    int Func_00558380();
    int Func_00558390(int a0);
    int Func_005583c0();
    bool Func_005583e0(int a0);
    bool Func_00558460();
    void Func_00558830();

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
};

class ESelectionControlHandler : public Unk {
public:
    int Func_0055b150();
    int Func_0055b160();
    int Func_0055b170(int a0);
    int Func_0055b1a0();
    bool Func_0055b1c0(int a0);
    bool Func_0055b1e0();
    void Func_0055b200(int a0);

    int m_0;
};

class ESlideshowControlHandler : public Unk {
public:
    int Func_0055b3c0();
    int Func_0055b3d0(int a0);
    int Func_0055b400();
    void Func_0055b420();
    bool Func_0055b710(int a0);
    bool Func_0055c150();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    char pad231[0x3];
    int m_234;
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    int m_240;
    char pad244[0x4];
    float m_248;
    char pad24c[0xa0];
    float m_2ec;
    int m_2f0;
    int m_2f4;
    int m_2f8;
    char pad2fc[0x8];
    unsigned char m_304;
    char pad305[0x3];
    int m_308;
    char pad30c[0x100];
    int m_40c;
    char pad410[0x8];
    unsigned char m_418;
    char pad419[0xf];
    int m_428;
    int m_42c;
    int m_430;
    int m_434;
    int m_438;
    int m_43c;
    int m_440;
    int m_444;
};

class ETightropeControlHandler : public Unk {
public:
    int Func_0055e590();
    int Func_0055e5a0();
    int Func_0055e5b0();
    int Func_0055e5d0(int a0);
    void Func_0055e600();
    void Func_0055e630();

    char pad0[0x230];
    int m_230;
    int m_234;
};

unsigned char Class_005504a0::Func_005504a0(int a0)
{
    if (a0 == 0) {
        return 0;
    }
    (int)strncpy((char *)((int)this + 0x4580), (const char *)a0, 255);
    m_4 = 9;
    if (!Func_00550980(0)) {
        m_0 = 0;
    } else {
        if (m_46b2) {
            ((Unk *)g_78bc20)->Func_004ffa40((int)this + 0x46b2, 0);
            m_0 = 1;
        }
    }
    return m_0;
}

unsigned char Class_00550530::Func_00550530(int a0)
{
    double v11;
    S504 v5;

    m_47c0 = a0;
    if (!*(char *)(a0 + 0x1f5)) {
        return 0;
    }
    m_4 = 7;
    (int)strncpy((char *)((int)this + 0x4580), (const char *)(a0 + 1), 255);
    m_467e = 0;
    if (!Func_00550980(0)) {
        m_47b8 = 1;
        m_47bc = 0;
        _snprintf((char *)(int)&v5, 0x1f4, "%s", ((Unk *)g_78bc20)->Func_00504bf0("/GLZE018TO/"));
        m_47c4 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0((int)&v5, 8, 0, 0);
        m_0 = 0;
    } else {
        v11 = *(double *)(g_78bc20 + 0x150);
        *(double *)(g_78bc20 + 0x160) = v11;
        if (m_46b2) {
            ((Unk *)g_78bc20)->Func_004ffa40((int)this + 0x46b2, 0);
            m_0 = 1;
        }
    }
    return m_0;
}

int Class_005507f0::Func_005507f0()
{
    int v5;

    v5 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    return Func_005cfee0(v5, "Saving", 0, 1, 0);
}

bool Class_00550830::Func_00550830()
{
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00654030("InGameMenu");
    v11 = *(int *)(v5 + 0x184);
    ((Unk *)v11)->Func_00636db0();
    return Func_00550880();
}

int Class_0054df20::Func_00551570(int a0)
{
    int v11;
    int v5;

    m_c = a0;
    v5 = *(int *)(g_78bc20 + 0x8c80);
    *(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244) = *(unsigned char *)(*(int *)(g_78bc20 + 0x88c4) + 0x238);
    v11 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)(v11 + *(int *)(v11 + 12) * 0x1724 + 20))->Func_005536f0();
}

void Class_005516e0::Func_005516e0(int a0, int a1)
{
    int v59;
    S496 v45;
    unsigned char v39;
    int v28;
    S496 v26;
    unsigned char v21;
    S8 v11;
    int v5;

    (int)strncpy((char *)(int)&v45, (const char *)a1, 0x1f4);
    v39 = 0;
    v5 = (int)strrchr((const char *)(int)&v45, 92);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)v5 = 0;
    v59 = 0;
    for (; v59 < 7; v59 = v59 + 1) {
        _snprintf((char *)(int)&v26, 0x1f4, "%s\\SavedGame%d", (int)&v45, v59);
        v21 = 0;
        Func_005515f0((int)&v26);
    }
}

int Class_005524d0::Func_005524d0(int a0)
{
    S16 v11;
    int v5;

    v5 = (int)this + a0 * 0x1724 + 20;
    if (v5 != 0) {
        ((Unk *)g_78bc20)->Func_005356e0(v5 + 47);
        ((Unk *)v5)->Func_0054dca0();
    }
    return Func_00552aa0(0);
}

void Class_00552670::Func_00552670()
{
    int v11;
    int v5;

    v11 = (int)this + 0x16ec;
    ((Unk *)v11)->Func_0040ba30("", -1);
    m_8 = 1;
    ((Unk *)((int)this + 12))->Func_0054dc30();
    m_16f8 = 1;
}

int Class_005536f0::Func_005536f0()
{
    return ((Unk *)g_78bc20)->Func_004faca0();
}

int Class_00553710::Func_00553710()
{
    int v21;
    int v11;
    int v5;

    v11 = Func_00553cb0(m_47b4);
    v21 = 105;
    v5 = v11 + v21;
    return v5;
}

bool Class_00553a70::Func_00553a70()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_47b4;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v39 = v28 + *(int *)(v28 + 12) * 0x1724 + 20;
    v45 = *(int *)(v39 + 0x16e8);
    v5 = v45;
    if (v5 != 0) {
        v21 = ((V0_iiii *)g_781d90)->Call(v5, 0x400, 4);
        if (v21 != 0) {
            v11 = v11 - 0x2000;
            v26 = ((V5_i *)v21)->Call();
            v11 = v11 - v26;
            ((V1_i *)v21)->Call();
            v21 = 0;
            if (v11 < 0) {
                v11 = 0;
            }
        }
    }
    return Func_00553d60(v11, 0);
}

bool Class_00553b40::Func_00553b40(int a0)
{
    int v5;

    v5 = Func_00553c80();
    if (a0 != 0) {
        *(int *)a0 = v5;
    }
    return Func_00553d60(v5, 0);
}

bool Class_0054f570::Func_00553b80(int a0, int a1, unsigned char a2)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = Func_0054e610(a0, 0, 0);
    v21 = Func_00553cb0(v26);
    v11 = Func_00553cb0(a1);
    v21 = (unsigned int)v21 > 15 ? v21 : 15;
    v28 = 0;
    if ((unsigned int)v21 > v11) {
        v28 = v21 - v11;
    }
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553d10();
    if ((unsigned int)v28 > v5) {
        if (a2) {
            Func_005538c0(Func_00553cf0(v28));
        }
        return false;
    }
    return true;
}

bool Class_0054f570::Func_00553c40(int a0, int a1, unsigned char a2)
{
    int v5;

    v5 = Func_0054f570(a0);
    return Func_00553b80(a1, v5, a2);
}

int Class_00553b40::Func_00553c80()
{
    int v5;

    v5 = 0;
    v5 = Func_0054e610("Autosave", 0, 0) + v5;
    return v5;
}

int Class_0054f570::Func_00553cf0(int a0)
{
    int v5;

    v5 = a0 << 12;
    return v5;
}

int Class_00553db0::Func_00553db0(int a0)
{
    return 0;
}

void Class_00553dc0::Func_00553dc0(int a0, int a1, int a2)
{
}

void Class_00553dd0::Func_00553dd0(int a0, int a1)
{
}

int Class_00553de0::Func_00553de0(int a0, int a1)
{
    return ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2a20(a0, (int)&a1, "Global", (int)this + 0x4680, g_7808f4);
}

int Class_00550830::Func_005544b0(int a0)
{
    Func_00550830();
    return Func_00553e20(*(int *)(a0 + 8), -1, 1);
}

int Func_005545f0(int a0, int a1)
{
    S28 v21;
    int v11;
    int v5;

    v5 = *(int *)(a1 + 8);
    v11 = (int)strrchr((const char *)v5, 92);
    if (v11 == 0) {
        ((Unk *)a0)->Func_0040af40(26, 0);
        return a0;
    }
    ((Unk *)a0)->Func_0040af40(26, 0);
    ((Unk *)a0)->Func_0040ba30(v5, v11 - v5);
    return a0;
}

void Func_00554650(int a0, char a1, unsigned char a2)
{
    int v11;
    int v5;

    if (((unsigned int)*(int *)a0 >> 5 & 0x7ffffff)) {
        v11 = ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff) - 1;
    } else {
        v11 = 0;
    }
    if (v11 == 0) {
        return;
    }
    v5 = *(int *)(a0 + 8);
    while (*(char *)v5) {
        if (*(char *)v5 == a1) {
            *(unsigned char *)v5 = a2;
        }
        v5 = v5 + 1;
    }
}

int Func_005546d0(int a0)
{
    return Func_00554650(a0, 58, 45);
}

int Class_005546f0::Func_005546f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Func_00554760(int a0)
{
    int v5;

    if (*(int *)a0 == 0) {
        return 0;
    }
    while (*(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (!*(char *)*(int *)a0) {
        return 0;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 && *(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(char *)*(int *)a0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

int Class_005549f0::Func_005549f0(int a0)
{
    *(S320 *)a0 = m_0;
    return a0;
}

bool Class_00554a20::Func_00554a20()
{
    if (m_184 <= 0.0f && m_174 <= 0.0f) {
        return true;
    }
    return false;
}

void Class_00555200::Func_00555200()
{
}

int Class_00555210::Func_00555210()
{
    m_18 = 0.8f;
    m_1c = 0.8f;
    m_20 = 1.0f;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_31 = 0;
    return (int)this;
}

void Class_00555270::Func_00555270()
{
}

void Class_00555280::Func_00555280()
{
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\Textures\\phatline_white.tga", 1, 0);
    if (v5 == 0) {
        v5 = *(int *)(g_78bc20 + 0x80b8);
    }
    m_8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(m_8, (int)this + 12, (int)this + 16);
    v11 = (int)_aligned_malloc(48, 16);
    m_4 = v11 != 0 ? ((Unk *)v11)->Func_00557480("2D Lines", 100, 0, 15) : 0;
    v21 = (int)_aligned_malloc(0x190, 16);
    m_14 = v21;
    Func_006ed06e(m_14, 0, 0x190);  // msvcr90.dll!memset
    m_0 = 0;
}

void Class_00555380::Func_00555380()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 100; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[v5]);
        if (v11 == 0) {
            continue;
        }
        ((Unk *)m_4)->Func_00557800(*(int *)v11);
    }
}

void Class_00555480::Func_00555480(int a0)
{
    int v5;

    v5 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[a0]);
    if (v5 == 0) {
        return;
    }
    *(float *)(v5 + 44) = 0.0f;
    *(unsigned char *)(v5 + 48) = 1;
    v5;
}

int Class_00557480::Func_00557480(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 56, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 56 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00557550::Func_00557550()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 56 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 56) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00557790::Func_00557790()
{
    int v5;

    m_14 = 1.0f;
    v5 = (int)this + 24;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 1.0f;
    m_28 = 0.0f;
    m_2c = 0.0f;
    m_30 = 0;
    m_34 = 20;
    return (int)this;
}

void Class_00557800::Func_00557800(int a0)
{
    int v5;

    v5 = Func_00557830(a0);
    if (v5 != 0) {
        Func_005578a0(v5);
    }
}

int Class_00557800::Func_00557830(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 56 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00557800::Func_00557870(int a0)
{
    int v5;

    v5 = Func_00557830(a0);
    return v5;
}

void Class_004cdf80::Func_00557970()
{
    m_0 = 1;
    Func_004cf510(0, 0);
    Func_004cf720(0, 1, 0);
    ((Bits8<0, 1> *)&m_544)->v = 0;
    this;
}

void Class_004cdf80::Func_00558180()
{
    S12 v5;

    if (m_47c != 0 || m_480 != 0 || ((Bits8<1, 1> *)&m_4a8)->v) {
        Func_004d1800(Func_004cf990((int)&v5, 1));
    }
}

void Class_005582f0::Func_005582f0()
{
    m_534 = 0;
    this;
}

bool Class_00558310::Func_00558310()
{
    return (int)(m_534 != 0);
}

int Class_004b7600::Func_00558330(int a0)
{
    Func_004e5c70(a0);
    m_0 = (int)&g_70ee5c_c;
    m_230 = 0;
    return (int)this;
}

int EScriptControlHandler::Func_00558370()
{
    return 11;
}

int EScriptControlHandler::Func_00558380()
{
    return (int)"script";
}

int EScriptControlHandler::Func_00558390(int a0)
{
    Func_005583c0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EScriptControlHandler::Func_005583c0()
{
    m_0 = (int)&g_70ee5c_c;
    return Func_004e5d70();
}

bool EScriptControlHandler::Func_005583e0(int a0)
{
    if (m_230 == 0) {
        Func_004022e0("ScriptControlHandler ERROR: There is no controlling script set up for the script control handler");
        return false;
    }
    ((Unk *)(m_18 + 0x9a34))->Func_005cff50("ActivateScriptController", "", m_230, 0, 1);
    return Func_004e5ec0(a0);
}

void Class_00558440::Func_00558440(int a0)
{
    m_230 = a0;
}

bool EScriptControlHandler::Func_00558460()
{
    if (m_230 != 0) {
        ((Unk *)(m_18 + 0x9a34))->Func_005cff50("DeactivateScriptController", "", m_230, 0, 1);
    }
    m_230 = 0;
    return Func_004e5f90();
}

void EScriptControlHandler::Func_00558830()
{
    Func_004e5e80();
    if (m_230 != 0 && Bool((int)(*(unsigned char *)(m_230 + 30) != 0))) {
        m_230 = 0;
        ((Unk *)g_78bc20)->Func_00502170(0, 0);
    }
}

int Class_00558890::Func_00558890()
{
    S12 v5;

    Func_006a5030(1);  // ContextListBase::ContextListBase
    m_18 = 0;
    return (int)this;
}

int Class_005588c0::Func_005588c0()
{
    return Func_006a50e0();  // ContextListBase::~ContextListBase
}

int Class_005588e0::Func_005588e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14)
{
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(a0, 1, 0);
    return Func_00558970(v5, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, *(S16 *)&a11);
}

void Class_00558b10::Func_00558b10()
{
    Func_00558b30();
}

void Class_00558b10::Func_00558b30()
{
    int v5;

    while (!Bool((int)(m_0 == 0))) {
        v5 = Func_006a5460();  // ResourceList::PopFront
        _aligned_free((void *)v5);
    }
    m_18 = 0;
}

int Class_00559080::Func_00559080(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (v11 != 0 && *(int *)(v11 + 4) == a0) {
            return v11;
        }
    }
    return 0;
}

void Class_005590e0::Func_005590e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, int a8, int a9, int a10, int a11)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(S16 *)(v11 + 48) = *(S16 *)&a8;
            *(float *)(v11 + 44) = a5;
            v28 = v11 + 28;
            *(float *)v28 = a3;
            *(float *)(v28 + 4) = a4;
            *(S8 *)(v11 + 8) = *(S8 *)&a1;
            v39 = v11 + 72;
            *(float *)v39 = a6;
            *(float *)(v39 + 4) = a7;
            return;
        }
    }
}

void Class_005591a0::Func_005591a0(int a0, unsigned char a1, int a2)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(unsigned char *)(v11 + 80) = a1;
            *(int *)(v11 + 84) = a2;
        }
    }
}

void Class_00559200::Func_00559200(int a0, int a1, int a2, int a3, int a4)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(S16 *)(v11 + 48) = *(S16 *)&a1;
            return;
        }
    }
}

void Class_00559270::Func_00559270(int a0)
{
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

    v45 = m_10;
    v5 = v45;
    while (v5 != 0) {
        v59 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v59 + 8);
        if (*(int *)(v11 + 4) == a0) {
            if (*(float *)(v11 + 36) == -1.0f) {
                if (v5 != 0) {
                    v70 = v5;
                    v5 = *(int *)(v5 + 4);
                    v21 = v5;
                    v83 = v5;
                    v5 = *(int *)v5;
                    Func_006a55b0(v21);  // ResourceList::RemoveNode
                    v28 = v11;
                    _aligned_free((void *)v28);
                    v11 = 0;
                } else {
                    v26 = m_14;
                    v91 = m_14;
                    v39 = *(int *)(v91 + 8);
                    _aligned_free((void *)v39);
                    v92 = m_14;
                    *(int *)(v92 + 8) = 0;
                    Func_006a55b0(v26);  // ResourceList::RemoveNode
                }
            } else {
                *(unsigned char *)(v11 + 24) = 0;
                *(float *)(v11 + 40) = 0.0f;
            }
            return;
        }
    }
}

int Class_00559390::Func_00559390()
{
    m_8 = 0;
    m_14 = 0;
    return (int)this;
}

void Class_005593c0::Func_005593c0()
{
}

int Class_005593d0::Func_005593d0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0055a700("ScriptText Lines", 20, 0, 15) : 0;
    v11 = (int)_aligned_malloc(80, 16);
    m_4 = v11;
    Func_006ed06e(m_4, 0, 80);  // msvcr90.dll!memset
    v21 = (int)_aligned_malloc(48, 16);
    m_c = v21 != 0 ? ((Unk *)v21)->Func_0055abc0("ScriptText Lines", 20, 0, 15) : 0;
    v26 = (int)_aligned_malloc(80, 16);
    m_10 = v26;
    return Func_006ed06e(m_10, 0, 80);  // msvcr90.dll!memset
}

void Class_005594b0::Func_005594b0()
{
    ((Unk *)m_0)->Func_0055aab0();
    Func_006ed06e(m_4, 0, 80);  // msvcr90.dll!memset
    m_8 = 0;
    ((Unk *)m_c)->Func_0055af80();
    Func_006ed06e(m_10, 0, 80);  // msvcr90.dll!memset
    m_14 = 0;
}

int Class_00559d40::Func_00559d40()
{
    Func_00559800();
    return Func_0055a380();
}

void Class_00559d60::Func_00559d60(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(int *)(v5 + 0x150) = a1;
    a1;
}

void Class_00559da0::Func_00559da0(int a0, unsigned char a1)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)(v5 + 0x15c) = a1;
    a1;
}

void Class_00559de0::Func_00559de0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    if (*(float *)a1 >= 0.0f) {
        *(float *)(v5 + 0x104) = *(float *)a1;
    }
    if (*(float *)(a1 + 4) >= 0.0f) {
        *(float *)(v5 + 0x108) = *(float *)(a1 + 4);
    }
    if (*(float *)a2 >= 0.0f) {
        *(float *)(v5 + 0x10c) = *(float *)a2;
    }
    if (*(float *)(a2 + 4) >= 0.0f) {
        *(float *)(v5 + 0x110) = *(float *)(a2 + 4);
    }
    if (*(float *)a3 >= 0.0f) {
        *(float *)(v5 + 0x124) = *(float *)a3;
    }
    if (*(float *)(a3 + 4) >= 0.0f) {
        *(float *)(v5 + 0x128) = *(float *)(a3 + 4);
    }
    if (*(float *)(a3 + 8) >= 0.0f) {
        *(float *)(v5 + 0x12c) = *(float *)(a3 + 8);
    }
    if (*(float *)a4 >= 0.0f) {
        *(float *)(v5 + 0x134) = *(float *)a4;
    }
    if (*(float *)(a4 + 4) >= 0.0f) {
        *(float *)(v5 + 0x138) = *(float *)(a4 + 4);
    }
    if (*(float *)a4 >= 0.0f) {
        *(float *)(v5 + 0x13c) = *(float *)(a4 + 8);
    }
    if (a5 != 0) {
        (int)strncpy((char *)(v5 + 4), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a5), 255);
        *(unsigned char *)(v5 + 0x102) = 0;
    }
}

void Class_00559fa0::Func_00559fa0(int a0)
{
    int v5;

    if (a0 == -1) {
        return;
    }
    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(int *)(v5 + 0x148) = 1;
    *(float *)(v5 + 0x114) = 0.0f;
}

void Class_0055a000::Func_0055a000(int a0, int a1, int a2)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0 || a1 == 0 || a2 == 0) {
        return;
    }
    *(int *)(v5 + 0x14c) = a1;
    (int)strncpy((char *)(v5 + 0x151), (const char *)a2, 128);
    *(unsigned char *)(v5 + 0x1d0) = 0;
    v5;
}

int Class_0055a210::Func_0055a210(int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    return v5;
}

void Class_0055a240::Func_0055a240(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0) {
        return;
    }
    *(S12 *)(v5 + 0x104) = *(S12 *)a1;
    *(S12 *)(v5 + 0x110) = *(S12 *)a2;
    *(S16 *)(v5 + 0x120) = *(S16 *)a3;
    *(S16 *)(v5 + 0x130) = *(S16 *)a4;
    *(S12 *)(v5 + 0x140) = *(S12 *)a6;
    if (a5 != 0) {
        (int)strncpy((char *)(v5 + 4), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a5), 255);
        *(unsigned char *)(v5 + 0x102) = 0;
    }
}

void Class_0055a340::Func_0055a340(int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0) {
        return;
    }
    ((Unk *)m_c)->Func_0055aef0(v5);
}

int Class_0055a700::Func_0055a700(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x164, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x164 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0055a7d0::Func_0055a7d0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x164 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x164) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0055aab0::Func_0055aab0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x164 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x164) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0055ab40::Func_0055ab40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x164 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0055ab40::Func_0055ab90(int a0)
{
    int v5;

    v5 = Func_0055ab40(a0);
    return v5;
}

int Class_0055abc0::Func_0055abc0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x1d4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x1d4 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0055ac90::Func_0055ac90()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x1d4 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x1d4) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0055af80::Func_0055af80()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x1d4 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x1d4) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0055b010::Func_0055b010(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x1d4 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0055b010::Func_0055b060(int a0)
{
    int v5;

    v5 = Func_0055b010(a0);
    return v5;
}

int Class_0055b090::Func_0055b090()
{
    int v11;
    int v5;

    v5 = (int)this + 0x104;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x110;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

int Class_004b7600::Func_0055b0f0(int a0)
{
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70efec_c;
    m_234 = 0;
    v5 = (int)this + 0x238;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

int ESelectionControlHandler::Func_0055b150()
{
    return 13;
}

int ESelectionControlHandler::Func_0055b160()
{
    return (int)"Selection";
}

int ESelectionControlHandler::Func_0055b170(int a0)
{
    Func_0055b1a0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESelectionControlHandler::Func_0055b1a0()
{
    m_0 = (int)&g_70efec_c;
    return Func_004e5d70();
}

bool ESelectionControlHandler::Func_0055b1c0(int a0)
{
    Func_004e5ec0(a0);
    return true;
}

bool ESelectionControlHandler::Func_0055b1e0()
{
    Func_004e5f90();
    return true;
}

void ESelectionControlHandler::Func_0055b200(int a0)
{
}

int ESlideshowControlHandler::Func_0055b3c0()
{
    return 17;
}

int ESlideshowControlHandler::Func_0055b3d0(int a0)
{
    Func_0055b400();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESlideshowControlHandler::Func_0055b400()
{
    m_0 = (int)&g_70f05c_c;
    return Func_004e5d70();
}

void ESlideshowControlHandler::Func_0055b420()
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_428 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(m_428, *(int *)(g_78bc20 + 0x811c), 0);
        v26 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v26, 1, 1, 1, 1.0f);
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f770();
    }
    if (m_42c != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(m_42c, *(int *)(g_78bc20 + 0x811c), 0);
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v59, 1, 1, 1, 1.0f);
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f770();
    }
    if (m_428 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_428, 1);
    }
    if (m_42c != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_42c, 1);
    }
    if (m_430 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_430, 1);
    }
    if (m_2f4 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_438, 1);
    }
    if (m_2f0 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_434, 1);
    }
    if (m_2f8 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_43c, 1);
    }
    if (m_440 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_440, 1);
    }
    if (m_444 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_444, 1);
    }
    m_440 = 0;
    m_444 = 0;
    m_428 = 0;
    m_42c = 0;
    m_430 = 0;
    m_2f8 = 0;
    m_43c = 0;
    m_2f0 = 0;
    m_2f4 = 0;
    m_438 = 0;
    m_434 = 0;
    m_40c = -1;
}

bool ESlideshowControlHandler::Func_0055b710(int a0)
{
    int v11;
    int v5;

    m_230 = 1;
    m_234 = 0;
    v5 = *(int *)(g_78bc20 + 0x8234);
    if (v5 != (int)this) {
        return false;
    }
    v11 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v11 != 0)) {
        ((V33_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    m_23c = 0;
    m_240 = 0;
    m_2ec = 4e+02f;
    m_248 = g_78c970_f;
    Func_0055b830();
    m_304 = 1;
    m_308 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("Vaults");
    m_238 = 0;
    m_418 = 0;
    return Func_004e5ec0(a0);
}

void Class_0055b8b0::Func_0055b8b0()
{
}

void Class_0055bf90::Func_0055bf90()
{
    if (!m_410) {
        return;
    }
    Func_0055d060();
}

bool ESlideshowControlHandler::Func_0055c150()
{
    int v5;

    m_230 = 0;
    m_234 = 0;
    m_238 = 1;
    v5 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v5 != 0)) {
        ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    return Func_004e5f90();
}

void Class_0055c750::Func_0055c750(int a0)
{
    float v11;
    float v5;

    v5 = 0.0f;
    v5 = *(float *)a0 - g_78c970_f;
    if ((float)(float)fabs(v5) < 0.0001f) {
        return;
    }
    v11 = v5 * g_70f044_f;
    m_41c = m_41c - v11;
    m_420 = m_41c / g_70f048_f;
    *(float *)a0 = *(float *)a0 + m_420;
    m_41c = 0.0f;
}

int Class_0055c7f0::Func_0055c7f0()
{
    return m_23c;
}

int Class_0055c810::Func_0055c810()
{
    int v5;

    v5 = m_23c + 1;
    if (v5 > m_244 - 1) {
        v5 = 0;
    }
    return v5;
}

void Class_004cdf80::Func_0055e160()
{
    S48 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    m_0 = 5;
    *(S12 *)((int)this + 0x59c) = *(S12 *)Func_004d5130((int)&v5);  // ECamera::GetChaseAngles
    m_59c = 735.0f;
    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v11, 1))->Func_00401dc0((int)&v26, Func_004d15e0((int)&v21, (int)this + 0x59c));
}

int Class_004b7600::Func_0055e4f0(int a0)
{
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70f194_c;
    m_230 = 0;
    v5 = (int)this + 0x244;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x250;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x25c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

int ETightropeControlHandler::Func_0055e590()
{
    return 7;
}

int ETightropeControlHandler::Func_0055e5a0()
{
    return (int)"Tightrope";
}

int ETightropeControlHandler::Func_0055e5b0()
{
    return m_230;
}

int ETightropeControlHandler::Func_0055e5d0(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ETightropeControlHandler::Func_0055e600()
{
    Func_004e5db0();
    m_230 = 0;
    m_234 = 0;
}

void ETightropeControlHandler::Func_0055e630()
{
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}
