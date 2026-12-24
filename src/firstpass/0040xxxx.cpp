// First pass, functions 0x00400000 to 0x0040ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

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
extern char g_7035c0_c;
extern char g_7035e0_c;
extern char g_7035fc_c;
extern char g_703650_c;
extern char g_71fea4_c;
extern char g_782008_c;
extern char g_782130_c;
extern char g_782ef0_c;
extern char g_782f80_c;
extern char g_782fb4_c;
extern float g_7020d8_f;
extern float g_77e070_f;
extern float g_77e074_f;
extern float g_782f04_f;
extern float g_782f08_f;
extern int g_77e080_a[];
extern int g_781fd8;
extern int g_782708;
extern int g_78270c;
extern int g_782714;
extern int g_782718;
extern int g_78271c;
extern int g_782720;
extern int g_78278c;
extern int g_782790;
extern int g_782794;
extern int g_782798;
extern int g_78279c;
extern int g_782850;
extern int g_782854;
extern int g_782860;
extern int g_782864;
extern int g_782874;
extern int g_782888;
extern int g_78288c;
extern int g_782898;
extern int g_7828bc;
extern int g_7828c0;
extern int g_7828c4;
extern int g_7828cc;
extern int g_7828d0;
extern int g_7828e8;
extern int g_7828ec;
extern int g_7828f0;
extern int g_7828f4;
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
extern int g_782f14;
extern int g_782f18;
extern int g_782f24;
extern int g_782f74;
extern int g_782f7c;
extern int g_78bc20;
extern unsigned char g_77e061_b;
extern unsigned char g_782f00_b;
extern unsigned char g_782f02_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int);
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

extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall GetKeyboardLayout(int);
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall MapVirtualKeyExA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00402040(int);
    int Func_00402100();
    void Func_004021c0();
    int Func_00402410();
    int Func_00402450();
    bool Func_004024a0(int, int);
    bool Func_004024d0(const char *);
    bool Func_004024d0(int);
    bool Func_00402660();
    void Func_004026b0();
    void Func_00407b00();
    int Func_00407b70(int);
    int Func_00407c40();
    int Func_00407c90();
    int Func_00407cf0(unsigned short);
    int Func_00407e20(unsigned short);
    int Func_00407e50(unsigned short);
    int Func_00407e80(int, int);
    int Func_004087c0(int, int);
    int Func_004087c0(int, unsigned char);
    void Func_00408830();
    int Func_00408880(int, int);
    int Func_00408880(int, unsigned char);
    int Func_00408960(int, int);
    int Func_00408a80();
    int Func_00408b00();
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
    int Func_00409a20(int);
    int Func_00409a40(int, float, int);
    int Func_0040a110(int, float, int);
    int Func_0040a150(int);
    int Func_0040a350(unsigned char);
    int Func_0040a490(int);
    int Func_0040a980(int, int);
    int Func_0040a980(int, unsigned char);
    int Func_0040a9f0();
    int Func_0040aa50();
    int Func_0040ab00();
    int Func_0040ab10(int);
    int Func_0040ab40();
    void Func_0040ac00(int, int, int);
    void Func_0040acc0(int, int, int);
    int Func_0040ad50(int);
    int Func_0040adf0();
    int Func_0040ae60(int);
    int Func_0040af10(int);
    int Func_0040af40(int, int);
    int Func_0040b310(int, int, int);
    int Func_0040b360();
    void Func_0040b3b0();
    int Func_0040b430();
    bool Func_0040b4c0(int, int, int, unsigned char, int);
    bool Func_0040b510(int);
    bool Func_0040b8e0();
    int Func_0040b980();
    bool Func_0040b9f0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    void Func_0040be00();
    void Func_0040be70();
    void Func_0040bef0(int);
    void Func_0040bf20(int);
    void Func_0040bf70(int);
    void Func_0040c060(int);
    void Func_0040c180(int, int);
    int Func_0040c1e0(int);
    int Func_0040c2b0(int, int);
    void Func_0040c530(int);
    int Func_0040c980(int, int);
    int Func_0040c9b0(int, int);
    void Func_0040ca50(int);
    int Func_0040ca80(int, int, int, int, int, unsigned char);
    void Func_0040cb10();
    void Func_0040cb30();
    void Func_0040cb60(int);
    int Func_0040cbe0(int);
    int Func_0040cc40();
    int Func_0040d000();
    bool Func_0040da10(int, int, int, int, float);
    int Func_0040da60(int, int);
    bool Func_0040db70(int);
    int Func_0040de00(int);
    void Func_0040e580(int);
    int Func_0040e840(int);
    int Func_0040e8d0(int, int);
    int Func_0040ec80(int, int);
    bool Func_0040ed30(int);
    int Func_0040ef80(float, int, int, int);
    void Func_0040f0d0(int, int);
    int Func_0040ffc0(int);
    int Func_00412440(int);
    int Func_00412730(int, int);
    int Func_00412a40(int);
    int Func_00412b80(int, int);
    int Func_00413100(int);
    int Func_0041f860();
    bool Func_004390e0();
    int Func_004391d0(int, int);
    bool Func_004395d0(int);
    int Func_00496530();
    int Func_00679ff0();
    bool Func_006a4b80(int);
    int Func_006a4c70();
    int Func_006a4cb0();
    bool Func_006a4cd0(const char *);
    int Func_006a4e80();
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5460();
    int Func_006a6100(int);
    int Func_006a6630(int, int);
    int Func_006a6ad0(int, int);
};

