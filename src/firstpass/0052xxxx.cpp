// First pass, functions 0x00520000 to 0x0052ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S72 { int m[18]; };
struct S76 { int m[19]; };
struct S104 { int m[26]; };
struct S132 { int m[33]; };
struct S136 { int m[34]; };
struct S144 { int m[36]; };
struct S172 { int m[43]; };
struct S208 { int m[52]; };
struct S240 { int m[60]; };
struct S5304 { int m[1326]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70d27c_c;
extern char g_78c198_c;
extern char g_791490_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_7952c4_c;
extern int g_77e974;
extern int g_77e9ec;
extern int g_78bc20;
extern int g_78c798;
extern int g_78c7f0;
extern int g_795868;
extern unsigned char g_78c7f4_b;

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall GetExitCodeThread(int, int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00402100();
    int Func_00408960(int, int);
    int Func_004130b0(int);
    int Func_004136d0(int, int);
    int Func_0041c790();
    int Func_0041f6b0(const char *, int);
    int Func_00420ff0();
    int Func_0042e2a0(int);
    int Func_004300c0(int, int);
    int Func_00433e50(int, int);
    bool Func_00440b30(int, int, int, int);
    bool Func_00441bf0(int);
    int Func_00445e40(int);
    int Func_0047b4f0(int, float);
    int Func_0047c5c0();
    int Func_00481920(int, int);
    int Func_004b4c50(int, int);
    int Func_004b4cc0();
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5db0();
    int Func_004e5e80();
    bool Func_004e5f90();
    float Func_004e7fe0(int, int, float, int);
    int Func_004ea320(int);
    unsigned char Func_00502170(int, int);
    int Func_00504bf0(const char *);
    int Func_00507660(int);
    int Func_0050e570();
    int Func_0051d050(int);
    int Func_0051d080();
    int Func_0051d3a0();
    int Func_0051d6a0(int, int, int, int, int);
    void Func_00520400(int, int, int, unsigned char, unsigned char, unsigned char);
    void Func_00520870(int, int, int, int, unsigned char);
    void Func_00521150(int, int, int, unsigned char, unsigned char, unsigned char);
    void Func_005214a0(int, int, int, int, int, unsigned char);
    void Func_00521b40(int, int, int, unsigned char, unsigned char);
    void Func_00521e60(int, int, int, int, unsigned char, unsigned char);
    void Func_00522190(int, int, int, int, int, int, unsigned char);
    int Func_00522620();
    int Func_005226a0(int, int);
    int Func_00522780(int, int, unsigned char);
    int Func_005228d0(int);
    int Func_00522940(int, int);
    int Func_00522e70(int, int, int, int);
    void Func_00522f20(int, int, int, int, int);
    void Func_005230e0(int, int, int, int, int, int);
    int Func_00523270(int, float, int, int, int);
    void Func_00524950(int);
    int Func_00524ad0(float, float, float, float, float, float, float, float, float);
    int Func_00524b70(int);
    int Func_00524dd0(float, float, int);
    int Func_00525df0(int, int, int, int, int);
    int Func_00525e70(int, int);
    int Func_00525f00(int, int, int, int);
    int Func_00526010(int, int, int, int, int, int, float, unsigned char, unsigned char);
    void Func_00526f40(int, int, int, int, int);
    void Func_00527310(int, int, int, int, int, int, int, unsigned char, int);
    void Func_00527650(int, int, int, int, int, int, int, unsigned char, int, int);
    void Func_005279f0(int, int, int, int, int, int, int);
    void Func_00527ce0(int, int, int, int, int, int, int, int, float);
    int Func_00528530(int, int, int);
    int Func_00528630();
    int Func_005286f0();
    int Func_005287b0(int);
    void Func_00528f20(int, int);
    float Func_00528ff0(int);
    int Func_00529040(int, float);
    void Func_005291a0();
    int Func_005291f0(int);
    int Func_00529320();
    int Func_00529330();
    int Func_00529340();
    int Func_00529360(int);
    void Func_00529390();
    bool Func_00529550();
    void Func_00529680();
    void Func_0052a520();
    int Func_0052a5e0();
    unsigned char Func_0052a650(float);
    int Func_0052a700();
    float Func_0052a710();
    int Func_0052a760(int);
    int Func_0052a7f0(int);
    int Func_0052a870(int);
    int Func_0052a900(int);
    int Func_0052a990(int);
    int Func_0052aa20(int);
    float Func_0052aab0();
    float Func_0052ab00();
    int Func_0052ab50(int);
    int Func_0052abd0(int);
    float Func_0052ac50();
    float Func_0052aca0();
    int Func_0052acf0(int);
    float Func_0052ad60();
    float Func_0052adc0();
    int Func_0052ae10(int);
    int Func_0052ae90(int);
    int Func_0052af10(int);
    int Func_0052af80(int);
    int Func_0052b000(int);
    int Func_0052b090(int);
    int Func_0052b110(int);
    int Func_0052b180(int);
    int Func_0052b200(int);
    int Func_0052b280();
    int Func_0052b2e0(int);
    float Func_0052b360();
    float Func_0052b3b0();
    float Func_0052b400();
    float Func_0052b450();
    int Func_0052b4a0(int);
    int Func_0052b510(int);
    float Func_0052b580();
    int Func_0052b5d0(int);
    int Func_0052b640(int);
    int Func_0052b6b0(int);
    int Func_0052b720(int);
    float Func_0052b790();
    int Func_0052b7e0(int);
    int Func_0052b860(int);
    int Func_0052b8f0(int);
    int Func_0052b960(int);
    int Func_0052b9e0(int);
    float Func_0052ba60();
    int Func_0052bac0(int);
    int Func_0052bb30(int);
    int Func_0052bbc0(int);
    int Func_0052bc40(int);
    int Func_0052bcc0(int);
    int Func_0052bd50(int);
    float Func_0052bdd0();
    int Func_0052be20(int);
    int Func_0052be90(int);
    int Func_0052bf10(int);
    int Func_0052bf90(int);
    float Func_0052c010();
    int Func_0052c060(int);
    int Func_0052c0d0(int);
    int Func_0052c140(int);
    int Func_0052c1b0(int);
    int Func_0052c240(int);
    float Func_0052c2d0();
    int Func_0052c330(int);
    int Func_0052c3a0(int);
    int Func_0052c420(int);
    int Func_0052c4a0(int);
    int Func_0052c520(int);
    int Func_0052c590(int);
    int Func_0052c610(int);
    int Func_0052c690(int);
    float Func_0052c710();
    int Func_0052c760(int);
    int Func_0052c7e0(int);
    int Func_0052c850(int);
    int Func_0052c8c0(int);
    int Func_0052c940(int);
    float Func_0052c9c0();
    int Func_0052ca10(int);
    int Func_0052ca90(int);
    int Func_0052cb00(int);
    int Func_0052cb70(int);
    float Func_0052cbe0(unsigned char);
    int Func_0052cc30();
    float Func_0052cc80();
    int Func_0052ccc0(int);
    int Func_0052cd30(int);
    int Func_0052cda0(int);
    int Func_0052ce10(int);
    int Func_0052ce80(int);
    int Func_0052cef0(int);
    int Func_0052cf60(int);
    int Func_0052cfe0(int);
    int Func_0052d060();
    int Func_0052d130();
    int Func_0052e300();
    void Func_0052e520(float);
    int Func_0052e840();
    int Func_0052f0f0();
    int Func_005331c0(int, int);
    int Func_00533230();
    int Func_00670bc0(int, int, int, int);
    int Func_00670e70(int);
    int Func_006711d0();
    int Func_0067d2a0(int, int, int);
    int Func_0067ec20(int);
    int Func_0067ed00(int);
    int Func_0067ee30(int, int, int);
    int Func_00685430(int, int);
    int Func_00685930(int);
    int Func_006a4ac0(int);
    int Func_006a4b70();
};

int Func_004135c0(int, float, int);
float Func_005291b0(float, float, float);
bool Func_0052d150();
bool Func_0052d1d0();
void Func_0052d290();
void Func_0052d310();
int __stdcall Func_0052d370(int);
int Func_005cfee0(int, int, int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_0052d130();
    int Func_0052e300();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x10];
    int m_1c;
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x28];
    int m_54;
    int m_58;
    char pad5c[0x32];
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
};

class Class_004b7600 : public Unk {
public:
    int Func_005291f0(int a0);

    int m_0;
    char pad4[0x22c];
    int m_230;
};

class Class_004e7eb0 : public Unk {
public:
    void Func_0052a520();

    char pad0[0x240];
    float m_240;
    unsigned char m_244;
};

class Class_0050d020 : public Unk {
public:
    void Func_00520400(int a0, int a1, int a2, unsigned char a3, unsigned char a4, unsigned char a5);
    void Func_00520870(int a0, int a1, int a2, int a3, unsigned char a4);
    void Func_00521150(int a0, int a1, int a2, unsigned char a3, unsigned char a4, unsigned char a5);
    void Func_005214a0(int a0, int a1, int a2, int a3, int a4, unsigned char a5);
    void Func_00521b40(int a0, int a1, int a2, unsigned char a3, unsigned char a4);
    void Func_00521e60(int a0, int a1, int a2, int a3, unsigned char a4, unsigned char a5);
    void Func_00522190(int a0, int a1, int a2, int a3, int a4, int a5, unsigned char a6);
    int Func_00522620();
    int Func_00522780(int a0, int a1, unsigned char a2);
    int Func_005228d0(int a0);
    int Func_00522940(int a0, int a1);
    int Func_00522e70(int a0, int a1, int a2, int a3);
    void Func_00522f20(int a0, int a1, int a2, int a3, int a4);
    void Func_005230e0(int a0, int a1, int a2, int a3, int a4, int a5);
    int Func_00523270(int a0, float a1, int a2, int a3, int a4);
    int Func_00524b70(int a0);
    int Func_00525df0(int a0, int a1, int a2, int a3, int a4);
    int Func_00525e70(int a0, int a1);
    int Func_00525f00(int a0, int a1, int a2, int a3);
    int Func_00526010(int a0, int a1, int a2, int a3, int a4, int a5, float a6, unsigned char a7, unsigned char a8);
    void Func_00526f40(int a0, int a1, int a2, int a3, int a4);
    void Func_00527310(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7, int a8);
    void Func_00527650(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9);
    void Func_005279f0(int a0, int a1, int a2, int a3, int a4, int a5, int a6);
    void Func_00527ce0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8);
    int Func_00528530(int a0, int a1, int a2);
    int Func_00528630();
    int Func_005286f0();
    void Func_00528f20(int a0, int a1);

    char pad0[0x194];
    int m_194;
    char pad198[0xa0];
    int m_238;
    char pad23c[0xd4];
    S8 m_310;
    S8 m_318;
    int m_320;
    S8 m_324;
    float m_32c;
    char pad330[0xc];
    int m_33c;
    int m_340;
    int m_344;
    char pad348[0x14];
    int m_35c;
    char pad360[0x6798];
    int m_6af8;
    char pad6afc[0x1c];
    int m_6b18;
    int m_6b1c;
    int m_6b20;
    char pad6b24[0x6c];
    int m_6b90;
    char pad6b94[0x141c];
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
    char pad8014[0x14];
    int m_8028;
    char pad802c[0x4];
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    char pad8048[0x3c];
    int m_8084;
    int m_8088;
    char pad808c[0x4];
    int m_8090;
    char pad8094[0x10];
    int m_80a4;
    char pad80a8[0x18];
    int m_80c0;
    char pad80c4[0xa0];
    int m_8164;
};

