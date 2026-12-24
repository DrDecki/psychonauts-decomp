// First pass, functions 0x004b0000 to 0x004bffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_7073b4_c;
extern char g_7073ec_c;
extern char g_707478_c;
extern char g_7074b0_c;
extern char g_707564_c;
extern char g_707adc_c;
extern char g_7915fc_c;
extern double g_703698_d;
extern float g_707548_f;
extern float g_707830_f;
extern int g_77e8d8;
extern int g_77e8dc;
extern int g_77e8e0;
extern int g_77e8e8;
extern int g_77e8f0;
extern int g_77e8f4;
extern int g_77e970;
extern int g_77e9ec;
extern int g_77ea54;
extern int g_77ea58;
extern int g_77ecfc;
extern int g_78bc20;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V6_f {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual float Call();
};
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
};
struct V8_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual bool Call();
};
struct V9_f {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual float Call();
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

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040da60(int, int);
    int Func_004130b0(int);
    float Func_00413310();
    int Func_004156d0(int);
    unsigned char Func_0041fe50(int);
    int Func_00420960(int, int);
    int Func_00420b20(int);
    int Func_00420b60();
    int Func_00420dc0();
    int Func_00421930(float);
    int Func_00421eb0(int, int);
    int Func_00423f00(int);
    float Func_0042e540();
    int Func_00430130();
    int Func_0043d0c0(const char *);
    int Func_0043d0c0(int);
    int Func_00440a70(int);
    int Func_00440ac0(int);
    bool Func_00440b30(int, int, int, int);
    int Func_00440f50();
    bool Func_00441bf0(int);
    int Func_00454830(int);
    unsigned char Func_0046f1b0(int, int);
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_004a5030();
    int Func_004a50d0();
    int Func_004a8590(int);
    void Func_004b3e80(int);
    void Func_004b3f40(int);
    void Func_004b3fe0();
    void Func_004b4020(float);
    void Func_004b4170(float, float);
    void Func_004b41d0(int, int);
    void Func_004b4200(int);
    void Func_004b42c0();
    float Func_004b45a0();
    int Func_004b4700();
    int Func_004b4770(int, unsigned char);
    int Func_004b47e0();
    void Func_004b4840(int, unsigned char);
    int Func_004b49e0(int, unsigned char);
    int Func_004b4a50();
    int Func_004b4ab0(int, int);
    void Func_004b4ab0(int, unsigned char);
    int Func_004b4c50(int, unsigned char);
    int Func_004b4cc0();
    int Func_004b4d20(int, int, int, int);
    void Func_004b4df0();
    void Func_004b5070();
    void Func_004b5110(int, int, int);
    int Func_004b5340();
    void Func_004b53a0(int);
    int Func_004b53b0(int);
    void Func_004b53e0();
    void Func_004b5420(int, int);
    int Func_004b5680(int);
    void Func_004b5710(int, int);
    float Func_004b5a50();
    int Func_004b5ac0();
    int Func_004b5af0(int, int);
    void Func_004b5b30();
    int Func_004b5b40(int);
    int Func_004b5b80(int);
    void Func_004b5ba0();
    int Func_004b5bb0(float);
    void Func_004b5bd0();
    int Func_004b5d50(int, int);
    int Func_004b5d50(int, unsigned char);
    int Func_004b5dc0();
    int Func_004b5e60();
    bool Func_004b5f20();
    void Func_004b5f30(int);
    int Func_004b5f40(int);
    void Func_004b5f70();
    void Func_004b5fb0(int, int);
    void Func_004b6330(int, int);
    void Func_004b6340(int);
    float Func_004b6480();
    int Func_004b64e0();
    int Func_004b6560(int);
    void Func_004b6590();
    void Func_004b65b0(int, int);
    void Func_004b65c0(int, int);
    int Func_004b7600(int);
    void Func_004b76d0();
    void Func_004b76e0();
    void Func_004b76f0(int);
    void Func_004b7700(int);
    void Func_004b7710(int, int);
    int Func_004b7720();
    int Func_004b7730();
    int Func_004b7740();
    int Func_004b7750(int);
    void Func_004b7780();
    void Func_004b77a0();
    void Func_004b7c60(float);
    bool Func_004b7cd0();
    bool Func_004b8050(int, int);
    void Func_004b8c30();
    bool Func_004b9390(int);
    void Func_004bbaa0(int);
    bool Func_004bbed0(int);
    void Func_004bbf70();
    float Func_004bc120();
    int Func_004bc180(int);
    void Func_004bc180(unsigned char);
    int Func_004bc230(int);
    int Func_004bc3a0(int);
    void Func_004bc780(int);
    int Func_004bc790();
    int Func_004bc7a0();
    int Func_004bc7b0(int);
    void Func_004bc7e0();
    void Func_004bc800();
    void Func_004bc880();
    int Func_004bc8a0();
    int Func_004bc9d0();
    void Func_004bd5e0(int, int);
    int Func_004becb0();
    int Func_004bed10();
    void Func_004bed70(int);
    int Func_004bf100();
    int Func_004bf170();
    bool Func_004c4b10(int, int);
    int Func_004c6390();
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    bool Func_004e5f90();
    bool Func_004e6100(int);
    int Func_004e6300();
    bool Func_004e80e0(int, int);
    int Func_00502250(int);
    int Func_005cfa80(int);
    int Func_00685200(int, int);
    int Func_006859b0(int, int, int);
    int Func_00699cd0(int, int);
    int Func_006a08b0(int);
    int Func_006a0bc0(int, float);
    int Func_006a0cf0(int, float);
    int Func_006a5620(int);
};

int Func_004135c0(int, float, int);
int Func_004b5250(float, float, float, float);
float Func_004b9330(float, float, float);
bool Func_004e6130(int, int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_004b47e0();
    void Func_004b4840(int a0, unsigned char a1);
    int Func_004b4a50();
    void Func_004b4ab0(int a0, unsigned char a1);
    int Func_004b4cc0();
    int Func_004b5dc0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00420960 : public Unk {
public:
    int Func_004b5af0(int a0, int a1);

    int m_0;
};

class Class_00454830 : public Unk {
public:
    void Func_004b5110(int a0, int a1, int a2);
};

class Class_004a3280 : public Unk {
public:
    int Func_004b5340();
    int Func_004b5e60();
    int Func_004b64e0();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x10];
    float m_2c;
    float m_30;
    float m_34;
    char pad38[0x4];
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
};

class Class_004b3e80 : public Unk {
public:
    void Func_004b3e80(int a0);

    char pad0[0x188];
    int m_188;
    char pad18c[0x4];
    int m_190;
};

class Class_004b3f40 : public Unk {
public:
    void Func_004b3f40(int a0);

    char pad0[0x188];
    int m_188;
    char pad18c[0x4];
    int m_190;
};

class Class_004b3fe0 : public Unk {
public:
    void Func_004b3fe0();

    char pad0[0x184];
    int m_184;
};

class Class_004b4020 : public Unk {
public:
    void Func_004b4020(float a0);

    char pad0[0x6c];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    char pad84[0x20];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x6c];
    int m_120;
};

