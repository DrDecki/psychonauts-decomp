// First pass, functions 0x00460000 to 0x0046ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_704cc8_c;
extern char g_782fb4_c;
extern char g_783a58_c;
extern char g_784a60_c;
extern char g_785a60_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_7021cc_f;
extern float g_7037ac_f;
extern float g_703df0_f;
extern float g_704d9c_f;
extern float g_77eb50_f_a[];
extern float g_783a48_f;
extern float g_786af8_f;
extern float g_786afc_f;
extern float g_786b00_f;
extern float g_786b04_f;
extern float g_786b08_f;
extern float g_786b0c_f;
extern float g_786b10_f;
extern float g_786b14_f;
extern float g_786b18_f;
extern float g_786b1c_f;
extern float g_786b20_f;
extern float g_786b24_f;
extern float g_786b28_f;
extern float g_786b2c_f;
extern float g_786b30_f;
extern float g_786b34_f;
extern int g_77ed20;
extern int g_786a68;
extern int g_786a70;
extern int g_786a74;
extern int g_786a78;
extern int g_786a7c;
extern int g_786ac0;
extern int g_786b38;
extern int g_78bc1c;
extern int g_78bc20;
extern int g_78bc28;
extern int g_795768;
extern int g_79576c;
extern int g_795770;
extern int g_795868;
extern unsigned char g_786a64_b;

