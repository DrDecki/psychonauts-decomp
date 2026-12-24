// First pass, functions 0x004e0000 to 0x004effff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S64 { int m[16]; };
struct S248 { int m[62]; };
struct S5924 { int m[1481]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern S16 g_791518_v4;
extern char g_7088ac_c;
extern char g_782f80_c;
extern char g_7836e2_c;
extern char g_78bb20_c;
extern char g_78bc5d_c;
extern char g_7914d0_c;
extern char g_791518_c;
extern char g_791528_c;
extern char g_7933e0_c;
extern float g_708708_f;
extern float g_70870c_f;
extern float g_708710_f;
extern float g_708714_f;
extern float g_708760_f;
extern float g_70876c_f;
extern float g_7087b8_f;
extern float g_708988_f;
extern float g_708a28_f;
extern float g_77f3f0_f;
extern float g_77f3f8_f;
extern float g_77f3fc_f;
extern float g_78bac8_f;
extern float g_78bac8_f_a[];
extern float g_78bacc_f;
extern float g_78bad0_f_a[];
extern float g_78bb08_f;
extern float g_78bb0c_f;
extern float g_78bb18_f;
extern float g_78bba0_f;
extern float g_78bba4_f;
extern float g_78bba8_f;
extern int g_77e2b0;
extern int g_77e2c0;
extern int g_77e3ac;
extern int g_77e3bc;
extern int g_77e930;
extern int g_77e958;
extern int g_77e980;
extern int g_77e988;
extern int g_77e99c;
extern int g_77e9ec;
extern int g_77e9f0;
extern int g_77ea10;
extern int g_77ea38;
extern int g_77f400_a[];
extern int g_782f28;
extern int g_782f2c;
extern int g_782f30;
extern int g_782f34;
extern int g_782f38;
extern int g_782f3c;
extern int g_782f40;
extern int g_782f44;
extern int g_782f48;
extern int g_786c20;
extern int g_786c24;
extern int g_786c28;
extern int g_786c2c;
extern int g_78bb00;
extern int g_78bb10;
extern int g_78bb14;
extern int g_78bb20;
extern int g_78bb2c;
extern int g_78bbac;
extern int g_78bbb0;
extern int g_78bc20;
extern unsigned char g_78bb04_b;
extern unsigned char g_78bb05_b;
extern unsigned char g_78bbb8_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_is {
    virtual int __cdecl Call(const char *);
};
struct X0_isd {
    virtual int __cdecl Call(const char *, double);
};
struct X0_isi {
    virtual int __cdecl Call(const char *, int);
};
struct X1_iis {
    virtual void v0();
    virtual int __cdecl Call(int, const char *);
};
struct X1_iisd {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, double);
};
struct X1_iisddd {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, double, double, double);
};
struct V2_ii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int);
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
struct V14_ii {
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
    virtual int Call(int);
};
struct V15_ii {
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
    virtual int Call(int);
};
struct V16_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatus(int);

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040bb00();
    int Func_00411120();
    int Func_004130b0(int);
    float Func_00413310();
    float Func_00413530();
    int Func_004137f0(int, int);
    int Func_00418cb0(int, int);
    unsigned char Func_004218e0(const char *, int);
    float Func_00430620(int);
    int Func_00431dc0(int, float, int);
    int Func_00432a00(int, float);
    int Func_00432f60(float, int, int);
    int Func_00433e50(int, int);
    int Func_0043cd20(int, float, int, int);
    int Func_00440ac0(int);
    bool Func_00440b30(int, int, int, int);
    int Func_00440f50();
    bool Func_00441bf0(int);
    bool Func_00441c60(int);
    int Func_00447300(int);
    int Func_0046b8a0(int, int);
    bool Func_0046ca80(int, int, int);
    unsigned char Func_0046cae0(int, int, int);
    unsigned char Func_0046f1b0(int, int);
    unsigned char Func_0046f400(int, int);
    bool Func_0046f520(int, int);
    int Func_00494c10();
    int Func_004bc230(int);
    bool Func_004c9710(int);
    int Func_004cd6d0();
    int Func_004cf990(int, int);
    unsigned char Func_004d06e0(int, int, float, int, int, int, int);
    int Func_004d1580(int, int);
    int Func_004d15e0(int, int);
    int Func_004d16b0(int, int);
    int Func_004d1710(int, int);
    int Func_004d1800(int);
    int Func_004d19d0(int, int, int, float, int);
    int Func_004d1a70(int, int, int, float, int);
    int Func_004d21f0(int, int, int);
    int Func_004d5130(int);
    void Func_004e3530(unsigned char);
    void Func_004e3690(int, unsigned char);
    void Func_004e3790(unsigned char);
    void Func_004e38e0(float);
    void Func_004e3940(float);
    void Func_004e3990(float);
    void Func_004e3a20(float);
    int Func_004e3a90(int);
    int Func_004e3b10(int);
    float Func_004e3b60();
    float Func_004e3c60();
    float Func_004e3d10();
    void Func_004e3ea0(int);
    void Func_004e5150();
    bool Func_004e5310();
    float Func_004e5350();
    float Func_004e53b0();
    int Func_004e5410(int);
    int Func_004e5470(int, int);
    void Func_004e54e0();
    int Func_004e5b50();
    int Func_004e5b60();
    int Func_004e5b70();
    int Func_004e5b90(int);
    int Func_004e5c70(int);
    int Func_004e5d20();
    int Func_004e5d30();
    int Func_004e5d40(int);
    void Func_004e5d70();
    int Func_004e5d90();
    void Func_004e5db0();
    void Func_004e5e80();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    bool Func_004e6010();
    unsigned char Func_004e6070(int);
    bool Func_004e60d0(int);
    bool Func_004e6100(int);
    bool Func_004e6270();
    unsigned char Func_004e62c0(int);
    void Func_004e6300();
    void Func_004e6420(int, int, float, int);
    void Func_004e65d0(int, int, int);
    void Func_004e7180(int);
    void Func_004e71f0(int);
    void Func_004e7410(int);
    int Func_004e7460(int);
    bool Func_004e76c0(int);
    float Func_004e7720(int, int, int);
    void Func_004e7900(unsigned char);
    int Func_004e7990(int, int, int, int);
    float Func_004e7db0(int, int, unsigned char, unsigned char);
    float Func_004e7e70(int, int, int, unsigned char);
    bool Func_004e7eb0(int, float, int);
    bool Func_004e7eb0(int, float, unsigned char);
    float Func_004e7fe0(int, int, float, unsigned char);
    unsigned char Func_004e80a0();
    bool Func_004e80e0(int, int);
    bool Func_004e80e0(int, unsigned char);
    bool Func_004e8350(int, unsigned char);
    bool Func_004e84b0(int, int, int);
    bool Func_004e8580(int, int, int);
    bool Func_004e87e0(int, unsigned char);
    bool Func_004e89e0();
    bool Func_004e8a20(int, int, int, int);
    int Func_004e9aa0();
    void Func_004e9be0();
    void Func_004e9c70(int);
    bool Func_004e9cf0(int);
    bool Func_004e9d90();
    int Func_004ea030();
    unsigned char Func_004ea0b0();
    void Func_004ea250(int);
    unsigned char Func_004ea2e0();
    void Func_004ea3f0(int);
    void Func_004ea440();
    void Func_004ea510(float);
    void Func_004ea580(float);
    void Func_004ea5b0(int, float);
    unsigned char Func_004ea610(int);
    bool Func_004ea690();
    int Func_004ea8a0(const char *, int);
    void Func_004ea8a0(int, int);
    void Func_004eaa40(int);
    int Func_004eaad0();
    void Func_004eb1d0();
    void Func_004eb200();
    void Func_004eb260();
    void Func_004eb350();
    void Func_004eb380(int);
    void Func_004eb410();
    int Func_004eb470(int);
    int Func_004ec320(int);
    int Func_004ecd30(int);
    void Func_004ed140(int);
    void Func_004ed150(int, int);
    void Func_004ed160(int);
    void Func_004ed170(int);
    int Func_004ed180(int);
    int Func_004ed520(int, int);
    void Func_004ed520(int, unsigned char);
    int Func_004ed9c0(int);
    int Func_004ee860(int);
    int Func_004ef1e0(int);
    void Func_004ef3d0(int);
    void Func_004ef3e0(int);
    void Func_004efc50(int);
    int Func_004f0470(int);
    int Func_004f05d0(int);
    int Func_004f06e0(int);
    int Func_004f0bb0(int);
    int Func_004f0e90(int);
    int Func_004f1880(int);
    int Func_004f18c0(int);
    int Func_004f2370(int);
    int Func_004fa560(int);
    int Func_004fa5a0();
    unsigned char Func_00502170(int, int);
    int Func_00502250(int);
    int Func_005022c0();
    int Func_00503490(int, int, int, int, int);
    int Func_00506690(int, int);
    int Func_0050e570();
    unsigned char Func_005cb050(const char *);
    unsigned char Func_005cb050(int);
    unsigned char Func_005cb470(const char *, int);
    int Func_005cdf30();
    int Func_005cdfb0();
    int Func_005d07a0();
    unsigned char Func_005d2450(int, const char *, int);
    unsigned char Func_005f2600(int);
    int Func_0060f140(int);
    int Func_0067e140(int);
    int Func_006a6ad0(int, int);
    int Func_006a73f0();
    float Func_006a75a0();
};

int Func_004135c0(int, float, int);
float Func_0042e090(float);
void Func_004e5bc0();
void Func_004e5c10();
unsigned char Func_004e5fb0(int);
bool Func_004e6130(int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int);
void Func_004e63d0(float, float);
bool Func_004e68a0(int, float);
bool Func_004e6900(int, float);
bool Func_004e6960(unsigned char, unsigned char);
bool Func_004e69b0(unsigned char);
bool Func_004e8f10(int);
int Func_004e99d0(int, int, unsigned char);
float Func_004ea170(float, int);
void Func_004ea550(float);
void Func_004ea790(int, int, int);
void Func_004ea9a0(int, int, int, int);
void Func_004ecfe0(int);
int Func_004ed900(int, bool, bool, const char *, double);
int Func_004ed900(int, bool, bool, const char *, int);
void Func_004ed900(int, unsigned char, unsigned char, int, int);
int Func_004ef630(int, int, int);
int Func_004efea0(int, int);
int Func_004f2380(int);
int Func_00503670(int, int, int, int, const char *, double);
bool Func_00567340(int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int);
unsigned char Func_005ceb20(int, const char *, int);
int Func_00691e00(int, int);
float Func_00693710(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_004ea8a0(int a0, int a1);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_004b7600 : public Unk {
public:
    int Func_004e5c70(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x1];
    unsigned char m_1d;
    char pad1e[0x152];
    int m_170;
};

class Class_004b9390 : public Unk {
public:
    bool Func_004e80e0(int a0, unsigned char a1);
    bool Func_004e8350(int a0, unsigned char a1);
    bool Func_004e87e0(int a0, unsigned char a1);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x4];
    int m_18;
};

class Class_004cada0 : public Unk {
public:
    void Func_004e3530(unsigned char a0);
    void Func_004e3690(int a0, unsigned char a1);
    void Func_004e3790(unsigned char a0);
    void Func_004e3940(float a0);
    void Func_004e3990(float a0);
    void Func_004e3a20(float a0);
    int Func_004e3a90(int a0);
    int Func_004e3b10(int a0);
    float Func_004e3b60();
    float Func_004e3c60();
    float Func_004e3d10();
    void Func_004e3ea0(int a0);
    float Func_004e5350();
    float Func_004e53b0();

    char pad0[0x480];
    int m_480;
    char pad484[0x440];
    int m_8c4;
    float m_8c8;
    char pad8cc[0x3c];
    int m_908;
    char pad90c[0x48];
    unsigned char m_954;
    char pad955[0xf];
    unsigned char m_964;
    char pad965[0x3];
    float m_968;
    float m_96c;
    char pad970[0x4];
    float m_974;
    char pad978[0x4];
    float m_97c;
    char pad980[0x70];
    float m_9f0;
    char pad9f4[0x4];
    float m_9f8;
    char pad9fc[0x4];
    float m_a00;
    char pada04[0x4];
    unsigned char m_a08;
    char pada09[0x2f];
    unsigned char m_a38;
};

