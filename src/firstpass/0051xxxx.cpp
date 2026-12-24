// First pass, functions 0x00510000 to 0x0051ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S1024 { int m[256]; };
struct S5304 { int m[1326]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70bc50_c;
extern char g_70c1b8_c;
extern char g_70c1c8_c;
extern char g_70c1d0_c;
extern char g_70c1dc_c;
extern char g_70c1e8_c;
extern char g_70c1f0_c;
extern char g_70c1f8_c;
extern char g_70c200_c;
extern char g_70c208_c;
extern char g_78be70_c;
extern char g_791508_c;
extern char g_79155c_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern char g_7952c4_c;
extern double g_78be88_d;
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f4;
extern int g_77f5f8;
extern int g_77f5fc;
extern int g_77f600;
extern int g_77f604;
extern int g_77f608;
extern int g_77f60c;
extern int g_77f610;
extern int g_77f614;
extern int g_77f618;
extern int g_77f61c;
extern int g_77f620;
extern int g_77f624;
extern int g_77f628;
extern int g_77f62c;
extern int g_77f630;
extern int g_77f634;
extern int g_77f638;
extern int g_77f63c;
extern int g_77f640;
extern int g_77f644;
extern int g_77f648;
extern int g_77f64c;
extern int g_781d90;
extern int g_78bc20;
extern int g_7952b0;
extern int g_7952b4;

extern "C" __declspec(dllimport) int __cdecl fgets(int, int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_00402100();
    int Func_004021c0();
    int Func_00406870(int, int);
    int Func_00408bc0(int, int, int);
    int Func_004130b0(int);
    int Func_004136d0(int, int);
    int Func_00419a90(int);
    int Func_0042b7d0(int, int);
    int Func_0042e2a0(int);
    int Func_00433e50(int, int);
    int Func_00446390(float);
    int Func_00446b30(int, int);
    int Func_00446d60(int);
    int Func_00447360();
    int Func_0044a170();
    int Func_0044d800(int);
    float Func_0044da50();
    int Func_00454830(int);
    int Func_00478280();
    int Func_00479a50();
    int Func_0047c100(int, int);
    int Func_00481b60(int, int);
    int Func_004aee00(int);
    int Func_004cfe20(int, int, int);
    int Func_004fa580(int);
    int Func_004fa5a0();
    int Func_0050b040();
    int Func_0050d000();
    int Func_0050d020();
    int Func_0050db90();
    int Func_0050e550(int);
    int Func_0050e570();
    int Func_0050f9a0();
    void Func_005107a0();
    int Func_00510840();
    int Func_005112b0();
    int Func_00511550(int, int);
    void Func_005117a0();
    int Func_005117b0(int, float);
    void Func_00511820();
    int Func_00511830();
    int Func_00511e40(int, int);
    void Func_00511ec0();
    int Func_00512220();
    int Func_005123d0();
    int Func_00513400();
    int Func_00513bd0();
    void Func_00513c30();
    bool Func_00513cb0();
    bool Func_005143e0(int);
    int Func_005155b0(int);
    int Func_00515610();
    int Func_00516140();
    int Func_005163b0(int, int, int, int, int, int, float, int, int);
    int Func_00516700(int, int, int, int, int, int, int, int);
    int Func_00516a40(int, int, int, int);
    int Func_00516c40(int, int, int, int, int);
    int Func_00516e60(int, int, int, int, int, float, int);
    int Func_00517120(int, int, int);
    int Func_00517360();
    void Func_00517b80();
    void Func_00517bf0();
    bool Func_00517cf0();
    int Func_00517d30(int);
    void Func_00518390(int);
    int Func_00518680(int);
    int Func_00518790(int);
    int Func_005196c0(int);
    int Func_005196f0(int);
    int Func_005197f0(int);
    int Func_00519820(int);
    int Func_00519970(int);
    int Func_005199a0(int, int, int);
    void Func_005199a0(int, unsigned char, unsigned char);
    int Func_00519a50(int, float, int);
    void Func_00519a50(int, float, unsigned char);
    void Func_00519b00(int, int, unsigned char);
    int Func_00519bb0(int, int, int);
    void Func_00519bb0(int, int, unsigned char);
    int Func_00519c60(int);
    int Func_00519cc0(int, int, unsigned char);
    int Func_00519d00(int, unsigned char);
    int Func_00519d70(int, int, int, int);
    int Func_00519f20(const char *, int);
    int Func_0051a0c0(const char *);
    bool Func_0051a260();
    bool Func_0051a390();
    bool Func_0051a8e0();
    bool Func_0051aaf0();
    int Func_0051b660();
    int Func_0051ca60();
    void Func_0051caa0();
    void Func_0051cad0();
    int Func_0051cbd0(int, int, int);
    int Func_0051cc60(int, int, int);
    int Func_0051cd80(int, int, int);
    int Func_0051cdd0(int, int, int);
    int Func_0051d050(int);
    int Func_0051d080();
    int Func_0051e680(int, int);
    int Func_00526010(int, int, int, int, int, int, float, int, int);
    int Func_00526f40(int, int, int, int, int);
    int Func_00527310(int, int, int, int, int, int, int, int, int);
    int Func_00527ce0(int, int, int, int, int, int, int, int, float);
    bool Func_0067aa10(int, int);
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067e840(int);
    int Func_0067ec20(int);
    int Func_0067ecb0();
    int Func_0067ed00(int);
    int Func_0067edb0(int);
    int Func_0067edf0(int);
    int Func_0067ee30(int, int, int);
    int Func_0067f490(int, int, int);
    int Func_0067f770();
    int Func_0067f980(int, int, int, int, float);
    int Func_0067fa20(S16, int);
    int Func_0067fa40();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_00680f80(const char *, int);
    int Func_00680f90();
    int Func_00685430(int, int);
    int Func_006859b0(int, int, int);
    int Func_006a70c0(const char *, const char *, int);
    int Func_006a8ca0(int, int, int, int);
};

class Class_00407c90 : public Unk {
public:
    int Func_00519c60(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_00506e90 : public Unk {
public:
    void Func_005107a0();
    void Func_00517bf0();

    char pad0[0x5e];
    unsigned char m_5e;
    char pad5f[0x135];
    int m_194;
    char pad198[0x34];
    int m_1cc;
};

class Class_0050d020 : public Unk {
public:
    int Func_005112b0();
    int Func_00511830();
    int Func_00516a40(int a0, int a1, int a2, int a3);
    int Func_00516c40(int a0, int a1, int a2, int a3, int a4);
    int Func_00516e60(int a0, int a1, int a2, int a3, int a4, float a5, int a6);
    int Func_00517120(int a0, int a1, int a2);
    int Func_00517360();
    int Func_0051d050(int a0);
    int Func_0051e680(int a0, int a1);

    char pad0[0xa8];
    unsigned char m_a8;
    char pada9[0xeb];
    int m_194;
    char pad198[0x18];
    int m_1b0;
    int m_1b4;
    char pad1b8[0x8];
    int m_1c0;
    char pad1c4[0x8];
    int m_1cc;
    int m_1d0;
    int m_1d4;
    char pad1d8[0x58];
    int m_230;
    char pad234[0x104];
    int m_338;
    char pad33c[0x7c7c];
    int m_7fb8;
    char pad7fbc[0xe8];
    int m_80a4;
    char pad80a8[0x14];
    int m_80bc;
    char pad80c0[0x10];
    int m_80d0;
    int m_80d4;
    char pad80d8[0x50];
    int m_8128;
    char pad812c[0x24];
    int m_8150;
    char pad8154[0x314];
    int m_8468;
    int m_846c;
    char pad8470[0x20];
    unsigned char m_8490;
    unsigned char m_8491;
    unsigned char m_8492;
    char pad8493[0x1];
    int m_8494;
};

class Class_005117a0 : public Unk {
public:
    void Func_005117a0();
};

class Class_005117b0 : public Unk {
public:
    int Func_005117b0(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00511820 : public Unk {
public:
    void Func_00511820();
};

class Class_00511e40 : public Unk {
public:
    int Func_00511e40(int a0, int a1);

    char pad0[0x7a];
    unsigned char m_7a;
    char pad7b[0x119];
    int m_194;
    char pad198[0x7f90];
    int m_8128;
};

class Class_00511ec0 : public Unk {
public:
    void Func_00511ec0();

    char pad0[0x194];
    int m_194;
    char pad198[0x34];
    int m_1cc;
    char pad1d0[0x7f00];
    int m_80d0;
    char pad80d4[0x58];
    int m_812c;
};

class Class_00512220 : public Unk {
public:
    int Func_00512220();

    char pad0[0x150];
    double m_150;
    char pad158[0x74];
    int m_1cc;
    char pad1d0[0x7f00];
    int m_80d0;
    char pad80d4[0x58];
    int m_812c;
};

class Class_00513bd0 : public Unk {
public:
    int Func_00513bd0();

    char pad0[0xc5];
    unsigned char m_c5;
    unsigned char m_c6;
    unsigned char m_c7;
};

class Class_005155b0 : public Unk {
public:
    int Func_005155b0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00517b80 : public Unk {
public:
    void Func_00517b80();

    char pad0[0x194];
    int m_194;
    char pad198[0x8e9c];
    unsigned char m_9034;
};

class Class_00517cf0 : public Unk {
public:
    bool Func_00517cf0();

    char pad0[0x2c];
    int m_2c;
};

class Class_00518390 : public Unk {
public:
    void Func_00518390(int a0);
};

class Class_00518680 : public Unk {
public:
    int Func_00518680(int a0);
    int Func_005196f0(int a0);
    int Func_00519820(int a0);
    void Func_005199a0(int a0, unsigned char a1, unsigned char a2);
    void Func_00519a50(int a0, float a1, unsigned char a2);
    void Func_00519bb0(int a0, int a1, unsigned char a2);

    int m_0;
    int m_4;
};

class Class_00519b00 : public Unk {
public:
    void Func_00519b00(int a0, int a1, unsigned char a2);
};

class Class_00519cc0 : public Unk {
public:
    int Func_00519cc0(int a0, int a1, unsigned char a2);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    unsigned char m_10;
};

class Class_00519d00 : public Unk {
public:
    int Func_00519d00(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0051a260 : public Unk {
public:
    bool Func_0051a260();

    char pad0[0x338];
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
};

class Class_0051a390 : public Unk {
public:
    bool Func_0051a390();

    char pad0[0x194];
    int m_194;
    char pad198[0x7e18];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    int m_7fbc;
    int m_7fc0;
    int m_7fc4;
    int m_7fc8;
    int m_7fcc;
    int m_7fd0;
    int m_7fd4;
    int m_7fd8;
    int m_7fdc;
    int m_7fe0;
    int m_7fe4;
    int m_7fe8;
    int m_7fec;
    int m_7ff0;
    int m_7ff4;
    int m_7ff8;
    int m_7ffc;
    int m_8000;
    int m_8004;
    int m_8008;
    int m_800c;
    int m_8010;
    int m_8014;
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    char pad8048[0x4];
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    char pad8098[0x4];
    int m_809c;
    int m_80a0;
};

class Class_0051ca60 : public Unk {
public:
    int Func_0051ca60();

    int m_0;
    int m_4;
    __int64 m_8;
};

class Class_0051caa0 : public Unk {
public:
    void Func_0051caa0();

    int m_0;
};

class Class_0051cbd0 : public Unk {
public:
    int Func_0051cbd0(int a0, int a1, int a2);
};

class Class_0051cc60 : public Unk {
public:
    int Func_0051cc60(int a0, int a1, int a2);
};

class Class_0051cd80 : public Unk {
public:
    int Func_0051cd80(int a0, int a1, int a2);
};

class Class_0051cdd0 : public Unk {
public:
    int Func_0051cdd0(int a0, int a1, int a2);
};

class EBindingsSettings : public Unk {
public:
    int Func_005196c0(int a0);
};

class EGlobalSettings : public Unk {
public:
    int Func_00518790(int a0);
};

class EGraphicsSettings : public Unk {
public:
    int Func_005197f0(int a0);
};

class ESoundSettings : public Unk {
public:
    int Func_00519970(int a0);
};

class GameApp : public Unk {
public:
    void Func_00513c30();
    bool Func_0051a8e0();
    bool Func_0051aaf0();
    void Func_0051cad0();

    char pad0[0xc1];
    unsigned char m_c1;
    char padc2[0xd2];
    int m_194;
    char pad198[0x1a0];
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
    char pad360[0x7c50];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    int m_7fbc;
    int m_7fc0;
    int m_7fc4;
    int m_7fc8;
    int m_7fcc;
    int m_7fd0;
    int m_7fd4;
    int m_7fd8;
    int m_7fdc;
    int m_7fe0;
    int m_7fe4;
    int m_7fe8;
    int m_7fec;
    int m_7ff0;
    int m_7ff4;
    int m_7ff8;
    int m_7ffc;
    int m_8000;
    int m_8004;
    int m_8008;
    int m_800c;
    int m_8010;
    int m_8014;
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    int m_8048;
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    int m_8098;
};

void Class_00506e90::Func_005107a0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_1cc;
    v5 = *(int *)v28;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v26 = Func_004fa580(v11);
        if (!(*(int *)(v26 + 4) & 9) || *(int *)v26 == 0 || *(int *)(v26 + 48) != 0) {
            continue;
        }
        v21 = *(int *)v26;
        Func_0050e550(v21);
        ((Unk *)v5)->Func_0047c100(2, v11);
    }
    Func_0050e550(Func_004fa5a0());
}

int Class_0050d020::Func_005112b0()
{
    float v106;
    float v102;
    float v96;
    float v85;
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
    int v113;
    unsigned char v94;
    S24 v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    S40 v45;
    S60 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((Unk *)&v94)->Func_00680f80("Clairvoyance Tint", (int)&g_78be70_c);
    switch (m_846c) {
    case 1:
        v8 = 0.1f;
        v157 = 1.0f;
        v153 = 0.1f;
        v117 = 1.0f;
        Func_00511550((int)&v8, 1);
        break;
    case 2:
        v38 = 1.0f;
        v34 = 1.0f;
        v24 = 1.0f;
        v19 = 1.0f;
        Func_00511550((int)&v38, 0);
        break;
    case 3:
        v96 = 1.0f;
        v85 = 1.0f;
        v80 = 1.0f;
        v43 = 1.0f;
        Func_00516700(-1, Func_0050d000(), 2, 8, 0, 0, (int)&v96, 0);
        Func_00516700(Func_0050d000(), -1, 2, 0, 0, 0, 0, 0);
    }
    ((Unk *)&v93)->Func_004021c0();
    v91 = 0;
    v83 = 0;
    v92 = 1;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&v93);
    v106 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    v102 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    v28 = v106;
    v26 = v102;
    v21 = 256.0f;
    v11 = 256.0f;
    v113 = m_8468 != 0 ? m_8468 : m_8150;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v113, 0);
    Func_00527310(m_80bc, v5, (int)&v21, (int)&v28, (int)&g_7952b0_c, (int)&v28, (int)&g_791508_c, 1, 0);
    Func_0050db90();
    return ((Unk *)&v94)->Func_00680f90();
}

void Class_005117a0::Func_005117a0()
{
}

int Class_005117b0::Func_005117b0(int a0, float a1)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / a1;
    v28 = v5 * m_0;
    v26 = v5 * m_4;
    v21 = v5 * m_8;
    v11 = v5 * m_c;
    *(float *)a0 = v28;
    *(float *)(a0 + 4) = v26;
    *(float *)(a0 + 8) = v21;
    *(float *)(a0 + 12) = v11;
    return a0;
}

void Class_00511820::Func_00511820()
{
}

int Class_0050d020::Func_00511830()
{
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    S24 v96;
    S12 v85;
    int v80;
    int v43;
    float v38;
    float v34;
    S12 v24;
    S12 v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
    float v94;
    S8 v93;
    float v92;
    int v91;
    float v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    S16 v11;
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Glare To Texture", (int)&g_78be70_c);
    Func_0050e550(Func_004fa5a0());
    ((Unk *)m_194)->Func_0067f490(Func_0050d000(), Func_0050d020(), 0);
    ((Unk *)m_194)->Func_0067f980((int)&g_79155c_c, 1, 0, 0, 1.0f);
    ((Unk *)m_1b0)->Func_00447360();
    if (m_8494 != 0) {
        m_230 = 1;
        ((Unk *)m_8494)->Func_0044a170();
        m_230 = 0;
        ((Unk *)m_8494)->Func_0044d800((int)&v70);
        v43 = Func_0050e570();
        *(S12 *)&v19 = *(S12 *)(v43 + 8);
        ((Unk *)&v70)->Func_004130b0((int)&v19);
        v80 = Func_0050e570();
        *(S12 *)&v24 = *(S12 *)(v80 + 8);
        ((Unk *)&v59)->Func_004130b0((int)&v24);
        ((Unk *)((Unk *)&v59)->Func_00401dc0((int)&v85, (int)&v70))->Func_00401e80((int)&v11, 0.5f);
        ((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004cfe20((int)&v28, (int)&v11, 0);
        v106 = v28 * 0.5f;
        v102 = v26 * 0.5f;
        v45 = v106;
        v39 = v102;
        ((Unk *)m_194)->Func_0067f490(m_80d0, 0, 0);
        ((Unk *)m_194)->Func_0067f980((int)&g_79155c_c, 1, 0, 0, 1.0f);
        *(int *)((char *)&v11 + 12) = 30;
        v83 = ((Unk *)m_8494)->Func_0044da50();
        v91 = 0;
        for (; v91 < 30; v91 = v91 + 1) {
            v94 = 1.0f + (float)v91 * 0.35f;
            v92 = (float)(K(30) - v91) / 3e+01f;
            v144 = v94 * v45;
            v140 = v94 * v39;
            v38 = v144;
            v34 = v140;
            v190 = KD(v45) - v38;
            v148 = KD(v39) - v34;
            (*(float *)&v93) = v190;
            *(float *)((char *)&v93 + 4) = v148;
            (*(float *)&v113) = v94;
            *(float *)((char *)&v113 + 4) = v94;
            Func_005163b0(Func_0050d000(), m_80d0, 5, (int)&v93, (int)&v113, 0, (float)(v83 * v92 / 3e+01f), 0, 0);
        }
        Func_005163b0(m_80d0, Func_0050d000(), 2, 0, 0, 0, 0.0f, 0, 0);
        ((Unk *)m_194)->Func_0067f490(Func_0050d000(), Func_0050d020(), 0);
    }
    if (m_8490) {
        ((Unk *)m_1b0)->Func_00446b30(1, 0);
        ((Unk *)m_1b0)->Func_00446b30(0, 0);
    }
    if (m_8491) {
        v117 = 0;
        for (; v194 = *(int *)(m_1b4 + 8), v117 < v194; v117 = v117 + 1) {
            v198 = *(int *)(m_1b4 + 4);
            v223 = m_1b4;
            v227 = *(int *)v223;
            v153 = ((Unk *)v227)->Func_00454830(((int *)v198)[v117]);
            v157 = *(int *)(v153 + 4);
            if (Bool((int)((*(int *)(v157 + 0x120) & 0x80000) != 0))) {
                ((Unk *)m_1b4)->Func_004aee00(v117);
            }
        }
    }
    if (m_8492) {
        ((Unk *)m_1c0)->Func_00419a90(1);
    }
    Func_00516700(Func_0050d000(), m_80d0, 2, 1, 0, 0, 0, 0);
    v8 = 0;
    for (; v232 = m_1cc, v236 = *(int *)v232, (unsigned int)v8 < *(int *)(v236 + 208) - 1; v8 = v8 + 1) {
        Func_00516700(m_80d0, m_80d4, 2, 2, 0, 0, 0, 0);
        Func_00516700(m_80d4, m_80d0, 2, 1, 0, 0, 0, 0);
    }
    Func_00516700(m_80d0, m_8128, 2, 2, 0, 0, 0, 0);
    ((Unk *)m_194)->Func_0067f770();
    return ((Unk *)&v5)->Func_00680f90();
}

int Class_00511e40::Func_00511e40(int a0, int a1)
{
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Glare To Screen", (int)&g_78be70_c);
    if (m_7a) {
        ((Unk *)m_194)->Func_0067f980((int)&g_79155c_c, 1, 0, 0, 1.0f);
    }
    Func_00516700(m_8128, -1, 5, 1, a0, a1, 0, 0);
    return ((Unk *)&v5)->Func_00680f90();
}

void Class_00511ec0::Func_00511ec0()
{
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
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
    int v21;
    int v11;
    int v5;

    v8 = m_1cc;
    v11 = *(int *)v8;
    v5 = m_80d0;
    ((Unk *)g_78bc20)->Func_005163b0(-1, v5, 2, 0, 0, 0, 0.0f, 0, 0);
    v21 = 0;
    for (; v21 < *(int *)(v11 + 0x11c) + 1; v21 = v21 + 1) {
        v59 = *(float *)(v11 + 240);
        v26 = *(float *)(v11 + 244);
        v45 = *(float *)(v11 + 248);
        if (!*(unsigned char *)(v11 + 237)) {
            v59 = 1.0f;
            *(unsigned char *)(v11 + 237) = 1;
        }
        if (v59 != 0.0f) {
            ((Unk *)g_78bc20)->Func_005163b0(v5, m_812c, 3, 0, 0, 0, v59, 0, 0);
        }
        if (v26 > 0.0f) {
            ((Unk *)g_78bc20)->Func_005163b0(v5, m_812c, 5, 0, 0, 0, v26, 0, 0);
        } else {
            if (v26 < 0.0f) {
                ((Unk *)g_78bc20)->Func_005163b0(v5, m_812c, 7, 0, 0, 0, -v26, 0, 0);
            }
        }
        if (v45 > 0.0f) {
            v94 = 1.0f;
            v93 = 1.0f;
            v92 = 1.0f;
            v91 = v45;
            ((Unk *)g_78bc20)->Func_005163b0(*(int *)(g_78bc20 + 0x80a4), m_812c, 5, 0, 0, (int)&v94, 0.0f, 0, 0);
        } else {
            if (v45 < 0.0f) {
                v157 = 1.0f;
                v153 = 1.0f;
                v117 = 1.0f;
                v113 = -v45;
                ((Unk *)g_78bc20)->Func_005163b0(*(int *)(g_78bc20 + 0x80a4), m_812c, 7, 0, 0, (int)&v157, 0.0f, 0, 0);
            }
        }
        v24 = (*(float *)(v11 + 0x108) - 1.0f) * 1.6e+02f * -0.5f;
        v19 = (*(float *)(v11 + 0x108) - 1.0f) * 1.2e+02f * -0.5f;
        v39 = v24;
        v28 = v19;
        v38 = *(float *)(v11 + 0x108);
        v34 = *(float *)(v11 + 0x108);
        v83 = v38;
        v70 = v34;
        ((Unk *)g_78bc20)->Func_005163b0(m_812c, m_80d0, 2, 0, 0, 0, 0.0f, 0, 0);
        if (*(int *)(v11 + 0x10c) != 0) {
            ((Unk *)g_78bc20)->Func_00516700(m_80d0, m_812c, 2, *(int *)(v11 + 0x10c), (int)&v39, (int)&v83, 0, 0);
        } else {
            ((Unk *)g_78bc20)->Func_005163b0(m_80d0, m_812c, 2, (int)&v39, (int)&v83, 0, 0.0f, 0, 0);
        }
    }
    ((Unk *)m_194)->Func_0067f770();
    *(int *)(v11 + 0x11c) = 0;
}

int Class_00512220::Func_00512220()
{
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v83 = m_1cc;
    v11 = *(int *)v83;
    v5 = *(float *)(v11 + 0x100);
    if (*(float *)(v11 + 0x114) != 0.0f && *(float *)(v11 + 0x118) != 0.0f) {
        v21 = m_150 * 1e+03f;
        v91 = KD(v21 * 3.6e+02f) / *(float *)(v11 + 0x118);
        v92 = sin(v91 * g_78be88_d);
        v26 = *(float *)(v11 + 0x114) * v92;
        v93 = v26 + v5;
        if (v93 > K(1.0f)) {
            v5 = 1.0f;
            goto L_512303;
        }
        if (v93 < K(0.0f)) {
            v5 = 0.0f;
            goto L_512303;
        }
        v5 = v93;
    }
    L_512303:;
    if (*(int *)(v11 + 0x110) == 0) {
        return ((Unk *)g_78bc20)->Func_005163b0(m_812c, -1, 3, 0, 0, 0, v5, 0, 0);
    }
    v28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(*(int *)(v11 + 0x110), 0);
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = v5;
    ((Unk *)g_78bc20)->Func_00516c40(m_812c, m_80d0, v28, 2, (int)&v70);
    return ((Unk *)g_78bc20)->Func_005163b0(m_80d0, -1, 3, 0, 0, 0, 0.0f, 0, 0);
}

int Class_00513bd0::Func_00513bd0()
{
    int v5;

    v5 = 0;
    if (m_c5) {
        v5 = v5 | 1;
    }
    if (m_c6) {
        v5 = v5 | 2;
    }
    if (m_c7) {
        v5 = v5 | 4;
    }
    return v5;
}

void GameApp::Func_00513c30()
{
    int v5;

    v5 = ((Unk *)g_781d90)->Func_006a70c0("LiPo_SS", "bmp", 4);
    if (!m_c1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067aa10(-2, ((Unk *)g_781d90)->Func_006a8ca0(v5, 4, 0, 0));
        return;
    }
    if (!Func_00513cb0()) {
        return;
    }
    Func_005143e0(v5);
}

int Class_005155b0::Func_005155b0(int a0)
{
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    m_c = m_c + *(float *)(a0 + 12);
    return (int)this;
}

int Class_0050d020::Func_00516a40(int a0, int a1, int a2, int a3)
{
    float v106;
    float v102;
    float v96;
    float v85;
    int v80;
    unsigned char v43;
    float v38;
    float v34;
    int v24;
    int v19;
    S16 v8;
    int v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    S28 v70;
    S60 v59;
    S16 v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    ((Unk *)&v43)->Func_00680f80("Blit Texture Averaged", (int)&g_78be70_c);
    ((Unk *)&v24)->Func_004021c0();
    v157 = 1;
    v19 = a2;
    v153 = 0;
    v117 = 0;
    v92 = (int)(a2 != 2);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&v24);
    if (a1 == -1) {
        ((Unk *)m_194)->Func_0067f770();
    } else {
        ((Unk *)m_194)->Func_0067f490(a1, 0, 0);
    }
    ((Unk *)m_194)->Func_006859b0(a1, (int)&v5, (int)&v26);
    v96 = (float)(unsigned int)v5;
    v85 = (float)(unsigned int)v26;
    v38 = v96;
    v34 = v85;
    v106 = (float)(unsigned int)v5;
    v102 = (float)(unsigned int)v26;
    v21 = v106;
    v11 = v102;
    v39 = g_7952b0;
    v28 = g_7952b4;
    v80 = a3 != 0 ? a3 : (int)&g_791508_c;
    *(S16 *)&v45 = *(S16 *)v80;
    Func_00526f40(a0, (int)&v38, (int)&v39, (int)&v21, (int)&v45);
    Func_0050db90();
    return ((Unk *)&v43)->Func_00680f90();
}

int Class_0050d020::Func_00516c40(int a0, int a1, int a2, int a3, int a4)
{
    float v106;
    float v102;
    float v96;
    float v85;
    int v80;
    unsigned char v43;
    int v38;
    int v34;
    int v24;
    S16 v19;
    int v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S32 v83;
    S60 v70;
    S16 v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((Unk *)&v43)->Func_00680f80("Blit Texture Alpha Masked", (int)&g_78be70_c);
    ((Unk *)&v34)->Func_004021c0();
    v8 = 1;
    v24 = a3;
    v157 = 0;
    v153 = 0;
    v93 = (int)(a3 != 2);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&v34);
    if (a1 == -1) {
        ((Unk *)m_194)->Func_0067f770();
    } else {
        ((Unk *)m_194)->Func_0067f490(a1, 0, 0);
    }
    ((Unk *)m_194)->Func_006859b0(a0, (int)&v38, (int)&v45);
    ((Unk *)m_194)->Func_006859b0(a1, (int)&v21, (int)&v39);
    v96 = (float)(unsigned int)v38;
    v85 = (float)(unsigned int)v45;
    v11 = v96;
    v5 = v85;
    v106 = (float)(unsigned int)v21;
    v102 = (float)(unsigned int)v39;
    v28 = v106;
    v26 = v102;
    v80 = a4 != 0 ? a4 : (int)&g_791508_c;
    *(S16 *)&v59 = *(S16 *)v80;
    Func_00527310(a0, a2, (int)&v11, (int)&v28, (int)&g_7952b0_c, (int)&v28, (int)&v59, 0, 0);
    Func_0050db90();
    return ((Unk *)&v43)->Func_00680f90();
}

int Class_0050d020::Func_00516e60(int a0, int a1, int a2, int a3, int a4, float a5, int a6)
{
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    unsigned char v80;
    int v43;
    int v38;
    int v34;
    int v24;
    S16 v19;
    int v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S28 v83;
    S60 v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((Unk *)&v80)->Func_00680f80("Blit Texture Distorted", (int)&g_78be70_c);
    ((Unk *)&v34)->Func_004021c0();
    v8 = 1;
    v24 = a2;
    v157 = 0;
    v153 = 0;
    v93 = (int)(a2 != 2);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&v34);
    if (a1 == -1) {
        ((Unk *)m_194)->Func_0067f770();
    } else {
        ((Unk *)m_194)->Func_0067f490(a1, 0, 0);
    }
    ((Unk *)m_194)->Func_006859b0(a0, (int)&v38, (int)&v45);
    ((Unk *)m_194)->Func_006859b0(a1, (int)&v21, (int)&v39);
    ((Unk *)m_194)->Func_006859b0(a3, (int)&v59, (int)&v43);
    v106 = (float)(unsigned int)v38;
    v102 = (float)(unsigned int)v45;
    v11 = v106;
    v5 = v102;
    v144 = (float)(unsigned int)v21;
    v140 = (float)(unsigned int)v39;
    v28 = v144;
    v26 = v140;
    v190 = (float)(unsigned int)v59;
    v148 = (float)(unsigned int)v43;
    v96 = v190;
    v85 = v148;
    if (a6 != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)a6, 0);
    }
    Func_00527ce0(a0, a3, (int)&v11, (int)&v28, (int)&v96, (int)&g_7952b0_c, (int)&v28, a4, a5);
    Func_0050db90();
    if (a6 != 0 && m_a8) {
        ((Unk *)m_194)->Func_0067fa40();
    }
    return ((Unk *)&v80)->Func_00680f90();
}