class Class_005226a0 : public Unk {
public:
    int Func_005226a0(int a0, int a1);

    char pad0[0x194];
    int m_194;
    char pad198[0xa0];
    int m_238;
    char pad23c[0x7d74];
    int m_7fb0;
};

class Class_00524950 : public Unk {
public:
    void Func_00524950(int a0);

    char pad0[0x194];
    int m_194;
    char pad198[0xa4];
    int m_23c;
};

class Class_00524ad0 : public Unk {
public:
    int Func_00524ad0(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8);

    char pad0[0x194];
    int m_194;
};

class Class_005287b0 : public Unk {
public:
    int Func_005287b0(int a0);
};

class Class_00528ff0 : public Unk {
public:
    float Func_00528ff0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00529040 : public Unk {
public:
    int Func_00529040(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
};

class Class_005291a0 : public Unk {
public:
    void Func_005291a0();
};

class Class_0052a700 : public Unk {
public:
    int Func_0052a700();
};

class Class_0052a710 : public Unk {
public:
    float Func_0052a710();
};

class Class_0052a760 : public Unk {
public:
    int Func_0052a760(int a0);
};

class Class_0052a7f0 : public Unk {
public:
    int Func_0052a7f0(int a0);
};

class Class_0052a870 : public Unk {
public:
    int Func_0052a870(int a0);
};

class Class_0052a900 : public Unk {
public:
    int Func_0052a900(int a0);
};

class Class_0052a990 : public Unk {
public:
    int Func_0052a990(int a0);
};

class Class_0052aa20 : public Unk {
public:
    int Func_0052aa20(int a0);
};

class Class_0052aab0 : public Unk {
public:
    float Func_0052aab0();
};

class Class_0052ab00 : public Unk {
public:
    float Func_0052ab00();
};

class Class_0052ab50 : public Unk {
public:
    int Func_0052ab50(int a0);
};

class Class_0052abd0 : public Unk {
public:
    int Func_0052abd0(int a0);
};

class Class_0052ac50 : public Unk {
public:
    float Func_0052ac50();
};

class Class_0052aca0 : public Unk {
public:
    float Func_0052aca0();
};

class Class_0052acf0 : public Unk {
public:
    int Func_0052acf0(int a0);
};

class Class_0052ad60 : public Unk {
public:
    float Func_0052ad60();
};

class Class_0052adc0 : public Unk {
public:
    float Func_0052adc0();
};

class Class_0052ae10 : public Unk {
public:
    int Func_0052ae10(int a0);
};

class Class_0052ae90 : public Unk {
public:
    int Func_0052ae90(int a0);
};

class Class_0052af10 : public Unk {
public:
    int Func_0052af10(int a0);
};

class Class_0052af80 : public Unk {
public:
    int Func_0052af80(int a0);
};

class Class_0052b000 : public Unk {
public:
    int Func_0052b000(int a0);
};

class Class_0052b090 : public Unk {
public:
    int Func_0052b090(int a0);
};

class Class_0052b110 : public Unk {
public:
    int Func_0052b110(int a0);
};

class Class_0052b180 : public Unk {
public:
    int Func_0052b180(int a0);
};

class Class_0052b200 : public Unk {
public:
    int Func_0052b200(int a0);
};

class Class_0052b280 : public Unk {
public:
    int Func_0052b280();
};

class Class_0052b2e0 : public Unk {
public:
    int Func_0052b2e0(int a0);
};

class Class_0052b360 : public Unk {
public:
    float Func_0052b360();
};

class Class_0052b3b0 : public Unk {
public:
    float Func_0052b3b0();
};

class Class_0052b400 : public Unk {
public:
    float Func_0052b400();
};

class Class_0052b450 : public Unk {
public:
    float Func_0052b450();
};

class Class_0052b4a0 : public Unk {
public:
    int Func_0052b4a0(int a0);
};

class Class_0052b510 : public Unk {
public:
    int Func_0052b510(int a0);
};

class Class_0052b580 : public Unk {
public:
    float Func_0052b580();
};

class Class_0052b5d0 : public Unk {
public:
    int Func_0052b5d0(int a0);
};

class Class_0052b640 : public Unk {
public:
    int Func_0052b640(int a0);
};

class Class_0052b6b0 : public Unk {
public:
    int Func_0052b6b0(int a0);
};

class Class_0052b720 : public Unk {
public:
    int Func_0052b720(int a0);
};

class Class_0052b790 : public Unk {
public:
    float Func_0052b790();
};

class Class_0052b7e0 : public Unk {
public:
    int Func_0052b7e0(int a0);
};

class Class_0052b860 : public Unk {
public:
    int Func_0052b860(int a0);
};

class Class_0052b8f0 : public Unk {
public:
    int Func_0052b8f0(int a0);
};

class Class_0052b960 : public Unk {
public:
    int Func_0052b960(int a0);
};

class Class_0052b9e0 : public Unk {
public:
    int Func_0052b9e0(int a0);
};

class Class_0052ba60 : public Unk {
public:
    float Func_0052ba60();
};

class Class_0052bac0 : public Unk {
public:
    int Func_0052bac0(int a0);
};

class Class_0052bb30 : public Unk {
public:
    int Func_0052bb30(int a0);
};

class Class_0052bbc0 : public Unk {
public:
    int Func_0052bbc0(int a0);
};

class Class_0052bc40 : public Unk {
public:
    int Func_0052bc40(int a0);
};

class Class_0052bcc0 : public Unk {
public:
    int Func_0052bcc0(int a0);
};

class Class_0052bd50 : public Unk {
public:
    int Func_0052bd50(int a0);
};

class Class_0052bdd0 : public Unk {
public:
    float Func_0052bdd0();
};

class Class_0052be20 : public Unk {
public:
    int Func_0052be20(int a0);
};

class Class_0052be90 : public Unk {
public:
    int Func_0052be90(int a0);
};

class Class_0052bf10 : public Unk {
public:
    int Func_0052bf10(int a0);
};

class Class_0052bf90 : public Unk {
public:
    int Func_0052bf90(int a0);
};

class Class_0052c010 : public Unk {
public:
    float Func_0052c010();
};

class Class_0052c060 : public Unk {
public:
    int Func_0052c060(int a0);
};

class Class_0052c0d0 : public Unk {
public:
    int Func_0052c0d0(int a0);
};

class Class_0052c140 : public Unk {
public:
    int Func_0052c140(int a0);
};

class Class_0052c1b0 : public Unk {
public:
    int Func_0052c1b0(int a0);
};

class Class_0052c240 : public Unk {
public:
    int Func_0052c240(int a0);
};

class Class_0052c2d0 : public Unk {
public:
    float Func_0052c2d0();
};

class Class_0052c330 : public Unk {
public:
    int Func_0052c330(int a0);
};

class Class_0052c3a0 : public Unk {
public:
    int Func_0052c3a0(int a0);
};

class Class_0052c420 : public Unk {
public:
    int Func_0052c420(int a0);
};

class Class_0052c4a0 : public Unk {
public:
    int Func_0052c4a0(int a0);
};

class Class_0052c520 : public Unk {
public:
    int Func_0052c520(int a0);
};

class Class_0052c590 : public Unk {
public:
    int Func_0052c590(int a0);
};

class Class_0052c610 : public Unk {
public:
    int Func_0052c610(int a0);
};

class Class_0052c690 : public Unk {
public:
    int Func_0052c690(int a0);
};

class Class_0052c710 : public Unk {
public:
    float Func_0052c710();
};

class Class_0052c760 : public Unk {
public:
    int Func_0052c760(int a0);
};

class Class_0052c7e0 : public Unk {
public:
    int Func_0052c7e0(int a0);
};

class Class_0052c850 : public Unk {
public:
    int Func_0052c850(int a0);
};

class Class_0052c8c0 : public Unk {
public:
    int Func_0052c8c0(int a0);
};

class Class_0052c940 : public Unk {
public:
    int Func_0052c940(int a0);
};

class Class_0052c9c0 : public Unk {
public:
    float Func_0052c9c0();
};

class Class_0052ca10 : public Unk {
public:
    int Func_0052ca10(int a0);
};

class Class_0052ca90 : public Unk {
public:
    int Func_0052ca90(int a0);
};

class Class_0052cb00 : public Unk {
public:
    int Func_0052cb00(int a0);
};

class Class_0052cb70 : public Unk {
public:
    int Func_0052cb70(int a0);
};

class Class_0052cbe0 : public Unk {
public:
    float Func_0052cbe0(unsigned char a0);
};

class Class_0052cc30 : public Unk {
public:
    int Func_0052cc30();
};

class Class_0052cc80 : public Unk {
public:
    float Func_0052cc80();
};

class Class_0052ccc0 : public Unk {
public:
    int Func_0052ccc0(int a0);
};

class Class_0052cd30 : public Unk {
public:
    int Func_0052cd30(int a0);
};

class Class_0052cda0 : public Unk {
public:
    int Func_0052cda0(int a0);
};

class Class_0052ce10 : public Unk {
public:
    int Func_0052ce10(int a0);
};

class Class_0052ce80 : public Unk {
public:
    int Func_0052ce80(int a0);
};

class Class_0052cef0 : public Unk {
public:
    int Func_0052cef0(int a0);
};

class Class_0052cf60 : public Unk {
public:
    int Func_0052cf60(int a0);
};

class Class_0052cfe0 : public Unk {
public:
    int Func_0052cfe0(int a0);
};

class Class_0052d060 : public Unk {
public:
    int Func_0052d060();

    char pad0[0x20];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x28];
    int m_54;
    int m_58;
    char pad5c[0x31];
    unsigned char m_8d;
    char pad8e[0x1];
    unsigned char m_8f;
    int m_90;
    char pad94[0x40];
    float m_d4;
    int m_d8;
};

class Class_0052e520 : public Unk {
public:
    void Func_0052e520(float a0);

    char pad0[0xd4];
    float m_d4;
    int m_d8;
};

class ELadderControlHandler : public Unk {
public:
    int Func_00529320();
    int Func_00529330();
    int Func_00529340();
    int Func_00529360(int a0);
    void Func_00529390();
    bool Func_00529550();
    void Func_00529680();
    int Func_0052a5e0();
    unsigned char Func_0052a650(float a0);

