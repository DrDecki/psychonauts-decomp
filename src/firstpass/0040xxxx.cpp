// First pass, functions 0x00400000 to 0x0040ffff.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S80 { int m[20]; };
struct S304 { int m[76]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern char g_7024e0_c;
extern char g_7024ec_c;
extern char g_7024fc_c;
extern char g_702504_c;
extern char g_702508_c;
extern char g_702510_c;
extern char g_702514_c;
extern char g_70251c_c;
extern char g_702524_c;
extern char g_702528_c;
extern char g_70252c_c;
extern char g_702530_c;
extern char g_702534_c;
extern char g_702c38_c;
extern char g_702c48_c;
extern char g_7031b0_c;
extern char g_7031c0_c;
extern char g_720014_c;
extern char g_77875c_c;
extern char g_782008_c;
extern char g_782130_c;
extern char g_782420_c;
extern char g_782820_c;
extern char g_782e78_c;
extern char g_782ef4_c;
extern char g_782ef8_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_7020d8_f;
extern float g_7023b8_f;
extern float g_77e068_f;
extern float g_77e06c_f;
extern float g_77e070_f;
extern float g_77e074_f;
extern float g_782f04_f;
extern float g_782f08_f;
extern int g_71ff54;
extern int g_71ff64;
extern int g_71ff74;
extern int g_71ff84;
extern int g_71ff94;
extern int g_71ffa4;
extern int g_71ffb4;
extern int g_77e064;
extern int g_77e078;
extern int g_77e080_a[];
extern int g_782420_a[];
extern int g_782440;
extern int g_782444;
extern int g_782454;
extern int g_78248c;
extern int g_7824e0;
extern int g_7824e4;
extern int g_7824e8;
extern int g_7824ec;
extern int g_7824f0;
extern int g_7824f4;
extern int g_7824f8;
extern int g_7824fc;
extern int g_782500;
extern int g_782504;
extern int g_782524;
extern int g_782528;
extern int g_78252c;
extern int g_782530;
extern int g_782534;
extern int g_782538;
extern int g_78253c;
extern int g_782540;
extern int g_782544;
extern int g_782548;
extern int g_78254c;
extern int g_782550;
extern int g_782554;
extern int g_782558;
extern int g_78255c;
extern int g_782560;
extern int g_782564;
extern int g_782568;
extern int g_78256c;
extern int g_782570;
extern int g_782574;
extern int g_782578;
extern int g_78257c;
extern int g_782580;
extern int g_782584;
extern int g_782588;
extern int g_7825c8;
extern int g_7825e0;
extern int g_7825e4;
extern int g_7825e8;
extern int g_7825ec;
extern int g_7825f0;
extern int g_7825f4;
extern int g_7825f8;
extern int g_7825fc;
extern int g_782600;
extern int g_782604;
extern int g_782708;
extern int g_78270c;
extern int g_782710;
extern int g_782714;
extern int g_782718;
extern int g_78271c;
extern int g_782720;
extern int g_78278c;
extern int g_782790;
extern int g_782794;
extern int g_782798;
extern int g_78279c;
extern int g_782820_a[];
extern int g_782824;
extern int g_782828;
extern int g_78282c;
extern int g_782830;
extern int g_782834;
extern int g_782838;
extern int g_78283c;
extern int g_782840;
extern int g_782844;
extern int g_782848;
extern int g_78284c;
extern int g_782850;
extern int g_782854;
extern int g_782858;
extern int g_78285c;
extern int g_782860;
extern int g_782864;
extern int g_782868;
extern int g_78286c;
extern int g_782870;
extern int g_782874;
extern int g_782878;
extern int g_78287c;
extern int g_782880;
extern int g_782884;
extern int g_782888;
extern int g_78288c;
extern int g_782890;
extern int g_782894;
extern int g_782898;
extern int g_78289c;
extern int g_7828a0;
extern int g_7828a4;
extern int g_7828a8;
extern int g_7828ac;
extern int g_7828b0;
extern int g_7828b4;
extern int g_7828b8;
extern int g_7828bc;
extern int g_7828c0;
extern int g_7828c4;
extern int g_7828c8;
extern int g_7828cc;
extern int g_7828d0;
extern int g_7828d4;
extern int g_7828d8;
extern int g_7828dc;
extern int g_7828e0;
extern int g_7828e4;
extern int g_7828e8;
extern int g_7828ec;
extern int g_7828f0;
extern int g_7828f4;
extern int g_7828f8;
extern int g_7828fc;
extern int g_782900;
extern int g_782904;
extern int g_782908;
extern int g_78290c;
extern int g_782910;
extern int g_782914;
extern int g_782918;
extern int g_78291c;
extern int g_782920;
extern int g_782924;
extern int g_782928;
extern int g_78292c;
extern int g_782930;
extern int g_782934;
extern int g_782938;
extern int g_78293c;
extern int g_782940;
extern int g_782944;
extern int g_782948;
extern int g_78294c;
extern int g_782950;
extern int g_782954;
extern int g_782958;
extern int g_78295c;
extern int g_782960;
extern int g_782964;
extern int g_782968;
extern int g_78296c;
extern int g_782978;
extern int g_78297c;
extern int g_782980;
extern int g_7829b0;
extern int g_7829b4;
extern int g_7829b8;
extern int g_7829e0;
extern int g_7829ec;
extern int g_782a04;
extern int g_782a0c;
extern int g_782a14;
extern int g_782a18;
extern int g_782a54;
extern int g_782a60;
extern int g_782a64;
extern int g_782a68;
extern int g_782a6c;
extern int g_782a70;
extern int g_782a74;
extern int g_782a78;
extern int g_782a7c;
extern int g_782a84;
extern int g_782a90;
extern int g_782a94;
extern int g_782aa0;
extern int g_782aa4;
extern int g_782aa8;
extern int g_782ab0;
extern int g_782ad8;
extern int g_782ae0;
extern int g_782ae8;
extern int g_782aec;
extern int g_782af4;
extern int g_782afc;
extern int g_782b00;
extern int g_782b34;
extern int g_782b3c;
extern int g_782b40;
extern int g_782b44;
extern int g_782b4c;
extern int g_782b54;
extern int g_782b5c;
extern int g_782b60;
extern int g_782b64;
extern int g_782b68;
extern int g_782b6c;
extern int g_782b8c;
extern int g_782b90;
extern int g_782b94;
extern int g_782b98;
extern int g_782b9c;
extern int g_782bac;
extern int g_782bb4;
extern int g_782bb8;
extern int g_782bbc;
extern int g_782bc0;
extern int g_782bc4;
extern int g_782bc8;
extern int g_782bcc;
extern int g_782bd0;
extern int g_782bd4;
extern int g_782c20;
extern int g_782c24;
extern int g_782c28;
extern int g_782c2c;
extern int g_782c30;
extern int g_782c34;
extern int g_782c38;
extern int g_782c3c;
extern int g_782c40;
extern int g_782c60;
extern int g_782c64;
extern int g_782c68;
extern int g_782c6c;
extern int g_782c70;
extern int g_782c74;
extern int g_782c78;
extern int g_782c7c;
extern int g_782c80;
extern int g_782c84;
extern int g_782c88;
extern int g_782c8c;
extern int g_782c90;
extern int g_782c94;
extern int g_782c98;
extern int g_782c9c;
extern int g_782ca0;
extern int g_782ca4;
extern int g_782ca8;
extern int g_782cac;
extern int g_782cb0;
extern int g_782cb4;
extern int g_782cb8;
extern int g_782cbc;
extern int g_782cc0;
extern int g_782cc4;
extern int g_782cc8;
extern int g_782ccc;
extern int g_782cd0;
extern int g_782cd4;
extern int g_782cd8;
extern int g_782cdc;
extern int g_782ce0;
extern int g_782ce4;
extern int g_782ce8;
extern int g_782cec;
extern int g_782cf0;
extern int g_782cf4;
extern int g_782cf8;
extern int g_782cfc;
extern int g_782d00;
extern int g_782d04;
extern int g_782d08;
extern int g_782d0c;
extern int g_782d10;
extern int g_782d14;
extern int g_782d18;
extern int g_782d1c;
extern int g_782d20;
extern int g_782d20_a[];
extern int g_782d24;
extern int g_782d28;
extern int g_782d2c;
extern int g_782d30;
extern int g_782d34;
extern int g_782d38;
extern int g_782d3c;
extern int g_782d40;
extern int g_782d44;
extern int g_782d48;
extern int g_782d4c;
extern int g_782d50;
extern int g_782d54;
extern int g_782d58;
extern int g_782d5c;
extern int g_782d60;
extern int g_782d64;
extern int g_782d68;
extern int g_782d6c;
extern int g_782d70;
extern int g_782ef0;
extern int g_782ef4;
extern int g_782ef8;
extern int g_782efc;
extern int g_782f0c;
extern int g_782f10;
extern int g_782f14;
extern int g_782f18;
extern int g_78bc20;
extern int g_795868;
extern unsigned char g_77e060_b;
extern unsigned char g_77e061_b;
extern unsigned char g_782131_b;
extern unsigned char g_782f00_b;
extern unsigned char g_782f01_b;
extern unsigned char g_782f02_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V1_iiii {
    virtual void v0();
    virtual int Call(int, int, int);
};
struct W2_i {
    virtual void v0();
    virtual void v1();
    virtual int __stdcall Call();
};
struct W3_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int __stdcall Call(int);
};
struct W3_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int __stdcall Call(int, int, int);
};
struct W3_iiiiiiiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int __stdcall Call(int, int, int, int, int, int, int, int);
};
struct W4_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call(int);
};
struct W4_iiiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call(int, int, int, int);
};
struct W4_iiiiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call(int, int, int, int, int);
};
struct W5_isi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int __stdcall Call(const char *, int);
};
struct V5_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int, int);
};
struct W6_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int __stdcall Call(int, int);
};
struct W7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int __stdcall Call();
};
struct W8_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int __stdcall Call();
};
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
};
struct W8_isi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int __stdcall Call(const char *, int);
};
struct W9_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int __stdcall Call(int, int);
};
struct W10_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
};
struct W11_ii {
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
    virtual int __stdcall Call(int);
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
struct W13_iii {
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
    virtual int __stdcall Call(int, int);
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
struct W18_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
};
struct V19_if {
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
    virtual int Call(float);
};
struct W25_i {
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
    virtual int __stdcall Call();
};

extern "C" __declspec(dllimport) int __stdcall CoCreateInstance(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CoInitialize(int);
extern "C" __declspec(dllimport) int __stdcall CoSetProxyBlanket(int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CoUninitialize();
extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(const char *, int);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall GetKeyboardLayout(int);
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int);
extern "C" __declspec(dllimport) int __stdcall MapVirtualKeyExA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);
extern "C" __declspec(dllimport) int __stdcall SysAllocString(const char *);
extern "C" __declspec(dllimport) int __stdcall SysFreeString(int);
extern "C" __declspec(dllimport) int __stdcall SysStringLen(int);
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall VariantClear(int);
extern "C" __declspec(dllimport) int __stdcall VariantInit(int);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl _time64(int);
extern "C" __declspec(dllimport) int __cdecl swscanf(int, const char *, int);

// member functions of any class
struct Unk {
    int Func_004010b0();
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00402040(int);
    int Func_00402100();
    void Func_004021c0();
    bool Func_004067d0(int, int, int);
    bool Func_004067d0(int, int, unsigned char);
    bool Func_0067bc80();
    int Func_0067d310();
    bool Func_0067e5e0();
    int Func_0067e630();
};

void Func_00401000(int);
void Func_00401220();
int Func_004014e0();
void Func_00401520(int);
int Func_00401540(int);
float Func_00401570(float);
double Func_00401590(double);
int Func_004015a0(float);
float Func_004015c0(float);
float Func_004015e0(float);
bool Func_004015f0(float, float, float);
float Func_00401640(float, float);
float Func_004016c0(float, float, float);
int Func_004016e0(int);
int Func_00401710(int);
int Func_00401740(int);
int Func_00401770(int, int);
void Func_004017c0(int, int, int);
float Func_00401850(int, int);
float Func_004018b0(int, int);
float Func_004018e0(int, int);
bool Func_00401940(int, int);
bool Func_00401990(int, int);
bool Func_00401a30(int, int, int, int);
bool Func_00401a70(int, int, int, int);
bool Func_00401ab0(int, int);
bool Func_00401af0(int, int);
bool Func_00401b30(int, int, int);
bool Func_00401d00(int, int);
bool Func_00401ed0(int, int);
bool Func_00401f90(int, int, int);
bool Func_00401fd0(int, int, int);
bool Func_00402010(int, int);
int Func_00402740(int, int);
int Func_00402960(int);
int __stdcall Func_00402b00(int, int);
int __stdcall Func_00402b70(int, int);
int Func_00402cf0();
int Func_00402ea0(int);
int Func_00403120(int);
bool Func_00403500(int, int, int);
void Func_00403600(float);
float Func_00403650();
int Func_00403660(int, int, int);
int Func_004038b0(float, float, float);
int Func_00403960(int, int);
void Func_00403a10(int);
void Func_00403a90(int);
void Func_00403ad0(int);
int Func_00403b80(int);
void Func_00403b80(unsigned char);
void Func_00403c20();
void Func_00403d20();
void Func_00403e00();
void Func_00403f00();
void Func_00403fd0();
void Func_004040a0();
void Func_00404170();
void Func_00404cd0();
void Func_004053e0(float);
float Func_00405430();
unsigned char Func_00405440();
void Func_00405450(int, int);
int Func_00405470(int, bool);
int Func_00405470(int, int);
void Func_00405470(int, unsigned char);
void Func_00405550(int);
void Func_00405590();
void Func_004055d0(int);
int Func_004058e0(int);
void Func_004058e0(unsigned char);
int Func_00405910(int);
int Func_00405930(int);
int Func_00405950(int);
void Func_00405970(int, int);
int Func_00405990();
bool Func_004059b0(int, int, int);
void Func_00405b10(int, int);
int Func_00405b30(int, int);
int Func_00405b50(int, int);
int Func_00405b70(int);
int Func_00405b80(int);
int Func_00405b90(int);
int Func_00405bf0(int);
void Func_00405c20();
bool Func_00405d50(int);
bool Func_00405db0(int);
unsigned char Func_00405e50(int);
int Func_004062e0();
int Func_004065f0(int);
int Func_00406740(float, float);
unsigned char Func_004067c0();
int Func_00406930(int, int, int);
void Func_00406ba0();
int Func_00406bb0(int);
void Func_00406bd0(int);
bool Func_00465440();
int __stdcall Func_006ecd8a(int, int);
int __stdcall Func_006ecd90(int, int);
int Func_006ed06e(int, int, int);
int sprintf_safe(int, int, const char *, int);

class Class_004010b0 : public Unk {
public:
    int Func_004010b0();
};

class Class_00402040 : public Unk {
public:
    int Func_00402040(int a0);

