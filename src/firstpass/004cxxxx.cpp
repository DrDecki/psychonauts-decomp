// First pass, functions 0x004c0000 to 0x004cffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S116 { int m[29]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_7080e4_c;
extern char g_70811c_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_793f00_c;
extern float g_707878_f;
extern float g_707888_f;
extern float g_70788c_f;
extern float g_7083c4_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77e8e4;
extern int g_77e8e8;
extern int g_77e90c;
extern int g_77e934;
extern int g_77e938;
extern int g_77e9d4;
extern int g_77e9dc;
extern int g_77e9e4;
extern int g_77e9f8;
extern int g_77ea48;
extern int g_77ea4c;
extern int g_77ea64;
extern int g_77ea68;
extern int g_788cb0;
extern int g_78bb00;
extern int g_78bc20;
extern unsigned char g_77f240_b;
extern unsigned char g_77f244_b;
extern unsigned char g_77f247_b;
extern unsigned char g_787928_b;
extern unsigned char g_78792f_b;
extern unsigned char g_787930_b;
extern unsigned char g_787931_b;
extern unsigned char g_787932_b;
extern unsigned char g_788ca8_b;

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
struct V13_bi {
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
    virtual bool Call(int);
};
struct V22_ii {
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
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    float Func_00413310();
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_00418cb0(int, int);
    unsigned char Func_004217f0(const char *, int);
    unsigned char Func_004217f0(int, int);
    unsigned char Func_004218e0(const char *, int);
    int Func_00421eb0(int, int);
    int Func_00438390();
    int Func_00438e00(int, const char *);
    int Func_0043cd20(const char *, float, int, int);
    bool Func_00440b30(int, int, int, int);
    int Func_00440f50();
    bool Func_00441bf0(int);
    float Func_00444f30();
    int Func_0046b8a0(int, int);
    int Func_0046dd20(int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b40(int);
    int Func_00481b60(int, int);
    unsigned char Func_00489a60(int, int, int);
    int Func_00489bb0(int, int);
    bool Func_00489c00(int, int);
    void Func_004c13f0(int);
    bool Func_004c1490();
    bool Func_004c14e0();
    bool Func_004c1520(int);
    bool Func_004c15a0();
    bool Func_004c1b10();
    bool Func_004c1d50();
    bool Func_004c1e70();
    bool Func_004c1f30(int, const char *, const char *, const char *, int);
    bool Func_004c1f30(int, int, const char *, const char *, int);
    bool Func_004c1f30(int, int, int, int, int);
    bool Func_004c2130();
    bool Func_004c2300();
    bool Func_004c2380();
    bool Func_004c23e0();
    bool Func_004c2520();
    bool Func_004c2a20();
    bool Func_004c2c00(int);
    bool Func_004c2e20(int);
    bool Func_004c2e20(unsigned char);
    bool Func_004c2f40();
    bool Func_004c30c0();
    void Func_004c35d0(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
    void Func_004c35e0(int);
    float Func_004c3620();
    int Func_004c3630();
    int Func_004c36b0();
    void Func_004c3720(int);
    int Func_004c3760(int);
    void Func_004c37b0();
    void Func_004c39e0();
    void Func_004c3e10(int);
    int Func_004c3ed0();
    int Func_004c3ef0(int, int);
    float Func_004c4390();
    int Func_004c43b0(int);
    unsigned char Func_004c4400(int, unsigned char, unsigned char);
    int Func_004c4760(int, int);
    void Func_004c47d0(int);
    int Func_004c4850(int);
    bool Func_004c48a0(int);
    bool Func_004c4920(int, int);
    bool Func_004c52f0(int);
    void Func_004c5500(int);
    int Func_004c5610(int);
    int Func_004c57a0(int);
    int Func_004c5840(int);
    int Func_004c5870(int);
    void Func_004c58d0();
    void Func_004c5a00();
    int Func_004c5b20();
    int Func_004c5ba0();
    int Func_004c5c30(int, int);
    void Func_004c5c30(unsigned char, int);
    void Func_004c5d30(int, unsigned char);
    unsigned char Func_004c6000();
    bool Func_004c6090();
    void Func_004c6190(float, float, float, float);
    void Func_004c6220(int, int);
    void Func_004c62a0(unsigned char);
    int Func_004c6340();
    unsigned char Func_004c76a0(int);
    void Func_004c90b0();
    void Func_004c90e0();
    void Func_004c9110();
    bool Func_004c9710(int);
    bool Func_004c97a0(int);
    bool Func_004c9810(int);
    void Func_004cad80();
    void Func_004cada0(int);
    int Func_004cd6d0();
    void Func_004cd9d0();
    int Func_004cda40(int, int, int);
    unsigned char Func_004cdb70(S24, int);
    unsigned char Func_004cdb70(int, int, int, int, int, int, unsigned char);
    bool Func_004cdc60(S24, int, int);
    bool Func_004cdc60(int, int, int, int, int, int, int, unsigned char);
    int Func_004cde80(float, float, float, float);
    float Func_004cdf20();
    float Func_004cdf40();
    void Func_004cdf80(float);
    float Func_004cdfc0();
    void Func_004cdff0(int, float, float, float);
    void Func_004ce060(int, float, float, float, float);
    void Func_004ce320();
    void Func_004cf410();
    int Func_004cf510(int, int);
    void Func_004cf510(int, unsigned char);
    int Func_004cf720(int, int, int);
    void Func_004cf720(int, int, unsigned char);
    void Func_004cf7d0(int);
    int Func_004cf800(int, int);
    void Func_004cf800(int, unsigned char);
    void Func_004cf8f0(int);
    int Func_004cf930(const char *);
    void Func_004cf930(int);
    int Func_004cf990(int, int);
    int Func_004cf990(int, unsigned char);
    int Func_004cfb20(int);
    int Func_004cfba0(int);
    void Func_004cfc40();
    int Func_004cfe20(int, int, unsigned char);
    int Func_004d1460(int, int);
    int Func_004d14f0(int, int);
    int Func_004d1d50(int, int, float);
    int Func_004d21f0(int, int, int);
    int Func_004d45d0(int);
    int Func_004d4ab0(int);
    int Func_004db460();
    int Func_004e3450(int, int, int, int);
    int Func_004e3530(int);
    int Func_004e5d90();
    int Func_004e5e80();
    int Func_004f6b50();
    int Func_004fa400(int, int);
    int Func_004fa580(int);
    int Func_004fa5a0();
    unsigned char Func_00502170(int, int);
    int Func_005022c0();
    int Func_0050e5b0(int, int);
    int Func_00533450();
    int Func_005487a0();
    int Func_00557970();
    int Func_0055e160();
    bool Func_00564890();
    bool Func_005cb330(const char *);
    bool Func_005cb380(const char *);
    unsigned char Func_005cb470(const char *, int);
    int Func_005cba40();
    int Func_005cff20(const char *, int, int, int);
    int Func_005cff50(const char *, const char *, int, int, int);
    int Func_005d05d0(int);
    unsigned char Func_005d25e0(int, const char *, int);
    bool Func_005e9770(int, int);
    int Func_005e97f0();
    int Func_005f2dc0(int);
    int Func_005f3000(int);
    int Func_005f3260(int, int);
    int Func_005f3520(int, int);
    bool Func_005f3cf0(int);
    bool Func_005fb620(int);
    int Func_00600580();
    int Func_0060eb50();
    int Func_0060f140(int);
    int Func_0061f360(int);
    int Func_00621520();
    int Func_00693280(int, int);
    int Func_0069bc40(int, int);
    int Func_006a12d0(float, float);
    int Func_006a3c70();
    int Func_006a5030(int);
    int Func_006a5090();
    int Func_006a50e0();
};

float Func_00401640(float, float);
int Func_004135c0(int, float, int);
bool Func_004e6130(int, int, int, int);
bool Func_004e6960(int, int);
bool Func_00564390(int);
unsigned char Func_005ceb20(int, const char *, int);
bool Func_00696690(int, int);

class Class_004c13f0 : public Unk {
public:
    void Func_004c13f0(int a0);

    char pad0[0x80];
    int m_80;
    int m_84;
    char pad88[0x8];
    int m_90;
    char pad94[0x4];
    int m_98;
};

class Class_004c1490 : public Unk {
public:
    bool Func_004c1490();
    bool Func_004c2300();

    char pad0[0x27c];
    int m_27c;
};

class Class_004c14e0 : public Unk {
public:
    bool Func_004c14e0();
    bool Func_004c1e70();
    bool Func_004c2380();

    char pad0[0x238];
    int m_238;
    char pad23c[0x2c];
    int m_268;
    char pad26c[0x10];
    int m_27c;
    char pad280[0x324];
    int m_5a4;
};

class Class_004c1520 : public Unk {
public:
    bool Func_004c1520(int a0);
    bool Func_004c1f30(int a0, int a1, int a2, int a3, int a4);

    char pad0[0x240];
    int m_240;
    char pad244[0x38];
    int m_27c;
};

class Class_004c15a0 : public Unk {
public:
    bool Func_004c15a0();
    bool Func_004c1b10();
    bool Func_004c2130();
    bool Func_004c2520();
    bool Func_004c2a20();
    bool Func_004c2c00(int a0);
    bool Func_004c2e20(unsigned char a0);
    bool Func_004c2f40();
    bool Func_004c30c0();
    void Func_004c5a00();
    int Func_004c5ba0();

    char pad0[0x18];
    int m_18;
    char pad1c[0x21c];
    int m_238;
    char pad23c[0x4];
    int m_240;
    char pad244[0x24];
    int m_268;
    char pad26c[0xc];
    int m_278;
    int m_27c;
    char pad280[0x18];
    float m_298;
    char pad29c[0x2f8];
    float m_594;
    unsigned char m_598;
    char pad599[0x3];
    int m_59c;
    int m_5a0;
    int m_5a4;
};

class Class_004c23e0 : public Unk {
public:
    bool Func_004c23e0();

    char pad0[0x18];
    int m_18;
};

class Class_004c3630 : public Unk {
public:
    int Func_004c3630();
    int Func_004c36b0();

    int m_0;
    char pad4[0x18];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    float m_2c;
    float m_30;
    float m_34;
    unsigned char m_38;
    char pad39[0x4f];
    unsigned char m_88;
};

class Class_004c48a0 : public Unk {
public:
    bool Func_004c48a0(int a0);
    int Func_004c5870(int a0);

    char pad0[0x24c];
    int m_24c;
    char pad250[0x26];
    unsigned char m_276;
    char pad277[0x1];
    int m_278;
};

class Class_004c4920 : public Unk {
public:
    bool Func_004c4920(int a0, int a1);
};

class Class_004c52f0 : public Unk {
public:
    bool Func_004c52f0(int a0);
    bool Func_004c6090();
};

class Class_004c5500 : public Unk {
public:
    void Func_004c5500(int a0);
};

class Class_004c5610 : public Unk {
public:
    int Func_004c5610(int a0);

    char pad0[0x250];
    int m_250;
    char pad254[0x3c];
    unsigned char m_290;
};

class Class_004c57a0 : public Unk {
public:
    int Func_004c57a0(int a0);
};

class Class_004c5840 : public Unk {
public:
    int Func_004c5840(int a0);

    char pad0[0x260];
    int m_260;
};

class Class_004c58d0 : public Unk {
public:
    void Func_004c58d0();

    char pad0[0x598];
    unsigned char m_598;
    char pad599[0x3];
    int m_59c;
    int m_5a0;
};

class Class_004c5b20 : public Unk {
public:
    int Func_004c5b20();

    char pad0[0x594];
    float m_594;
};

class Class_004c5c30 : public Unk {
public:
    void Func_004c5c30(unsigned char a0, int a1);
    void Func_004c5d30(int a0, unsigned char a1);

    int m_0;
    char pad4[0x248];
    int m_24c;
    char pad250[0x10];
    int m_260;
};

class Class_004c6000 : public Unk {
public:
    unsigned char Func_004c6000();

    char pad0[0x264];
    int m_264;
};

class Class_004c6190 : public Unk {
public:
    void Func_004c6190(float a0, float a1, float a2, float a3);

    char pad0[0x264];
    int m_264;
};

class Class_004c6220 : public Unk {
public:
    void Func_004c6220(int a0, int a1);
};

class Class_004c62a0 : public Unk {
public:
    void Func_004c62a0(unsigned char a0);

    char pad0[0x290];
    unsigned char m_290;
    char pad291[0x53];
    int m_2e4;
    char pad2e8[0x70];
    int m_358;
    char pad35c[0x70];
    int m_3cc;
    char pad3d0[0x70];
    int m_440;
    char pad444[0x70];
    int m_4b4;
    char pad4b8[0x70];
    int m_528;
};

class Class_004c6340 : public Unk {
public:
    int Func_004c6340();

    char pad0[0x24c];
    int m_24c;
};

class Class_004c76a0 : public Unk {
public:
    unsigned char Func_004c76a0(int a0);
};

class Class_004c90b0 : public Unk {
public:
    void Func_004c90b0();

    char pad0[0x240];
    int m_240;
    char pad244[0x24];
    int m_268;
};

class Class_004c90e0 : public Unk {
public:
    void Func_004c90e0();

    char pad0[0x240];
    int m_240;
    char pad244[0x24];
    int m_268;
};

class Class_004c9810 : public Unk {
public:
    bool Func_004c9810(int a0);
};

class Class_004cad80 : public Unk {
public:
    void Func_004cad80();
};

class Class_004cada0 : public Unk {
public:
    void Func_004cada0(int a0);
    int Func_004cde80(float a0, float a1, float a2, float a3);
    void Func_004cdf80(float a0);
    float Func_004cdfc0();
    void Func_004cf720(int a0, int a1, unsigned char a2);
    void Func_004cf800(int a0, unsigned char a1);
    void Func_004cf930(int a0);
    int Func_004cf990(int a0, unsigned char a1);
    int Func_004cfba0(int a0);
    void Func_004cfc40();

    int m_0;
    int m_4;
    char pad8[0x28];
    float m_30;
    char pad34[0x37c];
    float m_3b0;
    float m_3b4;
    float m_3b8;
    float m_3bc;
    char pad3c0[0x98];
    float m_458;
    float m_45c;
    char pad460[0x1c];
    int m_47c;
    int m_480;
    char pad484[0x24];
    unsigned char m_4a8;
    char pad4a9[0x8b];
    int m_534;
    char pad538[0x3d0];
    int m_908;
    int m_90c;
    char pad910[0x18];
    float m_928;
    char pad92c[0x44];
    float m_970;
    char pad974[0x1c];
    float m_990;
    char pad994[0x64];
    float m_9f8;
    char pad9fc[0xc];
    unsigned char m_a08;
};

class Class_004cd9d0 : public Unk {
public:
    void Func_004cd9d0();

    char pad0[0x458];
    float m_458;
    char pad45c[0x4ac];
    int m_908;
    char pad90c[0x58];
    unsigned char m_964;
};

class Class_004cda40 : public Unk {
public:
    int Func_004cda40(int a0, int a1, int a2);
};

class Class_004cdb70 : public Unk {
public:
    unsigned char Func_004cdb70(int a0, int a1, int a2, int a3, int a4, int a5, unsigned char a6);

    char pad0[0x530];
    unsigned char m_530;
};

class Class_004cdc60 : public Unk {
public:
    bool Func_004cdc60(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7);

    char pad0[0x514];
    int m_514;
    char pad518[0x18];
    unsigned char m_530;
    unsigned char m_531;
};

class Class_004cdf20 : public Unk {
public:
    float Func_004cdf20();

    char pad0[0x30];
    float m_30;
};

class Class_004cdf40 : public Unk {
public:
    float Func_004cdf40();

    char pad0[0x40];
    int m_40;
    int m_44;
};

class Class_004cdff0 : public Unk {
public:
    void Func_004cdff0(int a0, float a1, float a2, float a3);

    char pad0[0x3d4];
    float m_3d4;
    float m_3d8;
    float m_3dc;
    float m_3e0;
};

class Class_004ce060 : public Unk {
public:
    void Func_004ce060(int a0, float a1, float a2, float a3, float a4);

    char pad0[0x3f0];
    float m_3f0;
    float m_3f4;
    float m_3f8;
    float m_3fc;
    char pad400[0xc];
    float m_40c;
};

class Class_004ce320 : public Unk {
public:
    void Func_004ce320();

    char pad0[0x3d4];
    float m_3d4;
    char pad3d8[0x18];
    float m_3f0;
};

class Class_004cf410 : public Unk {
public:
    void Func_004cf410();

    char pad0[0x534];
    int m_534;
    char pad538[0x504];
    int m_a3c;
    int m_a40;
};

class Class_004cf510 : public Unk {
public:
    void Func_004cf510(int a0, unsigned char a1);

    int m_0;
    char pad4[0x478];
    int m_47c;
    char pad480[0x28];
    unsigned char m_4a8;
    char pad4a9[0x45f];
    int m_908;
};

class Class_004cf7d0 : public Unk {
public:
    void Func_004cf7d0(int a0);

    char pad0[0x484];
    int m_484;
};

class Class_004cf8f0 : public Unk {
public:
    void Func_004cf8f0(int a0);

    char pad0[0x4a8];
    unsigned char m_4a8;
};

class Class_004cfb20 : public Unk {
public:
    int Func_004cfb20(int a0);

    char pad0[0x58];
    float m_58;
    char pad5c[0xc];
    float m_68;
    char pad6c[0xc];
    float m_78;
};

class Class_004cfe20 : public Unk {
public:
    int Func_004cfe20(int a0, int a1, unsigned char a2);

    char pad0[0x40];
    int m_40;
    int m_44;
};

class EBubbleControlHandler : public Unk {
public:
    void Func_004c9110();

    char pad0[0x5a0];
    int m_5a0;
    int m_5a4;
};

class EBubbleLayout : public Unk {
public:
    int Func_004c3760(int a0);

    int m_0;
};

class EBubbleMultiRadialGrid : public Unk {
public:
    void Func_004c35d0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32);
    void Func_004c35e0(int a0);
    float Func_004c3620();
    void Func_004c37b0();
    void Func_004c39e0();
    void Func_004c3e10(int a0);
    int Func_004c3ed0();
    float Func_004c4390();
    unsigned char Func_004c4400(int a0, unsigned char a1, unsigned char a2);
    int Func_004c4760(int a0, int a1);
    void Func_004c47d0(int a0);
    int Func_004c4850(int a0);

    int m_0;
    int m_4;
    char pad8[0x14];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    float m_2c;
    float m_30;
    float m_34;
    char pad38[0x4];
    float m_3c;
    float m_40;
    float m_44;
    float m_48;
    float m_4c;
    char pad50[0x28];
    float m_78;
    float m_7c;
    int m_80;
    int m_84;
    unsigned char m_88;
    char pad89[0x3];
    unsigned char m_8c;
    char pad8d[0x3];
    int m_90;
    int m_94;
    int m_98;
};

class EBubbleRadialGrid : public Unk {
public:
    void Func_004c3720(int a0);
    int Func_004c3ef0(int a0, int a1);
    int Func_004c43b0(int a0);