struct D_0040f060 {
    ~D_0040f060();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0045b110 {
    ~D_0045b110();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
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
struct V9_biii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual bool Call(int, int, int);
};
struct V11_ii {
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
    virtual int Call(int);
};
struct V12_ii {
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
    virtual int Call(int);
};
struct V13_iiii {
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
    virtual int Call(int, int, int);
};
struct V28_ii {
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
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __stdcall DispatchMessageA(int);
extern "C" __declspec(dllimport) int __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int);
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall TranslateMessage(int);

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040ac00(int, int, int);
    int Func_0040bf90(int);
    int Func_0040c060(int);
    int Func_0040c410(int);
    int Func_0040da60(int, int);
    unsigned char Func_0040db70(int);
    int Func_0040e4b0(int);
    int Func_0040e580(int);
    int Func_0040ef80(float, int, const char *, int);
    int Func_0040f060();
    int Func_0040f0d0(int, int);
    int Func_00411070(int);
    int Func_004119a0(int, int);
    int Func_00412270(int);
    int Func_004130b0(int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_00413570();
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00418a10(int, int);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_0042e790(int);
    int Func_00433b50(int, int);
    int Func_00433e50(int, int);
    int Func_00438b70(int);
    int Func_00438f30(int);
    bool Func_004390e0();
    unsigned char Func_004395d0(int);
    int Func_00439bb0(int);
    int Func_00439c10(int);
    int Func_00445a90(float, float, float, float);
    int Func_00445ad0(int, int, int);
    int Func_0045ac00();
    int Func_0045b110();
    int Func_0045e6d0(int, int);
    bool Func_00462a10(int, int, int, int, int, int);
    int Func_00462a20(int);
    bool Func_00462b00(int, int, unsigned char);
    bool Func_00462b50(int);
    bool Func_00462b80(int, int, int);
    bool Func_00462bf0(int, int, int);
    void Func_004634b0();
    void Func_004637a0();
    int Func_00463800(int, int, int);
    unsigned char Func_00463c80(int);
    int Func_00464a30();
    int Func_00464a80(int, unsigned char);
    int Func_00464af0();
    int Func_00464b50(int, unsigned char);
    int Func_00464bc0(int, unsigned char);
    int Func_00464c30(int, unsigned char);
    int Func_00464cc0(int, unsigned char);
    int Func_00464d30(int, unsigned char);
    int Func_00464db0(int, unsigned char);
    int Func_00464e20(int, unsigned char);
    int Func_00464ea0();
    int Func_00464ef0();
    int Func_00464f40(int);
    int Func_00464fb0();
    int Func_00465000(float);
    int Func_00465050();
    int Func_004650c0();
    int Func_00465140();
    int Func_004651b0(int, int);
    int Func_00465200(int, int, int);
    int Func_00465290(int);
    int Func_004652f0(int);
    int Func_00466120(int);
    int Func_00466560(int);
    void Func_00466590(int);
    void Func_00466750();
    void Func_004667d0();
    int Func_00466850(int, int);
    void Func_00466850(int, unsigned char);
    int Func_00466a40(unsigned char);
    void Func_00466c50(int, int);
    void Func_00466cf0(unsigned char);
    int Func_00466d10();
    void Func_00466d50();
    void Func_00466d80();
    void Func_00466db0();
    void Func_00466de0(int, int, int);
    void Func_00466f10();
    int Func_00467090(int, int, int, int);
    void Func_004672a0(int, unsigned char);
    void Func_00467320();
    int Func_00467350();
    void Func_004673d0(int, int, int);
    void Func_00467400(int, int, int, int);
    int Func_00467520(int, int);
    bool Func_00467910();
    int Func_00467ef0();
    void Func_00468400(int);
    int Func_00468610(int, int);
    void Func_00468790(int, int, unsigned char);
    int Func_00469050(int);
    void Func_004690f0(int);
    int Func_00469110();
    void Func_00469780(int, int);
    unsigned char Func_004698d0(int, int, int);
    float Func_0046a130();
    int Func_0046a200(int, int);
    void Func_0046a730();
    void Func_0046b410();
    int Func_0046b6b0(int, int);
    void Func_0046b7d0(int);
    int Func_0046b880();
    int Func_0046b8a0(int, int);
    void Func_0046b8a0(int, unsigned char);
    int Func_0046b8d0(int);
    int Func_0046b9e0(int);
    void Func_0046bb80();
    void Func_0046bbc0(int, int, int);
    bool Func_0046bd20(int, int, int);
    int Func_0046c670(int, int, int);
    bool Func_0046c760(int, int, int, int, int);
    bool Func_0046ca80(int, int, int);
    bool Func_0046ca80(int, unsigned short, unsigned char);
    unsigned char Func_0046cae0(int, int, int);
    int Func_0046cbb0(int);
    void Func_0046cd20(int);
    bool Func_0046d430(int);
    int Func_0046d610();
    void Func_0046dac0(int, unsigned char);
    int Func_0046dc60();
    int Func_0046dcc0();
    void Func_0046dd20(int, int, int);
    void Func_0046ddb0(int);
    void Func_0046de30(float);
    int Func_0046de70(int);
    void Func_0046e0a0(int, int);
    void Func_0046e1b0();
    unsigned char Func_0046ea80(int, int, int);
    unsigned char Func_0046eb20(int, int, int);
    unsigned char Func_0046f120(int, int);
    unsigned char Func_0046f1b0(int, int);
    bool Func_0046f520(int, int);
    unsigned char Func_0046f5c0(int, unsigned char);
    unsigned char Func_0046f650();
    int Func_0046f6b0(int, int, int);
    int Func_0046f860(int);
    int Func_0046f930(int);
    void Func_0046fa20();
    int Func_0046fa80(int);
    int Func_0046faf0(int);
    int Func_00470cb0(int);
    int Func_00475e50(float);
    int Func_00492b70(int);
    int Func_00492cc0();
    int Func_00692760(int);
    int Func_006927c0(int);
    int Func_006a5090();
    int Func_006a5300(int);
    int Func_006a55b0(int);
    int Func_006a5670(int, int);
};

int Func_0040edd0(int);
int Func_0040edf0(int, int);
float Func_0042e090(float);
int Func_00460130(int, int, int, int);
float Func_004649b0(float);
int Func_00465360();
bool Func_00465440();
unsigned char Func_00465460();
void Func_00465660(int);
void Func_00465670(int);
void Func_00465680(int);
void Func_00465de0(int);
float Func_00466070(int);
void Func_00466080(int, float);
int Func_004660a0(int);
int Func_004660e0(int);
unsigned char Func_004688b0(int, int);
void Func_004696b0(int, int);
bool Func_00469b90(int, int, float);
void Func_0046ce10(int, int, int);
void Func_0046d1e0(int, int, int, int, int);
void Func_0046fc70(int, int, unsigned char);
int Func_005cfee0(int, int, int, int, const char *, double, double, double);
int Func_005cfee0(int, int, int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00464a30();
    int Func_00464af0();
    int Func_00464bc0(int a0, unsigned char a1);
    int Func_00464c30(int a0, unsigned char a1);
    int Func_00464d30(int a0, unsigned char a1);
    int Func_00464e20(int a0, unsigned char a1);
    int Func_00464fb0();
    int Func_00465050();
    int Func_004650c0();
    int Func_00465140();
    void Func_0046dac0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004156d0 : public Unk {
public:
    int Func_00469050(int a0);

    char pad0[0xc0];
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    char padc3[0xd];
    unsigned char m_d0;
    unsigned char m_d1;
    unsigned char m_d2;
};

class Class_0045c3e0 : public Unk {
public:
    unsigned char Func_00463c80(int a0);

    char pad0[0x24];
    int m_24;
};

class Class_00462a10 : public Unk {
public:
    bool Func_00462a10(int a0, int a1, int a2, int a3, int a4, int a5);
};

class Class_00462a20 : public Unk {
public:
    int Func_00462a20(int a0);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
    int m_58;
    char pad5c[0x4];
    int m_60;
};

class Class_00462b00 : public Unk {
public:
    bool Func_00462b00(int a0, int a1, unsigned char a2);
};

class Class_00462b50 : public Unk {
public:
    bool Func_00462b50(int a0);
};

class Class_00462b80 : public Unk {
public:
    bool Func_00462b80(int a0, int a1, int a2);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_00462bf0 : public Unk {
public:
    bool Func_00462bf0(int a0, int a1, int a2);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_004634b0 : public Unk {
public:
    void Func_004634b0();

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_004637a0 : public Unk {
public:
    void Func_004637a0();

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_00464a80 : public Unk {
public:
    int Func_00464a80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464b50 : public Unk {
public:
    int Func_00464b50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464cc0 : public Unk {
public:
    int Func_00464cc0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464db0 : public Unk {
public:
    int Func_00464db0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464ea0 : public Unk {
public:
    int Func_00464ea0();
};

class Class_00464ef0 : public Unk {
public:
    int Func_00464ef0();

    int m_0;
    int m_4;
};

class Class_00464f40 : public Unk {
public:
    int Func_00464f40(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00465000 : public Unk {
public:
    int Func_00465000(float a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004651b0 : public Unk {
public:
    int Func_004651b0(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_00465200 : public Unk {
public:
    int Func_00465200(int a0, int a1, int a2);

    S12 m_0;
    float m_c;
};

class Class_00465290 : public Unk {
public:
    int Func_00465290(int a0);
    int Func_004652f0(int a0);
};

class Class_00466120 : public Unk {
public:
    int Func_00466120(int a0);

    int m_0;
    char pad4[0x4c];
    int m_50;
    int m_54;
    char pad58[0x4];
    int m_5c;
    int m_60;
    int m_64;
    char pad68[0x34];
    int m_9c;
    int m_a0;
    int m_a4;
    char pada8[0x8];
    int m_b0;
    char padb4[0x4];
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    char padc8[0x30];
    int m_f8;
    int m_fc;
    float m_100;
    float m_104;
    unsigned short m_108;
    unsigned char m_10a;
    char pad10b[0x1];
    float m_10c;
    int m_110;
    float m_114;
    char pad118[0x18];
    float m_130;
    char pad134[0x3c];
    int m_170;
};

class Class_00466590 : public Unk {
public:
    void Func_00466590(int a0);
    unsigned char Func_0046f120(int a0, int a1);
    unsigned char Func_0046f650();

    int m_0;
    char pad4[0x54];
    int m_58;
    char pad5c[0x40];
    int m_9c;
    char pada0[0x4];
    int m_a4;
    char pada8[0x10];
    int m_b8;
    char padbc[0x4];
    int m_c0;
    char padc4[0x34];
    int m_f8;
    char padfc[0xc];
    unsigned short m_108;
    unsigned char m_10a;
    char pad10b[0x25];
    float m_130;
};

class Class_00466750 : public Unk {
public:
    void Func_00466750();

    int m_0;
    char pad4[0xf4];
    int m_f8;
};

class Class_00466850 : public Unk {
public:
    void Func_00466850(int a0, unsigned char a1);

    char pad0[0x50];
    int m_50;
    char pad54[0x8];
    int m_5c;
    int m_60;
    char pad64[0x40];
    int m_a4;
};

class Class_00466a40 : public Unk {
public:
    int Func_00466a40(unsigned char a0);

    char pad0[0x50];
    int m_50;
    char pad54[0xa4];
    int m_f8;
};

class Class_00466d10 : public Unk {
public:
    int Func_00466d10();
    int Func_00467090(int a0, int a1, int a2, int a3);
    void Func_0046e0a0(int a0, int a1);
    void Func_0046e1b0();

    char pad0[0x50];
    int m_50;
    char pad54[0x64];
    int m_b8;
};

class Class_00466d50 : public Unk {
public:
    void Func_00466d50();
};

class Class_00466d80 : public Unk {
public:
    void Func_00466d80();
};

class Class_00466db0 : public Unk {
public:
    void Func_00466db0();

    char pad0[0xc0];
    int m_c0;
};

class Class_00466de0 : public Unk {
public:
    void Func_00466de0(int a0, int a1, int a2);

    char pad0[0x50];
    int m_50;
    char pad54[0x64];
    int m_b8;
    int m_bc;
};

class Class_00466f10 : public Unk {
public:
    void Func_00466f10();

    char pad0[0x50];
    int m_50;
    char pad54[0x64];
    int m_b8;
    int m_bc;
};

class Class_004672a0 : public Unk {
public:
    void Func_004672a0(int a0, unsigned char a1);

    char pad0[0x54];
    int m_54;
};

class Class_00467320 : public Unk {
public:
    void Func_00467320();

    char pad0[0xa0];
    int m_a0;
};

class Class_00467350 : public Unk {
public:
    int Func_00467350();
};

class Class_004673d0 : public Unk {
public:
    void Func_004673d0(int a0, int a1, int a2);
    void Func_00467400(int a0, int a1, int a2, int a3);

    char pad0[0x50];
    int m_50;
};

class Class_00467910 : public Unk {
public:
    bool Func_00467910();

    char pad0[0xb8];
    int m_b8;
};

class Class_00468400 : public Unk {
public:
    void Func_00468400(int a0);
};

class Class_00468610 : public Unk {
public:
    int Func_00468610(int a0, int a1);
};

class Class_00468790 : public Unk {
public:
    void Func_00468790(int a0, int a1, unsigned char a2);
    void Func_0046a730();

    int m_0;
    char pad4[0x50];
    int m_54;
    char pad58[0x48];
    int m_a0;
    int m_a4;
    char pada8[0x64];
    float m_10c;
};

class Class_00469780 : public Unk {
public:
    void Func_00469780(int a0, int a1);

    char pad0[0x50];
    int m_50;
    char pad54[0x5c];
    int m_b0;
};

class Class_004698d0 : public Unk {
public:
    unsigned char Func_004698d0(int a0, int a1, int a2);

    char pad0[0x114];
    float m_114;
};

class Class_0046a130 : public Unk {
public:
    float Func_0046a130();

    char pad0[0x110];
    int m_110;
    char pad114[0x5c];
    int m_170;
};

class Class_0046a200 : public Unk {
public:
    int Func_0046a200(int a0, int a1);

    char pad0[0x110];
    int m_110;
};

class Class_0046b7d0 : public Unk {
public:
    void Func_0046b7d0(int a0);

    char pad0[0x50];
    int m_50;
    int m_54;
    char pad58[0xb8];
    int m_110;
};

class Class_0046b880 : public Unk {
public:
    int Func_0046b880();

    char pad0[0x110];
    int m_110;
};

class Class_0046b8a0 : public Unk {
public:
    void Func_0046b8a0(int a0, unsigned char a1);
};

class Class_0046bb80 : public Unk {
public:
    void Func_0046bb80();

    char pad0[0x50];
    int m_50;
};

class Class_0046bbc0 : public Unk {
public:
    void Func_0046bbc0(int a0, int a1, int a2);

    char pad0[0xa4];
    int m_a4;
};

class Class_0046c670 : public Unk {
public:
    int Func_0046c670(int a0, int a1, int a2);

    char pad0[0x50];
    int m_50;
    int m_54;
};

class Class_0046ca80 : public Unk {
public:
    bool Func_0046ca80(int a0, unsigned short a1, unsigned char a2);
};

class Class_0046cae0 : public Unk {
public:
    unsigned char Func_0046cae0(int a0, int a1, int a2);

    char pad0[0x50];
    int m_50;
    char pad54[0x4];
    int m_58;
};

class Class_0046cbb0 : public Unk {
public:
    int Func_0046cbb0(int a0);

    char pad0[0x2c];
    float m_2c;
    float m_30;
    char pad34[0x4];
    int m_38;
};

class Class_0046cd20 : public Unk {
public:
    void Func_0046cd20(int a0);
};

class Class_0046d430 : public Unk {
public:
    bool Func_0046d430(int a0);

    char pad0[0x10a];
    unsigned char m_10a;
};

class Class_0046d610 : public Unk {
public:
    int Func_0046d610();
};

class Class_0046dc60 : public Unk {
public:
    int Func_0046dc60();

    int m_0;
    int m_4;
};

class Class_0046dcc0 : public Unk {
public:
    int Func_0046dcc0();

    int m_0;
    int m_4;
};

class Class_0046dd20 : public Unk {
public:
    void Func_0046dd20(int a0, int a1, int a2);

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

class Class_0046ddb0 : public Unk {
public:
    void Func_0046ddb0(int a0);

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

class Class_0046ea80 : public Unk {
public:
    unsigned char Func_0046ea80(int a0, int a1, int a2);

    char pad0[0xc0];
    int m_c0;
};

class Class_0046f5c0 : public Unk {
public:
    unsigned char Func_0046f5c0(int a0, unsigned char a1);

    char pad0[0xb8];
    int m_b8;
};

class Class_0046f6b0 : public Unk {
public:
    int Func_0046f6b0(int a0, int a1, int a2);
    int Func_0046f860(int a0);

    char pad0[0x40];
    int m_40;
    int m_44;
    unsigned short m_48;
};

class Class_0046f930 : public Unk {
public:
    int Func_0046f930(int a0);

    char pad0[0x40];
    int m_40;
    int m_44;
};

class Class_0046fa20 : public Unk {
public:
    void Func_0046fa20();

    char pad0[0x40];
    int m_40;
    int m_44;
    unsigned short m_48;
};

class Class_0046fa80 : public Unk {
public:
    int Func_0046fa80(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0046faf0 : public Unk {
public:
    int Func_0046faf0(int a0);

    int m_0;
    int m_4;
};

class EPhysics : public Unk {
public:
    int Func_00466560(int a0);
    void Func_004667d0();
    void Func_00466c50(int a0, int a1);
    void Func_00466cf0(unsigned char a0);
    void Func_004690f0(int a0);
    void Func_0046b410();
    void Func_0046de30(float a0);

    char pad0[0x50];
    int m_50;
    char pad54[0x4];
    int m_58;
    char pad5c[0x8];
    int m_64;
    char pad68[0x5c];
    int m_c4;
    char padc8[0x30];
    int m_f8;
    char padfc[0x8];
    float m_104;
    char pad108[0x8];
    int m_110;
};

int Func_00460130(int a0, int a1, int a2, int a3)
{
    int v39;
    S60 v28;
    S12 v26;
    int v21;
    S12 v11;
    float v5;

    v21 = 0;
    ((Unk *)a2)->Func_00418a10((int)&v11, a0);
    ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
    v5 = ((Unk *)&v11)->Func_00401900(a3);
    if (v5 < 0.0f) {
        v21 = 1;
    }
    *(S12 *)&v11 = *(S12 *)((Unk *)a1)->Func_00418a10((int)&v26, a2);
    ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
    v5 = ((Unk *)&v11)->Func_00401900(a3);
    if (v5 < 0.0f) {
        v21 = 2;
    }
    return v21;
}

bool Class_00462a10::Func_00462a10(int a0, int a1, int a2, int a3, int a4, int a5)
{
    return true;
}

int Class_00462a20::Func_00462a20(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 7) + m_54;
            v21 = 0;
            v21 = ((Unk *)v11)->Func_00462a20(a0);
            if (v21 != 0) {
                return v21;
            }
        }
        return 0;
    } else {
        v26 = 0;
        v28 = 0;
        for (; (unsigned int)v28 < ((unsigned int)m_58 >> 5 & 0x7ffffff); v28 = v28 + 1) {
            v39 = v28 * 44 + m_60;
            if (!_stricmp((const char *)a0, (const char *)*(int *)(v39 + 4))) {
                return v39;
            }
        }
        return 0;
    }
}

bool Class_00462b00::Func_00462b00(int a0, int a1, unsigned char a2)
{
    if (*(int *)(a0 + 16) != 0 || (a2 && *(int *)(a1 + 16) != 0)) {
        return false;
    }
    *(int *)(a0 + 16) = a1;
    if (a2) {
        *(int *)(a1 + 16) = a0;
    }
    return true;
}

bool Class_00462b50::Func_00462b50(int a0)
{
    if (*(int *)(a0 + 16) != 0) {
        *(int *)(a0 + 16) = 0;
        return true;
    }
    return false;
}

bool Class_00462b80::Func_00462b80(int a0, int a1, int a2)
{
    int v11;
    int v5;

    if (a1 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a1 << 7) + m_54;
    v11 = ((Unk *)(v5 + 104))->Func_006a5670(a0, 0);
    if (v11 == 0) {
        ((Unk *)(v5 + 104))->Func_006a5300(a0);  // ResourceList::PushFront
    }
    return true;
}

bool Class_00462bf0::Func_00462bf0(int a0, int a1, int a2)
{
    int v11;
    int v5;

    if (a1 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a1 << 7) + m_54;
    v11 = ((Unk *)(v5 + 104))->Func_006a5670(a0, 0);
    if (v11 != 0) {
        ((Unk *)(v5 + 104))->Func_006a55b0(v11);  // ResourceList::RemoveNode
    } else {
        return false;
    }
    return true;
}

void Class_004634b0::Func_004634b0()
{
    int v11;
    int v5;

    if (((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 7) + m_54;
            ((Unk *)v11)->Func_004634b0();
        }
    }
}

void Class_004637a0::Func_004637a0()
{
    int v11;
    int v5;

    ((Unk *)((int)this + 104))->Func_006a5090();  // ContextListBase::Clear
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = (v5 << 7) + m_54;
        ((Unk *)v11)->Func_004637a0();
    }
}

unsigned char Class_0045c3e0::Func_00463c80(int a0)
{
    S16 v227;
    int v223;
    S32 v198;
    int v194;
    int v190;
    int v148;
    S32 v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    int v153;
    int v117;
    int v113;
    S12 v94;
    S12 v93;
    int v92;
    int v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    S16 v28;
    S16 v26;
    int v21;
    S12 v11;
    unsigned char v5;

    v38 = TlsGetValue(g_795868);
    if (v38 != (int)&g_795870_c) {
        v43 = 0;
    }
    if (v38 != 0) {
        v80 = v38;
        goto L_463cda;
    }
    v80 = (int)&g_795870_c;
    L_463cda:;
    ((Unk *)&v94)->Func_00408d40(v80);
    v102 = 3;
    v96 = (int)&v70;
    while ((v102 = v102 - 1) >= 0) {
        v96 = v96 + 16;
    }
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 1.0f;
    v39 = 0.5f;
    v106 = (int)&v28;
    *(float *)v106 = 0.0f;
    *(float *)(v106 + 4) = 0.0f;
    *(float *)(v106 + 8) = 0.5f;
    *(float *)(v106 + 12) = 0.5f;
    v140 = (int)&v26;
    *(float *)v140 = 1.0f;
    *(float *)(v140 + 4) = 1.0f;
    *(float *)(v140 + 8) = 1.0f;
    *(float *)(v140 + 12) = 0.5f;
    v5 = 0;
    v21 = *(int *)(a0 + 4);
    *(S12 *)&v11 = *(S12 *)*(int *)(a0 + 36);
    ((Unk *)*(int *)(a0 + 40))->Func_00401e20((int)&v93, *(int *)(a0 + 36));
    ((Unk *)&v93)->Func_00413310();  // Vector3::Normalize
    if (*(unsigned char *)(g_78bc20 + 135)) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(*(int *)(a0 + 36), *(int *)(a0 + 40), 0, 0);
    }
    v148 = TlsGetValue(g_795868);
    if (v148 != (int)&g_795870_c) {
        v190 = 0;
    }
    if (v148 != 0) {
        v194 = v148;
        goto L_463e6c;
    }
    v194 = (int)&g_795870_c;
    L_463e6c:;
    v91 = 0;
    ((Unk *)&v83)->Func_00408d40(v194);
    v92 = ((Unk *)(*(int *)&v83))->Func_00408ca0(0, 4);
    while (!v5) {
        v113 = Func_00463800(v21, (int)&v93, (int)&v11);
        if (v113 == -1) {
            v157 = 0;
            ((Unk *)&v83)->Func_00408db0();
            ((Unk *)&v94)->Func_00408db0();
            return v157;
        }
        v117 = (v21 << 5) + m_24;
        if (((int *)(v117 + 8))[v113] == -1) {
            v8 = 0;
            ((Unk *)&v83)->Func_00408db0();
            ((Unk *)&v94)->Func_00408db0();
            return v8;
        }
        if (*(unsigned char *)(g_78bc20 + 135)) {
            Func_0045e6d0(v21, (int)&v70);
        }
        ((Unk *)&v92)->Func_00464f40((int)&v21);
        v21 = ((int *)(v117 + 8))[v113];
        v153 = 0;
        for (; v223 = v91, (unsigned int)v153 < v223; v153 = v153 + 1) {
            if (((int *)v92)[v153] == v21) {
                v19 = 0;
                ((Unk *)&v83)->Func_00408db0();
                ((Unk *)&v94)->Func_00408db0();
                return v19;
            }
        }
        if (v21 == *(int *)(a0 + 12)) {
            v24 = 1;
            ((Unk *)&v83)->Func_00408db0();
            ((Unk *)&v94)->Func_00408db0();
            return v24;
        }
    }
    v34 = 0;
    ((Unk *)&v83)->Func_00408db0();
    ((Unk *)&v94)->Func_00408db0();
    return v34;
}

float Func_004649b0(float a0)
{
    float v26;
    int v21;
    float v11;
    float v5;

    if (a0 > K(1.0f)) {
        a0 = 1.0f;
        goto L_4649f2;
    }
    if (a0 < g_7021cc_f) {
        a0 = -1.0f;
        goto L_4649f2;
    }
    a0 = a0;
    L_4649f2:;
    v26 = asin(a0);
    v11 = v26;
    v5 = v11 * g_783a48_f;
    return Func_0042e090(v5);
}

int Class_00407c90::Func_00464a30()
{
    S48 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_00464a80::Func_00464a80(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464af0()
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

int Class_00464b50::Func_00464b50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464bc0(int a0, unsigned char a1)
{
    int v11;
    int v5;

    v5 = Func_00408bc0(32, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            new ((void *)((v11 << 5) + m_8)) E0;
        }
    }
    Space<32>();
    return v5;
}

int Class_00407c90::Func_00464c30(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 12 + m_8) ? (*(float *)(v21 + 8) = 0.0f, *(float *)(v21 + 4) = 0.0f, *(float *)v21 = 0.0f, v21) : 0;
        }
    }
    return v5;
}

int Class_00464cc0::Func_00464cc0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464d30(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(128, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = (v11 << 7) + m_8) ? ((Unk *)v21)->Func_0045ac00() : 0;
        }
    }
    return v5;
}

int Class_00464db0::Func_00464db0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464e20(int a0, unsigned char a1)
{
    S40 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(44, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 44 + m_8) ? ((Unk *)v21)->Func_00464ea0() : 0;
        }
    }
    return v5;
}

int Class_00464ea0::Func_00464ea0()
{
    int v11;
    int v5;

    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 32;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

int Class_00464ef0::Func_00464ef0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)*(int *)v26;
    return ((Unk *)m_0)->Func_006a55b0(v5);  // ResourceList::RemoveNode
}

int Class_00464f40::Func_00464f40(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(4, 1);
    v5 = v21 != 0 ? (*(int *)v21 = *(int *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

int Class_00407c90::Func_00464fb0()
{
    S24 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

int Class_00465000::Func_00465000(float a0)
{
    float v5;

    v5 = 1.0f / a0;
    m_0 = m_0 * v5;
    m_4 = m_4 * v5;
    m_8 = m_8 * v5;
    return (int)this;
}

int Class_00407c90::Func_00465050()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 5) + m_8;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    return Func_00408960(32, 0);
}

int Class_00407c90::Func_004650c0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 7) + m_8;
            ((D_0045b110 *)v11)->~D_0045b110();
        }
    }
    return Func_00408960(128, 0);
}

int Class_00407c90::Func_00465140()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 44 + m_8;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    return Func_00408960(44, 0);
}

int Class_004651b0::Func_004651b0(int a0, int a1)
{
    m_0 = a0;
    m_4 = a1 == 0 ? (int)Enum(*(int *)(m_0 + 16)) : (int)Enum(*(int *)(m_0 + 20));
    return (int)this;
}

int Class_00465200::Func_00465200(int a0, int a1, int a2)
{
    S56 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    ((Unk *)a1)->Func_00401e20((int)&v11, a0);
    ((Unk *)a2)->Func_00401e20((int)&v5, a0);
    m_0 = *(S12 *)((Unk *)&v5)->Func_00418a10((int)&v21, (int)&v11);
    Func_00413310();  // Vector3::Normalize
    m_c = -((Unk *)a0)->Func_00401900((int)this);
    return (int)this;
}

int Class_00465290::Func_00465290(int a0)
{
    S28 v45;
    int v39;
    int v28;
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v39 = ((Unk *)((int)this + 12))->Func_00401e20((int)&v5, (int)this);
    v28 = ((Unk *)((int)this + 24))->Func_00401e20((int)&v11, (int)this);
    ((Unk *)v28)->Func_00418a10((int)&v21, v39);
    ((Unk *)&v21)->Func_00433b50(a0, 0);
    return a0;
}

int Class_00465290::Func_004652f0(int a0)
{
    int v26;
    S48 v21;
    S60 v11;
    S12 v5;

    v26 = Func_00465290((int)&v5);
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    *(S12 *)a0 = *(S12 *)v26;
    *(float *)(a0 + 12) = -((Unk *)a0)->Func_00401900((int)this);
    return a0;
}

bool Func_00465440()
{
    return (int)(GetForegroundWindow() == g_786a70);
}

unsigned char Func_00465460()
{
    int v26;
    int v21;
    int v11;
    S16 v5;

    Func_00465360();
    memset(&*(S28 *)&v26, 0, 28);
    while (K(1)) {
        if (PeekMessageA((int)&v26, 0, 0, 0, 1)) {
            TranslateMessage((int)&v26);
            DispatchMessageA((int)&v26);
            if (v21 == 18) {
                g_786a64_b = 1;
                g_786a68 = v11;
            }
        } else {
            break;
        }
    }
    return g_786a64_b;
}

void Func_00465660(int a0)
{
    g_786a74 = a0;
}

void Func_00465670(int a0)
{
    g_786a78 = a0;
}

void Func_00465680(int a0)
{
    g_786a7c = a0;
    switch (g_786a7c) {
    case 0:
        LoadStringA(GetModuleHandleA(0, 111, (int)&g_783a58_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 109, (int)&g_785a60_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 110, (int)&g_784a60_c, 0x1000));
        break;
    case 1:
        LoadStringA(GetModuleHandleA(0, 211, (int)&g_783a58_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 209, (int)&g_785a60_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 210, (int)&g_784a60_c, 0x1000));
        break;
    case 2:
        LoadStringA(GetModuleHandleA(0, 0x137, (int)&g_783a58_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 0x135, (int)&g_785a60_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 0x136, (int)&g_784a60_c, 0x1000));
    }
    g_795768 = (int)&g_783a58_c;
    g_79576c = (int)&g_785a60_c;
    g_795770 = (int)&g_784a60_c;
}

void Func_00465de0(int a0)
{
    _aligned_free((void *)a0);
}

float Func_00466070(int a0)
{
    return g_77eb50_f_a[a0];
}

void Func_00466080(int a0, float a1)
{
    g_77eb50_f_a[a0] = a1;
}

int Func_004660a0(int a0)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x180, 16);
    if (v5 != 0) {
        v11 = ((Unk *)v5)->Func_00466120(a0);
    } else {
        v11 = 0;
    }
    return v11;
}

int Func_004660e0(int a0)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x1e0, 16);
    if (v5 != 0) {
        v11 = ((Unk *)v5)->Func_00470cb0(a0);
    } else {
        v11 = 0;
    }
    return v11;
}

int Class_00466120::Func_00466120(int a0)
{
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

    m_0 = (int)&g_704cc8_c;
    memcpy((void *)((int)this + 16), (void *)&g_7933e0_c, 64);
    m_50 = a0;
    m_54 = 0;
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    v11 = (int)this + 104;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 116;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 128;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    v28 = (int)this + 148;
    memset(&*(S8 *)v28, 0, 8);
    m_9c = 0;
    m_a0 = 0;
    m_a4 = m_a4 & -4;
    m_a4 = m_a4 & -5;
    m_a4 = m_a4 & -9;
    m_a4 = m_a4 & -17;
    m_a4 = m_a4 & -225;
    m_a4 = m_a4 & -0xff01;
    m_b0 = 0;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
    m_c4 = 0;
    v39 = (int)this + 200;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 1.0f;
    v45 = (int)this + 212;
    *(float *)v45 = -1.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    v59 = (int)this + 224;
    *(float *)v59 = 0.0f;
    *(float *)(v59 + 4) = 1.0f;
    *(float *)(v59 + 8) = 0.0f;
    v70 = (int)this + 236;
    *(float *)v70 = 0.0f;
    *(float *)(v70 + 4) = 1.0f;
    *(float *)(v70 + 8) = 0.0f;
    m_f8 = 0;
    m_fc = 0;
    m_100 = 0.0f;
    m_104 = 1.0f;
    m_108 = 0;
    m_10a = 0;
    m_10c = 0.0f;
    m_110 = 0;
    m_114 = 45.0f;
    v83 = (int)this + 0x118;
    *(float *)v83 = 0.0f;
    *(float *)(v83 + 4) = 1.0f;
    *(float *)(v83 + 8) = 0.0f;
    v91 = (int)this + 0x124;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 1.0f;
    *(float *)(v91 + 8) = 0.0f;
    m_130 = g_703df0_f;
    v92 = (int)this + 0x134;
    *(float *)(v92 + 8) = 0.0f;
    *(float *)(v92 + 4) = 0.0f;
    *(float *)v92 = 0.0f;
    v94 = 3;
    v93 = (int)this + 0x140;
    while ((v94 = v94 - 1) >= 0) {
        *(float *)(v93 + 8) = 0.0f;
        *(float *)(v93 + 4) = 0.0f;
        *(float *)v93 = 0.0f;
        v93 = v93 + 16;
    }
    m_170 = 0;
    Func_0046de70(1);
    if (m_50 != 0) {
        v113 = *(int *)(m_50 + 16);
        if (v113 != 0) {
            v117 = *(int *)(m_50 + 16);
            ((Unk *)v117)->Func_0046b8a0(8, 0);
        }
    }
    v5 = 0;
    for (; (unsigned int)v5 < 2; v5 = v5 + 1) {
        ((int *)((int)this + 168))[v5] = 0;
    }
    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        v153 = (int)this + (v5 << 4) + 0x140;
        *(float *)v153 = 0.0f;
        *(float *)(v153 + 4) = 0.0f;
        *(float *)(v153 + 8) = 0.0f;
        *(float *)((int)this + (v5 << 4) + 0x14c) = 0.0f;
    }
    Func_0046b410();
    return (int)this;
}