class Class_004b4170 : public Unk {
public:
    void Func_004b4170(float a0, float a1);

    char pad0[0x160];
    float m_160;
    float m_164;
};

class Class_004b41d0 : public Unk {
public:
    void Func_004b41d0(int a0, int a1);

    char pad0[0x160];
    float m_160;
    float m_164;
};

class Class_004b4200 : public Unk {
public:
    void Func_004b4200(int a0);

    char pad0[0x74];
    int m_74;
    char pad78[0x8];
    int m_80;
    char pad84[0x20];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x6c];
    int m_120;
};

class Class_004b45a0 : public Unk {
public:
    float Func_004b45a0();

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x48];
    float m_dc;
    float m_e0;
    float m_e4;
    char pade8[0x38];
    int m_120;
    char pad124[0x3c];
    float m_160;
    float m_164;
};

class Class_004b4700 : public Unk {
public:
    int Func_004b4700();

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4770 : public Unk {
public:
    int Func_004b4770(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b49e0 : public Unk {
public:
    int Func_004b49e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4c50 : public Unk {
public:
    int Func_004b4c50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4d20 : public Unk {
public:
    int Func_004b4d20(int a0, int a1, int a2, int a3);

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

class Class_004b4df0 : public Unk {
public:
    void Func_004b4df0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_004b5070 : public Unk {
public:
    void Func_004b5070();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_004b5ac0 : public Unk {
public:
    int Func_004b5ac0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b5d50 : public Unk {
public:
    int Func_004b5d50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b6340 : public Unk {
public:
    void Func_004b6340(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
};

class Class_004b7600 : public Unk {
public:
    int Func_004b7600(int a0);
    int Func_004bc3a0(int a0);

    int m_0;
    char pad4[0x19];
    unsigned char m_1d;
    char pad1e[0x212];
    int m_230;
    char pad234[0x8];
    int m_23c;
    int m_240;
    unsigned char m_244;
    unsigned char m_245;
    unsigned char m_246;
    unsigned char m_247;
    int m_248;
    float m_24c;
    char pad250[0xc];
    float m_25c;
    float m_260;
    char pad264[0x4];
    int m_268;
    int m_26c;
    int m_270;
    unsigned char m_274;
    unsigned char m_275;
    unsigned char m_276;
    char pad277[0x1];
    int m_278;
    char pad27c[0x4];
    int m_280;
    int m_284;
    int m_288;
    char pad28c[0x4];
    unsigned char m_290;
    char pad291[0x3];
    float m_294;
    float m_298;
    char pad29c[0x4];
    int m_2a0;
    int m_2a4;
    int m_2a8;
    int m_2ac;
    char pad2b0[0x4];
    int m_2b4;
    int m_2b8;
    int m_2bc;
    int m_2c0;
    int m_2c4;
    int m_2c8;
    int m_2cc;
    int m_2d0;
    int m_2d4;
    char pad2d8[0x4];
    int m_2dc;
    unsigned char m_2e0;
    char pad2e1[0x3];
    int m_2e4;
    char pad2e8[0x68];
    int m_350;
    unsigned char m_354;
    char pad355[0x3];
    int m_358;
    char pad35c[0x68];
    int m_3c4;
    unsigned char m_3c8;
    char pad3c9[0x3];
    int m_3cc;
    char pad3d0[0x1c4];
    float m_594;
    unsigned char m_598;
    char pad599[0x7];
    int m_5a0;
    int m_5a4;
};

class Class_004b7c60 : public Unk {
public:
    void Func_004b7c60(float a0);

    char pad0[0x260];
    float m_260;
};

class Class_004b8050 : public Unk {
public:
    bool Func_004b8050(int a0, int a1);
};

class Class_004b8c30 : public Unk {
public:
    void Func_004b8c30();
};

class Class_004b9390 : public Unk {
public:
    bool Func_004b9390(int a0);
};

class Class_004bbed0 : public Unk {
public:
    bool Func_004bbed0(int a0);
};

class Class_004bbf70 : public Unk {
public:
    void Func_004bbf70();

    char pad0[0x120];
    int m_120;
};

class Class_004bc120 : public Unk {
public:
    float Func_004bc120();

    char pad0[0x18];
    int m_18;
};

class Class_004bc230 : public Unk {
public:
    int Func_004bc230(int a0);

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
};

class Class_004bc800 : public Unk {
public:
    void Func_004bc800();

    char pad0[0x260];
    int m_260;
    char pad264[0x8];
    int m_26c;
    char pad270[0x6];
    unsigned char m_276;
    char pad277[0x1];
    int m_278;
};

class Class_004bd5e0 : public Unk {
public:
    void Func_004bd5e0(int a0, int a1);

    char pad0[0x1c];
    int m_1c;
    int m_20;
    char pad24[0x5c];
    int m_80;
    int m_84;
    char pad88[0x5];
    unsigned char m_8d;
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
    char pad94[0x4];
    int m_98;
    int m_9c;
    int m_a0;
};

class Class_004becb0 : public Unk {
public:
    int Func_004becb0();

    char pad0[0x24];
    int m_24;
};

class Class_004bed10 : public Unk {
public:
    int Func_004bed10();

    char pad0[0x20];
    int m_20;
};

class Class_004bed70 : public Unk {
public:
    void Func_004bed70(int a0);

    char pad0[0x264];
    int m_264;
    char pad268[0x38];
    int m_2a0;
    int m_2a4;
};

class Class_004bf100 : public Unk {
public:
    int Func_004bf100();

    char pad0[0x8d];
    unsigned char m_8d;
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
    char pad94[0x4];
    int m_98;
};

class Class_004bf170 : public Unk {
public:
    int Func_004bf170();

    char pad0[0x8d];
    unsigned char m_8d;
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
    char pad94[0x4];
    int m_98;
};

class EBallControlHandler : public Unk {
public:
    void Func_004b76d0();
    void Func_004b76e0();
    void Func_004b76f0(int a0);
    void Func_004b7700(int a0);
    void Func_004b7710(int a0, int a1);
    int Func_004b7720();
    int Func_004b7730();
    int Func_004b7740();
    int Func_004b7750(int a0);
    void Func_004b7780();
    void Func_004b77a0();
    bool Func_004b7cd0();
    void Func_004bbaa0(int a0);
    void Func_004bc180(unsigned char a0);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x220];
    int m_23c;
    char pad240[0x4];
    unsigned char m_244;
    unsigned char m_245;
    unsigned char m_246;
    char pad247[0x15];
    float m_25c;
};

class EBubbleControlHandler : public Unk {
public:
    int Func_004bc790();
    int Func_004bc7a0();
    int Func_004bc7b0(int a0);
    void Func_004bc7e0();
    void Func_004bc880();
    int Func_004bc8a0();
    int Func_004bc9d0();

    int m_0;
    char pad4[0x24c];
    int m_250;
    int m_254;
    int m_258;
    int m_25c;
    int m_260;
    int m_264;
    char pad268[0x30];
    float m_298;
    char pad29c[0x4];
    int m_2a0;
    int m_2a4;
    int m_2a8;
    int m_2ac;
    char pad2b0[0x4];
    int m_2b4;
    int m_2b8;
    int m_2bc;
    int m_2c0;
    char pad2c4[0x4];
    int m_2c8;
};

class EControlHandler : public Unk {
public:
    void Func_004bc780(int a0);
};

class ELineParticleEntity : public Unk {
public:
    void Func_004b42c0();

    char pad0[0x150];
    int m_150;
    char pad154[0x24];
    int m_178;
    char pad17c[0x4];
    int m_180;
    int m_184;
    int m_188;
    char pad18c[0x4];
    int m_190;
    int m_194;
};

class ESplineDistribution : public Unk {
public:
    void Func_004b53a0(int a0);
    int Func_004b53b0(int a0);
    void Func_004b53e0();
    void Func_004b5420(int a0, int a1);
    int Func_004b5680(int a0);
    void Func_004b5710(int a0, int a1);
    float Func_004b5a50();

    int m_0;
    char pad4[0xc];
    unsigned char m_10;
    char pad11[0x23];
    float m_34;
    int m_38;
    int m_3c;
    int m_40;
};

class ETableEmitterEntity : public Unk {
public:
    void Func_004b5b30();
    int Func_004b5b40(int a0);
    int Func_004b5b80(int a0);
    void Func_004b5ba0();
    int Func_004b5bb0(float a0);
    void Func_004b5bd0();

    char pad0[0x6c];
    int m_6c;
    char pad70[0x4];
    int m_74;
};

class ETextDistribution : public Unk {
public:
    bool Func_004b5f20();
    void Func_004b5f30(int a0);
    int Func_004b5f40(int a0);
    void Func_004b5f70();
    void Func_004b5fb0(int a0, int a1);
    void Func_004b6330(int a0, int a1);
    float Func_004b6480();

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    char pad18[0x2c];
    int m_44;
    int m_48;
};

class EVolumeDistribution : public Unk {
public:
    int Func_004b6560(int a0);
    void Func_004b6590();
    void Func_004b65b0(int a0, int a1);
    void Func_004b65c0(int a0, int a1);

    int m_0;
};

void Class_004b3e80::Func_004b3e80(int a0)
{
    int v28;
    S32 v26;
    int v21;
    int v11;
    int v5;

    if (a0 == (int)this) {
        return;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (((int *)m_190)[v5] == a0) {
            return;
        }
    }
    v28 = (int)this + 0x188;
    v11 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
    v21 = *(int *)(v28 + 8) + v11 * 4;
    v21 != 0 ? (*(int *)v21 = a0, v21) : 0;
    *(int *)(a0 + 0x184) = (int)this;
}

void Class_004b3f40::Func_004b3f40(int a0)
{
    S56 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (((int *)m_190)[v5] == a0) {
            if (K(1)) {
                v11 = v5;
                for (; v11 < v5 + 1; v11 = v11 + 1) {
                }
            }
            ((Unk *)((int)this + 0x188))->Func_0040ac00(4, v5, 1);
            *(int *)(a0 + 0x184) = 0;
        }
    }
}

void Class_004b3fe0::Func_004b3fe0()
{
    if (m_184 != 0) {
        ((Unk *)m_184)->Func_004b3f40((int)this);
        m_184 = 0;
    }
}

void Class_004b4020::Func_004b4020(float a0)
{
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0 < 0.0f || a0 > 1.0f) {
        return;
    }
    v5 = 0;
    v11 = m_b0;
    for (; v5 < m_a8; v5 = v5 + 1, v11 = v11 + 1) {
        if (v11 >= m_a4) {
            v11 = v11 - m_a4;
        }
        if ((m_120 & 32)) {
            v28 = (v11 << 6) + m_74;
            v21 = v11 * 48 + m_80;
        } else {
            if ((m_120 & 0x800)) {
                v28 = (v11 << 5) + m_70;
                v21 = v11 * 40 + m_7c;
            } else {
                v28 = v11 * 20 + m_6c;
                v21 = v11 * 28 + m_78;
            }
        }
        v26 = 1.0f / *(float *)(v21 + 24);
        v39 = (1.0f - a0) * v26;
        if (v39 < *(float *)(v21 + 16)) {
            *(float *)(v21 + 16) = v39;
        }
    }
}

void Class_004b4170::Func_004b4170(float a0, float a1)
{
    if (a0 >= 0.0f && a1 >= 0.0f) {
        m_160 = a0;
        m_164 = a1;
        return;
    }
    m_160 = 0.0f;
    m_164 = 0.0f;
}

void Class_004b41d0::Func_004b41d0(int a0, int a1)
{
    *(float *)a0 = m_160;
    *(float *)a1 = m_164;
}

void Class_004b4200::Func_004b4200(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 < 1 || !(m_120 & 32)) {
        return;
    }
    v5 = 0;
    v11 = m_b0;
    for (; v5 < m_a8; v5 = v5 + 1, v11 = v11 + 1) {
        if (v11 >= m_a4) {
            v11 = v11 - m_a4;
        }
        v26 = (v11 << 6) + m_74;
        v21 = v11 * 48 + m_80;
        if (*(int *)(v21 + 40) >= a0) {
            *(int *)(v21 + 40) = a0 - 1;
        }
    }
}

void ELineParticleEntity::Func_004b42c0()
{
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    Func_00420dc0();
    if (m_194 != 0 && Bool((int)((*(int *)(m_194 + 100) & 3) != 0))) {
        m_194 = 0;
    }
    if (m_184 != 0 && Bool((int)((*(int *)(m_184 + 100) & 3) != 0))) {
        m_184 = 0;
    }
    if (((unsigned int)m_188 >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            if (((int *)m_190)[v5] != 0) {
                v39 = m_190 + v5 * 4;
                if (Bool((int)((*(int *)(*(int *)v39 + 100) & 3) != 0))) {
                    if (K(1)) {
                        v45 = v5;
                        for (; v45 < v5 + 1; v45 = v45 + 1) {
                        }
                    }
                    ((Unk *)((int)this + 0x188))->Func_0040acc0(4, v5, 1);
                    v5 = v5 - 1;
                }
            }
        }
    }
    if (((unsigned int)m_178 >> 5 & 0x7ffffff)) {
        v11 = 0;
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)m_178 >> 5 & 0x7ffffff) && (unsigned int)v21 < 8; v21 = v21 + 1) {
            if (((int *)m_180)[v21] != 0) {
                v59 = m_180 + v21 * 4;
                if (Bool((int)((*(int *)(*(int *)v59 + 100) & 3) != 0))) {
                    ((int *)m_180)[v21] = 0;
                    v11 = 1;
                }
            }
        }
        if (v11) {
            v26 = 0;
            v28 = 0;
            for (; (unsigned int)v28 < ((unsigned int)m_178 >> 5 & 0x7ffffff); v28 = v28 + 1) {
                if (((int *)m_180)[v28] != 0) {
                    if (((int *)m_180)[v26] == 0) {
                        v70 = m_180 + v28 * 4;
                        ((int *)m_180)[v26] = *(int *)v70;
                        ((int *)m_180)[v28] = 0;
                    }
                    v26 = v26 + 1;
                }
            }
            ((Unk *)((int)this + 0x178))->Func_004b4ab0(v26, 1);
        }
    }
    if (m_150 != 0 && ((V8_b *)m_150)->Call()) {
        Func_004a8590(0);
    }
}

float Class_004b45a0::Func_004b45a0()
{
    float v39;
    float v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    if ((m_120 & 0x400)) {
        v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
        if ((unsigned int)v21 > 2) {
            v26 = 0;
            for (; (unsigned int)v26 < v21; v26 = v26 + 1) {
                if (*(float *)(m_90 + v26 * 20 + 8) > v5) {
                    v11 = *(float *)(m_90 + v26 * 20 + 8);
                    v5 = v11;
                }
            }
        } else {
            v39 = m_e0;
            v28 = m_e4;
            v11 = v39 > v28 ? v39 : v28;
            v5 = v11;
        }
    } else {
        v11 = m_dc;
        v5 = v11;
    }
    if (m_160 > 0.0f) {
        v5 = v5 * m_160;
    }
    if (m_164 > 0.0f) {
        v11 = v11 * m_164;
    }
    return v5 > v11 ? v5 : v11;
}

int Class_004b4700::Func_004b4700()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_8; v5 = v5 + 1) {
        v11 = ((Unk *)m_0)->Func_00454830(((int *)m_4)[v5]);
        if (Bool((int)((*(int *)(*(int *)(v11 + 4) + 0x120) & 0x400000) != 0))) {
            return v5;
        }
    }
    return -1;
}

int Class_004b4770::Func_004b4770(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b47e0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(20, 0);
    return Func_00408960(0, 0);
}

void Class_00407c90::Func_004b4840(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(20, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(20, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = v5 * 20 + m_8;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(20, a0);
        }
    }
}

int Class_004b49e0::Func_004b49e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b4a50()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

void Class_00407c90::Func_004b4ab0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5 * 4;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(4, a0);
        }
    }
}