    int m_0;
    char pad4[0x18];
    int m_1c;
    int m_20;
};

void Class_004c13f0::Func_004c13f0(int a0)
{
    if (a0 >= m_98) {
        a0 = m_98 - 1;
    } else {
        if (a0 < 0) {
            a0 = 0;
        }
    }
    m_90 = a0;
    m_80 = m_90 > 0 ? ((int *)((int)this + 152))[m_90] + 1 : 0;
    m_84 = ((int *)((int)this + 156))[m_90];
}

bool Class_004c1490::Func_004c1490()
{
    ((Unk *)Func_004e5d90())->Func_00440f50();
    switch (m_27c) {
    case 3:
        return Func_004c1d50();
        break;
    case 6:
        return Func_004c2300();
    }
    return true;
}

bool Class_004c14e0::Func_004c14e0()
{
    switch (m_27c) {
    case 3:
        return Func_004c1e70();
        break;
    case 6:
        return Func_004c2380();
    }
    return true;
}

bool Class_004c1520::Func_004c1520(int a0)
{
    unsigned char v11;
    int v5;

    v5 = Func_004e5d90();
    if (a0 != 0) {
        *(float *)a0 = 1.0f;
    }
    v11 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8240) + 0x256);
    if (v11 && (Slot(*(int *)(v5 + 128)) == 0 || !Func_00564390(Slot(*(int *)(v5 + 128))))) {
        return false;
    }
    return true;
}