int EPhysics::Func_00466560(int a0)
{
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00466590::Func_00466590(int a0)
{
    int v5;

    m_58 = *(int *)(a0 + 88);
    Func_0046f120(a0 + 16, 11);
    *(S12 *)((int)this + 236) = *(S12 *)(a0 + 236);
    m_f8 = *(int *)(a0 + 248);
    *(int *)(a0 + 248) = 0;
    m_130 = *(float *)(a0 + 0x130);
    m_9c = *(int *)(a0 + 156);
    if (*(int *)(a0 + 184) != 0) {
        m_b8 = *(int *)(a0 + 184);
        *(int *)(a0 + 184) = 0;
        if (m_b8 != 0) {
            Func_0046b8a0(0x400000, 1);
        }
    }
    v5 = *(int *)(a0 + 192);
    for (; v5 != 0; v5 = *(int *)(v5 + 188)) {
        *(int *)(*(int *)(v5 + 184) + 64) = (int)this;
    }
    m_c0 = *(int *)(a0 + 192);
    *(int *)(a0 + 192) = 0;
    Func_00466850(*(int *)(a0 + 92), 1);
    if (*(int *)(a0 + 92) != 0) {
        ((Unk *)a0)->Func_00466850(0, 0);
    }
    while (*(int *)(a0 + 100) != 0) {
        ((Unk *)*(int *)(a0 + 100))->Func_00466850((int)this, 0);
    }
    m_10a = *(unsigned char *)(a0 + 0x10a);
    m_108 = *(unsigned short *)(a0 + 0x108);
    ((Bits32<5, 3> *)&m_a4)->v = (unsigned int)*(int *)(a0 + 164) >> 5 & 7;
}

void Class_00466750::Func_00466750()
{
    m_0 = (int)&g_704cc8_c;
    Func_0046b8a0(8, 0);
    if (m_f8 != 0) {
        delete (D_0040f060 *)m_f8;
    }
}

void EPhysics::Func_004667d0()
{
    int v5;

    Func_00466db0();
    Func_00466f10();
    while (m_64 != 0) {
        ((Unk *)m_64)->Func_00466850(0, 0);
    }
    Func_00466850(0, 0);
    v5 = m_c4;
    for (; v5 != 0; v5 = *(int *)(v5 + 8)) {
        *(int *)(v5 + 4) = 0;
    }
    m_c4 = 0;
}

void Class_00466850::Func_00466850(int a0, unsigned char a1)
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

    if (a0 == m_5c) {
        return;
    }
    if (a0 != 0) {
        v39 = *(int *)(a0 + 80);
        if (v39 != 0) {
            v21 = *(int *)(a0 + 80);
            if (Bool((int)((*(int *)(v21 + 4) & 4) != 0)) || (((unsigned int)m_a4 >> 4 & 1) && Bool((int)((*(int *)(v21 + 4) & 8) != 0)))) {
                return;
            }
        }
    }
    v26 = a0;
    for (; v26 != 0; v26 = *(int *)(v26 + 92)) {
        if (v26 == (int)this) {
            v45 = m_50;
            v59 = *(int *)(a0 + 80);
            return;
        }
    }
    v11 = 0;
    v5 = 0;
    if (m_5c != 0) {
        v11 = *(int *)(m_5c + 80);
        v70 = *(int *)(g_78bc20 + 0x8188);
        if (v11 != v70) {
            v28 = m_5c + 100;
            for (; *(int *)v28 != 0; v28 = *(int *)v28 + 96) {
                if (*(int *)v28 == (int)this) {
                    break;
                }
            }
            *(int *)v28 = m_60;
            m_60 = 0;
            v83 = m_50;
            ((V12_ii *)v11)->Call(v83);
        }
        m_5c = 0;
    }
    if (a0 != 0) {
        v5 = *(int *)(a0 + 80);
        m_5c = a0;
        v91 = *(int *)(g_78bc20 + 0x8188);
        if (v5 != v91) {
            m_60 = *(int *)(m_5c + 100);
            *(int *)(m_5c + 100) = (int)this;
            v92 = m_50;
            ((V11_ii *)v5)->Call(v92);
        }
    }
    ((V13_iiii *)(int)Enum(m_50))->Call(v11, v5, a1);
}