    char pad0[0x18];
    int m_18;
    char pad1c[0x214];
    int m_230;
};

void Class_0050d020::Func_00520400(int a0, int a1, int a2, unsigned char a3, unsigned char a4, unsigned char a5)
{
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    S16 v117;
    S16 v113;
    S16 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S136 v45;
    int v39;
    float v28;
    float v26;
    unsigned char v21;
    float v11;
    float v5;

    v153 = *(int *)(g_78bc20 + 0x1cc);
    v70 = *(int *)v153;
    *(S8 *)&v28 = m_310;
    v21 = v28 == 0.0f && v26 == 0.0f ? 0 : 1;
    v59 = m_320;
    *(S8 *)&v11 = m_324;
    v93 = m_238;
    v92 = (int)(a3 != 0);
    v91 = !*(unsigned char *)(v70 + 28) && !*(unsigned char *)(v70 + 29) ? 0 : 1;
    v83 = v21 ? 11 : 1;
    if (v59 != 0) {
        v83 = v21 ? 13 : 5;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v93] + v92 * 0x138 + v91 * 156))[v83]);
    Func_0051d050(a0);
    Func_0051d080();
    Func_0051d3a0();
    if (v59 != 0) {
        v8 = v11;
        v157 = v5;
        (*(float *)&v94) = v8;
        *(float *)((char *)&v94 + 4) = v157;
        *(float *)((char *)&v94 + 8) = 1.0f;
        *(float *)((char *)&v94 + 12) = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(5, (int)&v94, 1);
    }
    if (v21) {
        (*(float *)&v113) = 1.0f;
        *(float *)((char *)&v113 + 4) = 1.0f;
        *(float *)((char *)&v113 + 8) = 1.0f;
        *(float *)((char *)&v113 + 12) = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(12, (int)&v113, 1);
        v24 = v28;
        v19 = v26;
        (*(float *)&v117) = v24;
        *(float *)((char *)&v117 + 4) = v19;
        *(float *)((char *)&v117 + 8) = 0.0f;
        *(float *)((char *)&v117 + 12) = 0.0f;
        ((Unk *)m_194)->Func_0067ee30(13, (int)&v117, 1);
    }
    if (a5) {
        ((Unk *)m_194)->Func_0067ed00(m_8090);
    } else {
        if (v59 != 0) {
            ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fc4 : m_7fc0);
        } else {
            ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fbc : m_7fb8);
        }
    }
    v38 = 2;
    v34 = (int)&v45;
    while ((v38 = v38 - 1) >= 0) {
        ((Unk *)v34)->Func_00402100();
        v34 = v34 + 68;
    }
    *(int *)((char *)&v45 + 4) = a1;
    if (a2 != 0) {
        *(int *)((char *)&v45 + 60) = a2;
    }
    *(int *)((char *)&v45 + 72) = v59;
    Func_00528f20((int)&v45, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v45, (int)(v59 != 0) + 1);
    v80 = 2;
    v43 = (int)&v45;
    v43 = K(68) * v80 + v43;
    while ((v80 = v80 - 1) >= 0) {
        v43 = v43 - 68;
    }
}

void Class_0050d020::Func_00520870(int a0, int a1, int a2, int a3, unsigned char a4)
{
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    S16 v113;
    S16 v94;
    S16 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S208 v45;
    int v39;
    float v28;
    float v26;
    unsigned char v21;
    float v11;
    float v5;

    v117 = *(int *)(g_78bc20 + 0x1cc);
    v70 = *(int *)v117;
    *(S8 *)&v28 = m_310;
    v21 = v28 == 0.0f && v26 == 0.0f ? 0 : 1;
    v59 = m_320;
    *(S8 *)&v11 = m_324;
    v92 = m_238;
    v91 = !*(unsigned char *)(v70 + 28) && !*(unsigned char *)(v70 + 29) ? 0 : 1;
    v83 = v21 ? 12 : 2;
    if (v59 != 0) {
        v83 = 6;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v92] + v91 * 156))[v83]);
    Func_0051d050(a0);
    Func_0051d080();
    Func_0051d3a0();
    if (v59 != 0) {
        v157 = v11;
        v153 = v5;
        (*(float *)&v93) = v157;
        *(float *)((char *)&v93 + 4) = v153;
        *(float *)((char *)&v93 + 8) = 1.0f;
        *(float *)((char *)&v93 + 12) = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(5, (int)&v93, 1);
    }
    if (v21) {
        (*(float *)&v94) = 1.0f;
        *(float *)((char *)&v94 + 4) = 1.0f;
        *(float *)((char *)&v94 + 8) = 1.0f;
        *(float *)((char *)&v94 + 12) = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(12, (int)&v94, 1);
        ((Unk *)m_194)->Func_0067ee30(13, (int)&v94, 1);
        v19 = v28;
        v8 = v26;
        (*(float *)&v113) = v19;
        *(float *)((char *)&v113 + 4) = v8;
        *(float *)((char *)&v113 + 8) = 0.0f;
        *(float *)((char *)&v113 + 12) = 0.0f;
        ((Unk *)m_194)->Func_0067ee30(13, (int)&v113, 1);
        ((Unk *)m_194)->Func_0067ee30(14, (int)&g_7952c4_c, 1);
    }
    if (v59 != 0) {
        ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fd4 : m_7fd0);
    } else {
        ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fcc : m_7fc8);
    }
    v34 = 3;
    v24 = (int)&v45;
    while ((v34 = v34 - 1) >= 0) {
        ((Unk *)v24)->Func_00402100();
        v24 = v24 + 68;
    }
    *(int *)((char *)&v45 + 4) = a1;
    *(int *)((char *)&v45 + 72) = a2;
    *(int *)((char *)&v45 + 100) = 3;
    if (a3 != 0) {
        *(int *)((char *)&v45 + 128) = a3;
    }
    *(int *)((char *)&v45 + 140) = v59;
    Func_00528f20((int)&v45, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v45, (int)(v59 != 0) + 2);
    v43 = 3;
    v38 = (int)&v45;
    v38 = K(68) * v43 + v38;
    while ((v43 = v43 - 1) >= 0) {
        v38 = v38 - 68;
    }
}

void Class_0050d020::Func_00521150(int a0, int a1, int a2, unsigned char a3, unsigned char a4, unsigned char a5)
{
    int v144;
    int v140;
    int v106;
    int v102;
    float v96;
    float v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S24 v92;
    int v91;
    S36 v83;
    int v70;
    S24 v59;
    int v45;
    S36 v39;
    int v28;
    int v26;
    S60 v21;
    float v11;
    float v5;

    v80 = *(int *)(g_78bc20 + 0x1cc);
    v117 = *(int *)v80;
    v113 = m_320;
    *(S8 *)&v11 = m_324;
    v19 = m_238;
    v8 = (int)(a3 != 0);
    v157 = !*(unsigned char *)(v117 + 28) && !*(unsigned char *)(v117 + 29) ? 0 : 1;
    v153 = 2;
    if (v113 != 0) {
        v153 = 6;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v19] + v8 * 0x138 + v157 * 156))[v153]);
    Func_0051d050(a0);
    Func_0051d080();
    Func_0051d3a0();
    if (v113 != 0) {
        v96 = v11;
        v85 = v5;
        v43 = v96;
        v38 = v85;
        v34 = 1.0f;
        v24 = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(5, (int)&v43, 1);
    }
    if (v113 != 0) {
        ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fe4 : m_7fe0);
    } else {
        ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fdc : m_7fd8);
    }
    v106 = 3;
    v102 = (int)&v94;
    while ((v106 = v106 - 1) >= 0) {
        ((Unk *)v102)->Func_00402100();
        v102 = v102 + 68;
    }
    v93 = a1;
    v70 = a2;
    v28 = v113;
    Func_00528f20((int)&v94, 1);
    if (a5) {
        v91 = 3;
        v45 = 3;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v94, (int)(v113 != 0) + 2);
    v144 = 3;
    v140 = (int)&v94;
    v140 = K(68) * v144 + v140;
    while ((v144 = v144 - 1) >= 0) {
        v140 = v140 - 68;
    }
}

void Class_0050d020::Func_005214a0(int a0, int a1, int a2, int a3, int a4, unsigned char a5)
{
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S60 v94;
    int v93;
    int v92;
    S60 v91;
    int v83;
    S24 v70;
    int v59;
    S24 v45;
    int v39;
    S8 v28;
    int v26;
    S60 v21;
    float v11;
    float v5;

    v96 = *(int *)(g_78bc20 + 0x1cc);
    v8 = *(int *)v96;
    v157 = m_320;
    *(S8 *)&v11 = m_324;
    v34 = m_238;
    v24 = !*(unsigned char *)(v8 + 28) && !*(unsigned char *)(v8 + 29) ? 0 : 1;
    v19 = 3;
    if (v157 != 0) {
        v19 = 7;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v34] + v24 * 156))[v19]);
    Func_0051d050(a0);
    Func_0051d080();
    Func_0051d3a0();
    if (v157 != 0) {
        v106 = v11;
        v102 = v5;
        v85 = v106;
        v80 = v102;
        v43 = 1.0f;
        v38 = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(5, (int)&v85, 1);
    }
    if (v157 != 0) {
        ((Unk *)m_194)->Func_0067ed00(a5 ? m_7ff4 : m_7ff0);
    } else {
        ((Unk *)m_194)->Func_0067ed00(a5 ? m_7fec : m_7fe8);
    }
    v144 = 4;
    v140 = (int)&v153;
    while ((v144 = v144 - 1) >= 0) {
        ((Unk *)v140)->Func_00402100();
        v140 = v140 + 68;
    }
    v117 = a1;
    v93 = a2;
    v83 = a3;
    v59 = 3;
    if (a4 != 0) {
        v39 = a4;
    }
    v26 = v157;
    Func_00528f20((int)&v153, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v153, (int)(v157 != 0) + 3);
    v190 = 4;
    v148 = (int)&v153;
    v148 = K(68) * v190 + v148;
    while ((v190 = v190 - 1) >= 0) {
        v148 = v148 - 68;
    }
}

void Class_0050d020::Func_00521b40(int a0, int a1, int a2, unsigned char a3, unsigned char a4)
{
    int v96;
    int v85;
    int v80;
    int v43;
    float v38;
    float v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S60 v45;
    int v39;
    S12 v28;
    S60 v26;
    S60 v21;
    float v11;
    float v5;

    v24 = *(int *)(g_78bc20 + 0x1cc);
    v92 = *(int *)v24;
    v91 = m_320;
    *(S8 *)&v11 = m_324;
    a4 = 0;
    v91 = 0;
    v117 = m_238;
    v113 = (int)(a3 != 0);
    v94 = !*(unsigned char *)(v92 + 28) && !*(unsigned char *)(v92 + 29) ? 0 : 1;
    v93 = 2;
    if (v91 != 0) {
        v93 = 6;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v117] + v113 * 0x138 + v94 * 156))[v93]);
    Func_0051d050(a0);
    Func_0051d080();
    Func_0051d3a0();
    if (v91 != 0) {
        v38 = v11;
        v34 = v5;
        v19 = v38;
        v8 = v34;
        v157 = 1.0f;
        v153 = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(5, (int)&v19, 1);
    }
    if (v91 != 0) {
        ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fe4 : m_7fe0);
    } else {
        ((Unk *)m_194)->Func_0067ed00(a4 ? m_7fdc : m_7ff8);
    }
    v80 = 3;
    v43 = (int)&v83;
    while ((v80 = v80 - 1) >= 0) {
        ((Unk *)v43)->Func_00402100();
        v43 = v43 + 68;
    }
    v70 = a1;
    v39 = a2;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v83, 2);
    v96 = 3;
    v85 = (int)&v83;
    v85 = K(68) * v96 + v85;
    while ((v96 = v96 - 1) >= 0) {
        v85 = v85 - 68;
    }
}