bool Class_004c15a0::Func_004c15a0()
{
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
    S8 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    Func_004c5a00();
    Func_004c5ba0();
    if (!((Unk *)*(int *)(g_78bc20 + 0x8240))->Func_00564890()) {
        return false;
    }
    if (m_5a0 != 0) {
        v39 = m_5a0;
        v28 = *(int *)(v39 + 16);
        *(S12 *)&v26 = *(S12 *)(v28 + 64);
        v45 = *(int *)(g_78bc20 + 0x8240);
        v59 = ((int *)(v45 + 0x230))[*(int *)(v45 + 0x240)];
        *(unsigned char *)(v59 + 0x2a0) = 0;
        *(S12 *)(v59 + 0x2a4) = *(S12 *)&v26;
        v70 = *(int *)(g_78bc20 + 0x8240);
        v83 = ((int *)(v70 + 0x230))[*(int *)(v70 + 0x240)];
        ((Unk *)v83)->Func_00600580();
        v91 = *(int *)(g_78bc20 + 0x8240);
        v92 = ((int *)(v91 + 0x230))[*(int *)(v91 + 0x240)];
        ((Unk *)v92)->Func_005fb620(0);
    } else {
        if (!((Unk *)v5)->Func_00440b30(g_77e9f8, 0, 1, 0)) {
            return false;
        }
        v93 = *(int *)(g_78bc20 + 0x8240);
        v94 = ((int *)(v93 + 0x230))[*(int *)(v93 + 0x240)];
        *(unsigned char *)(v94 + 0x2a0) = 1;
        m_268 = (int)"Telekinesis";
    }
    ((Unk *)g_78bc20)->Func_00502170(8, 0);
    ((Unk *)v11)->Func_0060f140(0);
    ((Unk *)v11)->Func_00440b30(g_77ea68, 0, 1, 0);
    v113 = *(int *)(g_78bc20 + 0x818c);
    if (((Unk *)v113)->Func_00444f30() > g_707888_f) {
        v117 = *(int *)(v5 + 12);
        Func_005ceb20(v117, "cancelInvisibility", 0);
    }
    return true;
}

bool Class_004c15a0::Func_004c1b10()
{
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
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    Func_004c5a00();
    Func_004c5ba0();
    v26 = *(int *)(v5 + 128);
    if (v26 != 0) {
        if (m_5a0 == 0) {
            if (!((Unk *)v5)->Func_00440b30(g_77e934, 0, 1, 0)) {
                return false;
            }
            m_268 = (int)"Stand";
            ((Unk *)v11)->Func_0060f140(0);
            ((Unk *)v11)->Func_00440b30(g_77ea68, 0, 1, 0);
            m_27c = 3;
            m_240 = 4;
            v28 = *(int *)(v5 + 128);
            v39 = *(int *)(v28 + 12);
            if (v39 != 0) {
                v45 = *(int *)(v5 + 12);
                v59 = *(int *)(v5 + 128);
                v70 = *(int *)(v59 + 12);
                ((Unk *)v70)->Func_005cff20("FireStart", v45, 0, 0);
                v83 = *(int *)(v5 + 128);
                m_5a4 = v83;
            }
        } else {
            v92 = m_5a0;
            v91 = *(int *)(v92 + 16);
            *(S12 *)&v21 = *(S12 *)(v91 + 64);
            ((Unk *)*(int *)(g_78bc20 + 0x8194))->Func_005e9770((int)&v21, 0);
            ((Unk *)*(int *)(g_78bc20 + 0x8194))->Func_005e97f0();
            ((Unk *)v11)->Func_0060f140(0);
            ((Unk *)v11)->Func_00440b30(g_77ea64, 0, 1, 0);
            m_240 = 3;
        }
        m_238 = 0;
    } else {
        if (m_278 == -1) {
        } else {
            ((Unk *)v11)->Func_0060f140(0);
            m_278 = -1;
            ((Unk *)g_78bc20)->Func_00502170(m_238, 0);
        }
    }
    v93 = *(int *)(g_78bc20 + 0x818c);
    if (((Unk *)v93)->Func_00444f30() > g_707888_f) {
        v94 = *(int *)(v5 + 12);
        Func_005ceb20(v94, "cancelInvisibility", 0);
    }
    return true;
}

bool Class_004c14e0::Func_004c1e70()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    if (m_5a4 != 0) {
        v11 = *(int *)(m_5a4 + 12);
        if (v11 != 0 && ((Unk *)v5)->Func_00441bf0(g_77e934)) {
            v21 = *(int *)(v5 + 12);
            v26 = *(int *)(m_5a4 + 12);
            ((Unk *)v26)->Func_005cff20("FireAbort", v21, 0, 0);
        }
    }
    if (((Unk *)v5)->Func_00441bf0(g_77e938)) {
        m_268 = (int)"Firestarting End";
    } else {
        m_268 = (int)"Stand";
    }
    m_238 = 0;
    return true;
}

bool Class_004c1520::Func_004c1f30(int a0, int a1, int a2, int a3, int a4)
{
    float v70;
    float v59;
    float v45;
    unsigned char v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = Func_004e5d90();
    v45 = 0.5f;
    v11 = 0.0f;
    v28 = 0.0f;
    if (a2 != 0) {
        ((Unk *)v26)->Func_004217f0(a2, (int)&v45);
    }
    if (a1 != 0) {
        ((Unk *)v26)->Func_004217f0(a1, (int)&v11);
    } else {
        v11 = 0.0f;
    }
    if (a3 != 0) {
        ((Unk *)v26)->Func_004217f0(a3, (int)&v28);
    }
    v21 = KD(KD(*(double *)(g_78bc20 + 0x150))) - v28;
    v39 = (m_240 != 4 || m_27c != a0) && (a0 != 2 || !(((Unk *)Slot(*(int *)(g_78bc20 + 0x818c)))->Func_00444f30() > g_707888_f)) ? 0 : 1;
    if (v39 && v11 > 0.0f) {
        v5 = v11;
    } else {
        v5 = v45;
    }
    if (a4 != 0) {
        if (v45 < g_707888_f) {
            *(float *)a4 = 1.0f;
            return true;
        }
        v70 = v21 / v5;
        if (v70 > 1.0f) {
            v70 = 1.0f;
        }
        if (v39) {
            v59 = v70 * g_70788c_f;
        } else {
            v59 = v70 * g_70788c_f + g_70788c_f;
        }
        *(float *)a4 = (1.0f + (float)cos(v59)) / 2.0f;
        if (v70 < 0.0f) {
            *(float *)a4 = 0.0f;
        }
        if (*(float *)a4 > 1.0f) {
            *(float *)a4 = 1.0f;
        } else {
            if (*(float *)a4 < 0.0f) {
                *(float *)a4 = 0.0f;
            }
        }
    }
    if (v21 < v5) {
        return false;
    } else {
        return true;
    }
}

bool Class_004c15a0::Func_004c2130()
{
    int v113;
    int v94;
    int v93;
    float v92;
    int v91;
    int v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    v5 = Func_004e5d90();
    v21 = *(int *)(v5 + 0x118);
    Func_004c5a00();
    Func_004c5ba0();
    v26 = 4.0f;
    ((Unk *)v5)->Func_004217f0("PsiShieldCoolDown", (int)&v26);
    v11 = 0.0f;
    ((Unk *)v5)->Func_004217f0("lastShieldActivation", (int)&v11);
    if (!((Unk *)v5)->Func_00440b30(g_77e9e4, 0, 1, 0)) {
        return false;
    }
    if (!((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0))) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
    }
    v92 = 0.0f;
    v91 = 0;
    v83 = -1;
    v70 = 0;
    v59 = 0;
    v28 = 0;
    ((Unk *)v5)->Func_0043cd20("Anims/DartNew/Shield_Loop.jan", 0.2f, 1, (int)&v92);
    m_268 = (int)"Stand";
    ((Unk *)v21)->Func_0060f140(0);
    ((Unk *)v21)->Func_00440b30(g_77ea68, 0, 1, 0);
    m_27c = 6;
    m_240 = 4;
    v93 = *(int *)(v5 + 12);
    ((Unk *)v93)->Func_005cff20("ShieldActivate", 0, 0, 0);
    v94 = *(int *)(g_78bc20 + 0x818c);
    if (((Unk *)v94)->Func_00444f30() > g_707888_f) {
        v113 = *(int *)(v5 + 12);
        Func_005ceb20(v113, "cancelInvisibility", 0);
    }
    return true;
}

