// First pass, functions 0x005e0000 to 0x005effff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S112 { int m[28]; };

// globals, named after their address
extern char g_712f54_c;
extern char g_71303c_c;
extern char g_7130d4_c;
extern char g_713184_c;
extern char g_71327c_c;
extern char g_713364_c;
extern char g_7133ec_c;
extern char g_71345c_c;
extern char g_78ce64_c;
extern char g_78cfdc_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern float g_704d9c_f;
extern float g_780c08_f_a[];
extern int g_783a30;
extern int g_78bc20;
extern int g_78ce74;
extern int g_78cfec;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040ac00(int, int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413570();
    int Func_00418a10(int, int);
    int Func_00418c80(int, int, int, int);
    int Func_00420960(int, int);
    int Func_00420b20(int);
    int Func_00420b60();
    int Func_00420d40();
    int Func_00420dc0();
    bool Func_00421560(const char *, const char *, int, int, int, int);
    bool Func_004217f0(const char *, int);
    bool Func_00421890(const char *, int);
    int Func_00421930(float);
    int Func_00421dd0(int, int, int);
    int Func_00421eb0(int, int);
    bool Func_00421f40(int);
    int Func_004224f0(int);
    float Func_00422a10();
    int Func_00433c40(int, float);
    int Func_00433e00(int);
    int Func_0043c2e0(int, int);
    int Func_0043c550(int);
    int Func_0043c5d0();
    int Func_0043c7f0();
    int Func_00444ee0(float);
    int Func_00454f70(int);
    int Func_0045aaa0(int, float);
    int Func_00465000(float);
    int Func_00466120(int);
    int Func_00466750();
    int Func_00466a40(int);
    int Func_0046b8a0(int, int);
    int Func_0046dd20(int, int, int);
    int Func_0046df70(int, int);
    int Func_0046e040();
    bool Func_0046f520(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004a8590(int);
    int Func_004fa190(int);
    bool Func_005cb410(const char *, int);
    int Func_005cb4d0(const char *, float);
    void Func_005e0130(int, int);
    void Func_005e03a0();
    void Func_005e03b0(float);
    int Func_005e1950();
    void Func_005e1c20();
    int Func_005e1e00(int, unsigned char);
    int Func_005e1e70();
    int Func_005e1ed0(int, unsigned char);
    int Func_005e1f40();
    int Func_005e20c0();
    void Func_005e2140(float, int, int, int, int);
    void Func_005e21a0(int, float);
    void Func_005e2290();
    void Func_005e2300(int);
    void Func_005e2330(int, float);
    void Func_005e4e60(int);
    void Func_005e5020(float);
    void Func_005e5140(float);
    bool Func_005e5250(int);
    int Func_005e5300();
    unsigned char Func_005e5890(int, unsigned char);
    int Func_005e5b00(float, int, int, int);
    int Func_005e5c60();
    void Func_005e5cc0();
    void Func_005e5d30(float);
    int Func_005e5d70(float);
    int Func_005e5e10();
    void Func_005e5e20();
    int Func_005e6560();
    void Func_005e6590();
    int Func_005e6660(int);
    int Func_005e66c0();
    int Func_005e6840();
    int Func_005e6930();
    void Func_005e69a0();
    void Func_005e69b0(int);
    int Func_005e6a70(int);
    void Func_005e6bb0(int);
    void Func_005e6d40(int);
    void Func_005e6ff0(int);
    void Func_005e75e0(int);
    void Func_005e7750();
    int Func_005e7b00(int, int);
    int Func_005e7b40(int, int);
    int Func_005e7bc0(int, int);
    void Func_005e7c40(int, int, int, int, int);
    void Func_005e7c80(int, int, int, int);
    void Func_005e8110(int, int, float, float);
    void Func_005e8270();
    int Func_005e8310(int, float);
    void Func_005e8560();
    int Func_005e85a0(int, int);
    int Func_005e8600(int);
    int Func_005e8630();
    int Func_005e8740();
    void Func_005e8920(int);
    int Func_005e8940(int);
    int Func_005e8980(int);
    int Func_005e9440(int, int);
    int Func_005e9440(int, unsigned char);
    int Func_005e9530();
    int Func_005e9640(int, int);
    void Func_005e9680();
    int Func_005e9690(int);
    int Func_005e96c0(int);
    int Func_005e9700();
    int Func_005e9720();
    int Func_005e9740(float);
    void Func_005e9760();
    bool Func_005e9770(int, unsigned char);
    void Func_005e97d0();
    void Func_005e97f0();
    int Func_005e9800();
    int Func_005e9870(int, int);
    void Func_005e9900();
    void Func_005e9910();
    int Func_005e9920(int);
    int Func_005e9950();
    int Func_005e99c0();
    void Func_005e9b80(int);
    void Func_005ea390();
    int Func_005ea420(const char *, int, int, int);
    int Func_005ea420(int, int, int, int);
    int Func_005ea760(int);
    int Func_005ea800(int);
    int Func_005ea830(int);
    int Func_005eaad0();
    void Func_005eab60();
    int Func_005eaea0(int, int);
    void Func_005eaf40();
    bool Func_005eaf50(int);
    bool Func_005eaf60();
    int Func_005eaf70(int);
    int Func_005eb300();
    void Func_005eb9d0();
    int Func_005eba40(int, int);
    int Func_005eba80(int);
    void Func_005ebe10(int);
    bool Func_005ebed0(int, int);
    bool Func_005ec020(int, int);
    unsigned char Func_005ec0f0(int, int);
    int Func_005ec2c0();
    int Func_005ec320();
    int Func_005ec680(int, int);
    int Func_005ec6c0(int);
    void Func_005ec6f0();
    int Func_005ec760(int);
    void Func_005ec7a0(int, int);
    int Func_005ec7d0(int);
    int Func_005ec890(int);
    int Func_005ec8d0(float);
    int Func_005ecc00();
    int Func_005ecc90(int, float);
    void Func_005ed150();
    void Func_005ed180(int);
    void Func_005ed4f0(int);
    void Func_005ed550(int);
    float Func_005ed5f0();
    int Func_005eea70(int, int);
    int Func_005eec80(int);
    int Func_005eecb0();
    void Func_005eecf0(int);
    int Func_005eee50();
    int Func_005eeec0();
    int Func_005eef00();
    int Func_005ef1b0();
    void Func_005ef2e0();
    void Func_005eff10(float, float);
    int Func_005f0c70(int);
    int Func_005f5500(int);
    int Func_005f5780();
    int Func_005f5830();
    int Func_005f58e0(float);
    int Func_005f5a50(int, int);
    int Func_0069f380(int);
    int Func_006a17d0(bool, int, int, int, int);
    int Func_006a2360(int, float, float, int, int, int);
    int Func_006a2bc0(int, float);
    int Func_006a2d60(int);
    int Func_006a3b70();
    int Func_006ab1c0(int, int, int);
};

int Func_004135c0(int, float, int);
bool Func_00454b10();
int Func_004660e0(int);
unsigned char Func_005ceb20(int, const char *, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005e2000(int);
int Func_005e95b0(int, int, int);
float Func_005ea8b0(int);
void Func_005ea8c0(int, float);
void Func_005eba30();
void Func_005ec670();
int Func_0069c750(int, int, int);

class Class_00420960 : public Unk {
public:
    int Func_005e85a0(int a0, int a1);
    int Func_005e9640(int a0, int a1);
    int Func_005e9870(int a0, int a1);
    int Func_005eaea0(int a0, int a1);
    int Func_005eba40(int a0, int a1);
    int Func_005ec680(int a0, int a1);
    int Func_005eea70(int a0, int a1);

    int m_0;
    char pad4[0x54];
    int m_58;
    char pad5c[0x10];
    int m_6c;
    float m_70;
    char pad74[0x18];
    int m_8c;
    char pad90[0x4];
    int m_94;
    char pad98[0x78];
    int m_110;
    int m_114;
    int m_118;
    float m_11c;
    float m_120;
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    int m_128;
    int m_12c;
    int m_130;
    float m_134;
    char pad138[0xc];
    unsigned char m_144;
    unsigned char m_145;
    unsigned char m_146;
    char pad147[0x1];
    int m_148;
    int m_14c;
    char pad150[0x28];
    float m_178;
    float m_17c;
    float m_180;
    unsigned char m_184;
    unsigned char m_185;
    unsigned char m_186;
    unsigned char m_187;
    float m_188;
    float m_18c;
};

class Class_005dbdd0 : public Unk {
public:
    int Func_005e1e00(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e0130 : public Unk {
public:
    void Func_005e0130(int a0, int a1);

    char pad0[0x2];
    unsigned char m_2;
    char pad3[0xfe];
    unsigned char m_101;
};

class Class_005e03a0 : public Unk {
public:
    void Func_005e03a0();
};

class Class_005e03b0 : public Unk {
public:
    void Func_005e03b0(float a0);

    char pad0[0x3c];
    int m_3c;
};

class Class_005e1950 : public Unk {
public:
    int Func_005e1950();

    char pad0[0x4];
    float m_4;
    char pad8[0x10];
    unsigned char m_18;
    char pad19[0x3];
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x30];
    int m_58;
    char pad5c[0x4];
    unsigned char m_60;
};

class Class_005e1c20 : public Unk {
public:
    void Func_005e1c20();
};

class Class_005e1e70 : public Unk {
public:
    int Func_005e1e70();

    int m_0;
};

class Class_005e1ed0 : public Unk {
public:
    int Func_005e1ed0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e1f40 : public Unk {
public:
    int Func_005e1f40();

    int m_0;
};

class Class_005e20c0 : public Unk {
public:
    int Func_005e20c0();

    int m_0;
};

class Class_005e2140 : public Unk {
public:
    void Func_005e2140(float a0, int a1, int a2, int a3, int a4);
    void Func_005e21a0(int a0, float a1);

    int m_0;
    unsigned char m_4;
    char pad5[0x1];
    unsigned char m_6;
    char pad7[0x1];
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    char pad24[0x8];
    float m_2c;
    float m_30;
    char pad34[0x5c];
    float m_90;
    float m_94;
    int m_98;
};

class Class_005e2290 : public Unk {
public:
    void Func_005e2290();

    int m_0;
    unsigned char m_4;
    char pad5[0x57];
    int m_5c;
};

class Class_005e2300 : public Unk {
public:
    void Func_005e2300(int a0);

    char pad0[0x98];
    int m_98;
};

class Class_005e2330 : public Unk {
public:
    void Func_005e2330(int a0, float a1);

    char pad0[0x98];
    int m_98;
};

class Class_005e4e60 : public Unk {
public:
    void Func_005e4e60(int a0);

    char pad0[0x5];
    unsigned char m_5;
    char pad6[0x8a];
    float m_90;
    float m_94;
};

class Class_005e5020 : public Unk {
public:
    void Func_005e5020(float a0);
    void Func_005e5140(float a0);

    char pad0[0xc];
    int m_c;
    char pad10[0x8];
    float m_18;
    char pad1c[0x4];
    float m_20;
    char pad24[0x4];
    float m_28;
    char pad2c[0x64];
    float m_90;
    float m_94;
    int m_98;
};

class Class_005e5250 : public Unk {
public:
    bool Func_005e5250(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_005e5300 : public Unk {
public:
    int Func_005e5300();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_005e5890 : public Unk {
public:
    unsigned char Func_005e5890(int a0, unsigned char a1);

    char pad0[0x8];
    int m_8;
    int m_c;
};

class Class_005e5c60 : public Unk {
public:
    int Func_005e5c60();

    char pad0[0x40];
    int m_40;
    float m_44;
    float m_48;
    char pad4c[0xc];
    int m_58;
};

class Class_005e5cc0 : public Unk {
public:
    void Func_005e5cc0();
};

class Class_005e5d30 : public Unk {
public:
    void Func_005e5d30(float a0);

    char pad0[0x40];
    int m_40;
};

class Class_005e5e10 : public Unk {
public:
    int Func_005e5e10();
};

class Class_005e5e20 : public Unk {
public:
    void Func_005e5e20();
};

class Class_005e6560 : public Unk {
public:
    int Func_005e6560();

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e6590 : public Unk {
public:
    void Func_005e6590();

    int m_0;
};

class Class_005e6660 : public Unk {
public:
    int Func_005e6660(int a0);
};

class Class_005e66c0 : public Unk {
public:
    int Func_005e66c0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e6840 : public Unk {
public:
    int Func_005e6840();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005e6930 : public Unk {
public:
    int Func_005e6930();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005e69a0 : public Unk {
public:
    void Func_005e69a0();
};

class Class_005e69b0 : public Unk {
public:
    void Func_005e69b0(int a0);
    void Func_005e6bb0(int a0);
    void Func_005e6d40(int a0);
    void Func_005e6ff0(int a0);
    void Func_005e75e0(int a0);
    void Func_005e7750();

    int m_0;
    int m_4;
    char pad8[0x8];
    float m_10;
    float m_14;
    float m_18;
};

class Class_005e7b00 : public Unk {
public:
    int Func_005e7b00(int a0, int a1);

    char pad0[0x18];
    int m_18;
};

class Class_005e7b40 : public Unk {
public:
    int Func_005e7b40(int a0, int a1);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0x10];
    int m_20;
};

class Class_005e7bc0 : public Unk {
public:
    int Func_005e7bc0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x10];
    int m_24;
};

class Class_005e7c40 : public Unk {
public:
    void Func_005e7c40(int a0, int a1, int a2, int a3, int a4);
};

class Class_005e7c80 : public Unk {
public:
    void Func_005e7c80(int a0, int a1, int a2, int a3);
};

class Class_005e8110 : public Unk {
public:
    void Func_005e8110(int a0, int a1, float a2, float a3);

    char pad0[0x140];
    float m_140;
    char pad144[0x7c];
    int m_1c0;
};

class Class_005e8270 : public Unk {
public:
    void Func_005e8270();

    char pad0[0x1c0];
    int m_1c0;
};

class Class_005e8310 : public Unk {
public:
    int Func_005e8310(int a0, float a1);

    char pad0[0x1c0];
    int m_1c0;
};

class Class_005e8560 : public Unk {
public:
    void Func_005e8560();

    char pad0[0x14];
    int m_14;
};

class Class_005e8920 : public Unk {
public:
    void Func_005e8920(int a0);

    char pad0[0x110];
    int m_110;
};

class Class_005e8940 : public Unk {
public:
    int Func_005e8940(int a0);

    char pad0[0x110];
    int m_110;
};

class Class_005e9440 : public Unk {
public:
    int Func_005e9440(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e9720 : public Unk {
public:
    int Func_005e9720();
};

class Class_005e9770 : public Unk {
public:
    bool Func_005e9770(int a0, unsigned char a1);

    char pad0[0x10];
    int m_10;
    char pad14[0x58];
    int m_6c;
    float m_70;
    unsigned char m_74;
};

class Class_005e97d0 : public Unk {
public:
    void Func_005e97d0();

    char pad0[0x6c];
    int m_6c;
};

class Class_005e97f0 : public Unk {
public:
    void Func_005e97f0();
};

class Class_005e9800 : public Unk {
public:
    int Func_005e9800();

    char pad0[0x6c];
    int m_6c;
};

class Class_005e99c0 : public Unk {
public:
    int Func_005e99c0();
};

class Class_005e9b80 : public Unk {
public:
    void Func_005e9b80(int a0);

    char pad0[0x70];
    int m_70;
};

class Class_005ea420 : public Unk {
public:
    int Func_005ea420(int a0, int a1, int a2, int a3);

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

class Class_005ea800 : public Unk {
public:
    int Func_005ea800(int a0);
    int Func_005ea830(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_005eaad0 : public Unk {
public:
    int Func_005eaad0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005eab60 : public Unk {
public:
    void Func_005eab60();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_005ebe10 : public Unk {
public:
    void Func_005ebe10(int a0);
    bool Func_005ec020(int a0, int a1);
};

class Class_005ec2c0 : public Unk {
public:
    int Func_005ec2c0();

    int m_0;
    int m_4;
};

class Class_005ec320 : public Unk {
public:
    int Func_005ec320();

    int m_0;
    int m_4;
};

class Class_005ec7a0 : public Unk {
public:
    void Func_005ec7a0(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_005ec7d0 : public Unk {
public:
    int Func_005ec7d0(int a0);

    int m_0;
    char pad4[0x4c];
    int m_50;
    char pad54[0x1d8];
    int m_22c;
    unsigned char m_230;
};

class Class_005ecc00 : public Unk {
public:
    int Func_005ecc00();

    float m_0;
};

class Class_005ecc90 : public Unk {
public:
    int Func_005ecc90(int a0, float a1);

    float m_0;
};

class Class_005ed150 : public Unk {
public:
    void Func_005ed150();

    char pad0[0x22c];
    int m_22c;
};

class Class_005ed180 : public Unk {
public:
    void Func_005ed180(int a0);

    char pad0[0x22c];
    int m_22c;
};

class Class_005ed4f0 : public Unk {
public:
    void Func_005ed4f0(int a0);

    S12 m_0;
};

class Class_005ed550 : public Unk {
public:
    void Func_005ed550(int a0);
};

class Class_005ed5f0 : public Unk {
public:
    float Func_005ed5f0();
};

class Class_005eff10 : public Unk {
public:
    void Func_005eff10(float a0, float a1);

    char pad0[0x178];
    float m_178;
    float m_17c;
};

class EBallTrailEntity : public Unk {
public:
    int Func_005e8600(int a0);
    int Func_005e8630();
    int Func_005e8740();

    int m_0;
    char pad4[0xc];
    int m_10;
};

class EFirestartingEntity : public Unk {
public:
    void Func_005e9680();
    int Func_005e9690(int a0);
    int Func_005e96c0(int a0);
    int Func_005e9700();
    int Func_005e9740(float a0);
    void Func_005e9760();

    int m_0;
    char pad4[0x54];
    int m_58;
};

class EInvisibilityEntity : public Unk {
public:
    void Func_005e9900();
    void Func_005e9910();
    int Func_005e9920(int a0);
    void Func_005ea390();

    char pad0[0x70];
    int m_70;
};

class EKnapsackEntity : public Unk {
public:
    void Func_005eaf40();
    bool Func_005eaf50(int a0);
    bool Func_005eaf60();
    int Func_005eaf70(int a0);
    void Func_005eb9d0();
};

class EMMGravityEntity : public Unk {
public:
    int Func_005eba80(int a0);
};

class EMoverEntity : public Unk {
public:
    int Func_005ec6c0(int a0);
    void Func_005ec6f0();
    int Func_005ec760(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0xfc];
    unsigned char m_110;
};

class EMoverPhysics : public Unk {
public:
    int Func_005ec890(int a0);
    int Func_005ec8d0(float a0);

    char pad0[0x104];
    float m_104;
};

class EPlayerEntity : public Unk {
public:
    int Func_005eec80(int a0);
    int Func_005eecb0();
    void Func_005eecf0(int a0);
    int Func_005eee50();
    int Func_005eeec0();
    int Func_005eef00();
    void Func_005ef2e0();

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x6c];
    int m_80;
    char pad84[0x14];
    float m_98;
    char pad9c[0x74];
    int m_110;
    int m_114;
    int m_118;
    char pad11c[0xc];
    int m_128;
    char pad12c[0x4];
    int m_130;
};

void Class_005e0130::Func_005e0130(int a0, int a1)
{
    (int)strncpy((char *)(int)this, (const char *)a0, 3);
    m_2 = 0;
    (int)strncpy((char *)((int)this + 3), (const char *)a1, 255);
    m_101 = 0;
}

void Class_005e03a0::Func_005e03a0()
{
}

void Class_005e03b0::Func_005e03b0(float a0)
{
    int v5;

    if (m_3c == 0) {
        return;
    }
    v5 = (unsigned int)*(int *)(m_3c + 12) >> 5 & 0x7ffffff;
    *(float *)(m_3c + 4) = a0;
    *(float *)(m_3c + 8) = a0 / (float)v5;
}

int Class_005e1950::Func_005e1950()
{
    ((Unk *)((int)this + 12))->Func_00484550(0, 0);
    m_58 = 0;
    m_4 = 0.0f;
    m_60 = 0;
    m_18 = 1;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

void Class_005e1c20::Func_005e1c20()
{
}

int Class_005dbdd0::Func_005e1e00(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_005e1e70::Func_005e1e70()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x10c, 0);
    return Func_00408960(0, 0);
}

int Class_005e1ed0::Func_005e1ed0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_005e1f40::Func_005e1f40()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x102, 0);
    return Func_00408960(0, 0);
}

int Func_005e2000(int a0)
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

int Class_005e20c0::Func_005e20c0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; v11 <= *(int *)(m_0 + 20); v11 = v11 + 1) {
        v21 = Elem<24, 36>(m_0, v11);
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        v5 = ((Unk *)(v21 + 4))->Func_006a3b70() + v5;
    }
    v5 = *(int *)(m_0 + 12) * 60 + v5;
    return v5;
}

void Class_005e2140::Func_005e2140(float a0, int a1, int a2, int a3, int a4)
{
    if (m_98 == 0) {
        return;
    }
    a4 = 0;
    ((Unk *)m_98)->Func_006a17d0(a1 == 1, a2, a3, a4, 1);
    Func_005e21a0(a1, a0);
}

void Class_005e2140::Func_005e21a0(int a0, float a1)
{
    int v11;
    int v5;

    m_8 = a0;
    m_18 = 0.0f;
    m_14 = 1.0f / a1;
    m_20 = 1.0f;
    m_1c = 1.0f;
    m_c = 0;
    ((Bits8<0, 1> *)&m_4)->v = 1;
    m_4 = ((Bits8<0, 7> *)&m_4)->v;
    ((Bits8<0, 1> *)&m_6)->v = 1;
    m_0 = 0;
    m_2c = 0.0f;
    m_30 = 0.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    v5 = (int)this + 120;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 132;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_10 = -1;
}

void Class_005e2290::Func_005e2290()
{
    if (m_5c != 0 && Bool((int)((*(int *)(m_5c + 100) & 3) != 0))) {
        m_5c = 0;
    }
    if (m_0 != 0 && Bool((int)((*(int *)(m_0 + 100) & 3) != 0))) {
        m_0 = 0;
        m_4 = ((Bits8<0, 7> *)&m_4)->v;
    }
}

void Class_005e2300::Func_005e2300(int a0)
{
    if (m_98 == 0) {
        return;
    }
    ((Unk *)m_98)->Func_006a2d60(a0);
}

void Class_005e2330::Func_005e2330(int a0, float a1)
{
    if (m_98 == 0) {
        return;
    }
    ((Unk *)m_98)->Func_006a2bc0(a0, a1);
}

void Class_005e4e60::Func_005e4e60(int a0)
{
    int v83;
    S20 v70;
    int v59;
    S20 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    if (!((Bits8<4, 1> *)&m_5)->v) {
        v11 = ((Unk *)((Unk *)((int)this + 132))->Func_00401e20((int)&v21, (int)this + 120))->Func_004134e0();  // Vector3::Length
        v59 = *(int *)(a0 + 16);
        *(S12 *)&v26 = *(S12 *)(v59 + 64);
        v5 = ((Unk *)((Unk *)&v26)->Func_00401e20((int)&v28, (int)this + 120))->Func_004134e0();  // Vector3::Length
        if (v11 > 0.0f) {
            m_94 = v5 / v11 * (m_94 - m_90) + m_90;
            v83 = *(int *)(a0 + 16);
            *(S12 *)&v39 = *(S12 *)(v83 + 64);
            *(S12 *)((int)this + 132) = *(S12 *)&v39;
        }
    }
}

void Class_005e5020::Func_005e5020(float a0)
{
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

    v83 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    m_18 = a0;
    m_90 = m_18;
    m_94 = m_18;
    if (m_28 != 0.0f) {
        m_c = ((Unk *)m_98)->Func_006a2360((int)this + 16, m_18, m_28, (int)&v92, (int)&v70, (int)&v21);
    } else {
        m_c = ((Unk *)m_98)->Func_006a2360((int)this + 16, m_18, m_20, (int)&v92, (int)&v70, (int)&v21);
    }
    *(S12 *)((int)this + 120) = *(S12 *)&v92;
}

void Class_005e5020::Func_005e5140(float a0)
{
    float v11;
    float v5;

    if (m_98 != 0) {
        v5 = *(float *)(m_98 + 8);
        if (v5 != 0.0f) {
            v11 = a0 * 1e+02f / v5;
            Func_005e5020(v11);
        }
    }
}

bool Class_005e5250::Func_005e5250(int a0)
{
    int v11;
    int v5;

    if (m_0 == 0) {
        return false;
    }
    v11 = m_0;
    v5 = v11;
    while (v11 != 0) {
        if (*(int *)(v11 + 4) == a0) {
            m_c = m_c - 1;
            ((int *)m_8)[m_10] = v11;
            m_10 = m_10 + 1;
            if (v11 == m_0) {
                m_0 = *(int *)v11;
            } else {
                *(int *)v5 = *(int *)v11;
            }
            return true;
        }
        v5 = v11;
        v11 = *(int *)v11;
    }
    return false;
}

int Class_005e5300::Func_005e5300()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    return (int)this;
}

unsigned char Class_005e5890::Func_005e5890(int a0, unsigned char a1)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v21 = 0;
    for (; (unsigned int)v21 < m_8; v21 = v21 + 1) {
        if (((int *)a0)[v21] != -1) {
            v11 = ((Unk *)(v21 * 20 + m_c))->Func_005e5b00((float)(*(float *)(a0 + 68) * 3e+01f), ((int *)a0)[v21], *(int *)(a0 + 84), a1);
        } else {
            v11 = ((int *)a0)[v21];
        }
        if (v11 == -2) {
            return 0;
        }
        ((int *)a0)[v21] = v11;
        if (((int *)a0)[v21] != -1) {
            v5 = 0;
        }
    }
    if (v5 && *(unsigned char *)(a0 + 76) && *(float *)(a0 + 68) >= *(float *)(a0 + 80)) {
        v26 = 0;
        for (; (unsigned int)v26 < 16; v26 = v26 + 1) {
            ((int *)a0)[v26] = 0;
        }
        *(float *)(a0 + 68) = *(float *)(a0 + 68) - *(float *)(a0 + 80);
    }
    return v5;
}

int Class_005e5c60::Func_005e5c60()
{
    int v5;

    m_44 = 0.0f;
    m_48 = 1.0f;
    v5 = 0;
    for (; (unsigned int)v5 < 16; v5 = v5 + 1) {
        ((int *)(int)this)[v5] = 0;
    }
    m_40 = 0;
    m_58 = 0;
    return (int)this;
}

void Class_005e5cc0::Func_005e5cc0()
{
}

void Class_005e5d30::Func_005e5d30(float a0)
{
    int v5;

    if (m_40 != 0) {
        v5 = *(int *)(m_40 + 8);
        if (v5 != 0) {
            Func_005e5d70(a0);
        }
    }
}

int Class_005e5e10::Func_005e5e10()
{
    return (int)this;
}

void Class_005e5e20::Func_005e5e20()
{
}

int Class_005e6560::Func_005e6560()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

void Class_005e6590::Func_005e6590()
{
    int v5;

    if (m_0 != 0) {
        v5 = m_0;
        _aligned_free((void *)v5);
    }
}

int Class_005e6660::Func_005e6660(int a0)
{
    int v21;
    int v11;
    unsigned short v5;

    Func_006ab1c0((int)&v5, 2, 1);
    v21 = v5;
    v11 = (int)_aligned_malloc(v21, 16);
    *(int *)a0 = v11;
    return Func_006ab1c0(*(int *)a0, 1, v5);
}

int Class_005e66c0::Func_005e66c0()
{
    int v11;
    int v5;

    v11 = m_8;
    v5 = v11;
    while (*(char *)v5) {
        v5 = v5 + 1;
    }
    v5 = v5 + 1;
    m_8 = v5;
    if ((unsigned int)m_8 >= m_4) {
        m_8 = m_0;
    }
    return v11;
}

int Class_005e6840::Func_005e6840()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 48;
    *(S64 *)v21 = *(S64 *)&g_7933e0_c;
    v26 = (int)this + 112;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 124;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 136;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    return (int)this;
}

int Class_005e6930::Func_005e6930()
{
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

void Class_005e69a0::Func_005e69a0()
{
}

void Class_005e69b0::Func_005e69b0(int a0)
{
    int v5;

    *(S12 *)((int)this + 28) = *(S12 *)a0;
    v5 = 0;
    for (; (unsigned int)v5 < m_0; v5 = v5 + 1) {
        *(S12 *)((int)this + v5 * 160 + 72) = *(S12 *)((int)this + v5 * 160 + 184);
        Func_005e6a70(v5);
        Func_005e6bb0(v5);
        Func_005e6d40(v5);
        Func_005e75e0(v5);
        Func_005e6ff0(v5);
    }
    Func_005e7750();
}

void Class_005e69b0::Func_005e6bb0(int a0)
{
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v59 = 0;
    for (; (unsigned int)v59 < m_0; v59 = v59 + 1) {
        if (v59 != a0) {
            *(S12 *)&v45 = *(S12 *)((Unk *)((int)this + v59 * 160 + 48))->Func_00401e20((int)&v83, (int)this + a0 * 160 + 48);
            if (((Unk *)&v45)->Func_00422a10() < m_10) {
                ((Unk *)&v21)->Func_004130b0((int)this + v59 * 160 + 48);
                v26 = v26 + 1.0f;
            }
        }
    }
    if (v26 != 0.0f) {
        ((Unk *)&v21)->Func_00465000(v26);
        *(S12 *)&v45 = *(S12 *)((Unk *)&v21)->Func_00401e20((int)&v91, (int)this + a0 * 160 + 48);
        ((Unk *)&v45)->Func_00413310();  // Vector3::Normalize
        v70 = 0.5f;
        ((Unk *)((int)this + a0 * 160 + 72))->Func_004130b0(Func_004135c0((int)&v92, v70, (int)&v45));
    }
}

void Class_005e69b0::Func_005e6d40(int a0)
{
    S112 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 4e+04f;
    v11 = 2e+02f;
    v59 = v11 * v11;
    v5 = 0.5f;
    v45 = 1e+02f;
    v70 = 0;
    for (; (unsigned int)v70 < m_0; v70 = v70 + 1) {
        if (v70 != a0) {
            *(S12 *)&v28 = *(S12 *)((Unk *)((int)this + v70 * 160 + 48))->Func_00401e20((int)&v153, (int)this + a0 * 160 + 48);
            v26 = 0.0f;
            v83 = ((Unk *)&v28)->Func_00422a10();
            if (v83 != 0.0f && v83 < v59) {
                v92 = ((Unk *)&v28)->Func_004134e0();  // Vector3::Length
                v91 = ((Unk *)&v28)->Func_00401900((int)this + a0 * 160 + 184) / v92;
                v93 = v91 < 0.0f ? -1.0f : 1.0f;
                if (v91 > v5) {
                    v113 = -(((Unk *)&v28)->Func_00401900((int)this + a0 * 160 + 160) < 0.0f ? -1.0f : 1.0f);
                    Func_004135c0((int)&v94, 1.0f, ((Unk *)&v28)->Func_00401dc0((int)&v24, ((Unk *)((Unk *)Func_004135c0((int)&v157, v113, (int)this + a0 * 160 + 160))->Func_00401e80((int)&v8, v45))->Func_00401e80((int)&v19, 3.0f)));
                    ((Unk *)((int)this + a0 * 160 + 72))->Func_004130b0((int)&v94);
                }
                if (v83 < v39) {
                    v117 = 1.0f * (v39 - v83) / v39;
                    ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
                    ((Unk *)((int)this + a0 * 160 + 72))->Func_00413100(Func_004135c0((int)&v34, v117, (int)&v28));
                }
            }
        }
    }
}

void Class_005e69b0::Func_005e6ff0(int a0)
{
    S112 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 9e+04f;
    v11 = 3e+02f;
    v59 = v11 * v11;
    v5 = 0.5f;
    v45 = 1e+02f;
    v70 = 0;
    for (; (unsigned int)v70 < m_4; v70 = v70 + 1) {
        if (1) {
            *(S12 *)&v28 = *(S12 *)((Unk *)((int)this + (v70 << 4) + 0x1430))->Func_00401e20((int)&v153, (int)this + a0 * 160 + 48);
            v26 = 0.0f;
            v83 = ((Unk *)&v28)->Func_00422a10();
            if (v83 != 0.0f && v83 < v59) {
                v92 = ((Unk *)&v28)->Func_004134e0();  // Vector3::Length
                v91 = ((Unk *)&v28)->Func_00401900((int)this + a0 * 160 + 184) / v92;
                v93 = v91 < 0.0f ? -1.0f : 1.0f;
                if (v91 > v5) {
                    v113 = -(((Unk *)&v28)->Func_00401900((int)this + a0 * 160 + 160) < 0.0f ? -1.0f : 1.0f);
                    Func_004135c0((int)&v94, 3.0f, ((Unk *)&v28)->Func_00401dc0((int)&v24, ((Unk *)((Unk *)Func_004135c0((int)&v157, v113, (int)this + a0 * 160 + 160))->Func_00401e80((int)&v8, v45))->Func_00401e80((int)&v19, 3.0f)));
                    ((Unk *)((int)this + a0 * 160 + 72))->Func_004130b0((int)&v94);
                }
                if (v83 < v39) {
                    v117 = 1.0f * (v39 - v83) / v39;
                    ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
                    ((Unk *)((int)this + a0 * 160 + 72))->Func_00413100(Func_004135c0((int)&v34, v117, (int)&v28));
                }
            }
        }
    }
}

void Class_005e69b0::Func_005e75e0(int a0)
{
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v59 = 0;
    for (; (unsigned int)v59 < m_0; v59 = v59 + 1) {
        if (v59 != a0) {
            *(S12 *)&v45 = *(S12 *)((Unk *)((int)this + v59 * 160 + 48))->Func_00401e20((int)&v83, (int)this + a0 * 160 + 48);
            if (((Unk *)&v45)->Func_00422a10() < m_10) {
                ((Unk *)&v21)->Func_004130b0((int)this + v59 * 160 + 60);
                v26 = v26 + 1.0f;
            }
        }
    }
    if (v26 != 0.0f) {
        *(S12 *)&v45 = *(S12 *)((Unk *)&v21)->Func_0045aaa0((int)&v91, v26);
        ((Unk *)&v45)->Func_00413310();  // Vector3::Normalize
        v70 = 0.5f;
        ((Unk *)((int)this + a0 * 160 + 72))->Func_004130b0(Func_004135c0((int)&v92, v70, (int)&v45));
    }
}

void Class_005e69b0::Func_005e7750()
{
    S52 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    int v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < m_0; v5 = v5 + 1) {
        if (1) {
            *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 72);
            *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 80);
            *(S12 *)&v39 = *(S12 *)((int)this + v5 * 160 + 60);
            v28 = 0.0f;
            v21 = ((Unk *)&v39)->Func_004134e0();  // Vector3::Length
            ((Unk *)&v39)->Func_00413310();  // Vector3::Normalize
            if (v21 != 0.0f && v21 < m_14) {
                v45 = m_14 / v21;
                *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 60) * v45;
                *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 68) * v45;
            } else {
                if (v21 > m_18) {
                    v59 = m_18 / v21;
                    *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 60) * v59;
                    *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 68) * v59;
                }
            }
            v11 = *(float *)((int)this + v5 * 160 + 64);
            if (v21 != 0.0f) {
                *(S12 *)((int)this + v5 * 160 + 60) = *(S12 *)((Unk *)&v39)->Func_00401e80((int)&v70, m_14);
            }
            *(float *)((int)this + v5 * 160 + 64) = v11;
            *(S12 *)((int)this + v5 * 160 + 184) = *(S12 *)&v39;
            v92 = 0.0f;
            v91 = 1.0f;
            v83 = 0.0f;
            *(S12 *)((int)this + v5 * 160 + 172) = *(S12 *)&v92;
            *(S12 *)((int)this + v5 * 160 + 160) = *(S12 *)((Unk *)((int)this + v5 * 160 + 172))->Func_00418a10((int)&v93, (int)this + v5 * 160 + 184);
        }
    }
}

int Class_005e7b00::Func_005e7b00(int a0, int a1)
{
    ((Unk *)m_18)->Func_005e8110(a0, a1, 1e+02f, 2e+02f);
    return 0xc000;
}

int Class_005e7b40::Func_005e7b40(int a0, int a1)
{
    int v11;
    int v5;

    if ((unsigned int)m_0 < 32) {
        v5 = 0;
        for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
            if (((int *)m_c)[v5] == 0) {
                ((int *)m_c)[v5] = a1;
                m_0 = m_0 + 1;
                v11 = m_0;
                m_20 = v11;
                return v5 + 0x8000;
            }
        }
    }
    return 0;
}

int Class_005e7bc0::Func_005e7bc0(int a0, int a1)
{
    int v11;
    int v5;

    if ((unsigned int)m_4 < 32) {
        v5 = 0;
        for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
            if (((int *)m_10)[v5] == 0) {
                ((int *)m_10)[v5] = a1;
                m_4 = m_4 + 1;
                v11 = m_4;
                m_24 = v11;
                return v5 + 0xa000;
            }
        }
    }
    return 0;
}

void Class_005e7c40::Func_005e7c40(int a0, int a1, int a2, int a3, int a4)
{
    int v5;

    v5 = a0 - 0x8000;
    ((Unk *)((int)this + 32))->Func_005e7c80(v5, a1, a2, a3);
}

void Class_005e7c80::Func_005e7c80(int a0, int a1, int a2, int a3)
{
    ((Unk *)((int)this + a0 * 160 + 96))->Func_0046dd20((int)this + a0 * 160 + 160, (int)this + a0 * 160 + 172, (int)this + a0 * 160 + 184);
    *(S12 *)a1 = *(S12 *)((int)this + a0 * 160 + 48);
    *(S12 *)a2 = *(S12 *)((int)this + a0 * 160 + 60);
    *(S64 *)a3 = *(S64 *)((int)this + a0 * 160 + 96);
}

void Class_005e8110::Func_005e8110(int a0, int a1, float a2, float a3)
{
    S40 v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    m_1c0 = a0;
    v11 = 0;
    for (; (unsigned int)v11 < a0; v11 = v11 + 1) {
        v45 = v11 * 20 + (int)this;
        *(S12 *)v45 = *(S12 *)(v11 * 12 + a1);
        *(float *)(v45 + 12) = a2;
        *(float *)(v45 + 16) = a3;
    }
    v5 = 0.0f;
    v21 = 0;
    for (; (unsigned int)v21 < a0 - 1; v21 = v21 + 1) {
        v5 = ((Unk *)((Unk *)((v21 + 1) * 12 + a1))->Func_00401e20((int)&v28, v21 * 12 + a1))->Func_004134e0() + v5;  // Vector3::Length
    }
    m_140 = 0.0f;
    ((float *)((int)this + 0x13c))[a0] = 1.0f;
    v26 = 1;
    for (; (unsigned int)v26 < a0 - 1; v26 = v26 + 1) {
        ((float *)((int)this + 0x17c))[v26] = ((Unk *)((Unk *)((v26 + 1) * 12 + a1))->Func_00401e20((int)&v39, v26 * 12 + a1))->Func_004134e0() / v5;  // Vector3::Length
        ((float *)((int)this + 0x140))[v26] = ((float *)((int)this + 0x13c))[v26] + ((float *)((int)this + 0x17c))[v26];
    }
}

void Class_005e8270::Func_005e8270()
{
    S12 v21;
    S12 v11;
    int v5;

    if ((unsigned int)m_1c0 > 1) {
        v5 = 0;
        for (; (unsigned int)v5 < m_1c0 - 1; v5 = v5 + 1) {
            *(S12 *)&v11 = *(S12 *)((v5 + 1) * 20 + (int)this);
            *(S12 *)&v21 = *(S12 *)(v5 * 20 + (int)this);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v21, (int)&v11, (int)&g_791508_c, 0);
        }
    }
}

int Class_005e8310::Func_005e8310(int a0, float a1)
{
    int v59;
    S36 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    int v5;

    v5 = 1;
    for (; (unsigned int)v5 < m_1c0; v5 = v5 + 1) {
        if (a1 < ((float *)((int)this + 0x140))[v5]) {
            v21 = (a1 - ((float *)((int)this + 0x13c))[v5]) / (((float *)((int)this + 0x140))[v5] - ((float *)((int)this + 0x13c))[v5]);
            *(S12 *)&v26 = *(S12 *)((v5 - 1) * 20 + (int)this);
            *(S12 *)&v11 = *(S12 *)(v5 * 20 + (int)this);
            ((Unk *)&v26)->Func_00401dc0(a0, ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v28, (int)&v26))->Func_00401e80((int)&v39, v21));
            return a0;
        }
    }
    v59 = (m_1c0 - 1) * 20 + (int)this;
    *(S12 *)a0 = *(S12 *)v59;
    return a0;
}