    S12 m_0;
};

class Class_00402100 : public Unk {
public:
    int Func_00402100();

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    float m_30;
    int m_34;
    unsigned char m_38;
    unsigned char m_39;
    char pad3a[0x2];
    int m_3c;
    unsigned char m_40;
};

class Class_004021c0 : public Unk {
public:
    void Func_004021c0();

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    int m_8;
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;
    unsigned char m_1d;
    char pad1e[0x2];
    int m_20;
    unsigned char m_24;
    unsigned char m_25;
    char pad26[0x2];
    int m_28;
    unsigned char m_2c;
    unsigned char m_2d;
    char pad2e[0x2];
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
    float m_40;
    unsigned char m_44;
    unsigned char m_45;
    char pad46[0x2];
    int m_48;
    float m_4c;
    unsigned char m_50;
};

class Class_004067d0 : public Unk {
public:
    bool Func_004067d0(int a0, int a1, unsigned char a2);
};

class DFMath : public Unk {
public:
    static int FindIntersectionCullBackfacing_00694b30(const EVec3 &, const EVec3 &, float, const ETri3 &, float &, EVec2 *);
    static int FindIntersection_00694980(const EVec3 &, const EVec3 &, float, const ETri3 &, float &, EVec2 *);
    static bool FindIntersection_00694ea0(const EVec3 &, const EVec3 &, float, const EBox3 &, float &, float &);
    static bool TestIntersection_00696690(const EBox3 &, const EFrustum &);
};

class EDisplayOptions : public Unk {
public:
    int Construct();
};

class EGameSettingsList : public Unk {
public:
    int FindSetting(const char *str, bool a1);
    int FindSetting(int, int);
};

class EISACTSoundManager : public Unk {
public:
    int Construct(int, int);
};

class ERenderer : public Unk {
public:
    int BeginSwap();
    int EndSwap(int);
    bool Init(void *, unsigned int);
    int RestoreRenderTarget();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &vec3);

    float m_0;
    float m_4;
    float m_8;
};

inline int Part_00401000_1(int a100)
{
    return ((Unk *)a100)->Func_004010b0();
}

void Func_00401000(int a0)
{
    S44 v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v26 = (int)_aligned_malloc(0x1660, 16);
    v11 = v26 != 0 ? Part_00401000_1(v26) : 0;
    v5 = 7;
    ((ERenderer *)v11)->Init((void *)a0, v5); UNUSED(K(1)); UNUSED(K(1));
    while (K(1)) {
        v21 = 1;
        while (v21) {
            ((ERenderer *)v11)->RestoreRenderTarget();
            ((Unk *)v11)->Func_0067e5e0();
            ((ERenderer *)v11)->BeginSwap();
            ((ERenderer *)v11)->EndSwap(1);
            ((Unk *)v11)->Func_0067e630();
            v21 = ((Unk *)v11)->Func_0067bc80();
        }
    }
}

int Class_004010b0::Func_004010b0()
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

    ((EDisplayOptions *)((int)this + 0x2c4))->Construct();
    ((Unk *)((int)this + 0x2d8))->Func_0067d310();
    v5 = (int)this + 0x330;
    ((Unk *)v5)->Func_004021c0();
    v21 = 4;
    v11 = (int)this + 0x3b0;
    while ((v21 = v21 - 1) >= 0) {
        ((Unk *)v11)->Func_00402100();
        v11 = v11 + 68;
    }
    v26 = (int)this + 0x4d0;
    memcpy((void *)v26, (void *)&g_7933e0_c, 64);
    v28 = (int)this + 0x510;
    memcpy((void *)v28, (void *)&g_7933e0_c, 64);
    v39 = (int)this + 0x550;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v59 = 0x101;
    v45 = (int)this + 0x5a8;
    while ((v59 = v59 - 1) >= 0) {
        v45 = v45 + 16;
    }
    v83 = 8;
    v70 = (int)this + 0x15bc;
    while ((v83 = v83 - 1) >= 0) {
        v70 = v70 + 16;
    }
    v91 = (int)this + 0x164c;
    *(float *)(v91 + 8) = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)v91 = 0.0f;
    return (int)this;
}

void Func_00401220()
{
    S8 v19;
    int v8;
    int v157;
    int v153;
    S8 v117;
    S304 v113;
    S304 v94;
    int v93;
    int v92;
    S44 v91;
    int v83;
    S32 v70;
    S60 v59;
    S60 v45;
    S60 v39;
    S60 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    srand(_time64(0));
    *(unsigned char *)((K(13) << 3) + 0x7957b8) = 0;
    v157 = (int)_aligned_malloc(0x4b8, 16);
    if (v157 != 0) {
        v8 = ((EISACTSoundManager *)v157)->Construct(1, 1);
    } else {
        v8 = 0;
    }
    v92 = v8;
    v11 = 50;
    v93 = FindFirstFileA("D:\\WorkResource\\Sounds\\XACT Wavebanks\\*.xwb", (int)&v91);
    if (v93 != -1) {
        do {
            _snprintf((char *)(int)&v94, 0x12c, "D:\\WorkResource\\Sounds\\XACT Wavebanks\\%s", (int)&v83);
            ((V1_iiii *)v92)->Call((int)&v94, v11, 1);
        } while (FindNextFileA(v93, (int)&v91));
        FindClose(v93);
    }
    v93 = FindFirstFileA("D:\\WorkResource\\Sounds\\XACT Soundbanks\\*.xsb", (int)&v91);
    if (v93 != -1) {
        do {
            sprintf_safe((int)&v113, 0x12c, "D:\\WorkResource\\Sounds\\XACT Soundbanks\\%s", (int)&v83);
            ((V5_iii *)v92)->Call((int)&v113, 1);
        } while (FindNextFileA(v93, (int)&v91));
        FindClose(v93);
    }
    v5 = ((V8_is *)v92)->Call("LittleBirdIdle");
    (*(int *)&v26) = 0;
    *(int *)((int)&v26 + 4) = 0;
    v21 = 0;
    while (K(1)) {
        ((V19_if *)v92)->Call(0.1f);
        *(__int64 *)&v117 = ((__int64 (__cdecl *)(int))_time64)(0);
        *(__int64 *)&v19 = *(__int64 *)&v117 - *(__int64 *)&v26;
        if (*(__int64 *)&v19 >= 3) {
            *(int *)&v26 = *(int *)&v117;
            *(int *)((int)&v26 + 4) = *(int *)((int)&v117 + 4);
            v153 = 0;
            for (; v153 < 12; v153 = v153 + 1) {
                ((V12_iiii *)v92)->Call(v5, 0, 0);
                ((V11_iiii *)v92)->Call(v5, 0, 0);
            }
        }
        v21 = ((V15_ii *)v92)->Call(v5);
    }
}

int Func_004014e0()
{
    int v11;
    int v5;

    v5 = TlsGetValue(g_795868);
    if (v5 != (int)&g_795870_c) {
        v11 = 0;
    }
    if (v5 != 0) {
        return v5;
    } else {
        return (int)&g_795870_c;
    }
}

void Func_00401520(int a0)
{
    *(int *)a0 = *(int *)a0 & 0x7fffffff;
}

int Func_00401540(int a0)
{
    int v5;

    if ((a0 & -0x80000000)) {
        v5 = -a0;
    } else {
        v5 = a0;
    }
    return v5;
}

float Func_00401570(float a0)
{
    *(int *)&a0 = *(int *)&a0 & 0x7fffffff;
    return a0;
}

double Func_00401590(double a0)
{
    return fabs(a0);
}

int Func_004015a0(float a0)
{
    int v5;

    __asm { fld a0
    fistp v5 }
    return v5;
}

float Func_004015c0(float a0)
{
    float v5;

    v5 = a0 * a0;
    return v5;
}

float Func_004015e0(float a0)
{
    __asm { fld a0
    fsqrt
    fstp a0 }
    return a0;
}