bool Class_004c1490::Func_004c2300()
{
    float v21;
    int v11;
    float v5;

    v11 = *(int *)(g_78bc20 + 0x818c);
    v5 = 2.0f;
    ((Unk *)v11)->Func_004217f0("PsiShieldDuration", (int)&v5);
    v21 = 0.0f;
    ((Unk *)v11)->Func_004217f0("lastShieldActivation", (int)&v21);
    if (KD(KD(*(double *)(g_78bc20 + 0x150))) - v21 > v5) {
        return false;
    }
    return true;
}

bool Class_004c14e0::Func_004c2380()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 12);
    ((Unk *)v11)->Func_005cff20("ShieldDeactivate", 0, 0, 0);
    m_268 = (int)"Stand";
    m_238 = 0;
    return true;
}

bool Class_004c23e0::Func_004c23e0()
{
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
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v39 = *(int *)(m_18 + 0x818c);
    v45 = *(int *)(v39 + 12);
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v45, "HeldItem", (int)&v21);
    v26 = 0;
    if (v21 != 0) {
        v59 = g_78bc20 + 0x9a34;
        v26 = ((Unk *)v59)->Func_005d05d0(v21);
    }
    v5 = 0;
    v11 = 0;
    if (v26 == 0) {
        v70 = *(int *)(g_78bc20 + 0x818c);
        v83 = *(int *)(v70 + 128);
        if (v83 != 0) {
            v91 = *(int *)(g_78bc20 + 0x818c);
            v92 = *(int *)(v91 + 128);
            v26 = *(int *)(v92 + 12);
        }
    }
    if (v26 != 0) {
        if (((Unk *)v26)->Func_005cb330("Clairvoyance")) {
            return true;
        } else {
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v26, "ClairvoyanceTarget", (int)&v11);
            if (v11 != 0) {
                v93 = g_78bc20 + 0x9a34;
                v28 = ((Unk *)v93)->Func_005d05d0(v11);
                if (v28 != 0) {
                    return true;
                }
            }
        }
    }
    return false;
}

bool Class_004c15a0::Func_004c2520()
{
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
    int v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v28 = *(int *)(v11 + 0x118);
    if (*(unsigned char *)(g_78bc20 + 0x8464)) {
        ((Unk *)v28)->Func_00440b30(g_77ea68, 0, 1, 0);
        Func_004c5ba0();
        m_268 = 0;
        m_240 = 3;
        v45 = 0;
        v70 = *(int *)(m_18 + 0x818c);
        ((Unk *)v70)->Func_004218e0("bUninterruptible", (int)&v45);
        if (v45 == 0) {
            v83 = *(int *)(m_18 + 0x818c);
            v91 = *(int *)(v83 + 12);
            Func_005ceb20(v91, "cancelClairvoyance", 0);
        }
        return false;
    }
    *(unsigned char *)(m_18 + 0x8462) = 0;
    v26 = 0;
    v92 = *(int *)(m_18 + 0x818c);
    v93 = *(int *)(v92 + 12);
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v93, "HeldItem", (int)&v26);
    v39 = 0;
    if (v26 != 0) {
        v94 = g_78bc20 + 0x9a34;
        v39 = ((Unk *)v94)->Func_005d05d0(v26);
    }
    v5 = 0;
    v21 = 0;
    if (v39 == 0) {
        v113 = *(int *)(g_78bc20 + 0x818c);
        v117 = *(int *)(v113 + 128);
        if (v117 != 0) {
            v153 = *(int *)(g_78bc20 + 0x818c);
            v157 = *(int *)(v153 + 128);
            v39 = *(int *)(v157 + 12);
        }
    }
    if (v39 != 0) {
        if (((Unk *)v39)->Func_005cb330("Clairvoyance")) {
            *(unsigned char *)(m_18 + 0x8463) = 0;
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005cff50("Clairvoyance", "", v39, 0, 1);
        } else {
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v39, "ClairvoyanceTarget", (int)&v21);
            if (v21 != 0) {
                v8 = g_78bc20 + 0x9a34;
                v59 = ((Unk *)v8)->Func_005d05d0(v21);
                if (v59 != 0) {
                    *(unsigned char *)(m_18 + 0x8463) = 1;
                    ((Unk *)g_78bc20)->Func_0050e5b0(((Unk *)v59)->Func_005cba40(), 1);
                } else {
                    m_268 = 0;
                    m_240 = 3;
                }
            } else {
                m_268 = 0;
                m_240 = 3;
            }
        }
    } else {
        return false;
    }
    if (*(unsigned char *)(m_18 + 0x8463)) {
        Func_004c5ba0();
    }
    return true;
}

bool Class_004c15a0::Func_004c2a20()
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

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    v28 = *(int *)(g_78bc20 + 0x818c);
    v39 = *(int *)(v28 + 128);
    if (v39 != 0) {
        v45 = *(int *)(g_78bc20 + 0x818c);
        v59 = *(int *)(v45 + 128);
        v26 = *(int *)(v59 + 12);
        v70 = *(int *)(g_78bc20 + 0x818c);
        v21 = *(int *)(v70 + 12);
        if (((Unk *)v26)->Func_005cb330("BasicBraining")) {
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005cff50("BasicBraining", "", v26, v21, 0);
            ((Unk *)v5)->Func_00421eb0(0x100, 1);
            ((Unk *)v5)->Func_00421eb0(64, 1);
        } else {
            ((Unk *)v11)->Func_00440b30(g_77ea64, 0, 1, 0);
            *(unsigned char *)(v11 + 0x17d) = 1;
        }
        m_240 = 3;
        Func_004c5a00();
        Func_004c5ba0();
        ((Unk *)v11)->Func_0060f140(0);
        m_268 = 0;
        v83 = *(int *)(g_78bc20 + 0x818c);
        if (((Unk *)v83)->Func_00444f30() > g_707888_f) {
            v91 = *(int *)(v5 + 12);
            Func_005ceb20(v91, "cancelInvisibility", 0);
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
    } else {
        if (m_278 == -1) {
        } else {
            ((Unk *)v11)->Func_0060f140(0);
            m_278 = -1;
            ((Unk *)g_78bc20)->Func_00502170(m_238, 0);
        }
    }
    return true;
}

bool Class_004c15a0::Func_004c2c00(int a0)
{
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v11 = Func_004e5d90();
    v21 = *(int *)(v11 + 0x118);
    v59 = Func_004e5d90();
    v45 = *(int *)(v59 + 16);
    v28 = K(0) >> 5;
    v26 = 1 << (K(0) & 31);
    v39 = (int)((((int *)(v45 + 148))[v28] & v26) != 0);
    if (!v39 || m_5a0 != 0) {
        return true;
    }
    Func_004c5a00();
    Func_004c5ba0();
    ((Unk *)v21)->Func_0060f140(0);
    v5 = 0;
    if (a0 != -1) {
        v5 = (int)(a0 == 0);
    } else {
        v70 = g_78bc20 + 0x989a;
        if (!strncmp((const char *)v70, "LO", 2)) {
            v5 = 0;
        } else {
            v5 = (g_788ca8_b ? 0 : 1);
            g_788ca8_b = 1;
        }
    }
    if (v5) {
        m_298 = KD(*(double *)(g_78bc20 + 0x150));
        if (!((Unk *)v11)->Func_00440b30(g_77e8e4, 0, 1, 0)) {
            return false;
        }
        ((Unk *)v21)->Func_00440b30(g_77ea48, 0, 1, 0);
    } else {
        if (!((Unk *)v11)->Func_00440b30(g_77e8e8, 0, 1, 0)) {
            return false;
        }
        ((Unk *)v21)->Func_00440b30(g_77ea4c, 0, 1, 0);
    }
    ((Unk *)v21)->Func_00421eb0(1, 1);
    ((Unk *)v21)->Func_0060eb50();
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83d8), 0, 0);
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83dc), 0, 0);
    ((Unk *)g_78bc20)->Func_00502170(3, 0);
    m_240 = 0;
    return true;
}

bool Class_004c15a0::Func_004c2e20(unsigned char a0)
{
    int v92;
    S12 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 128);
    if (v11 != 0) {
        if (a0) {
            v26 = 0;
            ((Unk *)v11)->Func_004218e0("ImmuneToPsiBlast", (int)&v26);
            if (v26 == 4) {
                v45 = *(int *)(v11 + 12);
                if (v45 != 0) {
                    v59 = *(int *)(v5 + 12);
                    v70 = *(int *)(v11 + 12);
                    ((Unk *)v70)->Func_005cff20("AttemptedPsiBlast", v59, 0, 0);
                }
                return false;
            }
        }
        v83 = *(int *)(v11 + 16);
        *(S12 *)&v28 = *(S12 *)(v83 + 64);
        ((Unk *)&v28)->Func_00401dc0((int)&v21, ((V22_ii *)v11)->Call((int)&v39));
        ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3000(v11);
        g_78bb00 = v11;
    } else {
        v92 = *(int *)(g_78bc20 + 0x81a4);
        ((Unk *)v92)->Func_005f2dc0(0);
        g_78bb00 = 0;
    }
    return true;
}

bool Class_004c15a0::Func_004c2f40()
{
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    if (m_240 != 0 && m_278 == -1) {
        Func_004c5a00();
        Func_004c5ba0();
        ((Unk *)v11)->Func_0060f140(0);
        ((Unk *)v11)->Func_00440b30(g_77ea68, 0, 1, 0);
    }
    if (!Func_004c2e20(1) || (SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x81a4) + 40)) && Slot(*(int *)(v5 + 128)) == 0)) {
        return false;
    }
    m_268 = (int)"Stand";
    m_27c = 7;
    m_240 = 0;
    if (((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3cf0(0)) {
        if (Func_004e6130((int)this, g_77e9dc, g_77e90c, 0)) {
            Func_004c30c0();
        } else {
            ((Unk *)v5)->Func_00440b30(g_77e9d4, 0, 1, 0);
        }
    }
    if (((Unk *)Slot(*(int *)(g_78bc20 + 0x818c)))->Func_00444f30() > g_707888_f) {
        Func_005ceb20(Slot(*(int *)(v5 + 12)), "cancelInvisibility", 0);
    }
    return true;
}

bool Class_004c15a0::Func_004c30c0()
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3260(v5, 0);
    if (v11 == -1) {
        return false;
    }
    v26 = *(int *)(v5 + 168);
    ((Unk *)v26)->Func_00438e00((int)&v21, "HeadJA_1");
    ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3520((int)&v21, -1);
    return true;
}

