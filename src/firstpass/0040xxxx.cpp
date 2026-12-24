// First pass, functions 0x00400000 to 0x0040ffff.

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
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S80 { int m[20]; };
struct S192 { int m[48]; };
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
extern char g_7031b0_c;
extern char g_7031c0_c;
extern char g_7035c0_c;
extern char g_7035e0_c;
extern char g_7035fc_c;
extern char g_703650_c;
extern char g_71fea4_c;
extern char g_720004_c;
extern char g_720014_c;
extern char g_778554_c;
extern char g_77875c_c;
extern char g_782008_c;
extern char g_782130_c;
extern char g_782420_c;
extern char g_782820_c;
extern char g_782ef0_c;
extern char g_782ef4_c;
extern char g_782ef8_c;
extern char g_782efc_c;
extern char g_782f7c_c;
extern char g_782f80_c;
extern char g_782fb4_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_7020d8_f;
extern float g_7036a0_f;
extern float g_77e070_f;
extern float g_77e074_f;
extern float g_782f04_f;
extern float g_782f08_f;
extern float g_782fe8_f;
extern float g_782fec_f;
extern float g_782ff0_f;
extern float g_783000_f;
extern float g_783004_f;
extern float g_783008_f;
extern int g_77e078;
extern int g_77e080_a[];
extern int g_781fd8;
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
extern int g_782f14;
extern int g_782f18;
extern int g_782f24;
extern int g_782f64;
extern int g_782f68;
extern int g_782f74;
extern int g_782f7c;
extern int g_78bc20;
extern int g_795868;
extern unsigned char g_77e060_b;
extern unsigned char g_77e061_b;
extern unsigned char g_782131_b;
extern unsigned char g_782f00_b;
extern unsigned char g_782f01_b;
extern unsigned char g_782f02_b;

struct D_00407b00 {
    ~D_00407b00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00407c20 {
    ~D_00407c20();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00496050 {
    ~D_00496050();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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
struct W4_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call(int);
};
struct W5_isi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int __stdcall Call(const char *, int);
};
struct V5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int);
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
struct V8_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call();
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
struct V9_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call(int);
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

extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CoCreateInstance(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CoInitialize(int);
extern "C" __declspec(dllimport) int __stdcall CoUninitialize();
extern "C" __declspec(dllimport) int __stdcall FormatMessageA(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetKeyboardLayout(int);
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetOverlappedResult(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int);
extern "C" __declspec(dllimport) int __stdcall MapVirtualKeyExA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);
extern "C" __declspec(dllimport) int __stdcall SysStringLen(int);
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall VariantClear(int);
extern "C" __declspec(dllimport) int __stdcall VariantInit(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);

// member functions of any class
struct Unk {
    int Func_004010b0();
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00402040(int);
    int Func_00402100();
    void Func_004021c0();
    int Func_00402410();
    int Func_00402450();
    bool Func_004024a0(int, int);
    bool Func_004024d0(const char *);
    bool Func_004024d0(int);
    bool Func_00402560(int, int);
    void Func_004025b0(unsigned short, unsigned short);
    bool Func_00402660();
    void Func_004026b0();
    bool Func_004067d0(int, int, int);
    bool Func_004067d0(int, int, unsigned char);
    int Func_00406870(int, int);
    void Func_00407b00();
    int Func_00407b70(int);
    int Func_00407ba0(int, unsigned char);
    int Func_00407c20();
    int Func_00407c40();
    void Func_00407c90();
    int Func_00407cf0(unsigned short);
    int Func_00407d30(unsigned short);
    unsigned short Func_00407d70(int);
    int Func_00407e20(unsigned short);
    int Func_00407e50(unsigned short);
    int Func_00407e80(int, int);
    void Func_004086f0();
    int Func_004087c0(int, int);
    int Func_004087c0(int, unsigned char);
    void Func_00408830();
    int Func_00408880(int, int);
    int Func_00408880(int, unsigned char);
    int Func_004088f0(int);
    void Func_00408960(int, int);
    void Func_00408a80();
    void Func_00408b00();
    int Func_00408bc0(int, int, int);
    int Func_00408bc0(int, int, unsigned char);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    void Func_00408db0();
    int Func_00408e20();
    int Func_00408e90();
    int Func_00408ea0();
    void Func_00408eb0();
    bool Func_00408ec0(int);
    bool Func_00408ed0(int, int);
    int Func_00408ee0(int);
    int Func_00408f20();
    int Func_00408f30(int);
    void Func_00408f60();
    int Func_004092b0();
    void Func_00409330();
    int Func_00409340(int);
    int Func_00409440(int);
    int Func_00409490();
    void Func_00409930();
    int Func_00409a20(int);
    int Func_00409a40(int, float, int);
    int Func_0040a010(int, int);
    int Func_0040a110(int, float, int);
    void Func_0040a150(int);
    void Func_0040a1b0(int);
    int Func_0040a350(unsigned char);
    int Func_0040a490(int);
    bool Func_0040a4e0();
    int Func_0040a980(int, int);
    int Func_0040a980(int, unsigned char);
    void Func_0040a9f0();
    int Func_0040aa50();
    int Func_0040ab00();
    int Func_0040ab10(int);
    int Func_0040ab40();
    void Func_0040ac00(int, int, int);
    void Func_0040acc0(int, int, int);
    int Func_0040ad50(int);
    int Func_0040adf0();
    int Func_0040ae60(int);
    int Func_0040aeb0(int, int);
    int Func_0040af10(int);
    int Func_0040af40(int, int);
    void Func_0040afb0();
    int Func_0040b310(int, int, int);
    int Func_0040b360();
    void Func_0040b3b0();
    bool Func_0040b4c0(int, int, int, unsigned char, int);
    bool Func_0040b510(int);
    bool Func_0040b8e0();
    int Func_0040b980();
    bool Func_0040b9a0();
    bool Func_0040b9f0();
    void Func_0040ba30(int, int);
    void Func_0040bb00();
    int Func_0040bb50(int, int);
    void Func_0040bb50(int, unsigned char);
    int Func_0040bcf0(unsigned char);
    void Func_0040be00();
    void Func_0040be70();
    void Func_0040bef0(int);
    void Func_0040bf20(int);
    void Func_0040bf70(int);
    void Func_0040bf90(int);
    void Func_0040c060(int);
    void Func_0040c0c0(int);
    void Func_0040c180(int, int);
    int Func_0040c1e0(int);
    int Func_0040c1e0(unsigned short);
    int Func_0040c2b0(int, int);
    void Func_0040c2b0(unsigned short, int);
    void Func_0040c410(int);
    void Func_0040c530(int);
    void Func_0040c5e0(int, int);
    void Func_0040c650(int, int);
    int Func_0040c860(int);
    int Func_0040c980(int, int);
    int Func_0040c9b0(int, int);
    void Func_0040ca50(int);
    int Func_0040ca80(int, int, int, int, int, int);
    int Func_0040ca80(int, int, int, int, int, unsigned char);
    void Func_0040cb10();
    void Func_0040cb30();
    void Func_0040cb60(int);
    int Func_0040cbe0(int);
    int Func_0040cc40();
    int Func_0040d000();
    bool Func_0040d630(int, int, int);
    unsigned char Func_0040da10(int, int, int, int, float);
    int Func_0040da60(int, int);
    unsigned char Func_0040db70(int);
    int Func_0040de00(int);
    int Func_0040e4b0(int);
    void Func_0040e580(int);
    int Func_0040e720(int);
    int Func_0040e840(int);
    int Func_0040e8d0(int, int);
    int Func_0040ec80(int, int);
    bool Func_0040ed30(int);
    int Func_0040ef80(float, int, int, int);
    int Func_0040f060();
    void Func_0040f0d0(int, int);
    void Func_0040f160(int, unsigned char);
    void Func_0040f550();
    int Func_0040fb00(int);
    void Func_0040ffc0(int);
    int Func_00412270(int);
    int Func_00412440(int);
    int Func_00412730(int, int);
    int Func_004127a0();
    int Func_00412800(int, int);
    int Func_004129d0(int);
    int Func_00412a40(int);
    int Func_00412aa0(int);
    int Func_00412b10(int);
    int Func_00412b80(int, int);
    int Func_00412bf0();
    int Func_00412c50(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_00413a90(int);
    int Func_0041f860();
    int Func_00438390();
    bool Func_004390e0();
    int Func_004391d0(int, int);
    unsigned char Func_004395d0(int);
    int Func_00467520(int, int);
    int Func_0046b880();
    int Func_00496050();
    int Func_004964b0();
    int Func_00496530();
    int Func_005e5300();
    int Func_005e55e0(int, int);
    int Func_00679ff0();
    int Func_0067a310(int, float);
    int Func_0067a530(int, int);
    int Func_0067d310();
    int Func_00680fa0();
    int Func_006976d0(int, int);
    bool Func_006a4b80(int);
    int Func_006a4c70();
    int Func_006a4cb0();
    bool Func_006a4cd0(const char *);
    int Func_006a4e80();
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5460();
    int Func_006a6100(int);
    int Func_006a6560(int, int);
    int Func_006a6630(int, int);
    int Func_006a6ad0(int, int);
};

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
int Func_00401710(int);
int Func_00401740(int);
int Func_00401770(int, int);
void Func_004017c0(int, int, int);
float Func_00401850(int, int);
float Func_004018b0(int, int);
float Func_004018e0(int, int);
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
void Func_004022a0();
void Func_004022c0();
void Func_004022e0(int);
void Func_00402340(int, int);
void Func_004023a0();
int Func_00402400();
void Func_00402530(int, int, int);
int Func_00402700();
int Func_00402740(int, int);
unsigned char Func_004027a0(unsigned char, unsigned char);
int Func_00402810();
int Func_00402860(int);
int Func_00402960(int);
int __stdcall Func_00402b00(int, int);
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
int Func_00403ad0(int);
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
bool Func_00405e50(int);
int Func_004062e0();
int Func_004065f0(int);
unsigned char Func_004067c0();
int Func_00406930(int, int, int);
void Func_00406ba0();
int Func_00406bb0(int);
void Func_00406bd0(int);
bool Func_00407870(int, int, int, int);
int Func_00408b80(int, int, int);
int Func_00408c60(int, int, int);
bool Func_00409370(int);
bool Func_004093d0();
void Func_004097e0(int, int);
int Func_0040a7c0(int, int, int, int);
int Func_0040b2d0(int);
int Func_0040c5a0(int, int);
bool Func_0040c690(int, int, int);
unsigned char Func_0040d860(int, int, int, int, int);
void Func_0040edd0(int);
void Func_0040edf0(int, int);
void Func_0040eea0(int);
void Func_0040ef20();
int Func_00412f30(int, int, int);
int Func_00412f60(int, int, int);
int Func_004135c0(int, float, int);
int Func_00503670(int, int, int, int, int);
int Func_00694980(int, int, float, int, int, int);
int Func_00694b30(int, int, float, int, int, int);
bool Func_00694ea0(int, int, float, int, int, int);
bool Func_00695fe0(int, int);
bool Func_00696690(int, int);
int Func_006a6ed0(int, int);
int Func_006aad00(int);
int Func_006b0070(int, int);
int __stdcall Func_006eb98e(int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_004010b0 : public Unk {
public:
    int Func_004010b0();
};

class Class_00401900 : public Unk {
public:
    float Func_00401900(int a0);

    float m_0;
    float m_4;
    float m_8;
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

class Class_00402410 : public Unk {
public:
    int Func_00402410();

    char pad0[0x18];
    int m_18;
    char pad1c[0x18];
    int m_34;
};

class Class_00402450 : public Unk {
public:
    int Func_00402450();

    int m_0;
};

class Class_004024a0 : public Unk {
public:
    bool Func_004024a0(int a0, int a1);

    char pad0[0x18];
    int m_18;
    char pad1c[0x18];
    int m_34;
};

class Class_004025b0 : public Unk {
public:
    void Func_004025b0(unsigned short a0, unsigned short a1);

    char pad0[0x14];
    int m_14;
    int m_18;
    char pad1c[0x18];
    int m_34;
};

class Class_00402660 : public Unk {
public:
    bool Func_00402660();

    char pad0[0x20];
    unsigned char m_20;
};

class Class_004026b0 : public Unk {
public:
    void Func_004026b0();

    char pad0[0x20];
    unsigned char m_20;
};

class Class_004067d0 : public Unk {
public:
    bool Func_004067d0(int a0, int a1, unsigned char a2);
};

class Class_00407b00 : public Unk {
public:
    void Func_00407b00();

    int m_0;
    int m_4;
};

class Class_00407b70 : public Unk {
public:
    int Func_00407b70(int a0);

    int m_0;
    int m_4;
    unsigned char m_8;
};

class Class_00407ba0 : public Unk {
public:
    int Func_00407ba0(int a0, unsigned char a1);

    int m_0;
    unsigned char m_4;
};

class Class_00407c40 : public Unk {
public:
    int Func_00407c40();
    int Func_004087c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x10];
    unsigned short m_1c;
    unsigned short m_1e;
};

class Class_00407c90 : public Unk {
public:
    void Func_00407c90();
    void Func_00408830();
    void Func_00408960(int a0, int a1);
    void Func_00408a80();
    void Func_00408b00();
    int Func_00408bc0(int a0, int a1, unsigned char a2);
    void Func_0040a9f0();
    void Func_0040ac00(int a0, int a1, int a2);
    void Func_0040acc0(int a0, int a1, int a2);
    void Func_0040afb0();
    int Func_0040b310(int a0, int a1, int a2);
    int Func_0040b360();
    void Func_0040b3b0();
    bool Func_0040b4c0(int a0, int a1, int a2, unsigned char a3, int a4);
    bool Func_0040b8e0();
    void Func_0040ba30(int a0, int a1);
    void Func_0040bb00();
    void Func_0040bb50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    char pad24[0x4];
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    unsigned char m_40;
};

class Class_00407cf0 : public Unk {
public:
    int Func_00407cf0(unsigned short a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00407d30 : public Unk {
public:
    int Func_00407d30(unsigned short a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00407d70 : public Unk {
public:
    unsigned short Func_00407d70(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00407e20 : public Unk {
public:
    int Func_00407e20(unsigned short a0);

    char pad0[0x1c];
    unsigned short m_1c;
};

class Class_00407e50 : public Unk {
public:
    int Func_00407e50(unsigned short a0);

    char pad0[0x1e];
    unsigned short m_1e;
};

class Class_004086f0 : public Unk {
public:
    void Func_004086f0();
};

class Class_00408880 : public Unk {
public:
    int Func_00408880(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004088f0 : public Unk {
public:
    int Func_004088f0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00408ca0 : public Unk {
public:
    int Func_00408ca0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
};

class Class_00408d40 : public Unk {
public:
    int Func_00408d40(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00408db0 : public Unk {
public:
    void Func_00408db0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00408e20 : public Unk {
public:
    int Func_00408e20();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    int m_18;
};

class Class_00409440 : public Unk {
public:
    int Func_00409440(int a0);
    int Func_0040a980(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x20];
    int m_2c;
    int m_30;
};

class Class_00409930 : public Unk {
public:
    void Func_00409930();
};

class Class_00409a20 : public Unk {
public:
    int Func_00409a20(int a0);

    char pad0[0x30];
    int m_30;
};

class Class_0040a010 : public Unk {
public:
    int Func_0040a010(int a0, int a1);
};

class Class_0040a110 : public Unk {
public:
    int Func_0040a110(int a0, float a1, int a2);
    void Func_0040a150(int a0);
};

class Class_0040a1b0 : public Unk {
public:
    void Func_0040a1b0(int a0);
};

class Class_0040a350 : public Unk {
public:
    int Func_0040a350(unsigned char a0);
};

class Class_0040a4e0 : public Unk {
public:
    bool Func_0040a4e0();

    char pad0[0x2c];
    int m_2c;
};

class Class_0040ab40 : public Unk {
public:
    int Func_0040ab40();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0040b980 : public Unk {
public:
    int Func_0040b980();

    char pad0[0x14];
    int m_14;
    char pad18[0xc];
    int m_24;
};

class Class_0040b9a0 : public Unk {
public:
    bool Func_0040b9a0();

    char pad0[0x28];
    int m_28;
};

class Class_0040b9f0 : public Unk {
public:
    bool Func_0040b9f0();

    char pad0[0x2c];
    int m_2c;
};

class Class_0040bcf0 : public Unk {
public:
    int Func_0040bcf0(unsigned char a0);

    char pad0[0x28];
    unsigned short m_28;
    char pad2a[0x2];
    int m_2c;
    unsigned char m_30;
};

class Class_0040be00 : public Unk {
public:
    void Func_0040be00();

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
};

class Class_0040be70 : public Unk {
public:
    void Func_0040be70();

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
};

class Class_0040bef0 : public Unk {
public:
    void Func_0040bef0(int a0);
    void Func_0040bf20(int a0);

    int m_0;
    int m_4;
};

class Class_0040bf70 : public Unk {
public:
    void Func_0040bf70(int a0);

    int m_0;
    int m_4;
};

class Class_0040bf90 : public Unk {
public:
    void Func_0040bf90(int a0);
    void Func_0040c060(int a0);
    void Func_0040c0c0(int a0);
    void Func_0040c180(int a0, int a1);
    int Func_0040c1e0(unsigned short a0);
    void Func_0040c2b0(unsigned short a0, int a1);
    void Func_0040c410(int a0);
    void Func_0040c530(int a0);
    void Func_0040c5e0(int a0, int a1);
    void Func_0040c650(int a0, int a1);

    char pad0[0x10];
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x8];
    int m_2c;
    unsigned char m_30;
};

class Class_0040c860 : public Unk {
public:
    int Func_0040c860(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_0040c980 : public Unk {
public:
    int Func_0040c980(int a0, int a1);
};

class Class_0040ca50 : public Unk {
public:
    void Func_0040ca50(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_0040ca80 : public Unk {
public:
    int Func_0040ca80(int a0, int a1, int a2, int a3, int a4, unsigned char a5);

    int m_0;
    char pad4[0x18];
    int m_1c;
    unsigned char m_20;
    char pad21[0x13];
    int m_34;
};

class Class_0040cb10 : public Unk {
public:
    void Func_0040cb10();
};

class Class_0040cb30 : public Unk {
public:
    void Func_0040cb30();

    int m_0;
    int m_4;
    char pad8[0x2c];
    int m_34;
};

class Class_0040cb60 : public Unk {
public:
    void Func_0040cb60(int a0);

    int m_0;
    int m_4;
    char pad8[0x2c];
    int m_34;
};

class Class_0040d000 : public Unk {
public:
    int Func_0040d000();
};

class Class_0040d630 : public Unk {
public:
    bool Func_0040d630(int a0, int a1, int a2);

    char pad0[0x84];
    int m_84;
    char pad88[0x4];
    int m_8c;
    char pad90[0x1c];
    int m_ac;
};

class Class_0040da10 : public Unk {
public:
    unsigned char Func_0040da10(int a0, int a1, int a2, int a3, float a4);
};

class Class_0040de00 : public Unk {
public:
    int Func_0040de00(int a0);
    int Func_0040ec80(int a0, int a1);

    char pad0[0x4];
    int m_4;
};

class Class_0040e580 : public Unk {
public:
    void Func_0040e580(int a0);

    char pad0[0x40];
    int m_40;
};

class Class_0040e720 : public Unk {
public:
    int Func_0040e720(int a0);
    int Func_0040e840(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_0040ed30 : public Unk {
public:
    bool Func_0040ed30(int a0);
};

class Class_0040ef80 : public Unk {
public:
    int Func_0040ef80(float a0, int a1, int a2, int a3);

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0x3];
    float m_c;
    char pad10[0xa0];
    int m_b0;
    char padb4[0x18];
    int m_cc;
};

class Class_0040f060 : public Unk {
public:
    int Func_0040f060();
};

class Class_0040f0d0 : public Unk {
public:
    void Func_0040f0d0(int a0, int a1);
    void Func_0040f550();
    void Func_0040ffc0(int a0);

    char pad0[0x8];
    unsigned char m_8;
    char pad9[0x3];
    float m_c;
    char pad10[0xc];
    float m_1c;
    char pad20[0x90];
    int m_b0;
};

class Class_0040f160 : public Unk {
public:
    void Func_0040f160(int a0, unsigned char a1);

    char pad0[0x1c];
    float m_1c;
};

class EAffector : public Unk {
public:
    int Func_00408e90();
    int Func_00408ea0();
    void Func_00408eb0();
    bool Func_00408ec0(int a0);
    bool Func_00408ed0(int a0, int a1);
    int Func_00408ee0(int a0);

    int m_0;
};

class EAnimAffector : public Unk {
public:
    int Func_00408f20();
    int Func_00408f30(int a0);
    void Func_00408f60();
    int Func_004092b0();
    void Func_00409330();

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    int m_1c;
};

class EFileReader : public Unk {
public:
    int Func_0040af10(int a0);
};

class EFileStream : public Unk {
public:
    int Func_0040ae60(int a0);
};

class EInstancable : public Unk {
public:
    int Func_00409340(int a0);

    int m_0;
};

class EStream : public Unk {
public:
    int Func_0040ab00();
    int Func_0040ab10(int a0);

    int m_0;
};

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

    ((Unk *)((int)this + 0x2c4))->Func_00680fa0();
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

    v5 = ((Unk *)a0)->Func_00401900(a1) + *(float *)(a1 + 12);
    return v5;
}

float Class_00401900::Func_00401900(int a0)
{
    return m_0 * *(float *)a0 + m_4 * *(float *)(a0 + 4) + m_8 * *(float *)(a0 + 8);
}

bool Func_00401990(int a0, int a1)
{
    return *(float *)a0 >= *(float *)a1 && *(float *)a0 <= *(float *)(a1 + 12) && *(float *)(a0 + 4) >= *(float *)(a1 + 4) && *(float *)(a0 + 4) <= *(float *)(a1 + 16) && *(float *)(a0 + 8) >= *(float *)(a1 + 8) && *(float *)(a0 + 8) <= *(float *)(a1 + 20);
}

bool Func_00401a30(int a0, int a1, int a2, int a3)
{
    return (int)(Func_00694980(a0, a0 + 24, *(float *)(a0 + 36), a1, a2, a3) != 0);
}

bool Func_00401a70(int a0, int a1, int a2, int a3)
{
    return (int)(Func_00694b30(a0, a0 + 24, *(float *)(a0 + 36), a1, a2, a3) != 0);
}

bool Func_00401ab0(int a0, int a1)
{
    int v5;

    return (int)(Func_00694980(a0, a0 + 24, *(float *)(a0 + 36), a1, (int)&v5, 0) != 0);
}

bool Func_00401af0(int a0, int a1)
{
    int v5;

    return (int)(Func_00694b30(a0, a0 + 24, *(float *)(a0 + 36), a1, (int)&v5, 0) != 0);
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
    return Func_00694ea0(a0, (int)&v11, 1.0f, a1, a2, (int)&v5);
}

bool Func_00401fd0(int a0, int a1, int a2)
{
    int v5;

    return Func_00694ea0(a0, a0 + 24, *(float *)(a0 + 36), a1, a2, (int)&v5);
}

bool Func_00402010(int a0, int a1)
{
    S16 v21;
    S60 v11;
    S24 v5;

    return Func_00696690(((Unk *)&v5)->Func_00402040(a0), a1);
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

void Func_004022a0()
{
    if (g_781fd8 != 0) {
        ((Unk *)g_781fd8)->Func_00402660();
    }
}

void Func_004022c0()
{
    if (g_781fd8 != 0) {
        ((Unk *)g_781fd8)->Func_004026b0();
    }
}

void Func_004022e0(int a0)
{
    if (g_781fd8 != 0) {
        ((Unk *)g_781fd8)->Func_004024d0(a0);  // DiagnosticSink::Write
    }
}

void Func_00402340(int a0, int a1)
{
    int v11;
    int v5;

    if (g_781fd8 == 0) {
        v5 = (int)_aligned_malloc(56, 16);
        if (v5 != 0) {
            v11 = ((Unk *)v5)->Func_00402410();
        } else {
            v11 = 0;
        }
        g_781fd8 = v11;
        ((Unk *)g_781fd8)->Func_004024a0(a0, a1);
    }
}

void Func_004023a0()
{
    int v21;
    int v11;
    int v5;

    if (g_781fd8 != 0) {
        v11 = g_781fd8;
        v5 = v11;
        if (v5 != 0) {
            ((Unk *)v5)->Func_00402450();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_781fd8 = 0;
    }
}

int Func_00402400()
{
    return g_781fd8;
}

int Class_00402410::Func_00402410()
{
    S12 v5;

    Func_006a5030(1);  // ContextListBase::ContextListBase
    m_18 = 0;
    ((Unk *)((int)this + 28))->Func_006a4c70();
    m_34 = 0;
    return (int)this;
}

int Class_00402450::Func_00402450()
{
    int v11;
    int v5;

    while (v11 = m_0, v11 != 0) {
        v5 = Func_006a5460();  // ResourceList::PopFront
        _aligned_free((void *)v5);
    }
    ((Unk *)((int)this + 28))->Func_006a4cb0();
    return Func_006a50e0();  // ContextListBase::~ContextListBase
}

bool Class_004024a0::Func_004024a0(int a0, int a1)
{
    m_34 = a0;
    m_18 = a1;
    return Func_004024d0("Console created");  // DiagnosticSink::Write
}

void Func_00402530(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((Unk *)a0)->Func_00402560(a1, v5);  // DiagnosticSink::VPrintf
    v5 = 0;
}

void Class_004025b0::Func_004025b0(unsigned short a0, unsigned short a1)
{
    int v45;
    int v39;
    unsigned short v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    if (m_34 == 0 || m_18 == 0) {
        return;
    }
    v5 = a0;
    v28 = a1;
    v39 = m_14;
    v26 = v39;
    v11 = 0;
    while (v26 != 0 && v11 < 10) {
        v45 = v26;
        v26 = *(int *)(v26 + 4);
        v21 = *(int *)(v45 + 8);
        Func_00503670(g_78bc20, m_18, v5, v28, v21);
        v28 -= 15;
        v11++;
    }
}

bool Class_00402660::Func_00402660()
{
    unsigned char v5;

    v5 = m_20;
    if (v5) {
        return Func_004024d0("StartLogFile: Log File is already open");  // DiagnosticSink::Write
    }
    ((Unk *)((int)this + 28))->Func_006a4cd0("LiPo");
    return Func_004024d0("Logging enabled");  // DiagnosticSink::Write
}

void Class_004026b0::Func_004026b0()
{
    unsigned char v5;

    v5 = m_20;
    if (!v5) {
        Func_004024d0("StopLogFile: Log File is not open");  // DiagnosticSink::Write
        return;
    }
    Func_004024d0("Logging disabled");  // DiagnosticSink::Write
    ((Unk *)((int)this + 28))->Func_006a4e80();
}

int Func_00402700()
{
    int v5;

    if (g_782ef4 == 0 && (!g_77e060_b || !g_782f00_b)) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    return v5;
}

int Func_00402740(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if ((a0 & -0x80000000)) {
        v5 = -a0;
    } else {
        v5 = a0;
    }
    if ((a1 & -0x80000000)) {
        v11 = -a1;
    } else {
        v11 = a1;
    }
    if (v5 > v11) {
        v21 = a0;
    } else {
        v21 = a1;
    }
    return v21;
}

unsigned char Func_004027a0(unsigned char a0, unsigned char a1)
{
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a0;
    if ((v5 & -0x80000000)) {
        v21 = -v5;
    } else {
        v21 = v5;
    }
    v11 = a1;
    if ((v11 & -0x80000000)) {
        v26 = -v11;
    } else {
        v26 = v11;
    }
    if (v21 > v26) {
        v28 = a0;
    } else {
        v28 = a1;
    }
    return v28;
}

int Func_00402810()
{
    int v5;

    Func_00403d20();
    Func_00404170();
    Func_00404cd0();
    v5 = Func_006eb98e(GetModuleHandleA(0, 0x800, (int)&g_71fea4_c, (int)&g_782ef0_c, 0));  // dinput8.dll!DirectInput8Create
    if (v5 < 0) {
        return v5;
    }
    Func_004058e0(0);
    return 0;
}

int Func_00402860(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (g_782ef0 == 0) {
        return -0x7fffbffb;
    }
    v39 = ((W3_iiii *)g_782ef0)->Call((int)&g_720004_c, (int)&g_782efc_c, 0);
    if (v39 < 0) {
        return v39;
    }
    v39 = ((W11_ii *)*(int *)&g_782efc_c)->Call((int)&g_778554_c);
    if (v39 < 0) {
        return v39;
    }
    v39 = ((W13_iii *)*(int *)&g_782efc_c)->Call(a0, 5);
    if (v39 < 0) {
        return v39;
    }
    v28 = 20;
    v26 = 16;
    v21 = 0;
    v11 = 0;
    v5 = 16;
    v39 = ((W6_iii *)*(int *)&g_782efc_c)->Call(1, (int)&v28);
    if (v39 < 0) {
        return v39;
    }
    Func_00403b80(1);
    return 0;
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

    v5 = ((Unk *)((int)this + 0x16fc))->Func_00406870(a0, a2);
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
        v26 = ((Unk *)((int)this + 0x1710))->Func_00406870(a0, a2);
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

bool Func_00407870(int a0, int a1, int a2, int a3)
{
    *(int *)a2 = -1;
    *(int *)a3 = 0;
    if (K(0)) {
    } else {
        if (!_stricmp((const char *)a0, "APPLYGRAVITY")) {
            *(int *)a3 = 8;
        } else {
            if (!_stricmp((const char *)a0, "COLLIDER")) {
                *(int *)a3 = 2;
            } else {
                if (!_stricmp((const char *)a0, "COLLIDEE")) {
                    *(int *)a3 = 1;
                } else {
                    if (!_stricmp((const char *)a0, "JUMPING")) {
                        *(int *)a2 = 20;
                    } else {
                        if (!_stricmp((const char *)a0, "MOUNTINGBALL")) {
                            *(int *)a2 = 7;
                        } else {
                            if (!_stricmp((const char *)a0, "RIDINGBALL")) {
                                *(int *)a2 = 8;
                            } else {
                                if (!_stricmp((const char *)a0, "IgnoreGravity")) {
                                    *(int *)a2 = 54;
                                } else {
                                    if (!_stricmp((const char *)a0, "CLIMBING")) {
                                        *(int *)a2 = 4;
                                    } else {
                                        if (!_stricmp((const char *)a0, "HANGING")) {
                                            *(int *)a2 = 6;
                                        } else {
                                            if (!_stricmp((const char *)a0, "DROPDOWNLEDGE")) {
                                                *(int *)a2 = 5;
                                            } else {
                                                if (!_stricmp((const char *)a0, "PSIFLOAT")) {
                                                    *(int *)a2 = 14;
                                                } else {
                                                    if (!_stricmp((const char *)a0, "MOUNTING_LEDGE")) {
                                                        *(int *)a2 = 12;
                                                    } else {
                                                        if (!_stricmp((const char *)a0, "ONGROUND")) {
                                                            *(int *)a2 = 0;
                                                        } else {
                                                            if (!_stricmp((const char *)a0, "LADDERDISMOUNTTOP")) {
                                                                *(int *)a2 = 35;
                                                            } else {
                                                                if (!_stricmp((const char *)a0, "LADDERMOUNTTOP")) {
                                                                    *(int *)a2 = 34;
                                                                } else {
                                                                    if (!_stricmp((const char *)a0, "FIREDPSIBLAST")) {
                                                                        *(int *)a2 = 22;
                                                                    } else {
                                                                        if (!_stricmp((const char *)a0, "KeepBase")) {
                                                                            *(int *)a2 = 58;
                                                                        } else {
                                                                            return false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(unsigned char *)a1 = (int)(*(int *)a2 != -1);
    return true;
}

void Class_00407b00::Func_00407b00()
{
    int v11;
    int v5;

    if (m_0 == 3) {
        if (m_4 != -1) {
            v5 = g_78bc20 + 0x9a34;
            v11 = *(int *)(v5 + 8);
            Func_006b0070(v11, m_4);  // lua_unref
        }
        return;
    }
    if (m_0 == 1 || m_0 == 7) {
        Func_00406bd0(m_4);
    }
}

int Class_00407b70::Func_00407b70(int a0)
{
    m_0 = a0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

int Class_00407ba0::Func_00407ba0(int a0, unsigned char a1)
{
    int v11;
    int v5;

    m_4 = a1;
    v11 = strlen((const char *)a0);
    v5 = Func_00406bb0(v11 + 1);
    (int)strncpy((char *)v5, (const char *)a0, v11 + 1);
    m_0 = v5;
    return (int)this;
}

int Class_00407c40::Func_00407c40()
{
    Func_004087c0(16, 0);
    ((Unk *)((int)this + 16))->Func_00408880(16, 0);
    m_1c = 0xffff;
    m_1e = 0xffff;
    return (int)this;
}

void Class_00407c90::Func_00407c90()
{
    S56 v26;
    int v21;
    S56 v11;
    int v5;

    v5 = m_c;
    _aligned_free((void *)v5);
    v21 = (int)this + 16;
    ((Unk *)v21)->Func_00408b00();
    ((Unk *)v21)->Func_00408960(0, 0);
    Func_00408a80();
    Func_00408960(0, 0);
}

int Class_00407cf0::Func_00407cf0(unsigned short a0)
{
    if ((unsigned int)a0 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return m_8 + a0 * 8;
}

int Class_00407d30::Func_00407d30(unsigned short a0)
{
    if ((unsigned int)a0 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return *(int *)(m_8 + a0 * 8);
}

unsigned short Class_00407d70::Func_00407d70(int a0)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (strcmp((const char *)(a0), (const char *)(*(int *)(m_8 + v5 * 8))) == 0) {
            return (unsigned short)v5;
        }
    }
    return 0xffff;
}

int Class_00407e20::Func_00407e20(unsigned short a0)
{
    return Func_00407e80(m_1c, a0);
}

int Class_00407e50::Func_00407e50(unsigned short a0)
{
    return Func_00407e80(m_1e, a0);
}

void Class_004086f0::Func_004086f0()
{
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = (int)this + 16;
    v5 = 0;
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
        if (*(int *)(v5 * 24 + *(int *)(v11 + 8)) == 7 || *(int *)(v5 * 24 + *(int *)(v11 + 8)) == 1) {
            v21 = *(int *)(v5 * 24 + *(int *)(v11 + 8)) == 1 ? 0.0f : *(float *)(*(int *)(v11 + 8) + v5 * 24 + 8);
            v26 = v5 * 24 + *(int *)(v11 + 8);
            ((Unk *)g_782f24)->Func_0040a110(*(int *)(v26 + 4), v21, 1);
        }
    }
}

int Class_00407c40::Func_004087c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_00408830()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(8, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_00408880::Func_00408880(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004088f0::Func_004088f0(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(8, 1);
    v5 = v21 != 0 ? (*(S8 *)v21 = *(S8 *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

void Class_00407c90::Func_00408960(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = a0 == 0 ? -1 : ((unsigned int)m_4 >> 1 & 0x7fffffff) * a0;
    v5 = a1 != 0 ? (v39 = m_0 & 31, v26 = (int)_aligned_malloc(a0 * a1, 16), v26) : 0;
    v11 = m_8;
    if (((unsigned int)m_0 >> 5 & 0x7ffffff) > a1) {
        ((Bits32<5, 27> *)&m_0)->v = a1;
    }
    if (((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        Func_006ed156(v5, v11, ((unsigned int)m_0 >> 5 & 0x7ffffff) * a0);  // msvcr90.dll!memcpy
    }
    v28 = v11;
    _aligned_free((void *)v28);
    ((Bits32<1, 31> *)&m_4)->v = a1;
    m_8 = v5;
}

void Class_00407c90::Func_00408a80()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_00407c20 *)v11)->~D_00407c20();
        }
    }
    Func_00408960(8, 0);
}

void Class_00407c90::Func_00408b00()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 24 + m_8;
            ((D_00407b00 *)v11)->~D_00407b00();
        }
    }
    Func_00408960(24, 0);
}

int Func_00408b80(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(8, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5 * 8;
}

int Class_00407c90::Func_00408bc0(int a0, int a1, unsigned char a2)
{
    S24 v21;
    int v11;
    int v5;

    v11 = ((unsigned int)m_0 >> 5 & 0x7ffffff) + a1;
    if ((unsigned int)v11 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        Func_00408960(a0, v11 + (a2 ? 0 : ((unsigned int)(v11 * 3) >> 3) + 16));
    }
    v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
    ((Bits32<5, 27> *)&m_0)->v = v11;
    return v5;
}

int Func_00408c60(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(24, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 24 + *(int *)(a1 + 8);
}

int Class_00408ca0::Func_00408ca0(int a0, int a1)
{
    int v11;
    int v5;

    a1 = a1 != 0 ? a1 : a0 != 1 && a0 != 2 ? 4 : a0;
    v5 = m_8 + a1 + -1 & ~(a1 - 1);
    v11 = v5 + a0;
    if ((unsigned int)v11 > m_4 && !Func_006a4b80(v11)) {
        return 0;
    } else {
        m_8 = v11;
        return m_10 + v5;
    }
}

int Class_00408d40::Func_00408d40(int a0)
{
    int v5;

    m_0 = a0;
    v5 = *(int *)(a0 + 8);
    m_8 = v5;
    m_4 = *(int *)(m_0 + 148);
    *(int *)(m_0 + 148) = *(int *)(m_0 + 148) + 1;
    ((int *)(m_0 + 20))[m_4] = (int)this;
    return (int)this;
}

void Class_00408db0::Func_00408db0()
{
    int v11;
    int v5;

    if (m_4 >= 0) {
        v11 = m_8;
        v5 = m_0;
        ((Unk *)v5)->Func_006a4b80(v11);
        *(int *)(v5 + 8) = v11;
        *(int *)(m_0 + 148) = *(int *)(m_0 + 148) - 1;
        ((int *)(m_0 + 20))[m_4] = 0;
    }
}

int Class_00408e20::Func_00408e20()
{
    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035c0_c;
    m_c = 0;
    m_10 = 0;
    m_14 = 1.0f;
    m_18 = 0;
    return (int)this;
}

int EAffector::Func_00408e90()
{
    return 0;
}

int EAffector::Func_00408ea0()
{
    return 0;
}

void EAffector::Func_00408eb0()
{
}

bool EAffector::Func_00408ec0(int a0)
{
    return false;
}

bool EAffector::Func_00408ed0(int a0, int a1)
{
    return false;
}

int EAffector::Func_00408ee0(int a0)
{
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035fc_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EAnimAffector::Func_00408f20()
{
    return 1;
}

int EAnimAffector::Func_00408f30(int a0)
{
    Func_00408f60();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EAnimAffector::Func_00408f60()
{
    int v5;

    m_0 = (int)&g_7035c0_c;
    if (m_8 == 0) {
        v5 = m_1c;
        _aligned_free((void *)v5);
    }
    m_1c = 0;
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035fc_c;
}

int EAnimAffector::Func_004092b0()
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(32, 16);
    v5 = v11 != 0 ? ((Unk *)v11)->Func_00408e20() : 0;
    *(int *)(v5 + 8) = (int)this;
    *(int *)(v5 + 12) = m_c;
    *(int *)(v5 + 16) = m_10;
    *(int *)(v5 + 24) = m_18;
    *(int *)(v5 + 28) = m_1c;
    return v5;
}

void EAnimAffector::Func_00409330()
{
}

int EInstancable::Func_00409340(int a0)
{
    m_0 = (int)&g_7035fc_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool Func_00409370(int a0)
{
    int v11;
    int v5;

    if (a0 == 0) {
        a0 = 0x480000;
    }
    if (g_782f24 == 0) {
        v5 = (int)_aligned_malloc(52, 16);
        if (v5 != 0) {
            v11 = ((Unk *)v5)->Func_00409440(a0);
        } else {
            v11 = 0;
        }
        g_782f24 = v11;
        return true;
    }
    return false;
}

bool Func_004093d0()
{
    int v21;
    int v11;
    int v5;

    if (g_782f24 != 0) {
        v11 = g_782f24;
        v5 = v11;
        if (v5 != 0) {
            ((Unk *)v5)->Func_00409490();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_782f24 = 0;
        return true;
    } else {
        return false;
    }
}

int Class_00409440::Func_00409440(int a0)
{
    int v5;

    Func_0040a980(0, 0);
    v5 = (int)this + 12;
    ((Unk *)v5)->Func_006a6100(9);
    m_2c = 0;
    m_30 = a0;
    return (int)this;
}

void Func_004097e0(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    Func_006a6ed0(a0, a1);
    v5 = (int)strstr((const char *)a0, "workresource");
    if (v5 != 0) {
        v5 = v5 + 12;
        while (*(char *)v5 == 47 || *(char *)v5 == 92) {
            v5 = v5 + 1;
        }
        (int)memmove((void *)a0, (const void *)v5, strlen((const char *)v5) + 1);
    }
    v11 = a0;
    for (; *(char *)v11; v11 = v11 + 1) {
        if (*(char *)v11 == 47) {
            *(unsigned char *)v11 = 92;
        }
    }
    if (*(char *)a0 == 92 || *(char *)a0 == 47) {
        v21 = a0;
        while (*(char *)v21 == 92 || *(char *)v21 == 47) {
            v21 = v21 + 1;
        }
        (int)memmove((void *)a0, (const void *)v21, strlen((const char *)v21) + 1);
    }
}

void Class_00409930::Func_00409930()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this + 12;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_0040aa50();
    while (Bool((int)(v5 != 2))) {
        v28 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        if (!((Unk *)v28)->Func_004964b0() && !((Bits8<0, 1> *)&*(unsigned char *)(v28 + 104))->v) {
            Func_0040a490(-Slot(*(int *)(v28 + 32)));
            delete (D_00496050 *)((Unk *)&v26)->Func_0040ab40();
        } else {
            ((Unk *)&v26)->Func_0040aa50();
        }
    }
    Space<12>();
}

int Class_00409a20::Func_00409a20(int a0)
{
    m_30 = a0;
    return Func_0040a490(0);
}

int Class_0040a010::Func_0040a010(int a0, int a1)
{
    S16 v94;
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

    v45 = TlsGetValue(g_795868);
    if (v45 != (int)&g_795870_c) {
        v59 = 0;
    }
    if (v45 != 0) {
        v70 = v45;
        goto L_40a04f;
    }
    v70 = (int)&g_795870_c;
    L_40a04f:;
    ((Unk *)&v21)->Func_00408d40(v70);
    v91 = TlsGetValue(g_795868);
    if (v91 != (int)&g_795870_c) {
        v92 = 0;
    }
    if (v91 != 0) {
        v93 = v91;
        goto L_40a091;
    }
    v93 = (int)&g_795870_c;
    L_40a091:;
    v26 = ((Unk *)v93)->Func_00408ca0(a1, 0);
    v5 = v26;
    ((Unk *)a0)->Func_0040aeb0(v5, a1);  // EFileReader::ReadBytes
    v28 = (int)_aligned_malloc(20, 16);
    v11 = v28 != 0 ? ((Unk *)v28)->Func_005e5300() : 0;
    ((Unk *)v11)->Func_005e55e0(v5, a1);
    v39 = v11;
    ((Unk *)&v21)->Func_00408db0();
    return v39;
}

int Class_0040a110::Func_0040a110(int a0, float a1, int a2)
{
    int v5;

    v5 = Func_00409a40(a0, a1, a2);
    if (v5 != 0) {
        Func_0040a150(v5);
    }
    return v5;
}

void Class_0040a110::Func_0040a150(int a0)
{
    int v5;

    v5 = a0;
    *(int *)(v5 + 48) = *(int *)(v5 + 48) - 1;
    *(int *)(v5 + 44) = (unsigned int)KD(*(double *)(g_78bc20 + 0x150));
}

void Class_0040a1b0::Func_0040a1b0(int a0)
{
    int v5;

    v5 = ((Unk *)((int)this + 12))->Func_006a6560(a0, 0);
    if (v5 == 0) {
        return;
    }
    Func_0040a490(-Slot(*(int *)(v5 + 32)));
    if (!((Unk *)v5)->Func_004964b0()) {
        delete (D_00496050 *)v5;
    }
}

int Class_0040a350::Func_0040a350(unsigned char a0)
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

    v5 = 0;
    v28 = (int)this + 12;
    v26 = 0;
    v21 = -1;
    v11 = 0;
    ((Unk *)&v28)->Func_0040aa50();
    for (; Bool((int)(v11 != 2)); ((Unk *)&v28)->Func_0040aa50()) {
        v39 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
        if (!((Bits8<1, 1> *)&*(unsigned char *)(v39 + 104))->v) {
            v45 = *(int *)(v39 + 48);
            if ((v45 == 0 || a0) && !((Bits8<1, 1> *)&*(unsigned char *)(v39 + 104))->v) {
                v59 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
                v70 = *(int *)(v59 + 32);
                v5 = v5 - v70;
                v83 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
                ((Unk *)v83)->Func_00496530();
                v91 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
                v92 = *(int *)(v91 + 32);
                v5 = v5 + v92;
            }
        }
    }
    return Func_0040a490(v5);
}

bool Class_0040a4e0::Func_0040a4e0()
{
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v5 = (unsigned int)KD(*(double *)(g_78bc20 + 0x150));
    v21 = 0;
    v11 = 0.0f;
    v45 = (int)this + 12;
    v39 = 0;
    v28 = -1;
    v26 = 0;
    ((Unk *)&v45)->Func_0040aa50();
    for (; Bool((int)(v26 != 2)); ((Unk *)&v45)->Func_0040aa50()) {
        v70 = *(int *)(*(int *)(v45 + 8) + (v28 & 0x7fffffff) * 12 + 4);
        if (((Bits8<1, 1> *)&*(unsigned char *)(v70 + 104))->v) {
            continue;
        }
        if (Slot(*(int *)(v70 + 48)) > 0) {
            continue;
        }
        v59 = (float)(unsigned int)(v5 - *(int *)(v70 + 44) + ((unsigned int)Slot(*(int *)(v70 + 32)) >> 10)) / *(float *)(v70 + 40);
        if (v59 > v11) {
            v11 = v59;
            v21 = v70;
        }
    }
    if (v21 != 0) {
        m_2c = m_2c - Slot(*(int *)(v21 + 32));
        ((Unk *)v21)->Func_00496530();
        m_2c = m_2c + Slot(*(int *)(v21 + 32));
        return true;
    } else {
        return false;
    }
}

int Func_0040a7c0(int a0, int a1, int a2, int a3)
{
    int v5;

    ((Unk *)a0)->Func_0040af40(26, 0);
    v5 = (int)&a3;
    ((Unk *)a0)->Func_006a6ad0(a2, v5);
    return a0;
}

int Class_00409440::Func_0040a980(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_0040a9f0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    Func_00408960(0, 0);
}

int EStream::Func_0040ab00()
{
    return 0;
}

int EStream::Func_0040ab10(int a0)
{
    m_0 = (int)&g_703650_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_0040ab40::Func_0040ab40()
{
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v21 = *(int *)(*(int *)(m_0 + 8) + (m_8 & 0x7fffffff) * 12 + 4);
    v5 = m_8;
    Func_0040aa50();
    ((Unk *)m_0)->Func_006a6630(v5, v11);  // ResourceCache::Unlink
    return v21;
}

void Class_00407c90::Func_0040ac00(int a0, int a1, int a2)
{
    S52 v11;
    int v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) - (a1 + a2) < a2) {
        Func_0040acc0(a0, a1, a2);
        return;
    }
    v5 = m_8;
    (int)memmove((void *)(a0 * a1 + v5), (const void *)((((unsigned int)m_0 >> 5 & 0x7ffffff) - a2) * a0 + v5), a0 * a2);
    ((Bits32<5, 27> *)&m_0)->v = ((unsigned int)m_0 >> 5 & 0x7ffffff) - a2;
    Func_0040ad50(a0);
}

void Class_00407c90::Func_0040acc0(int a0, int a1, int a2)
{
    S24 v11;
    int v5;

    v5 = m_8;
    (int)memmove((void *)(a0 * a1 + v5), (const void *)((a1 + a2) * a0 + v5), (((unsigned int)m_0 >> 5 & 0x7ffffff) - (a1 + a2)) * a0);
    ((Bits32<5, 27> *)&m_0)->v = ((unsigned int)m_0 >> 5 & 0x7ffffff) - a2;
    Func_0040ad50(a0);
}

int EFileStream::Func_0040ae60(int a0)
{
    Func_0040adf0();  // EFileStream::~EFileStream
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EFileReader::Func_0040af10(int a0)
{
    Func_0040adf0();  // EFileStream::~EFileStream
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00407c90::Func_0040afb0()
{
    S24 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
}

int Func_0040b2d0(int a0)
{
    int v5;

    if (!FormatMessageA(0x1100, 0, a0, 0, (int)&v5, 0, 0)) {
        return (int)"Unknown";
    } else {
        return v5;
    }
}

int Class_00407c90::Func_0040b310(int a0, int a1, int a2)
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(a0, -1);
    m_c = a1;
    m_10 = a2;
    Func_0040b3b0();
    return (int)this;
}

int Class_00407c90::Func_0040b360()
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(0, -1);
    m_c = -1;
    m_10 = -1;
    Func_0040b3b0();
    return (int)this;
}

void Class_00407c90::Func_0040b3b0()
{
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 1;
}

bool Class_00407c90::Func_0040b4c0(int a0, int a1, int a2, unsigned char a3, int a4)
{
    int v11;
    S60 v5;

    Func_0040ba30(a0, -1);
    m_c = a1;
    m_10 = a2;
    m_40 = a3;
    return Func_0040b510(a4);
}

bool Class_00407c90::Func_0040b8e0()
{
    int v11;
    S60 v5;

    if (m_28 != 0 && m_28 != Func_006aad00(0)) {
        CloseHandle(m_28);
        m_28 = 0;
    }
    if (m_40) {
        VirtualFree(m_14, 0, 0x8000);
    } else {
        m_14 = 0;
    }
    Func_0040ba30(0, -1);
    m_c = -1;
    m_10 = -1;
    Func_0040b3b0();
    return true;
}

int Class_0040b980::Func_0040b980()
{
    return m_14 + m_24;
}

bool Class_0040b9a0::Func_0040b9a0()
{
    int v11;
    int v5;

    if (*(unsigned char *)(g_78bc20 + 0x9587)) {
        v11 = GetOverlappedResult(m_28, (int)this + 44, (int)&v5, 1);
        return (int)(v11 != 0);
    } else {
        return true;
    }
}

bool Class_0040b9f0::Func_0040b9f0()
{
    return *(unsigned char *)(g_78bc20 + 0x9587) ? (int)(m_2c != 0x103) : 1;
}

void Class_00407c90::Func_0040ba30(int a0, int a1)
{
    S60 v11;
    int v5;

    if (a0 == 0 || !*(char *)a0) {
        if (K(0)) {
            v5 = 0;
            for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            }
        }
        Func_00408960(1, 0);
        return;
    }
    if (a1 < 0) {
        a1 = strlen((const char *)a0);
    }
    Func_0040bb50(a1 + 1, 1);
    (int)strncpy((char *)m_8, (const char *)a0, a1);
    *(unsigned char *)(m_8 + a1) = 0;
}

void Class_00407c90::Func_0040bb00()
{
    S48 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_0040bb50(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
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

int Class_0040bcf0::Func_0040bcf0(unsigned char a0)
{
    int v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)((int)this + 8))->Func_004129d0(13);
    ((Unk *)((int)this + 24))->Func_00412aa0(13);
    m_28 = a0 ? 0 : 0x800;
    m_2c = 0;
    m_30 = a0;
    if (a0) {
    } else {
        v45 = m_28;
        v39 = (int)this + 24;
        if (((unsigned int)*(int *)(v39 + 4) >> 1 & 0x7fffffff) < v45) {
            ((Unk *)v39)->Func_00408960(8, v45);
        }
        v5 = 0;
        for (; v5 < m_28; v5 = v5 + 1) {
            v26 = Func_00412f30(8, (int)this + 24, (int)&v21);
            v11 = v26;
            *(unsigned short *)v11 = 0xffff;
            *(unsigned short *)(v11 + 2) = 0xffff;
            *(unsigned short *)(v11 + 4) = (unsigned short)v5;
            *(unsigned short *)(v11 + 6) = (unsigned short)v5;
        }
    }
    return (int)this;
}

void Class_0040be00::Func_0040be00()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < (int)((unsigned int)m_8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_10;
        if (*(unsigned short *)v11 == 3) {
            ((V8_i *)*(int *)(v11 + 4))->Call();
        }
    }
}

void Class_0040be70::Func_0040be70()
{
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < (int)((unsigned int)m_8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_10;
        if (*(unsigned short *)v11 == 3) {
            ((V9_ii *)*(int *)(v11 + 4))->Call(((V5_ii *)*(int *)(v11 + 4))->Call((int)&v21));
        }
    }
}

void Class_0040bef0::Func_0040bef0(int a0)
{
    m_0 = a0;
    Func_0040bf20(a0);
}

void Class_0040bef0::Func_0040bf20(int a0)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0041f860();
    if (v5 != m_4) {
        if (m_4 != 0) {
            Func_0040eea0(m_4);
        }
        m_4 = v5;
    }
}

void Class_0040bf70::Func_0040bf70(int a0)
{
    m_0 = 0;
    m_4 = 0;
}

void Class_0040bf90::Func_0040bf90(int a0)
{
    int v26;
    unsigned short v21;
    int v11;
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)(a0 + 38) != 0xffff) {
        return;
    }
    v5 = (int)(*(int *)(a0 + 104) != 0) + 1;
    v26 = Func_00412f60(12, (int)this + 8, (int)&v21);
    v11 = v26 != 0 ? (*(unsigned short *)v26 = (unsigned short)v5, *(unsigned short *)(v26 + 2) = 0xffff, *(int *)(v26 + 4) = a0, *(int *)(v26 + 8) = 0, v26) : 0;
    *(int *)(v11 + 8) = m_2c;
    *(unsigned short *)(a0 + 38) = v21;
    Func_0040c410(a0);
}

void Class_0040bf90::Func_0040c060(int a0)
{
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)(a0 + 38) == 0xffff) {
        return;
    }
    Func_0040c1e0(*(unsigned short *)(a0 + 38));
    ((Unk *)((int)this + 8))->Func_00412a40(*(unsigned short *)(a0 + 38));
    *(unsigned short *)(a0 + 38) = 0xffff;
}

void Class_0040bf90::Func_0040c0c0(int a0)
{
    int v21;
    unsigned short v11;
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)(a0 + 12) != 0xffff) {
        return;
    }
    v21 = Func_00412f60(12, (int)this + 8, (int)&v11);
    v5 = v21 != 0 ? (*(unsigned short *)v21 = 3, *(unsigned short *)(v21 + 2) = 0xffff, *(int *)(v21 + 4) = a0, *(int *)(v21 + 8) = 0, v21) : 0;
    *(int *)(v5 + 8) = m_2c;
    *(unsigned short *)(a0 + 12) = v11;
    Func_0040c530(a0);
}

void Class_0040bf90::Func_0040c180(int a0, int a1)
{
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)(a0 + 12) == 0xffff) {
        return;
    }
    Func_0040c1e0(*(unsigned short *)(a0 + 12));
    ((Unk *)((int)this + 8))->Func_00412a40(*(unsigned short *)(a0 + 12));
    *(unsigned short *)(a0 + 12) = 0xffff;
}

int Class_0040bf90::Func_0040c1e0(unsigned short a0)
{
    int v39;
    int v28;
    int v26;
    unsigned short v21;
    int v11;
    int v5;

    v11 = a0 * 12 + m_10;
    v5 = 0;
    while (*(unsigned short *)(v11 + 2) != 0xffff) {
        v5 = v5 + 1;
        v21 = *(unsigned short *)(v11 + 2);
        v26 = m_20 + v21 * 8;
        *(unsigned short *)(v11 + 2) = *(unsigned short *)(v26 + 2);
        *(unsigned short *)(m_20 + *(unsigned short *)(v26 + 6) * 8 + 4) = *(unsigned short *)(v26 + 4);
        *(unsigned short *)(m_20 + *(unsigned short *)(v26 + 4) * 8 + 6) = *(unsigned short *)(v26 + 6);
        v39 = v21;
        v28 = (int)this + 24;
        *(int *)(*(int *)(v28 + 8) + v39 * 8 + 4) = *(int *)(v28 + 12);
        *(int *)(v28 + 12) = v39;
    }
    return v5;
}

void Class_0040bf90::Func_0040c2b0(unsigned short a0, int a1)
{
    S8 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    unsigned short v59;
    unsigned short v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    v26 = a0 * 12 + m_10;
    v92 = TlsGetValue(g_795868);
    if (v92 != (int)&g_795870_c) {
        v93 = 0;
    }
    if (v92 != 0) {
        v94 = v92;
        goto L_40c300;
    }
    v94 = (int)&g_795870_c;
    L_40c300:;
    v11 = 0;
    ((Unk *)&v5)->Func_00408d40(v94);
    v21 = ((Unk *)(*(int *)&v5))->Func_00408ca0(0, 2);
    Func_0040c650(a1, (int)&v21);
    v28 = 0;
    for (; v117 = v11, (unsigned int)v28 < v117; v28 = v28 + 1) {
        v91 = Func_00412f30(8, (int)this + 24, (int)&v45);
        v70 = v91;
        v83 = v70;
        *(unsigned short *)v83 = a0;
        *(unsigned short *)(v83 + 2) = *(unsigned short *)(v26 + 2);
        *(unsigned short *)(v26 + 2) = v45;
        v59 = ((unsigned short *)v21)[v28];
        v39 = m_20 + v59 * 8;
        *(unsigned short *)(v83 + 6) = *(unsigned short *)(v39 + 6);
        *(unsigned short *)(v83 + 4) = v59;
        *(unsigned short *)(m_20 + *(unsigned short *)(v83 + 6) * 8 + 4) = v45;
        *(unsigned short *)(v39 + 6) = v45;
    }
    ((Unk *)&v5)->Func_00408db0();
}

void Class_0040bf90::Func_0040c410(int a0)
{
    int v39;
    S24 v28;
    int v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    if (m_30 || *(unsigned short *)(a0 + 38) == 0xffff) {
        return;
    }
    v39 = *(int *)(a0 + 16);
    if (v39 == 0) {
        return;
    }
    v26 = *(int *)(a0 + 16);
    v21 = Func_0040c1e0(*(unsigned short *)(a0 + 38));
    v5 = v21 != 0;
    v11 = (int)((K(1) & *(int *)(v26 + 84)) != 0);
    if (!v11 && v5 && ((Unk *)v26)->Func_0046b880() == 4) {
        Func_0040edd0(a0);
    }
    if (!v11) {
        return;
    }
    if ((unsigned char)((unsigned int)*(int *)(a0 + 100) >> 5 & 1)) {
        return;
    }
    ((Unk *)v26)->Func_00467520((int)&v28, 0);
    Func_0040c2b0(*(unsigned short *)(a0 + 38), (int)&v28);
    if (v11 && !v5 && ((Unk *)v26)->Func_0046b880() == 4) {
        Func_0040edf0(a0, (int)&v28);
    }
}

void Class_0040bf90::Func_0040c530(int a0)
{
    S24 v5;

    if (m_30 || *(unsigned short *)(a0 + 12) == 0xffff) {
        return;
    }
    Func_0040c1e0(*(unsigned short *)(a0 + 12));
    ((V5_ii *)a0)->Call((int)&v5);
    Func_0040c2b0(*(unsigned short *)(a0 + 12), (int)&v5);
    ((V9_ii *)a0)->Call((int)&v5);
}

int Func_0040c5a0(int a0, int a1)
{
    if (*(unsigned short *)a0 > *(unsigned short *)a1) {
        return 1;
    } else {
        if (*(unsigned short *)a0 < *(unsigned short *)a1) {
            return -1;
        } else {
            return 0;
        }
    }
}

void Class_0040bf90::Func_0040c5e0(int a0, int a1)
{
    S24 v5;

    if (Slot(*(int *)(a0 + 16)) == 0 || !Bool((int)((K(1) & *(int *)(Slot(*(int *)(a0 + 16)) + 84)) != 0))) {
        return;
    }
    Func_0040c650(((Unk *)Slot(*(int *)(a0 + 16)))->Func_00467520((int)&v5, 0), a1);
}

void Class_0040bf90::Func_0040c650(int a0, int a1)
{
    if (!Func_0040c690(a0, a1, 50)) {
        ((Unk *)a1)->Func_00412b10((int)AddrW(0));
    }
    Space<24>();
}

int Class_0040c860::Func_0040c860(int a0)
{
    int v157;
    float v153;
    int v117;
    int v113;
    float v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v11 = (double)g_783000_f * (g_782fe8_f + *(float *)a0);
    __asm { fld v11
    fistp v5 }
    v21 = v5;
    m_0 = v21;
    v28 = (double)g_783000_f * (g_782fe8_f + *(float *)(a0 + 12));
    __asm { fld v28
    fistp v26 }
    v39 = v26;
    m_c = v39;
    v59 = (double)g_783004_f * (g_782fec_f + *(float *)(a0 + 4));
    __asm { fld v59
    fistp v45 }
    v70 = v45;
    m_4 = v70;
    v91 = (double)g_783004_f * (g_782fec_f + *(float *)(a0 + 16));
    __asm { fld v91
    fistp v83 }
    v92 = v83;
    m_10 = v92;
    v94 = (double)g_783008_f * (g_782ff0_f + *(float *)(a0 + 8));
    __asm { fld v94
    fistp v93 }
    v113 = v93;
    m_8 = v113;
    v153 = (double)g_783008_f * (g_782ff0_f + *(float *)(a0 + 20));
    __asm { fld v153
    fistp v117 }
    v157 = v117;
    m_14 = v157;
    return (int)this;
}

int Class_0040c980::Func_0040c980(int a0, int a1)
{
    S24 v5;

    return Func_0040c9b0(((Unk *)a0)->Func_00412440((int)&v5), a1);
}

void Class_0040ca50::Func_0040ca50(int a0)
{
    *(int *)(m_10 + *(unsigned short *)(a0 + 12) * 12 + 4) = a0;
}

int Class_0040ca80::Func_0040ca80(int a0, int a1, int a2, int a3, int a4, unsigned char a5)
{
    int v11;
    S12 v5;

    m_0 = a0;
    v11 = (int)this + 8;
    *(int *)(v11 + 4) = 0;
    ((Unk *)(v11 + 8))->Func_00408d40(a3);
    *(int *)v11 = ((Unk *)*(int *)(v11 + 8))->Func_00408ca0(0, 2);
    m_1c = a2;
    m_20 = a5;
    m_34 = 0xffff;
    ((Unk *)m_0)->Func_0040c9b0(a1, (int)this + 8);
    Func_0040cbe0(a4);
    return (int)this;
}

void Class_0040cb10::Func_0040cb10()
{
    S8 v5;

    ((Unk *)((int)this + 16))->Func_00408db0();
}

void Class_0040cb30::Func_0040cb30()
{
    *(int *)(*(int *)(m_0 + 16) + m_34 * 12 + 8) = m_4;
}

void Class_0040cb60::Func_0040cb60(int a0)
{
    int v21;
    int v11;
    unsigned short v5;

    v11 = *(int *)(a0 + 16);
    v21 = *(int *)(v11 + 88);
    if (v21 != m_0) {
        return;
    }
    if (*(unsigned short *)(a0 + 38) == 0xffff) {
        return;
    }
    v5 = *(unsigned short *)(a0 + 38);
    *(int *)(*(int *)(m_0 + 16) + v5 * 12 + 8) = m_4;
    if (m_34 == v5) {
        Func_0040cc40();
    }
}

int Class_0040d000::Func_0040d000()
{
    int v11;
    int v5;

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

bool Class_0040d630::Func_0040d630(int a0, int a1, int a2)
{
    S20 v38;
    int v34;
    S12 v24;
    S60 v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    int v91;
    int v83;
    S36 v70;
    int v59;
    float v45;
    float v39;
    int v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    if (m_8c == 0) {
        return false;
    }
    if (!(m_ac & a0)) {
        return false;
    }
    v28 = m_84;
    v83 = *(int *)(*(int *)(m_8c + 24) + 128);
    v59 = v28 * 20 + *(int *)(v83 + 12);
    v8 = 3;
    v157 = (int)&v26;
    while ((v8 = v8 - 1) >= 0) {
        *(float *)(v157 + 8) = 0.0f;
        *(float *)(v157 + 4) = 0.0f;
        *(float *)v157 = 0.0f;
        v157 = v157 + 12;
    }
    v91 = 0;
    for (; v91 < 3; v91 = v91 + 1) {
        if (!Func_0040d860(v83, ((unsigned short *)(v59 + 4))[v91], a0, (int)&v26 + v91 * 12, a2)) {
            return false;
        }
    }
    Func_00412270((int)&v70);
    ((Unk *)&v70)->Func_006976d0((int)&v45, (int)this + 20);
    v5 = 1.0f - v45 - v39;
    *(S12 *)a1 = *(S12 *)((Unk *)((Unk *)Func_004135c0((int)&v92, v5, (int)&v26))->Func_00401dc0((int)&v94, Func_004135c0((int)&v93, v45, (int)&v21)))->Func_00401dc0((int)&v117, Func_004135c0((int)&v113, v39, (int)&v11));
    v34 = ((Unk *)m_8c)->Func_00438390();
    ((Unk *)v34)->Func_004137f0((int)&v153, a1);
    *(S12 *)a1 = *(S12 *)&v153;
    ((Unk *)a1)->Func_00413310();  // Vector3::Normalize
    return true;
}

unsigned char Class_0040da10::Func_0040da10(int a0, int a1, int a2, int a3, float a4)
{
    S60 v5;

    *(int *)a2 = a3;
    *(float *)(a2 + 68) = a4;
    *(int *)(a2 + 64) = 1;
    ((Unk *)a2)->Func_0040da60(a0, a1);
    return Func_0040db70(a2);
}

int Class_0040de00::Func_0040de00(int a0)
{
    int v5;

    v5 = 0;
    v5 = Func_0040e8d0(a0, v5);
    v5 = Func_0040ec80(a0, v5);
    return v5;
}

void Class_0040e580::Func_0040e580(int a0)
{
    int v5;

    v5 = (int)this + (a0 << 4) + 72;
    ((Unk *)((int)this + 8))->Func_00413100(v5);
    ((Unk *)((int)this + 20))->Func_00413100(v5);
    m_40 = 2;
}

int Class_0040e720::Func_0040e720(int a0)
{
    S16 v83;
    int v70;
    int v59;
    S64 v45;
    int v39;
    S52 v28;
    int v26;
    S12 v21;
    S60 v11;
    int v5;

    if (!(*(int *)(a0 + 56) & 7)) {
        return 0;
    }
    if ((*(int *)(a0 + 56) & 32)) {
        return 0;
    }
    *(S192 *)&v45 = *(S192 *)a0;
    v5 = -1;
    v59 = 0;
    for (; v59 < v26; v59 = v59 + 1) {
        ((Unk *)&v45)->Func_0040e4b0(v59);
        v70 = Func_0040e840((int)&v45);
        if (v70 == 2) {
            v5 = v59;
        } else {
            if (v70 == 0) {
                return 0;
            }
        }
        ((Unk *)&v45)->Func_0040e580(v59);
    }
    if (v5 == -1) {
        return 1;
    } else {
        v39 = *(int *)(a0 + 64);
        memcpy((void *)a0, (void *)&v45, 192);
        *(int *)(a0 + 128) = v5;
        return 2;
    }
}

int Class_0040e720::Func_0040e840(int a0)
{
    int v11;
    int v5;

    if (!(*(int *)(a0 + 56) & 7)) {
        return 0;
    }
    if ((*(int *)(a0 + 56) & 32)) {
        return 0;
    }
    v5 = 1;
    g_782f74 = g_782f74 + 1;
    if (m_4 != 0 && ((Unk *)m_4)->Func_004395d0(a0)) {
        v11 = *(int *)(g_78bc20 + 0x8188);
        *(int *)(a0 + 168) = v11;
        v5 = 2;
    }
    return v5;
}

int Class_0040de00::Func_0040ec80(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = ((Unk *)m_4)->Func_004391d0(a0, 0);
        if (v5 != 0) {
            if (*(int *)(v5 + 20) == 0) {
                v11 = *(int *)(g_78bc20 + 0x8188);
                *(int *)(v5 + 20) = v11;
            }
            v21 = (int)&a1;
            while (K(1)) {
                if (*(int *)v21 == 0 || *(float *)(*(int *)v21 + 8) > *(float *)(v5 + 8)) {
                    *(int *)(v5 + 36) = *(int *)v21;
                    *(int *)v21 = v5;
                    break;
                } else {
                    v21 = *(int *)v21 + 36;
                }
            }
        }
    }
    return a1;
}

bool Class_0040ed30::Func_0040ed30(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v21 = (int)this + 192;
    v11 = 0;
    for (; Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff))); v11 = v11 + 1) {
        if (*(int *)(v11 * 12 + *(int *)(v21 + 8)) != v5) {
            v5 = *(int *)(v11 * 12 + *(int *)(v21 + 8));
            v26 = v5;
            while (*(int *)(v26 + 16) != 0) {
                v26 = *(int *)(v26 + 16);
            }
            if (v26 == a0) {
                return true;
            }
        }
    }
    return false;
}

void Func_0040edd0(int a0)
{
    int v5;

    v5 = *(int *)(a0 + 168);
    Func_0040eea0(v5);
}

void Func_0040edf0(int a0, int a1)
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = *(int *)(a0 + 16);
    v11 = (int)((K(0x400) & *(int *)(v26 + 84)) != 0);
    v5 = *(int *)(a0 + 168);
    v21 = g_782f7c;
    for (; v21 != 0; v21 = *(int *)(v21 + 204)) {
        if (*(float *)(v21 + 28) == 0.0f) {
            continue;
        }
        if (v11 && !*(unsigned char *)(v21 + 8)) {
            continue;
        }
        if (Func_00695fe0(v21 + 16, a1)) {
            ((Unk *)v21)->Func_0040fb00(v5);
        }
    }
}

void Func_0040eea0(int a0)
{
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    int v5;

    if (!((Unk *)a0)->Func_004390e0()) {
        return;
    }
    v5 = g_782f7c;
    for (; v5 != 0; v5 = *(int *)(v5 + 204)) {
        if (((Unk *)v5)->Func_0040ed30(a0)) {
            v39 = 0.0f;
            v28 = 0.0f;
            v26 = 0.0f;
            *(S12 *)&v21 = *(S12 *)&v39;
            v11 = 0.0f;
            ((Unk *)v5)->Func_0040ffc0((int)&v21);
        }
    }
}

void Func_0040ef20()
{
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    int v5;

    v5 = g_782f7c;
    for (; v5 != 0; v5 = *(int *)(v5 + 204)) {
        v39 = 0.0f;
        v28 = 0.0f;
        v26 = 0.0f;
        *(S12 *)&v21 = *(S12 *)&v39;
        v11 = 0.0f;
        ((Unk *)v5)->Func_0040ffc0((int)&v21);
    }
}

int Class_0040ef80::Func_0040ef80(float a0, int a1, int a2, int a3)
{
    int v26;
    float v21;
    float v11;
    float v5;

    m_0 = a2;
    m_4 = a1;
    m_8 = 0;
    m_c = a0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v26 = (int)this + 16;
    *(S12 *)v26 = *(S12 *)&v21;
    *(float *)(v26 + 12) = 0.0f;
    ((Unk *)((int)this + 32))->Func_00679ff0();
    m_b0 = a3;
    ((Unk *)((int)this + 180))->Func_00412730(13, 0);
    ((Unk *)((int)this + 192))->Func_00412b80(13, 0);
    if (m_b0 == 0) {
        m_b0 = (int)&g_782f80_c;
    }
    m_cc = g_782f7c;
    g_782f7c = (int)this;
    return (int)this;
}

int Class_0040f060::Func_0040f060()
{
    S44 v21;
    S60 v11;
    int v5;

    v5 = (int)&g_782f7c_c;
    while (*(int *)v5 != 0 && *(int *)v5 != (int)this) {
        v5 = *(int *)v5 + 204;
    }
    *(int *)v5 = *(int *)(*(int *)v5 + 204);
    ((Unk *)((int)this + 192))->Func_00412bf0();
    return ((Unk *)((int)this + 180))->Func_004127a0();
}

void Class_0040f0d0::Func_0040f0d0(int a0, int a1)
{
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    int v11;
    int v5;

    v11 = a0 != 0 ? *(int *)a0 : (int)&g_782fb4_c;
    v5 = a1 != 0 ? *(int *)a1 : (int)&g_782fb4_c;
    if (v11 != v5) {
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        *(S12 *)&v26 = *(S12 *)&v45;
        v21 = 0.0f;
        Func_0040ffc0((int)&v26);
        m_b0 = v5;
    }
}

void Class_0040f160::Func_0040f160(int a0, unsigned char a1)
{
    float v43;
    S48 v38;
    S60 v34;
    S60 v24;
    float v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v5 = m_1c * 2.0f;
    if (a1) {
        g_782f64 = g_782f64 + 1;
    } else {
        g_782f68 = g_782f68 + 1;
    }
    if (*(float *)(a0 + 68) == 0.0f) {
        if (a1) {
            ((Unk *)((int)this + 32))->Func_0067a310(a0 + 8, 0.01f);
            ((Unk *)((int)this + 32))->Func_0067a310(a0 + 20, (float)(g_7036a0_f / 2.0f));
        } else {
            v19 = *(float *)(a0 + 44) + 2e+01f;
            ((Unk *)(a0 + 8))->Func_00401dc0((int)&v11, Func_004135c0((int)&v28, v19 < v5 ? v19 : v5, a0 + 32));
            ((Unk *)((int)this + 32))->Func_0067a310(a0 + 8, 0.01f);
            ((Unk *)((int)this + 32))->Func_0067a310((int)&v11, (float)(g_7036a0_f / 2.0f));
        }
        return;
    }
    if (a1) {
        *(S12 *)&v21 = *(S12 *)(a0 + 8);
        ((Unk *)&v21)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v21)->Func_00401e20((int)&v39, (int)this + 16))->Func_00413410((int)&v45))->Func_00401e80((int)&v59, *(float *)(a0 + 68)));
        ((Unk *)((int)this + 32))->Func_0067a310((int)&v21, (float)(g_7036a0_f / 2.0f));
        *(S12 *)&v21 = *(S12 *)(a0 + 20);
        ((Unk *)&v21)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v21)->Func_00401e20((int)&v70, (int)this + 16))->Func_00413410((int)&v83))->Func_00401e80((int)&v91, *(float *)(a0 + 68)));
        ((Unk *)((int)this + 32))->Func_0067a310((int)&v21, 0.01f);
        return;
    }
    *(S12 *)&v26 = *(S12 *)(a0 + 8);
    ((Unk *)&v26)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v26)->Func_00401e20((int)&v92, (int)this + 16))->Func_00413410((int)&v93))->Func_00401e80((int)&v94, *(float *)(a0 + 68)));
    ((Unk *)((int)this + 32))->Func_0067a310((int)&v26, (float)(g_7036a0_f / 2.0f));
    v43 = *(float *)(a0 + 44) + 2e+01f;
    *(S12 *)&v26 = *(S12 *)((Unk *)(a0 + 8))->Func_00401dc0((int)&v117, Func_004135c0((int)&v113, v43 < v5 ? v43 : v5, a0 + 32));
    ((Unk *)&v26)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v26)->Func_00401e20((int)&v153, (int)this + 16))->Func_00413410((int)&v157))->Func_00401e80((int)&v8, *(float *)(a0 + 68)));
    ((Unk *)((int)this + 32))->Func_0067a310((int)&v26, 0.01f);
}

void Class_0040f0d0::Func_0040f550()
{
    S20 v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    float v113;
    S12 v94;
    int v93;
    S8 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    S16 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v5 = m_c * 0.5f;
    v45 = 1;
    ((Unk *)((int)this + 32))->Func_0067a530((int)&v28, 1);
    v153 = (*(float *)&v28);
    *(int *)&v153 = *(int *)&v153 & 0x7fffffff;
    v157 = v153;
    v8 = v26;
    *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
    v19 = v8;
    v24 = v11;
    *(int *)&v24 = *(int *)&v24 & 0x7fffffff;
    v34 = v24;
    v38 = (double)v34 + (v19 + v157);
    __asm { fld v38
    fsqrt
    fstp v38 }
    v43 = v38;
    v39 = v43 * 1.5f;
    *(S12 *)&v93 = *(S12 *)(int)&((S12 *)((int)this + 32))[K(1)];
    *(S12 *)&v83 = *(S12 *)&v93;
    if (v39 < m_1c) {
        v91 = ((Unk *)((Unk *)((int)this + 16))->Func_00401e20((int)&v94, (int)&v83))->Func_004134e0();  // Vector3::Length
        if (m_1c - v39 > v91) {
            return;
        }
    }
    if (v39 < v5) {
        v39 = v5;
    } else {
        if (v39 > m_c) {
            v39 = m_c;
        }
    }
    *(S12 *)&v117 = *(S12 *)&v83;
    v113 = v39 + 1e+01f;
    Func_0040ffc0((int)&v117);
}

void Class_0040f0d0::Func_0040ffc0(int a0)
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
    S24 v70;
    S24 v59;
    int v45;
    S12 v39;
    S36 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 206)) {
        return;
    }
    v5 = (int)this;
    *(S16 *)((int)this + 16) = *(S16 *)a0;
    ((Unk *)((int)this + 180))->Func_00412800(0, 0);
    ((Unk *)((int)this + 192))->Func_00412c50(0, 0);
    if (*(float *)(a0 + 12) == 0.0f) {
        return;
    }
    Func_0040fb00(((Unk *)*(int *)m_b0)->Func_0041f860());
    v83 = TlsGetValue(g_795868);
    if (v83 != (int)&g_795870_c) {
        v91 = 0;
    }
    if (v83 != 0) {
        v92 = v83;
        goto L_4100b0;
    }
    v92 = (int)&g_795870_c;
    L_4100b0:;
    ((Unk *)&v39)->Func_00408d40(v92);
    v94 = TlsGetValue(g_795868);
    if (v94 != (int)&g_795870_c) {
        v113 = 0;
    }
    if (v94 != 0) {
        v117 = v94;
        goto L_41010b;
    }
    v117 = (int)&g_795870_c;
    L_41010b:;
    ((Unk *)&v28)->Func_0040ca80(m_b0, ((Unk *)&v59)->Func_00413a90(a0), 1, v117, -1, 0);
    for (; Bool((int)(v26 != -1)); ((Unk *)&v28)->Func_0040cc40()) {
        v153 = v11 * 12 + *(int *)((*(int *)&v28) + 16);
        v45 = *(int *)(*(int *)(v153 + 4) + 16);
        if (*(int *)(v45 + 0x110) == 4 && (m_8 || !Bool((int)((K(0x400) & *(int *)(v45 + 84)) != 0)))) {
            v157 = v11 * 12 + *(int *)((*(int *)&v28) + 16);
            v8 = *(int *)(*(int *)(v157 + 4) + 168);
            Func_0040fb00(v8);
        }
    }
    ((Unk *)&v28)->Func_0040cb10();
    ((Unk *)&v39)->Func_00408db0();
}