int Class_0050d020::Func_00517120(int a0, int a1, int a2)
{
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    unsigned char v96;
    float v85;
    float v80;
    int v43;
    int v38;
    int v34;
    S16 v24;
    int v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S32 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((Unk *)&v96)->Func_00680f80("Blit Texture Cubemap", (int)&g_78be70_c);
    ((Unk *)&v38)->Func_004021c0();
    v19 = 1;
    v34 = 2;
    v8 = 0;
    v157 = 0;
    v94 = 0;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&v38);
    if (a1 == -1) {
        ((Unk *)m_194)->Func_0067f770();
    } else {
        ((Unk *)m_194)->Func_0067f490(a1, 0, a2);
    }
    ((Unk *)m_194)->Func_006859b0(a0, (int)&v43, (int)&v70);
    ((Unk *)m_194)->Func_006859b0(a1, (int)&v21, (int)&v39);
    v106 = (float)(unsigned int)v43;
    v102 = (float)(unsigned int)v70;
    v11 = v106;
    v5 = v102;
    v144 = (float)(unsigned int)v21;
    v140 = (float)(unsigned int)v39;
    v85 = v144;
    v80 = v140;
    v190 = (float)(unsigned int)v21;
    v148 = (float)(unsigned int)v39;
    v28 = v190;
    v26 = v148;
    v59 = g_7952b0;
    v45 = g_7952b4;
    Func_00526010(a0, (int)&v11, (int)&v85, (int)&v59, (int)&v28, (int)&g_791508_c, 0.0f, 0, 0);
    Func_0050db90();
    return ((Unk *)&v96)->Func_00680f90();
}