bool Func_004015f0(float a0, float a1, float a2)
{
    float v11;
    float v5;

    v5 = KD(a0) - a1;
    v11 = v5 * v5;
    return v11 <= RetF(a2 * a2);
}

float Func_00401640(float a0, float a1)
{
    float v28;
    float v26;
    float v21;
    float v11;
    double v5;

    if (a1 != 0.0f) {
        v5 = a0 / a1;
    } else {
        if (a0 == 0.0f) {
            v11 = 0.0f;
        } else {
            if (a0 > 0.0f) {
                v21 = 1.0f;
            } else {
                v21 = -1.0f;
            }
            v11 = v21;
        }
        v26 = g_7020d8_f * v11;
        v5 = v26;
    }
    v28 = v5;
    return v28;
}

float Func_004016c0(float a0, float a1, float a2)
{
    float v5;

    v5 = (1.0f - a2) * a0 + a2 * a1;
    return v5;
}

int Func_004016e0(int a0)
{
    return (a0 & 7) ? (((unsigned int)a0 >> 3) + 1) * 8 : a0;
}

int Func_00401710(int a0)
{
    int v5;

    if ((a0 & 15)) {
        v5 = ((unsigned int)a0 >> 4 << 4) + 16;
    } else {
        v5 = a0;
    }
    return v5;
}

int Func_00401740(int a0)
{
    int v5;

    if ((a0 & 31)) {
        v5 = ((unsigned int)a0 >> 5 << 5) + 32;
    } else {
        v5 = a0;
    }
    return v5;
}

int Func_00401770(int a0, int a1)
{
    int v11;
    int v5;

    v5 = (a1 >> 1) * 6 + a0;
    if ((a1 & 1)) {
        v11 = ((SBits<8, 24> *)&*(int *)(v5 + 2))->v;
        goto L_4017ad;
    }
    v11 = ((SBits<0, 24> *)&*(int *)v5)->v;
    L_4017ad:;
    return v11;
}

void Func_004017c0(int a0, int a1, int a2)
{
    int v5;

    v5 = (a1 >> 1) * 6 + a0;
    if ((a1 & 1)) {
        ((Bits32<8, 24> *)&*(int *)(v5 + 2))->v = a2;
        return;
    }
    ((Bits32<0, 24> *)&*(int *)v5)->v = a2;
}

float Func_00401850(int a0, int a1)
{
    float v5;

    v5 = (*(float *)a0 - *(float *)a1) * (*(float *)a0 - *(float *)a1) + (*(float *)(a0 + 4) - *(float *)(a1 + 4)) * (*(float *)(a0 + 4) - *(float *)(a1 + 4)) + (*(float *)(a0 + 8) - *(float *)(a1 + 8)) * (*(float *)(a0 + 8) - *(float *)(a1 + 8));
    return v5;
}

float Func_004018b0(int a0, int a1)
{
    float v11;
    float v5;

    v5 = Func_00401850(a0, a1);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

float Func_004018e0(int a0, int a1)
{
    float v5;

    v5 = ((EVec3 *)a0)->Dot(*(const EVec3 *)a1) + *(float *)(a1 + 12);
    return v5;
}

// EVec3::Dot(EVec3 const&) const
float EVec3::Dot(const EVec3 &vec3)
{
    return m_0 * *(float *)&vec3 + m_4 * *(float *)((int)&vec3 + 4) + m_8 * *(float *)((int)&vec3 + 8);
}

bool Func_00401940(int a0, int a1)
{
    return Func_00401850(a0, a1) < (float)(*(float *)(a1 + 12) * *(float *)(a1 + 12));
}

bool Func_00401990(int a0, int a1)
{
    return *(float *)a0 >= *(float *)a1 && *(float *)a0 <= *(float *)(a1 + 12) && *(float *)(a0 + 4) >= *(float *)(a1 + 4) && *(float *)(a0 + 4) <= *(float *)(a1 + 16) && *(float *)(a0 + 8) >= *(float *)(a1 + 8) && *(float *)(a0 + 8) <= *(float *)(a1 + 20);
}

bool Func_00401a30(int a0, int a1, int a2, int a3)
{
    return (int)(DFMath::FindIntersection_00694980(*(const EVec3 *)a0, *(const EVec3 *)(a0 + 24), *(float *)(a0 + 36), *(const ETri3 *)a1, *(float *)a2, (EVec2 *)a3) != 0);
}

bool Func_00401a70(int a0, int a1, int a2, int a3)
{
    return (int)(DFMath::FindIntersectionCullBackfacing_00694b30(*(const EVec3 *)a0, *(const EVec3 *)(a0 + 24), *(float *)(a0 + 36), *(const ETri3 *)a1, *(float *)a2, (EVec2 *)a3) != 0);
}

bool Func_00401ab0(int a0, int a1)
{
    int v5;

    return (int)(DFMath::FindIntersection_00694980(*(const EVec3 *)a0, *(const EVec3 *)(a0 + 24), *(float *)(a0 + 36), *(const ETri3 *)a1, *(float *)&v5, 0) != 0);
}

bool Func_00401af0(int a0, int a1)
{
    int v5;

    return (int)(DFMath::FindIntersectionCullBackfacing_00694b30(*(const EVec3 *)a0, *(const EVec3 *)(a0 + 24), *(float *)(a0 + 36), *(const ETri3 *)a1, *(float *)&v5, 0) != 0);
}

bool Func_00401b30(int a0, int a1, int a2)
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

    *(S12 *)&v21 = *(S12 *)a1;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    *(int *)&v11 = *(int *)&v11 & 0x7fffffff;
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    v26 = *(float *)a2;
    *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
    if (v21 + *(float *)a0 < v26) {
        return false;
    }
    v28 = *(float *)(a2 + 4);
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    if (v11 + *(float *)(a0 + 4) < v28) {
        return false;
    }
    v39 = *(float *)(a2 + 8);
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    if (v5 + *(float *)(a0 + 8) < v39) {
        return false;
    }
    v45 = KD(*(float *)(a2 + 4) * *(float *)(a1 + 8)) - *(float *)(a1 + 4) * *(float *)(a2 + 8);
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v83 = *(float *)(a0 + 4) * v5 + *(float *)(a0 + 8) * v11;
    if (v83 < v45) {
        return false;
    }
    v59 = KD(*(float *)a2 * *(float *)(a1 + 8)) - *(float *)a1 * *(float *)(a2 + 8);
    *(int *)&v59 = *(int *)&v59 & 0x7fffffff;
    v91 = *(float *)a0 * v5 + *(float *)(a0 + 8) * v21;
    if (v91 < v59) {
        return false;
    }
    v70 = KD(*(float *)a2 * *(float *)(a1 + 4)) - *(float *)a1 * *(float *)(a2 + 4);
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    v92 = *(float *)a0 * v11 + *(float *)(a0 + 4) * v21;
    if (v92 < v70) {
        return false;
    }
    return true;
}

bool Func_00401d00(int a0, int a1)
{
    S48 v83;
    S60 v70;
    S36 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((Unk *)(a0 + 12))->Func_00401e20((int)&v26, a0))->Func_00401e80((int)&v11, 0.5f);
    ((Unk *)((Unk *)(a1 + 12))->Func_00401e20((int)&v59, a1))->Func_00401e80((int)&v21, 0.5f);
    ((Unk *)((Unk *)((Unk *)(a0 + 12))->Func_00401dc0((int)&v28, a0))->Func_00401e20((int)&v45, ((Unk *)(a1 + 12))->Func_00401dc0((int)&v39, a1)))->Func_00401e80((int)&v5, 0.5f);
    return Func_00401b30((int)&v21, (int)&v11, (int)&v5);
}

bool Func_00401ed0(int a0, int a1)
{
    S48 v83;
    S60 v70;
    S36 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((Unk *)(a0 + 12))->Func_00401e20((int)&v26, a0))->Func_00401e80((int)&v11, 0.5f);
    ((Unk *)((Unk *)(a1 + 12))->Func_00401e20((int)&v59, a1))->Func_00401e80((int)&v21, 0.5f);
    ((Unk *)((Unk *)((Unk *)(a0 + 12))->Func_00401dc0((int)&v28, a0))->Func_00401e20((int)&v45, ((Unk *)(a1 + 12))->Func_00401dc0((int)&v39, a1)))->Func_00401e80((int)&v5, 0.5f);
    return Func_00401b30((int)&v21, (int)&v11, (int)&v5);
}

bool Func_00401f90(int a0, int a1, int a2)
{
    S12 v21;
    S12 v11;
    int v5;

    ((Unk *)(a0 + 12))->Func_00401e20((int)&v11, a0);
    return DFMath::FindIntersection_00694ea0(*(const EVec3 *)a0, *(const EVec3 *)&v11, 1.0f, *(const EBox3 *)a1, *(float *)a2, *(float *)&v5);
}

bool Func_00401fd0(int a0, int a1, int a2)
{
    int v5;

    return DFMath::FindIntersection_00694ea0(*(const EVec3 *)a0, *(const EVec3 *)(a0 + 24), *(float *)(a0 + 36), *(const EBox3 *)a1, *(float *)a2, *(float *)&v5);
}

bool Func_00402010(int a0, int a1)
{
    S16 v21;
    S60 v11;
    S24 v5;

    return DFMath::TestIntersection_00696690(*(const EBox3 *)(((Unk *)&v5)->Func_00402040(a0)), *(const EFrustum *)a1);
}

int Class_00402040::Func_00402040(int a0)
{
    S24 v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v39 = (int)this + 12;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v70 = *(float *)(a0 + 12);
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a0 + 12);
    v21 = v70;
    v11 = v59;
    v5 = v45;
    m_0 = *(S12 *)((Unk *)a0)->Func_00401e20((int)&v26, (int)&v21);
    *(S12 *)((int)this + 12) = *(S12 *)((Unk *)a0)->Func_00401dc0((int)&v28, (int)&v21);
    return (int)this;
}

int Class_00402100::Func_00402100()
{
    m_0 = 1;
    m_4 = 0;
    m_8 = 2;
    m_c = 2;
    m_10 = 3;
    m_14 = 2;
    m_18 = 2;
    m_1c = 3;
    m_20 = 1;
    m_24 = 3;
    m_28 = 3;
    m_2c = 1;
    m_30 = 0.0f;
    m_34 = 0;
    m_38 = 0;
    m_39 = 0;
    m_3c = 0;
    m_40 = 0;
    return (int)this;
}

void Class_004021c0::Func_004021c0()
{
    m_0 = 1;
    m_4 = 3;
    m_8 = 1;
    m_c = 0;
    m_10 = 2;
    m_14 = 1;
    m_18 = 3;
    m_1c = 1;
    m_1d = 1;
    m_20 = 4;
    m_24 = 0;
    m_25 = 1;
    m_28 = 6;
    m_2c = 0;
    m_2d = 0;
    m_30 = 1.0f;
    m_34 = 1.0f;
    m_38 = 1.0f;
    m_3c = 1.0f;
    m_40 = 1.0f;
    m_44 = 0;
    m_45 = 0;
    m_48 = -1;
    m_4c = 0.0f;
    m_50 = 0;
}