void EBubbleMultiRadialGrid::Func_004c35d0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32)
{
}

void EBubbleMultiRadialGrid::Func_004c35e0(int a0)
{
    m_24 = a0;
    if (m_24 >= m_1c) {
        m_24 = m_1c - 1;
    }
}

float EBubbleMultiRadialGrid::Func_004c3620()
{
    return 1.0f;
}

int Class_004c3630::Func_004c3630()
{
    int v21;
    int v11;
    S16 v5;

    Func_004c36b0();
    m_0 = (int)&g_7080e4_c;
    v11 = (int)this + 80;
    *(float *)v11 = -1.0f;
    *(float *)(v11 + 4) = -1.0f;
    v21 = (int)this + 100;
    *(float *)v21 = -1.0f;
    *(float *)(v21 + 4) = -1.0f;
    m_1c = 0;
    m_88 = 1;
    return (int)this;
}

int Class_004c3630::Func_004c36b0()
{
    int v11;
    S12 v5;

    m_0 = (int)&g_70811c_c;
    v11 = (int)this + 4;
    ((Unk *)v11)->Func_006a5030(1);  // ContextListBase::ContextListBase
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0.0f;
    m_30 = 1.0f;
    m_34 = 1.0f;
    m_38 = 0;
    return (int)this;
}

void EBubbleRadialGrid::Func_004c3720(int a0)
{
    m_20 = a0;
    if (m_20 >= m_1c) {
        m_20 = m_1c - 1;
    }
}

int EBubbleLayout::Func_004c3760(int a0)
{
    m_0 = (int)&g_70811c_c;
    ((Unk *)((int)this + 4))->Func_006a5090();  // ContextListBase::Clear
    ((Unk *)((int)this + 4))->Func_006a50e0();  // ContextListBase::~ContextListBase
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EBubbleMultiRadialGrid::Func_004c37b0()
{
    int v5;

    m_2c = 0.0f;
    m_4c = 0.0f;
    if (m_88) {
        v5 = m_4;
        m_1c = v5;
    }
    m_28 = 2;
    m_3c = 0.0f;
    m_44 = 1.0f;
    m_48 = 1.0f;
    m_40 = 1e+02f;
    m_78 = 1.0f;
    m_7c = 0.0f;
    ((Unk *)((int)this + 100))->Func_006a12d0(0.0f, 0.0f);
    ((Unk *)((int)this + 80))->Func_006a12d0(0.0f, 0.0f);
    m_80 = 0;
    m_84 = m_1c - 1;
}

void EBubbleMultiRadialGrid::Func_004c39e0()
{
    ((Unk *)((int)this + 100))->Func_006a12d0(0.5f, 0.5f);
    ((Unk *)((int)this + 80))->Func_006a12d0(0.25f, 0.0f);
    m_44 = 0.0f;
    m_40 = 0.0f;
    m_7c = 0.0f;
    m_78 = 0.0f;
    m_48 = 0.0f;
}

void EBubbleMultiRadialGrid::Func_004c3e10(int a0)
{
    switch (a0) {
    case 2:
        if (m_28 == 1) {
            m_28 = 3;
            m_30 = 0.0f;
            m_34 = (m_30 - m_2c) / 1e+02f;
        }
        break;
    case 1:
        if (m_28 == 2) {
            m_28 = 0;
            m_2c = 0.0f;
            m_4c = 0.0f;
            m_30 = 1.0f;
            m_34 = (m_30 - m_2c) / 1e+02f;
            m_3c = 1e+04f;
        }
    }
    m_28 = a0;
}

int EBubbleMultiRadialGrid::Func_004c3ed0()
{
    return m_28;
}

int EBubbleRadialGrid::Func_004c3ef0(int a0, int a1)
{
    *(float *)a0 = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    return a0;
}

float EBubbleMultiRadialGrid::Func_004c4390()
{
    return m_78;
}

int EBubbleRadialGrid::Func_004c43b0(int a0)
{
    m_0 = (int)&g_7080e4_c;
    m_0 = (int)&g_70811c_c;
    ((Unk *)((int)this + 4))->Func_006a5090();  // ContextListBase::Clear
    ((Unk *)((int)this + 4))->Func_006a50e0();  // ContextListBase::~ContextListBase
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

unsigned char EBubbleMultiRadialGrid::Func_004c4400(int a0, unsigned char a1, unsigned char a2)
{
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v26 = 0;
    if (a0 == -1) {
        m_3c = 0.0f;
    }
    v11 = m_90 > 0 ? ((int *)((int)this + 152))[m_90] + 1 : 0;
    v21 = ((int *)((int)this + 156))[m_90];
    if (a2 && !m_8c) {
        m_8c = 1;
        if (m_90 < m_98 - 1) {
            m_2c = 0.0f;
            m_4c = 0.0f;
            m_90 = m_90 + 1;
            v11 = ((int *)((int)this + 152))[m_90] + 1;
            v21 = ((int *)((int)this + 156))[m_90];
            if (v11 + m_94 > v21) {
                m_94 = v21 - v11;
            }
        }
    } else {
        if (a1 && !m_8c) {
            m_8c = 1;
            if (m_90 > 0) {
                m_2c = 0.0f;
                m_4c = 0.0f;
                m_90 = m_90 - 1;
                v11 = m_90 > 0 ? ((int *)((int)this + 152))[m_90] + 1 : 0;
                v21 = ((int *)((int)this + 156))[m_90];
            }
        } else {
            if (!a1 && !a2) {
                m_8c = 0;
            }
        }
    }
    if (a0 < 0) {
        v5 = m_94;
    } else {
        if (a0 < 0x8ca) {
            v5 = 0;
        } else {
            if (a0 < 0x1a5e) {
                v5 = 1;
            } else {
                if (a0 < 0x2bf2) {
                    v5 = 2;
                } else {
                    if (a0 < 0x3d86) {
                        v5 = 3;
                    } else {
                        if (a0 < 0x4f1a) {
                            v5 = 4;
                        } else {
                            if (a0 < 0x60ae) {
                                v5 = 5;
                            } else {
                                if (a0 < 0x7242) {
                                    v5 = 6;
                                } else {
                                    if (a0 < 0x83d6) {
                                        v5 = 7;
                                    } else {
                                        v5 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1 || a2) {
        if (v11 + v5 > v21) {
            v5 = v21 - v11;
        }
    } else {
        if (v11 + v5 > v21) {
            v5 = m_94;
        }
    }
    m_94 = v5;
    v5 = v5 + v11;
    if ((a0 != -1 || a1 || a2) && v5 < m_1c) {
        if (v5 < m_1c && v5 != m_20) {
            m_24 = m_20;
            Func_004c39e0();
            m_20 = v5;
            v26 = 1;
            m_80 = v11;
            m_84 = v21;
        }
        m_3c = 0.0f;
    }
    return v26;
}

int EBubbleMultiRadialGrid::Func_004c4760(int a0, int a1)
{
    float v11;
    int v5;

    v5 = 0;
    while (a1 > ((int *)((int)this + 156))[v5]) {
        v5 = v5 + 1;
    }
    v11 = -g_707878_f * (float)(m_90 - v5);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    return a0;
}

void EBubbleMultiRadialGrid::Func_004c47d0(int a0)
{
    m_20 = a0;
    if (m_20 >= m_1c) {
        m_20 = m_1c - 1;
    }
    m_90 = 0;
    while (a0 > ((int *)((int)this + 156))[m_90]) {
        m_90 = m_90 + 1;
    }
    m_8c = 1;
}

int EBubbleMultiRadialGrid::Func_004c4850(int a0)
{
    m_0 = (int)&g_7080e4_c;
    m_0 = (int)&g_70811c_c;
    ((Unk *)((int)this + 4))->Func_006a5090();  // ContextListBase::Clear
    ((Unk *)((int)this + 4))->Func_006a50e0();  // ContextListBase::~ContextListBase
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool Class_004c48a0::Func_004c48a0(int a0)
{
    int v11;
    int v5;

    m_278 = Func_004c5870(a0);
    m_276 = 0;
    if (*(unsigned char *)(a0 + 0x77f248)) {
        v5 = Func_004e5d90();
        v11 = *(int *)(v5 + 128);
        if (v11 == 0) {
            m_278 = -1;
        }
    }
    return (int)(m_278 != -1);
}

bool Class_004c4920::Func_004c4920(int a0, int a1)
{
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (*(unsigned char *)((int)this + a0 * 116 + 0x2e0)) {
        if (a1 != 0) {
            *(float *)a1 = 1.0f;
        }
        return true;
    }
    v5 = *(int *)((int)this + a0 * 116 + 0x2e4);
    if (Func_004c97a0(v5)) {
        if (a1 != 0) {
            *(float *)a1 = 0.0f;
        }
        return false;
    }
    switch (v5) {
    case 6:
        v21 = a1;
        v11 = 1.0f;
        if (v21 == 0) {
            v21 = (int)&v11;
        }
        Func_004c1f30(6, "PsiShieldDuration", "PsiShieldDuration", "lastShieldActivation", v21);
        return *(float *)v21 > 0.0f;
        break;
    case 7:
        return ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3cf0(a1);
        break;
    case 5:
        return Func_004c1f30(5, 0, "ConfusionCoolDown", "lastConfusionActivation", a1);
        break;
    case 3:
        return Func_004c1f30(3, 0, "FirestartingCoolDown", "lastFirestartingActivation", a1);
        break;
    case 2:
        v28 = a1;
        v26 = 1.0f;
        if (v28 == 0) {
            v28 = (int)&v26;
        }
        Func_004c1f30(2, "InvisibilityDuration", "InvisibilityDuration", "lastInvisibilityActivation", v28);
        return *(float *)v28 > 0.0f;
        break;
    case 1:
        return Func_004c1520(a1);
        break;
    default:
        if (a1 != 0) {
            *(float *)a1 = 1.0f;
        }
    }
    return true;
}

bool Class_004c52f0::Func_004c52f0(int a0)
{
    if (*(unsigned char *)(*(int *)((int)this + a0 * 116 + 0x2e4) + 0x77f258)) {
        return true;
    } else {
        return *(unsigned char *)(*(int *)((int)this + a0 * 116 + 0x2e4) + 0x70787c) && Func_004c6090();
    }
}

void Class_004c5500::Func_004c5500(int a0)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (*(int *)((int)this + v5 * 116 + 0x2e4) != -1 && *(unsigned char *)((int)this + v5 * 116 + 0x2e0) == 1) {
            if (strcmp((const char *)(a0), (const char *)((int)&((S116 *)((int)this + 0x2e8))[v5])) == 0) {
                *(int *)((int)this + v5 * 116 + 0x2e4) = -1;
                *(unsigned char *)((int)this + v5 * 116 + 0x2e0) = 0;
                ((Unk *)(g_78bc20 + 0x8930))->Func_0061f360(v5);
            }
        }
    }
}

int Class_004c5610::Func_004c5610(int a0)
{
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(int *)((int)this + a0 * 116 + 0x2e4) == -1) {
        return 0;
    }
    if (m_290) {
        return *(int *)*(int *)(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b40(*(int *)(m_250 + 20)) + 4);
    }
    if (*(unsigned char *)((int)this + a0 * 116 + 0x2e0)) {
        return *(int *)((int)this + a0 * 116 + 0x34c);
    } else {
        v5 = *(int *)((int)this + a0 * 116 + 0x2e4);
        if (v5 == 0 && g_77f240_b) {
            v39 = g_787928_b;
            if (v39) {
                v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/HUD/Quick_LevitationTrainerBIG.tga", 8, 0);
                v21 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v11, 0);
                return v21;
            }
        } else {
            if (v5 == 7 && g_77f247_b && SlotB(g_78792f_b)) {
                v26 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/HUD/Quick_PsiBlastTrainerBIG.tga", 8, 0);
                v28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v26, 0);
                return v28;
            }
        }
        return *(int *)*(int *)(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b40(((int *)m_250)[v5]) + 4);
    }
}

int Class_004c57a0::Func_004c57a0(int a0)
{
    S12 v28;
    S16 v26;
    A64 v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 168);
    memcpy((void *)&v21, (void *)((Unk *)v11)->Func_00438390(), 64);
    *(float *)((int)&v26 + 12) = 237.0f;
    (*(float *)&v26) = 0.0f;
    *(float *)((int)&v26 + 4) = *(float *)((int)&v26 + 12);
    *(float *)((int)&v26 + 8) = 0.0f;
    ((Unk *)&v21)->Func_004136d0((int)&v28, (int)&v26);  // EMatrix::TransformPoint
    *(S12 *)a0 = *(S12 *)&v28;
    return a0;
}

int Class_004c5840::Func_004c5840(int a0)
{
    int v5;

    v5 = -1;
    return *(int *)(m_260 + 32);
}

int Class_004c48a0::Func_004c5870(int a0)
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    v21 = 0;
    for (; v21 < m_24c; v21 = v21 + 1) {
        if (a0 == v21) {
            return v11;
        }
        v11 = v11 + 1;
    }
    return -1;
}

void Class_004c58d0::Func_004c58d0()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)g_78bc20)->Func_004fa5a0();
    v21 = *(int *)v5;
    m_59c = v21;
    v26 = *(int *)v5;
    if (v26 != 2) {
        ((Unk *)g_78bc20)->Func_004fa400(((Unk *)g_78bc20)->Func_004fa5a0(), 2);
        SetAt<Bits8<2, 1>, 0xa08>(v5, 0);
    }
    SetAt<Bits8<0, 1>, 0xa08>(v5, 1);
    *(float *)(v5 + 0x458) = 0.0f;
    if (m_5a0 != 0) {
        v11 = ((Unk *)g_78bc20)->Func_004fa5a0();
        ((Unk *)v5)->Func_004cf510(m_5a0, 1);
    }
    m_598 = 1;
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    v28 = g_78bc20;
    v39 = ((Unk *)v28)->Func_004fa580(0);
    *(int *)(v39 + 44) = *(int *)(g_78bc20 + 0x813c);
    v45 = *(int *)(g_78bc20 + 0x818c);
    v59 = g_78bc20;
    *(int *)(((Unk *)v59)->Func_004fa580(0) + 52) = v45;
}

void Class_004c15a0::Func_004c5a00()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!m_598) {
        return;
    }
    v5 = ((Unk *)g_78bc20)->Func_004fa5a0();
    v11 = ((Unk *)g_78bc20)->Func_004fa5a0();
    v21 = *(int *)v11;
    if (v21 != m_59c) {
        ((Unk *)g_78bc20)->Func_004fa400(((Unk *)g_78bc20)->Func_004fa5a0(), m_59c);
    }
    SetAt<Bits8<0, 1>, 0xa08>(v5, 0);
    *(float *)(v5 + 0x458) = 0.0f;
    SetAt<Bits8<2, 1>, 0xa08>(v5, 1);
    if (m_5a0 != 0) {
        v26 = *(int *)(g_78bc20 + 0x818c);
        ((Unk *)v5)->Func_004cf510(v26, 1);
    }
    m_598 = 0;
    v28 = g_78bc20;
    *(int *)(((Unk *)v28)->Func_004fa580(0) + 44) = 0;
    v39 = g_78bc20;
    *(int *)(((Unk *)v39)->Func_004fa580(0) + 52) = 0;
}