int Class_0050d020::Func_00517360()
{
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Create Downsampled Z-Buffer", (int)&g_78be70_c);
    ((Unk *)m_194)->Func_0067f490(Func_0050d000(), Func_0050d020(), 0);
    ((Unk *)m_194)->Func_0067f980((int)&g_7952c4_c, 0, 1, 1, 1.0f);
    ((Unk *)m_1d0)->Func_00479a50();
    ((Unk *)m_1d4)->Func_00478280();
    ((Unk *)m_1b0)->Func_00446d60(0);
    ((Unk *)m_1b0)->Func_00446d60(1);
    m_230 = 0;
    ((Unk *)m_194)->Func_0067f770();
    return ((Unk *)&v5)->Func_00680f90();
}

void Class_00517b80::Func_00517b80()
{
    ((Unk *)m_194)->Func_0067e5e0();
    Func_005163b0(-1, Func_0050d000(), 2, 0, 0, 0, 0.0f, 0, 0);
    ((Unk *)m_194)->Func_0067f770();
    ((Unk *)m_194)->Func_0067e630();
    m_9034 = 0;
}

void Class_00506e90::Func_00517bf0()
{
    int v21;
    int v11;
    int v5;

    ((Unk *)g_78bc20)->Func_0050e550(((Unk *)g_78bc20)->Func_004fa5a0());
    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    ((Unk *)v11)->Func_0047c100(0, 0);
    v21 = Func_004fa580(0);
    if (!((Unk *)v21)->Func_00517cf0()) {
        Func_005107a0();
        Func_0050f9a0();
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446390(0.0f);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e5e0();
    Func_00510840();
    if (m_5e) {
        Func_005123d0();
        Func_00513400();
    }
    ((Unk *)m_194)->Func_0067f770();
    ((Unk *)g_78bc20)->Func_00515610();
    ((Unk *)g_78bc20)->Func_00516140();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e630();
    ((Unk *)g_78bc20)->Func_00517b80();
}

bool Class_00517cf0::Func_00517cf0()
{
    return m_2c != 0 && !*(unsigned char *)(g_78bc20 + 0x9034);
}

void Class_00518390::Func_00518390(int a0)
{
    S28 v92;
    S1024 v91;
    int v83;
    int v70;
    S1024 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S1024 v5;

    while (fgets((int)&v5, 0x400, a0)) {
        v21 = (int)strchr((const char *)(int)&v5, 13);
        if (v21 != 0) {
            *(unsigned char *)v21 = 0;
        }
        v21 = (int)strchr((const char *)(int)&v5, 10);
        if (v21 != 0) {
            *(unsigned char *)v21 = 0;
        }
        v11 = (int)strchr((const char *)(int)&v5, 61);
        if (v11 != 0) {
            v70 = v11 - (int)&v5;
            (int)strncpy((char *)(int)&v91, (const char *)(int)&v5, v70 + 1);
            ((unsigned char *)&v91)[v70] = 0;
            v39 = 0;
            v26 = (int)strstr((const char *)(int)&v91, "_Alt");
            if (v26 != 0) {
                v39 = 1;
                *(unsigned char *)v26 = 0;
            }
            (int)strncpy((char *)(int)&v59, (const char *)(v11 + 1), strlen((const char *)(v11 + 1)) + 1);
            v28 = Func_00406870((int)&v91, v39);
            if (v28 != 0) {
                ((Unk *)v28)->Func_00517d30((int)&v59);
            }
        }
    }
}

int Class_00518680::Func_00518680(int a0)
{
    S56 v21;
    S60 v11;
    int v5;

    m_0 = (int)&g_70bc50_c;
    m_4 = a0;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0042b7d0(0, 0);
    *(int *)(v5 + 8) = 0;
    m_0 = (int)&g_70c1b8_c;
    Func_005199a0(g_77f5e0, 0, 0);
    Func_005199a0(g_77f5e4, 0, 0);
    Func_005199a0(g_77f5e8, 0, 0);
    Func_005199a0(g_77f5ec, 1, 0);
    Func_005199a0(g_77f5f0, 1, 0);
    Func_005199a0(g_77f5f4, 1, 0);
    Func_005199a0(g_77f5f8, 1, 0);
    Func_00519a50(g_77f5fc, 0.5f, 0);
    Func_00519a50(g_77f600, 0.15f, 0);
    return (int)this;
}

int EGlobalSettings::Func_00518790(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBindingsSettings::Func_005196c0(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00518680::Func_005196f0(int a0)
{
    S56 v21;
    S60 v11;
    int v5;

    m_0 = (int)&g_70bc50_c;
    m_4 = a0;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0042b7d0(0, 0);
    *(int *)(v5 + 8) = 0;
    m_0 = (int)&g_70c1c8_c;
    Func_00519bb0(g_77f604, 0x320, 0);
    Func_00519bb0(g_77f608, 0x258, 0);
    Func_005199a0(g_77f60c, 1, 0);
    Func_005199a0(g_77f610, 1, 0);
    Func_005199a0(g_77f614, 1, 0);
    Func_005199a0(g_77f618, 1, 0);
    Func_005199a0(g_77f61c, 1, 0);
    Func_005199a0(g_77f620, 1, 0);
    Func_00519a50(g_77f624, 1.0f, 0);
    return (int)this;
}

int EGraphicsSettings::Func_005197f0(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00518680::Func_00519820(int a0)
{
    int v26;
    S60 v21;
    S60 v11;
    int v5;

    m_0 = (int)&g_70bc50_c;
    m_4 = a0;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0042b7d0(0, 0);
    *(int *)(v5 + 8) = 0;
    m_0 = (int)&g_70c1d0_c;
    Func_00519a50(g_77f628, 1.0f, 0);
    Func_00519a50(g_77f62c, 1.0f, 0);
    Func_00519a50(g_77f630, 1.0f, 0);
    Func_00519a50(g_77f634, 1.0f, 0);
    Func_005199a0(g_77f638, 0, 0);
    Func_005199a0(g_77f63c, 1, 0);
    Func_005199a0(g_77f640, 0, 0);
    Func_00519bb0(g_77f644, 250, 0);
    Func_00519bb0(g_77f648, 0x177, 0);
    Func_005199a0(g_77f64c, 1, 0);
    return (int)this;
}

int ESoundSettings::Func_00519970(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00518680::Func_005199a0(int a0, unsigned char a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 1, *(unsigned char *)(v11 + 16) = a2, *(unsigned char *)(v11 + 8) = a1, *(unsigned char *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

void Class_00518680::Func_00519a50(int a0, float a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 3, *(unsigned char *)(v11 + 16) = a2, *(float *)(v11 + 8) = a1, *(float *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

void Class_00519b00::Func_00519b00(int a0, int a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 4, *(unsigned char *)(v11 + 16) = a2, *(int *)(v11 + 8) = a1, *(int *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

void Class_00518680::Func_00519bb0(int a0, int a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 2, *(unsigned char *)(v11 + 16) = a2, *(int *)(v11 + 8) = a1, *(int *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

int Class_00407c90::Func_00519c60(int a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(4, 1, 0);
    v11 = m_8 + v5 * 4;
    v11 != 0 ? (*(int *)v11 = *(int *)a0, v11) : 0;
    return v5;
}

int Class_00519cc0::Func_00519cc0(int a0, int a1, unsigned char a2)
{
    m_0 = a0;
    m_4 = 4;
    m_10 = a2;
    m_8 = a1;
    m_c = a1;
    return (int)this;
}

int Class_00519d00::Func_00519d00(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

bool Class_0051a260::Func_0051a260()
{
    m_338 = Func_00519f20("XRay.vsh", (int)&g_70c1dc_c);
    m_33c = Func_00519f20("DiffuseColor.vsh", (int)&g_70c208_c);
    m_340 = Func_00519f20("Sprite.vsh", (int)&g_70c1e8_c);
    m_344 = Func_00519f20("PointSprite.vsh", (int)&g_70c1f8_c);
    m_34c = Func_00519f20("ParticleBB.vsh", (int)&g_70c200_c);
    m_350 = Func_00519f20("ParticleBBNonUniform.vsh", (int)&g_70c200_c);
    m_358 = Func_00519f20("CheapWater.vsh", (int)&g_70c208_c);
    m_354 = Func_00519f20("Water.vsh", (int)&g_70c208_c);
    m_348 = Func_00519f20("ZSprite.vsh", (int)&g_70c200_c);
    m_35c = Func_00519f20("BaseTexture.vsh", (int)&g_70c1f0_c);
    Func_0051b660();
    return true;
}

bool Class_0051a390::Func_0051a390()
{
    unsigned char v5;

    v5 = *(unsigned char *)(m_194 + 0x2d9);
    if (v5) {
        m_7fb0 = Func_0051a0c0("DiffuseColor.fpo");
        m_7fb4 = Func_0051a0c0("DiffuseColorAlpha.fpo");
        m_7fb8 = Func_0051a0c0("Color1Tex.fpo");
        m_7fbc = Func_0051a0c0("Color1TexBright.fpo");
        m_7fc0 = Func_0051a0c0("Color1TexDetail.fpo");
        m_7fc4 = Func_0051a0c0("Color1TexDetailBright.fpo");
        m_7fc8 = Func_0051a0c0("Color1TexLM.fpo");
        m_7fcc = Func_0051a0c0("Color1TexLMBright.fpo");
        m_7fd0 = Func_0051a0c0("Color1TexLMDetail.fpo");
        m_7fd4 = Func_0051a0c0("Color1TexLMDetailBright.fpo");
        m_7fd8 = Func_0051a0c0("Color2Tex.fpo");
        m_7fdc = Func_0051a0c0("Color2TexBright.fpo");
        m_7fe0 = Func_0051a0c0("Color2TexDetail.fpo");
        m_7fe4 = Func_0051a0c0("Color2TexDetailBright.fpo");
        m_7fe8 = Func_0051a0c0("Color2TexLM.fpo");
        m_7fec = Func_0051a0c0("Color2TexLMBright.fpo");
        m_7ff0 = Func_0051a0c0("Color2TexLMDetail.fpo");
        m_7ff4 = Func_0051a0c0("Color2TexLMDetailBright.fpo");
        m_7ff8 = Func_0051a0c0("Color2TexMask.fpo");
        m_7ffc = Func_0051a0c0("Color3Tex.fpo");
        m_8000 = Func_0051a0c0("Color3TexBright.fpo");
        m_8004 = Func_0051a0c0("Color3TexDetail.fpo");
        m_8008 = Func_0051a0c0("Color3TexDetailBright.fpo");
        m_800c = Func_0051a0c0("Color3TexLM.fpo");
        m_8010 = Func_0051a0c0("Color3TexLMBright.fpo");
        m_802c = Func_0051a0c0("LuminanceTexture.fpo");
        m_8030 = Func_0051a0c0("AlphaCombineBlit.fpo");
        m_8034 = Func_0051a0c0("AlphaInverseCombineBlit.fpo");
        m_8038 = Func_0051a0c0("SubtractBlit.fpo");
        m_803c = Func_0051a0c0("ConstantAlphaBlit.fpo");
        m_8044 = Func_0051a0c0("DestAlpha.fpo");
        m_8054 = Func_0051a0c0("ReflectCube.fpo");
        m_8058 = Func_0051a0c0("ReflectCubeBright.fpo");
        m_8014 = Func_0051a0c0("DiffuseLightBump.fpo");
        m_8018 = Func_0051a0c0("AttenLight.fpo");
        m_801c = Func_0051a0c0("AttenLightBase.fpo");
        m_8020 = Func_0051a0c0("AttenLightLM.fpo");
        m_8024 = Func_0051a0c0("AttenLightBump.fpo");
        m_8028 = Func_0051a0c0("FilterBlit.fpo");
        m_8040 = Func_0051a0c0("DistortionBlit.fpo");
        m_805c = Func_0051a0c0("SpecularLightPower2.fpo");
        m_8060 = Func_0051a0c0("SpecularLightPower4.fpo");
        m_8064 = Func_0051a0c0("SpecularLightPower8.fpo");
        m_8068 = Func_0051a0c0("SpecularLightPower16.fpo");
        m_806c = Func_0051a0c0("SpecularLightPower32.fpo");
        m_8070 = Func_0051a0c0("SpecularLightPower2Bright.fpo");
        m_8074 = Func_0051a0c0("SpecularLightPower4Bright.fpo");
        m_8078 = Func_0051a0c0("SpecularLightPower8Bright.fpo");
        m_807c = Func_0051a0c0("SpecularLightPower16Bright.fpo");
        m_8080 = Func_0051a0c0("SpecularLightPower32Bright.fpo");
        m_8084 = Func_0051a0c0("LightmapBump.fpo");
        m_8088 = Func_0051a0c0("LightmapInterp.fpo");
        m_808c = Func_0051a0c0("ProjectBase.fpo");
        m_804c = Func_0051a0c0("Water.fpo");
        m_8050 = Func_0051a0c0("CheapWater.fpo");
        m_8090 = Func_0051a0c0("DistortionAlpha.fpo");
        m_8094 = Func_0051a0c0("EdgeEnhancement.fpo");
        m_80a0 = ((Unk *)g_78bc20)->Func_0051a0c0("ScreenWipeSub.fpo");
        m_809c = ((Unk *)g_78bc20)->Func_0051a0c0("ScreenWipeAdd.fpo");
    }
    return true;
}

bool GameApp::Func_0051a8e0()
{
    ((Unk *)m_194)->Func_0067ecb0();
    Func_0051cad0();
    if (m_338 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_338);
        m_338 = 0;
    }
    if (m_33c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_33c);
        m_33c = 0;
    }
    if (m_340 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_340);
        m_340 = 0;
    }
    if (m_344 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_344);
        m_344 = 0;
    }
    if (m_348 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_348);
        m_348 = 0;
    }
    if (m_34c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_34c);
        m_34c = 0;
    }
    if (m_350 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_350);
        m_350 = 0;
    }
    if (m_354 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_354);
        m_354 = 0;
    }
    if (m_358 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_358);
        m_358 = 0;
    }
    if (m_35c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_35c);
        m_35c = 0;
    }
    return true;
}

bool GameApp::Func_0051aaf0()
{
    ((Unk *)m_194)->Func_0067ed00(0);
    if (m_7fb0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb0);
        m_7fb0 = 0;
    }
    if (m_7fb4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb4);
        m_7fb4 = 0;
    }
    if (m_7fb8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb8);
        m_7fb8 = 0;
    }
    if (m_7fbc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fbc);
        m_7fbc = 0;
    }
    if (m_7fc0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc0);
        m_7fc0 = 0;
    }
    if (m_7fc4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc4);
        m_7fc4 = 0;
    }
    if (m_7fc8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc8);
        m_7fc8 = 0;
    }
    if (m_7fcc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fcc);
        m_7fcc = 0;
    }
    if (m_7fd0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd0);
        m_7fd0 = 0;
    }
    if (m_7fd4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd4);
        m_7fd4 = 0;
    }
    if (m_7fd8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd8);
        m_7fd8 = 0;
    }
    if (m_7fdc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fdc);
        m_7fdc = 0;
    }
    if (m_7fe0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe0);
        m_7fe0 = 0;
    }
    if (m_7fe4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe4);
        m_7fe4 = 0;
    }
    if (m_7fe8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe8);
        m_7fe8 = 0;
    }
    if (m_7fec != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fec);
        m_7fec = 0;
    }
    if (m_7ff0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff0);
        m_7ff0 = 0;
    }
    if (m_7ff4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff4);
        m_7ff4 = 0;
    }
    if (m_7ff8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff8);
        m_7ff8 = 0;
    }
    if (m_7ffc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ffc);
        m_7ffc = 0;
    }
    if (m_8000 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8000);
        m_8000 = 0;
    }
    if (m_8004 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8004);
        m_8004 = 0;
    }
    if (m_8008 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8008);
        m_8008 = 0;
    }
    if (m_800c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_800c);
        m_800c = 0;
    }
    if (m_8010 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8010);
        m_8010 = 0;
    }
    if (m_8014 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8014);
        m_8014 = 0;
    }
    if (m_8018 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8018);
        m_8018 = 0;
    }
    if (m_801c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_801c);
        m_801c = 0;
    }
    if (m_8020 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8020);
        m_8020 = 0;
    }
    if (m_8024 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8024);
        m_8024 = 0;
    }
    if (m_8028 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8028);
        m_8028 = 0;
    }
    if (m_802c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_802c);
        m_802c = 0;
    }
    if (m_8030 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8030);
        m_8030 = 0;
    }
    if (m_8034 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8034);
        m_8034 = 0;
    }
    if (m_8038 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8038);
        m_8038 = 0;
    }
    if (m_803c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_803c);
        m_803c = 0;
    }
    if (m_8040 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8040);
        m_8040 = 0;
    }
    if (m_8044 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8044);
        m_8044 = 0;
    }
    if (m_8048 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8048);
        m_8048 = 0;
    }
    if (m_804c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_804c);
        m_804c = 0;
    }
    if (m_8050 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8050);
        m_8050 = 0;
    }
    if (m_8054 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8054);
        m_8054 = 0;
    }
    if (m_8058 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8058);
        m_8058 = 0;
    }
    if (m_805c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_805c);
        m_805c = 0;
    }
    if (m_8060 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8060);
        m_8060 = 0;
    }
    if (m_8064 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8064);
        m_8064 = 0;
    }
    if (m_8068 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8068);
        m_8068 = 0;
    }
    if (m_806c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_806c);
        m_806c = 0;
    }
    if (m_8070 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8070);
        m_8070 = 0;
    }
    if (m_8074 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8074);
        m_8074 = 0;
    }
    if (m_8078 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8078);
        m_8078 = 0;
    }
    if (m_807c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_807c);
        m_807c = 0;
    }
    if (m_8080 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8080);
        m_8080 = 0;
    }
    if (m_8084 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8084);
        m_8084 = 0;
    }
    if (m_8088 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8088);
        m_8088 = 0;
    }
    if (m_808c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_808c);
        m_808c = 0;
    }
    if (m_8090 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8090);
        m_8090 = 0;
    }
    if (m_8094 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8094);
        m_8094 = 0;
    }
    if (m_8098 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8098);
        m_8098 = 0;
    }
    return true;
}