int Func_00402960(int a0)
{
    int v5;

    if (g_782ef0 == 0) {
        return -0x7fffbffb;
    }
    v5 = ((W3_iiii *)g_782ef0)->Call((int)&g_720014_c, (int)&g_782ef8_c, 0);
    if (v5 < 0) {
        return v5;
    }
    v5 = ((W11_ii *)*(int *)&g_782ef8_c)->Call((int)&g_77875c_c);
    if (v5 < 0) {
        return v5;
    }
    v5 = ((W13_iii *)*(int *)&g_782ef8_c)->Call(a0, 6);
    if (v5 < 0) {
        return v5;
    }
    return 0;
}

int __stdcall Func_00402b00(int a0, int a1)
{
    int v5;

    if (Func_00405e50(a0 + 20) && g_77e060_b) {
        return 1;
    }
    v5 = ((W3_iiii *)g_782ef0)->Call(a0 + 4, (int)&g_782ef4_c, 0);
    if (v5 < 0) {
        return 1;
    }
    return 0;
}

int __stdcall Func_00402b70(int a0, int a1)
{
    S24 v5;

    *(int *)&v5 = 0x18;
    *(int *)((int)&v5 + 4) = 0x10;
    *(int *)((int)&v5 + 12) = 2;
    *(int *)((int)&v5 + 8) = *(int *)(a0 + 0x18);
    *(int *)((int)&v5 + 16) = -1000;
    *(int *)((int)&v5 + 20) = 1000;
    if (((W6_iii *)g_782ef4)->Call(4, (int)&v5) < 0) {
        return 0;
    }
    !memcmp((void *)(a0 + 4), (void *)&g_71ff54, 16);
    UNUSED(a0);
    !memcmp((void *)(a0 + 4), (void *)&g_71ff64, 16);
    UNUSED(a0);
    UNUSED(a0);
    !memcmp((void *)(a0 + 4), (void *)&g_71ff74, 16);
    UNUSED(a0);
    !memcmp((void *)(a0 + 4), (void *)&g_71ff84, 16);
    UNUSED(a0);
    UNUSED(a0);
    !memcmp((void *)(a0 + 4), (void *)&g_71ff94, 16);
    UNUSED(a0);
    !memcmp((void *)(a0 + 4), (void *)&g_71ffa4, 16);
    UNUSED(a0);
    UNUSED(a0);
    !memcmp((void *)(a0 + 4), (void *)&g_71ffb4, 16);
    return 1;
}

int Func_00402ea0(int a0)
{
    float v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    Func_006ed06e((int)&g_782e78_c, 0, 120);  // msvcr90.dll!memset
    g_782f02_b = 0;
    Func_006ed06e(a0, 0, 80);  // msvcr90.dll!memset
    g_782f0c = 0;
    g_782f10 = 0;
    g_782f04_f = 0.0f;
    g_782f08_f = 0.0f;
    if (!Func_00465440()) {
        return -0x7fffbffb;
    }
    v5 = 6;
    v45 = ((W10_iiiii *)g_782efc)->Call(20, (int)&g_782e78_c, (int)&v5, 0);
    v39 = 100;
    v11 = 128;
    if (v45 == -0x7ff8ffe2) {
        g_782f01_b = 0;
        if (Func_00465440()) {
            Func_00403b80(1);
        }
        return -0x7fffbffb;
    } else {
        Func_00403b80(1);
    }
    v59 = 0;
    for (; (unsigned int)v59 < v5; v59 = v59 + 1) {
        v70 = v59 * 20 + (int)&g_782e78_c;
        v83 = (int)((*(int *)(v70 + 4) & 128) != 0);
        v94 = 0;
        switch (*(int *)v70) {
        case 12:
            v94 = 0x102;
            break;
        case 13:
            v94 = 0x103;
            break;
        case 14:
            v94 = 0x104;
            break;
        case 15:
            v94 = 0x105;
            break;
        case 16:
            v94 = 0x106;
            break;
        case 0:
            g_782f0c = *(int *)(v70 + 4);
            break;
        case 4:
            g_782f10 = *(int *)(v70 + 4);
        }
        if (v94 != 0) {
            Func_00405470(v94, v83);
        }
    }
    if (g_782f0c != 0 || g_782f10 != 0) {
        g_782f02_b = 1;
        v113 = (g_77e06c_f - g_77e068_f) * g_77e070_f + g_77e068_f;
        g_782f04_f = (float)g_782f0c * v113;
        g_782f08_f = (float)g_782f10 * v113;
        *(int *)(a0 + 8) = (int)((float)K(g_782f0c * g_77e064) * v113);
        *(int *)(a0 + 20) = (int)((float)K(g_782f10 * g_77e064) * v113);
    }
    return 0;
}

inline void Part_00403120_1(int a100, float a101)
{
    if ((float)((a100 & -0x80000000) ? -a100 : a100) > a101) {
        Func_00405550(0x13a);
    }
}

inline void Part_00403120_2(int a100, float a101)
{
    if ((float)((a100 & -0x80000000) ? -a100 : a100) > a101) {
        Func_00405550(0x13b);
    }
}

inline void Part_00403120_3(int a100, float a101)
{
    if ((float)((a100 & -0x80000000) ? -a100 : a100) > a101) {
        Func_00405550(0x13c);
    }
}

inline void Part_00403120_4(int a100, float a101)
{
    if ((float)((a100 & -0x80000000) ? -a100 : a100) > a101) {
        Func_00405550(0x13d);
    }
}

inline void Part_00403120_5(int a100, float a101)
{
    if ((float)((a100 & -0x80000000) ? -a100 : a100) > a101) {
        Func_00405550(0x13e);
    }
}

inline void Part_00403120_6(int a100, float a101)
{
    if ((float)((a100 & -0x80000000) ? -a100 : a100) > a101) {
        Func_00405550(0x13f);
    }
}

inline void Part_00403120_9(int a0, unsigned char &v26, unsigned char &v21, unsigned char &v28, unsigned char &v39)
{
    switch (*(unsigned int *)(a0 + 32)) {
    case 0: v26 = 1; break;
    case 0x1194: v26 = 1; v39 = 1; break;
    case 0x2328: v39 = 1; break;
    case 0x34bc: v39 = 1; v21 = 1; break;
    case 0x4650: v21 = 1; break;
    case 0x57e4: v21 = 1; v28 = 1; break;
    case 0x6978: v28 = 1; break;
    case 0x7b0c: v28 = 1; v26 = 1;
    }
}

int Func_00403120(int a0)
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    float v11;
    int v5;

    if (a0 == 0) {
        return -0x7fffbffb;
    }
    Func_006ed06e(a0, 0, 80);  // msvcr90.dll!memset
    if (!Func_00465440()) {
        return -0x7fffbffb;
    }
    if (g_782ef4 != 0) {
        v5 = ((W25_i *)g_782ef4)->Call();
        if (v5 < 0) {
            v5 = ((W7_i *)g_782ef4)->Call();
            while (v5 == -0x7ff8ffe2) {
                v5 = ((W7_i *)g_782ef4)->Call();
            }
            return 0;
        }
        v5 = ((W9_iii *)g_782ef4)->Call(80, a0);
        if (v5 < 0) {
            return v5;
        }
        v45 = 0;
        for (; v45 < 32; v45 = v45 + 1) {
            Func_00405470(v45 + 0x118, IsSet(*(unsigned char *)(a0 + v45 + 48) & 128));
        }
        v26 = 0;
        v21 = 0;
        v39 = 0;
        v28 = 0;
        if ((*(int *)(a0 + 32) & 0xffff) != 0xffff) {
            Part_00403120_9(a0, v26, v21, v28, v39);
        }
        Func_00405470(0x114, v26);
        Func_00405470(0x115, v21);
        Func_00405470(0x116, v28);
        Func_00405470(0x117, v39);
        v11 = 7.5e+02f;
        v59 = *(int *)(a0 + 8);
        Part_00403120_1(v59, v11);
        v70 = *(int *)(a0 + 12);
        Part_00403120_2(v70, v11);
        v83 = *(int *)(a0 + 16);
        Part_00403120_3(v83, v11);
        v91 = *(int *)(a0 + 20);
        Part_00403120_4(v91, v11);
        v92 = *(int *)(a0 + 24);
        Part_00403120_5(v92, v11);
        v93 = *(int *)(a0 + 28);
        Part_00403120_6(v93, v11);
    } else {
        memset(&*(S32 *)(a0 + 48), 0, 32);
        *(int *)(a0 + 32) = -1;
    }
    return 0;
}

bool Func_00403500(int a0, int a1, int a2)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S48 v5;

    v70 = Func_00402740(*(int *)a0, *(int *)a1);
    v59 = Func_00402740(*(int *)(a0 + 4), *(int *)(a1 + 4));
    v45 = Func_00402740(*(int *)(a0 + 8), *(int *)(a1 + 8));
    v39 = Func_00402740(*(int *)(a0 + 12), *(int *)(a1 + 12));
    v28 = Func_00402740(*(int *)(a0 + 16), *(int *)(a1 + 16));
    v26 = Func_00402740(*(int *)(a0 + 20), *(int *)(a1 + 20));
    v21 = Func_00402740(*(int *)(a0 + 24), *(int *)(a1 + 24));
    v11 = Func_00402740(*(int *)(a0 + 28), *(int *)(a1 + 28));
    memcpy((void *)a2, (void *)&v70, 80);
    if (v45 == *(int *)(a0 + 8) || v26 == *(int *)(a0 + 20)) {
        return false;
    } else {
        return true;
    }
}

void Func_00403600(float a0)
{
    if (a0 > K(1.0f)) {
        g_77e074_f = 1.0f;
        return;
    } else {
        if (a0 < K(0.0f)) {
            g_77e074_f = 0.0f;
            return;
        } else {
            g_77e074_f = a0;
        }
    }
}

float Func_00403650()
{
    return g_77e074_f;
}

int Func_00403660(int a0, int a1, int a2)
{
    int v8;
    S60 v157;
    int v153;
    S8 v117;
    int v113;
    S8 v94;
    int v93;
    S60 v92;
    int v91;
    S80 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S8 v26;
    int v21;
    S60 v11;
    int v5;

    Func_00405590();
    Func_00402cf0();
    Func_00402ea0((int)&v83);
    if (g_782f00_b && g_77e060_b) {
        Func_004062e0();
    } else {
        Func_00403120((int)&v117);
        v153 = Func_00403960(17, (int)&v117);
        v91 = Func_00403960(20, (int)&v117);
        v93 = v153;
        v113 = v91;
        Func_006ed06e((int)&v45, 0, 80);  // msvcr90.dll!memset
        Func_00403500((int)&v83, (int)&v117, (int)&v45);
    }
    v59 = a0;
    v5 = a2;
    if (v5 != 0) {
        Func_00403a90(v5);
        Func_00403a10(v5);
        Func_00403ad0(v5);
    }
    Func_00403a90(v59);
    if (g_782f00_b && g_77e060_b) {
        Func_004065f0(v59);
    } else {
        *(int *)v59 = Func_004038b0((float)((float)v39 / 1e+03f), g_77e074_f, 1e+02f);
        *(int *)(v59 + 12) = Func_004038b0((float)((float)v45 / 1e+03f), g_77e074_f, 1e+02f);
        *(int *)(v59 + 8) = Func_004038b0((float)((float)v21 / 1e+03f), g_77e074_f, 1e+02f);
        *(int *)(v59 + 4) = Func_004038b0((float)((float)v28 / 1e+03f), g_77e074_f, 1e+02f);
    }
    Func_004055d0(v59);
    if (g_782f02_b) {
        *(unsigned char *)(v59 + 124) = 1;
    }
    Func_00403ad0(v59);
    return 0;
}