int Class_004b4c50::Func_004b4c50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b4cc0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_004b4d20::Func_004b4d20(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 20, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 20 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_004b4df0::Func_004b4df0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 20 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_004b5070::Func_004b5070()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 20 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

void Class_00454830::Func_004b5110(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 14) {
        v5 = 1;
    } else {
        if (a1 > 0x7354) {
            v5 = 0xcd0;
        } else {
            v5 = 1;
            while (v5 < a1) {
                v5 = v5 * 3 + 1;
            }
            v5 = v5 / 3;
            v5 = v5 / 3;
        }
    }
    while (v5 > 0) {
        v11 = v5;
        for (; v11 < a1; v11 = v11 + 1) {
            v26 = ((int *)a0)[v11];
            v21 = Func_00454830(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_00454830(((int *)a0)[v28]);
                if (!(unsigned char)((int (*)(int, int))a2)(v39, v21)) {
                    break;
                }
                ((int *)a0)[v28 + v5] = ((int *)a0)[v28];
            }
            ((int *)a0)[v28 + v5] = v26;
        }
        v5 = v5 / 3;
    }
}

int Func_004b5250(float a0, float a1, float a2, float a3)
{
    int v117;
    float v113;
    int v94;
    int v93;
    float v92;
    int v91;
    int v83;
    float v70;
    int v59;
    int v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = a0 * 255.0f;
    __asm { fld v39
    fistp v28 }
    v45 = v28;
    v26 = v45;
    v70 = a1 * 255.0f;
    __asm { fld v70
    fistp v59 }
    v83 = v59;
    v21 = v83;
    v92 = a2 * 255.0f;
    __asm { fld v92
    fistp v91 }
    v93 = v91;
    v11 = v93;
    v113 = a3 * 255.0f;
    __asm { fld v113
    fistp v94 }
    v117 = v94;
    v5 = v117;
    return v5 << 24 | v26 << 16 | v21 << 8 | v11;
}

