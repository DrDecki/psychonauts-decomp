// First pass, functions 0x004e0000 to 0x004effff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S56 { int m[14]; };
struct S64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_78bb20_c;
extern char g_791518_c;
extern char g_791528_c;
extern char g_7933e0_c;
extern float g_708988_f;
extern float g_77f3f0_f;
extern float g_77f3f8_f;
extern float g_77f3fc_f;
extern float g_78bac8_f_a[];
extern float g_78bad0_f_a[];
extern float g_78bb08_f;
extern float g_78bb0c_f;
extern float g_78bb18_f;
extern float g_78bba0_f;
extern float g_78bba4_f;
extern float g_78bba8_f;
extern int g_77e930;
extern int g_77e958;
extern int g_77e980;
extern int g_77e988;
extern int g_77e99c;
extern int g_77e9ec;
extern int g_77e9f0;
extern int g_77ea10;
extern int g_77f400_a[];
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

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_004137f0(int, int);
    bool Func_004218e0(const char *, int);
    float Func_00430620(int);
    int Func_00431dc0(int, float, int);
    int Func_00432a00(int, float);
    int Func_00432f60(float, int, int);
    bool Func_00440b30(int, int, int, int);
    int Func_00440f50();
    bool Func_00441bf0(int);
    int Func_00441c60(int);
    int Func_004cd6d0();
    int Func_004cf990(int, int);
    int Func_004d1580(int, int);
    int Func_004d15e0(int, int);
    int Func_004d1710(int, int);
    int Func_004d21f0(int, int, int);
    int Func_004d5130(int);
    void Func_004e3530(unsigned char);
    void Func_004e3690(int, unsigned char);
    void Func_004e3790(unsigned char);
    void Func_004e38e0(float);
    void Func_004e3940(float);
    int Func_004e3a90(int);
    int Func_004e3b10(int);
    float Func_004e3b60();
    float Func_004e3c60();
    float Func_004e3d10();
    void Func_004e5150();
    unsigned char Func_004e5310();
    float Func_004e5350();
    float Func_004e53b0();
    int Func_004e5410(int);
    void Func_004e54e0();
    int Func_004e5b50();
    int Func_004e5b60();
    int Func_004e5b70();
    int Func_004e5b90(int);
    int Func_004e5c70(int);
    int Func_004e5d30();
    int Func_004e5d40(int);
    void Func_004e5d70();
    int Func_004e5d90();
    void Func_004e5db0();
    void Func_004e5e80();
    bool Func_004e5f90();
    bool Func_004e6010();
    unsigned char Func_004e6070(int);
    int Func_004e60d0(int);
    bool Func_004e6100(int);
    void Func_004e6300();
    void Func_004e7180(int);
    void Func_004e7410(int);
    unsigned char Func_004e76c0(int);
    float Func_004e7720(int, int, int);
    void Func_004e7900(unsigned char);
    int Func_004e7990(int, int, int, int);
    float Func_004e7db0(int, int, unsigned char, unsigned char);
    float Func_004e7e70(int, int, int, unsigned char);
    bool Func_004e7eb0(int, float, int);
    float Func_004e7fe0(int, int, float, unsigned char);
    void Func_004e80a0();
    bool Func_004e80e0(int, int);
    bool Func_004e8350(int, unsigned char);
    bool Func_004e84b0(int, int, int);
    bool Func_004e89e0();
    bool Func_004e8a20(int, int, int, int);
    int Func_004e9aa0();
    void Func_004e9be0();
    void Func_004e9c70(int);
    bool Func_004e9cf0(int);
    int Func_004ea030();
    void Func_004ea250(int);
    void Func_004ea2e0();
    void Func_004ea3f0(int);
    int Func_004ea440();
    void Func_004ea510(float);
    void Func_004ea580(float);
    void Func_004ea5b0(int, float);
    bool Func_004ea690();
    int Func_004eaad0();
    void Func_004eb1d0();
    void Func_004eb200();
    void Func_004eb260();
    void Func_004eb350();
    void Func_004eb380(int);
    void Func_004eb410();
    void Func_004ed140(int);
    void Func_004ed150(int, int);
    void Func_004ed160(int);
    void Func_004ed170(int);
    void Func_004ef3d0(int);
    int Func_004fa5a0();
    unsigned char Func_00502170(int, int);
    int Func_005022c0();
    int Func_00503490(int, int, int, int, int);
    int Func_0050e570();
    unsigned char Func_005cb050(const char *);
    bool Func_005d2450(int, const char *, int);
};