void Class_0050d020::Func_00521e60(int a0, int a1, int a2, int a3, unsigned char a4, unsigned char a5)
{
    int v144;
    int v140;
    int v106;
    int v102;
    float v96;
    float v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S60 v91;
    int v83;
    int v70;
    S60 v59;
    int v45;
    int v39;
    S60 v28;
    int v26;
    S60 v21;
    float v11;
    float v5;

    v80 = *(int *)(g_78bc20 + 0x1cc);
    v117 = *(int *)v80;
    v113 = m_320;
    *(S8 *)&v11 = m_324;
    v19 = m_238;
    v8 = (int)(a4 != 0);
    v157 = !*(unsigned char *)(v117 + 28) && !*(unsigned char *)(v117 + 29) ? 0 : 1;
    v153 = 3;
    if (v113 != 0) {
        v153 = 7;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v19] + v8 * 0x138 + v157 * 156))[v153]);
    Func_0051d050(a0);
    Func_0051d080();
    Func_0051d3a0();
    if (v113 != 0) {
        v96 = v11;
        v85 = v5;
        v43 = v96;
        v38 = v85;
        v34 = 1.0f;
        v24 = 1.0f;
        ((Unk *)m_194)->Func_0067ee30(5, (int)&v43, 1);
    }
    if (v113 != 0) {
        ((Unk *)m_194)->Func_0067ed00(a5 ? m_8008 : m_8004);
    } else {
        ((Unk *)m_194)->Func_0067ed00(a5 ? m_8000 : m_7ffc);
    }
    v106 = 4;
    v102 = (int)&v94;
    while ((v106 = v106 - 1) >= 0) {
        ((Unk *)v102)->Func_00402100();
        v102 = v102 + 68;
    }
    v93 = a1;
    v83 = a3;
    v45 = a2;
    v26 = v113;
    Func_00528f20((int)&v94, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v94, 4);
    v144 = 4;
    v140 = (int)&v94;
    v140 = K(68) * v144 + v140;
    while ((v144 = v144 - 1) >= 0) {
        v140 = v140 - 68;
    }
}

void Class_0050d020::Func_00522190(int a0, int a1, int a2, int a3, int a4, int a5, unsigned char a6)
{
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
    S60 v93;
    int v92;
    int v91;
    S60 v83;
    int v70;
    int v59;
    S60 v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    int v5;

    v19 = *(int *)(g_78bc20 + 0x1cc);
    v153 = *(int *)v19;
    v8 = m_238;
    v157 = !*(unsigned char *)(v153 + 28) && !*(unsigned char *)(v153 + 29) ? 0 : 1;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v8] + v157 * 156 + 16));
    Func_0051d050(a0);
    Func_0051d080();
    Func_0051d3a0();
    ((Unk *)m_194)->Func_0067ed00(a6 ? m_8010 : m_800c);
    v34 = 4;
    v24 = (int)&v117;
    while ((v34 = v34 - 1) >= 0) {
        ((Unk *)v24)->Func_00402100();
        v24 = v24 + 68;
    }
    v113 = a1;
    v92 = a3;
    v70 = a2;
    v39 = a4;
    v26 = 3;
    if (a5 != 0) {
        v11 = a5;
    }
    Func_00528f20((int)&v117, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v117, 4);
    v43 = 4;
    v38 = (int)&v117;
    v38 = K(68) * v43 + v38;
    while ((v43 = v43 - 1) >= 0) {
        v38 = v38 - 68;
    }
}

int Class_0050d020::Func_00522620()
{
    int v5;

    v5 = m_238;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + v5 * 0x14b8 + 0x49c));
    Func_0051d050((int)&g_791508_c);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)m_194)->Func_00685430(0, 0);
}

int Class_005226a0::Func_005226a0(int a0, int a1)
{
    int v21;
    int v11;
    bool v5;

    v5 = *(int *)(a0 + 96) > a1 && *(int *)(Slot(((int *)a0)[a1]) + 8) == 4;
    v21 = m_238;
    v11 = (int)(v5 != 0) + 2;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v11 * 0x138));
    Func_0051d6a0(a0, a1, (int)&g_791508_c, v5, 0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)m_194)->Func_00685430(0, 0);
}

int Class_0050d020::Func_00522780(int a0, int a1, unsigned char a2)
{
    int v70;
    int v59;
    int v45;
    int v39;
    S60 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v70 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v70;
    v26 = m_238;
    v21 = a2 ? !*(unsigned char *)(v5 + 28) && !*(unsigned char *)(v5 + 29) ? 0 : 1 : 0;
    v11 = (int)(a1 != 0);
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v26] + v21 * 156))[v11]);
    Func_0051d050(a0);
    Func_0051d080();
    if (a2) {
        Func_0051d3a0();
    }
    if (a1 != 0) {
        ((Unk *)m_194)->Func_0067ed00(m_7fb4);
    } else {
        ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    }
    if (a1 != 0) {
        ((Unk *)&v59)->Func_00402100();
        v45 = a1;
        return ((Unk *)m_194)->Func_00685430((int)&v59, 1);
    }
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_0050d020::Func_005228d0(int a0)
{
    ((Unk *)m_194)->Func_0067ec20(m_33c);
    Func_0051d050(a0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_0050d020::Func_00522940(int a0, int a1)
{
    S16 v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    int v45;
    S8 v39;
    S60 v28;
    int v26;
    S16 v21;
    int v11;
    int v5;

    v93 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v93;
    v26 = m_238;
    v11 = (int)(a1 != 0);
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v26] + 0xc30))[v11]);
    v94 = v5 + 32;
    v92 = *(float *)v94;
    v91 = *(float *)(v94 + 4);
    v83 = *(float *)(v94 + 8);
    v70 = 1.0f;
    ((Unk *)&v92)->Func_004300c0((int)&v21, a0);
    Func_0051d050((int)&v21);
    Func_0051d080();
    Func_0051d3a0();
    if (a1 != 0) {
        ((Unk *)m_194)->Func_0067ed00(m_7fb4);
    } else {
        ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    }
    if (a1 != 0) {
        ((Unk *)&v59)->Func_00402100();
        v45 = a1;
        return ((Unk *)m_194)->Func_00685430((int)&v59, 1);
    }
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_0050d020::Func_00522e70(int a0, int a1, int a2, int a3)
{
    int v70;
    int v59;
    int v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    S8 v5;

    v70 = m_238;
    v59 = a3 + 16;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v70])[v59]);
    Func_0051d050(a0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_7fb8);
    ((Unk *)&v45)->Func_00402100();
    v39 = a1;
    v26 = 3;
    if (a2 != 0) {
        v11 = a2;
    }
    return ((Unk *)m_194)->Func_00685430((int)&v45, 1);
}

void Class_0050d020::Func_00522f20(int a0, int a1, int a2, int a3, int a4)
{
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S52 v93;
    int v92;
    S8 v91;
    int v83;
    S24 v70;
    int v59;
    S36 v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    S8 v5;

    v153 = m_238;
    v117 = a4 + 19;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v153])[v117]);
    Func_0051d050(a0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_8084);
    v8 = 3;
    v157 = (int)&v113;
    while ((v8 = v8 - 1) >= 0) {
        ((Unk *)v157)->Func_00402100();
        v157 = v157 + 68;
    }
    v94 = a1;
    if (((Unk *)m_194)->Func_00685930(a1) == 14) {
        v92 = m_8164;
    }
    v83 = m_80c0;
    v59 = 3;
    v39 = a2;
    v26 = 3;
    if (a3 != 0) {
        v11 = a3;
    }
    ((Unk *)m_194)->Func_00685430((int)&v113, 3);
    v24 = 3;
    v19 = (int)&v113;
    v19 = K(68) * v24 + v19;
    while ((v24 = v24 - 1) >= 0) {
        v19 = v19 - 68;
    }
}

void Class_0050d020::Func_005230e0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    int v83;
    S24 v70;
    int v59;
    S8 v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    int v5;

    v113 = m_238;
    v94 = a5 + 25;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v113])[v94]);
    Func_0051d050(a0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_8088);
    v153 = 2;
    v117 = (int)&v93;
    while ((v153 = v153 - 1) >= 0) {
        ((Unk *)v117)->Func_00402100();
        v117 = v117 + 68;
    }
    v92 = a1;
    v83 = 3;
    if (a2 != 0) {
        v59 = a2;
    }
    v39 = a3;
    v26 = 3;
    if (a4 != 0) {
        v11 = a4;
    }
    ((Unk *)m_194)->Func_00685430((int)&v93, 2);
    v8 = 2;
    v157 = (int)&v93;
    v157 = K(68) * v8 + v157;
    while ((v8 = v8 - 1) >= 0) {
        v157 = v157 - 68;
    }
}

int Class_0050d020::Func_00523270(int a0, float a1, int a2, int a3, int a4)
{
    S72 v93;
    S16 v92;
    S16 v91;
    int v83;
    S12 v70;
    A64 v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v26 = 0;
    } else {
        v26 = 1;
    }
    v28 = v26;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v28 * 156 + 0x4e4));
    Func_0051d6a0(a3, a4, a0, 0, 1);
    Func_0051d3a0();
    v39 = Func_0050e570();
    *(S12 *)&v45 = *(S12 *)(v39 + 8);
    *(S64 *)&v59 = *(S64 *)((int)this + 0x280);
    v83 = ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&v45);  // EMatrix::TransformPoint
    (*(float *)&v91) = *(float *)v83;
    *(float *)((int)&v91 + 4) = *(float *)(v83 + 4);
    *(float *)((int)&v91 + 8) = *(float *)(v83 + 8);
    *(float *)((int)&v91 + 12) = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v91, 1);
    (*(float *)&v92) = a1;
    *(float *)((int)&v92 + 4) = 0.0f;
    *(float *)((int)&v92 + 8) = 0.0f;
    *(float *)((int)&v92 + 12) = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v92, 1);
    ((Unk *)m_194)->Func_0067ed00(m_7fb8);
    ((Unk *)&v93)->Func_00402100();
    *(int *)((int)&v93 + 4) = a2;
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430((int)&v93, 1);
}

void Class_00524950::Func_00524950(int a0)
{
    S16 v39;
    A64 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 96;
    if (*(unsigned char *)(m_194 + 0x304)) {
        return;
    }
    if (!(g_78c798 & 1)) {
        g_78c798 = g_78c798 | 1;
        v11 = 96;
        v21 = (int)&g_78c198_c;
        while ((v11 = v11 - 1) >= 0) {
            v21 = v21 + 16;
        }
    }
    v26 = 0;
    for (; (unsigned int)v26 < a0; v26 = v26 + 1) {
        if (m_23c != 0 && ((int *)m_23c)[v26] != 0) {
            memcpy((void *)((v26 * 3 << 4) + (int)&g_78c198_c), (void *)((Unk *)(((int *)m_23c)[v26] + 64))->Func_0042e2a0((int)&v28), 48);
        } else {
            memcpy((void *)((v26 * 3 << 4) + (int)&g_78c198_c), (void *)&g_7933e0_c, 48);
        }
    }
    ((Unk *)m_194)->Func_0067ee30(96, (int)&g_78c198_c, a0 * 3);
    (*(float *)&v39) = 766.5f;
    *(float *)((int)&v39 + 4) = 96.0f;
    *(float *)((int)&v39 + 8) = 0.0f;
    *(float *)((int)&v39 + 12) = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(23, (int)&v39, 1);
}

int Class_00524ad0::Func_00524ad0(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8)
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

    v59 = a0;
    v45 = a1;
    v39 = a2;
    v28 = a3;
    v92 = a4;
    v91 = a5;
    v83 = a6;
    v70 = a7;
    v26 = a8;
    v21 = a8;
    v11 = a8;
    v5 = a8;
    ((Unk *)m_194)->Func_0067ee30(24, (int)&v59, 1);
    ((Unk *)m_194)->Func_0067ee30(25, (int)&v92, 1);
    return ((Unk *)m_194)->Func_0067ee30(26, (int)&v26, 1);
}