int Class_004a3280::Func_004b5340()
{
    Func_004a5030();
    m_0 = (int)&g_7073b4_c;
    m_2c = 0.0f;
    m_30 = 1.0f;
    m_34 = 0.0f;
    m_14 = 0;
    m_3c = 0;
    m_40 = 0;
    return (int)this;
}

void ESplineDistribution::Func_004b53a0(int a0)
{
}

int ESplineDistribution::Func_004b53b0(int a0)
{
    Func_004b53e0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ESplineDistribution::Func_004b53e0()
{
    int v5;

    m_0 = (int)&g_7073b4_c;
    v5 = m_40;
    _aligned_free((void *)v5);
    m_40 = 0;
    Func_004a50d0();
}

void ESplineDistribution::Func_004b5420(int a0, int a1)
{
    m_34 = 0.0f;
    m_38 = a1;
}

int ESplineDistribution::Func_004b5680(int a0)
{
    S36 v39;
    S48 v28;
    int v26;
    int v21;
    float v11;
    S12 v5;

    ((Unk *)&v28)->Func_00430130();
    v21 = m_3c - 3;
    v26 = (int)((float)v21 * m_34);
    v11 = (float)v21 * m_34 - (float)v26;
    ((Unk *)&v28)->Func_006a08b0(v26 * 12 + m_40);
    ((Unk *)&v28)->Func_006a0cf0((int)&v5, v11);
    ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

void ESplineDistribution::Func_004b5710(int a0, int a1)
{
    int v19;
    int v8;
    S16 v157;
    S12 v153;
    S12 v117;
    int v113;
    float v94;
    int v93;
    int v92;
    S48 v91;
    float v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    S48 v26;
    int v21;
    int v11;
    int v5;

    if (m_10) {
        ((Unk *)&v91)->Func_00430130();
        v11 = 0;
        v93 = 0;
        v59 = 2;
        v70 = 3;
        v19 = 4;
        v8 = (int)&v26;
        while ((v19 = v19 - 1) >= 0) {
            *(float *)(v8 + 8) = 0.0f;
            *(float *)(v8 + 4) = 0.0f;
            *(float *)v8 = 0.0f;
            v8 = v8 + 12;
        }
        v5 = a1 / (m_3c - 3) - 1;
        v92 = 0;
        v21 = m_3c - 3;
        v45 = 0;
        v28 = 0.0f;
        v83 = 1.0f / (float)(a1 - 1);
        v39 = (float)(m_3c - 3) * v83;
        ((Unk *)&v91)->Func_006a08b0(m_40);
        while (v28 <= 1.0f) {
            v113 = (int)((float)v21 * v28);
            if (v113 >= v21) {
                v113 = v21 - 1;
            }
            if (v113 != v45) {
                ((Unk *)&v91)->Func_006a08b0(v113 * 12 + m_40);
                v45 = v113;
            }
            v94 = (float)v21 * v28 - (float)v113;
            *(S12 *)a0 = *(S12 *)((Unk *)&v91)->Func_006a0bc0((int)&v117, v94);
            a0 = a0 + 20;
            v92 = v92 + 1;
            v28 = v28 + v83;
        }
        while (v92 < a1) {
            *(S12 *)a0 = *(S12 *)((Unk *)&v91)->Func_006a0bc0((int)&v153, 1.0f);
            a0 = a0 + 20;
            v92 = v92 + 1;
        }
    }
}

float ESplineDistribution::Func_004b5a50()
{
    S52 v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    if (m_3c == 0) {
        return 0.0f;
    }
    v45 = m_3c;
    v39 = m_40;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = (int)&v5;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    ((Unk *)&v26)->Func_00699cd0(v39, v45);
    return ((Unk *)&v26)->Func_0042e540();
}

int Class_004b5ac0::Func_004b5ac0()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

int Class_00420960::Func_004b5af0(int a0, int a1)
{
    Func_00420960(a0, a1);
    m_0 = (int)&g_7073ec_c;
    ((Unk *)((int)this + 108))->Func_004b5d50(12, 0);
    return (int)this;
}

void ETableEmitterEntity::Func_004b5b30()
{
}

int ETableEmitterEntity::Func_004b5b40(int a0)
{
    S52 v5;

    ((Unk *)((int)this + 108))->Func_004b5dc0();
    Func_00420b60();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETableEmitterEntity::Func_004b5b80(int a0)
{
    return Func_00420b20(a0);
}

void ETableEmitterEntity::Func_004b5ba0()
{
}

int ETableEmitterEntity::Func_004b5bb0(float a0)
{
    return Func_00421930(a0);
}

void ETableEmitterEntity::Func_004b5bd0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00420dc0();
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_6c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_74;
        if (*(int *)v11 != 0 && Bool((int)((*(int *)(*(int *)v11 + 100) & 3) != 0))) {
            *(int *)v11 = 0;
            if (*(int *)(v11 + 4) != 0 && !Bool((int)((*(int *)(*(int *)(v11 + 4) + 100) & 3) != 0))) {
                v21 = *(int *)(*(int *)(v11 + 4) + 12);
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005cfa80(v21);
                *(int *)(v11 + 4) = 0;
            }
            if (*(int *)(v11 + 8) != 0 && !Bool((int)((*(int *)(*(int *)(v11 + 8) + 100) & 3) != 0))) {
                v26 = *(int *)(*(int *)(v11 + 8) + 12);
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005cfa80(v26);
                *(int *)(v11 + 8) = 0;
            }
        }
        if (*(int *)(v11 + 4) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 4) + 100) & 3) != 0))) {
            *(int *)(v11 + 4) = 0;
        }
        if (*(int *)(v11 + 8) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 8) + 100) & 3) != 0))) {
            *(int *)(v11 + 8) = 0;
        }
    }
}