void Func_00401520(int);
int Func_00401540(int);
float Func_004015c0(float);
float Func_00401640(float, float);
float Func_004016c0(float, float, float);
int Func_00401710(int);
int Func_00401740(int);
void Func_004017c0(int, int, int);
float Func_00401850(int, int);
float Func_004018e0(int, int);
int Func_00401a30(int, int, int, int);
int Func_00401a70(int, int, int, int);
int Func_00401ab0(int, int);
int Func_00401af0(int, int);
bool Func_00401f90(int, int, int);
bool Func_00401fd0(int, int, int);
void Func_004022a0();
void Func_004022c0();
void Func_004022e0(int);
void Func_00402340(int, int);
int Func_00402400();
int Func_00402740(int, int);
unsigned char Func_004027a0(unsigned char, unsigned char);
int Func_00402810();
float Func_00403650();
void Func_00403a10(int);
void Func_00403a90(int);
void Func_00403d20();
void Func_00403e00();
void Func_00403f00();
void Func_00403fd0();
void Func_004040a0();
int Func_00404170();
void Func_00404cd0();
float Func_00405430();
unsigned char Func_00405440();
void Func_00405450(int, int);
void Func_00405470(int, unsigned char);
void Func_00405550(int);
void Func_00405590();
int Func_004058e0(int);
void Func_004058e0(unsigned char);
int Func_00405910(int);
int Func_00405930(int);
int Func_00405950(int);
void Func_00405970(int, int);
int Func_00405990();
void Func_00405b10(int, int);
int Func_00405b30(int, int);
int Func_00405b50(int, int);
int Func_00405b70(int);
int Func_00405b80(int);
int Func_00405b90(int);
int Func_00405bf0(int);
bool Func_00405d50(int);
unsigned char Func_004067c0();
void Func_00406ba0();
int Func_00406bb0(int);
void Func_00406bd0(int);
int Func_00408b80(int, int, int);
int Func_00408c60(int, int, int);
bool Func_00409370(int);
int Func_0040a7c0(int, int, int, int);
void Func_0040edd0(int);
void Func_0040eea0(int);
void Func_0040ef20();
int Func_00694980(int, int, float, int, int, int);
int Func_00694b30(int, int, float, int, int, int);
bool Func_00694ea0(int, int, float, int, int, int);
int Func_006aad00(int);
int Func_006b0070(int, int);
int __stdcall Func_006eb98e(int);
int Func_006ed06e(int, int, int);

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
    int Func_00407c90();

    char pad0[0xc];
    int m_c;
};

class Class_00407cf0 : public Unk {
public:
    int Func_00407cf0(unsigned short a0);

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

class Class_00408830 : public Unk {
public:
    void Func_00408830();