int Class_0050d020::Func_00524b70(int a0)
{
    int v117;
    A64 v113;
    int v94;
    A64 v93;
    int v92;
    A64 v91;
    A64 v83;
    A64 v70;
    A64 v59;
    A64 v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S16 v5;

    (*(float *)&v5) = 64.0f;
    *(float *)((int)&v5 + 4) = 4.8e+02f;
    *(float *)((int)&v5 + 8) = 32.0f;
    *(float *)((int)&v5 + 12) = 64.0f;
    ((Unk *)m_194)->Func_0067ec20(m_344);
    Func_0051d050(a0);
    Func_0051d080();
    v11 = *(int *)(g_78bc20 + 0x1cc);
    v21 = *(int *)v11;
    if (!*(unsigned char *)(v21 + 28) && !*(unsigned char *)(v21 + 29)) {
        v26 = 0;
    } else {
        v26 = 1;
    }
    v28 = v26;
    Func_0051d3a0();
    memcpy((void *)&v39, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v59, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v70, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v83, (void *)&g_7933e0_c, 64);
    *(S64 *)&v91 = *(S64 *)((int)this + 0x240);
    memcpy((void *)&v39, (void *)&v91, 64);
    v92 = Func_0050e570();
    *(S64 *)&v45 = *(S64 *)(v92 + 80);
    v94 = ((Unk *)&v45)->Func_00433e50((int)&v93, (int)&v39);
    memcpy((void *)&v70, (void *)v94, 64);
    v117 = ((Unk *)&v70)->Func_0042e2a0((int)&v113);
    memcpy((void *)&v70, (void *)v117, 64);
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v70, 4);
    ((Unk *)m_194)->Func_0067ee30(14, (int)&v5, 1);
    return ((Unk *)m_194)->Func_0067ed00(0);
}

int Class_0050d020::Func_00525df0(int a0, int a1, int a2, int a3, int a4)
{
    int v26;
    int v21;
    int v11;
    S60 v5;

    ((Unk *)m_194)->Func_0067ec20(m_35c);
    Func_0051d050((int)&a0);
    Func_0051d080();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ed00(m_7fb8);
    ((Unk *)&v26)->Func_00402100();
    v21 = a4;
    return ((Unk *)m_194)->Func_00685430((int)&v26, 1);
}

int Class_0050d020::Func_00525e70(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    S60 v5;

    v28 = m_238;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + v28 * 0x14b8 + 0x364));
    Func_0051d050(a0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_8044);
    ((Unk *)&v26)->Func_00402100();
    v21 = a1;
    return ((Unk *)m_194)->Func_00685430((int)&v26, 1);
}

int Class_0050d020::Func_00525f00(int a0, int a1, int a2, int a3)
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

    ((Unk *)m_194)->Func_0067ec20(m_6af8);
    Func_0051d050(a3);
    v83 = KD(*(float *)a0 * 2.0f) / *(float *)a2;
    v70 = KD(-*(float *)(a0 + 4) * 2.0f) / *(float *)(a2 + 4);
    v26 = v83;
    v21 = v70;
    v11 = 1.0f;
    v5 = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v26, 1);
    v92 = KD(*(float *)a1 * 2.0f) / *(float *)a2 + -1.0f;
    v91 = 1.0f - KD(*(float *)(a1 + 4) * 2.0f) / *(float *)(a2 + 4);
    v59 = v92;
    v45 = v91;
    v39 = 0.0f;
    v28 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v59, 1);
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)m_194)->Func_00685430(0, 0);
}

int Class_0050d020::Func_00526010(int a0, int a1, int a2, int a3, int a4, int a5, float a6, unsigned char a7, unsigned char a8)
{
    float v236;
    float v232;
    float v227;
    float v223;
    int v198;
    float v194;
    float v190;
    int v148;
    int v144;
    float v140;
    float v106;
    int v102;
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
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    S28 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b18);
    Func_0051d050(a5);
    v227 = KD(*(float *)a2 * 2.0f) / *(float *)a4;
    v223 = KD(-*(float *)(a2 + 4) * 2.0f) / *(float *)(a4 + 4);
    v113 = v227;
    v94 = v223;
    v93 = 1.0f;
    v92 = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v113, 1);
    v236 = KD(*(float *)a3 * 2.0f) / *(float *)a4 + -1.0f;
    v232 = 1.0f - KD(*(float *)(a3 + 4) * 2.0f) / *(float *)(a4 + 4);
    v8 = v236;
    v157 = v232;
    v153 = 0.0f;
    v117 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v8, 1);
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v59 = 1.0f;
    if (a8) {
        *(S8 *)&v106 = m_318;
        v91 = v91 * v106;
        *(S8 *)&v144 = m_318;
        v83 = v83 * v140;
    }
    ((Unk *)m_194)->Func_0067ee30(12, (int)&v91, 1);
    v38 = 0.0f;
    v34 = 0.0f;
    v24 = 0.0f;
    v19 = 0.0f;
    if (a8) {
        *(S8 *)&v190 = m_310;
        v38 = v38 + v190;
        *(S8 *)&v198 = m_310;
        v34 = v34 + v194;
    }
    ((Unk *)m_194)->Func_0067ee30(13, (int)&v38, 1);
    ((Unk *)m_194)->Func_0067ed00(a6 != 0.0f ? m_803c : m_7fb8);
    if (a6 != 0.0f) {
        v96 = 1.0f;
        v85 = 1.0f;
        v80 = 1.0f;
        v43 = a6;
        ((Unk *)m_194)->Func_0067d2a0(0, (int)&v96, 1);
    }
    ((Unk *)&v45)->Func_00402100();
    v39 = a0;
    v26 = 4;
    if (a7) {
        v21 = 2;
        v11 = 1;
    } else {
        if (a0 == m_80a4) {
            v26 = 3;
        } else {
            if (a8) {
                v26 = 1;
            }
        }
    }
    return ((Unk *)m_194)->Func_00685430((int)&v45, 1);
}

void Class_0050d020::Func_00526f40(int a0, int a1, int a2, int a3, int a4)
{
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    S64 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S64 v26;
    int v21;
    S28 v11;
    S240 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b20);
    Func_0051d050((int)&g_791508_c);
    v157 = KD(*(float *)a1 * 2.0f) / *(float *)a3;
    v153 = KD(-*(float *)(a1 + 4) * 2.0f) / *(float *)(a3 + 4);
    v59 = v157;
    v45 = v153;
    v39 = 1.0f;
    v28 = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v59, 1);
    v19 = KD(*(float *)a2 * 2.0f) / *(float *)a3 + -1.0f;
    v8 = 1.0f - KD(*(float *)(a2 + 4) * 2.0f) / *(float *)(a3 + 4);
    v93 = v19;
    v92 = v8;
    v91 = 0.0f;
    v83 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v93, 1);
    v34 = 4;
    v24 = (int)&v26;
    while ((v34 = v34 - 1) >= 0) {
        v24 = v24 + 16;
    }
    v94 = 0;
    for (; v94 < 4; v94 = v94 + 1) {
        v38 = (int)&v26 + (v94 << 4);
        *(float *)v38 = 1.0f;
        *(float *)(v38 + 4) = 1.0f;
        *(float *)(v38 + 8) = 1.0f;
        *(float *)(v38 + 12) = 1.0f;
    }
    ((Unk *)m_194)->Func_0067ee30(12, (int)&v26, 4);
    v80 = 4;
    v43 = (int)&v70;
    while ((v80 = v80 - 1) >= 0) {
        v43 = v43 + 16;
    }
    v113 = 0;
    for (; v113 < 4; v113 = v113 + 1) {
        v85 = (int)&v70 + (v113 << 4);
        *(float *)v85 = 0.0f;
        *(float *)(v85 + 4) = 0.0f;
        *(float *)(v85 + 8) = 0.0f;
        *(float *)(v85 + 12) = 0.0f;
    }
    ((Unk *)m_194)->Func_0067ee30(16, (int)&v70, 4);
    ((Unk *)m_194)->Func_0067ed00(m_8028);
    v102 = 4;
    v96 = (int)&v21;
    while ((v102 = v102 - 1) >= 0) {
        ((Unk *)v96)->Func_00402100();
        v96 = v96 + 68;
    }
    v117 = 0;
    for (; v117 < 4; v117 = v117 + 1) {
        *(int *)((int)&v11 + v117 * 68) = ((int *)a0)[v117];
        *(int *)((int)&v5 + v117 * 68) = 4;
    }
    ((Unk *)m_194)->Func_00685430((int)&v21, 4);
    v140 = 4;
    v106 = (int)&v21;
    v106 = K(68) * v140 + v106;
    while ((v140 = v140 - 1) >= 0) {
        v106 = v106 - 68;
    }
}

void Class_0050d020::Func_00527310(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7, int a8)
{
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
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    S24 v45;
    int v39;
    S36 v28;
    int v26;
    S24 v21;
    int v11;
    S32 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b1c);
    Func_0051d050(a6);
    v144 = KD(*(float *)a3 * 2.0f) / *(float *)a5;
    v140 = KD(-*(float *)(a3 + 4) * 2.0f) / *(float *)(a5 + 4);
    v153 = v144;
    v117 = v140;
    v113 = 1.0f;
    v94 = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v153, 1);
    v190 = KD(*(float *)a4 * 2.0f) / *(float *)a5 + -1.0f;
    v148 = 1.0f - KD(*(float *)(a4 + 4) * 2.0f) / *(float *)(a5 + 4);
    v24 = v190;
    v19 = v148;
    v8 = 0.0f;
    v157 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v24, 1);
    v80 = 1.0f;
    v43 = 1.0f;
    v38 = 1.0f;
    v34 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    if (a8 != 0) {
        v80 = v80 * *(float *)a8;
        v43 = v43 * *(float *)(a8 + 4);
    }
    ((Unk *)m_194)->Func_0067ee30(12, (int)&v80, 1);
    ((Unk *)m_194)->Func_0067ee30(13, (int)&v93, 1);
    v106 = 0.0f;
    v102 = 0.0f;
    v96 = 0.0f;
    v85 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(14, (int)&v106, 1);
    ((Unk *)m_194)->Func_0067ee30(15, (int)&v106, 1);
    if (a7) {
        ((Unk *)m_194)->Func_0067ed00(m_8034);
    } else {
        ((Unk *)m_194)->Func_0067ed00(m_8030);
    }
    v198 = 2;
    v194 = (int)&v70;
    while ((v198 = v198 - 1) >= 0) {
        ((Unk *)v194)->Func_00402100();
        v194 = v194 + 68;
    }
    v59 = a0;
    v39 = 4;
    v26 = a1;
    v11 = 4;
    ((Unk *)m_194)->Func_00685430((int)&v70, 2);
    v227 = 2;
    v223 = (int)&v70;
    v223 = K(68) * v227 + v223;
    while ((v227 = v227 - 1) >= 0) {
        v223 = v223 - 68;
    }
}