int Class_004b5d50::Func_004b5d50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b5dc0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}

int Class_004a3280::Func_004b5e60()
{
    int v21;
    int v11;
    int v5;

    Func_004a5030();
    m_0 = (int)&g_707478_c;
    v5 = (int)this + 32;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 44;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 56;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_14 = 0;
    m_10 = 0;
    m_18 = 0;
    m_8 = 6;
    m_44 = 0;
    m_48 = 0;
    return (int)this;
}

bool ETextDistribution::Func_004b5f20()
{
    return true;
}

void ETextDistribution::Func_004b5f30(int a0)
{
}

int ETextDistribution::Func_004b5f40(int a0)
{
    Func_004b5f70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ETextDistribution::Func_004b5f70()
{
    int v5;

    m_0 = (int)&g_707478_c;
    if (m_14 != 0) {
        v5 = m_14;
        _aligned_free((void *)v5);
    }
    Func_004a50d0();
}

void ETextDistribution::Func_004b5fb0(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 32) = *(S12 *)&v21;
    (int)this + 32;
}

void ETextDistribution::Func_004b6330(int a0, int a1)
{
}

void Class_004b6340::Func_004b6340(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_14 != 0) {
        if ((unsigned int)m_10 < strlen((const char *)a0) + 1) {
            v5 = m_14;
            _aligned_free((void *)v5);
            m_10 = 0;
            m_14 = 0;
        }
    }
    if (m_14 == 0) {
        m_10 = strlen((const char *)a0) + 1;
        v21 = m_10;
        v11 = (int)_aligned_malloc(v21, 16);
        m_14 = v11;
    }
    (int)strncpy((char *)m_14, (const char *)a0, m_10);
    *(unsigned char *)(m_10 + m_14 + -1) = 0;
    m_18 = 0;
    v26 = (int)this + 32;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
}

float ETextDistribution::Func_004b6480()
{
    float v5;

    if (m_44 != 0) {
        return ((V6_f *)m_44)->Call();
    } else {
        v5 = *(float *)(m_48 + 220);
        return (float)(unsigned int)m_10 * v5 * 1.5f;
    }
}

int Class_004a3280::Func_004b64e0()
{
    int v11;
    int v5;

    Func_004a5030();
    m_0 = (int)&g_7074b0_c;
    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 32;
    *(float *)v11 = 5e+01f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_8 = 3;
    return (int)this;
}

int EVolumeDistribution::Func_004b6560(int a0)
{
    Func_004b6590();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EVolumeDistribution::Func_004b6590()
{
    m_0 = (int)&g_7074b0_c;
    Func_004a50d0();
}

void EVolumeDistribution::Func_004b65b0(int a0, int a1)
{
}

void EVolumeDistribution::Func_004b65c0(int a0, int a1)
{
}

int Class_004b7600::Func_004b7600(int a0)
{
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_707564_c;
    v5 = (int)this + 0x230;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    m_23c = 0;
    m_244 = 0;
    m_245 = 0;
    m_246 = 0;
    m_247 = 0;
    m_248 = 0;
    m_24c = 0.0f;
    v11 = (int)this + 0x250;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_25c = 0.0f;
    m_260 = 0.0f;
    return (int)this;
}

void EBallControlHandler::Func_004b76d0()
{
}

void EBallControlHandler::Func_004b76e0()
{
}

void EBallControlHandler::Func_004b76f0(int a0)
{
}

void EBallControlHandler::Func_004b7700(int a0)
{
}

void EBallControlHandler::Func_004b7710(int a0, int a1)
{
}

int EBallControlHandler::Func_004b7720()
{
    return 0;
}

int EBallControlHandler::Func_004b7730()
{
    return 3;
}

int EBallControlHandler::Func_004b7740()
{
    return (int)"ball";
}

int EBallControlHandler::Func_004b7750(int a0)
{
    Func_004b7780();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EBallControlHandler::Func_004b7780()
{
    m_0 = (int)&g_707564_c;
    Func_004e5d70();
}

void EBallControlHandler::Func_004b77a0()
{
    int v5;

    m_25c = 0.0f;
    v5 = (int)this + 0x230;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

void Class_004b7c60::Func_004b7c60(float a0)
{
    float v21;
    float v11;
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    v21 = m_260;
    v11 = a0 + RetF(v5);
    m_260 = v21 > v11 ? v21 : v11;
}

bool EBallControlHandler::Func_004b7cd0()
{
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_004e5d90();
    v26 = *(int *)(v5 + 16);
    Func_004e5f90();
    Func_004e6300();
    *(int *)(v26 + 0x170) = 2;
    v83 = K(8) >> 5;
    v70 = 1 << (K(8) & 31);
    v91 = (int)((((int *)(v26 + 148))[v83] & v70) != 0);
    if (v91) {
        m_23c = 0;
        m_244 = 0;
        m_245 = 0;
        m_246 = 0;
        v92 = *(int *)(m_18 + 0x8190);
        ((Unk *)v92)->Func_00421eb0(1, 0);
        v113 = v26 + 148;
        v94 = K(7) >> 5;
        v93 = 1 << (K(7) & 31);
        ((int *)v113)[v94] = ~v93 & ((int *)v113)[v94];
        v157 = v26 + 148;
        v153 = K(8) >> 5;
        v117 = 1 << (K(8) & 31);
        ((int *)v157)[v153] = ~v117 & ((int *)v157)[v153];
        if (!((Unk *)v5)->Func_00441bf0(g_77e970)) {
            ((Unk *)v5)->Func_00440b30(g_77e9ec, 0, 0, 0);
        }
    }
    Func_004bc180(0);
    v11 = 3e+02f;
    *(S12 *)&v28 = *(S12 *)(v26 + 104);
    v21 = ((Unk *)&v28)->Func_00401900(v26 + 224);
    if (v21 > v11) {
        v19 = *(int *)(v5 + 16);
        *(S12 *)&v39 = *(S12 *)(v19 + 104);
        v38 = ((Unk *)&v39)->Func_00401dc0((int)&v59, Func_004135c0((int)&v45, (float)(KD(v11) - v21), v26 + 224));
        v34 = *(int *)(v5 + 16);
        *(S12 *)(v34 + 104) = *(S12 *)v38;
    }
    v85 = v26 + 148;
    v80 = K(20) >> 5;
    v43 = 1 << (K(20) & 31);
    ((int *)v85)[v80] = ~v43 & ((int *)v85)[v80];
    v106 = v26 + 148;
    v102 = K(7) >> 5;
    v96 = 1 << (K(7) & 31);
    ((int *)v106)[v102] = ~v96 & ((int *)v106)[v102];
    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f4), 0, 0);
    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8), 0, 0);
    return true;
}