int Class_00466a40::Func_00466a40(unsigned char a0)
{
    int v21;
    int v11;
    int v5;

    if (a0 && m_f8 == 0) {
        v5 = (int)_aligned_malloc(208, 16);
        m_f8 = v5 != 0 ? (v11 = m_50, v21 = *(int *)(v11 + 52), ((Unk *)v5)->Func_0040ef80(3e+02f, 0x400, "player", *(int *)v21)) : 0;
    }
    return m_f8;
}

void EPhysics::Func_00466c50(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = m_50;
        ((Unk *)*(int *)a0)->Func_0040c060(v5);
    }
    m_58 = (int)&g_782fb4_c;
    if (a1 != 0) {
        v11 = m_50;
        v21 = *(int *)(v11 + 52);
        m_58 = *(int *)v21;
        v26 = m_50;
        ((Unk *)m_58)->Func_0040bf90(v26);
    }
    if (m_f8 != 0) {
        ((Unk *)m_f8)->Func_0040f0d0(a0, a1);
    }
}

void EPhysics::Func_00466cf0(unsigned char a0)
{
    if (!a0) {
        Func_0046bb80();
    }
}

int Class_00466d10::Func_00466d10()
{
    if (((V4_b *)m_50)->Call()) {
        return m_50;
    } else {
        return 0;
    }
}