class Class_004da990 : public Unk {
public:
    void Func_004ea440();
    void Func_004ea580(float a0);
};

class Class_004e38e0 : public Unk {
public:
    void Func_004e38e0(float a0);
    void Func_004e5150();

    char pad0[0x908];
    int m_908;
    char pad90c[0x4];
    float m_910;
    char pad914[0x90];
    unsigned char m_9a4;
    char pad9a5[0x3];
    float m_9a8;
    char pad9ac[0xc];
    unsigned char m_9b8;
    char pad9b9[0x33];
    unsigned char m_9ec;
    char pad9ed[0x3];
    float m_9f0;
    float m_9f4;
    float m_9f8;
    char pad9fc[0x28];
    float m_a24;
};

class Class_004e5310 : public Unk {
public:
    bool Func_004e5310();

    char pad0[0x480];
    int m_480;
    char pad484[0x488];
    int m_90c;
};

class Class_004e5410 : public Unk {
public:
    int Func_004e5410(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004e5470 : public Unk {
public:
    int Func_004e5470(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004e54e0 : public Unk {
public:
    void Func_004e54e0();

    char pad0[0x8];
    float m_8;
    char padc[0x8];
    float m_14;
    char pad18[0x8];
    float m_20;
    char pad24[0x8];
    float m_2c;
    char pad30[0x8];
    float m_38;
};

class Class_004e5d70 : public Unk {
public:
    void Func_004e5d70();

    int m_0;
};

class Class_004e5d90 : public Unk {
public:
    int Func_004e5d90();

    char pad0[0x18];
    int m_18;
};

class Class_004e6010 : public Unk {
public:
    bool Func_004e6010();
};

class Class_004e6070 : public Unk {
public:
    unsigned char Func_004e6070(int a0);
    bool Func_004e89e0();
};

class Class_004e60d0 : public Unk {
public:
    bool Func_004e60d0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004e6100 : public Unk {
public:
    bool Func_004e6100(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004e6270 : public Unk {
public:
    bool Func_004e6270();

    char pad0[0x214];
    int m_214;
};

class Class_004e62c0 : public Unk {
public:
    unsigned char Func_004e62c0(int a0);

    char pad0[0x214];
    int m_214;
};

class Class_004e6300 : public Unk {
public:
    void Func_004e6300();

    char pad0[0x20c];
    int m_20c;
    float m_210;
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
};

class Class_004e6420 : public Unk {
public:
    void Func_004e6420(int a0, int a1, float a2, int a3);
    void Func_004e65d0(int a0, int a1, int a2);

    char pad0[0x214];
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
};

class Class_004e7180 : public Unk {
public:
    void Func_004e7180(int a0);
    void Func_004e71f0(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x9];
    unsigned char m_1d;
};

class Class_004e7410 : public Unk {
public:
    void Func_004e7410(int a0);

    int m_0;
};

class Class_004e76c0 : public Unk {
public:
    bool Func_004e76c0(int a0);
};

class Class_004e7900 : public Unk {
public:
    void Func_004e7900(unsigned char a0);

    char pad0[0x174];
    unsigned char m_174;
    unsigned char m_175;
};

class Class_004e7e70 : public Unk {
public:
    float Func_004e7e70(int a0, int a1, int a2, unsigned char a3);
};

class Class_004e7eb0 : public Unk {
public:
    bool Func_004e7eb0(int a0, float a1, unsigned char a2);
    float Func_004e7fe0(int a0, int a1, float a2, unsigned char a3);

    char pad0[0x18];
    int m_18;
};

class Class_004e80a0 : public Unk {
public:
    unsigned char Func_004e80a0();
};

class Class_004e84b0 : public Unk {
public:
    bool Func_004e84b0(int a0, int a1, int a2);
};

class Class_004e8a20 : public Unk {
public:
    bool Func_004e8a20(int a0, int a1, int a2, int a3);
};

class Class_004e9be0 : public Unk {
public:
    void Func_004e9be0();
};

class Class_004e9c70 : public Unk {
public:
    void Func_004e9c70(int a0);
};

class Class_004e9cf0 : public Unk {
public:
    bool Func_004e9cf0(int a0);
};

class Class_004e9d90 : public Unk {
public:
    bool Func_004e9d90();
};

class Class_004ea030 : public Unk {
public:
    int Func_004ea030();
};

class Class_004ea0b0 : public Unk {
public:
    unsigned char Func_004ea0b0();
};

class Class_004ea250 : public Unk {
public:
    void Func_004ea250(int a0);
};

class Class_004ea2e0 : public Unk {
public:
    unsigned char Func_004ea2e0();
    void Func_004ea3f0(int a0);
};

class Class_004ea510 : public Unk {
public:
    void Func_004ea510(float a0);
};

class Class_004ea5b0 : public Unk {
public:
    void Func_004ea5b0(int a0, float a1);
};

class Class_004ea610 : public Unk {
public:
    unsigned char Func_004ea610(int a0);
};

class Class_004eaad0 : public Unk {
public:
    int Func_004eaad0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    unsigned char m_1b;
    unsigned char m_1c;
    unsigned char m_1d;
    unsigned char m_1e;
    unsigned char m_1f;
    unsigned char m_20;
    unsigned char m_21;
    unsigned char m_22;
    unsigned char m_23;
    unsigned char m_24;
    unsigned char m_25;
    unsigned char m_26;
    unsigned char m_27;
    unsigned char m_28;
    unsigned char m_29;
    unsigned char m_2a;
    unsigned char m_2b;
    unsigned char m_2c;
    unsigned char m_2d;
    unsigned char m_2e;
    unsigned char m_2f;
    unsigned char m_30;
    unsigned char m_31;
    unsigned char m_32;
    unsigned char m_33;
    unsigned char m_34;
    unsigned char m_35;
    unsigned char m_36;
    unsigned char m_37;
    unsigned char m_38;
    unsigned char m_39;
    unsigned char m_3a;
    unsigned char m_3b;
    unsigned char m_3c;
    unsigned char m_3d;
    unsigned char m_3e;
    unsigned char m_3f;
    unsigned char m_40;
    unsigned char m_41;
    unsigned char m_42;
    unsigned char m_43;
    unsigned char m_44;
    unsigned char m_45;
    unsigned char m_46;
    unsigned char m_47;
    unsigned char m_48;
    unsigned char m_49;
    unsigned char m_4a;
    unsigned char m_4b;
    unsigned char m_4c;
    unsigned char m_4d;
    unsigned char m_4e;
    unsigned char m_4f;
    unsigned char m_50;
    unsigned char m_51;
    unsigned char m_52;
    unsigned char m_53;
    unsigned char m_54;
    unsigned char m_55;
    unsigned char m_56;
    unsigned char m_57;
    unsigned char m_58;
    unsigned char m_59;
    unsigned char m_5a;
    unsigned char m_5b;
    unsigned char m_5c;
    unsigned char m_5d;
    unsigned char m_5e;
    unsigned char m_5f;
    unsigned char m_60;
    unsigned char m_61;
    unsigned char m_62;
    unsigned char m_63;
    unsigned char m_64;
    unsigned char m_65;
    unsigned char m_66;
    unsigned char m_67;
    unsigned char m_68;
    unsigned char m_69;
    unsigned char m_6a;
    unsigned char m_6b;
    unsigned char m_6c;
    char pad6d[0x1];
    unsigned char m_6e;
    unsigned char m_6f;
    unsigned char m_70;
    unsigned char m_71;
    unsigned char m_72;
    unsigned char m_73;
    unsigned char m_74;
    unsigned char m_75;
    unsigned char m_76;
    unsigned char m_77;
    unsigned char m_78;
    unsigned char m_79;
    unsigned char m_7a;
    unsigned char m_7b;
    unsigned char m_7c;
    unsigned char m_7d;
    unsigned char m_7e;
    unsigned char m_7f;
    unsigned char m_80;
    unsigned char m_81;
    unsigned char m_82;
    unsigned char m_83;
    unsigned char m_84;
    unsigned char m_85;
    unsigned char m_86;
    unsigned char m_87;
    unsigned char m_88;
    unsigned char m_89;
    unsigned char m_8a;
    unsigned char m_8b;
    unsigned char m_8c;
    char pad8d[0x2];
    unsigned char m_8f;
    unsigned char m_90;
    unsigned char m_91;
    unsigned char m_92;
    unsigned char m_93;
    unsigned char m_94;
    unsigned char m_95;
    unsigned char m_96;
    unsigned char m_97;
    unsigned char m_98;
    unsigned char m_99;
    unsigned char m_9a;
    unsigned char m_9b;
    unsigned char m_9c;
    unsigned char m_9d;
    unsigned char m_9e;
    unsigned char m_9f;
    unsigned char m_a0;
    unsigned char m_a1;
    unsigned char m_a2;
    unsigned char m_a3;
    unsigned char m_a4;
    unsigned char m_a5;
    unsigned char m_a6;
    unsigned char m_a7;
    unsigned char m_a8;
    unsigned char m_a9;
    unsigned char m_aa;
    unsigned char m_ab;
    unsigned char m_ac;
    unsigned char m_ad;
    unsigned char m_ae;
    unsigned char m_af;
    unsigned char m_b0;
    unsigned char m_b1;
    unsigned char m_b2;
    unsigned char m_b3;
    unsigned char m_b4;
    unsigned char m_b5;
    unsigned char m_b6;
    unsigned char m_b7;
    unsigned char m_b8;
    unsigned char m_b9;
    unsigned char m_ba;
    unsigned char m_bb;
    unsigned char m_bc;
    unsigned char m_bd;
    unsigned char m_be;
    unsigned char m_bf;
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    unsigned char m_c3;
    int m_c4;
    int m_c8;
    int m_cc;
    unsigned char m_d0;
    unsigned char m_d1;
    char padd2[0x2];
    float m_d4;
    float m_d8;
    float m_dc;
    unsigned char m_e0;
    char pade1[0x3];
    float m_e4;
    float m_e8;
    char padec[0x8];
    float m_f4;
    float m_f8;
    float m_fc;
    float m_100;
    int m_104;
    char pad108[0x10];
    int m_118;
};

class Class_004eb1d0 : public Unk {
public:
    void Func_004eb1d0();

    char pad0[0x8];
    int m_8;
};

class Class_004eb200 : public Unk {
public:
    void Func_004eb200();

    char pad0[0xc];
    int m_c;
};

class Class_004eb260 : public Unk {
public:
    void Func_004eb260();

    int m_0;
};

class Class_004eb350 : public Unk {
public:
    void Func_004eb350();

    char pad0[0xd0];
    unsigned char m_d0;
};

class Class_004eb380 : public Unk {
public:
    void Func_004eb380(int a0);

    char pad0[0xc4];
    int m_c4;
};

class Class_004eb410 : public Unk {
public:
    void Func_004eb410();

    char pad0[0xc4];
    int m_c4;
    int m_c8;
    int m_cc;
};

class Class_004eb470 : public Unk {
public:
    int Func_004eb470(int a0);
    int Func_004ecd30(int a0);
    void Func_004ed140(int a0);
    void Func_004ed150(int a0, int a1);
    void Func_004ed160(int a0);
    void Func_004ed520(int a0, unsigned char a1);
    int Func_004ef1e0(int a0);
    void Func_004ef3d0(int a0);
    void Func_004ef3e0(int a0);
    void Func_004efc50(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x18];
    int m_2c;
    char pad30[0xaf];
    unsigned char m_df;
    unsigned char m_e0;
    char pade1[0x63];
    int m_144;
    float m_148;
    float m_14c;
    char pad150[0x44];
    int m_194;
    char pad198[0x18];
    int m_1b0;
    char pad1b4[0x4];
    int m_1b8;
    char pad1bc[0x7fc4];
    int m_8180;
    int m_8184;
    char pad8188[0x4];
    int m_818c;
    char pad8190[0x224];
    int m_83b4;
    char pad83b8[0x574];
    int m_892c;
    char pad8930[0x705];
    unsigned char m_9035;
    char pad9036[0x53f];
    unsigned char m_9575;
    char pad9576[0x5ee];
    int m_9b64;
};

class Class_004ed170 : public Unk {
public:
    void Func_004ed170(int a0);
};

class DebugTextHelper : public Unk {
public:
    void Func_004eaa40(int a0);
};

class EBallControlHandler : public Unk {
public:
    void Func_004e5e80();
    bool Func_004ea690();
};

class EControlHandler : public Unk {
public:
    int Func_004e5d20();
    int Func_004e5d30();
    int Func_004e5d40(int a0);
    void Func_004e5db0();
    bool Func_004e5ec0(int a0);
    bool Func_004e5f90();

    char pad0[0x1c];
    unsigned char m_1c;
    char pad1d[0x1];
    unsigned char m_1e;
    char pad1f[0x105];
    int m_124;
    char pad128[0x4c];
    unsigned char m_174;
    char pad175[0x5b];
    float m_1d0;
    float m_1d4;
    float m_1d8;
    float m_1dc;
    float m_1e0;
    char pad1e4[0x28];
    int m_20c;
    float m_210;
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
    float m_224;
    float m_228;
    float m_22c;
};

class EPoleControlHandler : public Unk {
public:
    int Func_004e5b50();
    int Func_004e5b60();
    int Func_004e5b70();
    int Func_004e5b90(int a0);

    char pad0[0x230];
    int m_230;
};

class RailControlHandler : public Unk {
public:
    float Func_004e7db0(int a0, int a1, unsigned char a2, unsigned char a3);

    char pad0[0x18];
    int m_18;
};

void Class_004cada0::Func_004e3530(unsigned char a0)
{
    S44 v117;
    float v113;
    float v94;
    float v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (m_908 != 3) {
        return;
    }
    m_908 = 0;
    ((Bits8<2, 1> *)&m_a38)->v = 1;
    ((Bits8<0, 1> *)&m_954)->v = 0;
    ((Bits8<1, 1> *)&m_954)->v = 0;
    if (a0) {
        Func_004d1580((int)&v21, ((Unk *)((int)this + 8))->Func_00401e20((int)&v59, Func_004cf990((int)&v45, 1)));
        v113 = Func_004e3b60();
        v94 = v11;
        v93 = Func_004e3c60();
        v39 = v113;
        v28 = v94;
        v26 = v93;
        *(S12 *)((int)this + 0x974) = *(S12 *)((Unk *)((Unk *)((int)this + 0x974))->Func_00401dc0((int)&v83, ((Unk *)&v21)->Func_00401e20((int)&v70, (int)&v39)))->Func_004e5410((int)&v91);
        return;
    }
    Func_004cd6d0();
}

void Class_004cada0::Func_004e3690(int a0, unsigned char a1)
{
    S56 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)((int)this + 0x958) = *(S12 *)a0;
    ((Bits8<0, 1> *)&m_964)->v = 1;
    if (a1) {
        Func_004d1580((int)&v5, ((Unk *)((int)this + 8))->Func_00401e20((int)&v21, Func_004cf990((int)&v11, 1)));
        *(S12 *)((int)this + 0x974) = *(S12 *)((Unk *)((Unk *)((int)this + 0x974))->Func_00401dc0((int)&v28, ((Unk *)&v5)->Func_00401e20((int)&v26, (int)this + 0x958)))->Func_004e5410((int)&v39);
        return;
    }
    Func_004cd6d0();
}

void Class_004cada0::Func_004e3790(unsigned char a0)
{
    S32 v113;
    float v94;
    float v93;
    float v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (!((Bits8<0, 1> *)&m_964)->v) {
        return;
    }
    ((Bits8<0, 1> *)&m_964)->v = 0;
    if (a0) {
        *(S12 *)((int)this + 0x974) = g_7952b8_v3;
        *(S12 *)((int)this + 0x980) = g_7952b8_v3;
        Func_004d1580((int)&v21, ((Unk *)((int)this + 8))->Func_00401e20((int)&v59, Func_004cf990((int)&v45, 1)));
        v94 = Func_004e3b60();
        v93 = v11;
        v92 = Func_004e3c60();
        v39 = v94;
        v28 = v93;
        v26 = v92;
        *(S12 *)((int)this + 0x974) = *(S12 *)((Unk *)((Unk *)&v21)->Func_00401e20((int)&v70, (int)&v39))->Func_004e5410((int)&v83);
        return;
    }
    Func_004cd6d0();
}

void Class_004e38e0::Func_004e38e0(float a0)
{
    m_9f0 = 0.0f;
    m_9f4 = 0.0f;
    m_9f8 = 0.0f;
    m_a24 = 0.0f;
    Func_004e5150();
    m_908 = 1;
    m_910 = a0;
}

void Class_004cada0::Func_004e3940(float a0)
{
    float v5;

    v5 = Func_004e3b60();
    m_968 = a0;
    m_974 = 0.0f;
    m_974 = v5 - Func_004e3b60();
}

void Class_004cada0::Func_004e3990(float a0)
{
    S52 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    float v11;
    int v5;

    Func_004d5130((int)&v21);  // ECamera::GetChaseAngles
    v11 = Func_0042e090(a0);
    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v26, 1))->Func_00401dc0((int)&v39, Func_004d15e0((int)&v28, (int)&v21));
    Func_004d1800(Func_004cf990((int)&v45, 1));
}

void Class_004cada0::Func_004e3a20(float a0)
{
    float v5;

    if (-g_708760_f > a0 || a0 > g_708760_f) {
        return;
    }
    v5 = Func_004e3c60();
    m_96c = a0;
    m_97c = 0.0f;
    m_97c = v5 - Func_004e3c60();
}

int Class_004cada0::Func_004e3a90(int a0)
{
    S12 v93;
    float v92;
    float v91;
    float v83;
    S36 v70;
    S12 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    int v5;

    Func_004d5130((int)&v21);  // ECamera::GetChaseAngles
    v92 = Func_004e3b60();
    v91 = v11;
    v83 = Func_004e3c60();
    v39 = v92;
    v28 = v91;
    v26 = v83;
    ((Unk *)Func_004cf990((int)&v45, 1))->Func_00401dc0(a0, Func_004d15e0((int)&v59, (int)&v39));
    return a0;
}

int Class_004cada0::Func_004e3b10(int a0)
{
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_004d1710(a0, ((Unk *)Func_004cf990((int)&v5, 1))->Func_00401e20((int)&v21, Func_004e3a90((int)&v11)));
    return a0;
}

float Class_004cada0::Func_004e3b60()
{
    float v21;
    float v11;
    float v5;

    v5 = m_968 + m_974;
    if (m_9f0 < 0.0f && v5 > g_708710_f) {
        v11 = (0.0f - m_9f0) / (0.0f - g_70870c_f);
        v5 = g_708710_f * v11 + (double)v5 * (1.0f - v11);
    }
    if (m_9f0 > 0.0f && v5 < g_708714_f) {
        v21 = (0.0f - m_9f0) / (0.0f - g_708708_f);
        v5 = g_708714_f * v21 + (double)v5 * (1.0f - v21);
    }
    if (((Bits8<0, 1> *)&m_a08)->v) {
        v5 = 2.2e+02f;
    }
    return v5;
}

float Class_004cada0::Func_004e3c60()
{
    float v11;
    float v5;

    v5 = m_96c + m_97c + m_9f0 + m_9f8 + m_a00;
    if (((Bits8<0, 1> *)&m_a08)->v) {
        v5 = -8.0f;
    }
    v11 = -g_708760_f;
    if (v5 > g_708760_f) {
        v5 = 6e+01f;
        goto L_4e3cfd;
    }
    if (v5 < v11) {
        v5 = v11;
        goto L_4e3cfd;
    }
    v5 = v5;
    L_4e3cfd:;
    return v5;
}

float Class_004cada0::Func_004e3d10()
{
    float v11;
    float v5;

    v11 = Func_004e3b60();
    v5 = 4.5e+02f;
    return v11 < v5 ? v11 : v5;
}

void Class_004cada0::Func_004e3ea0(int a0)
{
    S24 v102;
    int v96;
    S12 v85;
    float v80;
    int v43;
    int v38;
    float v34;
    int v24;
    S12 v19;
    float v8;
    int v157;
    int v153;
    S36 v117;
    int v113;
    S12 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    S12 v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if (((Unk *)((Unk *)a0)->Func_00401e20((int)&v59, (int)this + 0x8d4))->Func_00413530() > 1.0f) {
        if (m_8c8 == g_7087b8_f) {
            *(S12 *)((int)this + 0x8c8) = *(S12 *)a0;
        } else {
            Func_004d1a70((int)&v21, a0, (int)this + 0x8c8, 45.0f, 2);
            if ((*(float *)&v21) != g_7087b8_f) {
                *(S12 *)((int)this + 0x8c8) = *(S12 *)&v21;
            } else {
                if (m_8c8 == g_7087b8_f) {
                    *(S12 *)((int)this + 0x8c8) = *(S12 *)a0;
                }
            }
            if (Func_004d06e0(a0, (int)this + 0x8c8, 0.0f, 0, 0, 0, 0)) {
                Func_004d19d0((int)&v26, a0, (int)this + 0x8c8, 45.0f, 0);
                if ((*(float *)&v26) != g_7087b8_f) {
                    *(S12 *)((int)this + 0x8c8) = *(S12 *)&v26;
                }
            }
        }
        *(S12 *)((int)this + 0x8d4) = *(S12 *)a0;
    }
    if (((Unk *)((Unk *)((int)this + 0x8c8))->Func_00401e20((int)&v70, (int)this + 0x738))->Func_00413530() > (float)(g_70876c_f * g_70876c_f)) {
        v92 = 0.0f;
        v91 = 0.0f;
        v83 = 1.4e+02f;
        Func_004d16b0((int)&v39, (int)&v92);
        Func_004d1a70((int)&v28, ((Unk *)((int)this + 0x8c8))->Func_00401dc0((int)&v93, (int)&v39), (int)this + 0x8c8, 45.0f, 0);
        *(S12 *)(int)&((S12 *)((int)this + 0x744))[m_8c4] = *(S12 *)&v28;
        m_8c4 = m_8c4 + 1;
        if (m_8c4 >= 32) {
            m_8c4 = 0;
        }
        *(S12 *)((int)this + 0x738) = *(S12 *)((int)this + 0x8c8);
    }
    if ((int)this == ((Unk *)g_78bc20)->Func_004fa560(0) && (int)this != ((Unk *)g_78bc20)->Func_004fa5a0()) {
        v153 = ((Unk *)g_78bc20)->Func_004fa5a0();
        v157 = *(int *)v153;
        if (v157 == 0) {
            v34 = 45.0f;
            v24 = *(int *)(g_78bc20 + 0x1c4);
            *(S12 *)&v19 = *(S12 *)((int)this + 0x8c8);
            v8 = v34;
            ((Unk *)v24)->Func_00418cb0((int)&v19, (int)&g_7914d0_c);
        }
    }
    if ((int)this == ((Unk *)g_78bc20)->Func_004fa560(0) && (int)this != ((Unk *)g_78bc20)->Func_004fa5a0()) {
        v38 = ((Unk *)g_78bc20)->Func_004fa5a0();
        v43 = *(int *)v38;
        if (v43 == 0) {
            v45 = 0;
            for (; v45 < 32; v45 = v45 + 1) {
                if (*(float *)((int)this + v45 * 12 + 0x744) != g_7087b8_f) {
                    v96 = *(int *)(g_78bc20 + 0x1c4);
                    *(S12 *)&v85 = *(S12 *)(int)&((S12 *)((int)this + 0x744))[v45];
                    v80 = 1e+01f;
                    ((Unk *)v96)->Func_00418cb0((int)&v85, (int)&g_7914d0_c);
                }
            }
        }
    }
    ((Unk *)((int)this + 0x8c8))->Func_00401dc0((int)&v11, ((Unk *)((int)this + 0x504))->Func_00401e80((int)&v94, 0.15f));
    Func_004d19d0((int)&v5, (int)this + 0x8c8, (int)&v11, 45.0f, 2);
    v113 = (*(float *)&v5) == g_7087b8_f ? (int)&v11 : (int)&v5;
    *(S12 *)((int)this + 0x8e0) = *(S12 *)v113;
}

void Class_004e38e0::Func_004e5150()
{
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    ((Bits8<0, 1> *)&m_9a4)->v = 0;
    ((Bits8<0, 1> *)&m_9b8)->v = 0;
    ((Bits8<1, 1> *)&m_9b8)->v = 0;
    v26 = (int)this + 0x9bc;
    v21 = 1e+09f;
    v11 = 1e+09f;
    v5 = 1e+09f;
    *(float *)v26 = v21;
    *(float *)(v26 + 4) = v11;
    *(float *)(v26 + 8) = v5;
    v59 = (int)this + 0x9d4;
    v45 = 1e+09f;
    v39 = 1e+09f;
    v28 = 1e+09f;
    *(float *)v59 = v45;
    *(float *)(v59 + 4) = v39;
    *(float *)(v59 + 8) = v28;
    ((Bits8<0, 1> *)&m_9ec)->v = 0;
    m_9a8 = 3e+01f;
}

bool Class_004e5310::Func_004e5310()
{
    return m_480 != 0 && (m_90c & 1);
}

float Class_004cada0::Func_004e5350()
{
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_004cf990((int)&v11, 1))->Func_00401e20((int)&v5, Func_004d21f0((int)&v21, m_480, 0));
    return *(float *)(Func_004d1580((int)&v26, (int)&v5) + 4);
}

float Class_004cada0::Func_004e53b0()
{
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_004cf990((int)&v11, 1))->Func_00401e20((int)&v5, Func_004d21f0((int)&v21, m_480, 0));
    return *(float *)(Func_004d1580((int)&v26, (int)&v5) + 8);
}

int Class_004e5410::Func_004e5410(int a0)
{
    float v26;
    float v21;
    float v11;
    S8 v5;

    v26 = m_0;
    v21 = Func_0042e090(m_4);
    v11 = Func_0042e090(m_8);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    return a0;
}

int Class_004e5470::Func_004e5470(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = KD(m_0) - *(float *)a1;
    v21 = KD(m_4) - *(float *)(a1 + 4);
    v11 = KD(m_8) - *(float *)(a1 + 8);
    v5 = KD(m_c) - *(float *)(a1 + 12);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_004e54e0::Func_004e54e0()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 5; v5 = v5 + 1) {
        *(float *)((int)this + v5 * 12 + 4) = 0.0f;
        *(float *)((int)this + v5 * 12 + 8) = 0.0f;
        *(int *)((int)this + v5 * 12) = 0;
    }
    m_38 = 0.0f;
    m_2c = 0.0f;
    m_20 = 0.0f;
    m_14 = 0.0f;
    m_8 = 0.0f;
}

int EPoleControlHandler::Func_004e5b50()
{
    return 6;
}

int EPoleControlHandler::Func_004e5b60()
{
    return (int)"pole";
}

int EPoleControlHandler::Func_004e5b70()
{
    return m_230;
}

int EPoleControlHandler::Func_004e5b90(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Func_004e5bc0()
{
    g_78bb10 = 0;
    g_78bb14 = 0;
    g_78bb18_f = 0.0f;
    g_78bb0c_f = 0.0f;
    g_78bb08_f = 0.0f;
    g_78bb00 = 0;
    g_78bb05_b = 0;
    g_78bb04_b = 0;
    Func_004e5c10();
}

void Func_004e5c10()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        g_78bad0_f_a[v5] = -1e+01f;
    }
    v11 = 0;
    for (; (unsigned int)v11 < 2; v11 = v11 + 1) {
        g_78bac8_f_a[v11] = -1e+01f;
    }
}