int Func_004038b0(float a0, float a1, float a2)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / (1.0f - g_77e074_f);
    v11 = a0;
    *(int *)&v11 = *(int *)&v11 & 0x7fffffff;
    v21 = v11;
    v26 = KD(v21) - a1;
    if (K(0.0f) > v26) {
        v28 = 0.0f;
    } else {
        v28 = v26;
    }
    if (a0 == 0.0f) {
        v39 = 0.0f;
    } else {
        if (a0 > 0.0f) {
            v45 = 1.0f;
        } else {
            v45 = -1.0f;
        }
        v39 = v45;
    }
    return (int)(v28 * v5 * v39 * a2);
}

int Func_00403960(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        v11 = v5;
        v21 = Func_00405b30(a0, v11);
        switch (v21) {
        case 0x13a:
            return *(int *)(a1 + 8);
        case 0x13b:
            return *(int *)(a1 + 12);
        case 0x13c:
            return *(int *)(a1 + 16);
        case 0x13d:
            return *(int *)(a1 + 20);
        case 0x13e:
            return *(int *)(a1 + 24);
        case 0x13f:
            return *(int *)(a1 + 28);
        }
    }
    return 0;
}

void Func_00403a10(int a0)
{
    int v5;

    *(int *)(a0 + 12) = 0;
    *(int *)a0 = 0;
    *(int *)(a0 + 8) = 0;
    *(int *)(a0 + 4) = 0;
    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        *(unsigned char *)(a0 + v5 + 64) = 0;
        *(unsigned char *)(a0 + v5 + 16) = 0;
    }
    *(int *)(a0 + 76) = -1;
    *(int *)(a0 + 108) = -1;
    *(unsigned char *)(a0 + 124) = 0;
}

void Func_00403a90(int a0)
{
    int v5;

    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        *(unsigned char *)(a0 + v5 + 52) = *(unsigned char *)(a0 + v5 + 64);
    }
}

void Func_00403ad0(int a0)
{
    int v28;
    int v26;
    bool v21;
    bool v11;
    int v5;

    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        v21 = K(*(unsigned char *)(a0 + v5 + 52));
        v11 = K(*(unsigned char *)(a0 + v5 + 64));
        if (v11 && !v21) {
            v26 = 1;
        } else {
            v26 = 0;
        }
        *(unsigned char *)(a0 + v5 + 28) = (unsigned char)v26;
        if (v21 && !v11) {
            v28 = 1;
        } else {
            v28 = 0;
        }
        *(unsigned char *)(a0 + v5 + 40) = (unsigned char)v28;
    }
}

void Func_00403b80(unsigned char a0)
{
    int v5;

    if (g_782efc == 0) {
        return;
    }
    if (a0 && g_782f01_b) {
        return;
    }
    if (a0) {
        v5 = ((W7_i *)g_782efc)->Call();
        if (v5 == 0) {
            g_782f01_b = 1;
            SetCursor(0);
        } else {
            if (v5 == 1) {
                g_782f01_b = 1;
            }
        }
        return;
    }
    ((W8_i *)g_782efc)->Call();
    g_782f01_b = 0;
    SetCursor(LoadCursorA(0, 0x7f00));
}

void Func_00403c20()
{
    if (g_782efc != 0) {
        ((W8_i *)g_782efc)->Call();
    }
    if (g_782ef4 != 0) {
        ((W8_i *)g_782ef4)->Call();
    }
    if (g_782ef8 != 0) {
        ((W8_i *)g_782ef8)->Call();
    }
    if (g_782ef8 != 0) {
        ((W2_i *)g_782ef8)->Call();
        g_782ef8 = 0;
    }
    if (g_782ef4 != 0) {
        ((W2_i *)g_782ef4)->Call();
        g_782ef4 = 0;
    }
    if (g_782ef0 != 0) {
        ((W2_i *)g_782ef0)->Call();
        g_782ef0 = 0;
    }
    if (g_782efc != 0) {
        ((W2_i *)g_782efc)->Call();
        g_782efc = 0;
    }
}

void Func_00403d20()
{
    g_782d20 = (int)"MoveForward";
    g_782d24 = (int)"MoveBackward";
    g_782d28 = (int)"MoveLeft";
    g_782d2c = (int)"MoveRight";
    g_782d30 = (int)"Jump";
    g_782d34 = (int)"Attack";
    g_782d38 = (int)"Use";
    g_782d3c = (int)"Cancel";
    g_782d40 = (int)"LockOn/Float";
    g_782d44 = (int)"PsiPower1";
    g_782d48 = (int)"PsiPower2";
    g_782d4c = (int)"PsiPower3";
    g_782d50 = (int)"InventoryMenu";
    g_782d54 = (int)"PsiPowersMenu";
    g_782d58 = (int)"FirstPerson";
    g_782d5c = (int)"Journal";
    g_782d60 = (int)"Stats";
    g_782d64 = (int)"LookUp";
    g_782d68 = (int)"LookDown";
    g_782d6c = (int)"LookLeft";
    g_782d70 = (int)"LookRight";
}

void Func_00403e00()
{
    if (g_77e061_b) {
        g_78278c = (int)&g_7024ec_c;
        g_782794 = (int)"/^/";
        g_782708 = (int)"/$/";
        g_782720 = (int)&g_7024e0_c;
        g_782790 = (int)"/*/";
        g_782718 = (int)"/;/";
        g_78279c = (int)"/!/";
        g_78271c = (int)"/:/";
        return;
    }
    g_782850 = (int)&g_7024ec_c;
    g_782888 = (int)"/^/";
    g_78288c = (int)"/$/";
    g_7828c0 = (int)&g_7024e0_c;
    g_7828c4 = (int)"/*/";
    g_7828ec = (int)"/;/";
    g_7828f4 = (int)"/!/";
    g_7828f0 = (int)"/:/";
    g_7828e8 = (int)"/,/";
    g_7828bc = (int)"/M/";
    g_782898 = (int)"/Q/";
    g_782860 = (int)"/A/";
    g_7828d0 = (int)"/W/";
    g_782864 = (int)"/Z/";
}

void Func_00403f00()
{
    if (g_77e061_b) {
        g_78278c = (int)&g_702510_c;
        g_782794 = (int)"/'/";
        g_782708 = (int)&g_702508_c;
        g_782720 = (int)&g_702504_c;
        g_782790 = (int)"/^/";
        g_78271c = (int)"/#/";
        g_782798 = (int)&g_7024fc_c;
        g_78270c = (int)"/+/";
        return;
    }
    g_782850 = (int)&g_702510_c;
    g_782854 = (int)"/'/";
    g_782888 = (int)&g_702508_c;
    g_7828bc = (int)&g_702504_c;
    g_7828c4 = (int)"/^/";
    g_7828cc = (int)"/#/";
    g_7828c0 = (int)&g_7024fc_c;
    g_78288c = (int)"/+/";
    g_7828f4 = (int)"/-/";
    g_7828d0 = (int)"/Y/";
    g_782874 = (int)"/Z/";
}

void Func_00403fd0()
{
    if (g_77e061_b) {
        g_78278c = (int)"/'/";
        g_782794 = (int)&g_702524_c;
        g_782708 = (int)"/`/";
        g_782720 = (int)&g_70251c_c;
        g_782790 = (int)"/\\/";
        g_78271c = (int)&g_702514_c;
        g_782798 = (int)"/'/";
        g_78270c = (int)"/+/";
        g_782714 = (int)"/-/";
        return;
    }
    g_782850 = (int)"/'/";
    g_782854 = (int)&g_702524_c;
    g_782888 = (int)"/`/";
    g_7828bc = (int)&g_70251c_c;
    g_7828c4 = (int)"/\\/";
    g_7828cc = (int)&g_702514_c;
    g_7828c0 = (int)"/'/";
    g_78288c = (int)"/+/";
    g_7828f4 = (int)"/-/";
}

void Func_004040a0()
{
    if (g_77e061_b) {
        g_78278c = (int)"/'/";
        g_782794 = (int)&g_702534_c;
        g_782708 = (int)&g_702530_c;
        g_782720 = (int)&g_70252c_c;
        g_782790 = (int)"/\\/";
        g_78271c = (int)&g_7024e0_c;
        g_782798 = (int)&g_702528_c;
        g_78270c = (int)"/+/";
        g_782714 = (int)"/-/";
        return;
    }
    g_782850 = (int)"/'/";
    g_782854 = (int)&g_702534_c;
    g_782888 = (int)&g_702530_c;
    g_7828bc = (int)&g_70252c_c;
    g_7828c4 = (int)"/\\/";
    g_7828cc = (int)&g_7024e0_c;
    g_7828c0 = (int)&g_702528_c;
    g_78288c = (int)"/+/";
    g_7828f4 = (int)"/-/";
}