float Func_0042e090(float);
void Func_004e5bc0();
void Func_004e5c10();
bool Func_004e6130(int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int);
int Func_004e63d0(float, float);
unsigned char Func_004e68a0(int, float);
unsigned char Func_004e6900(int, float);
bool Func_004e6960(unsigned char, unsigned char);
bool Func_004e69b0(unsigned char);
int Func_004ea550(float);
void Func_004ed900(int, unsigned char, unsigned char, int, int);
int Func_004f2380(int);
bool Func_00567340(int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int);
unsigned char Func_005ceb20(int, const char *, int);
float Func_00693710(int, int, int);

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

class Class_004cdf80 : public Unk {
public:
    void Func_004e3530(unsigned char a0);
    void Func_004e3690(int a0, unsigned char a1);
    void Func_004e3790(unsigned char a0);
    int Func_004e3a90(int a0);
    int Func_004e3b10(int a0);
    float Func_004e5350();
    float Func_004e53b0();

    char pad0[0x480];
    int m_480;
    char pad484[0x484];
    int m_908;
    char pad90c[0x48];
    unsigned char m_954;
    char pad955[0xf];
    unsigned char m_964;
    char pad965[0xd3];
    unsigned char m_a38;
};

class Class_004da990 : public Unk {
public:
    int Func_004ea440();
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

class Class_004e3940 : public Unk {
public:
    void Func_004e3940(float a0);

    char pad0[0x968];
    float m_968;
    char pad96c[0x8];
    float m_974;
};

class Class_004e3d10 : public Unk {
public:
    float Func_004e3d10();
};

class Class_004e5310 : public Unk {
public:
    unsigned char Func_004e5310();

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
    bool Func_004e6100(int a0);
    bool Func_004e89e0();

    char pad0[0x18];
    int m_18;
};

class Class_004e60d0 : public Unk {
public:
    int Func_004e60d0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004e7180 : public Unk {
public:
    void Func_004e7180(int a0);

    int m_0;
};

class Class_004e7410 : public Unk {
public:
    void Func_004e7410(int a0);

    int m_0;
};

class Class_004e76c0 : public Unk {
public:
    unsigned char Func_004e76c0(int a0);
};

class Class_004e7900 : public Unk {
public:
    void Func_004e7900(unsigned char a0);

    char pad0[0x174];
    unsigned char m_174;
    unsigned char m_175;
};

class Class_004e7db0 : public Unk {
public:
    float Func_004e7db0(int a0, int a1, unsigned char a2, unsigned char a3);

    char pad0[0x18];
    int m_18;
};

class Class_004e7e70 : public Unk {
public:
    float Func_004e7e70(int a0, int a1, int a2, unsigned char a3);
};

class Class_004e7fe0 : public Unk {
public:
    float Func_004e7fe0(int a0, int a1, float a2, unsigned char a3);

    char pad0[0x18];
    int m_18;
};

class Class_004e80a0 : public Unk {
public:
    void Func_004e80a0();
};

class Class_004e8350 : public Unk {
public:
    bool Func_004e8350(int a0, unsigned char a1);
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

class Class_004ea030 : public Unk {
public:
    int Func_004ea030();
};

class Class_004ea250 : public Unk {
public:
    void Func_004ea250(int a0);
};

class Class_004ea2e0 : public Unk {
public:
    void Func_004ea2e0();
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

class Class_004ed140 : public Unk {
public:
    void Func_004ed140(int a0);
};

class Class_004ed150 : public Unk {
public:
    void Func_004ed150(int a0, int a1);
};

class Class_004ed160 : public Unk {
public:
    void Func_004ed160(int a0);
};

class Class_004ed170 : public Unk {
public:
    void Func_004ed170(int a0);
};

class Class_004ef3d0 : public Unk {
public:
    void Func_004ef3d0(int a0);
};

class EBallControlHandler : public Unk {
public:
    void Func_004e5e80();
    bool Func_004ea690();
};

class EControlHandler : public Unk {
public:
    int Func_004e5d30();
    int Func_004e5d40(int a0);
    void Func_004e5db0();
    bool Func_004e5f90();

    char pad0[0x1c];
    unsigned char m_1c;
    char pad1d[0x1];
    unsigned char m_1e;
    char pad1f[0x1b1];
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

class EPlayerControlHandler : public Unk {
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

class EPoleControlHandler : public Unk {
public:
    int Func_004e5b50();
    int Func_004e5b60();
    int Func_004e5b70();
    int Func_004e5b90(int a0);