int Class_0051ca60::Func_0051ca60()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

void Class_0051caa0::Func_0051caa0()
{
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
    m_0 = 0;
}

void GameApp::Func_0051cad0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < 17; v11 = v11 + 1) {
            v21 = 0;
            for (; v21 < 2; v21 = v21 + 1) {
                v26 = 0;
                for (; v26 < 2; v26 = v26 + 1) {
                    ((Unk *)m_194)->Func_0067edb0(((int *)((int)&((S5304 *)((int)this + 0x360))[v5] + v11 * 0x138 + v21 * 156))[v26]);
                    ((int *)((int)&((S5304 *)((int)this + 0x360))[v5] + v11 * 0x138 + v21 * 156))[v26] = 0;
                }
            }
        }
    }
}

int Class_0051cbd0::Func_0051cbd0(int a0, int a1, int a2)
{
    int v5;

    switch (a0) {
    case 0:
        v5 = (int)"Modules\\Geometry\\GeomProject.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Geometry\\GeomProjectBasis.vsh";
        break;
    case 2:
        v5 = (int)"Modules\\Geometry\\GeomHWSkin.vsh";
        break;
    case 3:
        v5 = (int)"Modules\\Geometry\\GeomHWSkinBasis.vsh";
        break;
    case 4:
        v5 = (int)"Modules\\Geometry\\GeomHWBlend.vsh";
        break;
    case 5:
        v5 = (int)"Modules\\Geometry\\GeomTransform.vsh";
    }
    return Func_00519d70(v5, a1, a2, 0);
}