int Class_004c5b20::Func_004c5b20()
{
    int v21;
    int v11;
    int v5;

    m_594 = *(float *)(g_78bc20 + 0x100);
    *(float *)(g_78bc20 + 0x100) = 0.0f;
    v5 = ((Unk *)g_78bc20)->Func_004fa5a0();
    SetAt<Bits8<6, 1>, 0x530>(v5, 1);
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 16);
    return ((Unk *)v21)->Func_0046b8a0(4, 1);
}

int Class_004c15a0::Func_004c5ba0()
{
    int v21;
    int v11;
    int v5;

    *(float *)(g_78bc20 + 0x100) = m_594;
    *(float *)(g_78bc20 + 0x104) = *(float *)(g_78bc20 + 0x100);
    v5 = ((Unk *)g_78bc20)->Func_004fa5a0();
    SetAt<Bits8<6, 1>, 0x530>(v5, 0);
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 16);
    return ((Unk *)v21)->Func_0046b8a0(4, 0);
}

void Class_004c5c30::Func_004c5c30(unsigned char a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v26 + 128);
    if (a0) {
        ((Unk *)(m_260 + 4))->Func_006a5090();  // ContextListBase::Clear
    }
    v11 = -1;
    v21 = 0;
    for (; v21 < m_24c; v21 = v21 + 1) {
        if (*(unsigned char *)(v21 + 0x77f240)) {
            if (v11 == -1) {
                v11 = v21;
            }
            if (v21 == a1) {
                *(int *)(m_260 + 32) = v21;
            }
        }
    }
    if (*(int *)(m_260 + 32) == -1) {
        *(int *)(m_260 + 32) = v11;
    }
    if (*(int *)(m_260 + 36) == -1) {
        *(int *)(m_260 + 36) = v11;
    }
    *(int *)(m_260 + 28) = m_24c;
    *(unsigned char *)(m_260 + 136) = 0;
}

void Class_004c5c30::Func_004c5d30(int a0, unsigned char a1)
{
    unsigned char v5;

    if (a0 < 0 || a0 >= 8) {
        return;
    }
    v5 = *(unsigned char *)(a0 + 0x77f240);
    *(unsigned char *)(a0 + 0x77f240) = 1;
    *(unsigned char *)(a0 + 0x787928) = a1;
    if (!v5 && ((Unk *)g_78bc20)->Func_005022c0() == ((V7_i *)this)->Call()) {
        Func_004c5c30(1, a0);
    }
}

unsigned char Class_004c6000::Func_004c6000()
{
    int v21;
    int v11;
    unsigned char v5;

    ((Unk *)(m_264 + 4))->Func_006a5090();  // ContextListBase::Clear
    *(int *)(m_264 + 28) = 0;
    v21 = Func_004e5d90();
    v11 = *(int *)(v21 + 12);
    Func_005ceb20(v11, "passInventoryToPsack", 0);
    v5 = (int)(*(int *)(m_264 + 28) > 0);
    ((Unk *)(m_264 + 4))->Func_006a5090();  // ContextListBase::Clear
    *(int *)(m_264 + 28) = 0;
    return v5;
}

bool Class_004c52f0::Func_004c6090()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = Func_004e5d90();
    v26 = *(int *)(v39 + 12);
    v21 = 0;
    ((Unk *)v26)->Func_005cb470("HeldItem", (int)&v21);
    v28 = 0;
    if (v21 != 0) {
        v45 = g_78bc20 + 0x9a34;
        v28 = ((Unk *)v45)->Func_005d05d0(v21);
    } else {
        return false;
    }
    v5 = 0;
    v11 = 0;
    if (v28 != 0) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v28, "loadedPower", (int)&v5);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v28, "Type", (int)&v11);
    } else {
        return false;
    }
    if (v11 != 0 && !_stricmp((const char *)v11, "Global.Props.PsiPopper") && (v5 == 0 || !*(char *)v5)) {
        return true;
    } else {
        return false;
    }
}