bool Class_004b8050::Func_004b8050(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)Func_004e5d90())->Func_0043d0c0(a0);
    if (v5 == 0) {
        return false;
    }
    return (float)(*(float *)(v5 + 8) / (float)*(int *)(v5 + 64)) < 0.6f;
}

void Class_004b8c30::Func_004b8c30()
{
    int v117;
    S12 v113;
    float v94;
    float v93;
    int v92;
    float v91;
    S12 v83;
    S12 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v21 = 0.0f;
    v28 = 0.0f;
    if (Func_004e6100(g_77e8dc)) {
        v21 = 208.0f;
        v28 = 1.1e+03f;
    } else {
        if (Func_004e6100(g_77e8e0)) {
            v21 = 415.0f;
            v28 = 1.56e+03f;
        } else {
            if (Func_004e6100(g_77e8f0)) {
                v21 = 623.0f;
                v91 = v21 * 5814.0f;
                __asm { fld v91
                fsqrt
                fstp v91 }
                v28 = v91;
            } else {
                return;
            }
        }
    }
    v92 = Func_004e5d90();
    v59 = *(int *)(v92 + 16);
    *(S12 *)&v5 = *(S12 *)(v59 + 236);
    *(S12 *)&v70 = *(S12 *)(v59 + 104);
    v11 = ((Unk *)&v70)->Func_00401900((int)&v5);
    if (v11 < 5e+01f) {
        return;
    }
    v93 = v21 * *(float *)g_77ecfc;
    *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
    v39 = v93;
    v45 = (float)(v11 * v11) * 0.5f + v39;
    v94 = v45 * g_703698_d;
    __asm { fld v94
    fsqrt
    fstp v94 }
    v26 = v94;
    v26 = v26 - v28;
    v117 = Func_004135c0((int)&v83, (float)(KD(v26) - v11), (int)&v5);
    ((Unk *)(v59 + 104))->Func_004130b0(v117);
}

float Func_004b9330(float a0, float a1, float a2)
{
    float v11;
    float v5;

    v5 = KD(KD(a0) - a1) / (KD(a2) - a1);
    if (v5 > K(1.0f)) {
        v11 = 1.0f;
        goto L_4b937b;
    }
    if (v5 < K(0.0f)) {
        v11 = 0.0f;
        goto L_4b937b;
    }
    v11 = v5;
    L_4b937b:;
    return v11;
}

bool Class_004b9390::Func_004b9390(int a0)
{
    unsigned char v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    if (Func_004e6130((int)this, g_77e8d8, g_77e8f4, 0)) {
        v83 = K(21) >> 5;
        v70 = 1 << (K(21) & 31);
        v91 = (int)((((int *)(v11 + 148))[v83] & v70) != 0);
        if (v91 && *(int *)(a0 + 92) == -1 && ((*(int *)(a0 + 76) != -1 && *(int *)(a0 + 76) != 0x2328 && *(int *)(a0 + 76) != 0x6978) || *(unsigned char *)(a0 + 38))) {
            ((Unk *)v5)->Func_00440f50();
            v21 = *(int *)(a0 + 76);
            if (*(unsigned char *)(a0 + 38)) {
                v26 = *(int *)(*(int *)(g_78bc20 + 0x823c) + 0x23c);
            } else {
                if (v21 == 0 || v21 == 0x7b0c || v21 == 0x1194) {
                    v26 = 0;
                } else {
                    v26 = 1;
                }
            }
            v59 = 0.0f;
            v45 = 0.0f;
            v39 = 0.0f;
            v92 = *(int *)(v5 + 16);
            *(S12 *)(v92 + 104) = *(S12 *)&v59;
            Func_004e80e0(v26, 0);
            return true;
        }
    }
    if (Func_004e6130((int)this, g_77e8d8, g_77e8f4, 0)) {
        v94 = K(21) >> 5;
        v93 = 1 << (K(21) & 31);
        v113 = (int)((((int *)(v11 + 148))[v94] & v93) != 0);
        if (v113 && (*(unsigned char *)(a0 + 33) || *(unsigned char *)(a0 + 30) || *(unsigned char *)(a0 + 35))) {
            ((Unk *)v5)->Func_00440f50();
            v28 = *(int *)(g_78bc20 + 0x823c);
            if (*(unsigned char *)(a0 + 33) && Slot(*(int *)(v28 + K(1) * 116 + 0x2e4)) != 0) {
                ((Unk *)v28)->Func_004c4b10(1, 5);
            } else {
                if (*(unsigned char *)(a0 + 30) && Slot(*(int *)(v28 + K(0) * 116 + 0x2e4)) != 0) {
                    ((Unk *)v28)->Func_004c4b10(0, 2);
                } else {
                    if (*(unsigned char *)(a0 + 35) && Slot(*(int *)(v28 + K(2) * 116 + 0x2e4)) != 0) {
                        ((Unk *)v28)->Func_004c4b10(2, 7);
                    } else {
                        return false;
                    }
                }
            }
            Func_004e80e0(0, 1);
            return true;
        }
    }
    return false;
}