int Class_0051cc60::Func_0051cc60(int a0, int a1, int a2)
{
    int v5;

    switch (a0) {
    case 0:
        v5 = (int)"Modules\\Diffuse\\DiffuseMaterial.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Diffuse\\DiffuseVertexColor.vsh";
        break;
    case 2:
        v5 = (int)"Modules\\Diffuse\\DiffuseLightPoint.vsh";
        break;
    case 3:
        v5 = (int)"Modules\\Diffuse\\DiffuseLightSpot.vsh";
        break;
    case 4:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularLight.vsh";
        break;
    case 5:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularLightPixel.vsh";
        break;
    case 6:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularLightmap.vsh";
        break;
    case 7:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularVertexColor.vsh";
        break;
    case 8:
        v5 = (int)"Modules\\Diffuse\\DiffuseReflectFresnel.vsh";
        break;
    case 9:
        v5 = (int)"Modules\\Diffuse\\DiffuseProject.vsh";
        break;
    case 10:
        v5 = (int)"Modules\\Diffuse\\DiffuseLayeredFog.vsh";
        break;
    case 11:
        v5 = (int)"Modules\\Diffuse\\DiffuseEdgeAlpha.vsh";
        break;
    case 12:
        v5 = (int)"Modules\\Diffuse\\DiffuseEdgeLuminance.vsh";
        break;
    case 13:
        v5 = (int)"Modules\\Diffuse\\DiffuseInvEdgeAlpha.vsh";
        break;
    case 14:
        v5 = (int)"Modules\\Diffuse\\DiffuseInvEdgeLuminance.vsh";
        break;
    case 15:
        v5 = (int)"Modules\\Diffuse\\DiffuseNormal.vsh";
        break;
    case 16:
        v5 = (int)"Modules\\Diffuse\\DiffuseBasis.vsh";
    }
    return Func_00519d70(v5, a1, a2, 0);
}