void Class_004c6190::Func_004c6190(float a0, float a1, float a2, float a3)
{
    *(float *)(m_264 + 124) = a0;
    if (a3 > 0.0f) {
        *(float *)(m_264 + 128) = a3 * a0;
    }
    if (a1 >= 0.0f) {
        *(float *)(m_264 + 132) = a1;
    }
    if (a2 >= 0.0f) {
        *(float *)(m_264 + 136) = a2;
    }
}

void Class_004c6220::Func_004c6220(int a0, int a1)
{
    if (a1 < (a0 - 7 ? 32 : 48)) {
        if (a0 == 5) {
            g_787931_b = 0;
        } else {
            if (a0 == 2) {
                g_787930_b = 0;
            } else {
                if (a0 == 7) {
                    g_787932_b = 0;
                }
            }
        }
        return;
    }
    if (a0 == 5) {
        g_787931_b = 1;
        return;
    }
    if (a0 == 2) {
        g_787930_b = 1;
        return;
    }
    if (a0 == 7) {
        g_787932_b = 1;
    }
}

void Class_004c62a0::Func_004c62a0(unsigned char a0)
{
    m_290 = a0;
    ((Unk *)*(int *)(g_78bc20 + 0x8930))->Func_00621520();
    if (a0) {
        m_440 = m_2e4;
        m_4b4 = m_358;
        m_528 = m_3cc;
        return;
    }
    m_2e4 = m_440;
    m_358 = m_4b4;
    m_3cc = m_528;
}

int Class_004c6340::Func_004c6340()
{
    int v5;

    if (m_24c < 1) {
        return 0;
    }
    do {
        v5 = ((Unk *)&g_793f00_c)->Func_006a3c70() % m_24c;
    } while (!*(unsigned char *)(v5 + 0x77f240));
    return v5;
}

unsigned char Class_004c76a0::Func_004c76a0(int a0)
{
    return !Func_004c9710(a0) && !Func_004c97a0(a0) ? 0 : 1;
}

void Class_004c90b0::Func_004c90b0()
{
    m_268 = (int)"Stand";
    m_240 = 3;
}

void Class_004c90e0::Func_004c90e0()
{
    m_268 = 0;
    m_240 = 3;
}

void EBubbleControlHandler::Func_004c9110()
{
    Func_004e5e80();
    if (m_5a0 != 0 && Bool((int)((*(int *)(m_5a0 + 100) & 3) != 0))) {
        m_5a0 = 0;
    }
    if (m_5a4 != 0 && Bool((int)((*(int *)(m_5a4 + 100) & 3) != 0))) {
        m_5a4 = 0;
    }
}

bool Class_004c9810::Func_004c9810(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!g_77f244_b) {
        return false;
    }
    v5 = 0;
    v11 = *(int *)(a0 + 12);
    if (v11 != 0) {
        v21 = *(int *)(a0 + 12);
        if (((Unk *)v21)->Func_005cb380("onClairvoyance")) {
            v26 = *(int *)(a0 + 12);
            if (((Unk *)v26)->Func_005cb470("ownerName", (int)&v5)) {
                return true;
            }
        }
    }
    return false;
}

void Class_004cad80::Func_004cad80()
{
    if ((int)this == g_788cb0) {
        g_788cb0 = 0;
    }
}

void Class_004cada0::Func_004cada0(int a0)
{
    int v21;
    int v11;
    int v5;

    m_4 = m_0;
    m_458 = 0.0f;
    m_45c = 0.0f;
    switch (a0) {
    case 1:
        Func_00557970();
        break;
    case 0:
        Func_004f6b50();
        break;
    case 2:
        Func_004db460();
        break;
    case 3:
        Func_005487a0();
        break;
    case 4:
        Func_00533450();
        break;
    case 5:
        Func_0055e160();
    }
    m_908 = 0;
    v5 = (int)this + 52;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x590;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x974;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_9f8 = 0.0f;
    m_534 = 0;
    ((Bits8<1, 1> *)&m_4a8)->v = 0;
    ((Bits8<4, 1> *)&m_4a8)->v = 0;
}

void Class_004cd9d0::Func_004cd9d0()
{
    int v5;

    if (m_908 == 2) {
        ((Bits8<1, 1> *)&m_964)->v = 0;
        v5 = *(int *)(g_78bc20 + 0x8238);
        if (v5 != 0) {
            Func_004e6960(0, 0);
        }
    }
    m_908 = 0;
    Func_004cd6d0();
    m_458 = 0.0f;
}

int Class_004cda40::Func_004cda40(int a0, int a1, int a2)
{
    A64 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)((int)this + 8);
    ((Unk *)&v5)->Func_00401e20((int)&v11, a1);
    *(S12 *)&v11 = *(S12 *)((Unk *)&v11)->Func_00401e20((int)&v26, Func_004135c0((int)&v21, ((Unk *)&v11)->Func_00401900(a2), a2));
    ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
    *(S12 *)&v28 = *(S12 *)a2;
    ((Unk *)&v11)->Func_0069bc40((int)&v39, (int)&v28);
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    ((Unk *)&v45)->Func_0046dd20((int)&v39, (int)&v28, (int)&v11);
    memcpy((void *)a0, (void *)&v45, 64);
    return a0;
}

unsigned char Class_004cdb70::Func_004cdb70(int a0, int a1, int a2, int a3, int a4, int a5, unsigned char a6)
{
    S12 v11;
    S12 v5;

    if (!((Bits8<4, 1> *)&m_530)->v) {
        return 1;
    }
    if (g_788cb0 != 0 && (int)this == ((Unk *)g_78bc20)->Func_004fa5a0() && (int)this != g_788cb0) {
        return ((Unk *)g_788cb0)->Func_004cdb70(*(S24 *)&a0, a6);
    }
    if (a6) {
        *(S12 *)&v5 = *(S12 *)((int)this + 8);
        ((Unk *)&a0)->Func_004130b0((int)&v5);
        *(S12 *)&v11 = *(S12 *)((int)this + 8);
        ((Unk *)&a3)->Func_004130b0((int)&v11);
    }
    return Func_00696690((int)&a0, (int)this + 0x234);
}

bool Class_004cdc60::Func_004cdc60(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7)
{
    int v28;
    S12 v26;
    S12 v21;
    unsigned char v11;
    int v5;

    if (!((Bits8<4, 1> *)&m_530)->v) {
        return true;
    }
    if (g_788cb0 != 0 && (int)this == ((Unk *)g_78bc20)->Func_004fa5a0() && (int)this != g_788cb0) {
        return ((Unk *)g_788cb0)->Func_004cdc60(*(S24 *)&a0, a6, a7);
    }
    if (a7) {
        *(S12 *)&v21 = *(S12 *)((int)this + 8);
        ((Unk *)&a0)->Func_004130b0((int)&v21);
        *(S12 *)&v26 = *(S12 *)((int)this + 8);
        ((Unk *)&a3)->Func_004130b0((int)&v26);
    }
    if (m_514 != -1 && ((Bits8<0, 1> *)&m_531)->v && *(unsigned char *)(g_78bc20 + 161)) {
        v28 = *(int *)(g_78bc20 + 0x1cc);
        v5 = *(int *)v28;
        if (a6 != 0) {
            if (!((Unk *)a6)->Func_00489c00(m_514, (int)&v11)) {
                v11 = ((Unk *)*(int *)(v5 + 0x140))->Func_00489a60((int)&a0, m_514, (int)this + 0x520);
                ((Unk *)a6)->Func_00489bb0(m_514, v11);
            }
            if (!v11) {
                return false;
            }
        } else {
            if (!((Unk *)*(int *)(v5 + 0x140))->Func_00489a60((int)&a0, m_514, (int)this + 0x520)) {
                return false;
            }
        }
    }
    if (!Func_004cdb70(*(S24 *)&a0, 0)) {
        return false;
    }
    return true;
}

int Class_004cada0::Func_004cde80(float a0, float a1, float a2, float a3)
{
    if (a1 > 0.0f) {
        m_3b0 = a1 * g_7083c4_f;
        m_3b4 = 0.0f;
        m_3b8 = m_30;
        m_3bc = a0;
        return ((Unk *)((int)this + 0x3c0))->Func_006a12d0((float)(a2 / a1), (float)(a3 / a1));
    }
    m_30 = a0;
    m_3b0 = 0.0f;
}

float Class_004cdf20::Func_004cdf20()
{
    return m_30;
}

float Class_004cdf40::Func_004cdf40()
{
    return (float)(unsigned int)m_40 / (float)(unsigned int)m_44;
}

void Class_004cada0::Func_004cdf80(float a0)
{
    m_990 = Func_004cdfc0() - a0 + m_990;
    m_970 = a0;
}

float Class_004cada0::Func_004cdfc0()
{
    if (((Bits8<0, 1> *)&m_a08)->v) {
        return 1.9e+02f;
    }
    return m_970;
}

void Class_004cdff0::Func_004cdff0(int a0, float a1, float a2, float a3)
{
    m_3d4 = a1 * g_7083c4_f;
    m_3d8 = a2 * g_7083c4_f;
    m_3dc = a3 * g_7083c4_f;
    m_3e0 = 0.0f;
    *(S12 *)((int)this + 0x3e4) = *(S12 *)a0;
}

void Class_004ce060::Func_004ce060(int a0, float a1, float a2, float a3, float a4)
{
    m_3f0 = a2 * g_7083c4_f;
    m_3f4 = a3 * g_7083c4_f;
    m_3f8 = a4 * g_7083c4_f;
    m_3fc = 0.0f;
    *(S12 *)((int)this + 0x400) = *(S12 *)a0;
    m_40c = a1;
}