int Class_004b7600::Func_004e5c70(int a0)
{
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_7088ac_c;
    m_10 = -1;
    m_14 = 0;
    m_18 = a0;
    m_1d = 0;
    v5 = (int)this + 0x130;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    m_170 = -1;
    v11 = (int)this + 0x178;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x190;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    Func_004e5db0();
    return (int)this;
}

int EControlHandler::Func_004e5d20()
{
    return -1;
}

int EControlHandler::Func_004e5d30()
{
    return (int)"none";
}

int EControlHandler::Func_004e5d40(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_004e5d70::Func_004e5d70()
{
    m_0 = (int)&g_7088ac_c;
}

int Class_004e5d90::Func_004e5d90()
{
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    return v5;
}

void EControlHandler::Func_004e5db0()
{
    m_1e = 0;
    m_210 = 0.0f;
    m_21c = 0;
    m_220 = 0;
    m_20c = 0;
    m_214 = 0;
    m_218 = 0.0f;
    m_224 = 1.0f;
    m_228 = 1.0f;
    m_1d0 = 0.0f;
    m_1d4 = 0.25f;
    m_1d8 = 3.0f;
    m_1dc = 0.5f;
    m_1e0 = 0.0f;
    m_1c = 0;
    m_22c = 0.0f;
}

void EBallControlHandler::Func_004e5e80()
{
    if (g_78bb00 != 0 && Bool((int)((*(int *)(g_78bb00 + 100) & 3) != 0))) {
        g_78bb00 = 0;
    }
}

bool EControlHandler::Func_004e5ec0(int a0)
{
    int v21;
    int v11;
    unsigned char v5;

    v11 = *(int *)(g_78bc20 + 0x8234);
    v5 = (int)this == v11;
    if (!v5) {
        g_78bb10 = 0;
        g_78bb14 = 0;
    }
    m_1d0 = 2.0f;
    m_1c = 1;
    m_124 = 0;
    v21 = (int)this + 0x130;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    m_22c = KD(*(double *)(g_78bc20 + 0x150));
    m_174 = 0;
    *(S12 *)((int)this + 0x178) = g_7952b8_v3;
    return true;
}

bool EControlHandler::Func_004e5f90()
{
    m_1c = 0;
    return true;
}

unsigned char Func_004e5fb0(int a0)
{
    bool v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x823c);
    if (a0 < 8) {
        v11 = *(unsigned char *)(a0 + 0x77f240) && !((Unk *)v5)->Func_004c9710(a0);
        goto L_4e6009;
    }
    v11 = 0;
    L_4e6009:;
    return v11;
}