void Func_00404170()
{
    int v39;
    S16 v28;
    int v26;
    S12 v21;
    S60 v11;
    S60 v5;

    Func_006ed06e((int)&g_782820_c, 0, 0x500);  // msvcr90.dll!memset
    Func_006ed06e((int)&g_782420_c, 0, 0x400);  // msvcr90.dll!memset
    *(int *)&g_782820_c = 0;
    g_782824 = (int)"/Escape/";
    g_782828 = (int)"/1/";
    g_78282c = (int)"/2/";
    g_782830 = (int)"/3/";
    g_782834 = (int)"/4/";
    g_782838 = (int)"/5/";
    g_78283c = (int)"/6/";
    g_782840 = (int)"/7/";
    g_782844 = (int)"/8/";
    g_782848 = (int)"/9/";
    g_78284c = (int)"/0/";
    g_782850 = (int)"/-/";
    g_782854 = (int)"/=/";
    g_782858 = (int)"/Backspace/";
    g_78285c = (int)"/Tab/";
    g_782860 = (int)"/Q/";
    g_782864 = (int)"/W/";
    g_782868 = (int)"/E/";
    g_78286c = (int)"/R/";
    g_782870 = (int)"/T/";
    g_782874 = (int)"/Y/";
    g_782878 = (int)"/U/";
    g_78287c = (int)"/I/";
    g_782880 = (int)"/O/";
    g_782884 = (int)"/P/";
    g_782888 = (int)"/[/";
    g_78288c = (int)"/]/";
    g_782890 = (int)"/Enter/";
    g_782894 = (int)"/LCtrl/";
    g_782898 = (int)"/A/";
    g_78289c = (int)"/S/";
    g_7828a0 = (int)"/D/";
    g_7828a4 = (int)"/F/";
    g_7828a8 = (int)"/G/";
    g_7828ac = (int)"/H/";
    g_7828b0 = (int)"/J/";
    g_7828b4 = (int)"/K/";
    g_7828b8 = (int)"/L/";
    g_7828bc = (int)"/;/";
    g_7828c0 = (int)"/'/";
    g_7828c4 = (int)"/~/";
    g_7828c8 = (int)"/LShift/";
    g_7828cc = (int)"/\\/";
    g_7828d0 = (int)"/Z/";
    g_7828d4 = (int)"/X/";
    g_7828d8 = (int)"/C/";
    g_7828dc = (int)"/V/";
    g_7828e0 = (int)"/B/";
    g_7828e4 = (int)"/N/";
    g_7828e8 = (int)"/M/";
    g_7828ec = (int)"/,/";
    g_7828f0 = (int)"/./";
    g_7828f4 = (int)"///";
    g_7828f8 = (int)"/RShift/";
    g_7828fc = (int)"/Numpad*/";
    g_782900 = (int)"/LAlt/";
    g_782904 = (int)"/Spacebar/";
    g_782908 = 0;
    g_78290c = (int)"/F1/";
    g_782910 = (int)"/F2/";
    g_782914 = (int)"/F3/";
    g_782918 = (int)"/F4/";
    g_78291c = (int)"/F5/";
    g_782920 = (int)"/F6/";
    g_782924 = (int)"/F7/";
    g_782928 = (int)"/F8/";
    g_78292c = (int)"/F9/";
    g_782930 = (int)"/F10/";
    g_782934 = 0;
    g_782938 = 0;
    g_78293c = (int)"/Numpad7/";
    g_782940 = (int)"/Numpad8/";
    g_782944 = (int)"/Numpad9/";
    g_782948 = (int)"/Numpad-/";
    g_78294c = (int)"/Numpad4/";
    g_782950 = (int)"/Numpad5/";
    g_782954 = (int)"/Numpad6/";
    g_782958 = (int)"/Numpad+/";
    g_78295c = (int)"/Numpad1/";
    g_782960 = (int)"/Numpad2/";
    g_782964 = (int)"/Numpad3/";
    g_782968 = (int)"/Numpad0/";
    g_78296c = (int)"/Numpad./";
    g_782978 = 0;
    g_78297c = 0;
    g_782980 = 0;
    g_7829b0 = 0;
    g_7829b4 = 0;
    g_7829b8 = 0;
    g_7829e0 = 0;
    g_7829ec = 0;
    g_782a04 = 0;
    g_782a0c = 0;
    g_782a14 = 0;
    g_782a18 = 0;
    g_782a54 = (int)"/Numpad=/";
    g_782a60 = 0;
    g_782a64 = 0;
    g_782a68 = (int)"/:/";
    g_782a6c = (int)"/_/";
    g_782a70 = 0;
    g_782a74 = 0;
    g_782a78 = 0;
    g_782a7c = 0;
    g_782a84 = 0;
    g_782a90 = (int)"/NumpadEnter/";
    g_782a94 = (int)"/RCtrl/";
    g_782aa0 = 0;
    g_782aa4 = 0;
    g_782aa8 = 0;
    g_782ab0 = 0;
    g_782ad8 = 0;
    g_782ae0 = 0;
    g_782ae8 = 0;
    g_782aec = 0;
    g_782af4 = (int)"/NumpadDiv/";
    g_782afc = 0;
    g_782b00 = (int)"/RAlt/";
    g_782b34 = 0;
    g_782b3c = (int)"/Home/";
    g_782b40 = (int)"/Up/";
    g_782b44 = (int)"/PgUp/";
    g_782b4c = (int)"/Left/";
    g_782b54 = (int)"/Right/";
    g_782b5c = (int)"/End/";
    g_782b60 = (int)"/Down/";
    g_782b64 = (int)"/PgDn/";
    g_782b68 = (int)"/Ins/";
    g_782b6c = (int)"/Del/";
    g_782b8c = 0;
    g_782b90 = 0;
    g_782b94 = 0;
    g_782b98 = 0;
    g_782b9c = 0;
    g_782bac = 0;
    g_782bb4 = 0;
    g_782bb8 = 0;
    g_782bbc = 0;
    g_782bc0 = 0;
    g_782bc4 = 0;
    g_782bc8 = 0;
    g_782bcc = 0;
    g_782bd0 = 0;
    g_782bd4 = 0;
    g_782c20 = (int)"MouseHoriz";
    g_782c24 = (int)"MouseVert";
    g_782c28 = (int)"/LeftMouse/";
    g_782c2c = (int)"/RightMouse/";
    g_782c30 = (int)"/MiddleMouse/";
    g_782c34 = 0;
    g_782c38 = 0;
    g_782c3c = 0;
    g_782c40 = 0;
    g_782c60 = (int)"LeftStickHoriz";
    g_782c64 = (int)"LeftStickVert";
    g_782c68 = (int)"RightStickHoriz";
    g_782c6c = (int)"RightStickVert";
    g_782c70 = (int)"/DPadUp/";
    g_782c74 = (int)"/DPadDown/";
    g_782c78 = (int)"/DPadLeft/";
    g_782c7c = (int)"/DPadRight/";
    g_782c80 = (int)"/Joy1/";
    g_782c84 = (int)"/Joy2/";
    g_782c88 = (int)"/Joy3/";
    g_782c8c = (int)"/Joy4/";
    g_782c90 = (int)"/Joy5/";
    g_782c94 = (int)"/Joy6/";
    g_782c98 = (int)"/Joy7/";
    g_782c9c = (int)"/Joy8/";
    g_782ca0 = (int)"/Joy9/";
    g_782ca4 = (int)"/Joy10/";
    g_782ca8 = (int)"/Joy11/";
    g_782cac = (int)"/Joy12/";
    g_782cb0 = (int)"/Joy13/";
    g_782cb4 = (int)"/Joy14/";
    g_782cb8 = (int)"/Joy15/";
    g_782cbc = (int)"/Joy16/";
    g_782cc0 = (int)"/Joy17/";
    g_782cc4 = (int)"/Joy18/";
    g_782cc8 = (int)"/Joy19/";
    g_782ccc = (int)"/Joy20/";
    g_782cd0 = (int)"/Joy21/";
    g_782cd4 = (int)"/Joy22/";
    g_782cd8 = (int)"/Joy23/";
    g_782cdc = (int)"/Joy24/";
    g_782ce0 = (int)"/Joy25/";
    g_782ce4 = (int)"/Joy26/";
    g_782ce8 = (int)"/Joy27/";
    g_782cec = (int)"/Joy28/";
    g_782cf0 = (int)"/Joy29/";
    g_782cf4 = (int)"/Joy30/";
    g_782cf8 = (int)"/Joy31/";
    g_782cfc = (int)"/Joy32/";
    g_782d00 = (int)"JoyX";
    g_782d04 = (int)"JoyY";
    g_782d08 = (int)"JoyZ";
    g_782d0c = (int)"JoyRotX";
    g_782d10 = (int)"JoyRotY";
    g_782d14 = (int)"JoyRotZ";
    g_782d18 = (int)"JoySlider0";
    g_782d1c = (int)"JoySlider1";
    Func_006ed06e((int)&v28, 0, 148);  // msvcr90.dll!memset
    (*(int *)&v28) = 148;
    GetVersionExA((int)&v28);
    if ((unsigned int)v26 > 1) {
        g_77e061_b = 1;
    } else {
        g_77e061_b = 0;
    }
    if (g_77e061_b) {
        g_78248c = (int)"/Escape/";
        g_7824e4 = (int)"/1/";
        g_7824e8 = (int)"/2/";
        g_7824ec = (int)"/3/";
        g_7824f0 = (int)"/4/";
        g_7824f4 = (int)"/5/";
        g_7824f8 = (int)"/6/";
        g_7824fc = (int)"/7/";
        g_782500 = (int)"/8/";
        g_782504 = (int)"/9/";
        g_7824e0 = (int)"/0/";
        g_782714 = (int)"/-/";
        g_78270c = (int)"/=/";
        g_782440 = (int)"/Backspace/";
        g_782444 = (int)"/Tab/";
        g_782564 = (int)"/Q/";
        g_78257c = (int)"/W/";
        g_782534 = (int)"/E/";
        g_782568 = (int)"/R/";
        g_782570 = (int)"/T/";
        g_782584 = (int)"/Y/";
        g_782574 = (int)"/U/";
        g_782544 = (int)"/I/";
        g_78255c = (int)"/O/";
        g_782560 = (int)"/P/";
        g_78278c = (int)"/[/";
        g_782794 = (int)"/]/";
        g_782454 = (int)"/Enter/";
        g_782524 = (int)"/A/";
        g_78256c = (int)"/S/";
        g_782530 = (int)"/D/";
        g_782538 = (int)"/F/";
        g_78253c = (int)"/G/";
        g_782540 = (int)"/H/";
        g_782548 = (int)"/J/";
        g_78254c = (int)"/K/";
        g_782550 = (int)"/L/";
        g_782708 = (int)"/;/";
        g_782798 = (int)"/'/";
        g_782720 = (int)"/~/";
        g_782790 = (int)"/\\/";
        g_782588 = (int)"/Z/";
        g_782580 = (int)"/X/";
        g_78252c = (int)"/C/";
        g_782578 = (int)"/V/";
        g_782528 = (int)"/B/";
        g_782558 = (int)"/N/";
        g_782554 = (int)"/M/";
        g_782710 = (int)"/,/";
        g_782718 = (int)"/./";
        g_78271c = (int)"///";
        g_7825c8 = (int)"/Numpad*/";
        g_7825e0 = (int)"/F1/";
        g_7825e4 = (int)"/F2/";
        g_7825e8 = (int)"/F3/";
        g_7825ec = (int)"/F4/";
        g_7825f0 = (int)"/F5/";
        g_7825f4 = (int)"/F6/";
        g_7825f8 = (int)"/F7/";
        g_7825fc = (int)"/F8/";
        g_782600 = (int)"/F9/";
        g_782604 = (int)"/F10/";
    }
    v39 = GetKeyboardLayout(0);
    switch ((unsigned short)v39 & 0x3ff) {
    case 7:
        Func_00403f00();
        return;
    case 12:
        Func_00403e00();
        return;
    case 10:
        Func_00403fd0();
        return;
    case 16:
        Func_004040a0();
    }
}

void Func_00404cd0()
{
    int v5;

    v5 = 0;
    *(int *)(v5 * 24 + 0x782270) = (int)"/AButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/ABUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 4;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/BButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/BBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 7;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/XButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/XBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 5;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/YButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/YBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 6;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/DPadLeft/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/DPADLEFT/";
    *(int *)(v5 * 24 + 0x782280) = 12;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/DPadRight/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/DPADRIGHT/";
    *(int *)(v5 * 24 + 0x782280) = 13;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/LeftFlipper/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/LEFTFLIPPER/";
    *(int *)(v5 * 24 + 0x782280) = 8;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/RightFlipper/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/RIGHTFLIPPER/";
    *(int *)(v5 * 24 + 0x782280) = 9;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/BlackButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/BLACKBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 10;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/WhiteButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/WHITEBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 11;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/StartButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/STARTBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 15;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/JournalButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/JOURNALBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 15;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/BackButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/BACKBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 13;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/RClick/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/RCLICK/";
    *(int *)(v5 * 24 + 0x782280) = 14;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/LClick/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/LCLICK/";
    *(int *)(v5 * 24 + 0x782280) = 16;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/MovementControls/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/MOVEMENTCONTROLS/";
    *(int *)(v5 * 24 + 0x782278) = (int)"Left";
    *(unsigned char *)(v5 * 24 + 0x782284) = 1;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/LookControls/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/LOOKCONTROLS/";
    *(int *)(v5 * 24 + 0x782278) = (int)"Right";
    *(unsigned char *)(v5 * 24 + 0x782284) = 1;
    v5 = v5 + 1;
    *(int *)(v5 * 24 + 0x782270) = (int)"/MeleeButton/";
    *(int *)(v5 * 24 + 0x782274) = (int)"/MELEEBUTTON/";
    *(int *)(v5 * 24 + 0x782280) = 5;
    *(int *)(v5 * 24 + 0x782278) = Func_00405b80(*(int *)(v5 * 24 + 0x782280));
    *(unsigned char *)(v5 * 24 + 0x782284) = 0;
    v5 = v5 + 1;
}