void Class_004ce320::Func_004ce320()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_3d4 = 0.0f;
    m_3f0 = 0.0f;
    v5 = (int)this + 0x410;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x428;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x41c;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 0x434;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
}

void Class_004cf410::Func_004cf410()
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

    if (m_534 != 0) {
        v26 = 0.3f;
        v21 = 0.3f;
        v11 = 1.0f;
        v5 = 1.0f;
        ((Unk *)((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_534))->Func_004d45d0((int)&v26);
    }
    if (m_a3c != 0) {
        v59 = 1.0f;
        v45 = 0.3f;
        v39 = 0.3f;
        v28 = 1.0f;
        ((Unk *)((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_a3c))->Func_004d45d0((int)&v59);
    }
    if (m_a40 != 0) {
        v92 = 0.3f;
        v91 = 1.0f;
        v83 = 0.3f;
        v70 = 1.0f;
        ((Unk *)((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_a40))->Func_004d45d0((int)&v92);
    }
}

void Class_004cf510::Func_004cf510(int a0, unsigned char a1)
{
    int v91;
    int v83;
    S12 v70;
    int v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    S12 v5;

    if (a0 == m_47c) {
        return;
    }
    v21 = m_47c;
    Func_004cf990((int)&v11, 1);
    m_47c = a0;
    if (a0 != 0) {
        ((Bits8<1, 1> *)&m_4a8)->v = 0;
    }
    v59 = *(int *)(g_78bc20 + 0x818c);
    if (a0 == v59) {
        Func_004cf930("focus_1");
    } else {
        Func_004cf930(0);
    }
    if (a0 != 0) {
        if (a1) {
            ((Unk *)((int)this + 0x98c))->Func_004130b0(Func_004d1460((int)&v39, ((Unk *)&v11)->Func_00401e20((int)&v28, Func_004cf990((int)&v26, 1))));
        } else {
            Func_004cd6d0();
        }
    }
    v83 = m_0;
    if (v83 == 2) {
        if (a0 == 0 && v21 != 0) {
            if (!Bool((int)(m_908 == 3))) {
                *(S12 *)&v45 = *(S12 *)((int)this + 8);
                Func_004e3450((int)&v45, 0, 0, 0);
            }
            Func_004cf800((int)&v11, 0);
        }
        if (a0 != 0 && v21 == 0 && Bool((int)(m_908 == 3))) {
            Func_004e3530(a1);
        }
    }
    Func_004d21f0((int)&v5, m_47c, 0);
    Func_004d1d50((int)&v5, 0, 0.0f);
    *(S12 *)((int)this + 0x4d0) = *(S12 *)((int)this + 0x4dc);
    *(S12 *)((int)this + 0x4b8) = *(S12 *)((int)this + 0x4dc);
    v91 = (int)this + 0x4c4;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)(v91 + 8) = 0.0f;
}

void Class_004cada0::Func_004cf720(int a0, int a1, unsigned char a2)
{
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if (a0 == m_480 && a1 == m_90c) {
        return;
    }
    if (a0 != 0 && a1 == 0) {
        return;
    }
    Func_004cf990((int)&v5, 1);
    m_480 = a0;
    m_90c = a1;
    if (a2) {
        ((Unk *)((int)this + 0x98c))->Func_004130b0(Func_004d1460((int)&v26, ((Unk *)&v5)->Func_00401e20((int)&v21, Func_004cf990((int)&v11, 1))));
        return;
    }
    Func_004cd6d0();
}

void Class_004cf7d0::Func_004cf7d0(int a0)
{
    if (a0 == m_484) {
        return;
    }
    m_484 = a0;
}

void Class_004cada0::Func_004cf800(int a0, unsigned char a1)
{
    S12 v39;
    int v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_004cf990((int)&v5, 1);
    Func_004cf510(0, 0);
    Func_004cf720(0, 1, 0);
    ((Bits8<1, 1> *)&m_4a8)->v = 1;
    *(S12 *)((int)this + 0x4e8) = *(S12 *)a0;
    v28 = (int)this + 0x4f4;
    *(float *)v28 = g_795318_f;
    *(float *)(v28 + 4) = g_79531c_f;
    *(float *)(v28 + 8) = g_795320_f;
    *(float *)(v28 + 12) = g_795324_f;
    if (a1) {
        ((Unk *)((int)this + 0x98c))->Func_004130b0(Func_004d1460((int)&v26, ((Unk *)&v5)->Func_00401e20((int)&v21, Func_004cf990((int)&v11, 1))));
        return;
    }
    Func_004cd6d0();
}

void Class_004cf8f0::Func_004cf8f0(int a0)
{
    ((Bits8<5, 1> *)&m_4a8)->v = 1;
    *(S12 *)((int)this + 0x4ac) = *(S12 *)a0;
}

void Class_004cada0::Func_004cf930(int a0)
{
    if (a0 != 0) {
        (int)strncpy((char *)((int)this + 0x488), (const char *)a0, 32);
        ((Bits8<0, 1> *)&m_4a8)->v = 1;
        return;
    }
    ((Bits8<0, 1> *)&m_4a8)->v = 0;
}

int Class_004cada0::Func_004cf990(int a0, unsigned char a1)
{
    float v93;
    int v92;
    S36 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (((Bits8<1, 1> *)&m_4a8)->v) {
        *(S12 *)&v21 = *(S12 *)((int)this + 0x4e8);
    } else {
        *(S12 *)&v21 = *(S12 *)Func_004d21f0((int)&v26, m_47c, a1);
        if (m_480 != 0 && (m_90c & 2)) {
            v93 = m_928;
            v92 = Func_004d21f0((int)&v28, m_480, 0);
            ((Unk *)((Unk *)&v21)->Func_00401e80((int)&v70, (float)(1.0f - v93)))->Func_00401dc0((int)&v39, ((Unk *)v92)->Func_00401e80((int)&v83, v93));
            *(S12 *)&v21 = *(S12 *)&v39;
        }
    }
    ((Unk *)&v21)->Func_004130b0(Func_004d14f0((int)&v59, Func_004cfba0((int)&v45)));
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

int Class_004cfb20::Func_004cfb20(int a0)
{
    S24 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v59 = -m_58;
    v45 = -m_68;
    v39 = -m_78;
    v26 = v59;
    v21 = v45;
    v11 = v39;
    *(S12 *)&v5 = *(S12 *)((int)this + 8);
    ((Unk *)&v5)->Func_00401dc0(a0, ((Unk *)&v26)->Func_00401e80((int)&v28, 8e+02f));
    return a0;
}

int Class_004cada0::Func_004cfba0(int a0)
{
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    *(S12 *)&v5 = g_7952b8_v3;
    if (!((Bits8<1, 1> *)&m_4a8)->v) {
        v28 = Func_004cdfc0();
        v26 = 0.0f;
        v21 = v28;
        v11 = 0.0f;
        ((Unk *)&v5)->Func_004130b0((int)&v26);
    }
    v39 = m_0;
    if (v39 == 2) {
        ((Unk *)&v5)->Func_004130b0((int)this + 0x98c);
    }
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

void Class_004cada0::Func_004cfc40()
{
    float v85;
    int v80;
    int v43;
    S12 v38;
    float v34;
    float v24;
    int v19;
    S12 v8;
    float v157;
    S12 v153;
    float v117;
    int v113;
    S12 v94;
    float v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)((int)this + 0x8c8);
    v117 = 45.0f;
    v113 = *(int *)(g_78bc20 + 0x1c4);
    *(S12 *)&v94 = *(S12 *)&v5;
    v93 = v117;
    ((Unk *)v113)->Func_00418cb0((int)&v94, (int)&g_791508_c);
    Func_004d21f0((int)&v11, m_47c, 0);
    if (((Unk *)((Unk *)&v11)->Func_00401e20((int)&v21, (int)&v5))->Func_00413530() > 0.1f) {
        v45 = 1.0f;
        v39 = 0.2f;
        v28 = 0.2f;
        v26 = 1.0f;
        v24 = 45.0f;
        v19 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v8 = *(S12 *)&v11;
        v157 = v24;
        ((Unk *)v19)->Func_00418cb0((int)&v8, (int)&v45);
    }
    if (m_480 != 0) {
        v91 = 1.0f;
        v83 = 0.2f;
        v70 = 0.2f;
        v59 = 1.0f;
        v85 = 45.0f;
        v80 = Func_004d21f0((int)&v92, m_480, 0);
        v43 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v38 = *(S12 *)v80;
        v34 = v85;
        ((Unk *)v43)->Func_00418cb0((int)&v38, (int)&v91);
    }
}

int Class_004cfe20::Func_004cfe20(int a0, int a1, unsigned char a2)
{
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
    int v11;
    int v5;

    v93 = *(float *)a1;
    v92 = *(float *)(a1 + 4);
    v91 = *(float *)(a1 + 8);
    v83 = 1.0f;
    ((Unk *)((int)this + 0x150))->Func_00693280((int)&v39, (int)&v93);
    v117 = Func_00401640(v39, v21);
    v113 = Func_00401640(v28, v21);
    v94 = v26;
    v70 = v117;
    v59 = v113;
    v45 = v94;
    v5 = (unsigned int)m_40 >> 1;
    v11 = (unsigned int)m_44 >> 1;
    v70 = (float)(unsigned int)v5 + (float)(unsigned int)v5 * v70;
    v59 = (float)(unsigned int)v11 - (float)(unsigned int)v11 * v59;
    if (a2) {
        v70 = 6.4e+02f / (float)(unsigned int)m_40 * v70;
        v59 = 4.8e+02f / (float)(unsigned int)m_44 * v59;
    }
    *(S12 *)a0 = *(S12 *)&v70;
    return a0;
}