bool Class_004e6010::Func_004e6010()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = g_78bc20 + 0x9a34;
    v26 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v26 + 12);
    if (v11 != 0) {
        ((Unk *)v5)->Func_005d2450(v11, "bOnFire", (int)&v21);
    }
    return (int)(v21 == 1);
}

unsigned char Class_004e6070::Func_004e6070(int a0)
{
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v5 + 16);
    v21 = a0 >> 5;
    v11 = 1 << (a0 & 31);
    v26 = (int)((((int *)(v28 + 148))[v21] & v11) != 0);
    return v26;
}

bool Class_004e60d0::Func_004e60d0(int a0)
{
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    return ((Unk *)v5)->Func_00441c60(a0);
}

bool Class_004e6100::Func_004e6100(int a0)
{
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    return ((Unk *)v5)->Func_00441bf0(a0);
}

bool Func_004e6130(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v11 = *(int *)(*(int *)(a0 + 24) + 0x818c);
    v5 = (int)&a2;
    while (!((Unk *)v11)->Func_00441bf0(a1)) {
        v5 = v5 + 4;
        a1 = *(int *)(v5 - 4);
        if (a1 == 0) {
            return false;
        }
        if (a1 == -1) {
            return false;
        }
        if (a1 < 0 || a1 > 150) {
            return false;
        }
    }
    return true;
}

bool Class_004e6270::Func_004e6270()
{
    if (m_214 == 0) {
        return false;
    }
    return !_stricmp((const char *)m_214, (const char *)((Unk *)Func_004e5d90())->Func_00440ac0(-1));
}

unsigned char Class_004e62c0::Func_004e62c0(int a0)
{
    if (m_214 != 0) {
        return (_stricmp((const char *)a0, (const char *)m_214) ? 0 : 1);
    } else {
        return 0;
    }
}

void Class_004e6300::Func_004e6300()
{
    int v21;
    int v11;
    int v5;

    if (m_21c != 0) {
        v11 = m_21c;
        ((Bits8<1, 1> *)&*(unsigned char *)(v11 + 72))->v = 0;
        m_21c = 0;
    }
    if (m_220 != 0) {
        v21 = m_220;
        ((Bits8<1, 1> *)&*(unsigned char *)(v21 + 72))->v = 0;
        m_220 = 0;
    }
    m_210 = 0.0f;
    v5 = 0;
    for (; v5 < 10; v5 = v5 + 1) {
        ((float *)((int)this + 0x1e4))[v5] = 0.0f;
    }
    m_20c = 0;
    m_214 = 0;
    m_218 = 0.0f;
}

void Func_004e63d0(float a0, float a1)
{
    int v5;

    v5 = ((Unk *)g_78bc20)->Func_00502250(0);
    *(float *)(v5 + 0x2a4) = a0 + KD(*(double *)(g_78bc20 + 0x150));
    *(float *)(v5 + 0x2a8) = *(float *)(v5 + 0x2a4) + a1;
}

void Class_004e6420::Func_004e6420(int a0, int a1, float a2, int a3)
{
    float v24;
    float v19;
    int v8;
    int v157;
    S248 v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v92 = Func_004e5d90();
    v83 = *(int *)(v92 + 168);
    v59 = 0.0f;
    v45 = 0;
    v39 = -1;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    v59 = (float)a3;
    _snprintf((char *)(int)&v153, 255, "%sLeft.jan", a0);
    v113 = 0;
    v157 = ((Unk *)v92)->Func_0043cd20((int)&v153, a2, 1, (int)&v59);
    ((Bits8<1, 1> *)&*(unsigned char *)(v157 + 72))->v = 1;
    v91 = v157;
    _snprintf((char *)(int)&v153, 255, "%sRight.jan", a0);
    v113 = 0;
    v8 = ((Unk *)v92)->Func_0043cd20((int)&v153, a2, 1, (int)&v59);
    ((Bits8<1, 1> *)&*(unsigned char *)(v8 + 72))->v = 1;
    v70 = v8;
    if (m_21c != 0) {
        v19 = *(float *)m_21c;
        ((Unk *)v91)->Func_00494c10();
        *(float *)v91 = v19;
    }
    if (m_220 != 0) {
        v24 = *(float *)m_220;
        ((Unk *)v70)->Func_00494c10();
        *(float *)v70 = v24;
    }
    Func_004e65d0(((Unk *)v92)->Func_00440ac0(-1), v91, v70);
}

void Class_004e6420::Func_004e65d0(int a0, int a1, int a2)
{
    int v11;
    int v5;

    Func_004e6300();
    m_214 = a0;
    m_218 = 0.0f;
    m_21c = a1;
    m_220 = a2;
    v5 = m_21c;
    ((Bits8<1, 1> *)&*(unsigned char *)(v5 + 72))->v = 1;
    ((Unk *)a1)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(a1, 1);
    v11 = m_220;
    ((Bits8<1, 1> *)&*(unsigned char *)(v11 + 72))->v = 1;
    ((Unk *)a2)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(a2, 1);
}

bool Func_004e68a0(int a0, float a1)
{
    float v5;

    if (g_78bb14 != 0) {
        return false;
    }
    v5 = KD(*(double *)(g_78bc20 + 0x150)) - g_78bad0_f_a[a0];
    return v5 <= a1;
}

bool Func_004e6900(int a0, float a1)
{
    float v5;

    if (g_78bb14 != 0) {
        return false;
    }
    v5 = KD(*(double *)(g_78bc20 + 0x150)) - g_78bac8_f_a[a0];
    return v5 <= a1;
}