void Class_00466d50::Func_00466d50()
{
    int v5;

    v5 = (int)this + 116;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

void Class_00466d80::Func_00466d80()
{
    int v5;

    v5 = (int)this + 128;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

void Class_00466db0::Func_00466db0()
{
    while (m_c0 != 0) {
        ((Unk *)m_c0)->Func_00466f10();
    }
}

void Class_00466de0::Func_00466de0(int a0, int a1, int a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_b8 != 0 ? *(int *)(m_b8 + 64) : 0;
    if (v5 != 0) {
        if (v5 != a0) {
            v21 = m_50;
            v26 = *(int *)(v5 + 80);
            v28 = *(int *)(a0 + 80);
        }
        return;
    }
    v39 = *(int *)(a0 + 80);
    v45 = m_50;
    *(int *)(v45 + 24) = v39;
    v11 = (int)_aligned_malloc(80, 16);
    m_b8 = v11 != 0 ? ((Unk *)v11)->Func_0046f6b0(a0, (int)this + 16, a2) : 0;
    m_bc = *(int *)(a0 + 192);
    *(int *)((m_b8 != 0 ? *(int *)(m_b8 + 64) : 0) + 192) = (int)this;
    Func_0046b8a0(0x400000, 1);
    if (a1 != 0) {
        Func_0046eb20(a1, 11, 0);
    }
}

void Class_00466f10::Func_00466f10()
{
    int v70;
    int v59;
    S12 v45;
    int v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    if (m_b8 == 0) {
        return;
    }
    v21 = m_b8 != 0 ? *(int *)(m_b8 + 64) : 0;
    *(S12 *)&v28 = *(S12 *)(v21 + 116);
    *(S12 *)&v26 = *(S12 *)(v21 + 104);
    ((Unk *)&v26)->Func_00401dc0((int)&v11, (int)&v28);
    *(S12 *)((int)this + 104) = *(S12 *)&v11;
    v59 = (int)this + 128;
    *(float *)v59 = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)(v59 + 8) = 0.0f;
    v5 = (m_b8 != 0 ? *(int *)(m_b8 + 64) : 0) + 192;
    for (; *(int *)v5 != 0; v5 = *(int *)v5 + 188) {
        if (*(int *)v5 == (int)this) {
            break;
        }
    }
    *(int *)v5 = m_bc;
    m_bc = 0;
    v39 = m_b8;
    _aligned_free((void *)v39);
    m_b8 = 0;
    Func_0046b8a0(0x400000, 0);
    v70 = m_50;
    *(int *)(v70 + 24) = 0;
}

int Class_00466d10::Func_00467090(int a0, int a1, int a2, int a3)
{
    S16 v59;
    float v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    A64 v11;
    int v5;

    v5 = Func_00466d10();
    memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
    if (v5 != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(v5 + 0x10c))->v) {
        v21 = -*(float *)a2;
        v26 = -*(float *)(a2 + 4);
        *(float *)((int)&v28 + 12) = -*(float *)(a2 + 8);
        (*(float *)&v28) = v21;
        *(float *)((int)&v28 + 4) = v26;
        *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
        ((Unk *)&v11)->Func_0046dd20((int)&v28, a3, a1);
    } else {
        v39 = -*(float *)a1;
        v45 = -*(float *)(a1 + 4);
        *(float *)((int)&v59 + 12) = -*(float *)(a1 + 8);
        (*(float *)&v59) = v39;
        *(float *)((int)&v59 + 4) = v45;
        *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
        ((Unk *)&v11)->Func_0046dd20(a2, a3, (int)&v59);
    }
    memcpy((void *)a0, (void *)&v11, 64);
    return a0;
}

void Class_004672a0::Func_004672a0(int a0, unsigned char a1)
{
    if (Bool((int)((K(4) & m_54) != 0))) {
        if (a1) {
            Func_0046f1b0(a0, 1);
        }
        return;
    }
    *(S12 *)((int)this + 0x134) = *(S12 *)a0;
    Func_0046b8a0(0x20000, 1);
    if (a1) {
        Func_0046b8a0(0x40000, 1);
    }
}

void Class_00467320::Func_00467320()
{
    m_a0 = 0;
    Func_00466f10();
    Func_00466db0();
}

int Class_00467350::Func_00467350()
{
    S12 v21;
    S12 v11;
    float v5;

    v5 = ((Unk *)((int)this + 116))->Func_00401900((int)this + 224);
    if (v5 > 3e+02f) {
        ((Unk *)((int)this + 116))->Func_004130b0(((Unk *)((int)this + 224))->Func_00401e80((int)&v11, (float)(3e+02f - v5)));
    }
    return ((Unk *)((int)this + 104))->Func_004130b0((int)this + 116);
}

void Class_004673d0::Func_004673d0(int a0, int a1, int a2)
{
    Func_00467400(a0, a1, a1, a2);
}

void Class_004673d0::Func_00467400(int a0, int a1, int a2, int a3)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(m_50 + 12);
    v11 = a0 != 0 ? (int)Enum(*(int *)(a0 + 12)) : 0;
    if (a3 == 0) {
        if (v5 != 0) {
            Func_005cfee0(v5, a1, v11, 0, 0);
        }
        if (v11 != 0) {
            Func_005cfee0(v11, a2, v5, 0, 0);
        }
        return;
    }
    v21 = a3;
    if (v5 != 0) {
        Func_005cfee0(v5, a1, v11, 0, "fff", *(float *)v21, *(float *)(v21 + 4), *(float *)(v21 + 8));
    }
    if (v11 != 0) {
        Func_005cfee0(v11, a2, v5, 0, "fff", -*(float *)v21, -*(float *)(v21 + 4), -*(float *)(v21 + 8));
    }
}

bool Class_00467910::Func_00467910()
{
    return m_b8 != 0 && *(int *)(m_b8 + 68) != 0;
}

void Class_00468400::Func_00468400(int a0)
{
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((Unk *)a0)->Func_00401e80((int)&v11, (float)(1.0f - g_7037ac_f)))->Func_00401dc0((int)&v5, ((Unk *)((int)this + 116))->Func_00401e80((int)&v21, 0.3f));
    *(S12 *)((int)this + 116) = *(S12 *)&v5;
    (int)this + 116;
}

int Class_00468610::Func_00468610(int a0, int a1)
{
    int v5;

    v5 = (int)this + 0x134;
    *(float *)(a0 + 48) = *(float *)v5;
    *(float *)(a0 + 52) = *(float *)(v5 + 4);
    *(float *)(a0 + 56) = *(float *)(v5 + 8);
    return 5;
}

void Class_00468790::Func_00468790(int a0, int a1, unsigned char a2)
{
    int v21;
    int v11;
    int v5;

    if (Bool((int)((K(0x80000) & m_54) != 0))) {
        return;
    }
    Func_0046b8a0(0x80000, 1);
    m_a4 = m_a4 & -5;
    if (((V9_biii *)this)->Call(a0, a1, a2)) {
        m_a4 = m_a4 | 4;
        v21 = (int)this + 148;
        v11 = K(23) >> 5;
        v5 = 1 << (K(23) & 31);
        ((int *)v21)[v11] = ((int *)v21)[v11] | v5;
    }
    if (m_10c > 0.0f) {
        Func_0046a730();
    }
    if (Bool((int)((K(0x40000) & m_54) != 0))) {
        Func_0046f520((int)this + 0x134, 1);
    }
    Func_0046b8a0(0x80000, 0);
}

unsigned char Func_004688b0(int a0, int a1)
{
    unsigned char v59;
    int v45;
    S64 v39;
    int v28;
    S8 v26;
    S60 v21;
    S60 v11;
    int v5;

    if (*(int *)(a1 + 64) == 2) {
        *(S192 *)&v39 = *(S192 *)a1;
        v5 = -1;
        v45 = 0;
        for (; v45 < *(int *)(a1 + 120); v45 = v45 + 1) {
            ((Unk *)&v39)->Func_0040e4b0(v45);
            v59 = ((Unk *)a0)->Func_004395d0((int)&v39);
            if (v59) {
                v5 = v45;
            }
            ((Unk *)&v39)->Func_0040e580(v45);
        }
        if (v5 == -1) {
            return 0;
        } else {
            v28 = *(int *)(a1 + 64);
            memcpy((void *)a1, (void *)&v39, 192);
            *(int *)(a1 + 128) = v5;
            return 1;
        }
    } else {
        return ((Unk *)a0)->Func_004395d0(a1);
    }
}

int Class_004156d0::Func_00469050(int a0)
{
    int v21;
    int v11;
    S32 v5;

    Func_004156d0(a0);
    m_c0 = 0;
    m_c1 = 0;
    m_c2 = 1;
    v11 = (int)this + 196;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_d0 = 0;
    m_d1 = 0;
    m_d2 = 0;
    v21 = (int)this + 196;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    return (int)this;
}

void EPhysics::Func_004690f0(int a0)
{
    Func_00469110();
}

void Func_004696b0(int a0, int a1)
{
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    S16 v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (*(int *)(a0 + 20) == 0) {
        return;
    }
    v26 = *(int *)(a1 + 52);
    v28 = *(int *)(*(int *)(a0 + 20) + 52);
    if (*(int *)v26 != *(int *)v28) {
        return;
    }
    ((Unk *)g_78bc28)->Func_00411070(0);
    v45 = *(int *)(a1 + 16);
    ((Unk *)v45)->Func_00469780(*(int *)(a0 + 20), a0 + 24);
    v91 = a0 + 24;
    v83 = -*(float *)v91;
    v70 = -*(float *)(v91 + 4);
    v59 = -*(float *)(v91 + 8);
    v21 = v83;
    v11 = v70;
    v5 = v59;
    v92 = *(int *)(*(int *)(a0 + 20) + 16);
    ((Unk *)v92)->Func_00469780(a1, (int)&v21);
}