void Func_004053e0(float a0)
{
    if (a0 > K(1.0f)) {
        g_77e070_f = 1.0f;
        return;
    } else {
        if (a0 < K(0.0f)) {
            g_77e070_f = 0.0f;
            return;
        } else {
            g_77e070_f = a0;
        }
    }
}

float Func_00405430()
{
    return g_77e070_f;
}

unsigned char Func_00405440()
{
    return g_782f02_b;
}

void Func_00405450(int a0, int a1)
{
    *(float *)a0 = g_782f04_f;
    *(float *)a1 = g_782f08_f;
}

void Func_00405470(int a0, unsigned char a1)
{
    if (a1 && !(*(unsigned char *)(a0 + 0x782130) & 1)) {
        *(unsigned char *)(a0 + 0x782130) |= 3;
        if (g_782f14 != 0) {
            if (!(unsigned char)((int (*)(int, int, int))g_782f14)(a0, 1, g_782f18)) {
                g_782f14 = 0;
                g_782f18 = 0;
            }
            Func_004058e0(0);
        }
        return;
    }
    if (!a1 && (*(unsigned char *)(a0 + 0x782130) & 1)) {
        *(unsigned char *)(a0 + 0x782130) = 4;
        if (g_782f14 != 0 && !(unsigned char)((int (*)(int, int, int))g_782f14)(a0, 0, g_782f18)) {
            g_782f14 = 0;
            g_782f18 = 0;
        }
    }
}

void Func_00405550(int a0)
{
    if (g_782f14 != 0 && !(unsigned char)((int (*)(int, int, int))g_782f14)(a0, 1, g_782f18)) {
        g_782f14 = 0;
        g_782f18 = 0;
    }
}

void Func_00405590()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 0x140; v5 = v5 + 1) {
        *(unsigned char *)(v5 + 0x782130) &= -7;
    }
}

void Func_004055d0(int a0)
{
    unsigned char v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        v21 = 0;
        for (; v21 < 21; v21 = v21 + 1) {
            v5 = ((int *)(v11 * 84 + 0x782008))[v21];
            if (v5 == 0) {
                continue;
            }
            if (!*(unsigned char *)(v5 + 0x782130)) {
                continue;
            }
            v26 = -1;
            switch (v21) {
            case 0:
                *(int *)a0 = -g_77e078;
                break;
            case 1:
                *(int *)a0 = g_77e078;
                break;
            case 2:
                *(int *)(a0 + 12) = -g_77e078;
                break;
            case 3:
                *(int *)(a0 + 12) = g_77e078;
                break;
            case 4:
                v26 = 0;
                break;
            case 5:
                v26 = 3;
                break;
            case 6:
                v26 = 4;
                break;
            case 7:
                v26 = 1;
                break;
            case 8:
                v26 = 6;
                break;
            case 9:
                v26 = 7;
                break;
            case 10:
                v26 = 2;
                break;
            case 11:
                v26 = 5;
                break;
            case 12:
                v28 = *(unsigned char *)(v5 + 0x782130) & 1 ? 0x6978 : -1;
                *(int *)(a0 + 92) = *(int *)(a0 + 76);
                *(int *)(a0 + 76) = v28;
                if (*(int *)(a0 + 76) != *(int *)(a0 + 92)) {
                    *(int *)(a0 + 108) = *(int *)(a0 + 76);
                } else {
                    *(int *)(a0 + 108) = -1;
                }
                break;
            case 13:
                v39 = *(unsigned char *)(v5 + 0x782130) & 1 ? 0x2328 : -1;
                *(int *)(a0 + 92) = *(int *)(a0 + 76);
                *(int *)(a0 + 76) = v39;
                if (*(int *)(a0 + 76) != *(int *)(a0 + 92)) {
                    *(int *)(a0 + 108) = *(int *)(a0 + 76);
                } else {
                    *(int *)(a0 + 108) = -1;
                }
                break;
            case 14:
                v26 = 9;
                break;
            case 15:
                v26 = 11;
                break;
            case 16:
                v26 = 8;
                break;
            case 17:
                *(int *)(a0 + 8) = -g_77e078;
                break;
            case 18:
                *(int *)(a0 + 8) = g_77e078;
                break;
            case 19:
                *(int *)(a0 + 4) = -g_77e078;
                break;
            case 20:
                *(int *)(a0 + 4) = g_77e078;
            }
            if (v26 != -1) {
                v45 = *(unsigned char *)(v5 + 0x782130);
                *(unsigned char *)(a0 + v26 + 16) = (v45 & 1) * 255;
                *(unsigned char *)(a0 + v26 + 64) = (v45 & 1) * 255;
            }
        }
    }
    if (g_782131_b) {
        v59 = g_782131_b;
        *(unsigned char *)(a0 + 27) = (v59 & 1) * 255;
        *(unsigned char *)(a0 + 75) = (v59 & 1) * 255;
    }
}

void Func_004058e0(unsigned char a0)
{
    if (a0) {
        Func_006ed06e((int)&g_782130_c, 0, 0x140);  // msvcr90.dll!memset
        return;
    }
    Func_00405590();
}

int Func_00405910(int a0)
{
    return (int)((*(unsigned char *)(a0 + 0x782130) & 1) != 0);
}

int Func_00405930(int a0)
{
    return (int)((*(unsigned char *)(a0 + 0x782130) & 2) != 0);
}

int Func_00405950(int a0)
{
    return (int)((*(unsigned char *)(a0 + 0x782130) & 4) != 0);
}

void Func_00405970(int a0, int a1)
{
    ((int *)(a1 * 84 + 0x782008))[a0] = 0;
}

int Func_00405990()
{
    return Func_006ed06e((int)&g_782008_c, 0, 252);  // msvcr90.dll!memset
}

bool Func_004059b0(int a0, int a1, int a2)
{
    int v21;
    int v11;
    bool v5;

    if (a1 == 0) {
        Func_00405970(a0, a2);
        return true;
    }
    if (g_782820_a[a1] == 0) {
        return false;
    }
    v5 = a1 >= 0x13a && a1 <= 0x13f;
    if (v5 && a0 != 17 && a0 != 18 && a0 != 19 && a0 != 20) {
        return false;
    }
    v11 = 0;
    for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
        v21 = 0;
        for (; v21 < 21; v21 = v21 + 1) {
            if (((int *)(v11 * 84 + 0x782008))[v21] == a1) {
                ((int *)(v11 * 84 + 0x782008))[v21] = 0;
            }
        }
    }
    ((int *)(a2 * 84 + 0x782008))[a0] = a1;
    if (v5) {
        if (a0 == 17) {
            *(int *)(a2 * 84 + 0x782050) = a1;
        } else {
            if (a0 == 18) {
                *(int *)(a2 * 84 + 0x78204c) = a1;
            } else {
                if (a0 == 19) {
                    *(int *)(a2 * 84 + 0x782058) = a1;
                } else {
                    if (a0 == 20) {
                        *(int *)(a2 * 84 + 0x782054) = a1;
                    }
                }
            }
        }
    }
    return true;
}

void Func_00405b10(int a0, int a1)
{
    Func_004058e0(0);
    g_782f14 = a0;
    g_782f18 = a1;
}

int Func_00405b30(int a0, int a1)
{
    return ((int *)(a1 * 84 + 0x782008))[a0];
}

int Func_00405b50(int a0, int a1)
{
    return Func_00405b90(((int *)(a1 * 84 + 0x782008))[a0]);
}

int Func_00405b70(int a0)
{
    return g_782d20_a[a0];
}

int Func_00405b80(int a0)
{
    return g_77e080_a[a0];
}

int Func_00405b90(int a0)
{
    int v11;
    int v5;

    if (g_77e061_b) {
        v11 = Func_00405bf0(a0);
    } else {
        v11 = 0;
    }
    v5 = v11;
    if (v5 != 0 && g_782420_a[v5] != 0) {
        return g_782420_a[v5];
    } else {
        return g_782820_a[a0];
    }
}

int Func_00405bf0(int a0)
{
    int v5;

    v5 = MapVirtualKeyExA(a0, 1, GetKeyboardLayout(0));
    return v5;
}

void Func_00405c20()
{
    unsigned char v94;
    int v93;
    int v92;
    S12 v91;
    S60 v83;
    int v70;
    unsigned char v59;
    int v45;
    int v39;
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 < 21; v11 = v11 + 1) {
        v45 = g_782d20_a[v11];
        v39 = *(int *)(g_78bc20 + 0x8c80);
        v21 = (int)&((S5924 *)(v39 + 20))[*(int *)(v39 + 12)];
        if (v21 != 0) {
            v59 = ((Unk *)v21)->Func_004067d0(v45, (int)&v5, 0);
            goto L_405c99;
        }
        v59 = 0;
        L_405c99:;
        if (v59) {
            Func_004059b0(v11, v5, 0);
        }
        v93 = g_782d20_a[v11];
        v92 = *(int *)(g_78bc20 + 0x8c80);
        v70 = (int)&((S5924 *)(v92 + 20))[*(int *)(v92 + 12)];
        if (v70 != 0) {
            v94 = ((Unk *)v70)->Func_004067d0(v93, (int)&v5, 1);
            goto L_405d1d;
        }
        v94 = 0;
        L_405d1d:;
        if (v94) {
            Func_004059b0(v11, v5, 1);
        }
    }
}

bool Func_00405d50(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        v11 = ((int *)(v5 * 84 + 0x782008))[a0];
        if (v11 != 0 && (unsigned char)Func_00405930(v11)) {
            return true;
        }
    }
    return false;
}

bool Func_00405db0(int a0)
{
    switch (a0) {
    case 0:
        if ((unsigned char)Func_00405930(28) || (unsigned char)Func_00405930(57) || (unsigned char)Func_00405930(0x102) || Func_00405d50(4)) {
            return true;
        }
        break;
    case 1:
        if ((unsigned char)Func_00405930(1) || Func_00405d50(7)) {
            return true;
        }
    }
    return false;
}