void Class_005e8560::Func_005e8560()
{
    if (g_783a30 == 0) {
        Func_00454b10();
    }
    ((Unk *)g_783a30)->Func_00454f70(m_14);  // EMeshManager::Destroy
    m_14 = 0;
}

int Class_00420960::Func_005e85a0(int a0, int a1)
{
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_712f54_c;
    v5 = (int)this + 0x118;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    ((Unk *)((int)this + 0x124))->Func_005e9440(0, 0);
    return (int)this;
}

int EBallTrailEntity::Func_005e8600(int a0)
{
    Func_005e8630();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBallTrailEntity::Func_005e8630()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_712f54_c;
    Func_005e8980(0);
    v11 = (int)this + 0x124;
    ((Unk *)v11)->Func_005e9530();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_0043c5d0();
}

int EBallTrailEntity::Func_005e8740()
{
    int v5;

    v5 = m_10;
    ((Unk *)v5)->Func_0046b8a0(1, 0);
    return ((Unk *)v5)->Func_0046b8a0(2, 0);
}

void Class_005e8920::Func_005e8920(int a0)
{
    m_110 = a0;
}

int Class_005e8940::Func_005e8940(int a0)
{
    int v11;
    int v5;

    v5 = m_110;
    v11 = *(int *)(v5 + 16);
    *(S12 *)a0 = *(S12 *)(v11 + 64);
    return a0;
}