int Class_0051cd80::Func_0051cd80(int a0, int a1, int a2)
{
    int v5;

    switch (a0) {
    case 0:
        v5 = (int)"Modules\\Fog\\FogNone.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Fog\\FogLayered.vsh";
    }
    return Func_00519d70(v5, a1, a2, 0);
}

int Class_0051cdd0::Func_0051cdd0(int a0, int a1, int a2)
{
    int v5;

    switch (a0) {
    case 0:
        v5 = (int)"Modules\\Texture\\TexNone.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Texture\\TexCoord1.vsh";
        break;
    case 2:
        v5 = (int)"Modules\\Texture\\TexCoord2.vsh";
        break;
    case 3:
        v5 = (int)"Modules\\Texture\\TexCoord3.vsh";
        break;
    case 4:
        v5 = (int)"Modules\\Texture\\TexCoord4.vsh";
        break;
    case 5:
        v5 = (int)"Modules\\Texture\\TexDetail1.vsh";
        break;
    case 6:
        v5 = (int)"Modules\\Texture\\TexDetail2.vsh";
        break;
    case 7:
        v5 = (int)"Modules\\Texture\\TexDetail3.vsh";
        break;
    case 8:
        v5 = (int)"Modules\\Texture\\TexTransform1.vsh";
        break;
    case 9:
        v5 = (int)"Modules\\Texture\\TexTransform2.vsh";
        break;
    case 10:
        v5 = (int)"Modules\\Texture\\TexTransform4.vsh";
        break;
    case 11:
        v5 = (int)"Modules\\Texture\\TexAnimate1.vsh";
        break;
    case 12:
        v5 = (int)"Modules\\Texture\\TexAnimate2.vsh";
        break;
    case 13:
        v5 = (int)"Modules\\Texture\\TexAnimateDetail1.vsh";
        break;
    case 14:
        v5 = (int)"Modules\\Texture\\TexDiffuseLightPoint.vsh";
        break;
    case 15:
        v5 = (int)"Modules\\Texture\\TexDiffuseLightSpot.vsh";
        break;
    case 16:
        v5 = (int)"Modules\\Texture\\TexSpecularLightPixel.vsh";
        break;
    case 17:
        v5 = (int)"Modules\\Texture\\TexLightmap1.vsh";
        break;
    case 18:
        v5 = (int)"Modules\\Texture\\TexLightmap2.vsh";
        break;
    case 19:
        v5 = (int)"Modules\\Texture\\TexLightmap3.vsh";
        break;
    case 20:
        v5 = (int)"Modules\\Texture\\TexLightmapBump1.vsh";
        break;
    case 21:
        v5 = (int)"Modules\\Texture\\TexLightmapBump2.vsh";
        break;
    case 22:
        v5 = (int)"Modules\\Texture\\TexLightmapBump3.vsh";
        break;
    case 23:
        v5 = (int)"Modules\\Texture\\TexLightmapLayer1.vsh";
        break;
    case 24:
        v5 = (int)"Modules\\Texture\\TexLightmapLayer2.vsh";
        break;
    case 25:
        v5 = (int)"Modules\\Texture\\TexLightmapLayer3.vsh";
        break;
    case 26:
        v5 = (int)"Modules\\Texture\\TexLightmapInterp1.vsh";
        break;
    case 27:
        v5 = (int)"Modules\\Texture\\TexLightmapInterp2.vsh";
        break;
    case 28:
        v5 = (int)"Modules\\Texture\\TexLightmapInterp3.vsh";
        break;
    case 29:
        v5 = (int)"Modules\\Texture\\TexReflect.vsh";
        break;
    case 30:
        v5 = (int)"Modules\\Texture\\TexAttenLight.vsh";
        break;
    case 31:
        v5 = (int)"Modules\\Texture\\TexAttenLightBase.vsh";
        break;
    case 32:
        v5 = (int)"Modules\\Texture\\TexAttenLightBump.vsh";
        break;
    case 33:
        v5 = (int)"Modules\\Texture\\TexAttenLightLightmap1.vsh";
        break;
    case 34:
        v5 = (int)"Modules\\Texture\\TexAttenLightLightmap2.vsh";
        break;
    case 35:
        v5 = (int)"Modules\\Texture\\TexAttenLightLightmap3.vsh";
        break;
    case 36:
        v5 = (int)"Modules\\Texture\\TexProject.vsh";
        break;
    case 37:
        v5 = (int)"Modules\\Texture\\TexProjectBase.vsh";
        break;
    case 38:
        v5 = (int)"Modules\\Texture\\TexDistortion.vsh";
    }
    return Func_00519d70(v5, a1, a2, 0);
}