    int m_0;
    int m_4;
};

class Class_00408880 : public Unk {
public:
    int Func_00408880(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00408bc0 : public Unk {
public:
    int Func_00408bc0(int a0, int a1, unsigned char a2);

    int m_0;
    int m_4;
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

class Class_00409a20 : public Unk {
public:
    int Func_00409a20(int a0);

    char pad0[0x30];
    int m_30;
};

class Class_0040a110 : public Unk {
public:
    int Func_0040a110(int a0, float a1, int a2);
};

class Class_0040a350 : public Unk {
public:
    int Func_0040a350(unsigned char a0);
};

class Class_0040a9f0 : public Unk {
public:
    int Func_0040a9f0();

    int m_0;
};

class Class_0040ab40 : public Unk {
public:
    int Func_0040ab40();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0040ac00 : public Unk {
public:
    void Func_0040ac00(int a0, int a1, int a2);
    void Func_0040acc0(int a0, int a1, int a2);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_0040b310 : public Unk {
public:
    int Func_0040b310(int a0, int a1, int a2);
    int Func_0040b360();
    void Func_0040b3b0();
    bool Func_0040b8e0();

    char pad0[0xc];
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

class Class_0040b430 : public Unk {
public:
    int Func_0040b430();

    char pad0[0x14];
    int m_14;
    char pad18[0x10];
    int m_28;
    char pad2c[0x10];
    int m_3c;
    unsigned char m_40;
};

class Class_0040b4c0 : public Unk {
public:
    bool Func_0040b4c0(int a0, int a1, int a2, unsigned char a3, int a4);

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x2c];
    unsigned char m_40;
};

class Class_0040b980 : public Unk {
public:
    int Func_0040b980();

    char pad0[0x14];
    int m_14;
    char pad18[0xc];
    int m_24;
};

class Class_0040b9f0 : public Unk {
public:
    bool Func_0040b9f0();

    char pad0[0x2c];
    int m_2c;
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

class Class_0040c060 : public Unk {
public:
    void Func_0040c060(int a0);

    char pad0[0x30];
    unsigned char m_30;
};

class Class_0040c180 : public Unk {
public:
    void Func_0040c180(int a0, int a1);

    char pad0[0x30];
    unsigned char m_30;
};

class Class_0040c530 : public Unk {
public:
    void Func_0040c530(int a0);

    char pad0[0x30];
    unsigned char m_30;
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

class Class_0040da10 : public Unk {
public:
    bool Func_0040da10(int a0, int a1, int a2, int a3, float a4);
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

class Class_0040e840 : public Unk {
public:
    int Func_0040e840(int a0);

    char pad0[0x4];
    int m_4;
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

class Class_0040f0d0 : public Unk {
public:
    void Func_0040f0d0(int a0, int a1);

    char pad0[0xb0];
    int m_b0;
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

float Func_004015c0(float a0)
{
    float v5;

    v5 = a0 * a0;
    return v5;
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

void Func_004017c0(int a0, int a1, int a2)
{
    int v5;

    v5 = (a1 >> 1) * 6 + a0;
    if ((a1 & 1)) {
        ((Bits32<8, 24> *)&*(int *)(v5 + 2))->v = a2;
        return;
    }
    ((Bits32<0, 24> *)&*(int *)v5)->v = a2;
    v5;
}

float Func_00401850(int a0, int a1)
{
    float v5;

    v5 = (*(float *)a0 - *(float *)a1) * (*(float *)a0 - *(float *)a1) + (*(float *)(a0 + 4) - *(float *)(a1 + 4)) * (*(float *)(a0 + 4) - *(float *)(a1 + 4)) + (*(float *)(a0 + 8) - *(float *)(a1 + 8)) * (*(float *)(a0 + 8) - *(float *)(a1 + 8));
    return v5;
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

int Func_00401a30(int a0, int a1, int a2, int a3)
{
    return (int)(Func_00694980(a0, a0 + 24, *(float *)(a0 + 36), a1, a2, a3) != 0);
}

int Func_00401a70(int a0, int a1, int a2, int a3)
{
    return (int)(Func_00694b30(a0, a0 + 24, *(float *)(a0 + 36), a1, a2, a3) != 0);
}

int Func_00401ab0(int a0, int a1)
{
    int v5;

    return (int)(Func_00694980(a0, a0 + 24, *(float *)(a0 + 36), a1, (int)&v5, 0) != 0);
}

int Func_00401af0(int a0, int a1)
{
    int v5;

    return (int)(Func_00694b30(a0, a0 + 24, *(float *)(a0 + 36), a1, (int)&v5, 0) != 0);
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
    this;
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

float Func_00403650()
{
    return g_77e074_f;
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
    a0;
}

void Func_00403a90(int a0)
{
    int v5;

    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        *(unsigned char *)(a0 + v5 + 52) = *(unsigned char *)(a0 + v5 + 64);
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
    v5 + 1;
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

int Func_00405bf0(int a0)
{
    int v5;

    v5 = MapVirtualKeyExA(a0, 1, GetKeyboardLayout(0));
    return v5;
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

unsigned char Func_004067c0()
{
    return g_782f00_b;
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

int Class_00407c40::Func_00407c40()
{
    Func_004087c0(16, 0);
    ((Unk *)((int)this + 16))->Func_00408880(16, 0);
    m_1c = 0xffff;
    m_1e = 0xffff;
    return (int)this;
}

int Class_00407c90::Func_00407c90()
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
    return Func_00408960(0, 0);
}

int Class_00407cf0::Func_00407cf0(unsigned short a0)
{
    if ((unsigned int)a0 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return m_8 + a0 * 8;
}

int Class_00407e20::Func_00407e20(unsigned short a0)
{
    return Func_00407e80(m_1c, a0);
}

int Class_00407e50::Func_00407e50(unsigned short a0)
{
    return Func_00407e80(m_1e, a0);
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

void Class_00408830::Func_00408830()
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

int Class_00408bc0::Func_00408bc0(int a0, int a1, unsigned char a2)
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

int Class_00409a20::Func_00409a20(int a0)
{
    m_30 = a0;
    return Func_0040a490(0);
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

int Class_0040a9f0::Func_0040a9f0()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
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

void Class_0040ac00::Func_0040ac00(int a0, int a1, int a2)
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

void Class_0040ac00::Func_0040acc0(int a0, int a1, int a2)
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

int Class_0040b310::Func_0040b310(int a0, int a1, int a2)
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(a0, -1);
    m_c = a1;
    m_10 = a2;
    Func_0040b3b0();
    return (int)this;
}

int Class_0040b310::Func_0040b360()
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(0, -1);
    m_c = -1;
    m_10 = -1;
    Func_0040b3b0();
    return (int)this;
}

void Class_0040b310::Func_0040b3b0()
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

int Class_0040b430::Func_0040b430()
{
    S52 v5;

    if (m_28 != 0 && m_28 != Func_006aad00(0)) {
        CloseHandle(m_28);
        m_28 = 0;
    }
    if (m_40) {
        VirtualFree(m_14, 0, 0x8000);
    }
    if (m_3c != 0) {
        CloseHandle(m_3c);
        m_3c = 0;
    }
    return Func_0040bb00();
}

bool Class_0040b4c0::Func_0040b4c0(int a0, int a1, int a2, unsigned char a3, int a4)
{
    S64 v5;

    Func_0040ba30(a0, -1);
    m_c = a1;
    m_10 = a2;
    m_40 = a3;
    return Func_0040b510(a4);
}

bool Class_0040b310::Func_0040b8e0()
{
    S64 v5;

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

bool Class_0040b9f0::Func_0040b9f0()
{
    return *(unsigned char *)(g_78bc20 + 0x9587) ? (int)(m_2c != 0x103) : 1;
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

void Class_0040c060::Func_0040c060(int a0)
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
    a0;
}

void Class_0040c180::Func_0040c180(int a0, int a1)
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
    a0;
}

void Class_0040c530::Func_0040c530(int a0)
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

bool Class_0040da10::Func_0040da10(int a0, int a1, int a2, int a3, float a4)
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

int Class_0040e840::Func_0040e840(int a0)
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
            while (1) {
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

void Func_0040edd0(int a0)
{
    int v5;

    v5 = *(int *)(a0 + 168);
    Func_0040eea0(v5);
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