void Class_0050d020::Func_00527650(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9)
{
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    S16 v83;
    S16 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S16 v26;
    S16 v21;
    S16 v11;
    S136 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b1c);
    Func_0051d050(a6);
    v92 = KD(*(float *)a3 * 2.0f) / *(float *)a5;
    v91 = KD(-*(float *)(a3 + 4) * 2.0f) / *(float *)(a5 + 4);
    (*(float *)&v21) = v92;
    *(float *)((char *)&v21 + 4) = v91;
    *(float *)((char *)&v21 + 8) = 1.0f;
    *(float *)((char *)&v21 + 12) = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v21, 1);
    v94 = KD(*(float *)a4 * 2.0f) / *(float *)a5 + -1.0f;
    v93 = 1.0f - KD(*(float *)(a4 + 4) * 2.0f) / *(float *)(a5 + 4);
    (*(float *)&v26) = v94;
    *(float *)((char *)&v26 + 4) = v93;
    *(float *)((char *)&v26 + 8) = 0.0f;
    *(float *)((char *)&v26 + 12) = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v26, 1);
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    (*(float *)&v11) = 1.0f;
    *(float *)((char *)&v11 + 4) = 1.0f;
    *(float *)((char *)&v11 + 8) = 1.0f;
    *(float *)((char *)&v11 + 12) = 1.0f;
    if (a8 != 0) {
        v59 = v59 * *(float *)a8;
        v45 = v45 * *(float *)(a8 + 4);
    }
    ((Unk *)m_194)->Func_0067ee30(12, (int)&v59, 1);
    ((Unk *)m_194)->Func_0067ee30(13, (int)&v11, 1);
    (*(float *)&v70) = 0.0f;
    *(float *)((char *)&v70 + 4) = 0.0f;
    *(float *)((char *)&v70 + 8) = 0.0f;
    *(float *)((char *)&v70 + 12) = 0.0f;
    if (a9 != 0) {
        v117 = *(float *)a9;
        v113 = *(float *)(a9 + 4);
        (*(float *)&v83) = v117;
        *(float *)((char *)&v83 + 4) = v113;
        *(float *)((char *)&v83 + 8) = 0.0f;
        *(float *)((char *)&v83 + 12) = 0.0f;
        ((Unk *)m_194)->Func_0067ee30(14, (int)&v83, 1);
    } else {
        ((Unk *)m_194)->Func_0067ee30(14, (int)&v70, 1);
    }
    ((Unk *)m_194)->Func_0067ee30(15, (int)&v70, 1);
    if (a7) {
        ((Unk *)m_194)->Func_0067ed00(m_8034);
    } else {
        ((Unk *)m_194)->Func_0067ed00(m_8030);
    }
    v157 = 2;
    v153 = (int)&v5;
    while ((v157 = v157 - 1) >= 0) {
        ((Unk *)v153)->Func_00402100();
        v153 = v153 + 68;
    }
    *(int *)((char *)&v5 + 4) = a0;
    *(int *)((char *)&v5 + 32) = 1;
    *(int *)((char *)&v5 + 72) = a1;
    *(int *)((char *)&v5 + 100) = 4;
    ((Unk *)m_194)->Func_00685430((int)&v5, 2);
    v19 = 2;
    v8 = (int)&v5;
    v8 = K(68) * v19 + v8;
    while ((v19 = v19 - 1) >= 0) {
        v8 = v8 - 68;
    }
}

void Class_0050d020::Func_005279f0(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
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
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    S24 v45;
    int v39;
    S36 v28;
    int v26;
    S24 v21;
    int v11;
    S32 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b1c);
    Func_0051d050(a6);
    v144 = KD(*(float *)a3 * 2.0f) / *(float *)a5;
    v140 = KD(-*(float *)(a3 + 4) * 2.0f) / *(float *)(a5 + 4);
    v153 = v144;
    v117 = v140;
    v113 = 1.0f;
    v94 = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v153, 1);
    v190 = KD(*(float *)a4 * 2.0f) / *(float *)a5 + -1.0f;
    v148 = 1.0f - KD(*(float *)(a4 + 4) * 2.0f) / *(float *)(a5 + 4);
    v24 = v190;
    v19 = v148;
    v8 = 0.0f;
    v157 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v24, 1);
    v80 = 1.0f;
    v43 = 1.0f;
    v38 = 1.0f;
    v34 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(12, (int)&v80, 1);
    ((Unk *)m_194)->Func_0067ee30(13, (int)&v93, 1);
    v106 = 0.0f;
    v102 = 0.0f;
    v96 = 0.0f;
    v85 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(14, (int)&v106, 1);
    ((Unk *)m_194)->Func_0067ee30(15, (int)&v106, 1);
    ((Unk *)m_194)->Func_0067ed00(m_8038);
    v198 = 2;
    v194 = (int)&v70;
    while ((v198 = v198 - 1) >= 0) {
        ((Unk *)v194)->Func_00402100();
        v194 = v194 + 68;
    }
    v59 = a0;
    v39 = 4;
    v26 = a1;
    v11 = 4;
    ((Unk *)m_194)->Func_00685430((int)&v70, 2);
    v227 = 2;
    v223 = (int)&v70;
    v223 = K(68) * v227 + v223;
    while ((v227 = v227 - 1) >= 0) {
        v223 = v223 - 68;
    }
}

void Class_0050d020::Func_00527ce0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8)
{
    int v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S16 v59;
    S16 v45;
    S16 v39;
    S16 v28;
    S16 v26;
    S16 v21;
    S16 v11;
    S208 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b90);
    Func_0051d050((int)&g_791508_c);
    v83 = KD(*(float *)a3 * 2.0f) / *(float *)a6;
    v70 = KD(-*(float *)(a3 + 4) * 2.0f) / *(float *)(a6 + 4);
    (*(float *)&v21) = v83;
    *(float *)((char *)&v21 + 4) = v70;
    *(float *)((char *)&v21 + 8) = 1.0f;
    *(float *)((char *)&v21 + 12) = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v21, 1);
    v92 = KD(*(float *)a5 * 2.0f) / *(float *)a6 + -1.0f;
    v91 = 1.0f - KD(*(float *)(a5 + 4) * 2.0f) / *(float *)(a6 + 4);
    (*(float *)&v26) = v92;
    *(float *)((char *)&v26 + 4) = v91;
    *(float *)((char *)&v26 + 8) = 0.0f;
    *(float *)((char *)&v26 + 12) = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v26, 1);
    (*(float *)&v28) = 1.0f;
    *(float *)((char *)&v28 + 4) = 1.0f;
    *(float *)((char *)&v28 + 8) = 1.0f;
    *(float *)((char *)&v28 + 12) = 1.0f;
    (*(float *)&v11) = 1.0f;
    *(float *)((char *)&v11 + 4) = 1.0f;
    *(float *)((char *)&v11 + 8) = 1.0f;
    *(float *)((char *)&v11 + 12) = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(12, (int)&v28, 1);
    ((Unk *)m_194)->Func_0067ee30(13, (int)&v11, 1);
    v94 = *(float *)a7;
    v93 = *(float *)(a7 + 4);
    (*(float *)&v59) = v94;
    *(float *)((char *)&v59 + 4) = v93;
    *(float *)((char *)&v59 + 8) = 0.0f;
    *(float *)((char *)&v59 + 12) = 0.0f;
    (*(float *)&v39) = 0.0f;
    *(float *)((char *)&v39 + 4) = 0.0f;
    *(float *)((char *)&v39 + 8) = 0.0f;
    *(float *)((char *)&v39 + 12) = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(14, (int)&v59, 1);
    ((Unk *)m_194)->Func_0067ee30(15, (int)&v39, 1);
    a8 = a8 / 4.8e+02f;
    (*(float *)&v45) = a8;
    *(float *)((char *)&v45 + 4) = a8;
    *(float *)((char *)&v45 + 8) = a8;
    *(float *)((char *)&v45 + 12) = a8;
    ((Unk *)m_194)->Func_0067ee30(16, (int)&v45, 1);
    ((Unk *)m_194)->Func_0067ed00(m_8040);
    v117 = 3;
    v113 = (int)&v5;
    while ((v117 = v117 - 1) >= 0) {
        ((Unk *)v113)->Func_00402100();
        v113 = v113 + 68;
    }
    *(int *)((char *)&v5 + 4) = a1;
    *(int *)((char *)&v5 + 32) = 1;
    *(int *)((char *)&v5 + 140) = a0;
    *(int *)((char *)&v5 + 168) = 3;
    ((Unk *)m_194)->Func_00685430((int)&v5, 3);
    v157 = 3;
    v153 = (int)&v5;
    v153 = K(68) * v157 + v153;
    while ((v157 = v157 - 1) >= 0) {
        v153 = v153 - 68;
    }
}

int Class_0050d020::Func_00528530(int a0, int a1, int a2)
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

    ((Unk *)m_194)->Func_0067ec20(m_340);
    Func_0051d050((int)&g_791508_c);
    v83 = KD(*(float *)a0 * 2.0f) / *(float *)a2;
    v70 = KD(-*(float *)(a0 + 4) * 2.0f) / *(float *)(a2 + 4);
    v26 = v83;
    v21 = v70;
    v11 = 1.0f;
    v5 = 1.0f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v26, 1);
    v92 = KD(*(float *)a1 * 2.0f) / *(float *)a2 + -1.0f;
    v91 = 1.0f - KD(*(float *)(a1 + 4) * 2.0f) / *(float *)(a2 + 4);
    v59 = v92;
    v45 = v91;
    v39 = 0.0f;
    v28 = 0.0f;
    ((Unk *)m_194)->Func_0067ee30(11, (int)&v59, 1);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ed00(m_7fb8);
}

int Class_0050d020::Func_00528630()
{
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + m_238 * 0x14b8 + 0x15a8));
    Func_0051d050((int)&g_791508_c);
    Func_0051d080();
    v26 = 0.5f;
    v21 = 0.5f;
    v11 = 0.5f;
    v5 = 0.5f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v26, 1);
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_0050d020::Func_005286f0()
{
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + m_238 * 0x14b8 + 0x16e0));
    Func_0051d050((int)&g_791508_c);
    Func_0051d080();
    v26 = 0.5f;
    v21 = 0.5f;
    v11 = 0.5f;
    v5 = 0.5f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v26, 1);
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_005287b0::Func_005287b0(int a0)
{
    return Func_00524dd0(1.0f, 1.0f, a0);
}

void Class_0050d020::Func_00528f20(int a0, int a1)
{
    int v59;
    float v45;
    int v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(m_194 + 0x322) && !*(unsigned char *)(m_194 + 0x323)) {
        return;
    }
    v26 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v26;
    v28 = m_32c;
    v45 = v28 * 4.0f;
    __asm { fld v45
    fistp v39 }
    v59 = v39;
    v5 = v59;
    if (v5 == 0) {
        return;
    }
    v21 = 0;
    for (; v21 < a1; v21 = v21 + 1) {
        *(int *)(a0 + v21 * 68 + 36) = 4;
        *(int *)(a0 + v21 * 68 + 44) = v5;
    }
}

float Class_00528ff0::Func_00528ff0(int a0)
{
    return m_0 * *(float *)a0 + m_4 * *(float *)(a0 + 4) + m_8 * *(float *)(a0 + 8) + m_c * *(float *)(a0 + 12);
}

