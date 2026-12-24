// First pass, functions 0x00430000 to 0x0043ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_78346c_v4;
extern S16 g_791508_v4;
extern S16 g_791518_v4;
extern char g_7035e0_c;
extern char g_7035fc_c;
extern char g_703e2c_c;
extern char g_703efc_c;
extern char g_7832a4_c;
extern char g_7832b0_c;
extern char g_7832d0_c;
extern char g_78347c_c;
extern char g_7834d0_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_703df0_f;
extern float g_783380_f;
extern int g_782f24;
extern int g_7832ac;
extern int g_7832b8;
extern int g_7832c0;
extern int g_78bc20;
extern int g_795868;
extern unsigned char g_793520_b;

struct D_0043c770 {
    ~D_0043c770();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct V5_iif {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int, float);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00407b70(int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00409a40(int, float, int);
    int Func_0040a110(int, float, int);
    int Func_0040c530(int);
    int Func_00413410(int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00413b50(int);
    int Func_00413c30(int);
    unsigned char Func_00415350(int, int);
    int Func_00418770(int, int);
    int Func_00418a10(int, int);
    int Func_00420960(int, int);
    int Func_00420b20(int);
    int Func_00420dc0();
    int Func_00421240(int);
    int Func_00421eb0(int, int);
    int Func_0042ae90(int);
    bool Func_0042aed0();
    int Func_0042b500();
    int Func_0042b7d0(int, int);
    int Func_0042e2a0(int);
    int Func_00430080(int);
    int Func_004300c0(int, int);
    int Func_00430130();
    int Func_004301c0(int);
    int Func_004302d0(int, int, int, int, unsigned char);
    int Func_00430330(int, int);
    int Func_004304e0();
    void Func_00430540(int);
    unsigned char Func_004305e0(int);
    float Func_00430620(int);
    float Func_00430690(int, float);
    int Func_00430840(float);
    int Func_00430860(int);
    int Func_00430dd0(int, int);
    int Func_00430fa0(int, int);
    int Func_00431a00(int);
    int Func_00431ab0(float, int, int);
    int Func_00431dc0(int, float, int);
    int Func_00431ea0(int, int, unsigned char);
    int Func_00431f00();
    int Func_00432380(int, float, int);
    int Func_004323d0(float, int, int, int, int);
    float Func_00432850(float);
    float Func_004329a0(int);
    int Func_00432a00(int, float);
    int Func_00432ca0(int, float);
    int Func_00432d30(int, float, int);
    int Func_00433730(int, int);
    int Func_00433730(int, unsigned char);
    void Func_004337a0(int, unsigned char);
    int Func_00433940(int, int);
    int Func_00433940(int, unsigned char);
    int Func_004339b0(int, int);
    void Func_004339b0(int, unsigned char);
    int Func_00433b50(int, int);
    int Func_00433c40(int, float);
    int Func_00433d10(int, int);
    void Func_00433e00(int);
    int Func_00433e50(int, int);
    int Func_00435480();
    int Func_00435600(int);
    int Func_00435630(int);
    void Func_00435850();
    int Func_00435ac0();
    int Func_00436ed0();
    int Func_00436ee0(int);
    int Func_00436f80(int);
    int Func_00437020(int);
    void Func_00437060(unsigned char);
    void Func_004370f0(int, int);
    int Func_00437260(int, float, unsigned char, int);
    int Func_004378b0();
    bool Func_00437910();
    int Func_004379b0(int);
    void Func_004379b0(unsigned char);
    unsigned char Func_00437a70(int);
    void Func_00437ba0(int);
    int Func_00437bd0();
    void Func_00437ca0();
    int Func_00438390();
    int Func_004385e0();
    int Func_00438660();
    unsigned char Func_004387f0();
    int Func_00438830(int);
    int Func_00438900(int);
    void Func_004389b0();
    int Func_00438b70(int);
    int Func_00438ca0(int);
    int Func_00438d80(int, int);
    int Func_00438e00(int, int);
    void Func_00438e30(unsigned short, int, unsigned char);
    int Func_00438f30(int);
    int Func_00438f30(unsigned short);
    unsigned char Func_00438f90(float);
    bool Func_004390e0();
    unsigned char Func_00439170(int, unsigned char);
    int Func_00439770(int, int);
    void Func_00439770(int, unsigned char);
    int Func_00439840(int);
    void Func_00439840(unsigned char);
    bool Func_00439920();
    int Func_004399b0(int, int, int);
    void Func_004399b0(int, unsigned char, int);
    void Func_00439bb0(int);
    int Func_00439c10(int);
    int Func_00439cc0(int);
    int Func_00439d10(int);
    void Func_00439d40(int);
    int Func_00439da0();
    void Func_00439f10();
    void Func_00439fb0();
    int Func_00439fd0(bool);
    int Func_00439fd0(int);
    void Func_00439fd0(unsigned char);
    bool Func_0043a060(int, int, int, int, float, int, int);
    bool Func_0043a060(int, unsigned char, unsigned char, int, float, unsigned char, unsigned char);
    void Func_0043a0b0(int);
    void Func_0043a0e0(int);
    void Func_0043a110(int, float);
    void Func_0043a150(float);
    void Func_0043a180(int);
    void Func_0043a1c0();
    int Func_0043a360(int);
    int Func_0043a8c0(int);
    int Func_0043a960(int);
    void Func_0043aed0();
    int Func_0043aee0(int, float);
    void Func_0043afd0(int, int, unsigned char);
    int Func_0043b030();
    void Func_0043b090(int, int, float, int);
    int Func_0043b120(int);
    float Func_0043b1b0(int);
    void Func_0043b240(int, float);
    float Func_0043b2d0(int);
    void Func_0043b360(int, float);
    bool Func_0043b480(int, unsigned char);
    int Func_0043b710(int, int);
    int Func_0043b710(int, unsigned char);
    int Func_0043b780();
    void Func_0043b7e0(int, unsigned char);
    int Func_0043b980(int, int);
    int Func_0043b980(int, unsigned char);
    int Func_0043b9f0();
    void Func_0043ba50(int, unsigned char);
    int Func_0043bbf0(int, int);
    int Func_0043bbf0(int, unsigned char);
    int Func_0043bc60();
    void Func_0043bcc0(int, unsigned char);
    void Func_0043be60();
    int Func_0043bec0(int);
    void Func_0043c020(float, float, float);
    int Func_0043c2e0(int, int);
    int Func_0043c520(int);
    void Func_0043c550(int);
    int Func_0043c5d0();
    int Func_0043c770();
    int Func_0043c7f0();
    void Func_0043c900(int);
    int Func_0043cad0(int, int);
    bool Func_0043cc00(int);
    int Func_0043cea0(int, float, unsigned char);
    void Func_0043ced0(int, float);
    bool Func_0043d5a0();
    int Func_0043d6e0();
    bool Func_0043d770();
    void Func_0043da50();
    void Func_0043df90(float);
    void Func_0043e190(float);
    void Func_0043e450();
    bool Func_00441b00(int, int);
    int Func_004452b0();
    int Func_00445b80(int);
    int Func_004462c0(int);
    int Func_00447b00(int, int, int);
    int Func_00447c90();
    int Func_00447cc0(int, float, int);
    int Func_0044d790();
    int Func_0044d800(int);
    bool Func_0044d8f0();
    bool Func_0044d9c0();
    int Func_00452ab0();
    int Func_00463640();
    int Func_00466d10();
    int Func_004859f0(int);
    int Func_00485a40(int);
    int Func_004865b0();
    int Func_004867b0();
    int Func_00489b90();
    int Func_00489c50();
    bool Func_0048da80(int, int, int, int, float, int, int);
    int Func_0048e010(int, float);
    int Func_0048e2c0(int);
    int Func_0048e3e0(int);
    int Func_0048e4a0(float);
    int Func_0048e910();
    int Func_00492b70(int);
    int Func_00492bc0(int);
    int Func_00494c10();
    bool Func_00495850(int, int, int);
    int Func_00495a70(int);
    int Func_0049a9b0(int);
    unsigned char Func_004cdb70(S24, int);
    bool Func_004cdc60(S24, int, int);
    int Func_004fa580(int);
    int Func_0050e570();
    int Func_00692760(int);
    int Func_006927c0(int);
    int Func_0069a980(int, int);
    int Func_0069b070(int);
    int Func_0069f380(int);
    int Func_006a5030(int);
};

float Func_00401850(int, int);
int Func_0041f450(int, int);
float Func_0042e090(float);
bool Func_00433380(int, int, unsigned char);
bool Func_004333b0(int, int, int, int, int, int);
bool Func_004333b0(int, int, int, int, int, unsigned char);
bool Func_004334f0(int, int, int, int, int);
bool Func_004334f0(int, int, int, int, unsigned char);
float Func_00433620(int, int, int, int, int);
float Func_00433620(int, int, int, int, unsigned char);
int Func_00434400(int);
int Func_00434b70(int);
int Func_00434ef0(int);
int Func_00435070(int);
int Func_0043b5d0(int, int, int);
void Func_0043b5d0(int, int, unsigned char);
unsigned char Func_0043bf20(int, int, float);
bool Func_00454b00(int);
int Func_004946b0(int, int, int, float, int);
bool Func_005af750(int, int, int);
int Func_005afff0(int, int, int, int);
float Func_005b0230(int, int, int);
int Func_005b04e0(int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_00691e00(int, int);
int Func_00692300(int, int);
int Func_006932d0(int, int, int);
float Func_00693860(int, int, int);
float Func_00694200(int, int, int, int);
float Func_00694520(int, int);
bool Func_00695fe0(int, int);
bool Func_00696690(int, int);
int Func_006aef20(int);
int Func_006af600(int, float);
int Func_006ed06e(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_004337a0(int a0, unsigned char a1);
    void Func_004339b0(int a0, unsigned char a1);
    int Func_0043b780();
    void Func_0043b7e0(int a0, unsigned char a1);
    int Func_0043b9f0();
    void Func_0043ba50(int a0, unsigned char a1);
    int Func_0043bc60();
    void Func_0043bcc0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00420960 : public Unk {
public:
    int Func_0043c2e0(int a0, int a1);

    int m_0;
    char pad4[0x68];
    int m_6c;
    char pad70[0x10];
    int m_80;
    char pad84[0x14];
    float m_98;
    float m_9c;
    float m_a0;
    float m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    char padb8[0x4];
    int m_bc;
    char padc0[0x14];
    int m_d4;
    float m_d8;
    char paddc[0x1c];
    float m_f8;
    int m_fc;
    int m_100;
    int m_104;
    int m_108;
    unsigned char m_10c;
};

class Class_0042ff10 : public Unk {
public:
    int Func_00430080(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004300c0 : public Unk {
public:
    int Func_004300c0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00430130 : public Unk {
public:
    int Func_00430130();
};

class Class_004301c0 : public Unk {
public:
    int Func_004301c0(int a0);

    int m_0;
    float m_4;
    char pad8[0xe4];
    int m_ec;
    unsigned char m_f0;
};

class Class_004302d0 : public Unk {
public:
    int Func_004302d0(int a0, int a1, int a2, int a3, unsigned char a4);

    char pad0[0xf0];
    unsigned char m_f0;
};

class Class_004304e0 : public Unk {
public:
    int Func_004304e0();
};

class Class_00430540 : public Unk {
public:
    void Func_00430540(int a0);

    char pad0[0xb0];
    int m_b0;
    char padb4[0x4];
    int m_b8;
    int m_bc;
};

class Class_004305e0 : public Unk {
public:
    unsigned char Func_004305e0(int a0);

    char pad0[0xb0];
    int m_b0;
    char padb4[0x4];
    int m_b8;
};

class Class_00430620 : public Unk {
public:
    float Func_00430620(int a0);

    char pad0[0xe8];
    int m_e8;
};

class Class_00430690 : public Unk {
public:
    float Func_00430690(int a0, float a1);

    char pad0[0xe8];
    int m_e8;
};

class Class_00430840 : public Unk {
public:
    int Func_00430840(float a0);

    char pad0[0x4];
    float m_4;
};

class Class_00430dd0 : public Unk {
public:
    int Func_00430dd0(int a0, int a1);

    char pad0[0xac];
    float m_ac;
};

class Class_00430fa0 : public Unk {
public:
    int Func_00430fa0(int a0, int a1);

    char pad0[0xac];
    float m_ac;
};

class Class_00431a00 : public Unk {
public:
    int Func_00431a00(int a0);

    int m_0;
};

class Class_00431dc0 : public Unk {
public:
    int Func_00431dc0(int a0, float a1, int a2);

    int m_0;
    char pad4[0xc0];
    int m_c4;
};

class Class_00431ea0 : public Unk {
public:
    int Func_00431ea0(int a0, int a1, unsigned char a2);

    char pad0[0xd4];
    int m_d4;
    char padd8[0x4];
    int m_dc;
};

class Class_00432380 : public Unk {
public:
    int Func_00432380(int a0, float a1, int a2);
};

class Class_00432850 : public Unk {
public:
    float Func_00432850(float a0);
    float Func_004329a0(int a0);

    char pad0[0xbc];
    int m_bc;
    char padc0[0x4];
    int m_c4;
    char padc8[0x18];
    int m_e0;
    char pade4[0x4];
    int m_e8;
    int m_ec;
};

class Class_00432a00 : public Unk {
public:
    int Func_00432a00(int a0, float a1);

    int m_0;
    char pad4[0xb8];
    int m_bc;
    char padc0[0x4];
    int m_c4;
};

class Class_00432ca0 : public Unk {
public:
    int Func_00432ca0(int a0, float a1);

    int m_0;
    char pad4[0xc4];
    int m_c8;
    char padcc[0x4];
    int m_d0;
};

class Class_00432d30 : public Unk {
public:
    int Func_00432d30(int a0, float a1, int a2);

    int m_0;
    char pad4[0xb8];
    int m_bc;
    char padc0[0x8];
    int m_c8;
    char padcc[0x4];
    int m_d0;
};

class Class_00433730 : public Unk {
public:
    int Func_00433730(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00433940 : public Unk {
public:
    int Func_00433940(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00433c40 : public Unk {
public:
    int Func_00433c40(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
};

class Class_00433d10 : public Unk {
public:
    int Func_00433d10(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
};

class Class_00433e00 : public Unk {
public:
    void Func_00433e00(int a0);
};

class Class_00433e50 : public Unk {
public:
    int Func_00433e50(int a0, int a1);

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

class Class_00435480 : public Unk {
public:
    int Func_00435480();
    int Func_00435630(int a0);
    void Func_00435850();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x18];
    int m_34;
    int m_38;
    char pad3c[0x54];
    int m_90;
    unsigned char m_94;
    unsigned char m_95;
    char pad96[0x2];
    int m_98;
    char pad9c[0x130];
    unsigned char m_1cc;
    char pad1cd[0x3];
    int m_1d0;
    int m_1d4;
    float m_1d8;
};

class Class_00436ee0 : public Unk {
public:
    int Func_00436ee0(int a0);
};

class Class_00437060 : public Unk {
public:
    void Func_00437060(unsigned char a0);
    void Func_004370f0(int a0, int a1);
    void Func_00437ba0(int a0);
    int Func_00437bd0();
    unsigned char Func_00438f90(float a0);
    void Func_00439fd0(unsigned char a0);
    void Func_0043a1c0();

    char pad0[0x18];
    int m_18;
    char pad1c[0x2c];
    int m_48;
    char pad4c[0x4];
    int m_50;
    char pad54[0x1c];
    int m_70;
    char pad74[0x4];
    int m_78;
    char pad7c[0xc];
    int m_88;
    char pad8c[0x8];
    unsigned char m_94;
    char pad95[0x3];
    int m_98;
    char pad9c[0x134];
    int m_1d0;
};

class Class_00437260 : public Unk {
public:
    int Func_00437260(int a0, float a1, unsigned char a2, int a3);
    bool Func_0043a060(int a0, unsigned char a1, unsigned char a2, int a3, float a4, unsigned char a5, unsigned char a6);

    char pad0[0x14];
    int m_14;
    int m_18;
    char pad1c[0x38];
    int m_54;
    char pad58[0x17c];
    int m_1d4;
};

class Class_00437910 : public Unk {
public:
    bool Func_00437910();

    char pad0[0x54];
    int m_54;
    char pad58[0x4];
    int m_5c;
};

class Class_004379b0 : public Unk {
public:
    void Func_004379b0(unsigned char a0);

    char pad0[0x18];
    int m_18;
    char pad1c[0x2c];
    int m_48;
    char pad4c[0x4];
    int m_50;
    char pad54[0x40];
    unsigned char m_94;
    char pad95[0x137];
    unsigned char m_1cc;
};

class Class_00437ca0 : public Unk {
public:
    void Func_00437ca0();
    int Func_00438830(int a0);
    int Func_00438900(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x20];
    int m_38;
    int m_3c;
    char pad40[0x4];
    int m_44;
    int m_48;
    char pad4c[0x4];
    int m_50;
    char pad54[0x40];
    unsigned char m_94;
};

class Class_004385e0 : public Unk {
public:
    int Func_004385e0();
    unsigned char Func_00439170(int a0, unsigned char a1);

    char pad0[0x18];
    int m_18;
    char pad1c[0x79];
    unsigned char m_95;
};

class Class_00438660 : public Unk {
public:
    int Func_00438660();

    char pad0[0x10];
    int m_10;
    char pad14[0x81];
    unsigned char m_95;
};

class Class_004387f0 : public Unk {
public:
    unsigned char Func_004387f0();
    int Func_0043a360(int a0);

    char pad0[0x18];
    int m_18;
    char pad1c[0x78];
    unsigned char m_94;
    unsigned char m_95;
};

class Class_004389b0 : public Unk {
public:
    void Func_004389b0();

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_00438ca0 : public Unk {
public:
    int Func_00438ca0(int a0);

    char pad0[0x18];
    int m_18;
    char pad1c[0x2c];
    int m_48;
    char pad4c[0x4];
    int m_50;
};

class Class_00438d80 : public Unk {
public:
    int Func_00438d80(int a0, int a1);
    int Func_00438e00(int a0, int a1);
};

class Class_00438e30 : public Unk {
public:
    void Func_00438e30(unsigned short a0, int a1, unsigned char a2);
    int Func_00438f30(unsigned short a0);

    char pad0[0x54];
    int m_54;
    char pad58[0x4];
    int m_5c;
};

class Class_004390e0 : public Unk {
public:
    bool Func_004390e0();

    char pad0[0x18];
    int m_18;
    char pad1c[0x2c];
    int m_48;
    char pad4c[0x4];
    int m_50;
};

class Class_00439770 : public Unk {
public:
    void Func_00439770(int a0, unsigned char a1);

    char pad0[0x48];
    int m_48;
    char pad4c[0x4];
    int m_50;
    char pad54[0x34];
    int m_88;
    char pad8c[0x8];
    unsigned char m_94;
};

class Class_00439840 : public Unk {
public:
    void Func_00439840(unsigned char a0);

    char pad0[0x48];
    int m_48;
    char pad4c[0x4];
    int m_50;
    char pad54[0x34];
    int m_88;
    char pad8c[0x8];
    unsigned char m_94;
};

class Class_00439920 : public Unk {
public:
    bool Func_00439920();

    char pad0[0x48];
    int m_48;
    char pad4c[0x4];
    int m_50;
    char pad54[0x24];
    int m_78;
    char pad7c[0x18];
    unsigned char m_94;
};

class Class_004399b0 : public Unk {
public:
    void Func_004399b0(int a0, unsigned char a1, int a2);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
    int m_48;
    char pad4c[0x4];
    int m_50;
};

class Class_00439bb0 : public Unk {
public:
    void Func_00439bb0(int a0);
    void Func_00439d40(int a0);
    void Func_00439f10();
    void Func_00439fb0();

    char pad0[0x14];
    int m_14;
    char pad18[0x24];
    int m_3c;
    char pad40[0x4];
    int m_44;
    int m_48;
    char pad4c[0x4];
    int m_50;
};

class Class_00439cc0 : public Unk {
public:
    int Func_00439cc0(int a0);
    int Func_00439d10(int a0);
};

class Class_0043a0b0 : public Unk {
public:
    void Func_0043a0b0(int a0);

    char pad0[0x1d4];
    int m_1d4;
};

class Class_0043a0e0 : public Unk {
public:
    void Func_0043a0e0(int a0);

    char pad0[0x1d4];
    int m_1d4;
};

class Class_0043a110 : public Unk {
public:
    void Func_0043a110(int a0, float a1);

    char pad0[0x1d4];
    int m_1d4;
};

class Class_0043a150 : public Unk {
public:
    void Func_0043a150(float a0);

    char pad0[0x1d4];
    int m_1d4;
};

class Class_0043a180 : public Unk {
public:
    void Func_0043a180(int a0);

    char pad0[0x1d4];
    int m_1d4;
};

class Class_0043a8c0 : public Unk {
public:
    int Func_0043a8c0(int a0);
};

class Class_0043aed0 : public Unk {
public:
    void Func_0043aed0();
};

class Class_0043afd0 : public Unk {
public:
    void Func_0043afd0(int a0, int a1, unsigned char a2);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b030 : public Unk {
public:
    int Func_0043b030();

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b090 : public Unk {
public:
    void Func_0043b090(int a0, int a1, float a2, int a3);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b120 : public Unk {
public:
    int Func_0043b120(int a0);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b1b0 : public Unk {
public:
    float Func_0043b1b0(int a0);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b240 : public Unk {
public:
    void Func_0043b240(int a0, float a1);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b2d0 : public Unk {
public:
    float Func_0043b2d0(int a0);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b360 : public Unk {
public:
    void Func_0043b360(int a0, float a1);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class Class_0043b480 : public Unk {
public:
    bool Func_0043b480(int a0, unsigned char a1);

    char pad0[0x54];
    int m_54;
    char pad58[0x4];
    int m_5c;
};

class Class_0043b710 : public Unk {
public:
    int Func_0043b710(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0043b980 : public Unk {
public:
    int Func_0043b980(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0043bbf0 : public Unk {
public:
    int Func_0043bbf0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0043be60 : public Unk {
public:
    void Func_0043be60();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0043bec0 : public Unk {
public:
    int Func_0043bec0(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0043c020 : public Unk {
public:
    void Func_0043c020(float a0, float a1, float a2);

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

class Class_0043cc00 : public Unk {
public:
    bool Func_0043cc00(int a0);

    char pad0[0x6c];
    int m_6c;
    char pad70[0x38];
    int m_a8;
};

class Class_0043cea0 : public Unk {
public:
    int Func_0043cea0(int a0, float a1, unsigned char a2);
};

class Class_0043ced0 : public Unk {
public:
    void Func_0043ced0(int a0, float a1);

    char pad0[0xa8];
    int m_a8;
};

class Class_0043d5a0 : public Unk {
public:
    bool Func_0043d5a0();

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
};

class Class_0043d6e0 : public Unk {
public:
    int Func_0043d6e0();

    char pad0[0xc0];
    unsigned char m_c0;
};

class Class_0043df90 : public Unk {
public:
    void Func_0043df90(float a0);

    S12 m_0;
    float m_c;
    char pad10[0xc];
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    unsigned char m_34;
};

class Class_0043e190 : public Unk {
public:
    void Func_0043e190(float a0);

    char pad0[0xc];
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
    char pad2c[0x10];
    float m_3c;
    float m_40;
    float m_44;
    char pad48[0x78];
    unsigned char m_c0;
};

class Class_0043e450 : public Unk {
public:
    void Func_0043e450();

    char pad0[0xfc];
    int m_fc;
    int m_100;
};

class EJointAnimAffector : public Unk {
public:
    int Func_00436ed0();
    int Func_00437020(int a0);

    int m_0;
};

class EMesh : public Unk {
public:
    int Func_00435600(int a0);
};

class EMeshEntity : public Unk {
public:
    int Func_0043c520(int a0);
    void Func_0043c550(int a0);
    int Func_0043c7f0();
    void Func_0043c900(int a0);
    void Func_0043da50();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    char pad10[0x24];
    int m_34;
    char pad38[0x2c];
    int m_64;
    char pad68[0x18];
    int m_80;
    unsigned char m_84;
    unsigned char m_85;
    unsigned char m_86;
    char pad87[0x11];
    float m_98;
    char pad9c[0xc];
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x8];
    int m_bc;
    char padc0[0x4c];
    unsigned char m_10c;
};

class ETriggerOBB : public Unk {
public:
    int Func_00436f80(int a0);
};

int Class_0042ff10::Func_00430080(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 84 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_004300c0::Func_004300c0(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 * m_0;
    v21 = *(float *)(a1 + 4) * m_4;
    v11 = *(float *)(a1 + 8) * m_8;
    v5 = *(float *)(a1 + 12) * m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00430130::Func_00430130()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 2;
    v5 = (int)this;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    v26 = 2;
    v21 = (int)this + 24;
    while ((v26 = v26 - 1) >= 0) {
        *(float *)(v21 + 8) = 0.0f;
        *(float *)(v21 + 4) = 0.0f;
        *(float *)v21 = 0.0f;
        v21 = v21 + 12;
    }
    return (int)this;
}

int Class_004301c0::Func_004301c0(int a0)
{
    int v26;
    int v21;
    int v11;
    S8 v5;

    m_0 = a0;
    m_4 = 0.0f;
    ((Unk *)((int)this + 8))->Func_00413970();
    v11 = (int)this + 32;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 96;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 160;
    *(float *)v26 = 1.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 1.0f;
    *(float *)(v26 + 12) = 0.7f;
    ((Unk *)((int)this + 176))->Func_00433940(0, 0);
    ((Unk *)((int)this + 188))->Func_00418770(0, 0);
    ((Unk *)((int)this + 200))->Func_00418770(0, 0);
    ((Unk *)((int)this + 212))->Func_00418770(0, 0);
    ((Unk *)((int)this + 224))->Func_00433730(0, 0);
    m_ec = 0;
    m_f0 = 0;
    Func_00430860(0);
    return (int)this;
}

int Class_004302d0::Func_004302d0(int a0, int a1, int a2, int a3, unsigned char a4)
{
    S32 v5;

    Func_0041f450(a0, (int)this + 188);
    Func_0041f450(a1, (int)this + 200);
    Func_00430330(a2, a3);
    m_f0 = a4;
    return Func_00430860(0);
}

int Class_004304e0::Func_004304e0()
{
    int v21;
    S24 v11;
    int v5;

    v21 = (int)this + 176;
    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_00408960(1, 0);
}

void Class_00430540::Func_00430540(int a0)
{
    int v11;
    S12 v5;

    if (!((unsigned int)m_b0 >> 5 & 0x7ffffff)) {
        ((Unk *)((int)this + 176))->Func_004339b0(((unsigned int)m_bc >> 5 & 0x7ffffff) - 1, 1);
        v11 = (unsigned int)m_b0 >> 5 & 0x7ffffff;
        Func_006ed06e(m_b8, 0, v11);  // msvcr90.dll!memset
    }
    if ((unsigned int)a0 < ((unsigned int)m_b0 >> 5 & 0x7ffffff)) {
        *(unsigned char *)(m_b8 + a0) = 1;
    }
}

unsigned char Class_004305e0::Func_004305e0(int a0)
{
    if ((unsigned int)a0 >= ((unsigned int)m_b0 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return *(unsigned char *)(m_b8 + a0);
}

float Class_00430620::Func_00430620(int a0)
{
    float v21;
    int v11;
    int v5;

    v5 = m_e8 + *(unsigned short *)(a0 + 18) * 4 + 4;
    v11 = m_e8 + *(unsigned short *)(a0 + 18) * 4;
    v21 = *(float *)(a0 + 12);
    return *(float *)v5 * v21 + (double)*(float *)v11 * (1.0f - v21);
}

float Class_00430690::Func_00430690(int a0, float a1)
{
    int v11;
    int v5;

    v5 = m_e8 + a0 * 4 + 4;
    v11 = m_e8 + a0 * 4;
    return *(float *)v5 * a1 + (double)*(float *)v11 * (1.0f - a1);
}

int Class_00430840::Func_00430840(float a0)
{
    m_4 = a0;
    return Func_00430860(1);
}

int Class_00430dd0::Func_00430dd0(int a0, int a1)
{
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    S28 v39;
    int v28;
    S12 v26;
    S16 v21;
    float v11;
    unsigned short v5;

    *(S16 *)((int)this + 160) = g_791508_v4;
    m_ac = 0.7f;
    *(S16 *)&v21 = *(S16 *)a0;
    ((Unk *)((int)this + 32))->Func_004136d0((int)&v26, a0);  // EMatrix::TransformPoint
    *(S12 *)&v21 = *(S12 *)&v26;
    if (!Func_00695fe0((int)&v21, (int)this + 8)) {
        return 0;
    }
    if (!Func_004334f0(a0, (int)this, (int)&v5, (int)&v11, 0)) {
        return 0;
    }
    *(S16 *)((int)this + 160) = g_791518_v4;
    if (a1 == 0) {
        v45 = TlsGetValue(g_795868);
        if (v45 != (int)&g_795870_c) {
            v59 = 0;
        }
        if (v45 != 0) {
            v70 = v45;
            goto L_430f06;
        }
        v70 = (int)&g_795870_c;
        L_430f06:;
        v28 = ((Unk *)v70)->Func_00408ca0(40, 0);
        a1 = v28 != 0 ? (v91 = v28 + 24, *(float *)(v91 + 8) = 0.0f, *(float *)(v91 + 4) = 0.0f, *(float *)v91 = 0.0f, v28) : 0;
    }
    *(int *)a1 = 5;
    *(int *)(a1 + 4) = (int)this;
    *(float *)(a1 + 8) = 0.0f;
    *(float *)(a1 + 12) = v11;
    *(unsigned short *)(a1 + 18) = v5;
    *(int *)(a1 + 36) = 0;
    return a1;
}

int Class_00430fa0::Func_00430fa0(int a0, int a1)
{
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned short v21;
    float v11;
    float v5;

    *(S16 *)((int)this + 160) = g_791508_v4;
    m_ac = 0.7f;
    if (!Func_004333b0(a0, (int)this, (int)&v5, (int)&v21, (int)&v11, 0)) {
        return 0;
    }
    *(S16 *)((int)this + 160) = g_791518_v4;
    if (a1 == 0) {
        v28 = TlsGetValue(g_795868);
        if (v28 != (int)&g_795870_c) {
            v39 = 0;
        }
        if (v28 != 0) {
            v45 = v28;
            goto L_43107a;
        }
        v45 = (int)&g_795870_c;
        L_43107a:;
        v26 = ((Unk *)v45)->Func_00408ca0(40, 0);
        a1 = v26 != 0 ? (v70 = v26 + 24, *(float *)(v70 + 8) = 0.0f, *(float *)(v70 + 4) = 0.0f, *(float *)v70 = 0.0f, v26) : 0;
    }
    *(int *)a1 = 5;
    *(int *)(a1 + 4) = (int)this;
    *(float *)(a1 + 8) = v5;
    *(float *)(a1 + 12) = v11;
    *(unsigned short *)(a1 + 18) = v21;
    *(int *)(a1 + 36) = 0;
    return a1;
}

int Class_00431a00::Func_00431a00(int a0)
{
    A64 v21;
    int v11;
    S24 v5;

    *(S24 *)&v5 = *(S24 *)((int)this + 8);
    v11 = *(int *)(m_0 + 16);
    ((Unk *)(v11 + 16))->Func_00433e50((int)&v21, (int)this + 96);
    ((Unk *)&v5)->Func_0069b070((int)&v21);
    *(S24 *)a0 = *(S24 *)&v5;
    return a0;
}

int Class_00431dc0::Func_00431dc0(int a0, float a1, int a2)
{
    S28 v92;
    int v91;
    int v83;
    float v70;
    S36 v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    float v5;

    v11 = Func_00431ab0(a1, (int)&v5, a2);
    v26 = (v11 + 1) * 12 + m_c4;
    v28 = v11 * 12 + m_c4;
    v70 = v5;
    ((Unk *)((Unk *)v28)->Func_00401e80((int)&v39, (float)(1.0f - v70)))->Func_00401dc0((int)&v21, ((Unk *)v26)->Func_00401e80((int)&v45, v70));
    v83 = m_0;
    v91 = *(int *)(v83 + 16);
    ((Unk *)(v91 + 16))->Func_004136d0(a0, (int)&v21);  // EMatrix::TransformPoint
    return a0;
}

int Class_00431ea0::Func_00431ea0(int a0, int a1, unsigned char a2)
{
    if (!((unsigned int)m_d4 >> 5 & 0x7ffffff)) {
        Func_00431f00();
    }
    *(S12 *)a0 = *(S12 *)(m_dc + ((int)!a2 + a1 * 2) * 12);
    return a0;
}

int Class_00432380::Func_00432380(int a0, float a1, int a2)
{
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    Func_004323d0(a1, (int)&v21, 0, 0, a2);
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

float Class_00432850::Func_00432850(float a0)
{
    S20 v70;
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (m_ec == 3) {
        v28 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
        v39 = m_e8 + v28 * 4 + -4;
        v45 = *(float *)v39;
        if (a0 > v45) {
            v59 = v45;
            goto L_4328cb;
        }
        if (a0 < K(0.0f)) {
            v59 = 0.0f;
            goto L_4328cb;
        }
        v59 = a0;
        L_4328cb:;
        return v59;
    }
    v5 = ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1;
    v11 = 0.0f;
    if (a0 <= 0.0f) {
        return 0.0f;
    }
    v21 = 0;
    for (; a0 > 0.0f && (unsigned int)v21 < v5; v21 = v21 + 1) {
        v26 = Func_004329a0(v21);
        if (v26 < a0) {
            a0 = a0 - v26;
        } else {
            return (float)((float)(unsigned int)v21 + a0 / v26);
        }
    }
    return (float)(unsigned int)v5;
}

float Class_00432850::Func_004329a0(int a0)
{
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = (a0 + 1) * 12 + m_c4;
    v11 = a0 * 12 + m_c4;
    v21 = Func_00401850(v11, v5);
    __asm { fld v21
    fsqrt
    fstp v21 }
    v26 = v21;
    v28 = v26;
    return v28;
}

int Class_00432a00::Func_00432a00(int a0, float a1)
{
    int v140;
    S12 v106;
    int v102;
    int v96;
    S16 v85;
    S60 v80;
    int v43;
    S12 v38;
    int v34;
    S12 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    S12 v117;
    int v113;
    int v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = Func_00431ab0(a1, (int)&v5, 0);
    if (v5 > 0.5f) {
        v28 = v28 + 1;
        v5 = v5 - 1.0f;
    }
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (v28 == 0) {
        v94 = K(0) * 12 + m_c4;
        v113 = K(1) * 12 + m_c4;
        *(S12 *)&v26 = *(S12 *)((Unk *)v113)->Func_00401e20((int)&v59, v94);
    } else {
        if (v28 == ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1) {
            v153 = (unsigned int)m_bc >> 5 & 0x7ffffff;
            v157 = (v153 - 2) * 12 + m_c4;
            v8 = (unsigned int)m_bc >> 5 & 0x7ffffff;
            v19 = (v8 - 1) * 12 + m_c4;
            *(S12 *)&v26 = *(S12 *)((Unk *)v19)->Func_00401e20((int)&v70, v157);
        } else {
            v5 = v5 + 0.5f;
            v34 = (v28 - 1) * 12 + m_c4;
            ((Unk *)(v28 * 12 + m_c4))->Func_00401e20((int)&v39, v34);
            v43 = v28 * 12 + m_c4;
            ((Unk *)((v28 + 1) * 12 + m_c4))->Func_00401e20((int)&v45, v43);
            *(S12 *)&v26 = *(S12 *)((Unk *)((Unk *)&v39)->Func_00401e80((int)&v83, (float)(1.0f - v5)))->Func_00401dc0((int)&v92, ((Unk *)&v45)->Func_00401e80((int)&v91, v5));
        }
    }
    v96 = m_0;
    v102 = *(int *)(v96 + 16);
    v140 = ((Unk *)&v26)->Func_00433b50((int)&v93, 0);
    ((Unk *)(v102 + 16))->Func_004137f0(a0, v140);
    return a0;
}

int Class_00432ca0::Func_00432ca0(int a0, float a1)
{
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((unsigned int)m_c8 >> 5 & 0x7ffffff)) {
        *(float *)a0 = 0.0f;
        *(float *)(a0 + 4) = 1.0f;
        *(float *)(a0 + 8) = 0.0f;
        return a0;
    }
    v11 = Func_00431ab0(a1, (int)&v5, 0);
    v21 = v11 * 12 + m_d0;
    v26 = m_0;
    v28 = *(int *)(v26 + 16);
    ((Unk *)(v28 + 16))->Func_004137f0(a0, v21);
    return a0;
}

int Class_00432d30::Func_00432d30(int a0, float a1, int a2)
{
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    S60 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (!((unsigned int)m_c8 >> 5 & 0x7ffffff)) {
        *(float *)a0 = 0.0f;
        *(float *)(a0 + 4) = 1.0f;
        *(float *)(a0 + 8) = 0.0f;
        return a0;
    }
    v28 = Func_00431ab0(a1, (int)&v5, a2);
    if (v5 > 0.5f) {
        v28 = v28 + 1;
        v5 = v5 - 1.0f;
    }
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (v28 == 0) {
        *(S12 *)&v26 = *(S12 *)(m_d0 + K(0) * 12);
    } else {
        if ((unsigned int)v28 >= ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1) {
            v92 = ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1;
            *(S12 *)&v26 = *(S12 *)(m_d0 + (v92 - 1) * 12);
        } else {
            v5 = v5 + 0.5f;
            *(S12 *)&v39 = *(S12 *)(m_d0 + (v28 - 1) * 12);
            *(S12 *)&v45 = *(S12 *)(m_d0 + v28 * 12);
            *(S12 *)&v26 = *(S12 *)((Unk *)((Unk *)&v39)->Func_00401e80((int)&v59, (float)(1.0f - v5)))->Func_00401dc0((int)&v83, ((Unk *)&v45)->Func_00401e80((int)&v70, v5));
        }
    }
    v113 = m_0;
    v117 = *(int *)(v113 + 16);
    v157 = ((Unk *)&v26)->Func_00433b50((int)&v91, 0);
    ((Unk *)(v117 + 16))->Func_004137f0(a0, v157);
    return a0;
}

bool Func_00433380(int a0, int a1, unsigned char a2)
{
    int v11;
    int v5;

    return Func_004334f0(a0, a1, (int)&v5, (int)&v11, a2);
}

bool Func_004333b0(int a0, int a1, int a2, int a3, int a4, unsigned char a5)
{
    unsigned char v93;
    int v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    float v39;
    float v28;
    unsigned char v26;
    float v21;
    float v11;
    float v5;

    v91 = *(float *)(a1 + 4);
    v5 = v91 * v91;
    v45 = -1;
    v21 = -1.0f;
    v59 = -1.0f;
    v28 = v5;
    if (!a5 && ((unsigned int)*(int *)(a1 + 176) >> 5 & 0x7ffffff)) {
        v93 = 1;
    } else {
        v93 = 0;
    }
    v26 = v93;
    v70 = 0;
    for (; (unsigned int)v70 < ((unsigned int)*(int *)(a1 + 188) >> 5 & 0x7ffffff) - 1; v70 = v70 + 1) {
        if (v26 && *(unsigned char *)(*(int *)(a1 + 184) + v70)) {
            continue;
        }
        v92 = v70 * 12 + *(int *)(a1 + 196);
        v83 = Func_00694200(a0, v92, (int)&v11, (int)&v39);
        if (v83 < v28) {
            v28 = v83;
            v59 = v39;
            v21 = v11;
            v45 = v70;
        }
    }
    if (v59 >= 0.0f) {
        *(float *)a4 = v59;
        *(float *)a2 = v21;
        *(int *)a3 = v45;
        return true;
    } else {
        return false;
    }
}

bool Func_004334f0(int a0, int a1, int a2, int a3, unsigned char a4)
{
    unsigned char v91;
    int v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    unsigned char v21;
    float v11;
    float v5;

    v70 = *(float *)(a1 + 4) + *(float *)(a0 + 12);
    v11 = v70 * v70;
    v39 = -1;
    v5 = -1.0f;
    v26 = v11;
    if (!a4 && ((unsigned int)*(int *)(a1 + 176) >> 5 & 0x7ffffff)) {
        v91 = 1;
    } else {
        v91 = 0;
    }
    v21 = v91;
    v45 = 0;
    for (; (unsigned int)v45 < ((unsigned int)*(int *)(a1 + 188) >> 5 & 0x7ffffff) - 1; v45 = v45 + 1) {
        if (v21 && *(unsigned char *)(*(int *)(a1 + 184) + v45)) {
            continue;
        }
        v83 = v45 * 12 + *(int *)(a1 + 196);
        v59 = Func_00693860(a0, v83, (int)&v28);
        if (v59 < v26) {
            v26 = v59;
            v5 = v28;
            v39 = v45;
        }
    }
    if (v5 >= 0.0f) {
        *(float *)a3 = v5;
        *(int *)a2 = v39;
        return true;
    } else {
        return false;
    }
}

float Func_00433620(int a0, int a1, int a2, int a3, unsigned char a4)
{
    unsigned char v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    float v21;
    unsigned char v11;
    float v5;

    v28 = -1;
    v5 = -1.0f;
    v21 = g_703df0_f;
    if (!a4 && ((unsigned int)*(int *)(a1 + 176) >> 5 & 0x7ffffff)) {
        v91 = 1;
    } else {
        v91 = 0;
    }
    v11 = v91;
    v39 = 0;
    for (; (unsigned int)v39 < ((unsigned int)*(int *)(a1 + 188) >> 5 & 0x7ffffff) - 1; v39 = v39 + 1) {
        if (v11 && *(unsigned char *)(*(int *)(a1 + 184) + v39)) {
            continue;
        }
        v59 = v39 * 12 + *(int *)(a1 + 196);
        v45 = Func_00693860(a0, v59, (int)&v26);
        if (v45 < v21) {
            v21 = v45;
            v5 = v26;
            v28 = v39;
        }
    }
    *(float *)a3 = v5;
    *(int *)a2 = v28;
    v70 = v21;
    __asm { fld v70
    fsqrt
    fstp v70 }
    v83 = v70;
    return v83;
}

int Class_00433730::Func_00433730(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004337a0(int a0, unsigned char a1)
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

int Class_00433940::Func_00433940(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004339b0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(1, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(1, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5;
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
            Func_00408960(1, a0);
        }
    }
}

int Class_00433c40::Func_00433c40(int a0, float a1)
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

    v70 = a1 * m_0;
    v59 = a1 * m_4;
    v45 = a1 * m_8;
    v39 = a1 * m_c;
    v28 = a1 * m_10;
    v26 = a1 * m_14;
    v21 = a1 * m_18;
    v11 = a1 * m_1c;
    v5 = a1 * m_20;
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

int Class_00433d10::Func_00433d10(int a0, int a1)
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

    v70 = *(float *)a1 + m_0;
    v59 = *(float *)(a1 + 4) + m_4;
    v45 = *(float *)(a1 + 8) + m_8;
    v39 = *(float *)(a1 + 12) + m_c;
    v28 = *(float *)(a1 + 16) + m_10;
    v26 = *(float *)(a1 + 20) + m_14;
    v21 = *(float *)(a1 + 24) + m_18;
    v11 = *(float *)(a1 + 28) + m_1c;
    v5 = *(float *)(a1 + 32) + m_20;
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

void Class_00433e00::Func_00433e00(int a0)
{
    int v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = (int)this;
    v21 = 0;
    for (; v21 < 9; v21 = v21 + 1) {
        ((float *)v5)[v21] = ((float *)v5)[v21] + ((float *)v11)[v21];
    }
}

int Class_00433e50::Func_00433e50(int a0, int a1)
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

    if (g_793520_b) {
        Func_006932d0(a0, (int)this, a1);
        return a0;
    } else {
        v117 = m_30 * *(float *)(a1 + 12) + (m_20 * *(float *)(a1 + 8) + (m_10 * *(float *)(a1 + 4) + m_0 * *(float *)a1));
        v113 = m_34 * *(float *)(a1 + 12) + (m_24 * *(float *)(a1 + 8) + (m_14 * *(float *)(a1 + 4) + m_4 * *(float *)a1));
        v94 = m_38 * *(float *)(a1 + 12) + (m_28 * *(float *)(a1 + 8) + (m_18 * *(float *)(a1 + 4) + m_8 * *(float *)a1));
        v93 = m_3c * *(float *)(a1 + 12) + (m_2c * *(float *)(a1 + 8) + (m_1c * *(float *)(a1 + 4) + m_c * *(float *)a1));
        v92 = m_30 * *(float *)(a1 + 28) + (m_20 * *(float *)(a1 + 24) + (m_10 * *(float *)(a1 + 20) + m_0 * *(float *)(a1 + 16)));
        v91 = m_34 * *(float *)(a1 + 28) + (m_24 * *(float *)(a1 + 24) + (m_14 * *(float *)(a1 + 20) + m_4 * *(float *)(a1 + 16)));
        v83 = m_38 * *(float *)(a1 + 28) + (m_28 * *(float *)(a1 + 24) + (m_18 * *(float *)(a1 + 20) + m_8 * *(float *)(a1 + 16)));
        v70 = m_3c * *(float *)(a1 + 28) + (m_2c * *(float *)(a1 + 24) + (m_1c * *(float *)(a1 + 20) + m_c * *(float *)(a1 + 16)));
        v59 = m_30 * *(float *)(a1 + 44) + (m_20 * *(float *)(a1 + 40) + (m_10 * *(float *)(a1 + 36) + m_0 * *(float *)(a1 + 32)));
        v45 = m_34 * *(float *)(a1 + 44) + (m_24 * *(float *)(a1 + 40) + (m_14 * *(float *)(a1 + 36) + m_4 * *(float *)(a1 + 32)));
        v39 = m_38 * *(float *)(a1 + 44) + (m_28 * *(float *)(a1 + 40) + (m_18 * *(float *)(a1 + 36) + m_8 * *(float *)(a1 + 32)));
        v28 = m_3c * *(float *)(a1 + 44) + (m_2c * *(float *)(a1 + 40) + (m_1c * *(float *)(a1 + 36) + m_c * *(float *)(a1 + 32)));
        v26 = m_30 * *(float *)(a1 + 60) + (m_20 * *(float *)(a1 + 56) + (m_10 * *(float *)(a1 + 52) + m_0 * *(float *)(a1 + 48)));
        v21 = m_34 * *(float *)(a1 + 60) + (m_24 * *(float *)(a1 + 56) + (m_14 * *(float *)(a1 + 52) + m_4 * *(float *)(a1 + 48)));
        v11 = m_38 * *(float *)(a1 + 60) + (m_28 * *(float *)(a1 + 56) + (m_18 * *(float *)(a1 + 52) + m_8 * *(float *)(a1 + 48)));
        v5 = m_3c * *(float *)(a1 + 60) + (m_2c * *(float *)(a1 + 56) + (m_1c * *(float *)(a1 + 52) + m_c * *(float *)(a1 + 48)));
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
}

// AddLineCollision_impl
int Func_00434400(int a0)
{
    int v24;
    int v19;
    S32 v8;
    int v157;
    int v153;
    S32 v117;
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 6, 6)) {  // CheckArgs
        return 0;
    }
    v83 = Func_005b0230(a0, 1, 0);  // GetNumberArg
    v70 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v59 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    v45 = v83;
    v39 = v70;
    v28 = v59;
    v93 = Func_005b0230(a0, 4, 0);  // GetNumberArg
    v92 = Func_005b0230(a0, 5, 0);  // GetNumberArg
    v91 = Func_005b0230(a0, 6, 0);  // GetNumberArg
    v21 = v93;
    v11 = v92;
    v5 = v91;
    v94 = ((Unk *)&g_7832a4_c)->Func_00408bc0(12, 1, 0);
    if ((v113 = v94 * 12 + g_7832ac)) {
        *(S12 *)v113 = *(S12 *)&v45;
        v19 = v113;
    } else {
        v19 = 0;
    }
    v153 = ((Unk *)&g_7832b0_c)->Func_00408bc0(12, 1, 0);
    if ((v157 = v153 * 12 + g_7832b8)) {
        *(S12 *)v157 = *(S12 *)&v21;
        v24 = v157;
    } else {
        v24 = 0;
    }
    return 0;
}

// Spline_AddSkip_impl
int Func_00434b70(int a0)
{
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 2, 3)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005afff0(a0, 1, 0, 0);  // GetEntityArg
    if (v11 == 0) {
        return 0;
    }
    v59 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    if (v5 >= 3) {
        v83 = Func_005b0230(a0, 3, 1);  // GetNumberArg
    } else {
        v83 = v59;
    }
    v26 = v83;
    v21 = *(int *)(v11 + 104);
    if (v21 == 0) {
        return 0;
    }
    if (v59 < v26) {
        v91 = v59;
    } else {
        v91 = v26;
    }
    v45 = ((Unk *)v21)->Func_00431ab0(v91, (int)&v28, 0);
    if (v59 > v26) {
        v92 = v59;
    } else {
        v92 = v26;
    }
    v39 = ((Unk *)v21)->Func_00431ab0(v92, (int)&v28, 0);
    v70 = v45;
    for (; (unsigned int)v70 <= v39; v70 = v70 + 1) {
        ((Unk *)v21)->Func_00430540(v70);
    }
    return 0;
}

// Spline_GetRight_impl
int Func_00434ef0(int a0)
{
    S36 v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    S12 v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 2, 2)) {  // CheckArgs
        return 0;
    }
    v39 = Func_005afff0(a0, 1, 0, 0);  // GetEntityArg
    if (v39 == 0) {
        return 0;
    }
    v113 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v45 = *(int *)(v39 + 104);
    if (v45 == 0) {
        return 0;
    }
    v92 = 0.0f;
    v93 = 0.0f;
    v94 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v91 = 0.0f;
    ((Unk *)v45)->Func_004323d0(v113, (int)&v94, (int)&v28, (int)&v91, 0);
    ((Unk *)v45)->Func_00432d30((int)&v5, v113, 0);
    ((Unk *)&v28)->Func_00418a10((int)&v117, (int)&v5);
    ((Unk *)&v117)->Func_00413410((int)&v59);
    Func_005b04e0(a0, (int)&v59);  // PushVector
    return 3;
}

// Spline_FindClosestTo_impl
int Func_00435070(int a0)
{
    float v92;
    int v91;
    float v83;
    S12 v70;
    A64 v59;
    int v45;
    int v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 4, 4)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005afff0(a0, 1, 0, 0);  // GetEntityArg
    if (v11 == 0) {
        return 0;
    }
    v21 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v26 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    *(float *)((int)&v28 + 12) = Func_005b0230(a0, 4, 0);  // GetNumberArg
    (*(float *)&v28) = v21;
    *(float *)((int)&v28 + 4) = v26;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    v39 = *(int *)(v11 + 104);
    if (v39 == 0) {
        return 0;
    }
    v45 = *(int *)(v11 + 16);
    ((Unk *)(v45 + 16))->Func_006927c0((int)&v59);
    ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&v28);  // EMatrix::TransformPoint
    *(S12 *)&v28 = *(S12 *)&v70;
    v92 = Func_00433620((int)&v28, v39, (int)&v91, (int)&v83, 1);
    Func_006af600(a0, ((Unk *)v39)->Func_00430690(v91, v83));  // lua_pushnumber
    return 1;
}

int Class_00435480::Func_00435480()
{
    S8 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    S20 v5;

    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_703e2c_c;
    ((Unk *)((int)this + 28))->Func_00413970();
    ((Unk *)((int)this + 60))->Func_0043b980(7, 1);
    ((Unk *)((int)this + 72))->Func_0043b710(7, 1);
    ((Unk *)((int)this + 84))->Func_0043bbf0(7, 1);
    v11 = (int)this + 96;
    ((Unk *)v11)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v26 = (int)this + 120;
    ((Unk *)v26)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v28 = (int)this + 156;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 176;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v45 = (int)this + 240;
    memcpy((void *)v45, (void *)&g_7933e0_c, 64);
    v59 = (int)this + 0x130;
    memcpy((void *)v59, (void *)&g_7933e0_c, 64);
    v70 = (int)this + 0x170;
    memcpy((void *)v70, (void *)&g_7933e0_c, 64);
    v83 = (int)this + 0x1b0;
    *(float *)(v83 + 8) = 0.0f;
    *(float *)(v83 + 4) = 0.0f;
    *(float *)v83 = 0.0f;
    ((Unk *)((int)this + 0x1dc))->Func_00413970();
    ((Unk *)((int)this + 0x1f4))->Func_00489b90();
    Func_00435850();
    g_7832c0 = g_7832c0 + 1;
    return (int)this;
}

int EMesh::Func_00435600(int a0)
{
    Func_00435ac0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00435480::Func_00435630(int a0)
{
    int v157;
    int v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S12 v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    S8 v5;

    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_703e2c_c;
    ((Unk *)((int)this + 28))->Func_00413970();
    v11 = (int)this + 60;
    ((Unk *)v11)->Func_0042b7d0(7, 1);
    *(int *)(v11 + 8) = 0;
    v21 = (int)this + 72;
    ((Unk *)v21)->Func_0042b7d0(7, 1);
    *(int *)(v21 + 8) = 0;
    v26 = (int)this + 84;
    ((Unk *)v26)->Func_0042b7d0(7, 1);
    *(int *)(v26 + 8) = 0;
    v39 = (int)this + 96;
    ((Unk *)v39)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v59 = (int)this + 120;
    ((Unk *)v59)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v70 = (int)this + 156;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    v83 = (int)this + 176;
    memcpy((void *)v83, (void *)&g_7933e0_c, 64);
    v91 = (int)this + 240;
    memcpy((void *)v91, (void *)&g_7933e0_c, 64);
    v92 = (int)this + 0x130;
    memcpy((void *)v92, (void *)&g_7933e0_c, 64);
    v93 = (int)this + 0x170;
    memcpy((void *)v93, (void *)&g_7933e0_c, 64);
    v94 = (int)this + 0x1b0;
    *(float *)(v94 + 8) = 0.0f;
    *(float *)(v94 + 4) = 0.0f;
    *(float *)v94 = 0.0f;
    ((Unk *)((int)this + 0x1dc))->Func_00413970();
    ((Unk *)((int)this + 0x1f4))->Func_00489b90();
    Func_00435850();
    Func_0043a960(a0);
    v117 = (int)this + 156;
    *(float *)v117 = 0.0f;
    *(float *)(v117 + 4) = 0.0f;
    *(float *)(v117 + 8) = 0.0f;
    v153 = (int)this + 176;
    memcpy((void *)v153, (void *)&g_7933e0_c, 64);
    v157 = (int)this + 0x1b0;
    *(float *)v157 = 1.0f;
    *(float *)(v157 + 4) = 1.0f;
    *(float *)(v157 + 8) = 1.0f;
    g_7832c0 = g_7832c0 + 1;
    return (int)this;
}

void Class_00435480::Func_00435850()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_10 = 0;
    m_14 = 0;
    ((Bits8<1, 1> *)&m_94)->v = 0;
    ((Bits8<4, 1> *)&m_94)->v = 0;
    m_94 = ((Bits8<0, 7> *)&m_94)->v;
    ((Bits8<0, 1> *)&m_95)->v = 0;
    ((Bits8<1, 1> *)&m_95)->v = 0;
    ((Bits8<2, 1> *)&m_95)->v = 0;
    ((Bits8<6, 1> *)&m_94)->v = 0;
    ((Bits8<2, 1> *)&m_94)->v = 0;
    ((Bits8<3, 1> *)&m_94)->v = 0;
    m_1d8 = 1.0f;
    m_98 = 0;
    v5 = (int)this + 0x1b0;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    v11 = (int)this + 0x1bc;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    *(float *)(v11 + 8) = 1.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 28;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 40;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    v28 = (int)this + 156;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)(v28 + 8) = 0.0f;
    v39 = (int)this + 176;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v45 = (int)this + 0x1b0;
    *(float *)v45 = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    m_1cc = 1;
    ((Bits8<5, 1> *)&m_94)->v = 0;
    ((Bits8<0, 1> *)&m_94)->v = 1;
    m_34 = 0;
    m_38 = 0;
    m_1d4 = 0;
    ((Unk *)((int)this + 0x1f4))->Func_00489c50();
    m_1d0 = 0;
    m_18 = (int)&g_7832d0_c;
    m_90 = 0;
}

int EJointAnimAffector::Func_00436ed0()
{
    return 2;
}

int Class_00436ee0::Func_00436ee0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(48) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 48;
            ((Unk *)v5)->Func_004865b0();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    Func_004865b0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETriggerOBB::Func_00436f80(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(144) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 144;
            ((Unk *)v5)->Func_004867b0();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    Func_004867b0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EJointAnimAffector::Func_00437020(int a0)
{
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035fc_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00437060::Func_00437060(unsigned char a0)
{
    int v11;
    int v5;

    Func_00439fd0(!a0);
    if (*(int *)(m_18 + 160) != 0) {
        v5 = *(int *)Func_00437bd0();
        v11 = 0;
        for (; (unsigned int)v11 < *(int *)(m_18 + 160); v11 = v11 + 1) {
            ((Unk *)(v11 * 144 + m_98))->Func_00485a40(a0);
        }
    }
}

void Class_00437060::Func_004370f0(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    if (a1 != 0) {
        v5 = *(unsigned char *)(a1 + 72);
        v11 = *(int *)a1;
    }
    v28 = (int)this;
    while (*(int *)(v28 + 16) != 0) {
        v28 = *(int *)(v28 + 16);
    }
    v39 = *(int *)(v28 + 20);
    if (v39 == 0) {
        if (Func_00454b00((int)this)) {
            return;
        }
        m_1d0 = a1;
    }
    Func_00439fd0(!v5);
    v21 = 0;
    for (; (unsigned int)v21 < *(int *)(m_18 + 160); v21 = v21 + 1) {
        if (v5) {
            ((Unk *)(v21 * 144 + m_98))->Func_00485a40(1);
            ((Unk *)(v21 * 144 + m_98))->Func_004859f0(v11);
        } else {
            ((Unk *)(v21 * 144 + m_98))->Func_004859f0(v11);
            ((Unk *)(v21 * 144 + m_98))->Func_00485a40(0);
        }
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        ((Unk *)((int *)m_50)[v26])->Func_004370f0(0, a1);
    }
}

int Class_00437260::Func_00437260(int a0, float a1, unsigned char a2, int a3)
{
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((unsigned int)m_54 >> 5 & 0x7ffffff)) {
        return 0;
    }
    v11 = 0;
    if (*(unsigned char *)(a3 + 12)) {
        v11 = v11 | 2;
    }
    v39 = g_782f24;
    v5 = ((Unk *)v39)->Func_00409a40(a0, *(float *)a3, v11);
    if (v5 == 0) {
        return 0;
    }
    v21 = Func_004946b0(v5, (int)this, *(int *)(a3 + 4), a1, a2);
    if (v21 == 0) {
        return 0;
    }
    ((Unk *)v21)->Func_00495a70(a0);
    ((Unk *)v21)->Func_00495850(a2, *(int *)(v21 + 64), m_14);
    v45 = *(unsigned char *)(m_18 + 120);
    if (v45) {
        v59 = *(int *)(v5 + 92);
        if (v59 != 0) {
            v70 = *(int *)(*(int *)(v21 + 4) + 24);
            _snprintf((char *)(int)&v28, 255, "%s", v70);
            _snprintf((char *)((int)&v39 + strlen((const char *)(int)&v28)), 4, ".pba");
            Func_0043a060((int)&v28, a2, 0, v21, a1, 0, 0);
        }
    }
    return v21;
}

bool Class_00437910::Func_00437910()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)m_54 >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_54 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = ((int *)m_5c)[v5];
            v28 = *(int *)(v21 + 52);
            v11 = v28;
            while (v11 != 0) {
                v39 = v11;
                v11 = *(int *)v11;
                v26 = *(int *)(v39 + 8);
                if ((float)*(int *)(v26 + 64) > *(float *)(v26 + 8)) {
                    return false;
                }
            }
        }
    }
    return true;
}

void Class_004379b0::Func_004379b0(unsigned char a0)
{
    unsigned char v11;
    int v5;

    if (a0) {
        v11 = *(unsigned char *)(m_18 + 121);
        m_1cc = a0 < v11 ? a0 : v11;
        ((Bits8<5, 1> *)&m_94)->v = 1;
    } else {
        ((Bits8<5, 1> *)&m_94)->v = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        ((Unk *)((int *)m_50)[v5])->Func_004379b0(a0);
    }
}

void Class_00437060::Func_00437ba0(int a0)
{
    Func_004370f0(m_1d0, a0);
}

int Class_00437060::Func_00437bd0()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)this;
    while (*(int *)(v11 + 16) != 0) {
        v11 = *(int *)(v11 + 16);
    }
    v5 = *(int *)(v11 + 20);
    if (v5 != 0) {
        v21 = *(int *)(v5 + 52);
        return v21;
    } else {
        return m_1d0;
    }
}

void Class_00437ca0::Func_00437ca0()
{
    float v190;
    float v148;
    int v144;
    int v140;
    int v106;
    int v102;
    float v96;
    float v85;
    int v80;
    int v43;
    int v38;
    int v34;
    S12 v24;
    S24 v19;
    S24 v8;
    S12 v157;
    S24 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S24 v70;
    int v59;
    unsigned char v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    v34 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v34;
    v21 = m_10 != 0 ? *(int *)(m_10 + 20) : m_14;
    v11 = (int)(*(int *)(g_78bc20 + 0x230) == 1);
    v5 = v21 != 0 ? (int)(((Unk *)v21)->Func_004452b0() != 0) : 0;
    if (!((Bits8<0, 1> *)&m_94)->v) {
        return;
    }
    if (v21 == 0) {
        Func_00438900((int)&v28);
        if (!((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004cdc60(*(S24 *)&v28, (int)this + 0x1f4, v11)) {
            return;
        }
    }
    if (*(int *)(g_78bc20 + 0x228) == 2 && m_14 != 0 && Bool((int)((*(int *)(m_14 + 4) & 0x20000) != 0))) {
        return;
    }
    m_38 = *(int *)(g_78bc20 + 0x230);
    v39 = 0;
    for (; (unsigned int)v39 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v39 = v39 + 1) {
        v59 = ((int *)m_44)[v39];
        if (*(int *)(v59 + 28) == *(int *)(g_78bc20 + 0x190)) {
            continue;
        }
        v45 = *(unsigned char *)(*(int *)(v59 + 16) + 89);
        if (v45 && v45 != *(unsigned char *)(*(int *)(*(int *)(v59 + 20) + 24) + 121) && ((Unk *)*(int *)(v59 + 20))->Func_00437a70(((Unk *)g_78bc20)->Func_0050e570()) != v45) {
            continue;
        }
        if (*(int *)(v59 + 64) == 0) {
            v117 = (int)_aligned_malloc(24, 16);
            *(int *)(v59 + 64) = v117 != 0 ? ((Unk *)v117)->Func_00489b90() : 0;
        }
        if (!v5) {
            ((Unk *)v59)->Func_0044d800((int)&v70);
            if (v11 || (*(int *)(*(int *)(v59 + 16) + 164) & 16)) {
                if (!((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004cdb70(*(S24 *)&v70, v11)) {
                    continue;
                }
            } else {
                if (!((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004cdc60(*(S24 *)&v70, *(int *)(v59 + 64), v11)) {
                    continue;
                }
            }
        }
        if (m_14 != 0) {
            if (!((Unk *)v59)->Func_0044d8f0()) {
                v38 = m_14;
                if (K(1)) {
                    *(int *)(v38 + 8) = *(int *)(v38 + 8) | 2;
                } else {
                    *(int *)(v38 + 8) = ~K(2) & *(int *)(v38 + 8);
                }
            }
            if (!((Unk *)v59)->Func_0044d9c0()) {
                v43 = m_14;
                if (K(1)) {
                    *(int *)(v43 + 8) = *(int *)(v43 + 8) | 4;
                } else {
                    *(int *)(v43 + 8) = ~K(4) & *(int *)(v43 + 8);
                }
            }
        }
        ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_004462c0(v59);
        if (*(int *)(v59 + 72) != 0) {
            *(int *)(*(int *)(v59 + 72) + 96) = -1;
        }
        if (*(int *)(g_78bc20 + 0x230) == 0) {
            if (*(short *)(*(int *)(v59 + 16) + 38) != -1) {
                v91 = ((Unk *)g_78bc20)->Func_004fa580(*(short *)(*(int *)(v59 + 16) + 38));
                *(int *)(v91 + 4) = *(int *)(v91 + 4) | 1;
                v80 = ((Unk *)g_78bc20)->Func_0050e570();
                *(S12 *)&v157 = *(S12 *)(v80 + 8);
                v96 = *(float *)(v91 + 20);
                v85 = Func_00694520((int)&v157, ((Unk *)v59)->Func_0044d800((int)&v153));
                *(float *)(v91 + 20) = v96 < v85 ? v96 : v85;
                *(unsigned char *)(g_78bc20 + 0x234) = 1;
            }
            v102 = *(int *)(*(int *)(g_78bc20 + 0x1b8) + 64);
            v83 = v102;
            while (v83 != 0) {
                v140 = *(int *)(g_78bc20 + 0x1b8) + 48;
                v106 = v83;
                v83 = *(int *)v83;
                v92 = *(int *)(v106 + 8);
                if (*(short *)(*(int *)(v92 + 120) + 28) != -1 && ((Unk *)v92)->Func_0042aed0() && Func_00696690(((Unk *)v59)->Func_0044d800((int)&v8), ((Unk *)v92)->Func_0042b500())) {
                    v93 = ((Unk *)g_78bc20)->Func_004fa580(*(short *)(*(int *)(v92 + 120) + 28));
                    *(int *)(v93 + 4) = *(int *)(v93 + 4) | 1;
                    v144 = ((Unk *)g_78bc20)->Func_0050e570();
                    *(S12 *)&v24 = *(S12 *)(v144 + 8);
                    v190 = *(float *)(v93 + 20);
                    v148 = Func_00694520((int)&v24, ((Unk *)v59)->Func_0044d800((int)&v19));
                    *(float *)(v93 + 20) = v190 < v148 ? v190 : v148;
                    *(unsigned char *)(g_78bc20 + 0x234) = 1;
                }
            }
        }
    }
    v94 = 0;
    for (; (unsigned int)v94 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v94 = v94 + 1) {
        v113 = ((int *)m_50)[v94];
        ((Unk *)v113)->Func_00437ca0();
    }
}

int Class_004385e0::Func_004385e0()
{
    int v21;
    int v11;
    A64 v5;

    if (!((Bits8<0, 1> *)&m_95)->v) {
        v11 = ((Unk *)Func_00438390())->Func_00692760((int)&v5);
        v21 = (int)this + 0x130;
        memcpy((void *)v21, (void *)v11, 64);
        ((Bits8<0, 1> *)&m_95)->v = 1;
    }
    return (int)this + 0x130;
}

int Class_00438660::Func_00438660()
{
    int v92;
    int v91;
    A64 v83;
    int v70;
    int v59;
    A64 v45;
    A64 v39;
    A64 v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    if (!((Bits8<1, 1> *)&m_95)->v) {
        v5 = (int)this + 156;
        v11 = -*(float *)v5;
        v21 = -*(float *)(v5 + 4);
        *(float *)((int)&v26 + 12) = -*(float *)(v5 + 8);
        (*(float *)&v26) = v11;
        *(float *)((int)&v26 + 4) = v21;
        *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
        v59 = ((Unk *)((Unk *)((int)this + 176))->Func_0042e2a0((int)&v45))->Func_00433e50((int)&v39, Func_00691e00((int)&v28, (int)&v26));
        v70 = (int)this + 0x170;
        memcpy((void *)v70, (void *)v59, 64);
        if (m_10 != 0) {
            v91 = ((Unk *)((int)this + 0x170))->Func_00433e50((int)&v83, ((Unk *)m_10)->Func_00438660());
            v92 = (int)this + 0x170;
            memcpy((void *)v92, (void *)v91, 64);
        }
        ((Bits8<1, 1> *)&m_95)->v = 1;
    }
    return (int)this + 0x170;
}

unsigned char Class_004387f0::Func_004387f0()
{
    if (!((Bits8<7, 1> *)&m_94)->v) {
        Func_00438390();
    }
    return ((Bits8<2, 1> *)&m_95)->v;
}

int Class_00437ca0::Func_00438830(int a0)
{
    int v39;
    int v28;
    S24 v26;
    int v21;
    int v11;
    S24 v5;

    if (m_14 == 0) {
        Func_00438900(a0);
        return a0;
    }
    Func_00438900((int)&v5);
    v28 = *(int *)(m_14 + 16);
    v11 = *(int *)(v28 + 192);
    for (; v11 != 0; v11 = *(int *)(v11 + 188)) {
        v21 = ((Unk *)v11)->Func_00466d10();
        if (v21 != 0) {
            v39 = *(int *)(v21 + 168);
            ((Unk *)&v5)->Func_00413c30(((Unk *)v39)->Func_00438830((int)&v26));
        }
    }
    *(S24 *)a0 = *(S24 *)&v5;
    return a0;
}

int Class_00437ca0::Func_00438900(int a0)
{
    S24 v5;

    if (!((Bits8<6, 1> *)&m_94)->v) {
        *(S24 *)((int)this + 0x1dc) = *(S24 *)((Unk *)((int)this + 28))->Func_0069a980((int)&v5, Func_00438390());
        ((Bits8<6, 1> *)&m_94)->v = 1;
    }
    *(S24 *)a0 = *(S24 *)((int)this + 0x1dc);
    return a0;
}

void Class_004389b0::Func_004389b0()
{
    S24 v91;
    int v83;
    int v70;
    int v59;
    S8 v45;
    S12 v39;
    S24 v28;
    int v26;
    int v21;
    S12 v11;
    S12 v5;

    *(S24 *)&v11 = *(S24 *)((int)this + 28);
    *(S12 *)((int)this + 28) = g_7952b8_v3;
    *(S12 *)((int)this + 40) = *(S12 *)((int)this + 28);
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)m_44)[v21];
        ((Unk *)v26)->Func_00452ab0();
        v70 = *(int *)(v26 + 100) != 0 ? *(int *)(v26 + 100) : *(int *)(v26 + 16) + 116;
        *(S24 *)&v28 = *(S24 *)v70;
        ((Unk *)((int)this + 28))->Func_00413b50((int)&v28);
        v83 = *(int *)(v26 + 100) != 0 ? *(int *)(v26 + 100) : *(int *)(v26 + 16) + 116;
        *(S24 *)&v59 = *(S24 *)v83;
        ((Unk *)((int)this + 28))->Func_00413b50((int)&v39);
    }
    if (!Func_0043bf20((int)this + 28, (int)&v11, 1.0f) || !Func_0043bf20((int)this + 40, (int)&v5, 1.0f)) {
        Func_00439da0();
    }
}

int Class_00438ca0::Func_00438ca0(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_18;
    v28 = *(int *)v26;
    if (strcmp((const char *)(a0), (const char *)(v28)) == 0) {
        return (int)this;
    }
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v21 = ((int *)m_50)[v11];
        v5 = ((Unk *)v21)->Func_00438ca0(a0);
        if (v5 != 0) {
            return v5;
        }
    }
    return 0;
}

int Class_00438d80::Func_00438d80(int a0, int a1)
{
    int v21;
    int v11;
    A64 v5;

    if (a1 == 0) {
        *(S12 *)a0 = g_7952b8_v3;
        return a0;
    }
    v11 = ((Unk *)a1)->Func_00492b70((int)&v5);
    v21 = Func_00438390();
    ((Unk *)v21)->Func_004136d0(a0, v11 + 48);  // EMatrix::TransformPoint
    return a0;
}

int Class_00438d80::Func_00438e00(int a0, int a1)
{
    Func_00438d80(a0, Func_00438b70(a1));  // ETriggerA8::FindBone
    return a0;
}

void Class_00438e30::Func_00438e30(unsigned short a0, int a1, unsigned char a2)
{
    A64 v70;
    int v59;
    int v45;
    A64 v39;
    A64 v28;
    int v26;
    int v21;
    A64 v11;
    int v5;

    v5 = Func_00438f30(a0);
    if (v5 == 0) {
        memcpy((void *)a1, (void *)&g_7933e0_c, 64);
        return;
    }
    if (a2) {
        v21 = ((Unk *)v5)->Func_00492bc0((int)&v11);
        v26 = Func_00438390();
        ((Unk *)v26)->Func_00433e50((int)&v28, v21);
        memcpy((void *)a1, (void *)&v28, 64);
        return;
    }
    v45 = ((Unk *)v5)->Func_00492b70((int)&v39);
    v59 = Func_00438390();
    ((Unk *)v59)->Func_00433e50((int)&v70, v45);
    memcpy((void *)a1, (void *)&v70, 64);
}

int Class_00438e30::Func_00438f30(unsigned short a0)
{
    int v11;
    unsigned short v5;

    v5 = a0 >> 12;
    if ((unsigned int)v5 < ((unsigned int)m_54 >> 5 & 0x7ffffff)) {
        v11 = m_5c + v5 * 4;
        return ((Unk *)*(int *)v11)->Func_0049a9b0(a0 & 0xfff);
    }
    return 0;
}

unsigned char Class_00437060::Func_00438f90(float a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    v39 = m_88;
    v11 = v39;
    while (v11 != 0) {
        v45 = v11;
        v11 = *(int *)v11;
        v21 = *(int *)(v45 + 8);
        ((V5_iif *)v21)->Call((int)this, a0);
    }
    if (((Bits8<4, 1> *)&m_94)->v) {
        ((Bits8<1, 1> *)&m_94)->v = 0;
        ((Bits8<4, 1> *)&m_94)->v = 0;
    }
    if (((Bits8<1, 1> *)&m_94)->v) {
        Func_0043a1c0();
    }
    if (((Bits8<1, 1> *)&m_94)->v && Slot(m_78) != 0) {
        v5 = 1;
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        v28 = ((int *)m_50)[v26];
        v5 = !((Unk *)v28)->Func_00438f90(a0) && !v5 ? 0 : 1;
    }
    return v5;
}

bool Class_004390e0::Func_004390e0()
{
    int v11;
    int v5;

    if (*(int *)(m_18 + 128) != 0 && ((unsigned int)*(int *)(*(int *)(m_18 + 128) + 4) >> 5 & 0x7ffffff)) {
        return true;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_50)[v5];
        if (((Unk *)v11)->Func_004390e0()) {
            return true;
        }
    }
    return false;
}

unsigned char Class_004385e0::Func_00439170(int a0, unsigned char a1)
{
    int v21;
    S28 v11;
    S12 v5;

    if (*(int *)(m_18 + 128) == 0) {
        return 0;
    }
    v21 = Func_004385e0();
    ((Unk *)v21)->Func_004136d0((int)&v5, a0);  // EMatrix::TransformPoint
    return ((Unk *)*(int *)(m_18 + 128))->Func_00415350((int)&v5, a1);
}

void Class_00439770::Func_00439770(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Bits8<1, 1> *)&m_94)->v = 1;
    if (a1) {
        v39 = m_88;
        v5 = v39;
        while (v5 != 0) {
            v45 = v5;
            v5 = *(int *)v5;
            v11 = *(int *)(v45 + 8);
            if (((V3_i *)v11)->Call() == 1) {
                v21 = v11;
                *(float *)(v21 + 20) = 1.0f;
            }
        }
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        v28 = ((int *)m_50)[v26];
        ((Unk *)v28)->Func_00439770(a0, a1);
    }
}

void Class_00439840::Func_00439840(unsigned char a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0) {
        v45 = m_88;
        v5 = v45;
        while (v5 != 0) {
            v59 = v5;
            v5 = *(int *)v5;
            v11 = *(int *)(v59 + 8);
            if (((V3_i *)v11)->Call() == 1) {
                v21 = v11;
                *(float *)(v21 + 20) = 1.0f;
                v26 = 0.0f;
                ((V5_iif *)v21)->Call((int)this, v26);
            }
        }
    }
    ((Bits8<1, 1> *)&m_94)->v = 0;
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v28 = v28 + 1) {
        v39 = ((int *)m_50)[v28];
        ((Unk *)v39)->Func_00439840(a0);
    }
}

bool Class_00439920::Func_00439920()
{
    int v21;
    int v11;
    int v5;

    v21 = m_78;
    if (v21 == 0) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = ((int *)m_50)[v5];
            if (!((Unk *)v11)->Func_00439920()) {
                return false;
            }
        }
        return true;
    }
    return !((Bits8<1, 1> *)&m_94)->v;
}

void Class_004399b0::Func_004399b0(int a0, unsigned char a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if (a2 != 0) {
            if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) != a2) {
                continue;
            }
        }
        if (a1) {
            *(int *)(v11 + 112) = *(int *)(v11 + 112) | a0;
        } else {
            *(int *)(v11 + 112) = ~a0 & *(int *)(v11 + 112);
        }
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        ((Unk *)((int *)m_50)[v21])->Func_004399b0(a0, a1, 0);
    }
}

void Class_00439bb0::Func_00439bb0(int a0)
{
    S12 v5;

    if (!Func_0043bf20((int)this + 156, a0, 1e-05f)) {
        Func_00439fb0();
    }
    *(S12 *)((int)this + 156) = *(S12 *)a0;
}

int Class_00439cc0::Func_00439cc0(int a0)
{
    A64 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)a0;
    ((Unk *)&v5)->Func_0043be60();
    return Func_00439c10(Func_00692300((int)&v11, (int)&v5));
}

int Class_00439cc0::Func_00439d10(int a0)
{
    S12 v11;
    S12 v5;

    return Func_00439cc0(((Unk *)a0)->Func_0043bec0((int)&v5));
}

void Class_00439bb0::Func_00439d40(int a0)
{
    S12 v5;

    if (!Func_0043bf20((int)this + 0x1b0, a0, 1e-05f)) {
        Func_00439fb0();
    }
    *(S12 *)((int)this + 0x1b0) = *(S12 *)a0;
}

void Class_00439bb0::Func_00439f10()
{
    int v11;
    int v5;

    if (m_14 != 0) {
        ((Unk *)m_14)->Func_0043e450();
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        ((Unk *)((int *)m_44)[v5])->Func_0044d790();
    }
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        ((Unk *)((int *)m_50)[v11])->Func_00439f10();
    }
}

void Class_00439bb0::Func_00439fb0()
{
    Func_00439da0();
    Func_00439f10();
}

void Class_00437060::Func_00439fd0(unsigned char a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_70;
    v5 = v26;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v28 + 8);
        ((Unk *)v11)->Func_0042ae90(a0);
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        ((Unk *)((int *)m_50)[v21])->Func_00439fd0(a0);
    }
}

bool Class_00437260::Func_0043a060(int a0, unsigned char a1, unsigned char a2, int a3, float a4, unsigned char a5, unsigned char a6)
{
    if (m_1d4 != 0) {
        return ((Unk *)m_1d4)->Func_0048da80(a0, a1, a2, a3, a4, a5, a6);
    } else {
        return false;
    }
}

void Class_0043a0b0::Func_0043a0b0(int a0)
{
    if (m_1d4 != 0) {
        ((Unk *)m_1d4)->Func_0048e2c0(a0);
    }
}

void Class_0043a0e0::Func_0043a0e0(int a0)
{
    if (m_1d4 != 0) {
        ((Unk *)m_1d4)->Func_0048e3e0(a0);
    }
}

void Class_0043a110::Func_0043a110(int a0, float a1)
{
    if (m_1d4 != 0) {
        ((Unk *)m_1d4)->Func_0048e010(a0, a1);
    }
}

void Class_0043a150::Func_0043a150(float a0)
{
    if (m_1d4 != 0) {
        ((Unk *)m_1d4)->Func_0048e4a0(a0);
    }
}

void Class_0043a180::Func_0043a180(int a0)
{
    if (m_1d4 != 0) {
        *(int *)a0 = ((Unk *)m_1d4)->Func_0048e910();
        return;
    }
    *(int *)a0 = 0;
}

void Class_00437060::Func_0043a1c0()
{
    int v11;
    int v5;

    if ((unsigned int)*(int *)(m_18 + 160) > 0) {
        v5 = *(int *)Func_00437bd0();
        v11 = 0;
        for (; (unsigned int)v11 < *(int *)(m_18 + 160); v11 = v11 + 1) {
            ((Unk *)v5)->Func_0040c530(v11 * 144 + m_98);
        }
    }
}

int Class_004387f0::Func_0043a360(int a0)
{
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (*(int *)(m_18 + 128) == 0) {
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        v26 = 0.0f;
        *(float *)(a0 + 8) = 0.0f;
        *(float *)(a0 + 4) = 0.0f;
        *(float *)a0 = 0.0f;
        v45 = a0 + 12;
        *(float *)(v45 + 8) = 0.0f;
        *(float *)(v45 + 4) = 0.0f;
        *(float *)v45 = 0.0f;
        *(S12 *)a0 = *(S12 *)&v39;
        *(S12 *)(a0 + 12) = *(S12 *)&v21;
        return a0;
    }
    if (Func_004387f0()) {
        *(S24 *)a0 = *(S24 *)(*(int *)(m_18 + 128) + 32);
        return a0;
    } else {
        v59 = *(int *)(m_18 + 128) + 32;
        ((Unk *)v59)->Func_0069a980(a0, Func_00438390());
        return a0;
    }
}

int Class_0043a8c0::Func_0043a8c0(int a0)
{
    int v5;

    *(S12 *)((int)this + 156) = *(S12 *)(a0 + 8);
    v5 = (int)this + 176;
    *(S64 *)v5 = *(S64 *)(a0 + 32);
    *(S12 *)((int)this + 0x1b0) = *(S12 *)(a0 + 96);
    *(S24 *)((int)this + 28) = *(S24 *)(a0 + 132);
    return (int)this;
}

void Class_0043aed0::Func_0043aed0()
{
}

void Class_0043afd0::Func_0043afd0(int a0, int a1, unsigned char a2)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        ((Unk *)v11)->Func_00447b00(a0, a1, a2);
    }
}

int Class_0043b030::Func_0043b030()
{
    int v5;

    if (((unsigned int)m_3c >> 5 & 0x7ffffff)) {
        v5 = *(int *)((K(0) << 2) + m_44);
        return *(int *)(v5 + 108) != 0 ? *(int *)(v5 + 108) : *(int *)(*(int *)(v5 + 16) + 40);
    }
    return 0;
}

void Class_0043b090::Func_0043b090(int a0, int a1, float a2, int a3)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0) {
            ((Unk *)v11)->Func_00447cc0(a1, a2, a3);
        }
    }
}

int Class_0043b120::Func_0043b120(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            return ((Unk *)v11)->Func_00447c90();
        }
    }
    return 8;
}

float Class_0043b1b0::Func_0043b1b0(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            return *(float *)(*(int *)(v11 + 104) + 4);
        }
    }
    return 0.0f;
}