void Class_00469780::Func_00469780(int a0, int a1)
{
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_50;
    if (!Bool((int)((*(int *)(v21 + 8) & 1) != 0))) {
        return;
    }
    v5 = m_b0;
    for (; v5 != 0; v5 = *(int *)(v5 + 16)) {
        if (*(int *)v5 == a0) {
            break;
        }
    }
    if (v5 == 0) {
        Func_00467ef0();
        v26 = TlsGetValue(g_795868);
        if (v26 != (int)&g_795870_c) {
            v28 = 0;
        }
        if (v26 != 0) {
            v39 = v26;
            goto L_469821;
        }
        v39 = (int)&g_795870_c;
        L_469821:;
        v11 = ((Unk *)v39)->Func_00408ca0(20, 0);
        v5 = v11 != 0 ? (v59 = v11 + 4, *(float *)(v59 + 8) = 0.0f, *(float *)(v59 + 4) = 0.0f, *(float *)v59 = 0.0f, v11) : 0;
        *(int *)(v5 + 16) = m_b0;
        m_b0 = v5;
        *(int *)v5 = a0;
        *(S12 *)(v5 + 4) = *(S12 *)a1;
        v5 + 4;
        return;
    }
    *(S12 *)(v5 + 4) = *(S12 *)a1;
}

unsigned char Class_004698d0::Func_004698d0(int a0, int a1, int a2)
{
    float v38;
    int v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    int v153;
    S24 v117;
    int v113;
    S24 v94;
    unsigned char v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    float v28;
    float v26;
    unsigned char v21;
    S12 v11;
    unsigned char v5;

    v92 = K(8) >> 5;
    v91 = 1 << (K(8) & 31);
    v93 = (int)((((int *)((int)this + 148))[v92] & v91) != 0);
    v5 = v93;
    if (v5 && *(int *)(a0 + 124) != 3 && *(int *)(a0 + 124) != 4) {
        return 0;
    }
    ((Unk *)((int)this + 224))->Func_00401e80((int)&v11, m_114);
    v113 = ((Unk *)a1)->Func_00401dc0((int)&v39, (int)&v11);
    ((Unk *)a0)->Func_0040da60(a1, v113);
    if (Func_0046bd20(0, a0, 0)) {
        return 0;
    }
    v157 = ((Unk *)a2)->Func_00401dc0((int)&v45, (int)&v11);
    v153 = ((Unk *)a1)->Func_00401dc0((int)&v59, (int)&v11);
    ((Unk *)a0)->Func_0040da60(v153, v157);
    if (Func_0046bd20(0, a0, 0)) {
        return 0;
    }
    *(unsigned char *)(a0 + 193) = 0;
    v19 = ((Unk *)a2)->Func_00401dc0((int)&v70, (int)&v11);
    ((Unk *)a0)->Func_0040da60(v19, a2);
    v21 = Func_0046bd20(0, a0, 0);
    if (!v21) {
        return 1;
    } else {
        if (v5) {
            return 1;
        } else {
            v26 = *(float *)(a0 + (*(int *)(a0 + 128) << 4) + 84);
            v34 = ((Unk *)(a0 + 20))->Func_00401e20((int)&v83, a1);
            v38 = ((Unk *)v34)->Func_00401900((int)this + 224);
            v28 = (1.0f - ((Unk *)(a0 + 144))->Func_00401900((int)this + 224)) * v26 + v38;
            if (v28 > m_114) {
                return 0;
            }
            if (!*(unsigned char *)(a0 + 209) && !(*(int *)(a0 + 172) & 72) && ((*(int *)(a0 + 124) == 3 && Func_00469b90(a0, (int)this + 224, *(float *)g_77ed20)) || *(int *)(a0 + 124) == 4)) {
                *(unsigned char *)(a0 + 209) = 1;
            }
            return *(unsigned char *)(a0 + 209);
        }
    }
}

float Class_0046a130::Func_0046a130()
{
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    switch (m_110) {
    case 1:
    case 2:
    case 3:
        v5 = (int)this + (K(0) << 4) + 0x140;
        v11 = *(float *)(v5 + 4) - *(float *)(v5 + 12);
        v21 = 1;
        for (; v26 = m_170, v21 < v26; v21 = v21 + 1) {
            v5 = (int)this + (v21 << 4) + 0x140;
            v28 = KD(*(float *)(v5 + 4)) - *(float *)(v5 + 12);
            v11 = v11 < v28 ? v11 : v28;
        }
        return v11;
    }
    return 0.0f;
}

int Class_0046a200::Func_0046a200(int a0, int a1)
{
    float v83;
    int v70;
    S24 v59;
    int v45;
    S8 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    switch (m_110) {
    case 1:
    case 2:
    case 3:
        v5 = (int)this + (a1 << 4) + 0x140;
        *(S12 *)&v11 = *(S12 *)v5;
        if (m_110 == 3) {
            ((Unk *)((int)this + 16))->Func_004137f0((int)&v21, (int)&v11);
            *(S12 *)&v11 = *(S12 *)&v21;
        }
        *(S12 *)&v26 = *(S12 *)((int)this + 64);
        v83 = *(float *)(v5 + 12);
        v70 = ((Unk *)&v26)->Func_00401dc0((int)&v28, (int)&v11);
        *(S12 *)a0 = *(S12 *)v70;
        *(float *)(a0 + 12) = v83;
        return a0;
    }
    *(S12 *)&v45 = *(S12 *)((int)this + 64);
    *(S12 *)a0 = *(S12 *)&v45;
    *(float *)(a0 + 12) = 0.1f;
    return a0;
}

void Class_00468790::Func_0046a730()
{
    int v24;
    int v19;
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

    v21 = (int)this + 148;
    v11 = K(10) >> 5;
    v5 = 1 << (K(10) & 31);
    ((int *)v21)[v11] = ~v5 & ((int *)v21)[v11];
    v39 = (int)this + 148;
    v28 = K(27) >> 5;
    v26 = 1 << (K(27) & 31);
    ((int *)v39)[v28] = ~v26 & ((int *)v39)[v28];
    v70 = (int)this + 148;
    v59 = K(17) >> 5;
    v45 = 1 << (K(17) & 31);
    ((int *)v70)[v59] = ~v45 & ((int *)v70)[v59];
    v92 = (int)this + 148;
    v91 = K(29) >> 5;
    v83 = 1 << (K(29) & 31);
    ((int *)v92)[v91] = ~v83 & ((int *)v92)[v91];
    v113 = (int)this + 148;
    v94 = K(2) >> 5;
    v93 = 1 << (K(2) & 31);
    ((int *)v113)[v94] = ~v93 & ((int *)v113)[v94];
    v157 = (int)this + 148;
    v153 = K(44) >> 5;
    v117 = 1 << (K(44) & 31);
    ((int *)v157)[v153] = ~v117 & ((int *)v157)[v153];
    v24 = (int)this + 148;
    v19 = K(49) >> 5;
    v8 = 1 << (K(49) & 31);
    ((int *)v24)[v19] = ~v8 & ((int *)v24)[v19];
    m_a0 = 0;
}

void EPhysics::Func_0046b410()
{
    S16 v21;
    int v11;
    int v5;

    v5 = m_50;
    v11 = ((V4_b *)v5)->Call() ? (int)Enum(*(int *)(m_50 + 168)) : 0;
    g_786ac0 = g_786ac0 + 1;
    if (v11 == 0) {
        g_786ac0 = g_786ac0 - 1;
        return;
    } else {
        if (*(int *)(v5 + 104) != 0) {
            if (*(unsigned short *)(v5 + 38) != 0xffff) {
                ((Unk *)*(int *)Slot(*(int *)(v5 + 52)))->Func_0040c060(v5);
                m_110 = 5;
                ((Unk *)*(int *)Slot(*(int *)(v5 + 52)))->Func_0040bf90(v5);
            } else {
                m_110 = 5;
            }
        } else {
            if (Bool((int)((unsigned int)0 < ((unsigned int)*(int *)(v11 + 84) >> 5 & 0x7ffffff)))) {
                ((Unk *)&v21)->Func_0042e790(v11 + 28);
                Func_0046b6b0((int)&v21, 1);
                Func_0046b8a0(1, 1);
            } else {
                if (((Unk *)v11)->Func_004390e0()) {
                    m_110 = 4;
                    Func_0046b8a0(1, 1);
                } else {
                    m_110 = 0;
                    Func_0046b8a0(1, 0);
                    Func_0046b8a0(2, 0);
                }
            }
        }
    }
    g_786ac0 = g_786ac0 - 1;
    Func_0046bb80();
    Space<96>();
}

void Class_0046b7d0::Func_0046b7d0(int a0)
{
    int v26;
    int v21;
    S24 v11;
    int v5;

    if (m_110 == 5) {
        return;
    }
    if (m_110 == a0) {
        return;
    }
    v5 = m_110;
    m_110 = a0;
    if ((m_54 & 1)) {
        if (a0 == 4) {
            v21 = m_50;
            Func_0040edf0(v21, Func_00467520((int)&v11, 0));
        } else {
            if (v5 == 4) {
                v26 = m_50;
                Func_0040edd0(v26);
            }
        }
    }
    Func_0046bb80();
}

int Class_0046b880::Func_0046b880()
{
    return m_110;
}

void Class_0046b8a0::Func_0046b8a0(int a0, unsigned char a1)
{
    if (a1) {
        Func_0046b9e0(a0);
        return;
    }
    Func_0046b8d0(a0);
}

void Class_0046bb80::Func_0046bb80()
{
    int v11;
    int v5;

    if (g_786ac0 == 0) {
        v5 = m_50;
        v11 = *(int *)*(int *)(v5 + 52);
        ((Unk *)v11)->Func_0040c410(m_50);
    }
}