void EBallControlHandler::Func_004bbaa0(int a0)
{
    int v117;
    int v113;
    S36 v94;
    S60 v93;
    int v92;
    S12 v91;
    S12 v83;
    int v70;
    int v59;
    S20 v45;
    int v39;
    S48 v28;
    S60 v26;
    S60 v21;
    S12 v11;
    int v5;

    if (Func_004e6100(g_77e8e8)) {
        v5 = ((Unk *)Func_004e5d90())->Func_0043d0c0("balloonspeedmount.jan");
        if (v5 != 0 && (float)(*(float *)(v5 + 8) / (float)*(int *)(v5 + 64)) > 0.3f) {
            v92 = Func_004e5d90();
            v70 = *(int *)(v92 + 16);
            v59 = *(int *)(v70 + 0x170);
            *(int *)(v70 + 0x170) = 3;
            *(S12 *)&v11 = *(S12 *)(v70 + 64);
            ((Unk *)&v45)->Func_004156d0(Func_004e5d90());
            ((Unk *)&v45)->Func_0040da60((int)&v11, ((Unk *)&v11)->Func_00401dc0((int)&v91, ((Unk *)(v70 + 224))->Func_00401e80((int)&v83, -4e+01f)));
            v113 = Func_004e5d90();
            v117 = *(int *)(v113 + 52);
            ((Unk *)v117)->Func_0041fe50((int)&v45);
            *(int *)(v70 + 0x170) = v59;
            ((Unk *)v70)->Func_0046f1b0((int)&v39, 1);
        }
    }
}

bool Class_004bbed0::Func_004bbed0(int a0)
{
    int v5;

    v5 = ((Unk *)g_78bc20)->Func_00502250(1);
    if ((*(unsigned char *)(a0 + 30) && Slot(*(int *)(v5 + K(0) * 116 + 0x2e4)) == 0) || (*(unsigned char *)(a0 + 33) && Slot(*(int *)(v5 + K(1) * 116 + 0x2e4)) == 0) || (*(unsigned char *)(a0 + 35) && Slot(*(int *)(v5 + K(2) * 116 + 0x2e4)) == 0)) {
        return true;
    } else {
        return false;
    }
}

void Class_004bbf70::Func_004bbf70()
{
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = ((Unk *)v11)->Func_00440ac0(-1);
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        v21 = ((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8));
        if (Func_004e6100(g_77e8f4)) {
            if (!v21) {
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8), 0, 0);
            }
        } else {
            if (v21) {
                ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f8), 0, 0);
            }
        }
    }
    if (!Func_004e6100(g_77e8dc) && !Func_004e6100(g_77e8e0) && !Func_004e6100(g_77e8f0)) {
        v26 = *(int *)(v11 + 16);
        v45 = v26 + 148;
        v39 = K(20) >> 5;
        v28 = 1 << (K(20) & 31);
        ((int *)v45)[v39] = ~v28 & ((int *)v45)[v39];
    }
    (int)strncpy((char *)((int)this + 31), (const char *)v5, 0x100);
    m_120 = ((Unk *)v11)->Func_00440a70(0);
}

float Class_004bc120::Func_004bc120()
{
    float v26;
    int v21;
    int v11;
    float v5;

    v21 = *(int *)(m_18 + 0x818c);
    v11 = *(int *)(v21 + 16);
    v26 = ((Unk *)(v11 + 0x118))->Func_00401900(v11 + 224);
    v5 = (1.0f / v26 - 1.0f) * g_707548_f;
    return v5;
}

void EBallControlHandler::Func_004bc180(unsigned char a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_23c = 2;
    v5 = *(int *)(g_78bc20 + 0x8190);
    ((Unk *)v5)->Func_00440b30(a0 ? g_77ea58 : g_77ea54, 0, 1, 0);
    v11 = Func_004e5d90();
    v21 = *(int *)(v11 + 16);
    v39 = v21 + 148;
    v28 = K(8) >> 5;
    v26 = 1 << (K(8) & 31);
    ((int *)v39)[v28] = ~v26 & ((int *)v39)[v28];
}

int Class_004bc230::Func_004bc230(int a0)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = m_0;
    v59 = m_4;
    v45 = m_8;
    v39 = m_10;
    v28 = m_14;
    v26 = m_18;
    v21 = m_20;
    v11 = m_24;
    v5 = m_28;
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = v39;
    *(float *)(a0 + 20) = v28;
    *(float *)(a0 + 24) = v26;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = v21;
    *(float *)(a0 + 36) = v11;
    *(float *)(a0 + 40) = v5;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Class_004b7600::Func_004bc3a0(int a0)
{
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_707adc_c;
    m_230 = 0;
    m_23c = 0;
    m_240 = 0;
    (*(int *)&m_25c) = 0;
    m_268 = 0;
    m_26c = -1;
    m_270 = 0;
    m_274 = 0;
    m_275 = 1;
    m_276 = 0;
    m_278 = -1;
    m_280 = 3;
    m_284 = -1;
    m_288 = -1;
    m_290 = 0;
    m_294 = 3e+02f;
    m_298 = -g_707830_f;
    m_594 = 1.0f;
    m_598 = 0;
    m_5a0 = 0;
    m_5a4 = 0;
    m_1d = 1;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 * 116 + 0x2e0) = 0;
        *(int *)((int)this + v5 * 116 + 0x2e4) = -1;
        *(int *)((int)this + v5 * 116 + 0x2dc) = -1;
        *(int *)((int)this + v5 * 116 + 0x34c) = 0;
    }
    m_2dc = 2;
    m_350 = 5;
    m_3c4 = 7;
    m_358 = 0;
    m_354 = 0;
    m_2e4 = 1;
    m_2e0 = 0;
    m_3cc = -1;
    m_3c8 = 0;
    m_2a0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/LtriggerArrow_PC_01.tga", 1, 0);
    m_2a4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/RtriggerArrow_PC_01.tga", 1, 0);
    m_2a8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\icons\\ui_icons\\UI_Dpad_LEFT.tga", 1, 0);
    m_2ac = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\icons\\ui_icons\\UI_Dpad_RIGHT.tga", 1, 0);
    m_2b4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/Bubble/EmptySlot.tga", 1, 0);
    m_2bc = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/Bubble/Bracket.tga", 1, 0);
    m_2c0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/bubble.tga", 1, 0);
    m_2c4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("textures/fxtextures/fog shapes/fog_shapes_bubble_01.atx", 1, 0);
    m_2c8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/Bubble/BackpackInv.tga", 1, 0);
    m_2b8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/Bubble/BackpackInv_EmptySlot.tga", 1, 0);
    m_2cc = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/Bubble/Clairvoyanceable_Eye.tga", 1, 0);
    m_2d0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/Bubble/Clairvoyanceable_Burst.tga", 1, 0);
    m_2d4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/InventoryArrow.tga", 1, 0);
    Func_004c6390();
    return (int)this;
}

void EControlHandler::Func_004bc780(int a0)
{
}

int EBubbleControlHandler::Func_004bc790()
{
    return 1;
}

int EBubbleControlHandler::Func_004bc7a0()
{
    return (int)"bubble";
}