void Class_0043b240::Func_0043b240(int a0, float a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            *(float *)(*(int *)(v11 + 104) + 4) = a1;
        }
    }
}

float Class_0043b2d0::Func_0043b2d0(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            return *(float *)(*(int *)(v11 + 104) + 16);
        }
    }
    return 0.0f;
}

void Class_0043b360::Func_0043b360(int a0, float a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            *(float *)(*(int *)(v11 + 104) + 16) = a1;
        }
    }
}

bool Class_0043b480::Func_0043b480(int a0, unsigned char a1)
{
    float v94;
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

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)*(int *)(a0 + 84) >> 5 & 0x7ffffff) && (unsigned int)v5 < ((unsigned int)m_54 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = ((int *)*(int *)(a0 + 92))[v5];
        v11 = ((int *)m_5c)[v5];
        if (!a1) {
            v26 = *(int *)(v21 + 8);
            v28 = *(int *)(v11 + 8);
            Func_0043b5d0(v26, v28, 0);
        } else {
            v83 = *(int *)(v21 + 52);
            v39 = v83;
            v91 = *(int *)(v11 + 52);
            v45 = v91;
            while (v39 != 0 && v45 != 0) {
                v92 = v39;
                v39 = *(int *)v39;
                v59 = *(int *)(v92 + 8);
                v93 = v45;
                v45 = *(int *)v45;
                v70 = *(int *)(v93 + 8);
                ((Unk *)v70)->Func_00494c10();
                SetAt<Bits8<5, 1>, 72>(v70, 1);
                v94 = *(float *)(v59 + 8);
                ((Unk *)v70)->Func_00494c10();
                *(float *)(v70 + 8) = v94;
                *(float *)(v70 + 16) = v94;
            }
        }
    }
    return true;
}