void Class_0046bbc0::Func_0046bbc0(int a0, int a1, int a2)
{
    float v21;
    float v11;
    unsigned char v5;

    v21 = *(int *)(a0 + 124) != 3 && *(int *)(a0 + 124) != 4 ? *(float *)g_77ed20 : 0.85f;
    v11 = ((Unk *)(a0 + 144))->Func_00401900((int)this + 236);
    v5 = !(*(int *)(a0 + 172) & 128) && !(v11 >= v21) ? 0 : 1;
    if (*(int *)(a0 + 172) & 72 || (*(int *)(a0 + 168) != 0 && Bool((int)((*(int *)(*(int *)(a0 + 168) + 4) & 4) != 0))) || (*(int *)(a0 + 168) != 0 && ((unsigned int)m_a4 >> 4 & 1) && Bool((int)((*(int *)(*(int *)(a0 + 168) + 4) & 8) != 0)))) {
        v5 = 0;
    }
    if (v5) {
        *(unsigned char *)(a0 + 209) = 1;
        *(unsigned char *)(a0 + 208) = 1;
        return;
    }
    if (!(*(int *)(a0 + 172) & 8) && ((Unk *)(a0 + 156))->Func_00401900((int)this + 224) > 0.25f) {
        *(unsigned char *)(a0 + 208) = 1;
    }
}

int Class_0046c670::Func_0046c670(int a0, int a1, int a2)
{
    S32 v83;
    S60 v70;
    S12 v59;
    int v45;
    S20 v39;
    int v28;
    S12 v26;
    S60 v21;
    S60 v11;
    S60 v5;

    if (a2 < 0) {
        v45 = Bool((int)((K(32) & m_54) != 0)) ? 2 : 0;
    } else {
        if (a2 == 0) {
            v45 = 0;
        } else {
            v45 = 2;
        }
    }
    ((Unk *)&v39)->Func_00469050(m_50);
    *(S12 *)&v59 = *(S12 *)((int)this + 64);
    ((Unk *)&v39)->Func_0040da60((int)&v59, a1);
    Func_0046bd20(v45, (int)&v39, 0);
    *(S12 *)a0 = *(S12 *)&v28;
    return a0;
}

bool Class_0046ca80::Func_0046ca80(int a0, unsigned short a1, unsigned char a2)
{
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (!Func_0046c760((int)&v21, a0, a1, a2, 0)) {
        return false;
    }
    Func_0046f1b0((int)&v21, 1);
    return true;
}

unsigned char Class_0046cae0::Func_0046cae0(int a0, int a1, int a2)
{
    S44 v83;
    unsigned char v70;
    S48 v59;
    float v45;
    int v39;
    int v28;
    S24 v26;
    S60 v21;
    int v11;
    S44 v5;

    ((Unk *)&v59)->Func_004156d0(0);
    ((Unk *)&v59)->Func_004119a0(m_50, a0);
    ((Unk *)&v59)->Func_0046cbb0(a0 + 48);
    v28 = v28 | 8;
    v28 = v28 | 0x400;
    v70 = ((Unk *)m_58)->Func_0040db70((int)&v59);
    if (v70) {
        if (a1 != 0) {
            *(S12 *)a1 = *(S12 *)&v11;
        }
        if (a2 != 0) {
            *(float *)a2 = -v45;
        }
    }
    return v70;
}

int Class_0046cbb0::Func_0046cbb0(int a0)
{
    float v21;
    float v11;
    float v5;

    *(S12 *)((int)this + 20) = *(S12 *)a0;
    *(S12 *)((int)this + 8) = *(S12 *)((int)this + 20);
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 32) = *(S12 *)&v21;
    m_2c = 0.0f;
    m_38 = m_38 | 0x200;
    m_30 = 0.0f;
    return (int)this;
}

void Class_0046cd20::Func_0046cd20(int a0)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(unsigned char *)(a0 + 208)) {
        v21 = (int)this + 148;
        v11 = K(0) >> 5;
        v5 = 1 << (K(0) & 31);
        ((int *)v21)[v11] = ((int *)v21)[v11] | v5;
    }
    if (*(unsigned char *)(a0 + 209)) {
        v39 = (int)this + 148;
        v28 = K(21) >> 5;
        v26 = 1 << (K(21) & 31);
        ((int *)v39)[v28] = ((int *)v39)[v28] | v26;
    }
    if ((*(int *)(a0 + 172) & 0x4000)) {
        v70 = (int)this + 148;
        v59 = K(49) >> 5;
        v45 = 1 << (K(49) & 31);
        ((int *)v70)[v59] = ((int *)v70)[v59] | v45;
    }
}

void Func_0046ce10(int a0, int a1, int a2)
{
    int v93;
    int v92;
    S20 v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (!Bool((int)((K(0x200) & *(int *)(a0 + 84)) != 0)) || !Bool((int)((K(2) & *(int *)(a0 + 84)) != 0))) {
        return;
    }
    *(S12 *)&v21 = *(S12 *)(a0 + 64);
    ((Unk *)a0)->Func_0046ca80((int)&v21, 3, 1);
    *(S12 *)&v59 = *(S12 *)(a0 + 64);
    if (v59 == v21 && v45 == v11 && v39 == v5) {
        v93 = 0;
    } else {
        v93 = 1;
    }
    if ((unsigned char)v93) {
        *(S12 *)&v70 = *(S12 *)(a0 + 64);
        v28 = ((Unk *)((Unk *)&v21)->Func_00401e20((int)&v83, (int)&v70))->Func_00413570();
        v92 = *(int *)(a0 + 80);
        v26 = (int)&a2;
    }
}

void Func_0046d1e0(int a0, int a1, int a2, int a3, int a4)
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

    *(int *)a4 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)a3 = *(S12 *)&v21;
    if (*(float *)a0 > *(float *)(a1 + 12)) {
        *(float *)a3 = 1.0f;
        v26 = *(float *)(a1 + 12);
    } else {
        if (*(float *)a0 < *(float *)a1) {
            *(float *)a3 = -1.0f;
            v28 = *(float *)a1;
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v28 = *(float *)a0;
        }
        v26 = v28;
    }
    *(float *)a2 = v26;
    if (*(float *)(a0 + 4) > *(float *)(a1 + 16)) {
        *(float *)(a3 + 4) = 1.0f;
        v39 = *(float *)(a1 + 16);
    } else {
        if (*(float *)(a0 + 4) < *(float *)(a1 + 4)) {
            *(float *)(a3 + 4) = -1.0f;
            v45 = *(float *)(a1 + 4);
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v45 = *(float *)(a0 + 4);
        }
        v39 = v45;
    }
    *(float *)(a2 + 4) = v39;
    if (*(float *)(a0 + 8) > *(float *)(a1 + 20)) {
        *(float *)(a3 + 8) = 1.0f;
        v59 = *(float *)(a1 + 20);
    } else {
        if (*(float *)(a0 + 8) < *(float *)(a1 + 8)) {
            *(float *)(a3 + 8) = -1.0f;
            v70 = *(float *)(a1 + 8);
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v70 = *(float *)(a0 + 8);
        }
        v59 = v70;
    }
    *(float *)(a2 + 8) = v59;
}

bool Class_0046d430::Func_0046d430(int a0)
{
    if ((*(int *)(a0 + 184) != 0 ? *(int *)(*(int *)(a0 + 184) + 64) : 0) != 0) {
        return false;
    }
    if (!m_10a || !*(unsigned char *)(a0 + 0x10a)) {
        return false;
    }
    if (m_10a <= (*(unsigned char *)(a0 + 0x10a) & -2)) {
        return false;
    }
    if (!Bool((int)((K(2) & *(int *)(a0 + 84)) != 0))) {
        return false;
    }
    return true;
}

int Class_0046d610::Func_0046d610()
{
    int v5;

    v5 = (int)this;
    while ((*(int *)(v5 + 184) != 0 ? *(int *)(*(int *)(v5 + 184) + 64) : 0) != 0) {
        v5 = *(int *)(v5 + 184) != 0 ? *(int *)(*(int *)(v5 + 184) + 64) : 0;
    }
    return v5 + 236;
}

void Class_00407c90::Func_0046dac0(int a0, unsigned char a1)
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

int Class_0046dc60::Func_0046dc60()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (K(1)) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

int Class_0046dcc0::Func_0046dcc0()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (K(1)) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

void Class_0046dd20::Func_0046dd20(int a0, int a1, int a2)
{
    memcpy(this, (void *)&g_7933e0_c, 64);
    m_0 = *(float *)a0;
    m_10 = *(float *)a1;
    m_20 = *(float *)a2;
    m_4 = *(float *)(a0 + 4);
    m_14 = *(float *)(a1 + 4);
    m_24 = *(float *)(a2 + 4);
    m_8 = *(float *)(a0 + 8);
    m_18 = *(float *)(a1 + 8);
    m_28 = *(float *)(a2 + 8);
}

void Class_0046ddb0::Func_0046ddb0(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_10 = *(float *)(a0 + 16);
    m_14 = *(float *)(a0 + 20);
    m_18 = *(float *)(a0 + 24);
    m_20 = *(float *)(a0 + 32);
    m_24 = *(float *)(a0 + 36);
    m_28 = *(float *)(a0 + 40);
}

void EPhysics::Func_0046de30(float a0)
{
    m_104 = g_704d9c_f < a0 ? 0.001f : a0;
}

void Class_00466d10::Func_0046e0a0(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    A64 v11;
    int v5;

    if (m_b8 != 0) {
        v5 = m_b8;
        memcpy((void *)v5, (void *)a0, 64);
        v21 = ((Unk *)m_b8)->Func_0046f930((int)&v11);
        v26 = (int)this + 16;
        memcpy((void *)v26, (void *)v21, 64);
    } else {
        v28 = (int)this + 16;
        memcpy((void *)v28, (void *)a0, 64);
    }
    v39 = Func_00466d10();
    if (v39 != 0) {
        v59 = v45;
        v59 = *(int *)(v39 + 168);
    } else {
        v59 = 0;
    }
    v70 = v59;
    if (v70 != 0) {
        if ((a1 & 1)) {
            ((Unk *)v70)->Func_00439bb0((int)this + 64);
        }
        if ((a1 & 2)) {
            ((Unk *)v70)->Func_00439c10((int)this + 16);
        }
    }
    Func_0046bb80();
}