int Class_0050d020::Func_0051d050(int a0)
{
    return ((Unk *)m_194)->Func_0067ee30(2, a0, 1);
}

int Class_0050d020::Func_0051e680(int a0, int a1)
{
    A64 v8;
    int v157;
    A64 v153;
    int v117;
    A64 v113;
    int v94;
    A64 v93;
    A64 v92;
    A64 v91;
    A64 v83;
    A64 v70;
    A64 v59;
    S16 v45;
    S16 v39;
    int v28;
    S12 v26;
    A64 v21;
    S12 v11;
    int v5;

    ((Unk *)m_194)->Func_0067ec20(m_338);
    Func_0051d050(a0);
    Func_0051d080();
    v5 = ((Unk *)g_78bc20)->Func_0050e570();
    *(S12 *)&v11 = *(S12 *)(v5 + 8);
    *(S64 *)&v21 = *(S64 *)((int)this + 0x280);
    v28 = ((Unk *)&v21)->Func_004136d0((int)&v26, (int)&v11);  // EMatrix::TransformPoint
    (*(float *)&v39) = *(float *)v28;
    *(float *)((int)&v39 + 4) = *(float *)(v28 + 4);
    *(float *)((int)&v39 + 8) = *(float *)(v28 + 8);
    *(float *)((int)&v39 + 12) = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v39, 1);
    (*(float *)&v45) = 0.6f;
    *(float *)((int)&v45 + 4) = 0.2f;
    *(float *)((int)&v45 + 8) = 0.5f;
    *(float *)((int)&v45 + 12) = 0.5f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v45, 1);
    memcpy((void *)&v59, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v70, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v83, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v92, (void *)&g_7933e0_c, 64);
    *(S64 *)&v93 = *(S64 *)((int)this + 0x240);
    memcpy((void *)&v59, (void *)&v93, 64);
    v94 = Func_0050e570();
    *(S64 *)&v70 = *(S64 *)(v94 + 80);
    v117 = ((Unk *)&v70)->Func_00433e50((int)&v113, (int)&v59);
    memcpy((void *)&v91, (void *)v117, 64);
    v157 = ((Unk *)&v91)->Func_0042e2a0((int)&v153);
    memcpy((void *)&v91, (void *)v157, 64);
    ((Unk *)m_194)->Func_0067ee30(14, (int)&v91, 4);
    ((Unk *)m_194)->Func_0067ed00(m_7fb8);
    ((Unk *)&v8)->Func_00402100();
    *(int *)((int)&v8 + 4) = m_80a4;
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v8, 1);
}