bool Func_004e6960(unsigned char a0, unsigned char a1)
{
    g_78bb14 = a0;
    if (a0 && a1) {
        g_78bb2c = 0x7fff;
        g_78bb20 = 0x7fff;
    } else {
        g_78bb2c = 0;
        g_78bb20 = 0;
    }
    return true;
}

bool Func_004e69b0(unsigned char a0)
{
    g_78bb10 = a0;
    return true;
}

void Class_004e7180::Func_004e7180(int a0)
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = ((V7_i *)this)->Call();
    v11 = Func_004e5d90();
    v21 = *(unsigned char *)(v11 + 0x185);
    if (!v21) {
        return;
    }
    if (v5 != 0 && v5 != 3) {
        return;
    }
    *(int *)(a0 + 12) = *(int *)(a0 + 12) * -1;
    *(int *)a0 = *(int *)a0 * -1;
}

void Class_004e7180::Func_004e71f0(int a0)
{
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    float v5;

    if ((float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) == 0.0f && !m_1d) {
        return;
    }
    g_78bb04_b = 0;
    v5 = KD(*(double *)(g_78bc20 + 0x150));
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        if (*(unsigned char *)(a0 + v11 + 28)) {
            g_78bad0_f_a[v11] = v5;
        }
    }
    v26 = *(int *)(a0 + 92);
    v21 = *(int *)(a0 + 76);
    if (v26 == -1 && v21 == 0x6978) {
        g_78bac8_f = v5;
    }
    if (v26 == -1 && v21 == 0x2328) {
        g_78bacc_f = v5;
    }
    SetAt<Bits8<0, 1>, 0xa38>(K(((Unk *)g_78bc20)->Func_004fa5a0()), 0);
    if (g_78bb10 != 0) {
        Func_004e5d90();
        return;
    }
    Func_004e7180(a0);
    if (*(unsigned char *)(a0 + 29)) {
        v28 = 0;
        Func_005ceb20(Slot(*(int *)(K(Func_004e5d90()) + 12)), "onButtonCancel", "/b", (int)&v28);
        if (v28) {
            *(unsigned char *)(a0 + 29) = 0;
        }
    }
    if (g_78bb05_b) {
        if (*(unsigned char *)(a0 + 34)) {
            g_78bb05_b = 0;
        }
        if (!*(unsigned char *)(a0 + 22)) {
            g_78bb05_b = 0;
        }
        if (g_78bb05_b) {
            *(unsigned char *)(a0 + 34) = 0;
            *(unsigned char *)(a0 + 22) = 0;
        }
    }
    Func_004e7460(a0);
    if (g_78bb14 != 0 && m_10 != 11) {
        if (g_78bb2c == 0x7fff) {
            g_78bb2c = *(int *)(a0 + 12);
            g_78bb20 = *(int *)a0;
        }
        ((V14_ii *)this)->Call((int)&g_78bb20);
        return;
    }
    ((V14_ii *)this)->Call(a0);
}

void Class_004e7410::Func_004e7410(int a0)
{
    if (g_78bb10 != 0) {
        return;
    }
    if (g_78bb14 != 0) {
        ((V15_ii *)this)->Call((int)&g_78bb20_c);
        return;
    }
    ((V15_ii *)this)->Call(a0);
}

bool Class_004e76c0::Func_004e76c0(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = Func_004e7720(a0, (int)&v26, 0);
    return v5 > 0.5f;
}

void Class_004e7900::Func_004e7900(unsigned char a0)
{
    int v11;
    int v5;

    if (!m_174) {
        m_174 = 1;
        m_175 = a0;
        v5 = ((Unk *)g_78bc20)->Func_0050e570();
        v11 = (int)this + 0x190;
        *(S64 *)v11 = *(S64 *)(v5 + 144);
        *(S12 *)((int)this + 0x178) = g_7952b8_v3;
    }
}

float RailControlHandler::Func_004e7db0(int a0, int a1, unsigned char a2, unsigned char a3)
{
    int v28;
    float v26;
    float v21;
    S12 v11;
    int v5;

    v21 = Func_004e7720(a0, a1, a2);
    if (a2) {
        v26 = *(unsigned char *)(g_78bc20 + 173) ? 1.0f : -1.0f;
        *(float *)a1 = *(float *)a1 * v26;
    }
    v28 = *(int *)(m_18 + 0x818c);
    v5 = *(int *)(v28 + 16);
    *(S12 *)&v11 = *(S12 *)(v5 + 224);
    Func_004e7990(a1, (int)&v21, (int)&v11, a3);
    return v21;
}

float Class_004e7e70::Func_004e7e70(int a0, int a1, int a2, unsigned char a3)
{
    float v5;

    v5 = Func_004e7720(a0, a1, a3);
    Func_004e7990(a1, (int)&v5, a2, 0);
    return v5;
}

bool Class_004e7eb0::Func_004e7eb0(int a0, float a1, unsigned char a2)
{
    S12 v92;
    float v91;
    float v83;
    S32 v70;
    S12 v59;
    float v45;
    int v39;
    float v28;
    S12 v26;
    float v21;
    int v11;
    S12 v5;

    v11 = Func_004e5d90();
    v39 = *(int *)(v11 + 16);
    v28 = *(float *)(g_78bc20 + 0x148);
    *(S12 *)&v5 = *(S12 *)(v39 + 64);
    ((Unk *)a0)->Func_00401e20((int)&v26, (int)&v5);
    v21 = ((Unk *)&v26)->Func_00413310();  // Vector3::Normalize
    if (v21 != 0.0f) {
        if (a1 < 3e+01f) {
            v83 = v28 * a1;
            v45 = v21 * (v83 < K(1.0f) ? v83 : 1.0f);
        } else {
            v91 = v28 * a1;
            v45 = v91 < v21 ? v91 : v21;
        }
        ((Unk *)&v5)->Func_004130b0(Func_004135c0((int)&v59, v45, (int)&v26));
        if (a2) {
            return ((Unk *)v39)->Func_0046ca80((int)&v5, 3, 0);
        }
        ((Unk *)v39)->Func_0046f1b0((int)&v5, 1);
    }
}

float Class_004e7eb0::Func_004e7fe0(int a0, int a1, float a2, unsigned char a3)
{
    S36 v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    float v21;
    S12 v11;
    float v5;

    v70 = *(int *)(m_18 + 0x818c);
    v26 = *(int *)(v70 + 16);
    *(S12 *)&v39 = *(S12 *)a0;
    ((Unk *)a0)->Func_00401dc0((int)&v28, a1);
    *(S12 *)&v45 = *(S12 *)(v26 + 64);
    v5 = Func_00693710((int)&v45, (int)&v39, (int)&v21);
    ((Unk *)a0)->Func_00401dc0((int)&v11, ((Unk *)a1)->Func_00401e80((int)&v59, v21));
    Func_004e7eb0((int)&v11, a2, a3);
    return v5;
}

unsigned char Class_004e80a0::Func_004e80a0()
{
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 12);
    return Func_005ceb20(v11, "onJumpSound", 0);
}

bool Class_004b9390::Func_004e80e0(int a0, unsigned char a1)
{
    int v94;
    int v93;
    A64 v92;
    int v91;
    int v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S8 v5;

    if (m_10 != 0 && m_10 != 3 && m_10 != 8) {
        return false;
    }
    *(int *)((int)&v5 + 4) = Func_004e5d90();
    (*(int *)&v5) = 0;
    ((Unk *)*(int *)((int)&v5 + 4))->Func_004218e0("bTKMonsterActive", (int)&v5);
    if ((*(int *)&v5) != 0) {
        return false;
    }
    if (!a1 && SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x823c) + 0x290))) {
        return false;
    }
    v11 = ((Unk *)g_78bc20)->Func_00502250(1);
    *(int *)(v11 + 0x23c) = a0;
    v21 = ((Unk *)g_78bc20)->Func_005022c0();
    ((Unk *)g_78bc20)->Func_00502170(1, v21);
    *(unsigned char *)(m_18 + 0x81a0) = 1;
    v26 = Func_004e5d90();
    v28 = *(int *)(v26 + 0x118);
    ((Unk *)v28)->Func_0060f140(1);
    if (a1) {
    } else {
        v39 = *(int *)(v11 + 0x5a0);
        if (v39 == 0) {
            ((Unk *)*(int *)((int)&v5 + 4))->Func_00440b30(g_77e9f0, 0, 1, 0);
        }
        ((Unk *)v28)->Func_00440b30(g_77ea38, 0, 1, 0);
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83d8), 0, 0);
    }
    v45 = *(int *)(v11 + 0x5a0);
    if (v45 == 0) {
        v45 = *(int *)((int)&v5 + 4);
    }
    v59 = *(int *)(v45 + 16);
    *(S12 *)&v70 = *(S12 *)(v59 + 64);
    v83 = *(int *)(v28 + 16);
    ((Unk *)v83)->Func_0046f520((int)&v70, 1);
    v91 = *(int *)(v45 + 16);
    ((Unk *)(v91 + 16))->Func_004bc230((int)&v92);
    v93 = *(int *)(v28 + 16);
    ((Unk *)v93)->Func_0046f400((int)&v92, 0);
    v94 = *(int *)(v28 + 16);
    ((Unk *)v94)->Func_0046b8a0(1, 0);
    return true;
}

bool Class_004b9390::Func_004e8350(int a0, unsigned char a1)
{
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v11 = Func_004e5d90();
    v5 = 0;
    if (a1) {
        if (*(int *)(a0 + 76) == 0x6978 || *(int *)(a0 + 76) == 0x2328 || Func_004e68a0(10, g_77f3f0_f)) {
            v5 = 1;
        }
    } else {
        if (Func_004e6900(0, g_77f3f0_f) || Func_004e6900(1, g_77f3f0_f) || Func_004e68a0(10, g_77f3f0_f)) {
            v5 = 1;
        }
    }
    if (v5) {
        ((Unk *)v11)->Func_00440f50();
        v21 = *(int *)(a0 + 76);
        v26 = 0;
        if (*(unsigned char *)(a0 + 38)) {
            v26 = *(int *)(*(int *)(g_78bc20 + 0x823c) + 0x23c);
        } else {
            if (v21 == 0x2328) {
                v26 = 0;
            } else {
                v26 = 1;
            }
        }
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        v59 = *(int *)(v11 + 16);
        *(S12 *)(v59 + 104) = *(S12 *)&v45;
        return Func_004e80e0(v26, 0);
    }
    return false;
}

bool Class_004e84b0::Func_004e84b0(int a0, int a1, int a2)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x823c);
    *(int *)a1 = -1;
    if (*(unsigned char *)(a0 + 33)) {
        *(int *)a2 = 1;
        v11 = *(int *)(v5 + *(int *)a2 * 116 + 0x2e4);
        *(int *)a1 = v11;
    }
    if (*(unsigned char *)(a0 + 30)) {
        *(int *)a2 = 0;
        v21 = *(int *)(v5 + *(int *)a2 * 116 + 0x2e4);
        *(int *)a1 = v21;
    }
    if (*(unsigned char *)(a0 + 35)) {
        *(int *)a2 = 2;
        v26 = *(int *)(v5 + *(int *)a2 * 116 + 0x2e4);
        *(int *)a1 = v26;
    }
    return (int)(*(int *)a1 != -1);
}

bool Class_004b9390::Func_004e87e0(int a0, unsigned char a1)
{
    unsigned char v5;

    v5 = !Func_004e8580(a0, a1, 1) && !Func_004e8580(a0, a1, 0) && !Func_004e8580(a0, a1, 2) ? 0 : 1;
    if (v5) {
        ((Unk *)Func_004e5d90())->Func_00440f50();
        if (!Func_004e6100(g_77e9f0)) {
            return Func_004e80e0(0, 1);
        } else {
            return true;
        }
    } else {
        return (int)(((Unk *)g_78bc20)->Func_005022c0() != ((V7_i *)this)->Call());
    }
}

