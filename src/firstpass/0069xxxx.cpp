// First pass, functions 0x00690000 to 0x0069ffff.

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
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S12 g_7952e0_v3;
extern S12 g_7952ec_v3;
extern char g_71d3ac_c;
extern char g_793308_c;
extern char g_7933e0_c;
extern char g_793420_c;
extern char g_7952e0_c;
extern char g_7952ec_c;
extern char g_795870_c;
extern double g_703698_d;
extern double g_793448_d;
extern double g_795328_d;
extern float g_7021cc_f;
extern float g_71d628_f;
extern float g_71d63c_f;
extern float g_793444_f;
extern float g_7934a0_f;
extern float g_7934a4_f;
extern float g_7934a8_f;
extern float g_7934ac_f;
extern float g_7934b0_f;
extern float g_7934b4_f;
extern float g_7934b8_f;
extern float g_7934bc_f;
extern float g_7934c0_f;
extern float g_7934c4_f;
extern float g_7934c8_f;
extern float g_7934cc_f;
extern float g_7934d0_f;
extern float g_7934d4_f;
extern float g_7934d8_f;
extern float g_7934dc_f;
extern float g_7934e0_f;
extern float g_7934e4_f;
extern float g_7934e8_f;
extern float g_7934ec_f;
extern float g_7934f0_f;
extern float g_7934f4_f;
extern float g_7934f8_f;
extern float g_7934fc_f;
extern int g_7932fc;
extern int g_79331c;
extern int g_793320;
extern int g_793500;
extern int g_795310;
extern int g_795868;