unsigned char Func_00405e50(int a0)
{
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S8 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S16 v59;
    S60 v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v157 = 0;
    v83 = 0;
    Func_006ed06e((int)&v70, 0, 76);  // msvcr90.dll!memset
    v93 = 0;
    v92 = 0;
    v11 = 0;
    v5 = 0;
    v91 = 0;
    v39 = 0;
    v26 = 0;
    v94 = CoInitialize(0);
    v28 = (int)(v94 >= 0);
    v94 = CoCreateInstance((int)&g_702c38_c, 0, 1, (int)&g_702c48_c, (int)&v21);
    if (v94 < 0 || v21 == 0) {
        goto L_4061ed;
    }
    v92 = SysAllocString("\\");
    if (v92 == 0) {
        goto L_4061ed;
    }
    v5 = SysAllocString("W");
    if (v5 == 0) {
        goto L_4061ed;
    }
    v11 = SysAllocString("D");
    if (v11 == 0) {
        goto L_4061ed;
    }
    v94 = ((W3_iiiiiiiii *)v21)->Call(v92, 0, 0, 0, 0, 0, 0, (int)&v93);
    if (v94 < 0 || v93 == 0) {
        goto L_4061ed;
    }
    CoSetProxyBlanket(v93, 10, 0, 0, 3, 3, 0, 0);
    v94 = ((W18_iiiii *)v93)->Call(v5, 0, 0, (int)&v157);
    if (v94 < 0 || v157 == 0) {
        goto L_4061ed;
    }
    for (; ; ) {
        v94 = ((W4_iiiii *)v157)->Call(0x2710, 20, (int)&v83, (int)&v91);
        if (v94 < 0) {
            break;
            break;
        }
        if (v91 == 0) {
            break;
        }
        v26 = 0;
        for (; (unsigned int)v26 < v91; v26 = v26 + 1) {
            v94 = ((W4_iiiiii *)((int *)&v83)[v26])->Call(v11, 0, (int)&v153, 0, 0);
            if (v94 >= 0 && (*(unsigned short *)&v153) == 8 && v117 != 0) {
                v43 = v117;
                if ((int)wcsstr((const wchar_t *)v43, L"IG_")) {
                    v34 = 0;
                    v24 = 0;
                    v80 = v117;
                    v8 = (int)wcsstr((const wchar_t *)v80, L"VID_");
                    if (v8 != 0 && swscanf(v8, "V", (int)&v24) != 1) {
                        v24 = 0;
                    }
                    v85 = v117;
                    v38 = (int)wcsstr((const wchar_t *)v85, L"PID_");
                    if (v38 != 0 && swscanf(v38, "P", (int)&v34) != 1) {
                        v34 = 0;
                    }
                    v19 = (unsigned short)(v24 & 0xffff) | (unsigned short)(v34 & 0xffff) << 16;
                    if (v19 == *(int *)a0) {
                        v39 = 1;
                        g_782f00_b = 1;
                        goto L_4061ed;
                    }
                }
            }
            if (((int *)&v83)[v26] != 0) {
                ((W2_i *)((int *)&v83)[v26])->Call();
                ((int *)&v83)[v26] = 0;
            }
        }
    }
    L_4061ed:;
    if (v92 != 0) {
        SysFreeString(v92);
    }
    if (v11 != 0) {
        SysFreeString(v11);
    }
    if (v5 != 0) {
        SysFreeString(v5);
    }
    v26 = 0;
    for (; (unsigned int)v26 < 20; v26 = v26 + 1) {
        if (((int *)&v83)[v26] != 0) {
            ((W2_i *)((int *)&v83)[v26])->Call();
            ((int *)&v83)[v26] = 0;
        }
    }
    if (v157 != 0) {
        ((W2_i *)v157)->Call();
        v157 = 0;
    }
    if (v21 != 0) {
        ((W2_i *)v21)->Call();
        v21 = 0;
    }
    if (v93 != 0) {
        ((W2_i *)v93)->Call();
        v93 = 0;
    }
    if (v28) {
        CoUninitialize();
    }
    return v39;
}

int Func_004062e0()
{
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    short v83;
    S16 v70;
    unsigned char v5;

    if (!Func_00465440()) {
        return -0x7fffbffb;
    }
    if (g_782f00_b) {
        v5 = (Func_006ecd8a(0, (int)&v70) ? 0 : 1);  // xinput1_3.dll!ord_2
        if (!v5) {
            return -0x7fffbffb;
        }
        Func_00405470(0x119, IsSet((*(unsigned short *)((int)&v70 + 4)) & 0x1000));
        Func_00405470(0x11a, IsSet((*(unsigned short *)((int)&v70 + 4)) & 0x2000));
        Func_00405470(0x118, IsSet((*(unsigned short *)((int)&v70 + 4)) & 0x4000));
        Func_00405470(0x11b, IsSet((*(unsigned short *)((int)&v70 + 4)) & 0x8000));
        Func_00405470(0x120, IsSet((*(unsigned short *)((int)&v70 + 4)) & 16));
        Func_00405470(0x121, IsSet((*(unsigned short *)((int)&v70 + 4)) & 32));
        Func_00405470(0x122, IsSet((*(unsigned short *)((int)&v70 + 4)) & 64));
        Func_00405470(0x123, IsSet((*(unsigned short *)((int)&v70 + 4)) & 128));
        Func_00405470(0x11f, IsSet((*(unsigned short *)((int)&v70 + 4)) & 0x100));
        Func_00405470(0x11e, IsSet((*(unsigned short *)((int)&v70 + 4)) & 0x200));
        Func_00405470(0x11c, (*(unsigned char *)((int)&v70 + 6)) > 0);
        Func_00405470(0x11d, (*(unsigned char *)((int)&v70 + 7)) > 0);
        Func_00405470(0x114, IsSet((*(unsigned short *)((int)&v70 + 4)) & 1));
        Func_00405470(0x115, IsSet((*(unsigned short *)((int)&v70 + 4)) & 2));
        Func_00405470(0x116, IsSet((*(unsigned short *)((int)&v70 + 4)) & 4));
        Func_00405470(0x117, IsSet((*(unsigned short *)((int)&v70 + 4)) & 8));
        v83 = 0x3fff;
        v91 = (*(short *)((int)&v70 + 8));
        if ((v91 & -0x80000000)) {
            v113 = -v91;
        } else {
            v113 = v91;
        }
        if (v113 > v83) {
            Func_00405550(0x138);
        }
        v92 = (*(short *)((int)&v70 + 10));
        if ((v92 & -0x80000000)) {
            v117 = -v92;
        } else {
            v117 = v92;
        }
        if (v117 > v83) {
            Func_00405550(0x139);
        }
        v93 = (*(short *)((int)&v70 + 12));
        if ((v93 & -0x80000000)) {
            v153 = -v93;
        } else {
            v153 = v93;
        }
        if (v153 > v83) {
            Func_00405550(0x13b);
        }
        v94 = (*(short *)((int)&v70 + 14));
        if ((v94 & -0x80000000)) {
            v157 = -v94;
        } else {
            v157 = v94;
        }
        if (v157 > v83) {
            Func_00405550(0x13c);
        }
    }
    return 0;
}

int Func_004065f0(int a0)
{
    S16 v70;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    if (!Func_00465440()) {
        return -0x7fffbffb;
    }
    if (g_782f00_b) {
        v5 = (Func_006ecd8a(0, (int)&v70) ? 0 : 1);  // xinput1_3.dll!ord_2
        if (!v5) {
            return -0x7fffbffb;
        }
        *(int *)a0 = 0 - Func_004038b0((float)(*(short *)((int)&v70 + 10)) / g_7023b8_f, g_77e074_f, 1e+02f);
        *(int *)(a0 + 12) = Func_004038b0((float)(*(short *)((int)&v70 + 8)) / g_7023b8_f, g_77e074_f, 1e+02f);
        *(int *)(a0 + 8) = Func_004038b0((float)(*(short *)((int)&v70 + 14)) / g_7023b8_f, g_77e074_f, 1e+02f);
        Space<64>();
        *(int *)(a0 + 4) = Func_004038b0((float)(*(short *)((int)&v70 + 12)) / g_7023b8_f, g_77e074_f, 1e+02f);
    }
    return 0;
}

int Func_00406740(float a0, float a1)
{
    S4 v11;

    a0 > 0.0f || a1 > 0.0f;
    *(unsigned short *)&v11 = (unsigned short)(a0 * 65535.0f);
    *(unsigned short *)((int)&v11 + 2) = (unsigned short)(a1 * 65535.0f);
    return Func_006ecd90(0, (int)&v11);  // xinput1_3.dll!ord_3
}

unsigned char Func_004067c0()
{
    return g_782f00_b;
}

bool Class_004067d0::Func_004067d0(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(int *)a1 = *(int *)(v5 + 12);
        v21 = 1;
        goto L_406810;
    }
    v21 = 0;
    L_406810:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(int *)a1 = *(int *)(v26 + 12);
            v39 = 1;
            goto L_406855;
        }
        v39 = 0;
        L_406855:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

// EGameSettingsList::FindSetting(char const*, bool)
int EGameSettingsList::FindSetting(const char *str, bool a1)
{
    unsigned char v21;
    int v11;
    S8 v5;

    v5.m[0] = (int)this + 8;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        v11 = ((Iter<0, 8, 4> *)&v5)->At();
        v21 = *(unsigned char *)(*(int *)v11 + 16);
        if (v21 == a1 && !_stricmp((const char *)str, (const char *)Slot(*(int *)Slot(*(int *)K(((Iter<0, 8, 4> *)&v5)->At()))))) {
            return *(int *)((Iter<0, 8, 4> *)&v5)->At();
        }
    }
    return 0;
}

int Func_00406930(int a0, int a1, int a2)
{
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    S8 v153;
    S8 v117;
    int v113;
    S8 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    unsigned char v5;

    v26 = 0;
    v28 = 0;
    v45 = 0;
    v21 = 0;
    v39 = CoInitialize(0);
    v26 = (int)(v39 >= 0);
    v5 = 0;
    v11 = 0;
    v39 = CoCreateInstance((int)&g_7031b0_c, 0, 1, (int)&g_7031c0_c, (int)&v11);
    if (v39 >= 0) {
        memset(&*(S16 *)&v91, 0, 16);
        v91 = 16;
        v83 = 111;
        v70 = 0;
        v59 = 0;
        v39 = ((W3_ii *)v11)->Call((int)&v91);
        if (v39 >= 0) {
            v93 = 0;
            v92 = 0;
            v39 = ((W4_ii *)v11)->Call((int)&v93);
            if (v39 >= 0) {
                v39 = ((W5_isi *)v93)->Call("D", (int)&v92);
                if (v39 >= 0) {
                    VariantInit((int)&v117);
                    v39 = ((W8_isi *)v92)->Call("d", (int)&v117);
                    if (v39 >= 0 && (*(unsigned short *)&v117) == 19) {
                        if (a0 != 0) {
                            *(int *)a0 = v113;
                        }
                        v28 = 1;
                    }
                    VariantClear((int)&v117);
                    v39 = ((W8_isi *)v92)->Call("d", (int)&v117);
                    if (v39 >= 0 && (*(unsigned short *)&v117) == 19) {
                        if (a1 != 0) {
                            *(int *)a1 = v113;
                        }
                        v45 = 1;
                    }
                    VariantClear((int)&v117);
                    v39 = ((W8_isi *)v92)->Call("s", (int)&v117);
                    if (v39 >= 0 && (*(unsigned short *)&v117) == 8 && SysStringLen(v113)) {
                        WideCharToMultiByte(0, 0, v113, -1, (int)&v24, 10, 0, 0);
                        if (a2 != 0) {
                            *(unsigned char *)a2 = v24;
                        }
                        v21 = 1;
                    }
                    VariantClear((int)&v117);
                    if (v28 && v45 && v21) {
                        v5 = 1;
                    }
                    ((W2_i *)v92)->Call();
                }
                ((W2_i *)v93)->Call();
            }
        }
        ((W2_i *)v11)->Call();
    }
    if (v26) {
        CoUninitialize();
    }
    if (v5) {
        return 0;
    } else {
        return -0x7fffbffb;
    }
}

void Func_00406ba0()
{
}

int Func_00406bb0(int a0)
{
    int v5;

    v5 = (int)_aligned_malloc(a0, 16);
    return v5;
}

void Func_00406bd0(int a0)
{
    int v5;

    v5 = a0;
    _aligned_free((void *)v5);
}