int Class_00529040::Func_00529040(int a0, float a1)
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
    float v11;
    float v5;

    v117 = a1 * m_0;
    v113 = a1 * m_4;
    v94 = a1 * m_8;
    v93 = a1 * m_c;
    v92 = a1 * m_10;
    v91 = a1 * m_14;
    v83 = a1 * m_18;
    v70 = a1 * m_1c;
    v59 = a1 * m_20;
    v45 = a1 * m_24;
    v39 = a1 * m_28;
    v28 = a1 * m_2c;
    v26 = a1 * m_30;
    v21 = a1 * m_34;
    v11 = a1 * m_38;
    v5 = a1 * m_3c;
    *(float *)a0 = v117;
    *(float *)(a0 + 4) = v113;
    *(float *)(a0 + 8) = v94;
    *(float *)(a0 + 12) = v93;
    *(float *)(a0 + 16) = v92;
    *(float *)(a0 + 20) = v91;
    *(float *)(a0 + 24) = v83;
    *(float *)(a0 + 28) = v70;
    *(float *)(a0 + 32) = v59;
    *(float *)(a0 + 36) = v45;
    *(float *)(a0 + 40) = v39;
    *(float *)(a0 + 44) = v28;
    *(float *)(a0 + 48) = v26;
    *(float *)(a0 + 52) = v21;
    *(float *)(a0 + 56) = v11;
    *(float *)(a0 + 60) = v5;
    return a0;
}

void Class_005291a0::Func_005291a0()
{
}

float Func_005291b0(float a0, float a1, float a2)
{
    if (a0 > a2) {
        return a2;
    } else {
        if (a0 < a1) {
            return a1;
        } else {
            return a0;
        }
    }
}

int Class_004b7600::Func_005291f0(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70d27c_c;
    m_230 = 0;
    v5 = (int)this + 0x234;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x248;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x254;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v28 = (int)this + 0x260;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v26 = v28 + 12;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v39 = (int)this + 0x278;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 0x284;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    return (int)this;
}

int ELadderControlHandler::Func_00529320()
{
    return 15;
}

int ELadderControlHandler::Func_00529330()
{
    return (int)"Ladder";
}

int ELadderControlHandler::Func_00529340()
{
    return m_230;
}

int ELadderControlHandler::Func_00529360(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ELadderControlHandler::Func_00529390()
{
    float v21;
    float v11;
    float v5;

    Func_004e5db0();
    m_230 = 0;
    v21 = 0.0f;
    v11 = 1.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x234) = *(S12 *)&v21;
}

bool ELadderControlHandler::Func_00529550()
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    Func_004e5f90();
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    if (m_230 != 0) {
        Func_0052a5e0();
        v28 = Func_004135c0((int)&v21, -4.5e+02f, v11 + 200);
        ((Unk *)(v11 + 104))->Func_004130b0(v28);
        Func_0052a650(0.3f);
        ((Unk *)v5)->Func_00440b30(g_77e9ec, 0, 1, 0);
        m_230 = 0;
    }
    v59 = v11 + 148;
    v45 = K(28) >> 5;
    v39 = 1 << (K(28) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    v91 = v11 + 148;
    v83 = K(27) >> 5;
    v70 = 1 << (K(27) & 31);
    ((int *)v91)[v83] = ~v70 & ((int *)v91)[v83];
    Func_004ea320(0);
    return true;
}

void ELadderControlHandler::Func_00529680()
{
    Func_004e5e80();
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}

void Class_004e7eb0::Func_0052a520()
{
    S48 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    int v5;

    ((Unk *)((int)this + 0x284))->Func_00401e80((int)&v11, -1.0f);
    v5 = (int)this + 0x260;
    ((Unk *)(v5 + 12))->Func_00401e20((int)&v26, v5);
    v21 = Func_004e7fe0(((Unk *)v5)->Func_00401dc0((int)&v39, ((Unk *)&v11)->Func_00401e80((int)&v28, -42.0f)), (int)&v26, 1e+03f, 1);
    if (v21 >= m_240) {
        m_244 = 1;
    }
    m_240 = v21;
}

int ELadderControlHandler::Func_0052a5e0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = (int)"PlayerDetach";
    if (((Unk *)v11)->Func_00441bf0(g_77e974)) {
        v5 = (int)"PlayerDismountTop";
    }
    v21 = *(int *)(v11 + 12);
    v26 = *(int *)(m_230 + 12);
    return Func_005cfee0(v26, v5, v21, 1, 0);
}

unsigned char ELadderControlHandler::Func_0052a650(float a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(float *)(v5 + 216) = 1.0f;
    if (a0 != 0.0f) {
        *(float *)(v11 + 0x10c) = a0;
    }
    Func_0052a5e0();
    m_230 = 0;
    ((Unk *)v5)->Func_00445e40(27);
    ((Unk *)v5)->Func_00445e40(28);
    *(int *)(v11 + 160) = 0;
    *(S12 *)(v11 + 236) = *(S12 *)((int)this + 0x234);
    return ((Unk *)m_18)->Func_00502170(0, 0);
}

int Class_0052a700::Func_0052a700()
{
    return (int)this;
}

float Class_0052a710::Func_0052a710()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = -33.0f;
        break;
    default:
        v5 = -28.0f;
    }
    return v5;
}

int Class_0052a760::Func_0052a760(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2e+01f;
        v5 = 4.4e+02f;
        break;
    case 1:
        v11 = 5e+01f;
        v5 = 4.4e+02f;
        break;
    default:
        v11 = 7e+01f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a7f0::Func_0052a7f0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.85f;
        v5 = 0.85f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a870::Func_0052a870(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2.6e+02f;
        v5 = 4.4e+02f;
        break;
    case 1:
        v11 = 285.0f;
        v5 = 4.4e+02f;
        break;
    default:
        v11 = 2.7e+02f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a900::Func_0052a900(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.75f;
        v5 = 0.75f;
        break;
    case 1:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052a990::Func_0052a990(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 4.7e+02f;
        v5 = 4.4e+02f;
        break;
    case 1:
        v11 = 445.0f;
        v5 = 4.4e+02f;
        break;
    default:
        v11 = 4.6e+02f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052aa20::Func_0052aa20(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.75f;
        v5 = 0.75f;
        break;
    case 1:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052aab0::Func_0052aab0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 2.8e+02f;
        break;
    default:
        v5 = 2e+02f;
    }
    return v5;
}

float Class_0052ab00::Func_0052ab00()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 3e+02f;
        break;
    default:
        v5 = 2.5e+02f;
    }
    return v5;
}

int Class_0052ab50::Func_0052ab50(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.25f;
        v5 = 1.25f;
        break;
    default:
        v11 = 1.3f;
        v5 = 1.3f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052abd0::Func_0052abd0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 325.0f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 325.0f;
        v5 = 3.7e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052ac50::Func_0052ac50()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 2.4e+02f;
        break;
    default:
        v5 = 2.7e+02f;
    }
    return v5;
}

float Class_0052aca0::Func_0052aca0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 3.5f;
        break;
    default:
        v5 = 2.0f;
    }
    return v5;
}

int Class_0052acf0::Func_0052acf0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.84f;
        v5 = 0.84f;
        break;
    default:
        v11 = 0.87f;
        v5 = 0.87f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052ad60::Func_0052ad60()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
        v5 = 0.0f;
        break;
    case 2:
        v5 = -2.0f;
        break;
    default:
        v5 = 1e+01f;
    }
    return v5;
}

float Class_0052adc0::Func_0052adc0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = -2.0f;
        break;
    default:
        v5 = 0.0f;
    }
    return v5;
}

int Class_0052ae10::Func_0052ae10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.58f;
        v5 = 0.58f;
        break;
    default:
        v11 = 0.6f;
        v5 = 0.6f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ae90::Func_0052ae90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 18.0f;
        v5 = 48.0f;
        break;
    default:
        v11 = 32.0f;
        v5 = 7.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052af10::Func_0052af10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 89.0f;
        v5 = 1e+01f;
        break;
    default:
        v11 = 84.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052af80::Func_0052af80(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 184.0f;
        v5 = 4e+01f;
        break;
    default:
        v11 = 173.0f;
        v5 = 32.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b000::Func_0052b000(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
        v11 = 279.0f;
        v5 = 9.0f;
        break;
    case 2:
        v11 = 2.7e+02f;
        v5 = 9.0f;
        break;
    default:
        v11 = 262.0f;
        v5 = 15.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b090::Func_0052b090(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 362.0f;
        v5 = 29.0f;
        break;
    default:
        v11 = 357.0f;
        v5 = 25.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b110::Func_0052b110(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.0f;
        v5 = 173.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 175.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b180::Func_0052b180(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.3e+02f;
        v5 = 1.8e+02f;
        break;
    default:
        v11 = 125.0f;
        v5 = 1.9e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b200::Func_0052b200(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 248.0f;
        v5 = 1.9e+02f;
        break;
    default:
        v11 = 2.3e+02f;
        v5 = 1.9e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b280::Func_0052b280()
{
    int v5;

    v5 = 0;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = *(int *)(g_78bc20 + 0x83b8);
        break;
    default:
        v5 = *(int *)(g_78bc20 + 0x83b4);
    }
    return v5;
}

int Class_0052b2e0::Func_0052b2e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.635f;
        v5 = 0.635f;
        break;
    default:
        v11 = 0.85f;
        v5 = 0.85f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052b360::Func_0052b360()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 94.0f;
        break;
    default:
        v5 = 1e+02f;
    }
    return v5;
}

float Class_0052b3b0::Func_0052b3b0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 235.0f;
        break;
    default:
        v5 = 2.2e+02f;
    }
    return v5;
}

float Class_0052b400::Func_0052b400()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 2.6e+02f;
        break;
    default:
        v5 = 2.4e+02f;
    }
    return v5;
}

float Class_0052b450::Func_0052b450()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 3e+01f;
        break;
    default:
        v5 = 35.0f;
    }
    return v5;
}

int Class_0052b4a0::Func_0052b4a0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2.7e+02f;
        v5 = 138.0f;
        break;
    default:
        v11 = 2.7e+02f;
        v5 = 115.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b510::Func_0052b510(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.92f;
        v5 = 0.92f;
        break;
    default:
        v11 = 1.15f;
        v5 = 1.15f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052b580::Func_0052b580()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 43.0f;
        break;
    default:
        v5 = 45.0f;
    }
    return v5;
}

int Class_0052b5d0::Func_0052b5d0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 163.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 138.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b640::Func_0052b640(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 7e+01f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b6b0::Func_0052b6b0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 173.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 138.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b720::Func_0052b720(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 208.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052b790::Func_0052b790()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 1.1e+02f;
        break;
    default:
        v5 = 9e+01f;
    }
    return v5;
}

int Class_0052b7e0::Func_0052b7e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.7f;
        v5 = 0.7f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b860::Func_0052b860(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 105.0f;
        v5 = 3.9e+02f;
        break;
    case 1:
        v11 = 108.0f;
        v5 = 3.9e+02f;
        break;
    default:
        v11 = 325.0f;
        v5 = 3.9e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b8f0::Func_0052b8f0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.75f;
        v5 = 0.75f;
        break;
    default:
        v11 = 0.9f;
        v5 = 0.9f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b960::Func_0052b960(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.0f;
        v5 = 122.0f;
        break;
    case 1:
        v11 = 0.0f;
        v5 = 118.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 105.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b9e0::Func_0052b9e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 2.0f;
        v5 = 0.6f;
        break;
    default:
        v11 = 2.0f;
        v5 = 0.4f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052ba60::Func_0052ba60()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 4.2e+02f;
        break;
    case 1:
        v5 = 4.2e+02f;
        break;
    default:
        v5 = 427.0f;
    }
    return v5;
}