struct D_0068f500 {
    ~D_0068f500();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068f560 {
    ~D_0068f560();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068f670 {
    ~D_0068f670();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068f6d0 {
    ~D_0068f6d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068fd30 {
    ~D_0068fd30();
    void operator delete(void *p) { _aligned_free(p); }
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00402040(int);
    int Func_00408960(int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413190(int, int);
    int Func_00413250(int, int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413530();
    float Func_00413570();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00413e20(int, float);
    int Func_00418a10(int, int);
    float Func_00422a10();
    int Func_0042e5c0(int, int);
    int Func_0042e6f0();
    int Func_00433b50(int, int);
    int Func_00433c40(int, float);
    int Func_00433e00(int);
    int Func_00433e50(int, int);
    int Func_00465000(float);
    int Func_0046dd20(int, int, int);
    int Func_00494270(int, float);
    int Func_004942e0(int, int);
    float Func_004944c0(int);
    float Func_00494510();
    float Func_004c6650();
    int Func_004d5020(int, float);
    float Func_00557930();
    int Func_0060f590(int);
    int Func_0068f500();
    int Func_0068f560();
    int Func_0068f670();
    int Func_0068f6d0();
    int Func_0068fc50();
    int Func_0068fd30();
    int Func_00690150();
    int Func_00690380(int);
    void Func_00690410();
    int Func_006904a0(int);
    int Func_006904d0(int, int, int, int);
    void Func_006905a0();
    int Func_00690810(int);
    void Func_006908c0(int);
    int Func_006908f0(int);
    int Func_00690920(int, int, int, int);
    void Func_006909f0();
    int Func_00690c60(int);
    void Func_00690d10(int);
    int Func_00690d40(int);
    int Func_00690d80(int);
    int Func_00690db0(int, int, int, int);
    void Func_00690e80();
    int Func_006910f0(int);
    void Func_006911a0(int);
    int Func_006911d0(int);
    int Func_00691210(int);
    int Func_00691240(int, int, int, int);
    void Func_00691310();
    int Func_00691630(int);
    int Func_00691670(int);
    int Func_006916a0(int, int, int, int);
    void Func_00691770();
    int Func_00691a90(int);
    int Func_00691ad0(int);
    int Func_00691b00(int);
    int Func_00691b40(int);
    int Func_00691b80(int, int, int, int);
    void Func_00691c50();
    int Func_00691cc0(int);
    int Func_00692700(int);
    int Func_00692720(int, int);
    int Func_00692760(int);
    int Func_00692890(int);
    void Func_00692bb0(int);
    int Func_00692c10(int);
    void Func_00692c50(int, int);
    int Func_00692e80(int, int);
    int Func_00692f20(int, int);
    int Func_00692f80(int, int);
    int Func_00692fe0(int, int);
    void Func_00693220(int);
    int Func_00693280(int, int);
    void Func_00695b20(int, int, int);
    int Func_006970c0(int);
    int Func_006971f0(int, float);
    int Func_006976d0(int, int);
    int Func_00697db0(int);
    int Func_00697e60(int);
    void Func_00697ee0();
    void Func_00698e60(int);
    bool Func_00698ed0();
    bool Func_00698f20();
    bool Func_00698f70();
    bool Func_00698fc0();
    bool Func_00699020();
    void Func_006990f0();
    void Func_00699160();
    void Func_006991d0();
    void Func_00699240();
    void Func_006992b0();
    void Func_006993a0();
    void Func_00699410();
    void Func_00699480();
    void Func_006994f0();
    void Func_00699560();
    void Func_00699ad0(int);
    void Func_00699be0(int);
    void Func_00699c10(int);
    void Func_00699c40(int);
    void Func_00699c70(int);
    void Func_00699ca0(int);
    void Func_00699cd0(int, int);
    int Func_0069a980(int, int);
    bool Func_0069b4c0(int);
    int Func_0069b570(int, int);
    int Func_0069b6d0(int, int);
    int Func_0069b780(int, int);
    int Func_0069b800(int, int);
    int Func_0069b880();
    int Func_0069b910();
    void Func_0069b940();
    float Func_0069ba10();
    float Func_0069ba40();
    int Func_0069bb70(int);
    int Func_0069bbe0(int, int);
    int Func_0069bc40(int, int);
    int Func_0069bd30(int);
    int Func_0069bd70(int);
    int Func_0069bdb0(int);
    int Func_0069bde0(int);
    int Func_0069c9c0(int);
    int Func_0069cff0();
    void Func_0069d3a0();
    int Func_0069f1d0();
    int Func_0069f2d0(int);
    int Func_0069f320(int, int);
    void Func_0069f380(int);
    int Func_0069f3b0(int);
    int Func_0069f400(int);
    int Func_0069f530(int);
    void Func_0069f650(int);
    int Func_0069f6e0(int);
    int Func_0069f7d0(int, int, float, int);
    int Func_0069f7d0(int, int, float, unsigned char);
    int Func_0069fbf0(int, int);
    int Func_006a0290(int, int);
    int Func_006a0300(int, int, float);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
bool Func_00401b30(int, int, int);
bool Func_00401d00(int, int);
int Func_004135c0(int, float, int);
float Func_0042e1e0(float);
float Func_0042e260(float, float);
unsigned char Func_0043bf20(int, int, float);
float Func_004649b0(float);
int Func_00690040(int);
void Func_006900b0();
void Func_006900c0();
int Func_00691d70(int, float, float, float);
int Func_00691e00(int, int);
int Func_00691eb0(int, float, float, float);
int Func_00691f40(int, int);
int Func_00691ff0(int, int, float, float);
int Func_00692060(int, float);
int Func_00692140(int, float);
int Func_00692220(int, float);
int Func_00692300(int, int);
int Func_00692480(int, int, int, int);
int Func_006924d0(int, float, float, float, float);
int Func_00692660(int, float, float, float, float);
int Func_006926c0(int, int);
float Func_00693430(int, int, int);
float Func_00693500(int, int, int);
float Func_00693680(int, int, int);
float Func_00693710(int, int, int);
float Func_00693750(int, int, int);
float Func_00693820(int, int, int);
float Func_00693860(int, int, int);
float Func_00693920(int, int, int);
float Func_00693960(int, int, int, int);
float Func_00694020(int, int, int, int);
float Func_006941c0(int, int, int, int);
float Func_00694200(int, int, int, int);
float Func_006944f0(int, int);
float Func_00694520(int, int);
float Func_00694550(int, int);
float Func_00694690(int, int);
bool Func_006946c0(int, float, int);
bool Func_00694730(int, float, int, int);
bool Func_00694790(int, int, float, float, int);
int Func_00694980(int, int, float, int, int, int);
int Func_00694b30(int, int, float, int, int, int);
bool Func_00694ca0(int, int);
bool Func_00694cc0(int, int, int);
bool Func_00694db0(int, int, int);
bool Func_00694ea0(int, int, float, int, int, int);
int Func_00695400(int, int, int, int, int);
bool Func_00695fe0(int, int);
bool Func_00696190(int, int);
bool Func_00696240(int, int);
bool Func_00696300(int, int);
bool Func_006963a0(int, int, int);
bool Func_00696520(int, int);
bool Func_00696690(int, int);
bool Func_006967b0(int, int);
float Func_00696cc0(int, int);
float Func_00696d00(int);
void Func_00697ef0(int, int, int);
void Func_00697f50(int, int, int);
void Func_00698140(int, int, int);
void Func_00698880();
int Func_00698880(int, int, int, int);
bool Func_00698890(int, int, int, int);
void Func_00698c40(int, int, int);
void Func_00698d50(int, int, int);
int Func_00699b00(int, float, int, int);
void Func_0069b950();
int Func_0069b950(int);
int Func_0069b960(float, float, float, int, int);
float Func_0069be00(int, int, int);
int Func_0069bf40(int, int, int, int);
float Func_0069bf90(int, int);
int Func_0069bfc0(int, int, int);
float Func_0069c6c0(float, float);
int Func_0069c6e0(int, int, int);
int Func_0069c750(int, int, int);
int Func_0069c830(int, int, int);
int Func_0069e670(int, int);
int Func_0069e6f0(int, int, int);
bool Func_0069efb0(int, int);
bool Func_0069f020(int, int, int, int, int);
bool Func_0069f0e0(int, int, int, int, int);
int Func_0069f160(int, int);
int Func_0069fc90(int, int, int, int, float, float);
int Func_0069fd00(int, int, int, int, int, float);
int Func_0069fd70(int, int, int);
int __stdcall Func_006eccfa(int, int, int, int);
int __stdcall Func_006ecd00(int, float, float, float, float);
int __stdcall Func_006ecd06(int, float, float, float, float);
int __stdcall Func_006ecd0c(int, int);
int __stdcall Func_006ecd12(int, int);
int __stdcall Func_006ecd18(int, int, int);
int __stdcall Func_006ecd1e(int, int, int);
int __stdcall Func_006ecd24(int, int, int);
int __stdcall Func_006ecd2a(int, int);
int Func_006ed06e(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00690150();

    int m_0;
};

class Class_00413250 : public Unk {
public:
    void Func_00699cd0(int a0, int a1);

    S12 m_0;
};

class Class_004137f0 : public Unk {
public:
    int Func_00692e80(int a0, int a1);
    int Func_00692fe0(int a0, int a1);
};

class Class_00433e50 : public Unk {
public:
    int Func_00692760(int a0);
    int Func_00692f20(int a0, int a1);
    int Func_00692f80(int a0, int a1);
    void Func_00693220(int a0);
};

class Class_004944c0 : public Unk {
public:
    int Func_0069f7d0(int a0, int a1, float a2, unsigned char a3);
};

class Class_004d4f50 : public Unk {
public:
    int Func_00693280(int a0, int a1);
};

class Class_0068a750 : public Unk {
public:
    int Func_00691cc0(int a0);

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0x3];
    int m_c;
    char pad10[0x24];
    unsigned char m_34;
    char pad35[0x3];
    int m_38;
};

class Class_00690410 : public Unk {
public:
    void Func_00690410();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_006904a0 : public Unk {
public:
    int Func_006904a0(int a0);
    int Func_00691b00(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006904d0 : public Unk {
public:
    int Func_006904d0(int a0, int a1, int a2, int a3);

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

class Class_006905a0 : public Unk {
public:
    void Func_006905a0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_006908c0 : public Unk {
public:
    void Func_006908c0(int a0);
    int Func_006908f0(int a0);
    int Func_00691b40(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00690920 : public Unk {
public:
    int Func_00690920(int a0, int a1, int a2, int a3);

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

class Class_006909f0 : public Unk {
public:
    void Func_006909f0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00690d10 : public Unk {
public:
    void Func_00690d10(int a0);
    int Func_00690d40(int a0);
    int Func_00690d80(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00690db0 : public Unk {
public:
    int Func_00690db0(int a0, int a1, int a2, int a3);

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

class Class_00690e80 : public Unk {
public:
    void Func_00690e80();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_006911a0 : public Unk {
public:
    void Func_006911a0(int a0);
    int Func_006911d0(int a0);
    int Func_00691210(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00691240 : public Unk {
public:
    int Func_00691240(int a0, int a1, int a2, int a3);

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

class Class_00691310 : public Unk {
public:
    void Func_00691310();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00691630 : public Unk {
public:
    int Func_00691630(int a0);
    int Func_00691670(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006916a0 : public Unk {
public:
    int Func_006916a0(int a0, int a1, int a2, int a3);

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

class Class_00691770 : public Unk {
public:
    void Func_00691770();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00691a90 : public Unk {
public:
    int Func_00691a90(int a0);
    int Func_00691ad0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00691b80 : public Unk {
public:
    int Func_00691b80(int a0, int a1, int a2, int a3);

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

class Class_00691c50 : public Unk {
public:
    void Func_00691c50();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00692700 : public Unk {
public:
    int Func_00692700(int a0);
};

class Class_00692720 : public Unk {
public:
    int Func_00692720(int a0, int a1);
};

class Class_00692bb0 : public Unk {
public:
    void Func_00692bb0(int a0);
};

class Class_00692c10 : public Unk {
public:
    int Func_00692c10(int a0);
};

class Class_00692c50 : public Unk {
public:
    void Func_00692c50(int a0, int a1);

    S12 m_0;
    float m_c;
    char pad10[0xc];
    float m_1c;
    float m_20;
    char pad24[0x8];
    float m_2c;
};

class Class_00695b20 : public Unk {
public:
    void Func_00695b20(int a0, int a1, int a2);
};

class Class_006970c0 : public Unk {
public:
    int Func_006970c0(int a0);

    float m_0;
    float m_4;
    char pad8[0x8];
    float m_10;
};

class Class_006971f0 : public Unk {
public:
    int Func_006971f0(int a0, float a1);
};

class Class_006976d0 : public Unk {
public:
    int Func_006976d0(int a0, int a1);
};

class Class_00697db0 : public Unk {
public:
    int Func_00697db0(int a0);

    float m_0;
    float m_4;
};

class Class_00697e60 : public Unk {
public:
    int Func_00697e60(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00697ee0 : public Unk {
public:
    void Func_00697ee0();
};

class Class_00698e60 : public Unk {
public:
    void Func_00698e60(int a0);

    int m_0;
    int m_4;
};

class Class_00698ed0 : public Unk {
public:
    bool Func_00698ed0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00698f20 : public Unk {
public:
    bool Func_00698f20();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00698f70 : public Unk {
public:
    bool Func_00698f70();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00698fc0 : public Unk {
public:
    bool Func_00698fc0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699020 : public Unk {
public:
    bool Func_00699020();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006990f0 : public Unk {
public:
    void Func_006990f0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699160 : public Unk {
public:
    void Func_00699160();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006991d0 : public Unk {
public:
    void Func_006991d0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699240 : public Unk {
public:
    void Func_00699240();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006992b0 : public Unk {
public:
    void Func_006992b0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006993a0 : public Unk {
public:
    void Func_006993a0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699410 : public Unk {
public:
    void Func_00699410();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699480 : public Unk {
public:
    void Func_00699480();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006994f0 : public Unk {
public:
    void Func_006994f0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699560 : public Unk {
public:
    void Func_00699560();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699ad0 : public Unk {
public:
    void Func_00699ad0(int a0);
};

class Class_00699be0 : public Unk {
public:
    void Func_00699be0(int a0);
};

class Class_00699c10 : public Unk {
public:
    void Func_00699c10(int a0);
};

class Class_00699c40 : public Unk {
public:
    void Func_00699c40(int a0);
};

class Class_00699c70 : public Unk {
public:
    void Func_00699c70(int a0);
};

class Class_00699ca0 : public Unk {
public:
    void Func_00699ca0(int a0);
};

class Class_0069a980 : public Unk {
public:
    int Func_0069a980(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_0069b4c0 : public Unk {
public:
    bool Func_0069b4c0(int a0);

    char pad0[0xc];
    float m_c;
};

class Class_0069b570 : public Unk {
public:
    int Func_0069b570(int a0, int a1);

    char pad0[0xc];
    float m_c;
};

class Class_0069b6d0 : public Unk {
public:
    int Func_0069b6d0(int a0, int a1);
    int Func_0069b800(int a0, int a1);

    S8 m_0;
    S8 m_8;
};

class Class_0069b780 : public Unk {
public:
    int Func_0069b780(int a0, int a1);

    float m_0;
    float m_4;
};

class Class_0069b910 : public Unk {
public:
    int Func_0069b910();
    void Func_0069b940();
};

class Class_0069ba10 : public Unk {
public:
    float Func_0069ba10();

    float m_0;
    char pad4[0x4];
    float m_8;
};

class Class_0069ba40 : public Unk {
public:
    float Func_0069ba40();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0069bb70 : public Unk {
public:
    int Func_0069bb70(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0069bbe0 : public Unk {
public:
    int Func_0069bbe0(int a0, int a1);
};

class Class_0069bd30 : public Unk {
public:
    int Func_0069bd30(int a0);
};

class Class_0069bd70 : public Unk {
public:
    int Func_0069bd70(int a0);

    S16 m_0;
};

class Class_0069bdb0 : public Unk {
public:
    int Func_0069bdb0(int a0);
};

class Class_0069bde0 : public Unk {
public:
    int Func_0069bde0(int a0);
};

class Class_0069c9c0 : public Unk {
public:
    int Func_0069c9c0(int a0);

    S12 m_0;
    float m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};

class Class_0069cff0 : public Unk {
public:
    int Func_0069cff0();

    char pad0[0x20];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};

class Class_0069d3a0 : public Unk {
public:
    void Func_0069d3a0();

    char pad0[0x2c];
    int m_2c;
    int m_30;
};

class Class_0069f1d0 : public Unk {
public:
    int Func_0069f1d0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0069f2d0 : public Unk {
public:
    int Func_0069f2d0(int a0);

    char pad0[0xc];
    float m_c;
};

class Class_0069f320 : public Unk {
public:
    int Func_0069f320(int a0, int a1);
};

class Class_0069f380 : public Unk {
public:
    void Func_0069f380(int a0);
};

class Class_0069f3b0 : public Unk {
public:
    int Func_0069f3b0(int a0);
    int Func_0069f530(int a0);
};

class Class_0069f650 : public Unk {
public:
    void Func_0069f650(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069f6e0 : public Unk {
public:
    int Func_0069f6e0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069fbf0 : public Unk {
public:
    int Func_0069fbf0(int a0, int a1);
};

int Func_00690040(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(v11 + 12) == a0) {
            return ((Unk *)&g_793308_c)->Func_00690380(v11);
        }
    }
}

void Func_006900b0()
{
    ((Unk *)&g_793308_c)->Func_00690410();
}

void Func_006900c0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0))) {
            v21 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(*(int *)(v11 + 12));
            if (v21 != 0 && Bool((int)((*(int *)(v21 + 4) & 16) != 0))) {
                ((Unk *)v21)->Func_0068fc50();
            }
        }
    }
}

int Class_00407c90::Func_00690150()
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

void Class_00690410::Func_00690410()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 20 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_006904a0::Func_006904a0(int a0)
{
    int v5;

    v5 = Func_00691b00(a0);
    return v5;
}

int Class_006904d0::Func_006904d0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 << 4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)((v5 << 4) + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_006905a0::Func_006905a0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = (v5 << 4) + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 16) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f500 *)v11)->~D_0068f500();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_006908c0::Func_006908c0(int a0)
{
    int v5;

    v5 = Func_00691b40(a0);
    if (v5 != 0) {
        Func_00690810(v5);
    }
}

int Class_006908c0::Func_006908f0(int a0)
{
    int v5;

    v5 = Func_00691b40(a0);
    return v5;
}

int Class_00690920::Func_00690920(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 << 4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)((v5 << 4) + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_006909f0::Func_006909f0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = (v5 << 4) + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 16) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f560 *)v11)->~D_0068f560();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_00690d10::Func_00690d10(int a0)
{
    int v5;

    v5 = Func_00690d40(a0);
    if (v5 != 0) {
        Func_00690c60(v5);
    }
}

int Class_00690d10::Func_00690d40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = (v5 << 4) + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00690d10::Func_00690d80(int a0)
{
    int v5;

    v5 = Func_00690d40(a0);
    return v5;
}

int Class_00690db0::Func_00690db0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 40, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 40 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00690e80::Func_00690e80()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 40 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 40) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f670 *)v11)->~D_0068f670();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_006911a0::Func_006911a0(int a0)
{
    int v5;

    v5 = Func_006911d0(a0);
    if (v5 != 0) {
        Func_006910f0(v5);
    }
}

int Class_006911a0::Func_006911d0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 40 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_006911a0::Func_00691210(int a0)
{
    int v5;

    v5 = Func_006911d0(a0);
    return v5;
}

int Class_00691240::Func_00691240(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 36, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 36 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00691310::Func_00691310()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 36 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 36) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068fd30 *)v11)->~D_0068fd30();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00691630::Func_00691630(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 36 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691630::Func_00691670(int a0)
{
    int v5;

    v5 = Func_00691630(a0);
    return v5;
}

int Class_006916a0::Func_006916a0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 28, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 28 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00691770::Func_00691770()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 28 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 28) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f6d0 *)v11)->~D_0068f6d0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00691a90::Func_00691a90(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 28 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691a90::Func_00691ad0(int a0)
{
    int v5;

    v5 = Func_00691a90(a0);
    return v5;
}

int Class_006904a0::Func_00691b00(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 20 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_006908c0::Func_00691b40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = (v5 << 4) + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691b80::Func_00691b80(int a0, int a1, int a2, int a3)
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

void Class_00691c50::Func_00691c50()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 20 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0068a750::Func_00691cc0(int a0)
{
    m_0 = (int)&g_71d3ac_c;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_34 = 0;
    m_38 = 0;
    *(S12 *)((int)this + 60) = g_7952b8_v3;
    *(S12 *)((int)this + 72) = g_7952ec_v3;
    *(S12 *)((int)this + 84) = g_7952e0_v3;
    return (int)this;
}

int Func_00691d70(int a0, float a1, float a2, float a3)
{
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = a1;
    *(float *)(a0 + 52) = a2;
    *(float *)(a0 + 56) = a3;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691e00(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1;
    v11 = *(float *)(a1 + 4);
    v5 = *(float *)(a1 + 8);
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = v21;
    *(float *)(a0 + 52) = v11;
    *(float *)(a0 + 56) = v5;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691eb0(int a0, float a1, float a2, float a3)
{
    *(float *)a0 = a1;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = a2;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = a3;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691f40(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1;
    v11 = *(float *)(a1 + 4);
    v5 = *(float *)(a1 + 8);
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = v5;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691ff0(int a0, int a1, float a2, float a3)
{
    S24 v28;
    S60 v26;
    S36 v21;
    S36 v11;
    S36 v5;

    ((Unk *)&g_793420_c)->Func_00433c40((int)&v5, a3);
    ((Unk *)&v5)->Func_00433e00(((Unk *)Func_0069c750((int)&v11, a1, a1))->Func_00433c40((int)&v21, (float)(a2 - a3)));
    ((Unk *)a0)->Func_0060f590((int)&v5);
    return a0;
}

int Func_00692060(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = v5;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = -v5;
    *(float *)(a0 + 40) = v11;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692140(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = -v5;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = v5;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = v11;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692220(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = -v5;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692480(int a0, int a1, int a2, int a3)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006eccfa((int)&v5, a1, a2, a3);  // d3dx9_40.dll!D3DXMatrixLookAtRH
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Func_006924d0(int a0, float a1, float a2, float a3, float a4)
{
    A64 v11;
    float v5;

    v5 = a1 / 2.0f * g_793444_f;
    memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
    Func_006ecd00((int)&v11, v5, a2, a3, a4);  // d3dx9_40.dll!D3DXMatrixPerspectiveFovRH
    memcpy((void *)a0, (void *)&v11, 64);
    return a0;
}

int Func_00692660(int a0, float a1, float a2, float a3, float a4)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006ecd06((int)&v5, a1, a2, a3, a4);  // d3dx9_40.dll!D3DXMatrixOrthoRH
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Func_006926c0(int a0, int a1)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006ecd0c((int)&v5, a1);  // d3dx9_40.dll!D3DXMatrixReflect
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Class_00692700::Func_00692700(int a0)
{
    Func_006ecd12((int)this, a0);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    return (int)this;
}

int Class_00692720::Func_00692720(int a0, int a1)
{
    Func_006ecd12((int)this, a0);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    *(S12 *)((int)this + 48) = *(S12 *)a1;
    return (int)this;
}

int Class_00433e50::Func_00692760(int a0)
{
    int v11;
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    if (!Func_006ecd18((int)&v5, (int)&v11, (int)this)) {  // d3dx9_40.dll!D3DXMatrixInverse
        memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    }
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

void Class_00692bb0::Func_00692bb0(int a0)
{
    int v21;
    A64 v11;
    S16 v5;

    (*(float *)&v5) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 12) = 1.0f;
    ((Unk *)&v5)->Func_0069f650(a0);
    v21 = ((Unk *)&v5)->Func_0069f3b0((int)&v11);
    memcpy(this, (void *)v21, 64);
}

int Class_00692c10::Func_00692c10(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    ((Unk *)&v26)->Func_0069f380((int)this);
    ((Unk *)&v26)->Func_0069f6e0(a0);
    return a0;
}

void Class_00692c50::Func_00692c50(int a0, int a1)
{
    S56 v102;
    float v96;
    S32 v85;
    int v80;
    float v43;
    float v38;
    float v34;
    S24 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    S12 v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v80 = ((Unk *)a0)->Func_00413410((int)&v26);
    v43 = -*(float *)v80;
    v38 = -*(float *)(v80 + 4);
    v34 = -*(float *)(v80 + 8);
    v45 = v43;
    v39 = v38;
    v28 = v34;
    *(S12 *)((int)this + 32) = *(S12 *)&v45;
    m_2c = 0.0f;
    ((Unk *)a1)->Func_00418a10((int)&v11, (int)this + 32);
    v5 = ((Unk *)&v11)->Func_004134e0();  // Vector3::Length
    if (v5 < g_71d628_f) {
        ((Unk *)a1)->Func_00413410((int)&v21);
        v96 = m_20;
        *(int *)&v96 = *(int *)&v96 & 0x7fffffff;
        if (v96 > 0.5f) {
            v83 = 0.0f;
            v70 = 1.0f;
            v59 = 0.0f;
            *(S12 *)&v21 = *(S12 *)&v83;
        } else {
            v93 = 1.0f;
            v92 = 0.0f;
            v91 = 0.0f;
            *(S12 *)&v21 = *(S12 *)&v93;
        }
        ((Unk *)&v21)->Func_00418a10((int)&v94, (int)this + 32);
        *(S12 *)&v11 = *(S12 *)((Unk *)&v94)->Func_00433b50((int)&v113, 0);
    } else {
        ((Unk *)&v11)->Func_00465000(v5);
    }
    m_0 = *(S12 *)&v11;
    m_c = 0.0f;
    ((Unk *)((int)this + 32))->Func_00418a10((int)&v117, (int)this);
    *(S12 *)((int)this + 16) = *(S12 *)&v117;
    m_1c = 0.0f;
    v19 = 0.0f;
    v8 = 0.0f;
    v157 = 0.0f;
    v153 = 1.0f;
    *(S16 *)((int)this + 48) = *(S16 *)&v19;
    (int)this + 48;
}

int Class_004137f0::Func_00692e80(int a0, int a1)
{
    float v59;
    S24 v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v28 = *(S12 *)Func_004137f0((int)&v39, a1);
    v5 = ((Unk *)&v28)->Func_00413570();
    ((Unk *)&v28)->Func_00465000(v5);
    v59 = ((Unk *)&v28)->Func_00401900((int)this + 48);
    v11 = *(float *)(a1 + 12) * v5 - v59;
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

int Class_00433e50::Func_00692f20(int a0, int a1)
{
    int v21;
    A64 v11;
    A64 v5;

    Func_00433e50((int)&v5, a1);
    v21 = Func_00692760((int)&v11);
    ((Unk *)&v5)->Func_00433e50(a0, v21);
    return a0;
}

int Class_00433e50::Func_00692f80(int a0, int a1)
{
    A64 v21;
    int v11;
    A64 v5;

    v11 = Func_00692760((int)&v5);
    ((Unk *)v11)->Func_00433e50((int)&v21, a1);
    ((Unk *)&v21)->Func_00433e50(a0, (int)this);
    return a0;
}

int Class_004137f0::Func_00692fe0(int a0, int a1)
{
    S52 v92;
    S12 v91;
    S16 v83;
    int v70;
    int v59;
    S4 v45;
    int v39;
    S32 v28;
    S60 v26;
    int v21;
    S60 v11;
    S60 v5;

    ((Unk *)&v45)->Func_0042e6f0();
    v59 = 0;
    for (; v59 < 6; v59 = v59 + 1) {
        *(S16 *)((int)&v39 + (v59 << 4)) = *(S16 *)Func_00692e80((int)&v83, a1 + (v59 << 4) + 4);
    }
    v70 = 0;
    for (; v70 < 8; v70 = v70 + 1) {
        *(S12 *)((int)&v21 + v70 * 12) = *(S12 *)Func_004136d0((int)&v91, (int)&((S12 *)(a1 + 100))[v70]);  // EMatrix::TransformPoint
    }
    (*(unsigned char *)&v45) = *(unsigned char *)a1;
    memcpy((void *)a0, (void *)&v45, 220);
    return a0;
}

void Class_00433e50::Func_00693220(int a0)
{
    int v21;
    A64 v11;
    A64 v5;

    v21 = Func_00433e50((int)&v11, Func_00692300((int)&v5, a0));
    memcpy(this, (void *)v21, 64);
}

int Class_004d4f50::Func_00693280(int a0, int a1)
{
    S16 v5;

    Func_006ecd1e((int)&v5, a1, (int)this);  // d3dx9_40.dll!D3DXVec4Transform
    *(S16 *)a0 = *(S16 *)&v5;
    return a0;
}

float Func_00693430(int a0, int a1, int a2)
{
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    S20 v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = a1 + 8;
    v59 = KD(*(float *)v70) - *(float *)a1;
    v45 = KD(*(float *)(v70 + 4)) - *(float *)(a1 + 4);
    v39 = v59;
    v28 = v45;
    v26 = ((Unk *)&v39)->Func_004c6650();
    v92 = KD(*(float *)a0) - *(float *)a1;
    v91 = KD(*(float *)(a0 + 4)) - *(float *)(a1 + 4);
    v21 = v92;
    v11 = v91;
    v93 = v39 * v21 + v28 * v11;
    v5 = Func_00401640(v93, v26);
    if (a2 != 0) {
        *(float *)a2 = v5;
    }
    v94 = v21 * v28 - v11 * v39;
    v113 = v94;
    *(int *)&v113 = *(int *)&v113 & 0x7fffffff;
    return v113;
}

float Func_00693500(int a0, int a1, int a2)
{
    float v34;
    float v24;
    int v19;
    S8 v8;
    int v157;
    float v153;
    float v117;
    S40 v113;
    float v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S8 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v83 = KD(*(float *)a0) - *(float *)a1;
    v70 = KD(*(float *)(a0 + 4)) - *(float *)(a1 + 4);
    v11 = v83;
    v5 = v70;
    v91 = a1 + 8;
    v92 = *(float *)v91 * v11 + *(float *)(v91 + 4) * v5;
    v21 = Func_00401640(v92, *(float *)(a1 + 16));
    if (v21 < g_71d63c_f) {
        if (a2 != 0) {
            *(float *)a2 = 0.0f;
        }
        v94 = KD(*(float *)a1) - *(float *)a0;
        v93 = KD(*(float *)(a1 + 4)) - *(float *)(a0 + 4);
        v28 = v94;
        v26 = v93;
        return ((Unk *)&v28)->Func_00557930();
    } else {
        if (1.0f - g_71d63c_f < v21) {
            if (a2 != 0) {
                *(float *)a2 = 1.0f;
            }
            v157 = ((Unk *)a1)->Func_006970c0((int)&v39);
            v153 = KD(*(float *)v157) - *(float *)a0;
            v117 = KD(*(float *)(v157 + 4)) - *(float *)(a0 + 4);
            v59 = v153;
            v45 = v117;
            return ((Unk *)&v59)->Func_00557930();
        } else {
            if (a2 != 0) {
                *(float *)a2 = v21;
            }
            v19 = a1 + 8;
            v24 = v11 * *(float *)(v19 + 4) - v5 * *(float *)v19;
            v34 = v24;
            *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
            return v34;
        }
    }
}

float Func_00693680(int a0, int a1, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v21, a1);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v11, a1);
    v5 = ((Unk *)&v11)->Func_00413530();
    v26 = Func_00401640(((Unk *)&v21)->Func_00401900((int)&v11), v5);
    ((Unk *)&v21)->Func_00413100(Func_004135c0((int)&v28, v26, (int)&v11));
    if (a2 != 0) {
        *(float *)a2 = v26;
    }
    return ((Unk *)&v21)->Func_00422a10();
}

float Func_00693710(int a0, int a1, int a2)
{
    float v11;
    float v5;

    v5 = Func_00693680(a0, a1, a2);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

float Func_00693750(int a0, int a1, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a0)->Func_00401e20((int)&v5, a1);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v11 = ((Unk *)&v5)->Func_00401900((int)&v21);
    if (v11 <= 0.0f) {
        v11 = 0.0f;
    } else {
        v26 = *(float *)(a1 + 36) * *(float *)(a1 + 36);
        if (v11 >= v26) {
            v11 = 1.0f;
            ((Unk *)&v5)->Func_00413100((int)&v21);
        } else {
            v11 = v11 / v26;
            ((Unk *)&v5)->Func_00413100(Func_004135c0((int)&v28, v11, (int)&v21));
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    return ((Unk *)&v5)->Func_00422a10();
}

float Func_00693820(int a0, int a1, int a2)
{
    float v11;
    float v5;

    v5 = Func_00693750(a0, a1, a2);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

float Func_00693860(int a0, int a1, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a0)->Func_00401e20((int)&v5, a1);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v11 = ((Unk *)&v5)->Func_00401900((int)&v21);
    if (v11 <= 0.0f) {
        v11 = 0.0f;
    } else {
        v26 = ((Unk *)&v21)->Func_00422a10();
        if (v11 >= v26) {
            v11 = 1.0f;
            ((Unk *)&v5)->Func_00413100((int)&v21);
        } else {
            v11 = v11 / v26;
            ((Unk *)&v5)->Func_00413100(Func_004135c0((int)&v28, v11, (int)&v21));
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    return ((Unk *)&v5)->Func_00422a10();
}

float Func_00693920(int a0, int a1, int a2)
{
    float v11;
    float v5;

    v5 = Func_00693860(a0, a1, a2);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

float Func_00694020(int a0, int a1, int a2, int a3)
{
    float v117;
    S36 v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v28, a1);
    ((Unk *)(a0 + 12))->Func_00401e20((int)&v39, a0);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v59 = ((Unk *)&v39)->Func_00422a10();
    v92 = -((Unk *)&v39)->Func_00401900((int)&v21);
    v83 = ((Unk *)&v21)->Func_00422a10();
    v91 = ((Unk *)&v28)->Func_00401900((int)&v39);
    v26 = ((Unk *)&v28)->Func_00422a10();
    v117 = KD(v59 * v83) - v92 * v92;
    *(int *)&v117 = *(int *)&v117 & 0x7fffffff;
    v45 = v117;
    if (v45 >= g_71d63c_f) {
        v70 = -((Unk *)&v28)->Func_00401900((int)&v21);
        v94 = 1.0f / v45;
        v11 = (v92 * v70 - v83 * v91) * v94;
        v93 = (v92 * v91 - v59 * v70) * v94;
        v5 = (v59 * v11 + v92 * v93 + v91 * g_703698_d) * v11 + (v92 * v11 + v83 * v93 + v70 * g_703698_d) * v93 + v26;
    } else {
        v11 = Func_00401640(-v91, v59);
        v93 = 0.0f;
        v5 = v91 * v11 + v26;
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    if (a3 != 0) {
        *(float *)a3 = v93;
    }
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    return v5;
}

float Func_006941c0(int a0, int a1, int a2, int a3)
{
    float v11;
    float v5;

    v5 = Func_00694020(a0, a1, a2, a3);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

float Func_00694200(int a0, int a1, int a2, int a3)
{
    S36 v24;
    float v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v28, a1);
    ((Unk *)(a0 + 12))->Func_00401e20((int)&v39, a0);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v59 = ((Unk *)&v39)->Func_00422a10();
    v92 = -((Unk *)&v39)->Func_00401900((int)&v21);
    v83 = ((Unk *)&v21)->Func_00422a10();
    v91 = ((Unk *)&v28)->Func_00401900((int)&v39);
    v26 = ((Unk *)&v28)->Func_00422a10();
    v19 = KD(v59 * v83) - v92 * v92;
    *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
    v45 = v19;
    if (v45 >= g_71d63c_f) {
        v70 = -((Unk *)&v28)->Func_00401900((int)&v21);
        v94 = 1.0f / v45;
        v93 = (v92 * v91 - v59 * v70) * v94;
        if (v93 < 0.0f) {
            v93 = 0.0f;
            v11 = -Func_00401640(v91, v59);
            ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v153, v11, (int)&v39));
            v5 = ((Unk *)&v28)->Func_00422a10();
        } else {
            if (v93 > 1.0f) {
                v93 = 1.0f;
                ((Unk *)&v28)->Func_00401e20((int)&v117, (int)&v21);
                v113 = v91 + v92;
                v11 = -Func_00401640(v113, v59);
                ((Unk *)&v117)->Func_004130b0(Func_004135c0((int)&v157, v11, (int)&v39));
                v5 = ((Unk *)&v117)->Func_00422a10();
            } else {
                v11 = (v92 * v70 - v83 * v91) * v94;
                v5 = (v59 * v11 + v92 * v93 + v91 * g_703698_d) * v11 + (v92 * v11 + v83 * v93 + v70 * g_703698_d) * v93 + v26;
            }
        }
    } else {
        v11 = Func_00401640(-v91, v59);
        v93 = 0.0f;
        v5 = v91 * v11 + v26;
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    if (a3 != 0) {
        *(float *)a3 = v93;
    }
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    return v5;
}

float Func_006944f0(int a0, int a1)
{
    S24 v21;
    S12 v11;
    S12 v5;

    return ((Unk *)((Unk *)((Unk *)a1)->Func_0042e5c0((int)&v5, a0))->Func_00401e20((int)&v11, a0))->Func_00422a10();
}

float Func_00694520(int a0, int a1)
{
    float v11;
    float v5;

    v5 = Func_006944f0(a0, a1);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

float Func_00694690(int a0, int a1)
{
    float v11;
    float v5;

    v5 = Func_00694550(a0, a1);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

bool Func_006946c0(int a0, float a1, int a2)
{
    S56 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v39)->Func_00413970();
    v39 = *(float *)a2 - a1;
    v28 = *(float *)(a2 + 4) - a1;
    v26 = *(float *)(a2 + 8) - a1;
    v21 = *(float *)(a2 + 12) + a1;
    v11 = *(float *)(a2 + 16) + a1;
    v5 = *(float *)(a2 + 20) + a1;
    return Func_00401d00(a0, (int)&v39);
}

bool Func_00694730(int a0, float a1, int a2, int a3)
{
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    S60 v11;
    S24 v5;

    ((Unk *)a2)->Func_00413e20((int)&v5, a1);
    ((Unk *)(a0 + 12))->Func_00401e20((int)&v28, a0);
    return Func_00694ea0(a0, (int)&v28, 1.0f, (int)&v5, a3, (int)&v26);
}

bool Func_00694790(int a0, int a1, float a2, float a3, int a4)
{
    S12 v70;
    S60 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    S12 v5;

    v21 = a3 * 0.5f + *(float *)(a4 + 12);
    v39 = v21;
    v28 = v21;
    v26 = v21;
    ((Unk *)a1)->Func_00401e80((int)&v11, (float)(a2 * 0.5f));
    ((Unk *)((Unk *)a0)->Func_00401dc0((int)&v45, (int)&v11))->Func_00401e20((int)&v5, a4);
    return Func_00401b30((int)&v39, (int)&v11, (int)&v5);
}

int Func_00694980(int a0, int a1, float a2, int a3, int a4, int a5)
{
    int v94;
    S24 v93;
    float v92;
    S36 v91;
    float v83;
    S12 v70;
    S12 v59;
    float v45;
    S12 v39;
    float v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)(a3 + 12))->Func_00401e20((int)&v70, a3);
    ((Unk *)(a3 + 24))->Func_00401e20((int)&v39, a3);
    ((Unk *)a1)->Func_00418a10((int)&v26, (int)&v70);
    v28 = ((Unk *)&v39)->Func_00401900((int)&v26);
    v92 = v28;
    *(int *)&v92 = *(int *)&v92 & 0x7fffffff;
    if (v92 < g_71d63c_f) {
        return 0;
    }
    ((Unk *)a0)->Func_00401e20((int)&v59, a3);
    v5 = 1.0f / v28;
    v11 = ((Unk *)&v59)->Func_00401900((int)&v26) * v5;
    if (v11 < 0.0f || v11 > 1.0f) {
        return 0;
    }
    ((Unk *)&v59)->Func_00418a10((int)&v21, (int)&v39);
    v45 = ((Unk *)a1)->Func_00401900((int)&v21) * v5;
    if (v45 < 0.0f || v45 + v11 > 1.0f) {
        return 0;
    }
    v83 = ((Unk *)&v70)->Func_00401900((int)&v21) * v5;
    if (v83 >= 0.0f && v83 <= a2) {
        if (a5 != 0) {
            *(float *)a5 = v45;
            *(float *)(a5 + 4) = v11;
        }
        *(float *)a4 = v83;
        if (v28 < 0.0f) {
            v94 = 1;
        } else {
            v94 = 0;
        }
        return v94 | 0x3000;
    }
    return 0;
}

int Func_00694b30(int a0, int a1, float a2, int a3, int a4, int a5)
{
    S60 v91;
    float v83;
    float v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    ((Unk *)(a3 + 12))->Func_00401e20((int)&v59, a3);
    ((Unk *)(a3 + 24))->Func_00401e20((int)&v28, a3);
    ((Unk *)a1)->Func_00418a10((int)&v21, (int)&v59);
    v26 = ((Unk *)&v28)->Func_00401900((int)&v21);
    if (v26 < g_71d63c_f) {
        return 0;
    }
    ((Unk *)a0)->Func_00401e20((int)&v45, a3);
    v5 = ((Unk *)&v45)->Func_00401900((int)&v21);
    if (v5 < 0.0f || v5 > v26) {
        return 0;
    }
    ((Unk *)&v45)->Func_00418a10((int)&v11, (int)&v28);
    v39 = ((Unk *)a1)->Func_00401900((int)&v11);
    if (v39 < 0.0f || v39 + v5 > v26) {
        return 0;
    }
    v70 = ((Unk *)&v59)->Func_00401900((int)&v11);
    if (v70 >= 0.0f) {
        v70 = v70 / v26;
        if (v70 <= a2) {
            if (a5 != 0) {
                v83 = 1.0f / v26;
                *(float *)a5 = v83 * v39;
                *(float *)(a5 + 4) = v83 * v5;
            }
            *(float *)a4 = v70;
            return 0x3000;
        }
    }
    return 0;
}

bool Func_00694ca0(int a0, int a1)
{
    int v5;

    return Func_00694cc0(a0, a1, (int)&v5);
}

bool Func_00694cc0(int a0, int a1, int a2)
{
    float v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a1)->Func_00401e20((int)&v28, a0);
    v26 = ((Unk *)&v28)->Func_00401900((int)&v28);
    v21 = *(float *)(a1 + 12) * *(float *)(a1 + 12);
    if (v26 <= v21) {
        *(float *)a2 = 0.0f;
        return true;
    }
    v11 = ((Unk *)&v28)->Func_00401900(a0 + 24);
    if (v11 < 0.0f) {
        return false;
    }
    v39 = v26 - v11 * v11;
    if (v39 > v21) {
        return false;
    }
    v59 = KD(v21) - v39;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v5 = v59;
    *(float *)a2 = v11 - v5;
    return *(float *)a2 < *(float *)(a0 + 36);
}

bool Func_00694db0(int a0, int a1, int a2)
{
    float v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a1)->Func_00401e20((int)&v28, a0);
    v21 = ((Unk *)&v28)->Func_00401900(a0 + 24);
    if (v21 < 0.0f) {
        return false;
    }
    v26 = ((Unk *)&v28)->Func_00401900((int)&v28);
    v11 = *(float *)(a1 + 12) * *(float *)(a1 + 12);
    if (v26 <= v11) {
        *(float *)a2 = 0.0f;
        return true;
    }
    v39 = v26 - v21 * v21;
    if (v39 > v11) {
        return false;
    }
    v59 = KD(v11) - v39;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v5 = v59;
    *(float *)a2 = v21 - v5;
    return *(float *)a2 < *(float *)(a0 + 36);
}

int Func_00695400(int a0, int a1, int a2, int a3, int a4)
{
    float v26;
    float v21;
    int v11;
    float v5;

    v21 = Func_00693960(a1, a0, (int)&v5, (int)&v26);
    if (*(float *)(a1 + 12) * *(float *)(a1 + 12) < v21) {
        return 0;
    }
    if (v5 == 0.0f) {
        if (v26 == 0.0f) {
            v11 = 0x1000;
        } else {
            if (v26 < 1.0f) {
                v11 = 0x2002;
            } else {
                v11 = 0x1002;
            }
        }
    } else {
        if (v5 < 1.0f) {
            if (v26 == 0.0f) {
                v11 = 0x2000;
            } else {
                if (v5 + v26 - g_71d63c_f < 1.0f) {
                    v11 = 0x3000;
                } else {
                    v11 = 0x2001;
                }
            }
        } else {
            v11 = 0x1001;
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v21;
    }
    if (a3 != 0) {
        *(float *)a3 = v5;
    }
    if (a4 != 0) {
        *(float *)a4 = v26;
    }
    return v11;
}

void Class_00695b20::Func_00695b20(int a0, int a1, int a2)
{
    float v21;
    float v11;
    float v5;

    v21 = ((Unk *)a0)->Func_00401900((int)this);
    v11 = ((Unk *)a0)->Func_00401900((int)this + 12);
    v5 = ((Unk *)a0)->Func_00401900((int)this + 24);
    *(float *)a1 = v21;
    *(float *)a2 = *(float *)a1;
    if (v11 < *(float *)a1) {
        *(float *)a1 = v11;
    } else {
        if (v11 > *(float *)a2) {
            *(float *)a2 = v11;
        }
    }
    if (v5 < *(float *)a1) {
        *(float *)a1 = v5;
        return;
    }
    if (v5 > *(float *)a2) {
        *(float *)a2 = v5;
    }
}

bool Func_00695fe0(int a0, int a1)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = *(float *)(a0 + 12) * *(float *)(a0 + 12);
    if (*(float *)a0 < *(float *)a1) {
        v21 = KD(*(float *)a0) - *(float *)a1;
        v11 = v11 + RetF(v21 * v21);
    } else {
        if (*(float *)a0 > *(float *)(a1 + 12)) {
            v26 = KD(*(float *)a0) - *(float *)(a1 + 12);
            v11 = v11 + RetF(v26 * v26);
        }
    }
    if (v11 > v5) {
        return false;
    }
    if (*(float *)(a0 + 4) < *(float *)(a1 + 4)) {
        v28 = KD(*(float *)(a0 + 4)) - *(float *)(a1 + 4);
        v11 = v11 + RetF(v28 * v28);
    } else {
        if (*(float *)(a0 + 4) > *(float *)(a1 + 16)) {
            v39 = KD(*(float *)(a0 + 4)) - *(float *)(a1 + 16);
            v11 = v11 + RetF(v39 * v39);
        }
    }
    if (v11 > v5) {
        return false;
    }
    if (*(float *)(a0 + 8) < *(float *)(a1 + 8)) {
        v45 = KD(*(float *)(a0 + 8)) - *(float *)(a1 + 8);
        v11 = v11 + RetF(v45 * v45);
    } else {
        if (*(float *)(a0 + 8) > *(float *)(a1 + 20)) {
            v59 = KD(*(float *)(a0 + 8)) - *(float *)(a1 + 20);
            v11 = v11 + RetF(v59 * v59);
        }
    }
    if (v11 > v5) {
        return false;
    }
    return true;
}

bool Func_00696190(int a0, int a1)
{
    return *(float *)(a0 + 12) >= *(float *)a1 && *(float *)a1 + *(float *)(a1 + 12) >= *(float *)a0 && *(float *)(a0 + 16) >= *(float *)(a1 + 4) && *(float *)(a1 + 4) + *(float *)(a1 + 12) >= *(float *)(a0 + 4) && *(float *)(a0 + 20) >= *(float *)(a1 + 8) && *(float *)(a1 + 8) + *(float *)(a1 + 12) >= *(float *)(a0 + 8);
}

bool Func_00696240(int a0, int a1)
{
    return *(float *)a1 - *(float *)(a1 + 12) <= *(float *)(a0 + 12) && *(float *)(a1 + 4) - *(float *)(a1 + 12) <= *(float *)(a0 + 16) && *(float *)(a1 + 8) - *(float *)(a1 + 12) <= *(float *)(a0 + 20) && *(float *)a1 + *(float *)(a1 + 12) >= *(float *)a0 && *(float *)(a1 + 4) + *(float *)(a1 + 12) >= *(float *)(a0 + 4) && *(float *)(a1 + 8) + *(float *)(a1 + 12) >= *(float *)(a0 + 8);
}

bool Func_00696300(int a0, int a1)
{
    return *(float *)(a0 + 12) >= *(float *)a1 && *(float *)a0 <= *(float *)(a1 + 12) && *(float *)(a0 + 16) >= *(float *)(a1 + 4) && *(float *)(a0 + 4) <= *(float *)(a1 + 16) && *(float *)(a0 + 20) >= *(float *)(a1 + 8) && *(float *)(a0 + 8) <= *(float *)(a1 + 20);
}

bool Func_006963a0(int a0, int a1, int a2)
{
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

    if (!Func_00696300(a0, a1)) {
        return false;
    }
    v11 = *(float *)a0;
    v5 = *(float *)a1;
    if (v11 > v5) {
        v93 = v11;
    } else {
        v93 = v5;
    }
    *(float *)a2 = v93;
    v26 = *(float *)(a0 + 4);
    v21 = *(float *)(a1 + 4);
    if (v26 > v21) {
        v94 = v26;
    } else {
        v94 = v21;
    }
    *(float *)(a2 + 4) = v94;
    v39 = *(float *)(a0 + 8);
    v28 = *(float *)(a1 + 8);
    if (v39 > v28) {
        v113 = v39;
    } else {
        v113 = v28;
    }
    *(float *)(a2 + 8) = v113;
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a1 + 12);
    if (v59 < v45) {
        v117 = v59;
    } else {
        v117 = v45;
    }
    *(float *)(a2 + 12) = v117;
    v83 = *(float *)(a0 + 16);
    v70 = *(float *)(a1 + 16);
    if (v83 < v70) {
        v153 = v83;
    } else {
        v153 = v70;
    }
    *(float *)(a2 + 16) = v153;
    v92 = *(float *)(a0 + 20);
    v91 = *(float *)(a1 + 20);
    if (v92 < v91) {
        v157 = v92;
    } else {
        v157 = v91;
    }
    *(float *)(a2 + 20) = v157;
    return true;
}

bool Func_00696520(int a0, int a1)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (*(float *)(a1 + 4) > *(float *)(a0 + 16) || *(float *)(a1 + 4) + *(float *)(a1 + 16) < *(float *)(a0 + 4)) {
        return false;
    }
    v21 = (*(float *)a0 + *(float *)(a0 + 12)) * 0.5f;
    v28 = (*(float *)(a0 + 8) + *(float *)(a0 + 20)) * 0.5f;
    v5 = (*(float *)(a0 + 12) - *(float *)a0) * 0.5f;
    v11 = (*(float *)(a0 + 20) - *(float *)(a0 + 8)) * 0.5f;
    v45 = KD(*(float *)a1) - v21;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v39 = v45;
    v59 = KD(*(float *)(a1 + 8)) - v28;
    *(int *)&v59 = *(int *)&v59 & 0x7fffffff;
    v26 = v59;
    if (v5 + *(float *)(a1 + 12) < v39 || v11 + *(float *)(a1 + 12) < v26) {
        return false;
    }
    v39 = v39 - v5;
    v26 = v26 - v11;
    if (v39 < 0.0f || v26 < 0.0f) {
        return true;
    }
    if (v39 * v39 + v26 * v26 > RetF(*(float *)(a1 + 12) * *(float *)(a1 + 12))) {
        return false;
    }
    return true;
}

bool Func_00696690(int a0, int a1)
{
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (!*(unsigned char *)a1) {
        return false;
    }
    if (!Func_00696300(a0, a1 + 196)) {
        return false;
    }
    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        v28 = a1 + (v5 << 4) + 4;
        if (*(float *)(v28 + 8) >= 0.0f) {
            v39 = *(float *)(a0 + 8);
        } else {
            v39 = *(float *)(a0 + 20);
        }
        if (*(float *)(v28 + 4) >= 0.0f) {
            v45 = *(float *)(a0 + 4);
        } else {
            v45 = *(float *)(a0 + 16);
        }
        if (*(float *)v28 >= 0.0f) {
            v59 = *(float *)a0;
        } else {
            v59 = *(float *)(a0 + 12);
        }
        v26 = v59;
        v21 = v45;
        v11 = v39;
        if (((Unk *)v28)->Func_00401900((int)&v26) + *(float *)(v28 + 12) > 0.0f) {
            return false;
        }
    }
    return true;
}

bool Func_006967b0(int a0, int a1)
{
    float v5;

    v5 = *(float *)(a0 + 12) + *(float *)(a1 + 12);
    if (Func_00401850(a0, a1) > v5 * v5) {
        return false;
    }
    if (*(float *)(a1 + 4) + *(float *)(a1 + 16) < *(float *)(a0 + 4) || *(float *)(a0 + 4) + *(float *)(a0 + 16) < *(float *)(a1 + 4)) {
        return false;
    }
    return true;
}

float Func_00696cc0(int a0, int a1)
{
    float v5;

    v5 = *(float *)a0 * *(float *)a1 + *(float *)(a0 + 4) * *(float *)(a1 + 4) + *(float *)(a0 + 8) * *(float *)(a1 + 8);
    return v5;
}

float Func_00696d00(int a0)
{
    float v5;

    v5 = *(float *)a0 * *(float *)a0 + *(float *)(a0 + 4) * *(float *)(a0 + 4) + *(float *)(a0 + 8) * *(float *)(a0 + 8);
    return v5;
}

int Class_006970c0::Func_006970c0(int a0)
{
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = m_10;
    v28 = (int)this + 8;
    v26 = v39 * *(float *)v28;
    v21 = v39 * *(float *)(v28 + 4);
    v11 = v26;
    v5 = v21;
    v59 = v11 + m_0;
    v45 = v5 + m_4;
    *(float *)a0 = v59;
    *(float *)(a0 + 4) = v45;
    return a0;
}

int Class_006971f0::Func_006971f0(int a0, float a1)
{
    S48 v11;
    S60 v5;

    return (!Func_0043bf20((int)this, a0, a1) && !Func_0043bf20((int)this, a0 + 12, a1) && !Func_0043bf20((int)this, a0 + 24, a1) ? 0 : 1) + (!Func_0043bf20((int)this + 12, a0, a1) && !Func_0043bf20((int)this + 12, a0 + 12, a1) && !Func_0043bf20((int)this + 12, a0 + 24, a1) ? 0 : 1) + (!Func_0043bf20((int)this + 24, a0, a1) && !Func_0043bf20((int)this + 24, a0 + 12, a1) && !Func_0043bf20((int)this + 24, a0 + 24, a1) ? 0 : 1);
}

int Class_006976d0::Func_006976d0(int a0, int a1)
{
    S12 v91;
    S60 v83;
    float v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)((int)this + 12))->Func_00401e20((int)&v28, (int)this);
    ((Unk *)a1)->Func_00401e20((int)&v21, (int)this);
    ((Unk *)((int)this + 24))->Func_00401e20((int)&v26, (int)this);
    ((Unk *)&v28)->Func_00418a10((int)&v59, (int)&v26);
    ((Unk *)&v28)->Func_00418a10((int)&v5, (int)&v21);
    ((Unk *)&v21)->Func_00418a10((int)&v45, (int)&v26);
    v11 = 1.0f / ((Unk *)&v59)->Func_00401900((int)&v59);
    v70 = ((Unk *)&v45)->Func_00401900((int)&v59) * v11;
    v39 = ((Unk *)&v5)->Func_00401900((int)&v59) * v11;
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v39;
    return a0;
}

int Class_00697db0::Func_00697db0(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_4;
    v5 = 1.0f - m_0;
    if (v11 > v5) {
        v21 = v5;
        goto L_697e04;
    }
    if (v11 < K(0.0f)) {
        v21 = 0.0f;
        goto L_697e04;
    }
    v21 = v11;
    L_697e04:;
    v26 = m_0;
    if (v26 > K(1.0f)) {
        v28 = 1.0f;
        goto L_697e40;
    }
    if (v26 < K(0.0f)) {
        v28 = 0.0f;
        goto L_697e40;
    }
    v28 = v26;
    L_697e40:;
    *(float *)a0 = v28;
    *(float *)(a0 + 4) = v21;
    return a0;
}

int Class_00697e60::Func_00697e60(int a0)
{
    int v5;

    m_0 = a0;
    m_4 = (int)this + 80;
    v5 = 0;
    for (; v5 < m_0; v5 = v5 + 1) {
        ((int *)m_4)[v5] = (int)this + (v5 << 4) + 16;
    }
    m_8 = (int)this + 96;
    m_c = (int)this + 112;
    return (int)this;
}

void Class_00697ee0::Func_00697ee0()
{
}

void Func_00697ef0(int a0, int a1, int a2)
{
    *(float *)a1 = *(float *)*(int *)a0;
    *(float *)(a1 + 4) = *(float *)(*(int *)(a0 + 4) + 4);
    *(float *)a2 = *(float *)(*(int *)a0 + 4);
    *(float *)(a2 + 4) = 0.0f;
    *(float *)*(int *)a0 = 1.0f;
    *(float *)(*(int *)a0 + 4) = 0.0f;
    *(float *)*(int *)(a0 + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 4) + 4) = 1.0f;
}

void Func_00697f50(int a0, int a1, int a2)
{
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

    v11 = *(float *)*(int *)a0;
    v26 = *(float *)(*(int *)a0 + 4);
    v39 = *(float *)(*(int *)a0 + 8);
    v21 = *(float *)(*(int *)(a0 + 4) + 4);
    v28 = *(float *)(*(int *)(a0 + 4) + 8);
    v5 = *(float *)(*(int *)(a0 + 8) + 8);
    *(float *)a1 = v11;
    *(float *)(a2 + 8) = 0.0f;
    if (v39 != 0.0f) {
        v83 = v39 * v39 + v26 * v26;
        v91 = sqrt(v83);
        v45 = v91;
        v70 = 1.0f / v45;
        v26 = v26 * v70;
        v39 = v39 * v70;
        v59 = v26 * g_703698_d * v28 + (v5 - v21) * v39;
        *(float *)(a1 + 4) = v39 * v59 + v21;
        *(float *)(a1 + 8) = v5 - v39 * v59;
        *(float *)a2 = v45;
        *(float *)(a2 + 4) = v28 - v26 * v59;
        *(float *)*(int *)a0 = 1.0f;
        *(float *)(*(int *)a0 + 4) = 0.0f;
        *(float *)(*(int *)a0 + 8) = 0.0f;
        *(float *)*(int *)(a0 + 4) = 0.0f;
        *(float *)(*(int *)(a0 + 4) + 4) = v26;
        *(float *)(*(int *)(a0 + 4) + 8) = v39;
        *(float *)*(int *)(a0 + 8) = 0.0f;
        *(float *)(*(int *)(a0 + 8) + 4) = v39;
        *(float *)(*(int *)(a0 + 8) + 8) = -v26;
        return;
    }
    *(float *)(a1 + 4) = v21;
    *(float *)(a1 + 8) = v5;
    *(float *)a2 = v26;
    *(float *)(a2 + 4) = v28;
    *(float *)*(int *)a0 = 1.0f;
    *(float *)(*(int *)a0 + 4) = 0.0f;
    *(float *)(*(int *)a0 + 8) = 0.0f;
    *(float *)*(int *)(a0 + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 4) + 4) = 1.0f;
    *(float *)(*(int *)(a0 + 4) + 8) = 0.0f;
    *(float *)*(int *)(a0 + 8) = 0.0f;
    *(float *)(*(int *)(a0 + 8) + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 8) + 8) = 1.0f;
}

void Func_00698140(int a0, int a1, int a2)
{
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
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = *(float *)*(int *)a0;
    v70 = *(float *)(*(int *)a0 + 4);
    v91 = *(float *)(*(int *)a0 + 8);
    v21 = *(float *)(*(int *)a0 + 12);
    v59 = *(float *)(*(int *)(a0 + 4) + 4);
    v83 = *(float *)(*(int *)(a0 + 4) + 8);
    v11 = *(float *)(*(int *)(a0 + 4) + 12);
    v5 = *(float *)(*(int *)(a0 + 8) + 8);
    v28 = *(float *)(*(int *)(a0 + 8) + 12);
    v45 = *(float *)(*(int *)(a0 + 12) + 12);
    *(float *)a1 = v39;
    *(float *)(a2 + 12) = 0.0f;
    *(float *)*(int *)a0 = 1.0f;
    *(float *)(*(int *)a0 + 4) = 0.0f;
    *(float *)(*(int *)a0 + 8) = 0.0f;
    *(float *)(*(int *)a0 + 12) = 0.0f;
    *(float *)*(int *)(a0 + 4) = 0.0f;
    *(float *)*(int *)(a0 + 8) = 0.0f;
    *(float *)*(int *)(a0 + 12) = 0.0f;
    if (v91 != 0.0f || v21 != 0.0f) {
        v96 = v21 * v21 + (v91 * v91 + v70 * v70);
        v102 = sqrt(v96);
        v26 = v102;
        v92 = 1.0f / v26;
        v157 = v70 * v92;
        v19 = v91 * v92;
        v8 = v21 * v92;
        *(float *)a2 = v26;
        v43 = v59 * v157 + v83 * v19 + v11 * v8;
        v113 = v83 * v157 + v5 * v19 + v28 * v8;
        v117 = v11 * v157 + v28 * v19 + v45 * v8;
        *(float *)(a1 + 4) = v157 * v43 + v19 * v113 + v8 * v117;
        v38 = v19 * v117 - v8 * v113;
        v94 = v8 * v43 - v157 * v117;
        v93 = v157 * v113 - v19 * v43;
        v106 = v93 * v93 + (v94 * v94 + v38 * v38);
        v140 = sqrt(v106);
        v26 = v140;
        if (v26 > 0.0f) {
            v92 = 1.0f / v26;
            v38 = v38 * v92;
            v94 = v94 * v92;
            v93 = v93 * v92;
            v24 = v94 * v8 - v93 * v19;
            v34 = v93 * v157 - v38 * v8;
            v153 = v38 * v19 - v94 * v157;
            v43 = v24 * v59 + v34 * v83 + v153 * v11;
            v113 = v24 * v83 + v34 * v5 + v153 * v28;
            v117 = v24 * v11 + v34 * v28 + v153 * v45;
            *(float *)(a2 + 4) = v157 * v43 + v19 * v113 + v8 * v117;
            *(float *)(a1 + 8) = v24 * v43 + v34 * v113 + v153 * v117;
            *(float *)(a2 + 8) = v38 * v43 + v94 * v113 + v93 * v117;
            v43 = v38 * v59 + v94 * v83 + v93 * v11;
            v113 = v38 * v83 + v94 * v5 + v93 * v28;
            v117 = v38 * v11 + v94 * v28 + v93 * v45;
            *(float *)(a1 + 12) = v38 * v43 + v94 * v113 + v93 * v117;
        } else {
            *(float *)(a2 + 4) = 0.0f;
            v26 = v19 * v19 + v8 * v8;
            if (v26 > 0.0f) {
                v92 = 1.0f / v26;
                v80 = v157 - 1.0f;
                v24 = -v19;
                v34 = 1.0f + v80 * v19 * v19 * v92;
                v153 = v80 * v19 * v8 * v92;
                v38 = -v8;
                v94 = v153;
                v93 = 1.0f + v80 * v8 * v8 * v92;
                v43 = v24 * v59 + v34 * v83 + v153 * v11;
                v113 = v24 * v83 + v34 * v5 + v153 * v28;
                v117 = v24 * v11 + v34 * v28 + v153 * v45;
                *(float *)(a1 + 8) = v24 * v43 + v34 * v113 + v153 * v117;
                *(float *)(a2 + 8) = v38 * v43 + v94 * v113 + v93 * v117;
                v43 = v38 * v59 + v94 * v83 + v93 * v11;
                v113 = v38 * v83 + v94 * v5 + v93 * v28;
                v117 = v38 * v11 + v94 * v28 + v93 * v45;
                *(float *)(a1 + 12) = v38 * v43 + v94 * v113 + v93 * v117;
            } else {
                v24 = 0.0f;
                v34 = 1.0f;
                v153 = 0.0f;
                v38 = 0.0f;
                v94 = 0.0f;
                v93 = 1.0f;
                *(float *)(a1 + 8) = v5;
                *(float *)(a1 + 12) = v45;
                *(float *)(a2 + 8) = v28;
            }
        }
        *(float *)(*(int *)(a0 + 4) + 4) = v157;
        *(float *)(*(int *)(a0 + 4) + 8) = v24;
        *(float *)(*(int *)(a0 + 4) + 12) = v38;
        *(float *)(*(int *)(a0 + 8) + 4) = v19;
        *(float *)(*(int *)(a0 + 8) + 8) = v34;
        *(float *)(*(int *)(a0 + 8) + 12) = v94;
        *(float *)(*(int *)(a0 + 12) + 4) = v8;
        *(float *)(*(int *)(a0 + 12) + 8) = v153;
        *(float *)(*(int *)(a0 + 12) + 12) = v93;
        return;
    }
    *(float *)(a1 + 4) = v59;
    *(float *)a2 = v70;
    *(float *)(*(int *)(a0 + 4) + 4) = 1.0f;
    *(float *)(*(int *)(a0 + 8) + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 12) + 4) = 0.0f;
    if (v11 != 0.0f) {
        v144 = v11 * v11 + v83 * v83;
        v148 = sqrt(v144);
        v26 = v148;
        v92 = 1.0f / v26;
        v83 = v83 * v92;
        v11 = v11 * v92;
        v85 = v83 * g_703698_d * v28 + (v45 - v5) * v11;
        *(float *)(a1 + 8) = v11 * v85 + v5;
        *(float *)(a1 + 12) = v45 - v11 * v85;
        *(float *)(a2 + 4) = v26;
        *(float *)(a2 + 8) = v28 - v83 * v85;
        *(float *)(*(int *)(a0 + 4) + 8) = 0.0f;
        *(float *)(*(int *)(a0 + 4) + 12) = 0.0f;
        *(float *)(*(int *)(a0 + 8) + 8) = v83;
        *(float *)(*(int *)(a0 + 8) + 12) = v11;
        *(float *)(*(int *)(a0 + 12) + 8) = v11;
        *(float *)(*(int *)(a0 + 12) + 12) = -v83;
        return;
    }
    *(float *)(a1 + 8) = v5;
    *(float *)(a1 + 12) = v45;
    *(float *)(a2 + 4) = v83;
    *(float *)(a2 + 8) = v28;
    *(float *)(*(int *)(a0 + 4) + 8) = 0.0f;
    *(float *)(*(int *)(a0 + 4) + 12) = 0.0f;
    *(float *)(*(int *)(a0 + 8) + 8) = 1.0f;
    *(float *)(*(int *)(a0 + 8) + 12) = 0.0f;
    *(float *)(*(int *)(a0 + 12) + 8) = 0.0f;
    *(float *)(*(int *)(a0 + 12) + 12) = 1.0f;
}

void Func_00698880()
{
}

void Func_00698c40(int a0, int a1, int a2)
{
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 <= a0 - 2; v11 = v11 + 1) {
        v5 = v11;
        v21 = ((float *)a1)[v5];
        v26 = v11 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            if (((float *)a1)[v26] > v21) {
                v5 = v26;
                v21 = ((float *)a1)[v5];
            }
        }
        if (v5 != v11) {
            ((float *)a1)[v5] = ((float *)a1)[v11];
            ((float *)a1)[v11] = v21;
            v26 = 0;
            for (; v26 < a0; v26 = v26 + 1) {
                v28 = ((float *)((int *)a2)[v26])[v11];
                ((float *)((int *)a2)[v26])[v11] = ((float *)((int *)a2)[v26])[v5];
                ((float *)((int *)a2)[v26])[v5] = v28;
            }
        }
    }
}

void Func_00698d50(int a0, int a1, int a2)
{
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 <= a0 - 2; v11 = v11 + 1) {
        v5 = v11;
        v21 = ((float *)a1)[v5];
        v26 = v11 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            if (((float *)a1)[v26] < v21) {
                v5 = v26;
                v21 = ((float *)a1)[v5];
            }
        }
        if (v5 != v11) {
            ((float *)a1)[v5] = ((float *)a1)[v11];
            ((float *)a1)[v11] = v21;
            v26 = 0;
            for (; v26 < a0; v26 = v26 + 1) {
                v28 = ((float *)((int *)a2)[v26])[v11];
                ((float *)((int *)a2)[v26])[v11] = ((float *)((int *)a2)[v26])[v5];
                ((float *)((int *)a2)[v26])[v5] = v28;
            }
        }
    }
}

void Class_00698e60::Func_00698e60(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_0; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < m_0; v11 = v11 + 1) {
            ((float *)((int *)m_4)[v5])[v11] = ((float *)((int *)a0)[v5])[v11];
        }
    }
}

bool Class_00698ed0::Func_00698ed0()
{
    Func_00697ef0(m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00698f20::Func_00698f20()
{
    Func_00697f50(m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00698f70::Func_00698f70()
{
    Func_00698140(m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00698fc0::Func_00698fc0()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00699020::Func_00699020()
{
    switch (m_0) {
    case 2:
        Func_00697ef0(m_4, m_8, m_c);
        break;
    case 3:
        Func_00697f50(m_4, m_8, m_c);
        break;
    case 4:
        Func_00698140(m_4, m_8, m_c);
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    return Func_00698890(m_0, m_8, m_c, m_4);
}

void Class_006990f0::Func_006990f0()
{
    Func_00697ef0(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_00699160::Func_00699160()
{
    Func_00697f50(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_006991d0::Func_006991d0()
{
    Func_00698140(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_00699240::Func_00699240()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_006992b0::Func_006992b0()
{
    switch (m_0) {
    case 2:
        Func_00697ef0(m_4, m_8, m_c);
        break;
    case 3:
        Func_00697f50(m_4, m_8, m_c);
        break;
    case 4:
        Func_00698140(m_4, m_8, m_c);
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_006993a0::Func_006993a0()
{
    Func_00697ef0(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699410::Func_00699410()
{
    Func_00697f50(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699480::Func_00699480()
{
    Func_00698140(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_006994f0::Func_006994f0()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699560::Func_00699560()
{
    switch (m_0) {
    case 2:
        Func_00697ef0(m_4, m_8, m_c);
        break;
    case 3:
        Func_00697f50(m_4, m_8, m_c);
        break;
    case 4:
        Func_00698140(m_4, m_8, m_c);
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699ad0::Func_00699ad0(int a0)
{
    S8 v5;

    Func_00699b00(2, -1.0f, a0, (int)this);
}

void Class_00699be0::Func_00699be0(int a0)
{
    S8 v5;

    Func_00699b00(3, -1.0f, a0, (int)this);
}

void Class_00699c10::Func_00699c10(int a0)
{
    S8 v5;

    Func_00699b00(4, -1.0f, a0, (int)this);
}

void Class_00699c40::Func_00699c40(int a0)
{
    S8 v5;

    Func_00699b00(2, 1.0f, a0, (int)this);
}

void Class_00699c70::Func_00699c70(int a0)
{
    S8 v5;

    Func_00699b00(3, 1.0f, a0, (int)this);
}

void Class_00699ca0::Func_00699ca0(int a0)
{
    S8 v5;

    Func_00699b00(4, 1.0f, a0, (int)this);
}

void Class_00413250::Func_00699cd0(int a0, int a1)
{
    S12 v28;
    S60 v26;
    S12 v21;
    S12 v11;
    int v5;

    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a0;
    v5 = 1;
    for (; v5 < a1; v5 = v5 + 1) {
        m_0 = *(S12 *)Func_00413250((int)&v11, v5 * 12 + a0);
        *(S12 *)((int)this + 12) = *(S12 *)((Unk *)((int)this + 12))->Func_00413190((int)&v21, v5 * 12 + a0);
    }
}

int Class_0069a980::Func_0069a980(int a0, int a1)
{
    int v157;
    int v153;
    S60 v117;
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

    ((Unk *)a1)->Func_00401e80((int)&v113, (float)(m_c - m_0));
    ((Unk *)(a1 + 16))->Func_00401e80((int)&v70, (float)(m_10 - m_4));
    ((Unk *)(a1 + 32))->Func_00401e80((int)&v39, (float)(m_14 - m_8));
    ((Unk *)a1)->Func_004136d0((int)&v21, (int)this);  // EMatrix::TransformPoint
    *(S12 *)&v92 = *(S12 *)&v21;
    if (v113 < 0.0f) {
        v21 = v21 + v113;
    } else {
        v92 = v92 + v113;
    }
    if (v94 < 0.0f) {
        v11 = v11 + v94;
    } else {
        v91 = v91 + v94;
    }
    if (v93 < 0.0f) {
        v5 = v5 + v93;
    } else {
        v83 = v83 + v93;
    }
    if (v70 < 0.0f) {
        v21 = v21 + v70;
    } else {
        v92 = v92 + v70;
    }
    if (v59 < 0.0f) {
        v11 = v11 + v59;
    } else {
        v91 = v91 + v59;
    }
    if (v45 < 0.0f) {
        v5 = v5 + v45;
    } else {
        v83 = v83 + v45;
    }
    if (v39 < 0.0f) {
        v21 = v21 + v39;
    } else {
        v92 = v92 + v39;
    }
    if (v28 < 0.0f) {
        v11 = v11 + v28;
    } else {
        v91 = v91 + v28;
    }
    if (v26 < 0.0f) {
        v5 = v5 + v26;
    } else {
        v83 = v83 + v26;
    }
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    v157 = a0 + 12;
    *(float *)(v157 + 8) = 0.0f;
    *(float *)(v157 + 4) = 0.0f;
    *(float *)v157 = 0.0f;
    *(S12 *)a0 = *(S12 *)&v21;
    *(S12 *)(a0 + 12) = *(S12 *)&v92;
    return a0;
}

bool Class_0069b4c0::Func_0069b4c0(int a0)
{
    S12 v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v21, (int)this);
    return -m_c <= v21 && v21 <= m_c && -m_c <= v11 && v11 <= m_c && -m_c <= v5 && v5 <= m_c;
}

int Class_0069b570::Func_0069b570(int a0, int a1)
{
    int v28;
    S24 v26;
    S12 v21;
    S12 v11;
    float v5;

    if (!(g_793500 & 1)) {
        g_793500 = g_793500 | 1;
        g_7934a0_f = 0.0f;
        g_7934a4_f = 0.0f;
        g_7934a8_f = 0.0f;
        g_7934ac_f = 0.0f;
        g_7934b0_f = 0.0f;
        g_7934b4_f = 1.0f;
        g_7934b8_f = 0.0f;
        g_7934bc_f = 1.0f;
        g_7934c0_f = 0.0f;
        g_7934c4_f = 0.0f;
        g_7934c8_f = 1.0f;
        g_7934cc_f = 1.0f;
        g_7934d0_f = 1.0f;
        g_7934d4_f = 0.0f;
        g_7934d8_f = 0.0f;
        g_7934dc_f = 1.0f;
        g_7934e0_f = 0.0f;
        g_7934e4_f = 1.0f;
        g_7934e8_f = 1.0f;
        g_7934ec_f = 1.0f;
        g_7934f0_f = 0.0f;
        g_7934f4_f = 1.0f;
        g_7934f8_f = 1.0f;
        g_7934fc_f = 1.0f;
    }
    v5 = m_c * 0.5f;
    v28 = Func_00401dc0((int)&v21, ((Unk *)(a1 * 12 + (int)&g_7934a0_f))->Func_00401e80((int)&v11, v5));
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    *(S12 *)a0 = *(S12 *)v28;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_0069b6d0::Func_0069b6d0(int a0, int a1)
{
    S48 v26;
    S8 v21;
    S8 v11;
    int v5;

    if (a1 != 0) {
        m_0 = *(S8 *)a0;
        m_8 = *(S8 *)a0;
        v5 = 1;
        for (; v5 < a1; v5 = v5 + 1) {
            m_0 = *(S8 *)Func_0069b800((int)&v11, a0 + v5 * 8);
            m_8 = *(S8 *)((Unk *)((int)this + 8))->Func_0069b780((int)&v21, a0 + v5 * 8);
        }
    }
    return (int)this;
}

int Class_0069b780::Func_0069b780(int a0, int a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_4;
    v5 = *(float *)(a1 + 4);
    if (v11 > v5) {
        v28 = v11;
    } else {
        v28 = v5;
    }
    v26 = m_0;
    v21 = *(float *)a1;
    if (v26 > v21) {
        v39 = v26;
    } else {
        v39 = v21;
    }
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

int Class_0069b6d0::Func_0069b800(int a0, int a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = F(float, 0x4);
    v5 = *(float *)(a1 + 4);
    if (v11 < v5) {
        v28 = v11;
    } else {
        v28 = v5;
    }
    v26 = (*(float *)&m_0);
    v21 = *(float *)a1;
    if (v26 < v21) {
        v39 = v26;
    } else {
        v39 = v21;
    }
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

int Class_0069b910::Func_0069b910()
{
    Func_0069b950(0);
    Func_0069b940();
    Func_0069b880();
    return (int)this;
}

void Class_0069b910::Func_0069b940()
{
}

void Func_0069b950()
{
}

int Func_0069b960(float a0, float a1, float a2, int a3, int a4)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = a1 * a1 - a0 * 4.0f * a2;
    if (v11 < 0.0f) {
        return 0;
    }
    v21 = v11;
    __asm { fld v21
    fsqrt
    fstp v21 }
    v11 = v21;
    if (a1 < 0.0f) {
        v26 = -v11;
    } else {
        v26 = v11;
    }
    v5 = (a1 + v26) * -0.5f;
    *(float *)a3 = v5 / a0;
    if (v5 == 0.0f) {
        *(float *)a4 = *(float *)a3;
    } else {
        *(float *)a4 = a2 / v5;
    }
    return 2;
}

float Class_0069ba10::Func_0069ba10()
{
    S12 v5;

    return Func_0042e260(-m_0, -m_8);
}

float Class_0069ba40::Func_0069ba40()
{
    S12 v21;
    float v11;
    float v5;

    v5 = m_0 * m_0 + m_8 * m_8;
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return Func_0042e260(m_4, v11);
}

int Class_0069bb70::Func_0069bb70(int a0)
{
    A64 v21;
    S12 v11;
    S12 v5;

    (*(float *)&v5) = m_0;
    *(float *)((int)&v5 + 4) = m_4;
    *(float *)((int)&v5 + 8) = m_8;
    (*(float *)&v11) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    *(float *)((int)&v11 + 8) = -1.0f;
    ((Unk *)Func_00692300((int)&v21, (int)&v5))->Func_004137f0(a0, (int)&v11);
    return a0;
}

int Class_0069bbe0::Func_0069bbe0(int a0, int a1)
{
    A64 v11;
    S12 v5;

    (*(float *)&v5) = *(float *)a1;
    *(float *)((int)&v5 + 4) = *(float *)(a1 + 4);
    *(float *)((int)&v5 + 8) = *(float *)(a1 + 8);
    ((Unk *)Func_00692300((int)&v11, (int)&v5))->Func_004137f0(a0, (int)this);
    return a0;
}

int Class_0069bd30::Func_0069bd30(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    S16 v5;

    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 1.0f;
    ((Unk *)&v28)->Func_0069f400((int)this);
    ((Unk *)&v28)->Func_0069f6e0(a0);
    return a0;
}

int Class_0069bd70::Func_0069bd70(int a0)
{
    S16 v5;

    m_0 = *(S16 *)((Unk *)a0)->Func_0069f6e0((int)&v5);
    return (int)this;
}

int Class_0069bdb0::Func_0069bdb0(int a0)
{
    S16 v5;

    ((Unk *)&v5)->Func_0069f650((int)this);
    ((Unk *)&v5)->Func_0069f530(a0);
    return a0;
}

int Class_0069bde0::Func_0069bde0(int a0)
{
    Func_00692300(a0, (int)this);
    return a0;
}

int Func_0069bf40(int a0, int a1, int a2, int a3)
{
    float v5;

    v5 = Func_0069be00(a1, a2, a3);
    *(float *)a0 = *(float *)a3;
    *(float *)(a0 + 4) = *(float *)(a3 + 4);
    *(float *)(a0 + 8) = *(float *)(a3 + 8);
    *(float *)(a0 + 12) = v5;
    return a0;
}

float Func_0069bf90(int a0, int a1)
{
    S12 v11;
    float v5;

    v5 = ((Unk *)a0)->Func_00401900(a1);
    return Func_0042e1e0(v5);
}

int Func_0069bfc0(int a0, int a1, int a2)
{
    int v24;
    S40 v19;
    float v8;
    S40 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a1)->Func_00418a10((int)&v21, a2);
    v26 = ((Unk *)&v21)->Func_00413310();  // Vector3::Normalize
    if (v26 > 0.00017f) {
        v28 = Func_004649b0(v26);
        if (((Unk *)a1)->Func_00401900(a2) < 0.0f) {
            *(float *)a0 = v21;
            *(float *)(a0 + 4) = v11;
            *(float *)(a0 + 8) = v5;
            *(float *)(a0 + 12) = 1.8e+02f - v28;
            return a0;
        } else {
            *(float *)a0 = v21;
            *(float *)(a0 + 4) = v11;
            *(float *)(a0 + 8) = v5;
            *(float *)(a0 + 12) = v28;
            return a0;
        }
    } else {
        v8 = *(float *)a1;
        *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
        if (v8 > 0.5f) {
            v93 = 0.0f;
            v92 = 1.0f;
            v91 = 0.0f;
            v24 = (int)&v93;
        } else {
            v117 = 1.0f;
            v113 = 0.0f;
            v94 = 0.0f;
            v24 = (int)&v117;
        }
        v83 = v24;
        *(S12 *)&v39 = *(S12 *)v83;
        ((Unk *)&v39)->Func_00418a10((int)&v153, a1);
        ((Unk *)&v153)->Func_00433b50((int)&v70, 0);
        if (((Unk *)a1)->Func_00401900(a2) < 0.0f) {
            *(float *)a0 = v70;
            *(float *)(a0 + 4) = v59;
            *(float *)(a0 + 8) = v45;
            *(float *)(a0 + 12) = 1.8e+02f;
            return a0;
        } else {
            *(float *)a0 = v70;
            *(float *)(a0 + 4) = v59;
            *(float *)(a0 + 8) = v45;
            *(float *)(a0 + 12) = 0.0f;
            return a0;
        }
    }
}

float Func_0069c6c0(float a0, float a1)
{
    float v5;

    v5 = a0 * a1;
    return v5;
}

int Func_0069c6e0(int a0, int a1, int a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a2 * *(float *)a1;
    v21 = *(float *)a2 * *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 4) * *(float *)a1;
    v5 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Func_0069c750(int a0, int a1, int a2)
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

    v70 = *(float *)a2 * *(float *)a1;
    v59 = *(float *)a2 * *(float *)(a1 + 4);
    v45 = *(float *)a2 * *(float *)(a1 + 8);
    v39 = *(float *)(a2 + 4) * *(float *)a1;
    v28 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    v26 = *(float *)(a2 + 4) * *(float *)(a1 + 8);
    v21 = *(float *)(a2 + 8) * *(float *)a1;
    v11 = *(float *)(a2 + 8) * *(float *)(a1 + 4);
    v5 = *(float *)(a2 + 8) * *(float *)(a1 + 8);
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = v39;
    *(float *)(a0 + 16) = v28;
    *(float *)(a0 + 20) = v26;
    *(float *)(a0 + 24) = v21;
    *(float *)(a0 + 28) = v11;
    *(float *)(a0 + 32) = v5;
    return a0;
}

int Func_0069c830(int a0, int a1, int a2)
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

    v117 = *(float *)a2 * *(float *)a1;
    v113 = *(float *)a2 * *(float *)(a1 + 4);
    v94 = *(float *)a2 * *(float *)(a1 + 8);
    v93 = *(float *)a2 * *(float *)(a1 + 12);
    v92 = *(float *)(a2 + 4) * *(float *)a1;
    v91 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    v83 = *(float *)(a2 + 4) * *(float *)(a1 + 8);
    v70 = *(float *)(a2 + 4) * *(float *)(a1 + 12);
    v59 = *(float *)(a2 + 8) * *(float *)a1;
    v45 = *(float *)(a2 + 8) * *(float *)(a1 + 4);
    v39 = *(float *)(a2 + 8) * *(float *)(a1 + 8);
    v28 = *(float *)(a2 + 8) * *(float *)(a1 + 12);
    v26 = *(float *)(a2 + 12) * *(float *)a1;
    v21 = *(float *)(a2 + 12) * *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 12) * *(float *)(a1 + 8);
    v5 = *(float *)(a2 + 12) * *(float *)(a1 + 12);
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

int Class_0069c9c0::Func_0069c9c0(int a0)
{
    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    m_0 = g_7952b8_v3;
    m_c = 0.0f;
    m_10 = a0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    return (int)this;
}

int Class_0069cff0::Func_0069cff0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_2c;
    _aligned_free((void *)v5);
    m_2c = 0;
    v11 = m_30;
    _aligned_free((void *)v11);
    m_30 = 0;
    v21 = m_28;
    _aligned_free((void *)v21);
    m_28 = 0;
    v26 = m_20;
    _aligned_free((void *)v26);
    v28 = m_24;
    _aligned_free((void *)v28);
    return Func_006ed06e((int)this, 0, 64);  // msvcr90.dll!memset
}

void Class_0069d3a0::Func_0069d3a0()
{
    int v11;
    int v5;

    v5 = m_2c;
    _aligned_free((void *)v5);
    m_2c = 0;
    v11 = m_30;
    _aligned_free((void *)v11);
    m_30 = 0;
    m_2c = 0;
    m_30 = 0;
}

int Func_0069e670(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (*(float *)a0 < *(float *)a1) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (*(float *)(a0 + 4) < *(float *)(a1 + 4)) {
        v11 = 2;
    } else {
        v11 = 0;
    }
    if (*(float *)(a0 + 8) < *(float *)(a1 + 8)) {
        v21 = 4;
    } else {
        v21 = 0;
    }
    return v5 | v11 | v21;
}

int Func_0069e6f0(int a0, int a1, int a2)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)(a2 + 12) * 0.5f;
    if ((a1 & 1)) {
        v28 = v5;
    } else {
        v28 = -v5;
    }
    if ((a1 & 2)) {
        v39 = v5;
    } else {
        v39 = -v5;
    }
    if ((a1 & 4)) {
        v45 = v5;
    } else {
        v45 = -v5;
    }
    v26 = v45 + *(float *)a2;
    v21 = v39 + *(float *)(a2 + 4);
    v11 = v28 + *(float *)(a2 + 8);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

bool Func_0069efb0(int a0, int a1)
{
    S48 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = a1;
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a0 + 12);
    v39 = *(float *)(a0 + 12);
    v21 = v59;
    v11 = v45;
    v5 = v39;
    return Func_00401b30((int)&v21, v26 + 20, ((Unk *)(v26 + 32))->Func_00401e20((int)&v28, a0));
}

bool Func_0069f020(int a0, int a1, int a2, int a3, int a4)
{
    S8 v91;
    int v83;
    int v70;
    S16 v59;
    S60 v45;
    S24 v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v21 = a1;
    v5 = Func_00694ea0(v21 + 44, v21 + 56, 1.0f, ((Unk *)&v39)->Func_00402040(a0), (int)&v11, (int)&v26);
    if (v5) {
        v83 = *(int *)(v21 + 4);
        v70 = ((Unk *)*(int *)(v21 + 8))->Func_00408ca0(K(1) << 5, 1);
        *(int *)(v21 + 4) = *(int *)(v21 + 4) + 1;
        v28 = (v83 << 5) + *(int *)v21;
        *(S16 *)v28 = *(S16 *)a0;
        *(int *)(v28 + 16) = a4;
        *(float *)(v28 + 20) = v26;
    }
    return true;
}

bool Func_0069f0e0(int a0, int a1, int a2, int a3, int a4)
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a1;
    v26 = *(int *)(v11 + 4);
    v21 = ((Unk *)*(int *)(v11 + 8))->Func_00408ca0(K(1) << 5, 1);
    *(int *)(v11 + 4) = *(int *)(v11 + 4) + 1;
    v5 = (v26 << 5) + *(int *)v11;
    *(S16 *)v5 = *(S16 *)a0;
    *(int *)(v5 + 16) = a4;
    *(float *)(v5 + 20) = 0.0f;
    return true;
}

int Func_0069f160(int a0, int a1)
{
    float v11;
    float v5;

    v11 = *(float *)(g_795310 + (*(int *)a0 << 5) + 20);
    v5 = *(float *)(g_795310 + (*(int *)a1 << 5) + 20);
    if (v11 < v5) {
        return -1;
    } else {
        if (v11 > v5) {
            return 1;
        } else {
            return 0;
        }
    }
}

int Class_0069f1d0::Func_0069f1d0()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = TlsGetValue(g_795868);
    if (v5 != (int)&g_795870_c) {
        v11 = 0;
    }
    if (v5 != 0) {
        v21 = v5;
        goto L_69f20f;
    }
    v21 = (int)&g_795870_c;
    L_69f20f:;
    m_4 = 0;
    ((Unk *)((int)this + 8))->Func_00408d40(v21);
    m_0 = ((Unk *)m_8)->Func_00408ca0(0, 4);
    v28 = (int)this + 20;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 32;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 44;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    v59 = (int)this + 56;
    *(float *)(v59 + 8) = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)v59 = 0.0f;
    return (int)this;
}

int Class_0069f2d0::Func_0069f2d0(int a0)
{
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_c * 0.5f;
    v26 = v5;
    v21 = v5;
    v11 = v5;
    Func_00401dc0(a0, (int)&v26);
    return a0;
}

int Class_0069f320::Func_0069f320(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    Func_006ecd24((int)&v26, a1, (int)this);  // d3dx9_40.dll!D3DXQuaternionMultiply
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_0069f380::Func_0069f380(int a0)
{
    S28 v5;

    Func_006ecd2a((int)this, a0);  // d3dx9_40.dll!D3DXQuaternionRotationMatrix
    Func_00494510();
}

int Class_0069f3b0::Func_0069f3b0(int a0)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006ecd12((int)&v5, (int)this);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Class_0069f3b0::Func_0069f530(int a0)
{
    int v21;
    A64 v11;
    S12 v5;

    v21 = ((Unk *)Func_0069f3b0((int)&v11))->Func_00692890((int)&v5);
    *(float *)a0 = *(float *)v21;
    *(float *)(a0 + 4) = *(float *)(v21 + 4);
    *(float *)(a0 + 8) = *(float *)(v21 + 8);
    return a0;
}

void Class_0069f650::Func_0069f650(int a0)
{
    float v11;
    float v5;

    v5 = *(float *)(a0 + 12) * 0.5f;
    if (v5 < 0.0f) {
        v5 = v5 + 1.8e+02f;
    }
    v11 = sin(v5 * g_795328_d);
    m_0 = *(float *)a0 * v11;
    m_4 = *(float *)(a0 + 4) * v11;
    m_8 = *(float *)(a0 + 8) * v11;
    m_c = cos(v5 * g_795328_d);
}

int Class_0069f6e0::Func_0069f6e0(int a0)
{
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    v21 = m_8 * m_8 + (m_4 * m_4 + m_0 * m_0);
    __asm { fld v21
    fsqrt
    fstp v21 }
    v5 = v21;
    if (v5 > 0.0f) {
        v11 = 1.0f / v5;
        v59 = v11 * m_0;
        v45 = v11 * m_4;
        v39 = v11 * m_8;
        v28 = Func_0042e1e0(m_c) * g_703698_d;
        *(float *)a0 = v59;
        *(float *)(a0 + 4) = v45;
        *(float *)(a0 + 8) = v39;
        *(float *)(a0 + 12) = v28;
        return a0;
    } else {
        *(float *)a0 = 1.0f;
        *(float *)(a0 + 4) = 0.0f;
        *(float *)(a0 + 8) = 0.0f;
        *(float *)(a0 + 12) = 0.0f;
        return a0;
    }
}

int Class_004944c0::Func_0069f7d0(int a0, int a1, float a2, unsigned char a3)
{
    S28 v34;
    S60 v24;
    S60 v19;
    int v8;
    S16 v157;
    S16 v153;
    S16 v117;
    S16 v113;
    S16 v94;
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

    v5 = Func_004944c0(a1);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 1.0f;
    if (a3 && v5 < 0.0f) {
        v5 = -v5;
        v8 = ((Unk *)a1)->Func_00494270((int)&v94, -1.0f);
        v28 = *(float *)v8;
        v26 = *(float *)(v8 + 4);
        v21 = *(float *)(v8 + 8);
        v11 = *(float *)(v8 + 12);
    } else {
        v28 = *(float *)a1;
        v26 = *(float *)(a1 + 4);
        v21 = *(float *)(a1 + 8);
        v11 = *(float *)(a1 + 12);
    }
    if (v5 < 0.999f) {
        v45 = Func_0042e1e0(v5);
        v59 = sin(v45 * g_795328_d);
        v39 = sin((float)((1.0f - a2) * v45) * g_795328_d);
        v70 = sin((float)(a2 * v45) * g_795328_d);
        ((Unk *)((Unk *)Func_00494270((int)&v113, v39))->Func_006a0290((int)&v153, ((Unk *)&v28)->Func_00494270((int)&v117, v70)))->Func_004d5020((int)&v93, v59);
        ((Unk *)&v93)->Func_00494510();
        *(float *)a0 = v93;
        *(float *)(a0 + 4) = v92;
        *(float *)(a0 + 8) = v91;
        *(float *)(a0 + 12) = v83;
        return a0;
    } else {
        Func_006a0300(a0, (int)&v28, a2);
        return a0;
    }
}

int Class_0069fbf0::Func_0069fbf0(int a0, int a1)
{
    A64 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_004942e0((int)&v5, (int)&g_7952ec_c);
    ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    ((Unk *)a1)->Func_0069bc40((int)&v11, (int)&v5);
    ((Unk *)&v5)->Func_00418a10((int)&v21, (int)&v11);
    memcpy((void *)&v26, (void *)&g_7933e0_c, 64);
    ((Unk *)&v26)->Func_0046dd20((int)&v11, (int)&v21, (int)&v5);
    ((Unk *)a0)->Func_0069f380((int)&v26);
    return a0;
}

int Func_0069fc90(int a0, int a1, int a2, int a3, float a4, float a5)
{
    S16 v21;
    S16 v11;
    float v5;

    v5 = a4 + a5;
    ((Unk *)a1)->Func_0069f7d0((int)&v11, a2, v5, 1);
    ((Unk *)a1)->Func_0069f7d0((int)&v21, a3, v5, 1);
    ((Unk *)&v11)->Func_0069f7d0(a0, (int)&v21, (float)(a5 / v5), 1);
    return a0;
}

int Func_0069fd00(int a0, int a1, int a2, int a3, int a4, float a5)
{
    S16 v11;
    S16 v5;

    ((Unk *)a1)->Func_0069f7d0((int)&v5, a4, a5, 0);
    ((Unk *)a2)->Func_0069f7d0((int)&v11, a3, a5, 0);
    ((Unk *)&v5)->Func_0069f7d0(a0, (int)&v11, (float)(a5 * g_703698_d * (1.0f - a5)), 0);
    return a0;
}

int Func_0069fd70(int a0, int a1, int a2)
{
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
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

    ((Unk *)a1)->Func_00418a10((int)&v28, a2);
    v94 = ((Unk *)a1)->Func_00401900(a2);
    if (v94 > K(1.0f)) {
        v11 = 1.0f;
        goto L_69fdd1;
    }
    if (v94 < g_7021cc_f) {
        v11 = -1.0f;
        goto L_69fdd1;
    }
    v11 = v94;
    L_69fdd1:;
    v113 = (1.0f + v11) * 2.0f;
    __asm { fld v113
    fsqrt
    fstp v113 }
    v5 = v113;
    if (v5 == 0.0f) {
        ((Unk *)a1)->Func_0069bc40((int)&v59, (int)&g_7952e0_c);
        v92 = v59;
        v91 = v45;
        v83 = v39;
        v70 = 1.8e+02f;
        ((Unk *)a0)->Func_0069f650((int)&v92);
        return a0;
    }
    v157 = KD(v28) / v5;
    v153 = KD(v26) / v5;
    v117 = KD(v21) / v5;
    *(float *)a0 = v157;
    *(float *)(a0 + 4) = v153;
    *(float *)(a0 + 8) = v117;
    *(float *)(a0 + 12) = v5 / 2.0f;
    return a0;
}
