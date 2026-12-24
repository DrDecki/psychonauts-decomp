// First pass, functions 0x006a0000 to 0x006affff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };

// globals, named after their address
extern char g_703650_c;
extern char g_71d808_c;
extern char g_71d8c4_c;
extern char g_71d920_c;
extern char g_71d990_c;
extern char g_71d9b4_c;
extern char g_795778_c;
extern char g_79585c_c;
extern char g_795908_c;
extern char g_795a28_c;
extern char g_795b78_c;
extern char g_795d30_c;
extern int g_781d40;
extern int g_781d90;
extern int g_795760;
extern int g_795764;
extern int g_795a14_a[];
extern int g_795a20;
extern int g_795c7c;
extern unsigned char g_781e78_b;
extern unsigned char g_795774_b;
extern unsigned char g_795b78_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall DeleteFileA(int);
extern "C" __declspec(dllimport) int __stdcall FormatMessageA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall LocalFree(int);
extern "C" __declspec(dllimport) int __stdcall OutputDebugStringA(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl tolower(int);
extern "C" __declspec(dllimport) int __cdecl vsprintf(int, int, int);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    float Func_004134e0();
    int Func_00430130();
    int Func_00490000();
    int Func_00499920(int, int);
    int Func_004ea8a0(int, int);
    int Func_0069f530(int);
    int Func_006a0290(int, int);
    int Func_006a1280(int, float);
    void Func_006a12d0(float, float);
    void Func_006a1cd0();
    int Func_006a1f20(int, float, float, int, int, int);
    int Func_006a22b0(int, float);
    int Func_006a2360(int, float, float, int, int, int);
    float Func_006a2970(int);
    int Func_006a2bc0(int, int);
    int Func_006a2c30(int, int, float, float, int, int, int);
    int Func_006a3b70();
    int Func_006a3bb0();
    void Func_006a3ee0();
    void Func_006a3f20();
    void Func_006a3f60(int);
    int Func_006a3ff0();
    void Func_006a41a0(int);
    int Func_006a4310();
    int Func_006a4620(int);
    void Func_006a4660(int, int, unsigned char);
    int Func_006a4750(const char *, int, int, int);
    void Func_006a4950(int);
    int Func_006a4970(int);
    int Func_006a4990(int);
    void Func_006a49b0(int);
    int Func_006a4ac0(int);
    int Func_006a4c70();
    int Func_006a4cb0();
    int Func_006a50e0();
    int Func_006a52a0(int);
    int Func_006a5300(int);
    int Func_006a5670(int, int);
    int Func_006a56d0(int);
    void Func_006a5720(int);
    int Func_006a5e70(int, int, int);
    int Func_006a5ed0(int);
    int Func_006a5f00(int);
    int Func_006a5f60(int);
    void Func_006a6030();
    void Func_006a6070(int, int);
    void Func_006a60e0(int, int);
    int Func_006a6100(int);
    int Func_006a6140();
    int Func_006a6180();
    int Func_006a61c0(int);
    int Func_006a6360();
    int Func_006a67d0(int);
    int Func_006a68e0();
    int Func_006a69c0(int);
    int Func_006a6c80(int);
    int Func_006a70c0(int, int, int);
    int Func_006a72b0();
    void Func_006a7300();
    float Func_006a7310(int, int);
    void Func_006a73f0();
    int Func_006a7490(int, int);
    int Func_006a7560(int, bool);
    void Func_006a7560(int, int);
    float Func_006a7590();
    float Func_006a75a0();
    int Func_006a75b0();
    int Func_006a8880();
    int Func_006a8ab0();
    void Func_006a8b70(int);
    int Func_006a8bf0(int);
    int Func_006a8ca0(int, int, int, int);
    bool Func_006a9210(int, int);
    int Func_006a9280(int, int);
    bool Func_006a92c0(int, int, int, int);
    int Func_006a95f0(int, int);
    int Func_006a96a0(int, int);
    bool Func_006a9720(int, int);
    void Func_006a9730(int);
    int Func_006a9760(int);
    int Func_006a98d0(int, unsigned char);
    void Func_006a9a00(int);
    void Func_006a9a10();
    int Func_006a9a20(int, int);
    int Func_006a9ab0();
    int Func_006a9b30(int, int);
    int Func_006a9e50(int, int);
    int Func_006aa060(int, int);
    int Func_006aa070(int, int);
    int Func_006aadb0(int, int);
    int Func_006aae30(int);
    int Func_006aae70();
    void Func_006aae90();
    bool Func_006aaea0(int, int);
    bool Func_006aaef0();
    int Func_006aaf30(int, int, int);
    int Func_006aaf70();
    int Func_006aaf90(int, int);
    int Func_006ab020();
    int Func_006ab040(int);
    int Func_006ab0b0();
    void Func_006ab0e0();
    bool Func_006ab100(int, int, unsigned char, unsigned char);
    void Func_006ab160();
    int Func_006ab1c0(int, int, int);
    int Func_006ab340(int, int);
    int Func_006ab540(int, int);
    int Func_006ab650(int, int);
    int Func_006ab660();
    int Func_006ab690(int);
    int Func_006ab700();
    void Func_006ab780();
    void Func_006ab7a0();
    bool Func_006ab830(int, int, int, int, int);
    int Func_006ab920();
    int Func_006ab990(int, int);
    void Func_006abb80();
    int Func_006ac880(int, int);
    int Func_006ade00(int);
    bool Func_006ae3b0(int);
    bool Func_006ae420(int);
    bool Func_006ae4d0(int);
    int Func_006ae650(float);
    void Func_006ae700(float);
    int Func_006ae7a0();
    int Func_006ae7c0(int);
    bool Func_006ae820(int, int);
    int Func_006ae8a0(int, int);
    bool Func_006ae910(int);
    bool Func_006ae950(int);
    int Func_006ae990();
    int Func_006aeb30(int, int);
    void Func_006aebd0();
    void Func_006aec00();
    int Func_006aec40();
    int Func_006aece0();
    int Func_006aedd0();
};