    char pad0[0x230];
    int m_230;
};

void Class_004cdf80::Func_004e3530(unsigned char a0)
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

void Class_004cdf80::Func_004e3690(int a0, unsigned char a1)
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

void Class_004cdf80::Func_004e3790(unsigned char a0)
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

void Class_004e3940::Func_004e3940(float a0)
{
    float v5;

    v5 = Func_004e3b60();
    m_968 = a0;
    m_974 = 0.0f;
    m_974 = v5 - Func_004e3b60();
}

int Class_004cdf80::Func_004e3a90(int a0)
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

int Class_004cdf80::Func_004e3b10(int a0)
{
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_004d1710(a0, ((Unk *)Func_004cf990((int)&v5, 1))->Func_00401e20((int)&v21, Func_004e3a90((int)&v11)));
    return a0;
}

float Class_004e3d10::Func_004e3d10()
{
    float v11;
    float v5;

    v11 = Func_004e3b60();
    v5 = 4.5e+02f;
    return v11 < v5 ? v11 : v5;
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

unsigned char Class_004e5310::Func_004e5310()
{
    return m_480 != 0 && (m_90c & 1) ? 1 : 0;
}

float Class_004cdf80::Func_004e5350()
{
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_004cf990((int)&v11, 1))->Func_00401e20((int)&v5, Func_004d21f0((int)&v21, m_480, 0));
    return *(float *)(Func_004d1580((int)&v26, (int)&v5) + 4);
}

float Class_004cdf80::Func_004e53b0()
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

    m_0 = (int)"@]N";
    m_10 = -1;
    m_14 = 0;
    m_18 = a0;
    m_1d = 0;
    v5 = (int)this + 0x130;
    *(S64 *)v5 = *(S64 *)&g_7933e0_c;
    m_170 = -1;
    v11 = (int)this + 0x178;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x190;
    *(S64 *)v21 = *(S64 *)&g_7933e0_c;
    Func_004e5db0();
    return (int)this;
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
    m_0 = (int)"@]N";
    this;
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

bool EControlHandler::Func_004e5f90()
{
    m_1c = 0;
    return true;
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

int Class_004e60d0::Func_004e60d0(int a0)
{
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    return ((Unk *)v5)->Func_00441c60(a0);
}

bool Class_004e6070::Func_004e6100(int a0)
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

void EPlayerControlHandler::Func_004e6300()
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
    a0;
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

unsigned char Class_004e76c0::Func_004e76c0(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = Func_004e7720(a0, (int)&v26, 0);
    return v5 > 0.5f ? 1 : 0;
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

float Class_004e7db0::Func_004e7db0(int a0, int a1, unsigned char a2, unsigned char a3)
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

float Class_004e7fe0::Func_004e7fe0(int a0, int a1, float a2, unsigned char a3)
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

void Class_004e80a0::Func_004e80a0()
{
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 12);
    Func_005ceb20(v11, "onJumpSound", 0);
}

bool Class_004e8350::Func_004e8350(int a0, unsigned char a1)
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

void Class_004ea2e0::Func_004ea2e0()
{
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 12);
    Func_005ceb20(v5, "replaceSelectedItemInPsack", "b", 0);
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

int Class_004da990::Func_004ea440()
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
    return Func_004e63d0(g_77f3f8_f, g_77f3fc_f);
}

void Class_004ea510::Func_004ea510(float a0)
{
    g_78bb18_f = (float)(*(double *)(g_78bc20 + 0x150) * 1e+03f) + a0 * 1e+03f;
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
    this;
}

void Class_004eb200::Func_004eb200()
{
    m_c = (m_c + 1) % 6;
    this;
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
        v11 = v21 + *(int *)(v21 + 12) * 0x1724 + 20;
        if (v11 != 0) {
            *(unsigned char *)(g_78bc20 + 186) = *(unsigned char *)(v11 + 33);
        }
        *(unsigned char *)(g_78bc20 + 214) = 0;
    }
}

void Class_004eb350::Func_004eb350()
{
    m_d0 = (m_d0 + 1) % 5;
    this;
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

void Class_004ed140::Func_004ed140(int a0)
{
}

void Class_004ed150::Func_004ed150(int a0, int a1)
{
}

void Class_004ed160::Func_004ed160(int a0)
{
}

void Class_004ed170::Func_004ed170(int a0)
{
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

void Class_004ef3d0::Func_004ef3d0(int a0)
{
}