void Class_00466d10::Func_0046e1b0()
{
    int v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S36 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = (int)this + 16;
    ((Unk *)v5)->Func_00445ad0((int)this + 212, (int)this + 224, (int)this + 200);
    if (Func_00466d10()) {
        v70 = Func_00466d10();
        if (((Bits8<0, 1> *)&*(unsigned char *)(v70 + 0x10c))->v) {
            v93 = (int)this + 212;
            v92 = -*(float *)v93;
            v91 = -*(float *)(v93 + 4);
            v83 = -*(float *)(v93 + 8);
            v26 = v92;
            v21 = v91;
            v11 = v83;
            *(S12 *)((int)this + 212) = *(S12 *)&v26;
            return;
        }
    }
    v153 = (int)this + 200;
    v117 = -*(float *)v153;
    v113 = -*(float *)(v153 + 4);
    v94 = -*(float *)(v153 + 8);
    v45 = v117;
    v39 = v113;
    v28 = v94;
    *(S12 *)((int)this + 200) = *(S12 *)&v45;
}

unsigned char Class_0046ea80::Func_0046ea80(int a0, int a1, int a2)
{
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    a1 = a1 | 1;
    v11 = m_c0;
    for (; v11 != 0; v11 = *(int *)(v11 + 188)) {
        if ((a1 & 3) != 3 && ((Unk *)v11)->Func_00467910()) {
            a1 = a1 | 3;
        }
        v21 = *(int *)(v11 + 184) != 0 ? *(int *)(v11 + 184) : v11 + 16;
        ((Unk *)v11)->Func_0046eb20(v21, a1, 0);
    }
    return v5;
}

unsigned char Class_00466590::Func_0046f120(int a0, int a1)
{
    A64 v21;
    int v11;
    A64 v5;

    if (m_b8 != 0) {
        v11 = ((Unk *)m_b8)->Func_0046f860((int)&v5);
        ((Unk *)v11)->Func_00433e50((int)&v21, a0);
        return Func_0046eb20((int)&v21, a1, 0);
    } else {
        return Func_0046eb20(a0, a1, 0);
    }
}

unsigned char Class_0046f5c0::Func_0046f5c0(int a0, unsigned char a1)
{
    A64 v21;
    int v11;
    int v5;

    if (m_b8 != 0) {
        v5 = m_b8;
    } else {
        v5 = (int)this + 16;
    }
    v11 = v5;
    *(S64 *)&v21 = *(S64 *)v11;
    ((Unk *)&v21)->Func_0046ddb0(a0);
    return Func_0046eb20((int)&v21, (a1 ? 8 : 4) | 2, 0);
}

unsigned char Class_00466590::Func_0046f650()
{
    int v5;

    ((V6_i *)this)->Call();
    v5 = m_c0;
    for (; v5 != 0; v5 = *(int *)(v5 + 188)) {
        ((Unk *)*(int *)(v5 + 184))->Func_0046fa20();
    }
    return Func_0046f120((int)this + 16, 11);
}

int Class_0046f6b0::Func_0046f6b0(int a0, int a1, int a2)
{
    A64 v91;
    int v83;
    A64 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    memcpy(this, (void *)&g_7933e0_c, 64);
    m_40 = a0;
    m_44 = 0;
    m_48 = 0xffff;
    if (a2 != 0) {
        v5 = ((Unk *)a0)->Func_00466d10();
        if (v5 != 0) {
            v21 = v11;
            v21 = *(int *)(v5 + 168);
        } else {
            v21 = 0;
        }
        v26 = v21;
        if (v26 != 0) {
            m_44 = ((Unk *)v26)->Func_00438b70(a2);  // ETriggerA8::FindBone
        }
        if (m_44 == 0) {
            v28 = *(int *)(m_40 + 80);
            if (v26 != 0) {
                v39 = *(int *)(v26 + 24);
                v45 = *(int *)v39;
                v59 = v45;
            } else {
                v59 = (int)"None";
            }
        } else {
            m_48 = ((Unk *)m_44)->Func_00492cc0();  // EBone::GetId
        }
    }
    v83 = Func_0046f860((int)&v70);
    ((Unk *)v83)->Func_00433e50((int)&v91, a1);
    memcpy(this, (void *)&v91, 64);
    return (int)this;
}

int Class_0046f6b0::Func_0046f860(int a0)
{
    A64 v28;
    int v26;
    A64 v21;
    A64 v11;
    int v5;

    if (m_44 == 0) {
        ((Unk *)(m_40 + 16))->Func_006927c0(a0);
        return a0;
    } else {
        v5 = *(int *)(m_40 + 80);
        memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
        ((V28_ii *)v5)->Call((int)&v11);
        v26 = ((Unk *)m_44)->Func_00492b70((int)&v21);
        ((Unk *)&v11)->Func_00433e50((int)&v28, v26);
        ((Unk *)&v28)->Func_00692760(a0);
        return a0;
    }
}

int Class_0046f930::Func_0046f930(int a0)
{
    A64 v39;
    int v28;
    A64 v26;
    A64 v21;
    int v11;
    int v5;

    if (m_44 == 0) {
        v5 = m_40 + 16;
        ((Unk *)v5)->Func_00433e50(a0, (int)this);
        return a0;
    } else {
        v11 = *(int *)(m_40 + 80);
        memcpy((void *)&v21, (void *)&g_7933e0_c, 64);
        ((V28_ii *)v11)->Call((int)&v21);
        v28 = ((Unk *)m_44)->Func_00492b70((int)&v26);
        ((Unk *)&v21)->Func_00433e50((int)&v39, v28);
        ((Unk *)&v39)->Func_00433e50(a0, (int)this);
        return a0;
    }
}

void Class_0046fa20::Func_0046fa20()
{
    int v11;
    int v5;

    if (m_48 == 0xffff) {
        return;
    }
    v11 = ((Unk *)m_40)->Func_00466d10();
    v5 = *(int *)(v11 + 168);
    if (v5 != 0) {
        m_44 = ((Unk *)v5)->Func_00438f30(m_48);
        return;
    }
    m_44 = 0;
}

int Class_0046fa80::Func_0046fa80(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(4, 1);
    v5 = v21 != 0 ? (*(int *)v21 = *(int *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

int Class_0046faf0::Func_0046faf0(int a0)
{
    S16 v5;

    (int)memmove((void *)(*(int *)a0 + *(int *)(a0 + 4) * 4), (const void *)m_0, m_4 << 2);
    *(int *)(a0 + 4) = *(int *)(a0 + 4) + m_4;
    return ((Unk *)(a0 + 8))->Func_00411070(*(int *)(a0 + 4) << 2);
}

void Func_0046fc70(int a0, int a1, unsigned char a2)
{
    S48 v190;
    S60 v148;
    S60 v144;
    int v140;
    S12 v106;
    S12 v102;
    S16 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    int v59;
    S12 v45;
    S12 v39;
    int v28;
    S12 v26;
    S36 v21;
    S12 v11;
    S16 v5;

    if (!(g_786b38 & 1)) {
        g_786b38 = g_786b38 | 1;
        g_786af8_f = 1.0f;
        g_786afc_f = 0.0f;
        g_786b00_f = 0.0f;
        g_786b04_f = 1.0f;
        g_786b08_f = 0.0f;
        g_786b0c_f = 1.0f;
        g_786b10_f = 0.0f;
        g_786b14_f = 1.0f;
        g_786b18_f = 0.0f;
        g_786b1c_f = 0.0f;
        g_786b20_f = 1.0f;
        g_786b24_f = 1.0f;
        g_786b28_f = 0.7f;
        g_786b2c_f = 0.7f;
        g_786b30_f = 0.7f;
        g_786b34_f = 1.0f;
    }
    if (*(int *)(a0 + 124) == 1) {
        return;
    }
    if (a1 > 3) {
        v140 = 3;
        goto L_46fd61;
    }
    if (a1 < 0) {
        v140 = 0;
        goto L_46fd61;
    }
    v140 = a1;
    L_46fd61:;
    *(S16 *)&v5 = *(S16 *)((v140 << 4) + (int)&g_786af8_f);
    v91 = 0.0f;
    v83 = 1.0f;
    v70 = 0.0f;
    ((Unk *)&v91)->Func_00401e80((int)&v11, (float)a1);
    if (*(int *)(a0 + 124) == 3) {
        ((Unk *)&v5)->Func_00475e50(0.8f);
    } else {
        if (*(int *)(a0 + 124) == 4) {
            v28 = a0 + (*(int *)(a0 + 128) << 4) + 72;
            ((Unk *)((Unk *)(a0 + 20))->Func_00401dc0((int)&v92, v28))->Func_00401e20((int)&v26, ((Unk *)(a0 + 144))->Func_00401e80((int)&v93, *(float *)(v28 + 12)));
            v117 = 0.0f;
            v113 = 1.0f;
            v94 = 0.0f;
            ((Unk *)(a0 + 144))->Func_00418a10((int)&v153, (int)&v117);
            ((Unk *)((Unk *)&v153)->Func_00413410((int)&v157))->Func_00401e80((int)&v45, 5.0f);
            ((Unk *)&v45)->Func_00418a10((int)&v8, a0 + 144);
            ((Unk *)((Unk *)&v8)->Func_00413410((int)&v19))->Func_00401e80((int)&v39, 5.0f);
            ((Unk *)g_78bc1c)->Func_00418c80(((Unk *)&v26)->Func_00401e20((int)&v34, (int)&v45), ((Unk *)&v26)->Func_00401dc0((int)&v24, (int)&v45), (int)&g_791508_c, 0);
            ((Unk *)g_78bc1c)->Func_00418c80(((Unk *)&v26)->Func_00401e20((int)&v43, (int)&v39), ((Unk *)&v26)->Func_00401dc0((int)&v38, (int)&v39), (int)&g_791508_c, 0);
            ((Unk *)g_78bc1c)->Func_00418c90((int)&v26, ((Unk *)&v26)->Func_00401dc0((int)&v85, ((Unk *)(a0 + 144))->Func_00401e80((int)&v80, 1e+01f)), (int)&g_791508_c, 0);
            ((Unk *)&v5)->Func_00475e50(0.6f);
        }
    }
    if (a2) {
        *(S16 *)&v5 = *(S16 *)((Unk *)&v96)->Func_00445a90(1.0f, 1.0f, 1.0f, 1.0f);
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(a0 + 8, a0 + 20, (int)&v5, 0);
    }
    ((Unk *)a0)->Func_00412270((int)&v21);
    v59 = 0;
    for (; v59 < 3; v59 = v59 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(((Unk *)((int)&v21 + v59 * 12))->Func_00401dc0((int)&v106, (int)&v11), ((Unk *)((int)&v21 + (v59 + 1) % 3 * 12))->Func_00401dc0((int)&v102, (int)&v11), (int)&v5, 0);
    }
}