int Class_005e9440::Func_005e9440(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Func_005e95b0(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(28, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 28 + *(int *)(a1 + 8);
}

int Class_00420960::Func_005e9640(int a0, int a1)
{
    Func_00420960(a0, a1);
    m_0 = (int)&g_71303c_c;
    m_6c = 0;
    m_70 = 0.0f;
    return (int)this;
}

void EFirestartingEntity::Func_005e9680()
{
}

int EFirestartingEntity::Func_005e9690(int a0)
{
    Func_005e9700();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EFirestartingEntity::Func_005e96c0(int a0)
{
    Func_00420b20(a0);
    Func_00421eb0(1, 0);
    m_58 = 0;
    return Func_00421eb0(1, 0);
}

int EFirestartingEntity::Func_005e9700()
{
    m_0 = (int)&g_71303c_c;
    return Func_00420b60();
}

int Class_005e9720::Func_005e9720()
{
    return Func_00421eb0(1, 0);
}

int EFirestartingEntity::Func_005e9740(float a0)
{
    return Func_00421930(a0);
}

void EFirestartingEntity::Func_005e9760()
{
}

bool Class_005e9770::Func_005e9770(int a0, unsigned char a1)
{
    int v5;

    if (m_6c != 0) {
        return false;
    }
    m_74 = a1;
    m_70 = -1e+01f;
    v5 = m_10;
    ((Unk *)v5)->Func_0046f520(a0, 1);
    m_6c = 1;
    return true;
}

void Class_005e97d0::Func_005e97d0()
{
    m_6c = 2;
    this;
}

void Class_005e97f0::Func_005e97f0()
{
}

int Class_005e9800::Func_005e9800()
{
    m_6c = 0;
    return Func_00421eb0(1, 0);
}

int Class_00420960::Func_005e9870(int a0, int a1)
{
    int v5;

    Func_00420960(a0, a1);
    m_0 = (int)&g_7130d4_c;
    m_6c = 0;
    Func_00421eb0(1, 0);
    m_58 = 0;
    v5 = (int)_aligned_malloc(48, 16);
    (*(int *)&m_70) = v5 != 0 ? ((Unk *)v5)->Func_005ea420("Invisible List", 10, 0, 0) : 0;
    return (int)this;
}

void EInvisibilityEntity::Func_005e9900()
{
}

void EInvisibilityEntity::Func_005e9910()
{
}

int EInvisibilityEntity::Func_005e9920(int a0)
{
    Func_005e9950();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_005e99c0::Func_005e99c0()
{
    return Func_00421eb0(1, 0);
}

void Class_005e9b80::Func_005e9b80(int a0)
{
    int v117;
    int v113;
    int v94;
    int v93;
    double v92;
    double v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && *(int *)(v5 + 4) == a0) {
            ((Unk *)*(int *)(v5 + 4))->Func_00444ee0(0.0f);
            ((Unk *)m_70)->Func_005ea760(v5);
            v45 = *(int *)(g_78bc20 + 0x818c);
            if (*(int *)(v5 + 4) == v45) {
                v39 = 0.0f;
                v28 = 0.0f;
                v21 = 0.0f;
                v59 = *(int *)(g_78bc20 + 0x818c);
                ((Unk *)v59)->Func_004217f0("InvisibilityCoolDown", (int)&v39);
                v70 = *(int *)(g_78bc20 + 0x818c);
                ((Unk *)v70)->Func_004217f0("lastInvisibilityActivation", (int)&v28);
                v83 = *(int *)(g_78bc20 + 0x818c);
                ((Unk *)v83)->Func_004217f0("InvisibilityDuration", (int)&v21);
                v91 = *(double *)(g_78bc20 + 0x150);
                v26 = v91 - v28;
                v92 = *(double *)(g_78bc20 + 0x150);
                v93 = *(int *)(g_78bc20 + 0x818c);
                v94 = *(int *)(v93 + 12);
                ((Unk *)v94)->Func_005cb4d0("lastInvisibilityActivation", (float)(v92 - (v21 - v26)));
                v113 = *(int *)(g_78bc20 + 0x818c);
                v117 = *(int *)(v113 + 12);
                Func_005cfee0(v117, "InvisibilityEnded", 0, 0, 0);
            }
            return;
        }
    }
}

void EInvisibilityEntity::Func_005ea390()
{
    int v11;
    int v5;

    Func_00420dc0();
    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && Bool((int)((*(int *)(*(int *)(v5 + 4) + 100) & 3) != 0))) {
            ((Unk *)m_70)->Func_005ea760(v5);
        }
    }
}