bool Class_004e6070::Func_004e89e0()
{
    if (!Func_004e6100(g_77ea10) && Func_004e6070(10)) {
        Func_004e9aa0();
        return true;
    }
    return false;
}

bool Class_004e8a20::Func_004e8a20(int a0, int a1, int a2, int a3)
{
    int v24;
    int v19;
    int v8;
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    float v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    for (; a0 != 0; a0 = *(int *)(a0 + 36)) {
        if (*(int *)a0 == 5 && *(int *)(a0 + 4) != 0) {
            v91 = *(int *)(a0 + 4);
            v92 = *(int *)v91;
            if (v92 != 0) {
                v93 = *(int *)(a0 + 4);
                v94 = *(int *)v93;
                v113 = *(int *)(v94 + 12);
                if (((Unk *)v113)->Func_005cb050("global.props.Railslide")) {
                    break;
                }
            }
        }
    }
    if (a0 == 0) {
        return false;
    }
    v117 = Func_004e5d90();
    v26 = *(int *)(v117 + 16);
    if (*(float *)(v26 + 0x10c) != 0.0f) {
        return false;
    }
    v21 = ((Unk *)*(int *)(a0 + 4))->Func_00430620(a0);
    ((Unk *)*(int *)(a0 + 4))->Func_00432f60(v21, (int)&v11, (int)&v5);
    if (v11 < 1.0f || v5 < 1.0f) {
        if (a3 != 0) {
            *(unsigned char *)a3 = 1;
        }
        return false;
    }
    *(S12 *)&v39 = *(S12 *)(v26 + 64);
    *(S12 *)&v28 = *(S12 *)(v26 + 224);
    ((Unk *)*(int *)(a0 + 4))->Func_00431dc0((int)&v45, v21, 0);
    v157 = ((Unk *)&v39)->Func_00401e20((int)&v70, (int)&v45);
    if (((Unk *)v157)->Func_00401900((int)&v28) < -2e+01f) {
        return false;
    }
    v8 = ((Unk *)*(int *)(a0 + 4))->Func_00432a00((int)&v83, v21);
    v59 = ((Unk *)v8)->Func_00401900(v26 + 200);
    if (v11 < g_708988_f && v59 < 0.0f) {
        return false;
    }
    if (v11 < g_708988_f && v59 > 0.0f) {
        return false;
    }
    v19 = *(int *)(a0 + 4);
    v24 = *(int *)v19;
    ((Unk *)g_78bc20)->Func_00502170(16, v24);
    return true;
}

bool Func_004e8f10(int a0)
{
    int v11;
    int v5;

    if (*(int *)a0 != 5) {
        return false;
    }
    if (*(int *)(a0 + 4) == 0 || Slot(*(int *)Slot(*(int *)(a0 + 4))) == 0) {
        return false;
    }
    v5 = *(int *)(Slot(*(int *)Slot(*(int *)(a0 + 4))) + 12);
    if (v5 == 0) {
        return false;
    }
    if (((Unk *)v5)->Func_005cb050("global.props.Ladder")) {
        return true;
    }
    if (((Unk *)v5)->Func_005cb470("Type", (int)&v11) && !_stricmp((const char *)v11, "gen_proploader")) {
        return true;
    }
    return false;
}

int Func_004e99d0(int a0, int a1, unsigned char a2)
{
    int v11;
    int v5;

    for (; a0 != 0; a0 = *(int *)(a0 + 36)) {
        if (*(int *)a0 != 5) {
            continue;
        }
        if (*(int *)(a0 + 4) == 0 || Slot(*(int *)Slot(*(int *)(a0 + 4))) == 0) {
            continue;
        }
        v5 = *(int *)(Slot(*(int *)Slot(*(int *)(a0 + 4))) + 12);
        if (v5 == 0) {
            continue;
        }
        if (((Unk *)v5)->Func_005cb050(a1)) {
            return a0;
        }
        if (a2 && ((Unk *)v5)->Func_005cb470("Type", (int)&v11) && !_stricmp((const char *)v11, "gen_proploader")) {
            return a0;
        }
    }
    return 0;
}

void Class_004e9be0::Func_004e9be0()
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

    v5 = *(int *)(g_78bc20 + 0x818c);
    v39 = *(int *)(v5 + 16);
    v83 = *(int *)(*(int *)(v5 + 16) + 160);
    if (v83 == 0) {
        return;
    }
    v91 = *(int *)(*(int *)(v5 + 16) + 160);
    v28 = v91;
    v26 = 0xca1771;
    v21 = v28;
    v11 = 0;
    v70 = 0xca1771;
    v59 = v28;
    v45 = 0;
    ((Unk *)g_78bc20)->Func_00502170(5, (int)&v70);
}

void Class_004e9c70::Func_004e9c70(int a0)
{
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (a0 == 0) {
        return;
    }
    v5 = Func_004e5d90();
    ((Unk *)g_78bc20)->Func_00502170(15, a0);
    ((Unk *)v5)->Func_00440b30(g_77e980, 0, 1, 0);
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v28 = *(int *)(v5 + 16);
    *(S12 *)(v28 + 104) = *(S12 *)&v26;
}

bool Class_004e9cf0::Func_004e9cf0(int a0)
{
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    if (Func_004e6010()) {
        return false;
    }
    if (!Func_00567340(a0, v11)) {
        return false;
    }
    ((Unk *)g_78bc20)->Func_00502170(9, 0);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v39 = *(int *)(v5 + 16);
    *(S12 *)(v39 + 104) = *(S12 *)&v28;
    return true;
}

bool Class_004e9d90::Func_004e9d90()
{
    int v91;
    int v83;
    int v70;
    unsigned char v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v70 = *(int *)(v11 + 16);
    v45 = K(29) >> 5;
    v39 = 1 << (K(29) & 31);
    v59 = (int)((((int *)(v70 + 148))[v45] & v39) != 0);
    if (!v59) {
        return false;
    }
    v83 = *(int *)(*(int *)(v11 + 16) + 160);
    v5 = v83;
    if (v5 == 0) {
        return false;
    }
    if (((Unk *)v11)->Func_005f2600(v5)) {
        return false;
    }
    if (!((Unk *)g_78bc20)->Func_00502170(6, 1)) {
        return false;
    }
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v91 = *(int *)(v11 + 16);
    *(S12 *)(v91 + 104) = *(S12 *)&v28;
    return true;
}

int Class_004ea030::Func_004ea030()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v21 = *(int *)(v5 + 16);
    v26 = *(int *)(v5 + 16);
    *(int *)(v26 + 0x170) = 2;
    if (((Unk *)g_78bc20)->Func_005022c0()) {
        ((Unk *)g_78bc20)->Func_00502170(0, 0);
    }
    v11 = *(int *)(g_78bc20 + 0x8238);
    return ((V16_i *)v11)->Call();
}

unsigned char Class_004ea0b0::Func_004ea0b0()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 16);
    v28 = v11 + 148;
    v26 = K(20) >> 5;
    v21 = 1 << (K(20) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    v59 = v11 + 148;
    v45 = K(14) >> 5;
    v39 = 1 << (K(14) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    return ((Unk *)g_78bc20)->Func_00502170(10, 0);
}

float Func_004ea170(float a0, int a1)
{
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (*(float *)a1 > a0) {
        return 0.0f;
    }
    v26 = 1;
    while (((float *)a1)[v26] <= a0) {
        if (((float *)(a1 + 4))[v26] == -1.0f) {
            return (float)v26;
        }
        v26 = v26 + 1;
    }
    v11 = ((float *)(a1 + -4))[v26];
    v21 = ((float *)a1)[v26];
    v5 = (a0 - v11) / (v21 - v11);
    if (v5 > K(1.0f)) {
        v5 = 1.0f;
        goto L_4ea22f;
    }
    if (v5 < K(0.0f)) {
        v5 = 0.0f;
        goto L_4ea22f;
    }
    v5 = v5;
    L_4ea22f:;
    v28 = v26 - 1;
    v39 = (float)v28 + v5;
    return v39;
}

void Class_004ea250::Func_004ea250(int a0)
{
    int v11;
    int v5;

    g_78bb04_b = 1;
    if (!*(unsigned char *)(a0 + 32)) {
        return;
    }
    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 12);
    if (*(unsigned char *)(a0 + 20) < 200) {
        Func_005ceb20(v5, "useSelectedItem", "i", 0);
    } else {
        Func_005ceb20(v5, "useSelectedItem", "i", 1);
    }
    ((Unk *)Func_004e5d90())->Func_00440f50();
}

unsigned char Class_004ea2e0::Func_004ea2e0()
{
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 12);
    return Func_005ceb20(v5, "replaceSelectedItemInPsack", "b", 0);
}

void Class_004ea2e0::Func_004ea3f0(int a0)
{
    int v5;

    if (*(unsigned char *)(a0 + 29)) {
        v5 = ((Unk *)g_78bc20)->Func_004fa5a0();
        if (!Bool((int)(*(int *)(v5 + 0x908) == 2))) {
            Func_004ea2e0();
        }
    }
}

void Class_004da990::Func_004ea440()
{
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (!(g_78bbac & 1)) {
        g_78bbac = g_78bbac | 1;
        g_78bba0_f = 0.0f;
        g_78bba4_f = 8e+02f;
        g_78bba8_f = -3e+02f;
    }
    Func_004ea550(0.6f);
    v26 = Func_004e5d90();
    v11 = *(int *)(v26 + 16);
    v5 = v11 + 16;
    ((Unk *)v5)->Func_004137f0((int)&v21, (int)&g_78bba0_f);
    ((Unk *)(v11 + 104))->Func_004130b0((int)&v21);
    ((Unk *)Func_004e5d90())->Func_00440b30(g_77e930, 0, 1, 0);
    Func_004e63d0(g_77f3f8_f, g_77f3fc_f);
}

void Class_004ea510::Func_004ea510(float a0)
{
    g_78bb18_f = (float)(*(double *)(g_78bc20 + 0x150) * 1e+03f) + a0 * 1e+03f;
}

void Func_004ea550(float a0)
{
    float v5;

    v5 = *(double *)(g_78bc20 + 0x150) * 1e+03f;
    g_78bb0c_f = (double)v5 + a0 * 1e+03f;
}

void Class_004da990::Func_004ea580(float a0)
{
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(float *)(v11 + 0x10c) = a0;
}

void Class_004ea5b0::Func_004ea5b0(int a0, float a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(int *)(v11 + 252) = a0;
    *(float *)(v11 + 0x100) = a1;
    v21 = Func_004e5d90();
    v26 = *(int *)(v21 + 16);
    *(int *)(v26 + 160) = 0;
}

unsigned char Class_004ea610::Func_004ea610(int a0)
{
    A64 v28;
    int v26;
    A64 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v26 = Func_00691e00((int)&v21, a0);
    ((Unk *)(v11 + 16))->Func_00433e50((int)&v28, v26);
    return ((Unk *)v11)->Func_0046cae0((int)&v28, 0, 0);
}

bool EBallControlHandler::Func_004ea690()
{
    int v11;
    int v5;

    if (!Func_004e6130((int)this, g_77e99c, g_77e9ec, g_77e9f0, g_77e958, g_77e988, 0)) {
        return false;
    }
    if (Func_004e6010()) {
        return false;
    }
    v5 = 0;
    v11 = *(int *)(g_78bc20 + 0x818c);
    ((Unk *)v11)->Func_004218e0("bTKMonsterActive", (int)&v5);
    if (v5 != 0) {
        return false;
    }
    return false;
}

void Func_004ea790(int a0, int a1, int a2)
{
    int v94;
    int v93;
    int v92;
    S24 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    v5 = (int)&a2;
    v26 = a0 + 28;
    if (((unsigned int)*(int *)v26 >> 5 & 0x7ffffff)) {
        v93 = ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff) - 1;
    } else {
        v93 = 0;
    }
    if (v93 != 0) {
        v28 = a1;
        ((Unk *)&v21)->Func_0040af40(26, 0);
        ((Unk *)&v21)->Func_006a6ad0(v28, v5);
        v59 = a0 + 28;
        if (((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff)) {
            v94 = ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff) - 1;
        } else {
            v94 = 0;
        }
        v39 = v11;
        ((Unk *)v59)->Func_004ea8a0(v39, v94);
        ((Unk *)&v21)->Func_0040bb00();
        v92 = a0 + 28;
        if (K(0)) {
            v83 = 0;
            for (; (unsigned int)v83 < ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff); v83 = v83 + 1) {
            }
        }
        ((Unk *)v92)->Func_00408960(1, 0);
    }
}