int EBubbleControlHandler::Func_004bc7b0(int a0)
{
    Func_004bc880();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EBubbleControlHandler::Func_004bc7e0()
{
    m_298 = -g_707830_f;
}

void Class_004bc800::Func_004bc800()
{
    int v5;

    *(int *)(m_260 + 32) = 0;
    m_26c = -1;
    m_278 = -1;
    m_276 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 * 116 + 0x2e0) = 0;
        *(int *)((int)this + v5 * 116 + 0x2e4) = -1;
    }
}

void EBubbleControlHandler::Func_004bc880()
{
    m_0 = (int)&g_707adc_c;
    Func_004e5d70();
}

int EBubbleControlHandler::Func_004bc8a0()
{
    delete (DV0 *)m_260;
    m_260 = 0;
    delete (DV0 *)m_264;
    m_264 = 0;
    _aligned_free((void *)Slot(m_25c));
    m_25c = 0;
    _aligned_free((void *)Slot(m_250));
    m_250 = 0;
    _aligned_free((void *)Slot(m_254));
    m_254 = 0;
    _aligned_free((void *)Slot(m_258));
    m_258 = 0;
    return Func_004bc9d0();
}

int EBubbleControlHandler::Func_004bc9d0()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(*(int *)((int)this + v5 * 116 + 0x34c), 1);
        *(int *)((int)this + v5 * 116 + 0x34c) = 0;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2a0, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2a4, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2a8, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2ac, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2b4, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2bc, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2c0, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2c8, 1);
    return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2b8, 1);
}

void Class_004bd5e0::Func_004bd5e0(int a0, int a1)
{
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

    m_98 = 0;
    if (a0 >= 0) {
        ((int *)((int)this + 156))[m_98] = a0;
        m_98 = m_98 + 1;
        m_8d = 1;
    } else {
        m_8d = 0;
    }
    if (a1 >= 0) {
        v5 = a1 - (a0 + 1);
        v11 = (v5 + 7) / 8;
        while (v11 != 0) {
            v21 = m_98 > 0 ? ((int *)((int)this + 152))[m_98] : -1;
            v59 = a1 - 1;
            v45 = v21 + 8;
            ((int *)((int)this + 156))[m_98] = v45 < v59 ? v45 : v59;
            m_98 = m_98 + 1;
            v11 = v11 - 1;
        }
        ((int *)((int)this + 156))[m_98] = m_1c - 1;
        m_98 = m_98 + 1;
        m_8e = 1;
    } else {
        v26 = m_1c - (a0 + 1);
        v28 = (v26 + 7) / 8;
        while (v28 != 0) {
            v39 = m_98 > 0 ? ((int *)((int)this + 152))[m_98] : -1;
            v83 = m_1c - 1;
            v70 = v39 + 8;
            ((int *)((int)this + 156))[m_98] = v70 < v83 ? v70 : v83;
            m_98 = m_98 + 1;
            v28 = v28 - 1;
        }
        m_8e = 0;
    }
    if (a0 >= 0 && m_98 > 1 && (a1 < 0 || m_98 > 2)) {
        m_90 = 1;
        m_80 = m_9c + 1;
        m_84 = m_a0;
        m_20 = m_80;
        return;
    }
    m_90 = 0;
    m_80 = 0;
    m_84 = m_9c;
    m_20 = 0;
}

int Class_004becb0::Func_004becb0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_24;
    if (v21 == -1) {
        v26 = 0;
    } else {
        v5 = ((Unk *)((int)this + 4))->Func_006a5620(v21);  // ResourceList::GetFromBack
        if (v5 == 0) {
            v26 = 0;
        } else {
            v11 = *(int *)(v5 + 8);
            v26 = v11;
        }
    }
    return v26;
}

int Class_004bed10::Func_004bed10()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_20;
    if (v21 == -1) {
        v26 = 0;
    } else {
        v5 = ((Unk *)((int)this + 4))->Func_006a5620(v21);  // ResourceList::GetFromBack
        if (v5 == 0) {
            v26 = 0;
        } else {
            v11 = *(int *)(v5 + 8);
            v26 = v11;
        }
    }
    return v26;
}

void Class_004bed70::Func_004bed70(int a0)
{
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    int v96;
    int v85;
    int v80;
    float v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (((V6_i *)a0)->Call() == 2 || *(int *)(a0 + 32) < 0) {
        return;
    }
    if (a0 == m_264) {
        v5 = a0;
        v26 = ((V9_f *)a0)->Call();
        v28 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
        v11 = *(int *)(v28 + 8);
        v21 = ((Unk *)v5)->Func_004bf100();
        if (v21 != 0) {
            v45 = ((Unk *)v11)->Func_00423f00(v21);
            v26 = v26;
            v91 = v26;
            v83 = v26;
            v70 = 1.5f;
            v59 = 1.5f;
            v39 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_2a0, 0);
            v190 = 0.0f;
            v148 = 0.0f;
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v39, 4e+01f, 35.0f, 1, (int)&g_7915fc_c, 0, (int)&v190, (int)&v70, 0.0f, 0, 0, 0, 0);
        }
        v21 = ((Unk *)v5)->Func_004bf170();
        if (v21 != 0) {
            v113 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_2a4, 0);
            ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v113, (int)&v153, (int)&v92);
            v236 = (float)(unsigned int)v153 / 2.0f;
            v232 = (float)(unsigned int)v92 / 2.0f;
            v94 = v236;
            v93 = v232;
            v117 = ((Unk *)v11)->Func_00423f00(v21);
            v26 = v26;
            v24 = v26;
            v19 = v26;
            v8 = 1.5f;
            v157 = 1.5f;
            v198 = 0.0f;
            v194 = 0.0f;
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v113, 5e+02f, 35.0f, 1, (int)&g_7915fc_c, 0, (int)&v198, (int)&v8, 0.0f, 0, 0, 0, 0);
        }
        return;
    }
    v43 = ((V9_f *)a0)->Call();
    v80 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v34 = *(int *)(v80 + 8);
    v38 = (int)"Items";
    if (v38 != 0) {
        v96 = ((Unk *)v34)->Func_00423f00(v38);
        v43 = v43;
        v144 = v43;
        v140 = v43;
        v106 = 1.5f;
        v102 = 1.5f;
        v85 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_2a0, 0);
        v227 = 0.0f;
        v223 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v85, 4e+01f, 35.0f, 1, (int)&g_7915fc_c, 0, (int)&v227, (int)&v106, 0.0f, 0, 0, 0, 0);
    }
}

int Class_004bf100::Func_004bf100()
{
    if (m_90 > 0) {
        if (m_8d && m_90 == 1) {
            return (int)"Poppers";
        }
        if (m_8e && m_90 == m_98 - 1) {
            return (int)"Items";
        }
        return (int)"More\nItems";
    } else {
        return 0;
    }
}

int Class_004bf170::Func_004bf170()
{
    if (m_90 < m_98 - 1) {
        if (m_8e && m_90 == m_98 - 2) {
            return (int)"Emo Tags";
        }
        if (m_8d && m_90 == 0) {
            return (int)"Items";
        }
        return (int)"More\nItems";
    } else {
        return (int)"Powers";
    }
}