int Class_005ea420::Func_005ea420(int a0, int a1, int a2, int a3)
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
        *(int *)(v5 * 12 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_005ea800::Func_005ea800(int a0)
{
    int v5;

    v5 = Func_005ea830(a0);
    return v5;
}

int Class_005ea800::Func_005ea830(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 12 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

float Func_005ea8b0(int a0)
{
    return g_780c08_f_a[a0];
}

void Func_005ea8c0(int a0, float a1)
{
    g_780c08_f_a[a0] = a1;
}

int Class_005eaad0::Func_005eaad0()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

void Class_005eab60::Func_005eab60()
{
    int v11;
    int v5;

    v5 = m_8;
    _aligned_free((void *)v5);
    m_8 = 0;
    m_c = 0;
    v11 = m_0;
    _aligned_free((void *)v11);
    m_0 = 0;
    m_4 = 0;
    this;
}

int Class_00420960::Func_005eaea0(int a0, int a1)
{
    int v11;
    int v5;

    Func_00420960(a0, a1);
    m_0 = (int)&g_713184_c;
    (*(unsigned char *)&m_6c) = 0;
    F(unsigned char, 0x6d) = 0;
    (*(int *)&m_70) = 0;
    v5 = (int)this + 116;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 128;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_8c = 0;
    m_94 = 0;
    return (int)this;
}

void EKnapsackEntity::Func_005eaf40()
{
}

bool EKnapsackEntity::Func_005eaf50(int a0)
{
    return false;
}

bool EKnapsackEntity::Func_005eaf60()
{
    return false;
}

int EKnapsackEntity::Func_005eaf70(int a0)
{
    Func_005eb300();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EKnapsackEntity::Func_005eb9d0()
{
}

void Func_005eba30()
{
}

int Class_00420960::Func_005eba40(int a0, int a1)
{
    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_71327c_c;
    ((Unk *)((int)this + 0x110))->Func_0046df70(0, 0);
    return (int)this;
}

int EMMGravityEntity::Func_005eba80(int a0)
{
    S28 v5;

    ((Unk *)((int)this + 0x110))->Func_0046e040();
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_005ebe10::Func_005ebe10(int a0)
{
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = *(int *)(a0 + 16);
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (Func_005ec0f0(v26, (int)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
        return;
    }
    if (Func_005ebed0(v26, (int)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
        return;
    }
    if (Func_005ec020(v26, (int)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
    }
}

bool Class_005ebe10::Func_005ec020(int a0, int a1)
{
    S44 v45;
    int v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = 0;
    v39 = *(int *)(a0 + 80);
    ((Unk *)v39)->Func_00421890("current_gravity_volume", (int)&v26);
    if (v26 == 0) {
        return false;
    }
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    if (!((Unk *)v26)->Func_005cb410("up_x", (int)&v21) || !((Unk *)v26)->Func_005cb410("up_y", (int)&v11) || !((Unk *)v26)->Func_005cb410("up_z", (int)&v5)) {
        return false;
    }
    ((Unk *)&v21)->Func_00413310();  // Vector3::Normalize
    *(S12 *)a1 = *(S12 *)((Unk *)&v21)->Func_00413410((int)&v28);
    return true;
}

int Class_005ec2c0::Func_005ec2c0()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (1) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

int Class_005ec320::Func_005ec320()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (1) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

void Func_005ec670()
{
}

int Class_00420960::Func_005ec680(int a0, int a1)
{
    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_713364_c;
    (*(unsigned char *)&m_110) = 0;
    return (int)this;
}

int EMoverEntity::Func_005ec6c0(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EMoverEntity::Func_005ec6f0()
{
    int v5;

    if (!m_110) {
        v5 = (int)_aligned_malloc(0x2c0, 16);
        Func_00421f40(v5 != 0 ? ((Unk *)v5)->Func_005ec7d0((int)this) : 0);
    }
    m_110 = 1;
}

int EMoverEntity::Func_005ec760(int a0)
{
    int v11;
    int v5;

    v5 = *(int *)(a0 + 16);
    v11 = m_10;
    ((Unk *)v11)->Func_005ed550(v5);
    return Func_004224f0(a0);
}

void Class_005ec7a0::Func_005ec7a0(int a0, int a1)
{
    int v5;

    v5 = m_10;
    ((Unk *)(v5 + 0x18c))->Func_005f5a50(a0, a1);
}

int Class_005ec7d0::Func_005ec7d0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00466120(a0);
    m_0 = (int)&g_7133ec_c;
    v5 = (int)this + 0x180;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = m_50;
    ((Unk *)((int)this + 0x18c))->Func_005f5500(v11);
    m_22c = -1;
    m_230 = 0;
    v21 = (int)this + 0x240;
    *(S64 *)v21 = *(S64 *)&g_7933e0_c;
    v26 = (int)this + 0x280;
    *(S64 *)v26 = *(S64 *)&g_7933e0_c;
    return (int)this;
}

int EMoverPhysics::Func_005ec890(int a0)
{
    ((Unk *)((int)this + 0x18c))->Func_005f5780();
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EMoverPhysics::Func_005ec8d0(float a0)
{
    m_104 = g_704d9c_f < a0 ? 0.001f : a0;
    return ((Unk *)((int)this + 0x18c))->Func_005f58e0(a0);
}

int Class_005ecc00::Func_005ecc00()
{
    int v11;
    int v5;

    m_0 = 0.0f;
    v5 = (int)this + 4;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 16;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 0.0f;
    *(float *)(v11 + 16) = 0.0f;
    *(float *)(v11 + 20) = 0.0f;
    *(float *)(v11 + 24) = 0.0f;
    *(float *)(v11 + 28) = 0.0f;
    *(float *)(v11 + 32) = 0.0f;
    return (int)this;
}

int Class_005ecc90::Func_005ecc90(int a0, float a1)
{
    S60 v26;
    S36 v21;
    S36 v11;
    S12 v5;

    m_0 = m_0 + a1;
    ((Unk *)((int)this + 4))->Func_004130b0(((Unk *)a0)->Func_00401e80((int)&v5, a1));
    return ((Unk *)((int)this + 16))->Func_00433e00(((Unk *)Func_0069c750((int)&v11, a0, a0))->Func_00433c40((int)&v21, a1));
}

void Class_005ed150::Func_005ed150()
{
    ((Unk *)((int)this + 0x18c))->Func_005f5830();
    m_22c = -1;
    this;
}

void Class_005ed180::Func_005ed180(int a0)
{
    if (m_22c >= 0) {
        return;
    }
    m_22c = a0;
}

void Class_005ed4f0::Func_005ed4f0(int a0)
{
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v26)->Func_0069f380(a0);
    v28 = (int)this + 24;
    *(float *)v28 = v26;
    *(float *)(v28 + 4) = v21;
    *(float *)(v28 + 8) = v11;
    *(float *)(v28 + 12) = v5;
    m_0 = *(S12 *)(a0 + 48);
}

void Class_005ed550::Func_005ed550(int a0)
{
    S36 v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v39 = *(float *)(a0 + 0x104);
    *(S12 *)&v21 = *(S12 *)((int)this + 104);
    ((Unk *)(a0 + 104))->Func_00401dc0((int)&v11, a0 + 116);
    ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v26, (int)&v21))->Func_00401e80((int)&v5, v39);
    *(S12 *)&v28 = *(S12 *)(a0 + 64);
    ((Unk *)((int)this + 0x18c))->Func_005f5a50((int)&v5, (int)&v28);
}

float Class_005ed5f0::Func_005ed5f0()
{
    S44 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((int)this + 12))->Func_00401e20((int)&v21, (int)this);
    ((Unk *)((int)this + 24))->Func_00401e20((int)&v11, (int)this);
    ((Unk *)&v11)->Func_00418a10((int)&v5, (int)&v21);
    return ((Unk *)&v5)->Func_00413570() * 0.5f;
}

int Class_00420960::Func_005eea70(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_71345c_c;
    m_110 = 0;
    m_114 = 0;
    m_118 = 0;
    m_11c = 1e+03f;
    m_120 = 1.0f;
    m_124 = 0;
    m_125 = 0;
    m_128 = 0;
    m_12c = -1;
    m_130 = 0;
    m_134 = 0.0f;
    ((Unk *)((int)this + 0x138))->Func_00484550(0, 0);
    m_144 = 0;
    m_145 = 0;
    m_146 = 0;
    m_148 = 0;
    m_14c = 0;
    v5 = (int)this + 0x154;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x160;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x16c;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_178 = 3.0f;
    m_17c = 3.0f;
    m_180 = 0.0f;
    m_184 = 0;
    m_185 = 0;
    m_186 = 1;
    ((Bits8<0, 1> *)&m_187)->v = 0;
    ((Bits8<1, 1> *)&m_187)->v = 0;
    ((Bits8<2, 1> *)&m_187)->v = 0;
    m_188 = 2.5e+02f;
    m_18c = 7e+02f;
    return (int)this;
}

int EPlayerEntity::Func_005eec80(int a0)
{
    S36 v5;

    Func_005eecb0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPlayerEntity::Func_005eecb0()
{
    int v11;
    S56 v5;

    v11 = (int)this + 0x138;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_0043c5d0();
}

void EPlayerEntity::Func_005eecf0(int a0)
{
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
    float v5;

    Func_0043c550(a0);
    Func_00421eb0(32, 1);
    Func_00421eb0(0x10000, 1);
    Func_00421eb0(0x200000, 1);
    v26 = m_10;
    ((Unk *)v26)->Func_0046b8a0(128, 1);
    v21 = 0.0f;
    v11 = 2.0f;
    v5 = 1.0f;
    v28 = m_10;
    ((Unk *)v28)->Func_0046f520((int)&v21, 1);
    Func_00421560("Dart", "Dart", 0, 0, 1, 1);
    Func_005ef1b0();
    Func_005ef2e0();
    v59 = *(int *)(g_78bc20 + 0x81a8);
    v45 = ((int (*)(int, const char *))g_78cfec)(v59, "ThoughtBubble");
    *(int *)(v45 + 28) = (int)&g_78cfdc_c;
    ((V0_ii *)v45)->Call(v59);
    v39 = v45;
    m_118 = v39;
    v91 = *(int *)(g_78bc20 + 0x81a8);
    v83 = ((int (*)(int, const char *))g_78ce74)(v91, "Knapsack");
    *(int *)(v83 + 28) = (int)&g_78ce64_c;
    ((V0_ii *)v83)->Call(v91);
    v70 = v83;
    m_128 = v70;
    m_98 = 3e+01f;
}

int EPlayerEntity::Func_005eee50()
{
    Func_00420d40();
    ((Unk *)g_78bc20)->Func_004fa190(m_110);
    ((Unk *)g_78bc20)->Func_004fa190(m_114);
    ((Unk *)g_78bc20)->Func_004fa190(m_118);
    return ((Unk *)g_78bc20)->Func_004fa190(m_128);
}

int EPlayerEntity::Func_005eeec0()
{
    int v5;

    Func_00421f40(Func_004660e0((int)this));
    v5 = m_10;
    return ((Unk *)v5)->Func_00466a40(1);
}

int EPlayerEntity::Func_005eef00()
{
    if (m_130 != 0 && Bool((int)((*(int *)(m_130 + 100) & 3) != 0))) {
        m_130 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_118 = 0;
    }
    if (m_128 != 0 && Bool((int)((*(int *)(m_128 + 100) & 3) != 0))) {
        m_128 = 0;
    }
    if (m_110 != 0 && Bool((int)((*(int *)(m_110 + 100) & 3) != 0))) {
        m_110 = 0;
    }
    if (m_114 != 0 && Bool((int)((*(int *)(m_114 + 100) & 3) != 0))) {
        m_114 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_80 = 0;
        Func_005f0c70(0);
    }
    return Func_0043c7f0();
}

void EPlayerEntity::Func_005ef2e0()
{
    int v5;

    v5 = m_c;
    Func_005ceb20(v5, "initEmitters", "II", m_110, m_114);
    if (m_110 != 0) {
        ((Unk *)m_110)->Func_004a8590(0);
        ((Unk *)m_110)->Func_00421dd0((int)this, (int)&g_7933e0_c, 0);
    }
    if (m_114 != 0) {
        ((Unk *)m_114)->Func_004a8590(0);
        ((Unk *)m_114)->Func_00421dd0((int)this, (int)&g_7933e0_c, 0);
    }
}

void Class_005eff10::Func_005eff10(float a0, float a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_178 = a0;
    m_17c = a1;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x160) = *(S12 *)&v21;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x16c) = *(S12 *)&v39;
}