void Func_0043b5d0(int a0, int a1, unsigned char a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!a2) {
        *(S12 *)(a1 + 156) = *(S12 *)(a0 + 156);
        v26 = a0 + 128;
        v21 = a1 + 128;
        *(float *)v21 = *(float *)v26;
        *(float *)(v21 + 4) = *(float *)(v26 + 4);
        *(float *)(v21 + 8) = *(float *)(v26 + 8);
        *(float *)(v21 + 12) = *(float *)(v26 + 12);
        *(S12 *)(a1 + 144) = *(S12 *)(a0 + 144);
    }
    if (((Bits8<2, 1> *)&*(unsigned char *)(a0 + 175))->v) {
        v28 = a0 + 176;
    } else {
        v28 = 0;
    }
    v5 = v28;
    if (((Bits8<2, 1> *)&*(unsigned char *)(a1 + 175))->v) {
        v39 = a1 + 176;
    } else {
        v39 = 0;
    }
    v11 = v39;
    while (v5 != 0 && v11 != 0) {
        Func_0043b5d0(v5, v11, 0);
        v5 = ((Unk *)v5)->Func_004378b0();  // EBone::GetNext
        v11 = ((Unk *)v11)->Func_004378b0();  // EBone::GetNext
    }
}

int Class_0043b710::Func_0043b710(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0043b780()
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

void Class_00407c90::Func_0043b7e0(int a0, unsigned char a1)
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

int Class_0043b980::Func_0043b980(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0043b9f0()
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

void Class_00407c90::Func_0043ba50(int a0, unsigned char a1)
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

int Class_0043bbf0::Func_0043bbf0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0043bc60()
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

void Class_00407c90::Func_0043bcc0(int a0, unsigned char a1)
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

void Class_0043be60::Func_0043be60()
{
    S12 v5;

    m_0 = Func_0042e090(m_0);
    m_4 = Func_0042e090(m_4);
    m_8 = Func_0042e090(m_8);
}

int Class_0043bec0::Func_0043bec0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = g_783380_f * m_0;
    v11 = g_783380_f * m_4;
    v5 = g_783380_f * m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

void Class_0043c020::Func_0043c020(float a0, float a1, float a2)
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

    v117 = m_0 * a0;
    v113 = m_4 * a0;
    v94 = m_8 * a0;
    v93 = m_c * a0;
    v92 = m_10 * a1;
    v91 = m_14 * a1;
    v83 = m_18 * a1;
    v70 = m_1c * a1;
    v59 = m_20 * a2;
    v45 = m_24 * a2;
    v39 = m_28 * a2;
    v28 = m_2c * a2;
    v26 = m_30;
    v21 = m_34;
    v11 = m_38;
    v5 = m_3c;
    m_0 = v117;
    m_4 = v113;
    m_8 = v94;
    m_c = v93;
    m_10 = v92;
    m_14 = v91;
    m_18 = v83;
    m_1c = v70;
    m_20 = v59;
    m_24 = v45;
    m_28 = v39;
    m_2c = v28;
    m_30 = v26;
    m_34 = v21;
    m_38 = v11;
    m_3c = v5;
}

int Class_00420960::Func_0043c2e0(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00420960(a0, a1);
    m_0 = (int)&g_703efc_c;
    m_6c = 0;
    v11 = (int)this + 112;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    m_80 = 0;
    v21 = (int)this + 136;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_98 = 0.0f;
    m_9c = 1.0f;
    m_a0 = 1.0f;
    m_a4 = 0.0f;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = -1;
    m_b4 = -1;
    v26 = (int)this + 196;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_d4 = -1;
    m_d8 = 1.0f;
    *(S16 *)((int)this + 220) = g_78346c_v4;
    v28 = (int)this + 236;
    *(float *)v28 = 1.0f;
    *(float *)(v28 + 4) = 1.0f;
    *(float *)(v28 + 8) = 1.0f;
    m_f8 = 1.0f;
    m_fc = 0;
    m_100 = 0;
    m_104 = (int)&g_78347c_c;
    m_108 = (int)&g_7834d0_c;
    ((Bits8<0, 1> *)&m_10c)->v = 0;
    ((Bits8<1, 1> *)&m_10c)->v = 0;
    ((Bits8<2, 1> *)&m_10c)->v = 0;
    ((Bits8<3, 1> *)&m_10c)->v = 0;
    v5 = (int)_aligned_malloc(12, 16);
    m_bc = v5 != 0 ? ((Unk *)v5)->Func_00407b70(0) : 0;
    return (int)this;
}

int EMeshEntity::Func_0043c520(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EMeshEntity::Func_0043c550(int a0)
{
    int v5;

    Func_0043cad0(1, 0);
    Func_00420b20(a0);
    m_84 = 15;
    m_85 = 30;
    m_86 = 10;
    m_98 = 75.0f;
    v5 = (int)this + 136;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

int EMeshEntity::Func_0043c7f0()
{
    if (m_80 != 0 && Bool((int)((*(int *)(m_80 + 100) & 3) != 0))) {
        Func_00421eb0(128, 0);
        Func_00421eb0(0x100, 0);
        m_80 = 0;
    }
    if (m_a8 != 0 && *(int *)(m_a8 + 52) != 0) {
        ((Unk *)*(int *)(m_a8 + 52))->Func_00463640();
    }
    return Func_00420dc0();
}

void EMeshEntity::Func_0043c900(int a0)
{
    int v11;
    int v5;

    Func_00421240(a0);
    v5 = m_c;
    if (v5 != 0) {
        Func_005cfee0(v5, "DomainSleep", v5, 0, "i", (unsigned int)m_64 >> 5 & 1);
    }
    v11 = m_a8;
    ((Unk *)v11)->Func_004370f0(a0, m_34);
}

bool Class_0043cc00::Func_0043cc00(int a0)
{
    int v94;
    int v93;
    S16 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S16 v39;
    S16 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v45 = m_a8;
    m_6c = ((Unk *)v45)->Func_00438b70(a0);  // ETriggerA8::FindBone
    if (m_6c == 0) {
        return false;
    }
    v59 = *(int *)(g_78bc20 + 0x818c);
    if ((int)this == v59) {
        v26 = 0.46382865f;
        v21 = 0.48466963f;
        v11 = 0.53479046f;
        v5 = 0.5137674f;
        v70 = (int)this + 112;
        *(float *)v70 = v26;
        *(float *)(v70 + 4) = v21;
        *(float *)(v70 + 8) = v11;
        *(float *)(v70 + 12) = v5;
    } else {
        v83 = m_6c;
        v91 = Elem<4, 96>(*(int *)(v83 + 168), *(unsigned char *)(v83 + 172));
        ((Unk *)&v28)->Func_0069f380(v91);
        v94 = ((Unk *)&v28)->Func_00445b80((int)&v39);
        v93 = (int)this + 112;
        *(float *)v93 = *(float *)v94;
        *(float *)(v93 + 4) = *(float *)(v94 + 4);
        *(float *)(v93 + 8) = *(float *)(v94 + 8);
        *(float *)(v93 + 12) = *(float *)(v94 + 12);
    }
    return true;
}

int Class_0043cea0::Func_0043cea0(int a0, float a1, unsigned char a2)
{
    return ((Unk *)g_782f24)->Func_0040a110(a0, a1, !a2);
}

void Class_0043ced0::Func_0043ced0(int a0, float a1)
{
    if (m_a8 != 0) {
        ((Unk *)m_a8)->Func_0043aee0(a0, a1);
    }
}

bool Class_0043d5a0::Func_0043d5a0()
{
    return K(1) && m_0 == 1.0f && m_4 == 1.0f && m_8 == 1.0f && m_c == 0.0f && m_10 == 1.0f && m_14 == 1.0f && m_18 == 1.0f && m_1c == 1.0f && m_20 == 0.0f && m_24 == 1.0f && m_28 == 0.0f && m_2c == 0.0f && m_30 == 0.0f;
}

int Class_0043d6e0::Func_0043d6e0()
{
    if ((int)this != (int)&g_7834d0_c && ((Bits8<0, 1> *)&m_c0)->v && Func_0043d770()) {
        delete (D_0043c770 *)(int)this;
        return (int)&g_7834d0_c;
    }
    Space<8>();
    return (int)this;
}

void EMeshEntity::Func_0043da50()
{
    float v28;
    float v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    v21 = m_b0;
    v11 = Func_00441b00(m_bc, 0);
    if (Bool((int)((m_4 & 0x1000) != 0))) {
        v26 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
        v5 = ((Unk *)m_a8)->Func_00438f90(v26);
    } else {
        v28 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
        v5 = ((Unk *)m_a8)->Func_00438f90(v28);
    }
    if (!v5 && ((Bits8<2, 1> *)&m_10c)->v && ((Unk *)m_a8)->Func_00437910()) {
        Func_00421eb0(1, 0);
        ((Bits8<2, 1> *)&m_10c)->v = 0;
    }
    if (v11) {
        Func_00441b00(m_bc, 1);
    }
}

void Class_0043df90::Func_0043df90(float a0)
{
    float v45;
    float v39;
    float v28;
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if ((int)this == (int)&g_78347c_c) {
        return;
    }
    if (m_c != 0.0f) {
        if (a0 >= m_c) {
            *(S12 *)((int)this + 16) = m_0;
            m_c = 0.0f;
            ((Bits8<0, 1> *)&m_34)->v = 1;
        } else {
            v28 = KD(a0) / m_c;
            ((Unk *)((Unk *)((int)this + 16))->Func_00401e80((int)&v11, (float)(1.0f - v28)))->Func_00401dc0((int)&v5, Func_00401e80((int)&v21, v28));
            *(S12 *)((int)this + 16) = *(S12 *)&v5;
            m_c = m_c - a0;
        }
    }
    if (m_20 != 0.0f) {
        if (a0 >= m_20) {
            m_24 = m_1c;
            m_20 = 0.0f;
            ((Bits8<0, 1> *)&m_34)->v = 1;
        } else {
            v39 = KD(a0) / m_20;
            m_24 = m_1c * v39 + (double)m_24 * (1.0f - v39);
            m_20 = m_20 - a0;
        }
    }
    if (m_2c != 0.0f) {
        if (a0 >= m_2c) {
            m_30 = m_28;
            m_2c = 0.0f;
            ((Bits8<0, 1> *)&m_34)->v = 1;
            return;
        }
        v45 = KD(a0) / m_2c;
        m_30 = m_28 * v45 + (double)m_30 * (1.0f - v45);
        m_2c = m_2c - a0;
    }
}

void Class_0043e190::Func_0043e190(float a0)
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

    if ((int)this == (int)&g_7834d0_c) {
        return;
    }
    if (m_24 != 0.0f) {
        if (a0 >= m_24) {
            m_28 = m_20;
            m_24 = 0.0f;
            ((Bits8<0, 1> *)&m_c0)->v = 1;
        } else {
            v21 = KD(a0) / m_24;
            m_28 = m_20 * v21 + (double)m_28 * (1.0f - v21);
            m_24 = m_24 - a0;
        }
    }
    if (m_40 != 0.0f) {
        if (a0 >= m_40) {
            m_44 = m_3c;
            m_40 = 0.0f;
            ((Bits8<0, 1> *)&m_c0)->v = 1;
        } else {
            v26 = KD(a0) / m_40;
            m_44 = m_3c * v26 + (double)m_44 * (1.0f - v26);
            m_40 = m_40 - a0;
        }
    }
    if (m_10 != m_c) {
        v5 = a0 / 6e+02f;
        if (m_10 < m_c) {
            v39 = m_c;
            v28 = v5 + m_10;
            m_10 = v39 < v28 ? v39 : v28;
        } else {
            v59 = m_c;
            v45 = KD(m_10) - v5;
            m_10 = v59 > v45 ? v59 : v45;
        }
        ((Bits8<0, 1> *)&m_c0)->v = 1;
    }
    if (m_18 != m_14) {
        v11 = a0 / 6e+02f;
        if (m_18 < m_14) {
            v83 = m_14;
            v70 = v11 + m_18;
            m_18 = v83 < v70 ? v83 : v70;
        } else {
            v92 = m_14;
            v91 = KD(m_18) - v11;
            m_18 = v92 > v91 ? v92 : v91;
        }
        ((Bits8<0, 1> *)&m_c0)->v = 1;
    }
}

void Class_0043e450::Func_0043e450()
{
    if (m_fc != 0 && !*(unsigned char *)(g_78bc20 + 146)) {
        *(int *)(m_fc + 96) = -1;
    }
    if (m_100 != 0) {
        *(int *)(m_100 + 96) = -1;
    }
}