int Class_0052bac0::Func_0052bac0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 368.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 373.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bb30::Func_0052bb30(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 4.7e+02f;
        v5 = 436.0f;
        break;
    case 1:
        v11 = 476.0f;
        v5 = 436.0f;
        break;
    default:
        v11 = 4.9e+02f;
        v5 = 436.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bbc0::Func_0052bbc0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.7f;
        v5 = 0.7f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bc40::Func_0052bc40(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.6f;
        v5 = 0.6f;
        break;
    default:
        v11 = 0.85f;
        v5 = 0.85f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bcc0::Func_0052bcc0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 4.5e+02f;
        v5 = 4.1e+02f;
        break;
    case 1:
        v11 = 4.7e+02f;
        v5 = 4.1e+02f;
        break;
    default:
        v11 = 4e+02f;
        v5 = 445.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bd50::Func_0052bd50(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 549.0f;
        v5 = 463.0f;
        break;
    default:
        v11 = 552.0f;
        v5 = 442.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052bdd0::Func_0052bdd0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 0.8f;
        break;
    default:
        v5 = 0.9f;
    }
    return v5;
}

int Class_0052be20::Func_0052be20(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.0f;
        v5 = 3.9e+02f;
        break;
    default:
        v11 = 0.0f;
        v5 = 4.3e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052be90::Func_0052be90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 35.0f;
        v5 = 0.0f;
        break;
    case 1:
        v11 = 64.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 85.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bf10::Func_0052bf10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5.3e+02f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 4.2e+02f;
        v5 = 3.6e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bf90::Func_0052bf90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.5e+02f;
        v5 = 1.8e+02f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 1.8e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c010::Func_0052c010()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 1.6e+02f;
        break;
    default:
        v5 = 125.0f;
    }
    return v5;
}

int Class_0052c060::Func_0052c060(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c0d0::Func_0052c0d0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 3.8e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.3e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c140::Func_0052c140(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.87f;
        v5 = 0.87f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c1b0::Func_0052c1b0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 95.0f;
        v5 = 1.7e+02f;
        break;
    case 1:
        v11 = 1.2e+02f;
        v5 = 1.7e+02f;
        break;
    default:
        v11 = 1.4e+02f;
        v5 = 1.7e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c240::Func_0052c240(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 5.4e+02f;
        v5 = 3.6e+02f;
        break;
    case 1:
        v11 = 5.2e+02f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 4.5e+02f;
        v5 = 3.6e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c2d0::Func_0052c2d0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 77.0f;
        break;
    case 1:
        v5 = 54.0f;
        break;
    default:
        v5 = 54.0f;
    }
    return v5;
}

int Class_0052c330::Func_0052c330(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c3a0::Func_0052c3a0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 3.5e+02f;
        v5 = 0.0f;
        break;
    case 1:
        v11 = 3.7e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.3e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c420::Func_0052c420(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5e+02f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 4.2e+02f;
        v5 = 3.6e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c4a0::Func_0052c4a0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.4e+02f;
        v5 = 1.7e+02f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 1.7e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c520::Func_0052c520(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c590::Func_0052c590(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 335.0f;
        v5 = 0.0f;
        break;
    case 1:
        v11 = 3.7e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.3e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c610::Func_0052c610(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5.9e+02f;
        v5 = 5e+02f;
        break;
    default:
        v11 = 5.7e+02f;
        v5 = 5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c690::Func_0052c690(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 85.0f;
        v5 = 85.0f;
        break;
    default:
        v11 = 95.0f;
        v5 = 85.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c710::Func_0052c710()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 455.0f;
        break;
    default:
        v5 = 425.0f;
    }
    return v5;
}

int Class_0052c760::Func_0052c760(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.625f;
        v5 = 0.625f;
        break;
    default:
        v11 = 0.68f;
        v5 = 0.68f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c7e0::Func_0052c7e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c850::Func_0052c850(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 245.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2.8e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c8c0::Func_0052c8c0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5.9e+02f;
        v5 = 4.5e+02f;
        break;
    default:
        v11 = 5.5e+02f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c940::Func_0052c940(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 8e+01f;
        v5 = 92.0f;
        break;
    default:
        v11 = 1.1e+02f;
        v5 = 92.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c9c0::Func_0052c9c0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 455.0f;
        break;
    default:
        v5 = 4.5e+02f;
    }
    return v5;
}

int Class_0052ca10::Func_0052ca10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.625f;
        v5 = 0.625f;
        break;
    default:
        v11 = 0.7f;
        v5 = 0.7f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ca90::Func_0052ca90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 75.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cb00::Func_0052cb00(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 2.6e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cb70::Func_0052cb70(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 405.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 4e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052cbe0::Func_0052cbe0(unsigned char a0)
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) { default: ; }
    v5 = 16.0f;
    if (a0) {
        v5 = v5 + 3.0f;
    }
    return v5;
}

int Class_0052cc30::Func_0052cc30()
{
    int v5;

    v5 = 0;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 0:
        v5 = 3;
        break;
    default:
        v5 = 2;
    }
    return v5;
}

float Class_0052cc80::Func_0052cc80()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) { default: ; }
    v5 = 32.0f;
    return v5;
}

int Class_0052ccc0::Func_0052ccc0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.65f;
        v5 = 0.65f;
        break;
    default:
        v11 = 0.7f;
        v5 = 0.7f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cd30::Func_0052cd30(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2e+01f;
        v5 = 5.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cda0::Func_0052cda0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.0f;
        v5 = 126.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 105.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ce10::Func_0052ce10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = -1e+01f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+01f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ce80::Func_0052ce80(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = -2e+01f;
        v5 = 0.0f;
        break;
    default:
        v11 = 5.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cef0::Func_0052cef0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 3e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cf60::Func_0052cf60(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 4.5e+02f;
        v5 = 434.0f;
        break;
    default:
        v11 = 4.9e+02f;
        v5 = 434.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cfe0::Func_0052cfe0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.5f;
        v5 = 1.5f;
        break;
    default:
        v11 = 2.0f;
        v5 = 2.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052d060::Func_0052d060()
{
    Func_005331c0(0, 0);
    ((Unk *)((int)this + 12))->Func_004b4c50(0, 0);
    m_20 = -1;
    m_28 = -1;
    m_54 = 0;
    m_8f = 0;
    m_58 = ((Unk *)((Unk *)*(int *)(g_78bc20 + 0x1cc))->Func_0047c5c0())->Func_0041f6b0("LoadingScreenDomain", 0);
    (int)strncpy((char *)((int)this + 92), (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZJ005TO/"), 50);
    m_8d = 0;
    m_90 = 0;
    m_d4 = 0.0f;
    m_d8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0052d130()
{
    S44 v11;
    S60 v5;

    ((Unk *)((int)this + 12))->Func_004b4cc0();
    return Func_00533230();
}

bool Func_0052d150()
{
    int v11;
    int v5;

    if (g_78c7f0 == 0) {
        v5 = (int)_aligned_malloc(220, 16);
        if (v5 != 0) {
            v11 = ((Unk *)v5)->Func_0052d060();
        } else {
            v11 = 0;
        }
        g_78c7f0 = v11;
    }
    if (g_78c7f0 != 0) {
        *(float *)(g_78c7f0 + 212) = 0.0f;
        *(int *)(g_78c7f0 + 216) = 0;
    }
    return true;
}

bool Func_0052d1d0()
{
    int v21;
    int v11;
    int v5;

    if (g_78c7f0 != 0) {
        v11 = g_78c7f0;
        v5 = v11;
        if (v5 != 0) {
            ((Unk *)v5)->Func_0052d130();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_78c7f0 = 0;
    }
    return true;
}

void Func_0052d290()
{
    int v5;

    if (g_78c7f0 == 0) {
        return;
    }
    if (!g_78c7f4_b) {
        return;
    }
    *(unsigned char *)(g_78c7f0 + 80) = 1;
    v5 = 0x103;
    while (*(float *)(g_78c7f0 + 212) > 0.0f && (!GetExitCodeThread(*(int *)(g_78c7f0 + 76), (int)&v5) || v5 == 0x103)) {
    }
    ((Unk *)g_78c7f0)->Func_0052e300();
}

void Func_0052d310()
{
    if (g_78c7f0 == 0) {
        return;
    }
    *(float *)(g_78c7f0 + 212) = 4.0f;
    *(int *)(g_78c7f0 + 216) = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD587TO/"), 8, 0, 1);
}

int __stdcall Func_0052d370(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(152, 16);
    if (v11 != 0) {
        v28 = ((Unk *)v11)->Func_006a4ac0(0x80000);
    } else {
        v28 = 0;
    }
    v5 = v28;
    TlsSetValue(g_795868, v5);
    if (*(unsigned char *)(g_78c7f0 + 142)) {
        ((Unk *)g_78c7f0)->Func_0052e840();
    } else {
        ((Unk *)g_78c7f0)->Func_0052f0f0();
    }
    TlsSetValue(g_795868, 0);
    v26 = v5;
    v21 = v26;
    if (v21 != 0) {
        ((Unk *)v21)->Func_006a4b70();  // EMemStack::~EMemStack
        if ((K(1) & 1)) {
            _aligned_free((void *)v21);
        }
        v39 = v21;
    } else {
        v39 = 0;
    }
    return 0;
}

int Class_00407c90::Func_0052e300()
{
    int v92;
    S24 v91;
    int v83;
    S24 v70;
    int v59;
    S24 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    g_78c7f4_b = 0;
    v28 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v28;
    ((Unk *)v5)->Func_0047b4f0(0, 0.0f);
    v21 = 0;
    for (; v21 < (int)((unsigned int)m_0 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v39 = m_8 + v21 * 4;
        v26 = ((Unk *)*(int *)v39)->Func_00420ff0();
        if (v26 != 0) {
            SetAt<Bits8<0, 1>, 4>(v26, 0);
            *(int *)v26 = 0;
            ((Unk *)v26)->Func_00507660(0);  // ESplineController::setPath
        }
    }
    if (m_28 != -1) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_28, 1);
    }
    if (m_20 != -1) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_20, 1);
    }
    m_28 = -1;
    m_20 = -1;
    m_1c = 0;
    ((Unk *)m_58)->Func_0041c790();
    if (K(1)) {
        v59 = 0;
        for (; (unsigned int)v59 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v59 = v59 + 1) {
        }
    }
    Func_00408960(4, 0);
    v92 = (int)this + 12;
    if (K(1)) {
        v83 = 0;
        for (; (unsigned int)v83 < ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff); v83 = v83 + 1) {
        }
    }
    ((Unk *)v92)->Func_00408960(4, 0);
    m_54 = 0;
    if (*(unsigned char *)(g_78bc20 + 0x9579) && !m_8e) {
        m_90 = 1;
    }
    if (*(int *)(g_78c7f0 + 216) != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670e70(*(int *)(g_78c7f0 + 216));
        *(int *)(g_78c7f0 + 216) = 0;
    }
    return LeaveCriticalSection((int)&g_791490_c);
}

void Class_0052e520::Func_0052e520(float a0)
{
    m_d4 = m_d4 - a0;
    if (m_d4 < 0.0f) {
        m_d4 = 0.0f;
    }
    if (Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0))) {
        ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_006711d0();
        if (m_d4 == 0.0f) {
            ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670e70(m_d8);
            m_d8 = 0;
        }
    }
}