void Class_00407c90::Func_004ea8a0(int a0, int a1)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 0) {
        a1 = strlen((const char *)a0);
    }
    if (((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        ((Bits32<5, 27> *)&m_0)->v = ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1;
    }
    v39 = a1 + 1;
    v11 = Func_00408bc0(1, v39, 0);
    if (K(0)) {
        v21 = v11;
        for (; v21 < v11 + v39; v21 = v21 + 1) {
            v26 = m_8 + v21;
        }
    }
    v5 = v11;
    (int)strncpy((char *)(m_8 + v5), (const char *)a0, a1);
    *(unsigned char *)(((unsigned int)m_0 >> 5 & 0x7ffffff) + m_8 + -1) = 0;
}

void Func_004ea9a0(int a0, int a1, int a2, int a3)
{
    int v91;
    S52 v83;
    int v70;
    S20 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    v5 = (int)&a3;
    v28 = a0 + 28;
    ((Unk *)v28)->Func_004ea8a0(" ", -1);
    v39 = a2;
    ((Unk *)&v21)->Func_0040af40(26, 0);
    ((Unk *)&v21)->Func_006a6ad0(v39, v5);
    v70 = a0 + 28;
    if (((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff)) {
        v91 = ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff) - 1;
    } else {
        v91 = 0;
    }
    v45 = v11;
    ((Unk *)v70)->Func_004ea8a0(v45, v91);
    ((Unk *)&v21)->Func_0040bb00();
    v5 = 0;
}

void DebugTextHelper::Func_004eaa40(int a0)
{
    int v26;
    S24 v21;
    int v11;
    int v5;

    v5 = (int)this + 28;
    if ((((unsigned int)*(int *)v5 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff) - 1 : 0) != 0) {
        v26 = (int)this + 28;
        if (K(0)) {
            v11 = 0;
            for (; (unsigned int)v11 < ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            }
        }
        ((Unk *)v26)->Func_00408960(1, 0);
    }
}

int Class_004eaad0::Func_004eaad0()
{
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = (int)this + 0x108;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_0 = 0;
    m_4 = 0;
    m_c = 0;
    m_8 = 0;
    m_10 = 0;
    m_11 = 0;
    m_12 = 0;
    m_13 = 0;
    m_14 = 0;
    m_15 = 0;
    m_16 = 0;
    m_17 = 0;
    m_18 = 1;
    m_19 = 0;
    m_1a = 0;
    m_1b = 0;
    m_1c = 0;
    m_1d = 1;
    m_1e = 1;
    m_1f = 1;
    m_20 = 1;
    m_21 = 1;
    m_22 = 1;
    m_23 = 1;
    m_24 = 1;
    m_25 = 1;
    m_26 = 1;
    m_27 = 1;
    m_28 = 0;
    m_29 = 0;
    m_2a = 1;
    m_2b = 1;
    m_2c = 0;
    m_2d = 0;
    m_2e = 0;
    m_2f = 1;
    m_30 = 1;
    m_31 = 1;
    m_32 = 1;
    m_33 = 1;
    m_34 = 1;
    m_35 = 1;
    m_36 = 1;
    m_37 = 1;
    m_38 = 0;
    m_39 = 0;
    m_3a = 1;
    m_3b = 1;
    m_3c = 1;
    m_3d = 1;
    m_3e = 1;
    m_3f = 0;
    m_40 = 1;
    m_41 = 1;
    m_42 = 1;
    m_43 = 1;
    m_44 = 1;
    m_45 = 1;
    m_46 = 0;
    m_47 = 0;
    m_48 = 0;
    m_49 = 0;
    m_4a = 0;
    m_4b = 0;
    m_4c = 0;
    m_4d = 0;
    m_4e = 0;
    m_4f = 0;
    m_50 = 0;
    m_51 = 0;
    m_52 = 0;
    m_53 = 0;
    m_54 = 0;
    m_55 = 0;
    m_56 = 0;
    m_57 = 0;
    m_58 = 0;
    m_59 = 0;
    m_5a = 0;
    m_5b = 0;
    m_5c = 0;
    m_5d = 0;
    m_5e = 0;
    m_5f = 0;
    m_60 = 0;
    m_61 = 0;
    m_62 = 0;
    m_63 = 0;
    m_64 = 0;
    m_65 = 0;
    m_66 = 0;
    m_67 = 0;
    m_68 = 0;
    m_6e = 0;
    m_69 = 0;
    m_6a = 0;
    m_6b = 0;
    m_6c = 0;
    m_6e = 0;
    m_6f = 0;
    m_70 = 0;
    m_71 = 0;
    m_72 = 0;
    m_73 = 0;
    m_74 = 1;
    m_75 = 1;
    m_76 = 1;
    m_77 = 1;
    m_78 = 1;
    m_79 = 1;
    m_7a = 1;
    m_7b = 1;
    m_7c = 1;
    m_7d = 1;
    m_7e = 1;
    m_7f = 1;
    m_80 = 0;
    m_81 = 0;
    m_82 = 1;
    m_83 = 0;
    m_84 = 1;
    m_85 = 1;
    m_86 = 1;
    m_87 = 0;
    m_88 = 0;
    m_89 = 1;
    m_8a = 1;
    m_8b = 0;
    m_8c = 1;
    m_8f = 1;
    m_90 = 0;
    m_91 = 0;
    m_92 = 1;
    m_93 = 0;
    m_94 = 0;
    m_95 = 0;
    m_96 = 0;
    m_97 = 0;
    m_98 = 0;
    m_99 = 1;
    m_9a = 1;
    m_9b = 0;
    m_9c = 0;
    m_9d = 1;
    m_9e = 0;
    m_9f = 0;
    m_a0 = 0;
    m_a1 = 1;
    m_a2 = 1;
    m_a4 = 1;
    m_a5 = 1;
    m_a6 = 0;
    m_a7 = 0;
    m_a8 = 1;
    m_a9 = 1;
    m_a3 = 0;
    m_ad = 1;
    m_ae = 0;
    m_af = 0;
    m_b0 = 0;
    m_b1 = 0;
    m_b3 = 0;
    m_b4 = 0;
    m_b5 = 0;
    m_b6 = 0;
    m_b7 = 0;
    m_bb = 0;
    m_bc = 0;
    m_bd = 0;
    m_be = 1;
    m_bf = 1;
    m_d8 = 1.0f;
    m_d4 = 1.0f;
    m_dc = 0.0f;
    m_e0 = 0;
    m_c4 = 1;
    m_c8 = 0;
    m_cc = 0;
    m_e4 = 0.0f;
    m_e8 = 56.0f;
    m_fc = 1.1f;
    m_100 = 0.3f;
    m_d0 = 0;
    m_d1 = 1;
    m_118 = 0;
    m_aa = 0;
    m_ab = 0;
    m_ac = 1;
    m_f4 = 0.0f;
    m_f8 = 0.1f;
    m_c0 = 1;
    m_c1 = 0;
    m_c2 = 1;
    m_c3 = 1;
    m_b9 = 0;
    m_b8 = 1;
    m_ba = 0;
    m_104 = 0;
    m_b2 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x108) = *(S12 *)&v21;
    return (int)this;
}

void Class_004eb1d0::Func_004eb1d0()
{
    m_8 = (m_8 + 1) % 3;
}

void Class_004eb200::Func_004eb200()
{
    m_c = (m_c + 1) % 6;
}

void Class_004eb260::Func_004eb260()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v5 = 0;
    for (; v5 < 22; v5 = v5 + 1) {
        if (g_77f400_a[v5] == m_0) {
            break;
        }
    }
    v5 = v5 >= 21 ? 0 : v5 + 1;
    m_0 = g_77f400_a[v5];
    if (m_0 != 0) {
        *(unsigned char *)(g_78bc20 + 186) = 0;
        *(unsigned char *)(g_78bc20 + 214) = 1;
        return;
    }
    if (m_0 == 0) {
        v21 = *(int *)(g_78bc20 + 0x8c80);
        v11 = (int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)];
        if (v11 != 0) {
            *(unsigned char *)(g_78bc20 + 186) = *(unsigned char *)(v11 + 33);
        }
        *(unsigned char *)(g_78bc20 + 214) = 0;
    }
}

void Class_004eb350::Func_004eb350()
{
    m_d0 = (m_d0 + 1) % 5;
}

void Class_004eb380::Func_004eb380(int a0)
{
    int v21;
    int v11;
    int v5;

    if (a0 >= 0) {
        m_c4 = Func_004f2380(m_c4);
        return;
    }
    v5 = m_c4;
    v11 = 0;
    for (; v11 < 32; v11 = v11 + 1) {
        v21 = Func_004f2380(m_c4);
        if (v21 == v5) {
            return;
        }
        m_c4 = v21;
    }
}

void Class_004eb410::Func_004eb410()
{
    if ((m_c4 & -0x10000000)) {
        m_cc = m_cc + 1 & 15;
        return;
    }
    if ((m_c4 & 0xf000000)) {
        m_c8 = m_c8 + 1 & 15;
    }
}

int Class_004eb470::Func_004eb470(int a0)
{
    int v11;
    int v5;

    if (m_e0 != g_78bbb8_b) {
        v11 = *(int *)(m_194 + 0x59c);
        v5 = v11 | 1;
        if (m_e0) {
            v5 = v5 & -2;
        }
        ((Unk *)m_194)->Func_0067e140(v5);
        g_78bbb8_b = m_e0;
    }
    if (((Bits8<2, 1> *)&m_9035)->v) {
        *(int *)(a0 + 12) = 50;
        *(int *)(a0 + 16) = 45;
        switch (m_2c) {
        case 0:
            Func_004ed520(a0, 0);
            break;
        case 1:
            Func_004ec320(a0);
            break;
        case 2:
            Func_004ed140(a0);
            break;
        case 3:
            Func_004ed150(a0, 0);
            break;
        case 4:
            Func_004ed160(a0);
            break;
        case 5:
            Func_004ed180(a0);
            break;
        case 7:
            Func_004ed9c0(a0);
            break;
        case 8:
            Func_004ee860(a0);
            break;
        case 9:
            Func_004ef3e0(a0);
            break;
        case 10:
            Func_004efc50(a0);
            break;
        case 13:
            Func_004f0470(a0);
            break;
        case 14:
            Func_004f05d0(a0);
            break;
        case 6:
            Func_004f06e0(a0);
            break;
        case 11:
            Func_004f0bb0(a0);
            break;
        case 15:
            Func_004f1880(a0);
            break;
        case 18:
            Func_004f18c0(a0);
            break;
        case 19:
            Func_004f2370(a0);
            break;
        case 20:
            Func_004ed520(a0, 1);
            break;
        case 21:
            Func_004ecd30(a0);
            break;
        case 12:
            Func_004f0e90(a0);
        }
    }
    switch (m_2c) {
    case 16:
        Func_004ef1e0(a0);
        break;
    case 17:
        if (m_9575) {
            Func_004ef3d0(a0);
        }
    }
    ((Unk *)m_892c)->Func_006a73f0();
    return ((Unk *)&g_782f80_c)->Func_00411120();
}