int Func_0069fd00(int, int, int, int, int, float);
int Func_006a4730(int);
int Func_006a4a90(const char *);
int Func_006a4a90(int);
int Func_006a59e0(int, int);
int Func_006a69a0(int, int, int);
void Func_006a6d20(int, char, unsigned char);
void Func_006a6d70(int, int, char, unsigned char);
int Func_006a6dd0(int);
void Func_006a6df0(int);
int Func_006a6e50(int, int);
void Func_006a6ed0(int, int);
int Func_006a7090(int, int, int);
int Func_006a7390(int, int);
float Func_006a7540(int);
bool Func_006a7b60(int, int);
int Func_006a8160(int);
bool Func_006a8490(int);
int Func_006aa170(char, char, char, char);
int Func_006aa170(int, int, int, int);
int Func_006aa1a0(int, int, int);
int Func_006aa1d0(int, int, int, int);
int Func_006aa220(int, int, int, int);
int Func_006aa350(int, int, int, int, int);
bool Func_006aa410(int, int);
int Func_006aa4a0(int);
void Func_006aa6d0(int);
int Func_006aa780(int, int, int, int);
int Func_006aaa70(int, int);
int Func_006aaaf0(int, int);
int Func_006aab20(int, int);
int Func_006aab40(int, int);
int Func_006aab60(int, int, int, int);
int Func_006aaca0();
int Func_006aacc0(int, int, int, int);
int Func_006aad00(int);
void Func_006ab0a0(unsigned char);
int Func_006ab430(int, int, int);
int Func_006ab4a0(int);
float Func_006ae5b0(int);
int Func_006ae5c0(double);
int Func_006aedb0(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_0042ca60 : public Unk {
public:
    int Func_006a5670(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_00454aa0 : public Unk {
public:
    int Func_006a6100(int a0);

    char pad0[0x18];
    int m_18;
    int m_1c;
};

class Class_00454ad0 : public Unk {
public:
    int Func_006a6140();

    char pad0[0x18];
    int m_18;
};

class Class_005e6660 : public Unk {
public:
    int Func_006ab1c0(int a0, int a1, int a2);

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_006a0290 : public Unk {
public:
    int Func_006a0290(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_006a1280 : public Unk {
public:
    int Func_006a1280(int a0, float a1);
};

class Class_006a12d0 : public Unk {
public:
    void Func_006a12d0(float a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
};

class Class_006a1cd0 : public Unk {
public:
    void Func_006a1cd0();

    int m_0;
    int m_4;
};

class Class_006a22b0 : public Unk {
public:
    int Func_006a22b0(int a0, float a1);

    char pad0[0xc];
    int m_c;
};

class Class_006a2970 : public Unk {
public:
    float Func_006a2970(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_006a2bc0 : public Unk {
public:
    int Func_006a2bc0(int a0, int a1);
};

class Class_006a3b70 : public Unk {
public:
    int Func_006a3b70();

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
};

class Class_006a3bb0 : public Unk {
public:
    int Func_006a3bb0();
};

class Class_006a3ee0 : public Unk {
public:
    void Func_006a3ee0();

    char pad0[0x9d0];
    int m_9d0;
};

class Class_006a3f20 : public Unk {
public:
    void Func_006a3f20();

    char pad0[0x9cc];
    int m_9cc;
};

class Class_006a3f60 : public Unk {
public:
    void Func_006a3f60(int a0);

    int m_0;
    int m_4;
    char pad8[0x9bc];
    int m_9c4;
    int m_9c8;
};

class Class_006a3ff0 : public Unk {
public:
    int Func_006a3ff0();

    int m_0;
};

class Class_006a41a0 : public Unk {
public:
    void Func_006a41a0(int a0);
};

class Class_006a4310 : public Unk {
public:
    int Func_006a4310();
};

class Class_006a4620 : public Unk {
public:
    int Func_006a4620(int a0);

    int m_0;
};

class Class_006a4660 : public Unk {
public:
    void Func_006a4660(int a0, int a1, unsigned char a2);

    char pad0[0x38];
    unsigned char m_38;
};

class Class_006a4950 : public Unk {
public:
    void Func_006a4950(int a0);

    int m_0;
};

class Class_006a4970 : public Unk {
public:
    int Func_006a4970(int a0);
};

class Class_006a4990 : public Unk {
public:
    int Func_006a4990(int a0);
};

class Class_006a49b0 : public Unk {
public:
    void Func_006a49b0(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_006a4ac0 : public Unk {
public:
    int Func_006a4ac0(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x80];
    int m_94;
};

class Class_006a4c70 : public Unk {
public:
    int Func_006a4c70();

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0xf];
    int m_14;
};

class Class_006a4cb0 : public Unk {
public:
    int Func_006a4cb0();
};

class Class_006a56d0 : public Unk {
public:
    int Func_006a56d0(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_006a5720 : public Unk {
public:
    void Func_006a5720(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_006a5e70 : public Unk {
public:
    int Func_006a5e70(int a0, int a1, int a2);

    int m_0;
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;
};

class Class_006a5f00 : public Unk {
public:
    int Func_006a5f00(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;
};

class Class_006a5f60 : public Unk {
public:
    int Func_006a5f60(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;
};

class Class_006a6180 : public Unk {
public:
    int Func_006a6180();

    char pad0[0x4];
    int m_4;
    char pad8[0x14];
    int m_1c;
};

class Class_006a6360 : public Unk {
public:
    int Func_006a6360();

    char pad0[0x18];
    int m_18;
    int m_1c;
};

class Class_006a6c80 : public Unk {
public:
    int Func_006a6c80(int a0);
};

class Class_006a70c0 : public Unk {
public:
    int Func_006a70c0(int a0, int a1, int a2);
    bool Func_006a9210(int a0, int a1);
};

class Class_006a72b0 : public Unk {
public:
    int Func_006a72b0();
    void Func_006ae700(float a0);
};

class Class_006a7300 : public Unk {
public:
    void Func_006a7300();
};

class Class_006a7310 : public Unk {
public:
    float Func_006a7310(int a0, int a1);
};

class Class_006a73f0 : public Unk {
public:
    void Func_006a73f0();

    char pad0[0x68];
    int m_68;
};

class Class_006a7560 : public Unk {
public:
    void Func_006a7560(int a0, int a1);
};

class Class_006a7590 : public Unk {
public:
    float Func_006a7590();
};

class Class_006a75a0 : public Unk {
public:
    float Func_006a75a0();
};

class Class_006a75b0 : public Unk {
public:
    int Func_006a75b0();
};

class Class_006a8880 : public Unk {
public:
    int Func_006a8880();

    char pad0[0xc];
    int m_c;
};

class Class_006a8ab0 : public Unk {
public:
    int Func_006a8ab0();

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_006a8b70 : public Unk {
public:
    void Func_006a8b70(int a0);

    char pad0[0x28];
    int m_28;
};

class Class_006a8bf0 : public Unk {
public:
    int Func_006a8bf0(int a0);
};

class Class_006a9280 : public Unk {
public:
    int Func_006a9280(int a0, int a1);
};

class Class_006a92c0 : public Unk {
public:
    bool Func_006a92c0(int a0, int a1, int a2, int a3);
};

class Class_006a95f0 : public Unk {
public:
    int Func_006a95f0(int a0, int a1);
};

class Class_006a96a0 : public Unk {
public:
    int Func_006a96a0(int a0, int a1);
};

class Class_006a9730 : public Unk {
public:
    void Func_006a9730(int a0);

    char pad0[0x38];
    int m_38;
};

class Class_006a9760 : public Unk {
public:
    int Func_006a9760(int a0);

    int m_0;
};

class Class_006a98d0 : public Unk {
public:
    int Func_006a98d0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_006aadb0 : public Unk {
public:
    int Func_006aadb0(int a0, int a1);
};

class Class_006aae30 : public Unk {
public:
    int Func_006aae30(int a0);

    int m_0;
};

class Class_006aae70 : public Unk {
public:
    int Func_006aae70();

    int m_0;
    unsigned char m_4;
};

class Class_006aae90 : public Unk {
public:
    void Func_006aae90();
};

class Class_006aaea0 : public Unk {
public:
    bool Func_006aaea0(int a0, int a1);

    int m_0;
    unsigned char m_4;
};

class Class_006aaef0 : public Unk {
public:
    bool Func_006aaef0();

    int m_0;
    unsigned char m_4;
};

class Class_006aaf70 : public Unk {
public:
    int Func_006aaf70();
    int Func_006ab040(int a0);

    int m_0;
};

class Class_006aaf90 : public Unk {
public:
    int Func_006aaf90(int a0, int a1);
};

class Class_006ab020 : public Unk {
public:
    int Func_006ab020();

    int m_0;
};

class Class_006ab0b0 : public Unk {
public:
    int Func_006ab0b0();

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    int m_8;
};

class Class_006ab0e0 : public Unk {
public:
    void Func_006ab0e0();
    void Func_006ab160();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
};

class Class_006ab100 : public Unk {
public:
    bool Func_006ab100(int a0, int a1, unsigned char a2, unsigned char a3);

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
};

class Class_006ab340 : public Unk {
public:
    int Func_006ab340(int a0, int a1);

    unsigned char m_0;
    char pad1[0x7];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006ab700 : public Unk {
public:
    int Func_006ab700();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    char pad17[0x1];
    int m_18;
    int m_1c;
    int m_20;
};

class Class_006ab780 : public Unk {
public:
    void Func_006ab780();
    void Func_006ab7a0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x1];
    unsigned char m_15;
    char pad16[0xa];
    int m_20;
};

class Class_006ab990 : public Unk {
public:
    int Func_006ab990(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006abb80 : public Unk {
public:
    void Func_006abb80();

    char pad0[0x1fc];
    int m_1fc;
    char pad200[0x30];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x1];
    float m_234;
    float m_238;
};

class Class_006ade00 : public Unk {
public:
    int Func_006ade00(int a0);
};

class Class_006ae3b0 : public Unk {
public:
    bool Func_006ae3b0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006ae420 : public Unk {
public:
    bool Func_006ae420(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006ae4d0 : public Unk {
public:
    bool Func_006ae4d0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006ae7a0 : public Unk {
public:
    int Func_006ae7a0();
};

class Class_006ae7c0 : public Unk {
public:
    int Func_006ae7c0(int a0);
    bool Func_006ae820(int a0, int a1);
    int Func_006ae8a0(int a0, int a1);
    bool Func_006ae910(int a0);
    bool Func_006ae950(int a0);

    char pad0[0x20];
    int m_20;
};

class Class_006aebd0 : public Unk {
public:
    void Func_006aebd0();
};

class Class_006aec00 : public Unk {
public:
    void Func_006aec00();

    S8 m_0;
    char pad8[0xc];
    int m_14;
};

class EAltMemFile : public Unk {
public:
    int Func_006ab540(int a0, int a1);
    int Func_006ab650(int a0, int a1);
    int Func_006ab660();
    int Func_006ab690(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
};

class EFile : public Unk {
public:
    bool Func_006a9720(int a0, int a1);
};

class EFileManager : public Unk {
public:
    void Func_006a9a00(int a0);
    void Func_006a9a10();
};

class EMemReader : public Unk {
public:
    int Func_006a5ed0(int a0);
    void Func_006a6030();
    void Func_006a6070(int a0, int a1);
    void Func_006a60e0(int a0, int a1);

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;
};

class EReadBufferedFile : public Unk {
public:
    int Func_006aa060(int a0, int a1);
    int Func_006aa070(int a0, int a1);
};

class ETGAFile : public Unk {
public:
    int Func_006ac880(int a0, int a1);
};

int Class_006a0290::Func_006a0290(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 + m_0;
    v21 = *(float *)(a1 + 4) + m_4;
    v11 = *(float *)(a1 + 8) + m_8;
    v5 = *(float *)(a1 + 12) + m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_006a1280::Func_006a1280(int a0, float a1)
{
    S16 v5;

    Func_0069fd00((int)&v5, (int)this, (int)this + 32, (int)this + 48, (int)this + 16, a1);
    ((Unk *)&v5)->Func_0069f530(a0);
    return a0;
}

void Class_006a12d0::Func_006a12d0(float a0, float a1)
{
    float v5;

    m_0 = a0;
    m_4 = a1;
    v5 = 1.0f - (m_0 + m_4);
    m_8 = 1.0f / ((m_0 + m_4) * 0.5f + v5);
    m_c = m_0 * m_8 * 0.5f;
    m_10 = m_4 * m_8 * 0.5f;
    this;
}

void Class_006a1cd0::Func_006a1cd0()
{
    S20 v39;
    int v28;
    S12 v26;
    int v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v21 = 0;
    for (; (unsigned int)v21 < m_0; v21 = v21 + 1) {
        ((Unk *)(m_4 + v21 * 88 + 24))->Func_00401e20((int)&v26, m_4 + v21 * 88 + 12);
        *(float *)(v21 * 88 + m_4) = ((Unk *)&v26)->Func_004134e0();  // Vector3::Length
        v11 = v11 + *(float *)(m_4 + v21 * 88);
    }
    v5 = 0.0f;
    v28 = 0;
    for (; (unsigned int)v28 < m_0; v28 = v28 + 1) {
        if (v11 != 0.0f) {
            *(float *)(m_4 + v28 * 88 + 4) = *(float *)(m_4 + v28 * 88) / v11;
            v5 = v5 + *(float *)(m_4 + v28 * 88 + 4);
            *(float *)(m_4 + v28 * 88 + 8) = v5;
        } else {
            *(float *)(m_4 + v28 * 88 + 4) = 0.0f;
            *(float *)(m_4 + v28 * 88 + 8) = v5;
        }
    }
}

int Class_006a22b0::Func_006a22b0(int a0, float a1)
{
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

    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = -1;
    if (m_c == 0) {
        Func_006a1f20((int)&v26, a1, 1.0f, (int)&v45, (int)&v83, (int)&v21);
    } else {
        Func_006a2360((int)&v26, a1, 1.0f, (int)&v45, (int)&v83, (int)&v21);
    }
    *(S12 *)a0 = *(S12 *)&v45;
    return a0;
}

float Class_006a2970::Func_006a2970(int a0)
{
    int v5;

    if ((unsigned int)m_c <= 0) {
        if ((unsigned int)a0 > 0 && (unsigned int)a0 < m_0) {
            return *(float *)(m_4 + (a0 - 1) * 88 + 8);
        } else {
            return 0.0f;
        }
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_c; v5 = v5 + 1) {
        if (*(int *)(m_10 + (v5 << 5) + 28) == a0) {
            return *(float *)(m_10 + (v5 << 5) + 24);
        }
    }
    return 1.0f;
}

int Class_006a2bc0::Func_006a2bc0(int a0, int a1)
{
    S16 v59;
    S48 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v45)->Func_00430130();
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    return Func_006a2c30(0, a0, 0.25f, 0.5f, (int)&v45, (int)&v21, (int)&v39);
}

int Class_006a3b70::Func_006a3b70()
{
    int v5;

    v5 = 0;
    if (m_10 != 0) {
        v5 = (m_c << 5) + v5;
    }
    v5 = m_0 * 88 + v5;
    return v5;
}

int Class_006a3bb0::Func_006a3bb0()
{
    int v21;
    int v11;
    S16 v5;

    ((Unk *)((int)this + 12))->Func_00430130();
    v11 = (int)this + 60;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 76;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

void Class_006a3ee0::Func_006a3ee0()
{
    if (m_9d0 != 0) {
        ((V1_i *)m_9d0)->Call();
        m_9d0 = 0;
    }
}

void Class_006a3f20::Func_006a3f20()
{
    if (m_9cc != 0) {
        ((V1_i *)m_9cc)->Call();
        m_9cc = 0;
    }
}

void Class_006a3f60::Func_006a3f60(int a0)
{
    m_4 = a0;
    m_9c4 = 1;
    for (; m_9c4 < 0x270; m_9c4 = m_9c4 + 1) {
        ((int *)((int)this + 4))[m_9c4] = ((int *)(int)this)[m_9c4] * 0x10dcd;
    }
    m_0 = a0;
    m_9c8 = 0;
}

int Class_006a3ff0::Func_006a3ff0()
{
    return m_0;
}

void Class_006a41a0::Func_006a41a0(int a0)
{
}

int Class_006a4310::Func_006a4310()
{
    ((Unk *)((int)this + 32))->Func_006a50e0();  // ContextListBase::~ContextListBase
    return ((Unk *)((int)this + 8))->Func_006a50e0();  // ContextListBase::~ContextListBase
}

int Class_006a4620::Func_006a4620(int a0)
{
    if (m_0 != 0) {
        return ((int (*)(int))m_0)(a0);
    }
    Func_006a4a90(a0);
    return Func_006a4a90("\n");
}

void Class_006a4660::Func_006a4660(int a0, int a1, unsigned char a2)
{
    if (m_38) {
        return;
    }
    g_795764 = a0;
    g_781d40 = a1;
    g_795774_b = a2;
}

int Func_006a4730(int a0)
{
    return ((Unk *)&g_795778_c)->Func_006a4750("C code", -1, a0, 0);
}

void Class_006a4950::Func_006a4950(int a0)
{
    m_0 = a0;
}

int Class_006a4970::Func_006a4970(int a0)
{
    return ((Unk *)((int)this + 8))->Func_006a52a0(a0);  // ResourceList::PushBack
}

int Class_006a4990::Func_006a4990(int a0)
{
    return ((Unk *)((int)this + 32))->Func_006a52a0(a0);  // ResourceList::PushBack
}

void Class_006a49b0::Func_006a49b0(int a0)
{
    m_4 = a0;
}

int Func_006a4a90(int a0)
{
    S52 v5;

    if (g_795760 == 0) {
        return OutputDebugStringA(a0);
    }
    return ((Unk *)&g_79585c_c)->Func_004ea8a0(a0, -1);
}

int Class_006a4ac0::Func_006a4ac0(int a0)
{
    int v5;

    m_0 = a0 + 0xfff & -0x1000;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_94 = 0;
    m_10 = VirtualAlloc(0, m_0, 0x2000, 4);
    if (m_10 == 0) {
        FormatMessageA(0x1300, 0, GetLastError(0x400, (int)&v5, 0, 0));
        LocalFree(v5);
    }
    return (int)this;
}

int Class_006a4c70::Func_006a4c70()
{
    int v5;

    m_4 = 0;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0040af40(26, 0);
    m_14 = 0;
    return (int)this;
}

int Class_006a4cb0::Func_006a4cb0()
{
    S52 v5;

    return ((Unk *)((int)this + 8))->Func_0040bb00();
}

int Class_0042ca60::Func_006a5670(int a0, int a1)
{
    int v5;

    v5 = a1;
    if (v5 == 0) {
        v5 = m_10;
    } else {
        v5 = *(int *)v5;
    }
    for (; v5 != 0; v5 = *(int *)v5) {
        if (*(int *)(v5 + 8) == a0) {
            return v5;
        }
    }
    return 0;
}

int Class_006a56d0::Func_006a56d0(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = a0;
    v11 = m_10;
    v5 = 0;
    while (v11 != 0) {
        if (v21 == v11) {
            return v5;
        }
        v5 = v5 + 1;
        v11 = *(int *)v11;
    }
    return *(int *)v11 | -1;
}

void Class_006a5720::Func_006a5720(int a0)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    while (v5) {
        v5 = 0;
        v21 = m_10;
        v11 = 0;
        while (v21 != 0 && *(int *)v21 != 0) {
            if (((int (*)(int, int))a0)(*(int *)(v21 + 8), *(int *)(*(int *)v21 + 8)) == 1) {
                v5 = 1;
                v26 = *(int *)(v21 + 8);
                *(int *)(v21 + 8) = *(int *)(*(int *)v21 + 8);
                *(int *)(*(int *)v21 + 8) = v26;
            }
            v21 = *(int *)v21;
        }
    }
}

int Func_006a59e0(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        return a0;
    }
    return Func_006a59e0(a0, a1);
}

int Class_006a5e70::Func_006a5e70(int a0, int a1, int a2)
{
    m_0 = (int)&g_703650_c;
    m_4 = 0;
    m_c = 0;
    m_0 = (int)&g_71d808_c;
    m_10 = a0;
    m_14 = a1;
    m_18 = 0;
    m_1c = (int)(a2 == 1);
    return (int)this;
}

int EMemReader::Func_006a5ed0(int a0)
{
    Func_006a6030();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_006a5f00::Func_006a5f00(int a0)
{
    m_0 = (int)&g_703650_c;
    m_4 = 0;
    m_c = 0;
    m_0 = (int)&g_71d808_c;
    m_10 = *(int *)(a0 + 4);
    m_14 = *(int *)(a0 + 8);
    m_18 = 0;
    m_1c = 0;
    return (int)this;
}

int Class_006a5f60::Func_006a5f60(int a0)
{
    m_0 = (int)&g_703650_c;
    m_4 = 0;
    m_c = 0;
    m_0 = (int)&g_71d808_c;
    m_10 = *(int *)(a0 + 8);
    m_14 = *(int *)(a0 + 12);
    m_18 = 0;
    m_1c = 0;
    return (int)this;
}

void EMemReader::Func_006a6030()
{
    int v5;

    m_0 = (int)&g_71d808_c;
    if (m_1c) {
        v5 = m_10;
        _aligned_free((void *)v5);
    }
    m_0 = (int)&g_703650_c;
    this;
}

void EMemReader::Func_006a6070(int a0, int a1)
{
    int v11;
    int v5;

    v11 = m_14 - m_18;
    v5 = a1 < v11 ? a1 : v11;
    if (a0 != 0) {
        Func_006ed156(a0, m_10 + m_18, a1);  // msvcr90.dll!memcpy
    }
    m_18 = m_18 + v5;
}

void EMemReader::Func_006a60e0(int a0, int a1)
{
    Func_006a6070(a0, a1);
}

int Class_00454aa0::Func_006a6100(int a0)
{
    Func_006a67d0(a0);
    m_18 = 0;
    m_1c = 0;
    Func_006a61c0(0);
    return (int)this;
}

int Class_00454ad0::Func_006a6140()
{
    S56 v11;
    int v5;

    Func_006a68e0();
    v5 = m_18;
    _aligned_free((void *)v5);
    return Func_00408960(0, 0);
}

int Class_006a6180::Func_006a6180()
{
    int v5;

    v5 = 0;
    v5 = v5 + m_1c * 4;
    v5 = ((unsigned int)m_4 >> 1 & 0x7fffffff) * 12 + v5;
    return v5;
}

int Class_006a6360::Func_006a6360()
{
    S32 v5;

    Func_006a68e0();
    return Func_006ed06e(m_18, 255, m_1c << 2);  // msvcr90.dll!memset
}

int Func_006a69a0(int a0, int a1, int a2)
{
    S44 v5;

    return ((Unk *)a1)->Func_006a69c0(a2);
}

int Class_006a6c80::Func_006a6c80(int a0)
{
    return a0 != 0 ? (int)this + ((int *)((int)this + 0x104))[a0] : (int)this;
}

void Func_006a6d20(int a0, char a1, unsigned char a2)
{
    int v5;

    if (a0 == 0) {
        return;
    }
    v5 = a0;
    while (*(char *)v5) {
        if (*(char *)v5 == a1) {
            *(unsigned char *)v5 = a2;
        }
        v5 = v5 + 1;
    }
}

void Func_006a6d70(int a0, int a1, char a2, unsigned char a3)
{
    if (a1 == 0) {
        return;
    }
    while (*(char *)a1) {
        if (*(char *)a1 == a2) {
            *(unsigned char *)a0 = a3;
        } else {
            *(unsigned char *)a0 = *(unsigned char *)a1;
        }
        a1 = a1 + 1;
        a0 = a0 + 1;
    }
    *(unsigned char *)a0 = 0;
    a0;
}

int Func_006a6dd0(int a0)
{
    return Func_006a6e50(a0, 26);  // StrDup
}

void Func_006a6df0(int a0)
{
    int v5;

    v5 = a0;
    _aligned_free((void *)v5);
}

void Func_006a6ed0(int a0, int a1)
{
    int v5;

    v5 = 0;
    while (*(char *)a1) {
        *(unsigned char *)a0 = tolower(*(char *)a1);
        a0 = a0 + 1;
        a1 = a1 + 1;
    }
    *(unsigned char *)a0 = 0;
}

int Func_006a7090(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    vsprintf(a0, a1, v5);
    v5 = 0;
    return a0;
}

int Class_006a70c0::Func_006a70c0(int a0, int a1, int a2)
{
    int v5;

    v5 = 1;
    while (1) {
        sprintf((char *)(int)&g_795908_c, "%s_%i.%s", a0, v5, a1);
        if (Func_006a9210((int)&g_795908_c, a2)) {
            v5 = v5 + 1;
            continue;
        }
        return (int)&g_795908_c;
    }
    return 0;
}

int Class_006a72b0::Func_006a72b0()
{
    int v11;
    int v5;

    Func_006ae700(0.0f);
    v5 = (int)this + 24;
    ((Unk *)v5)->Func_006ae700(0.0f);
    v11 = (int)this + 48;
    ((Unk *)v11)->Func_006ae700(0.0f);
    return (int)this;
}

void Class_006a7300::Func_006a7300()
{
}

float Class_006a7310::Func_006a7310(int a0, int a1)
{
    return 0.0f;
}

int Func_006a7390(int a0, int a1)
{
    float v26;
    int v21;
    float v11;
    int v5;

    v21 = *(int *)a0;
    v5 = *(int *)a1;
    v11 = *(float *)(v21 + 76);
    v26 = *(float *)(v5 + 76);
    if (v11 < v26) {
        return 1;
    }
    if (v11 > v26) {
        return -1;
    }
    return 0;
}

void Class_006a73f0::Func_006a73f0()
{
    int v11;
    double v5;

    Func_006a7490((int)&v5, (int)&g_795a28_c);
    Func_006ae5c0(v5);
    Func_006ae650((float)v5);
    v11 = 0;
    for (; (unsigned int)v11 < g_795a20; v11 = v11 + 1) {
        ((Unk *)((int)this + v11 * 80 + 24))->Func_006a7560(g_795a14_a[v11], (unsigned int)m_68 < 10);
    }
    m_68 = m_68 + 1;
    this;
}

float Func_006a7540(int a0)
{
    return Func_006ae5b0(a0);
}

void Class_006a7560::Func_006a7560(int a0, int a1)
{
}

float Class_006a7590::Func_006a7590()
{
    return 0.0f;
}

float Class_006a75a0::Func_006a75a0()
{
    return 0.0f;
}

int Class_006a75b0::Func_006a75b0()
{
    return 0;
}

int Func_006a8160(int a0)
{
    return (int)(DeleteFileA(a0) != 0);
}

int Class_006a8880::Func_006a8880()
{
    S52 v5;

    Func_006aa6d0(m_c);
    return Func_0040bb00();
}

int Class_006a8ab0::Func_006a8ab0()
{
    S52 v21;
    int v11;
    S56 v5;

    m_0 = (int)&g_71d920_c;
    free((void *)m_c);
    v11 = (int)this + 32;
    ((Unk *)v11)->Func_006a9ab0();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 20))->Func_0040bb00();
}

void Class_006a8b70::Func_006a8b70(int a0)
{
    int v39;
    S40 v28;
    int v26;
    S20 v21;
    int v11;
    int v5;

    v5 = Func_006aa4a0(a0);
    if (v5 != 0) {
        v26 = ((Unk *)((int)this + 32))->Func_006a9a20(0, 1);
        v11 = (v26 << 4) + m_28;
        v39 = Func_006a8ca0(a0, 9, 0, 0);
        ((Unk *)v11)->Func_0040ba30(v39, -1);
        *(int *)(v11 + 12) = v5;
    }
}

int Class_006a8bf0::Func_006a8bf0(int a0)
{
    int v21;
    int v11;
    S64 v5;

    v21 = Func_006a8ca0(a0, 9, 0, 0);
    v11 = (int)this + 20;
    return ((Unk *)v11)->Func_0040ba30(v21, -1);
}

bool Class_006a70c0::Func_006a9210(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v21 = 0;
    v5 = Func_006a8ca0(a0, a1, (int)&v11, (int)&v21);
    if (v11 != 0 && v21 != 0) {
        return true;
    }
    if (v5 == 0) {
        return false;
    }
    if (a1 == 1 || a1 == 2) {
        return true;
    }
    return Func_006a8490(v5);
}

int Class_006a9280::Func_006a9280(int a0, int a1)
{
    int v5;

    v5 = Func_006a8ca0(a0, a1, 0, 0);
    return Func_006a8160(v5);
}

bool Class_006a92c0::Func_006a92c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = Func_006a8ca0(a0, a1, 0, 0);
    v11 = Func_006a8ca0(a2, a3, 0, 0);
    return Func_006a7b60(v5, v11);
}

int Class_006a95f0::Func_006a95f0(int a0, int a1)
{
    S12 v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v11 = (int)_aligned_malloc(28, 16);
    v5 = v11 != 0 ? ((Unk *)v11)->Func_006a9e50(a0, a1) : 0;  // EReadBufferedFile::EReadBufferedFile
    return v5 != 0 ? v5 : a0;
}

int Class_006a96a0::Func_006a96a0(int a0, int a1)
{
    S12 v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v11 = (int)_aligned_malloc(28, 16);
    v5 = v11 != 0 ? ((Unk *)v11)->Func_006a9b30(a0, a1) : 0;  // EWriteBufferedFile::EWriteBufferedFile
    return v5 != 0 ? v5 : a0;
}

bool EFile::Func_006a9720(int a0, int a1)
{
    return false;
}

void Class_006a9730::Func_006a9730(int a0)
{
    if (m_38 != 0) {
        ((int (*)(int))m_38)(a0);
    }
}

int Class_006a9760::Func_006a9760(int a0)
{
    S36 v11;
    int v5;

    v5 = ((V5_i *)this)->Call();
    ((Unk *)a0)->Func_00499920(v5, 0);
    return ((V2_iii *)this)->Call(*(int *)(a0 + 8), v5);
}

int Class_006a98d0::Func_006a98d0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void EFileManager::Func_006a9a00(int a0)
{
}

void EFileManager::Func_006a9a10()
{
}

int EReadBufferedFile::Func_006aa060(int a0, int a1)
{
    return 0;
}

int EReadBufferedFile::Func_006aa070(int a0, int a1)
{
    return 0;
}

int Func_006aa170(char a0, char a1, char a2, char a3)
{
    return a3 << 24 | a2 << 16 | a1 << 8 | a0;
}

int Func_006aa1a0(int a0, int a1, int a2)
{
    *(unsigned char *)(a0 + a1 - 1) = 0;
    return (int)strncpy((char *)a0, (const char *)a2, a1 - 1);
}

int Func_006aa1d0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)&a3;
    v5 = _vsnprintf(a0, a1 - 1, a2, v11);
    v11 = 0;
    if (v5 < 0) {
        *(unsigned char *)(a0 + a1 - 1) = 0;
    }
    return v5;
}

bool Func_006aa410(int a0, int a1)
{
    if ((unsigned int)a1 < 0x200 || *(int *)a0 != Func_006aa170(90, 80, 75, 71) || *(int *)(a0 + 4) != 1 || (unsigned int)*(int *)(a0 + 8) > 0x100000 || (unsigned int)((*(int *)(a0 + 12) << 4) + 0x200) > *(int *)(a0 + 8) || (unsigned int)*(int *)(a0 + 16) > *(int *)(a0 + 8) || (unsigned int)*(int *)(a0 + 24) > *(int *)(a0 + 8) || (unsigned int)*(int *)(a0 + 28) > *(int *)(a0 + 8)) {
        return false;
    }
    return true;
}

void Func_006aa6d0(int a0)
{
    int v11;
    int v5;

    if (a0 == 0) {
        return;
    }
    if (a0 == g_795c7c) {
        g_795c7c = 0;
        g_795b78_b = 0;
    }
    if (*(int *)(a0 + 32) != 0) {
        ((V1_i *)*(int *)(a0 + 32))->Call();
        *(int *)(a0 + 32) = 0;
    }
    if (*(int *)(a0 + 36) != 0) {
        ((V1_i *)*(int *)(a0 + 36))->Call();
        *(int *)(a0 + 36) = 0;
    }
    Func_006ed06e(a0, 0, 0x200);  // msvcr90.dll!memset
    v5 = a0;
    v11 = v5;
    _aligned_free((void *)v11);
}

int Func_006aaa70(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    S256 v5;

    Func_006aa220(a1, (int)&v5, 0, 0);
    Func_006aa780(a0, (int)&v5, (int)&v11, (int)&v21);
    if (v11 != v21) {
        v26 = a0 + (v11 << 4) + 0x200;
        return v26;
    }
    return 0;
}

int Func_006aaaf0(int a0, int a1)
{
    if (a1 != 0 && *(unsigned short *)(a1 + 18) == *(unsigned short *)(a1 + 2)) {
        return a1 + 16;
    }
    return 0;
}

int Func_006aab20(int a0, int a1)
{
    int v5;

    v5 = *(int *)(a0 + 24) + *(int *)(a1 + 4);
    return v5;
}

int Func_006aab40(int a0, int a1)
{
    int v5;

    v5 = *(unsigned char *)(a1 + 1) + *(int *)(a0 + 28);
    return v5;
}

int Func_006aab60(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = *(int *)(a0 + 24) + *(int *)(a1 + 4);
    v5 = *(unsigned char *)(a1 + 1) + *(int *)(a0 + 28);
    Func_006aa350(a2, a3, 0, v11, v5);
    return a2;
}

int Func_006aaca0()
{
    if (g_795c7c != 0) {
        return (int)&g_795b78_c;
    }
    return 0;
}

int Func_006aacc0(int a0, int a1, int a2, int a3)
{
    if (g_795c7c != 0 && g_795c7c == a0) {
        *(int *)a2 = *(int *)(a1 + 8);
        *(int *)a3 = *(int *)(a1 + 12);
        return (int)&g_795b78_c;
    }
    return 0;
}

int Func_006aad00(int a0)
{
    if (a0 == 0) {
        a0 = g_795c7c;
    }
    if (g_795c7c != 0 && g_795c7c == a0 && *(int *)(a0 + 36) != 0) {
        return *(int *)(*(int *)(a0 + 36) + 8);
    }
    return 0;
}

int Class_006aadb0::Func_006aadb0(int a0, int a1)
{
    return 0;
}

int Class_006aae30::Func_006aae30(int a0)
{
    m_0 = (int)&g_71d990_c;
    m_0 = (int)&g_71d8c4_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_006aae70::Func_006aae70()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

void Class_006aae90::Func_006aae90()
{
}

bool Class_006aaea0::Func_006aaea0(int a0, int a1)
{
    if (g_781e78_b) {
        m_0 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
        if (m_0 != 0) {
            m_4 = 1;
            return true;
        }
    }
    return false;
}

bool Class_006aaef0::Func_006aaef0()
{
    m_4 = 0;
    if (m_0 != 0) {
        ((V1_i *)m_0)->Call();
        m_0 = 0;
    }
    return true;
}

int Class_006aaf70::Func_006aaf70()
{
    return ((V5_i *)m_0)->Call();
}

int Class_006aaf90::Func_006aaf90(int a0, int a1)
{
    unsigned char v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = 0;
    while ((unsigned int)v5 < a1) {
        if (!Func_006aaf30(v11, 1, 1)) {
            break;
        }
        if (*(char *)v11 == 13) {
            Func_006aaf30((int)&v21, 1, 1);
            break;
        }
        if (!*(char *)v11 || *(char *)v11 == 10) {
            break;
        }
        v11 = v11 + 1;
        v5 = v5 + 1;
    }
    return v5;
}

int Class_006ab020::Func_006ab020()
{
    int v5;

    v5 = *(int *)(m_0 + 4);
    return v5;
}

int Class_006aaf70::Func_006ab040(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = Func_006aaf70();
    if (v5 != 0) {
        v21 = (int)_aligned_malloc(v5, 16);
        v11 = v21;
        *(int *)a0 = v11;
        return Func_006aaf30(v11, 1, v5);
    }
    return 0;
}

void Func_006ab0a0(unsigned char a0)
{
    g_781e78_b = a0;
    a0;
}

int Class_006ab0b0::Func_006ab0b0()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

void Class_006ab0e0::Func_006ab0e0()
{
    Func_006ab160();
}

bool Class_006ab100::Func_006ab100(int a0, int a1, unsigned char a2, unsigned char a3)
{
    if (m_4 != 0) {
        return false;
    }
    m_4 = a0;
    m_8 = a1;
    m_c = a0;
    m_10 = 0;
    m_0 = a2;
    m_14 = a3;
    return true;
}

void Class_006ab0e0::Func_006ab160()
{
    int v5;

    if (m_4 != 0) {
        if (m_14) {
            v5 = m_4;
            _aligned_free((void *)v5);
        }
        m_4 = 0;
        m_c = 0;
        m_8 = 0;
        m_10 = 0;
    }
}

int Class_005e6660::Func_006ab1c0(int a0, int a1, int a2)
{
    int v5;

    if (m_4 == 0) {
        return 0;
    }
    v5 = a1 * a2;
    if ((unsigned int)(m_10 + v5) > m_8) {
        v5 = m_8 - m_10;
    }
    Func_006ed156(a0, m_c, v5);  // msvcr90.dll!memcpy
    m_c = m_c + v5;
    m_10 = m_10 + v5;
    return v5;
}

int Class_006ab340::Func_006ab340(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (m_0) {
        return 0;
    }
    v11 = m_c;
    v5 = m_10;
    v21 = 0;
    while (m_10 != m_8 && *(char *)v11 && *(char *)v11 != 10 && v21 < a1 - 1) {
        if (*(char *)v11 != 13) {
            *(unsigned char *)(a0 + v21) = *(unsigned char *)v11;
            v21 = v21 + 1;
        }
        m_10 = m_10 + 1;
        v11 = v11 + 1;
    }
    *(unsigned char *)(a0 + v21) = 0;
    if (m_10 != m_8 && *(char *)v11 == 10) {
        v11 = v11 + 1;
        m_10 = m_10 + 1;
    }
    m_c = v11;
    return m_10 - v5;
}

int Func_006ab430(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(24, 16);
    if (v5 != 0) {
        *(int *)v5 = (int)&g_71d8c4_c;
        *(int *)v5 = (int)&g_71d9b4_c;
        *(int *)(v5 + 8) = a0;
        *(int *)(v5 + 12) = a1;
        *(int *)(v5 + 16) = 0;
        *(unsigned char *)(v5 + 20) = a2 == 1;
        v11 = v5;
    } else {
        v11 = 0;
    }
    return v11;
}

int Func_006ab4a0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((V4_iii *)a0)->Call(0, 1);
    v11 = ((V5_i *)a0)->Call();
    v26 = (int)_aligned_malloc(v11, 16);
    v21 = v26;
    ((V4_iii *)a0)->Call(0, 0);
    ((V2_iii *)a0)->Call(v21, v11);
    ((V4_iii *)a0)->Call(v5, 0);
    return Func_006ab430(v21, v11, 1);
}

int EAltMemFile::Func_006ab540(int a0, int a1)
{
    int v11;
    int v5;

    v11 = m_c - m_10;
    v5 = a1 < v11 ? a1 : v11;
    Func_006ed156(a0, m_8 + m_10, a1);  // msvcr90.dll!memcpy
    m_10 = m_10 + v5;
    return v5;
}

int EAltMemFile::Func_006ab650(int a0, int a1)
{
    return 0;
}

int EAltMemFile::Func_006ab660()
{
    return m_c;
}

int EAltMemFile::Func_006ab690(int a0)
{
    int v5;

    m_0 = (int)&g_71d9b4_c;
    if (m_14) {
        v5 = m_8;
        _aligned_free((void *)v5);
    }
    m_8 = 0;
    m_0 = (int)&g_71d8c4_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_006ab700::Func_006ab700()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = -1;
    m_10 = -1;
    m_14 = 0;
    m_15 = 0;
    m_16 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    return (int)this;
}

void Class_006ab780::Func_006ab780()
{
    Func_006ab7a0();
}

void Class_006ab780::Func_006ab7a0()
{
    int v11;
    int v5;

    if (m_0 != 0 && !m_15) {
        v5 = m_0;
        _aligned_free((void *)v5);
        m_0 = 0;
    }
    v11 = m_20;
    _aligned_free((void *)v11);
    m_20 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = -1;
    m_10 = -1;
}

int Class_006ab990::Func_006ab990(int a0, int a1)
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
    int v21;
    int v11;
    int v5;

    if (m_c != 1) {
        return 0;
    }
    v70 = Func_006ab920() >> 3;
    v94 = (int)_aligned_malloc(36, 16);
    v21 = v94 != 0 ? ((Unk *)v94)->Func_006ab700() : 0;
    ((Unk *)v21)->Func_006ab830(a0, a1, m_c, 0, 0);
    v11 = (m_4 << 16) / a0;
    v28 = v11 & 0xffff;
    v11 = (unsigned int)v11 >> 16;
    v59 = (m_8 << 16) / a1;
    v5 = v59 & 0xffff;
    v59 = (unsigned int)v59 >> 16;
    v45 = *(int *)v21;
    v39 = m_0;
    v39 = m_4 * v70 * ((unsigned int)v59 >> 1) + v39;
    v26 = (unsigned int)v5 >> 1;
    v92 = 0;
    for (; v92 < a1; v92 = v92 + 1) {
        v83 = v39;
        v83 = ((unsigned int)v11 >> 1) * v70 + v83;
        v91 = (unsigned int)v28 >> 2;
        v93 = 0;
        for (; v93 < a0; v93 = v93 + 1) {
            Func_006ed156(v45, v83, v70);  // msvcr90.dll!memcpy
            v45 = v45 + v70;
            v83 = v70 * v11 + v83;
            v91 = v91 + v28;
            if ((v91 & -0x10000)) {
                v83 = v83 + v70;
                v91 = v91 & 0xffff;
            }
        }
        v39 = m_4 * v70 * v59 + v39;
        v26 = v26 + v5;
        if ((v26 & -0x10000)) {
            v39 = m_4 * v70 + v39;
            v26 = v26 & 0xffff;
        }
    }
    return v21;
}

void Class_006abb80::Func_006abb80()
{
    m_1fc = 0;
    m_231 = 0;
    m_230 = 0;
    m_232 = 0;
    m_234 = 0.0f;
    m_238 = 0.0f;
}

int ETGAFile::Func_006ac880(int a0, int a1)
{
    int v5;

    v5 = 0;
    return v5;
}

int Class_006ade00::Func_006ade00(int a0)
{
    int v5;

    Func_00490000();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool Class_006ae3b0::Func_006ae3b0(int a0)
{
    int v5;

    if (m_10 == 0) {
        return false;
    }
    m_10 = m_10 - 1;
    v5 = ((int *)m_8)[m_10];
    *(int *)(v5 + 4) = a0;
    m_c = m_c + 1;
    *(int *)v5 = m_0;
    m_0 = v5;
    return true;
}

bool Class_006ae420::Func_006ae420(int a0)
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

bool Class_006ae4d0::Func_006ae4d0(int a0)
{
    int v5;

    if (m_10 == 0) {
        return false;
    }
    m_10 = m_10 - 1;
    v5 = ((int *)m_8)[m_10];
    *(int *)(v5 + 4) = a0;
    m_c = m_c + 1;
    *(int *)v5 = m_0;
    m_0 = v5;
    return true;
}

void Class_006a72b0::Func_006ae700(float a0)
{
    int v11;
    float v5;

    v5 = a0 * a0;
    v11 = 0;
    for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
        ((float *)(int)this)[v11] = a0;
        ((float *)((int)this + 12))[v11] = v5;
    }
}

int Class_006ae7a0::Func_006ae7a0()
{
    Func_006ae990();
    return ((Unk *)((int)this + 16))->Func_006a50e0();  // ContextListBase::~ContextListBase
}

int Class_006ae7c0::Func_006ae7c0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_20;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (!strncmp((const char *)a0, (const char *)(v11 + 24), 31)) {
            return v11;
        }
    }
    return 0;
}

bool Class_006ae7c0::Func_006ae820(int a0, int a1)
{
    int v11;
    int v5;

    v5 = Func_006ae7c0(a0);
    if (v5 == 0) {
        v11 = Func_006aedb0(56, (int)&g_795d30_c);
        v5 = v11 != 0 ? ((Unk *)v11)->Func_006aeb30(a0, a1) : 0;
        ((Unk *)((int)this + 16))->Func_006a5300(v5);  // ResourceList::PushFront
    }
    ((Unk *)v5)->Func_006aec00();
    return true;
}

int Class_006ae7c0::Func_006ae8a0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = Func_006ae7c0(a0);
    if (v5 == 0) {
        v11 = Func_006aedb0(56, (int)&g_795d30_c);
        v5 = v11 != 0 ? ((Unk *)v11)->Func_006aeb30(a0, a1) : 0;
        ((Unk *)((int)this + 16))->Func_006a5300(v5);  // ResourceList::PushFront
    }
    return v5;
}

bool Class_006ae7c0::Func_006ae910(int a0)
{
    int v5;

    v5 = Func_006ae7c0(a0);
    if (v5 != 0) {
        ((Unk *)v5)->Func_006aec40();
        return true;
    }
    return false;
}

bool Class_006ae7c0::Func_006ae950(int a0)
{
    int v5;

    v5 = Func_006ae7c0(a0);
    if (v5 != 0) {
        ((Unk *)v5)->Func_006aece0();
        return true;
    }
    return false;
}

void Class_006aebd0::Func_006aebd0()
{
}

void Class_006aec00::Func_006aec00()
{
    S8 v5;

    if (m_14 == 0) {
        QueryPerformanceCounter((int)&v5);
        m_0 = *(S8 *)&v5;
    }
    m_14 = m_14 + 1;
}

int Func_006aedb0(int a0, int a1)
{
    S16 v5;

    return ((Unk *)a1)->Func_006aedd0();
}