int Class_004eb470::Func_004ecd30(int a0)
{
    int v85;
    float v80;
    int v43;
    int v38;
    int v34;
    int v24;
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

    Func_004ecfe0(a0);
    v34 = m_818c;
    v24 = *(int *)(v34 + 16);
    *(S12 *)&v21 = *(S12 *)(v24 + 64);
    v38 = Func_004fa5a0();
    *(S12 *)&v92 = *(S12 *)(v38 + 8);
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 0.5f;
    v70 = m_148;
    v26 = 0.001f;
    if ((float)(v26 + 0.05f) < v70) {
        v117 = 1.0f;
        v113 = 0.2f;
        v94 = 0.2f;
        v93 = 1.0f;
        *(S16 *)&v59 = *(S16 *)&v117;
    } else {
        if ((float)(v26 + 0.033333335f) < v70) {
            *(S16 *)&v59 = g_791518_v4;
        }
    }
    v43 = *(int *)(a0 + 4);
    *(S16 *)(v43 + 0x9040) = *(S16 *)&v59;
    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 50;
    ((X1_iis *)a0)->Call(0, "FPS:");
    v80 = *(float *)((K(0) << 2) + m_892c);
    ((X1_iisd *)a0)->Call(50, "%.1f", 1.0f / v80);
    v19 = 1.0f;
    v8 = 1.0f;
    v157 = 1.0f;
    v153 = 1.0f;
    v85 = *(int *)(a0 + 4);
    *(S16 *)(v85 + 0x9040) = *(S16 *)&v19;
    ((V2_ii *)a0)->Call(1);
    ((X1_iis *)a0)->Call(0, "Raz Pos:");
    ((X1_iisddd *)a0)->Call(100, "%.1f %.1f %.1f ", v21, v11, v5);
    ((V2_ii *)a0)->Call(1);
    ((X1_iis *)a0)->Call(0, "Cam Pos:");
    return ((X1_iisddd *)a0)->Call(100, "%.1f %.1f %.1f ", v92, v91, v83);
}

void Func_004ecfe0(int a0)
{
    int v157;
    int v153;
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
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((Unk *)g_78bc20)->Func_00506690((int)&v11, (int)&v5);
    v21 = 0x10000000;
    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 0x1b8;
    if (v11 > 2.6843546e+08f) {
        v45 = 1.0f;
        v39 = 0.2f;
        v28 = 0.2f;
        v26 = 1.0f;
        v117 = *(int *)(a0 + 4);
        *(S16 *)(v117 + 0x9040) = *(S16 *)&v45;
    } else {
        v91 = 0.4f;
        v83 = 1.0f;
        v70 = 0.4f;
        v59 = 1.0f;
        v153 = *(int *)(a0 + 4);
        *(S16 *)(v153 + 0x9040) = *(S16 *)&v91;
    }
    ((X1_iisddd *)a0)->Call(0, "%.1f/%.0f M (%.0f%%)", v11 / 1048576.0f, v5 / 1048576.0f, v11 / 2.6843546e+08f * 1e+02f);
    v113 = 1.0f;
    v94 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v157 = *(int *)(a0 + 4);
    *(S16 *)(v157 + 0x9040) = *(S16 *)&v113;
}

void Class_004eb470::Func_004ed140(int a0)
{
}

void Class_004eb470::Func_004ed150(int a0, int a1)
{
}

void Class_004eb470::Func_004ed160(int a0)
{
}

void Class_004ed170::Func_004ed170(int a0)
{
}

void Class_004eb470::Func_004ed520(int a0, unsigned char a1)
{
    float v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (m_df) {
        return;
    }
    v91 = 0.5f;
    v83 = 0.5f;
    v70 = 0.5f;
    v59 = 1.0f;
    *(S16 *)&v26 = *(S16 *)((int)this + 0x9040);
    v92 = 0;
    v93 = 0;
    for (; v93 < 10; v93 = v93 + 1) {
        v92 = v92 + ((int *)(m_194 + 40))[v93];
    }
    v94 = *(int *)(m_194 + 88);
    v153 = m_194;
    v113 = *(int *)(v153 + 136);
    v117 = 0;
    for (; v117 < 10; v117 = v117 + 1) {
        v113 = v113 + ((int *)(v153 + 96))[v117];
    }
    v5 = v92 + v94 + v113 + g_77e3bc + g_77e3ac + g_77e2c0 + g_77e2b0;
    v8 = m_1b8;
    v157 = *(int *)v8;
    v45 = v157;
    v11 = ((Unk *)m_1b0)->Func_00447300(-1);
    v39 = m_8184 + m_8180;
    v28 = *(int *)(m_194 + 0x10c);
    if (!a1 && (unsigned int)v5 <= 0x1e80000 && v45 <= 100 && v11 <= 250 && v28 <= 0x1f4 && v39 <= 0x19000) {
        return;
    }
    *(S16 *)((int)this + 0x9040) = g_791508_v4;
    ((X0_is *)a0)->Call("Content Warnings");
    ((V2_ii *)a0)->Call(1);
    g_78bbb0 = 0;
    Func_004ed900(a0, (unsigned int)v5 > 0x1e80000, (unsigned int)v5 > 0x2380000, "Total content memory = %.1f M", (float)(unsigned int)v5 / 1048576.0f);
    Func_004ed900(a0, v45 > 100, v45 > 150, "Total scene lights = %i", v45);
    Func_004ed900(a0, v11 > 250, v11 > 0x190, "Visible mesh fragments = %i", v11);
    Func_004ed900(a0, v28 > 0x1f4, v28 > 0x320, "Render batches = %i", v28);
    Func_004ed900(a0, v39 > 0x19000, v39 > 0x25800, "Rendered polygons = %iK", v39 / 0x400);
    if (g_78bbb0 == 0) {
        *(S16 *)((int)this + 0x9040) = *(S16 *)&v91;
        ((X0_is *)a0)->Call("None");
    }
    *(int *)(a0 + 12) = 0x190;
    *(int *)(a0 + 16) = 45;
    *(S16 *)((int)this + 0x9040) = g_791508_v4;
    v19 = m_14c;
    ((X0_isd *)a0)->Call("FPS = %.1f", 1.0f / v19);
    ((V2_ii *)a0)->Call(1);
    *(S16 *)((int)this + 0x9040) = *(S16 *)&v26;
    (int)this + 0x9040;
}

void Func_004ed900(int a0, unsigned char a1, unsigned char a2, int a3, int a4)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!a1) {
        return;
    }
    v5 = (int)&a4;
    if (a2) {
        v28 = (int)&g_791528_c;
    } else {
        v28 = (int)&g_791518_c;
    }
    v11 = v28;
    v21 = g_78bc20;
    *(S16 *)(v21 + 0x9040) = *(S16 *)v11;
    v26 = a3;
    ((Unk *)*(int *)(a0 + 4))->Func_00503490(*(int *)(a0 + 8), *(int *)(a0 + 12), *(int *)(a0 + 16), v26, v5);
    *(int *)(a0 + 16) = *(int *)(a0 + 16) + *(int *)(a0 + 20);
    v5 = 0;
    g_78bbb0 = g_78bbb0 + 1;
}

int Class_004eb470::Func_004ef1e0(int a0)
{
    int v59;
    int v45;
    float v39;
    S8 v28;
    int v26;
    int v21;
    S16 v11;
    float v5;

    GlobalMemoryStatus((int)&v28);
    v39 = (float)(unsigned int)v26 / 1048576.0f;
    v5 = (float)(unsigned int)(v26 - v21) / 1048576.0f;
    v45 = (unsigned int)(v5 * 1e+02f / v39);
    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 45;
    ((X0_is *)a0)->Call("ScriptVM Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isd *)a0)->Call("Total phys mem = %.1f MB ", v39);
    ((X0_isd *)a0)->Call("Used phys mem = %.1f MB ", v5);
    ((X0_isi *)a0)->Call("Memory in use = %i%% ", v45);
    ((X0_isd *)a0)->Call("Lua Memory in use = %.3f MB ", (float)((Unk *)((int)this + 0x9a34))->Func_005d07a0() / 1048576.0f);
    ((V2_ii *)a0)->Call(1);
    ((X0_isd *)a0)->Call("Lua script time = %.1f", ((Unk *)&g_78bc5d_c)->Func_006a75a0() * g_708a28_f);
    ((V2_ii *)a0)->Call(1);
    v59 = m_9b64;
    ((X0_isi *)a0)->Call("Lua Threads in Allocated = %i ", v59);
    ((X0_isi *)a0)->Call("Lua Threads in Free List = %i ", ((Unk *)((int)this + 0x9a34))->Func_005cdf30());
    return ((X0_isi *)a0)->Call("Lua Threads in Used List = %i ", ((Unk *)((int)this + 0x9a34))->Func_005cdfb0());
}

void Class_004eb470::Func_004ef3d0(int a0)
{
}

void Class_004eb470::Func_004ef3e0(int a0)
{
    int v11;
    float v5;

    if (K(0)) {
        *(int *)(a0 + 12) = 0x14a;
        *(int *)(a0 + 16) = 45;
        v5 = m_14c;
        ((X0_isd *)a0)->Call("FPS = %.1f", 1.0f / v5);
        *(int *)(a0 + 12) = 50;
        *(int *)(a0 + 16) = 45;
        ((X0_is *)a0)->Call("SkelAnim Info");
        ((V2_ii *)a0)->Call(1);
        ((X0_isi *)a0)->Call("Total number of SkelAnim2 = %i", g_782f44);
        ((X0_isi *)a0)->Call("Total SkelAnim2 data = %i", g_782f48);
        ((V2_ii *)a0)->Call(1);
        ((X0_isi *)a0)->Call("Total Anim Cull = %i", g_782f38);
        ((X0_isi *)a0)->Call("Total joints removed (low influence) = %i", g_782f40);
        ((X0_isi *)a0)->Call("Total joints remove (blend factor) = %i", g_782f34);
        ((V2_ii *)a0)->Call(1);
        ((X0_isi *)a0)->Call("Total blended transform count = %i", g_782f30);
        ((X0_isi *)a0)->Call("Total standard transform count = %i", g_782f2c);
        ((V2_ii *)a0)->Call(1);
    }
    g_782f28 = 0;
    g_782f2c = 0;
    g_782f30 = 0;
    g_782f34 = 0;
    g_782f38 = 0;
    g_782f3c = 0;
    g_782f40 = 0;
    v11 = m_818c;
    Func_004ef630(a0, v11, 1);
    if (m_144 != 0 && Slot(*(int *)(m_144 + 168)) != 0 && ((unsigned int)*(int *)(Slot(*(int *)(m_144 + 168)) + 84) >> 5 & 0x7ffffff)) {
        *(int *)(a0 + 16) = 240;
        Func_004ef630(a0, m_144, 1);
    }
}

void Class_004eb470::Func_004efc50(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 45;
    v5 = m_14c;
    Func_00503670((int)this, m_83b4, 0x14a, 45, "FPS = %.1f", 1.0f / v5);
    ((X0_is *)a0)->Call("Blend Animation Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isd *)a0)->Call("Blend Time = %.1fms", ((Unk *)&g_7836e2_c)->Func_006a75a0() * g_708a28_f);
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Total blend shapes = %i", g_786c20);
    ((X0_isi *)a0)->Call("Total blend animations = %i", g_786c24);
    ((X0_isi *)a0)->Call("Total blend channels = %i", g_786c28);
    ((X0_isi *)a0)->Call("Total blend vertices = %i", g_786c2c);
    ((V2_ii *)a0)->Call(1);
    v11 = *(int *)(m_10 + 48);
    ((X0_isi *)a0)->Call("Total cached blend anims = %i", v11);
    v21 = *(int *)(m_10 + 28);
    ((X0_isi *)a0)->Call("Total cache used = %i", v21);
    g_786c20 = 0;
    g_786c24 = 0;
    g_786c28 = 0;
    g_786c2c = 0;
    ((X0_is *)a0)->Call("Animation Info");
    ((V2_ii *)a0)->Call(1);
    v26 = m_818c;
    v28 = *(int *)(v26 + 168);
    Func_004efea0(a0, v28);
    if (m_144 != 0) {
        v39 = *(int *)(m_144 + 168);
        if (v39 != 0) {
            *(int *)(a0 + 16) = 0x168;
            v45 = *(int *)(m_144 + 168);
            Func_004efea0(a0, v45);
        }
    }
}
