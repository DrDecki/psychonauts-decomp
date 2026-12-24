// First pass, functions 0x006a0000 to 0x006affff.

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
struct S80 { int m[20]; };
struct S128 { int m[32]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };
struct S1024 { int m[256]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_703650_c;
extern char g_71d808_c;
extern char g_71d8c4_c;
extern char g_71d920_c;
extern char g_71d990_c;
extern char g_71d9b4_c;
extern char g_7933e0_c;
extern char g_795778_c;
extern char g_79585c_c;
extern char g_795908_c;
extern char g_795a28_c;
extern char g_795b78_c;
extern char g_795d30_c;
extern double g_703698_d;
extern double g_781e98_d_a[];
extern double g_795348_d;
extern double g_795a28_d;
extern float g_71d6c8_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_781d38_a[];
extern int g_781d40;
extern int g_781d90;
extern int g_795760;
extern int g_795764;
extern int g_79585c;
extern int g_795864;
extern int g_79586c;
extern int g_795a14_a[];
extern int g_795a20;
extern int g_795c7c;
extern int g_795d28;
extern int g_795dcc;
extern unsigned char g_781e78_b;
extern unsigned char g_795774_b;
extern unsigned char g_795b78_b;

struct D_006a8880 {
    ~D_006a8880();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006aebd0 {
    ~D_006aebd0();
    void operator delete(void *p) { _aligned_free(p); }
};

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
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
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
extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall FormatMessageA(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesA(int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall LocalFree(int);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall OutputDebugStringA(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl timeGetTime();
extern "C" __declspec(dllimport) int __cdecl tolower(int);
extern "C" __declspec(dllimport) int __cdecl vsprintf(int, int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_0040bb50(int, int);
    float Func_00413310();
    float Func_004134e0();
    int Func_00418a10(int, int);
    float Func_00422a10();
    int Func_00426da0(int);
    int Func_00430130();
    int Func_00465200(int, int, int);
    int Func_0046dd20(int, int, int);
    int Func_00490000();
    int Func_00494270(int, float);
    float Func_00494510();
    int Func_00499920(int, int);
    int Func_004d4f50(int, int);
    int Func_004e5470(int, int);
    int Func_004ea8a0(int, int);
    int Func_00649830(int, int, int);
    int Func_00699cd0(int, int);
    int Func_0069f380(int);
    int Func_0069f530(int);
    int Func_006a0290(int, int);
    int Func_006a0300(int, int, float);
    void Func_006a04f0(int);
    void Func_006a08b0(int);
    void Func_006a09d0(int, float, float, float);
    int Func_006a0bc0(int, float);
    int Func_006a0cf0(int, float);
    int Func_006a1280(int, float);
    void Func_006a12d0(float, float);
    float Func_006a1350(float);
    void Func_006a1430(int, int, float, float, float);
    void Func_006a1cd0();
    int Func_006a1f20(int, float, float, int, int, int);
    int Func_006a22b0(int, float);
    int Func_006a2360(int, float, float, int, int, int);
    float Func_006a2970(int);
    float Func_006a2a00(int);
    int Func_006a2a70(int);
    int Func_006a2ab0(int, float);
    int Func_006a2bc0(int, int);
    int Func_006a2c30(int, int, float, float, int, int, int);
    void Func_006a3170();
    float Func_006a3ab0(int);
    int Func_006a3b70();
    int Func_006a3bb0();
    int Func_006a3c70();
    void Func_006a3ee0();
    void Func_006a3f20();
    void Func_006a3f60(int);
    int Func_006a3ff0();
    void Func_006a41a0(int);
    int Func_006a41b0();
    int Func_006a4310();
    int Func_006a43a0(int, int, int);
    int Func_006a4620(int);
    void Func_006a4660(int, int, unsigned char);
    void Func_006a46d0(int, int);
    int Func_006a4750(const char *, int, int, int);
    int Func_006a4750(int, int, int, int);
    void Func_006a4950(int);
    int Func_006a4970(int);
    int Func_006a4990(int);
    void Func_006a49b0(int);
    int Func_006a4ac0(int);
    bool Func_006a4b80(int);
    int Func_006a4c70();
    int Func_006a4cb0();
    void Func_006a4e80();
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a52a0(int);
    int Func_006a5300(int);
    int Func_006a5460();
    int Func_006a55b0(int);
    int Func_006a5670(int, int);
    int Func_006a56d0(int);
    void Func_006a5720(int);
    int Func_006a5b60(int, int);
    int Func_006a5de0(int);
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
    int Func_006a63a0(int, int);
    int Func_006a6560(int, int);
    int Func_006a66a0(int, int);
    int Func_006a67d0(int);
    int Func_006a6850(int);
    void Func_006a68e0();
    int Func_006a69c0(int);
    void Func_006a6ad0(int, int);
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
    void Func_006a8b00(int, unsigned char);
    void Func_006a8bf0(int);
    int Func_006a8c30(int);
    int Func_006a8ca0(int, int, int, int);
    bool Func_006a9210(int, int);
    void Func_006a9280(int, int);
    void Func_006a92c0(int, int, int, int);
    int Func_006a95f0(int, int);
    int Func_006a96a0(int, int);
    __int64 Func_006a9710();
    bool Func_006a9720(int, int);
    void Func_006a9730(int);
    int Func_006a9760(int);
    int Func_006a98d0(int, unsigned char);
    int Func_006a9970(int, int);
    int Func_006a9970(int, unsigned char);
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
    int Func_006ab5b0(int, int);
    int Func_006ab650(int, int);
    int Func_006ab660();
    __int64 Func_006ab680();
    int Func_006ab690(int);
    int Func_006ab700();
    void Func_006ab780();
    void Func_006ab7a0();
    bool Func_006ab830(int, int, int, int, int);
    int Func_006ab920();
    int Func_006ab990(int, int);
    void Func_006abb80();
    int Func_006ac880(int, int);
    bool Func_006ad910(int);
    int Func_006ade00(int);
    bool Func_006ade30(int);
    int Func_006adfb0(int);
    bool Func_006ae100(int, int);
    int Func_006ae190();
    bool Func_006ae230(int, int);
    bool Func_006ae3b0(int);
    bool Func_006ae420(int);
    bool Func_006ae4d0(int);
    int Func_006ae540(int);
    int Func_006ae650(float);
    void Func_006ae700(float);
    int Func_006ae750();
    int Func_006ae7a0();
    int Func_006ae7c0(int);
    bool Func_006ae820(int, int);
    int Func_006ae8a0(int, int);
    bool Func_006ae910(int);
    bool Func_006ae950(int);
    void Func_006ae990();
    void Func_006ae9f0();
    int Func_006aeb30(int, int);
    void Func_006aebd0();
    __int64 Func_006aebe0();
    void Func_006aec00();
    int Func_006aec40();
    int Func_006aece0();
    __int64 Func_006aed80();
    int Func_006aedd0();
};

int Func_004135c0(int, float, int);
float Func_0042e090(float);
float Func_0042e260(float, float);
int Func_0069fd00(int, int, int, int, int, float);
float Func_006a4000(float, float, float);
float Func_006a40b0(float, float, float);
void Func_006a4340(int, int, int, int);
void Func_006a4370(int, int, int);
void Func_006a46a0(int, int, int);
int Func_006a4730(int);
void Func_006a49d0(unsigned char);
int Func_006a4a90(const char *);
int Func_006a4a90(int);
int Func_006a57b0(int, int);
int Func_006a58e0(int, int);
int Func_006a59e0(int, int);
int Func_006a5a10(int, int);
int Func_006a6780(int);
int Func_006a69a0(int, int, int);
void Func_006a6cc0(int, int);
void Func_006a6d20(int, char, unsigned char);
void Func_006a6d70(int, int, char, unsigned char);
int Func_006a6dd0(int);
void Func_006a6df0(int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006a6e50(int, int);
void Func_006a6ed0(int, int);
void Func_006a6f20(int);
bool Func_006a6fa0(int, int, int);
int Func_006a7090(int, int, int);
double Func_006a7130(__int64);
int Func_006a7390(int, int);
int Func_006a75c0(int);
bool Func_006a7b60(int, int);
bool Func_006a8160(int);
bool Func_006a8490(int);
void Func_006a84e0(int, int, int);
int Func_006aa170(char, char, char, char);
int Func_006aa170(int, int, int, int);
int Func_006aa1a0(int, int, int);
int Func_006aa1d0(int, int, const char *, int, int);
int Func_006aa1d0(int, int, const char *, int, int, int);
int Func_006aa1d0(int, int, int, int);
int Func_006aa220(int, int, int, int);
void Func_006aa350(int, int, int, int, int);
bool Func_006aa410(int, int);
void Func_006aa6d0(int);
void Func_006aa780(int, int, int, int);
int Func_006aa840(int, int);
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
int Func_006adac0(int, int);
double Func_006ae5b0(int);
int Func_006ae5c0(double);
int Func_006aedb0(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_006a6140();
    int Func_006a6360();
    void Func_006a68e0();
    int Func_006a69c0(int a0);
    void Func_006a6ad0(int a0, int a1);
    int Func_006a8880();
    int Func_006a9970(int a0, unsigned char a1);
    int Func_006a9a20(int a0, int a1);
    int Func_006a9ab0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned short m_14;
    char pad16[0x2];
    int m_18;
    int m_1c;
};

class Class_00408ca0 : public Unk {
public:
    bool Func_006a4b80(int a0);
    int Func_006aedd0();

    int m_0;
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x88];
    int m_9c;
};

class Class_0042ca60 : public Unk {
public:
    int Func_006a5670(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_00454aa0 : public Unk {
public:
    int Func_006a6100(int a0);
    int Func_006a67d0(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned short m_14;
    char pad16[0x2];
    int m_18;
    int m_1c;
};

class Class_0047fcc0 : public Unk {
public:
    int Func_006a6560(int a0, int a1);
    int Func_006a66a0(int a0, int a1);

    char pad0[0x8];
    int m_8;
    char padc[0xc];
    int m_18;
    int m_1c;
};

class Class_00490000 : public Unk {
public:
    int Func_006ade00(int a0);
};

class Class_004944c0 : public Unk {
public:
    int Func_006a0290(int a0, int a1);
    int Func_006a0300(int a0, int a1, float a2);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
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

class Class_006a0380 : public Unk {
public:
    void Func_006a04f0(int a0);

    unsigned char m_0;
};

class Class_006a08b0 : public Unk {
public:
    void Func_006a08b0(int a0);

    S12 m_0;
};

class Class_006a09d0 : public Unk {
public:
    void Func_006a09d0(int a0, float a1, float a2, float a3);

    S12 m_0;
};

class Class_006a0cf0 : public Unk {
public:
    int Func_006a0cf0(int a0, float a1);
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

class Class_006a1350 : public Unk {
public:
    float Func_006a1350(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_006a1430 : public Unk {
public:
    void Func_006a1430(int a0, int a1, float a2, float a3, float a4);
};

class Class_006a1cd0 : public Unk {
public:
    void Func_006a1cd0();

    int m_0;
    int m_4;
};

class Class_006a1f20 : public Unk {
public:
    int Func_006a1f20(int a0, float a1, float a2, int a3, int a4, int a5);
    int Func_006a22b0(int a0, float a1);
    int Func_006a2360(int a0, float a1, float a2, int a3, int a4, int a5);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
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

class Class_006a2a00 : public Unk {
public:
    float Func_006a2a00(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_006a2a70 : public Unk {
public:
    int Func_006a2a70(int a0);

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_006a2ab0 : public Unk {
public:
    int Func_006a2ab0(int a0, float a1);

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_006a2bc0 : public Unk {
public:
    int Func_006a2bc0(int a0, int a1);
    int Func_006a2c30(int a0, int a1, float a2, float a3, int a4, int a5, int a6);
};

class Class_006a3170 : public Unk {
public:
    void Func_006a3170();

    int m_0;
    int m_4;
    float m_8;
    int m_c;
    int m_10;
};

class Class_006a3ab0 : public Unk {
public:
    float Func_006a3ab0(int a0);

    char pad0[0xc];
    int m_c;
    int m_10;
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

class Class_006a3c70 : public Unk {
public:
    int Func_006a3c70();
    void Func_006a3f60(int a0);

    int m_0;
    int m_4;
    char pad8[0x62c];
    int m_634;
    char pad638[0x388];
    int m_9c0;
    int m_9c4;
    int m_9c8;
    int m_9cc;
    int m_9d0;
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

class Class_006a3ff0 : public Unk {
public:
    int Func_006a3ff0();

    int m_0;
};

class Class_006a41a0 : public Unk {
public:
    void Func_006a41a0(int a0);
};

class Class_006a41b0 : public Unk {
public:
    int Func_006a41b0();

    char pad0[0x4];
    int m_4;
    char pad8[0x30];
    unsigned char m_38;
    char pad39[0x13];
    int m_4c;
    char pad50[0x4];
    int m_54;
    char pad58[0x4];
    int m_5c;
    char pad60[0x4];
    int m_64;
    char pad68[0x4];
    int m_6c;
    char pad70[0x4];
    int m_74;
    char pad78[0x4];
    int m_7c;
    char pad80[0x4];
    int m_84;
    char pad88[0x4];
    int m_8c;
    char pad90[0x4];
    int m_94;
    char pad98[0x4];
    int m_9c;
    char pada0[0x4];
    int m_a4;
    char pada8[0x4];
    int m_ac;
    char padb0[0x4];
    int m_b4;
    char padb8[0x4];
    int m_bc;
    char padc0[0x4];
    int m_c4;
    char padc8[0x4];
    int m_cc;
    char padd0[0x4];
    int m_d4;
    char padd8[0x4];
    int m_dc;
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

class Class_006a46d0 : public Unk {
public:
    void Func_006a46d0(int a0, int a1);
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

class Class_006a4e80 : public Unk {
public:
    void Func_006a4e80();

    char pad0[0x4];
    unsigned char m_4;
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

class Class_006a5b60 : public Unk {
public:
    int Func_006a5b60(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_006a5de0 : public Unk {
public:
    int Func_006a5de0(int a0);

    int m_0;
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

class Class_006a6c80 : public Unk {
public:
    int Func_006a6c80(int a0);
};

class Class_006a70c0 : public Unk {
public:
    int Func_006a70c0(int a0, int a1, int a2);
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

class Class_006a8ab0 : public Unk {
public:
    int Func_006a8ab0();

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_006a8b00 : public Unk {
public:
    void Func_006a8b00(int a0, unsigned char a1);

    char pad0[0x28];
    int m_28;
};

class Class_006a8bf0 : public Unk {
public:
    void Func_006a8bf0(int a0);
};

class Class_006a8c30 : public Unk {
public:
    int Func_006a8c30(int a0);
};

class Class_006a9280 : public Unk {
public:
    void Func_006a9280(int a0, int a1);
};

class Class_006a92c0 : public Unk {
public:
    void Func_006a92c0(int a0, int a1, int a2, int a3);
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

class Class_006aaf30 : public Unk {
public:
    int Func_006aaf30(int a0, int a1, int a2);
    int Func_006aaf70();
    int Func_006aaf90(int a0, int a1);
    int Func_006ab040(int a0);

    int m_0;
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

class Class_006ab920 : public Unk {
public:
    int Func_006ab920();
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

class Class_006ad910 : public Unk {
public:
    bool Func_006ad910(int a0);

    int m_0;
    int m_4;
    char pad8[0x1c];
    int m_24;
};

class Class_006ade30 : public Unk {
public:
    bool Func_006ade30(int a0);

    int m_0;
    int m_4;
};

class Class_006adfb0 : public Unk {
public:
    int Func_006adfb0(int a0);
    bool Func_006ae100(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    int m_1c;
    int m_20;
};

class Class_006ae230 : public Unk {
public:
    bool Func_006ae230(int a0, int a1);

    int m_0;
    int m_4;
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

class Class_006ae540 : public Unk {
public:
    int Func_006ae540(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_006ae750 : public Unk {
public:
    int Func_006ae750();

    S8 m_0;
    double m_8;
};

class Class_006ae7a0 : public Unk {
public:
    int Func_006ae7a0();
    void Func_006ae990();

    char pad0[0x10];
    int m_10;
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

class Class_006ae9f0 : public Unk {
public:
    void Func_006ae9f0();

    char pad0[0x20];
    int m_20;
};

class Class_006aeb30 : public Unk {
public:
    int Func_006aeb30(int a0, int a1);

    char pad0[0x8];
    __int64 m_8;
    int m_10;
    int m_14;
    char pad18[0x1f];
    unsigned char m_37;
};

class Class_006aebd0 : public Unk {
public:
    void Func_006aebd0();
};

class Class_006aebe0 : public Unk {
public:
    __int64 Func_006aebe0();

    char pad0[0x8];
    __int64 m_8;
};

class Class_006aec00 : public Unk {
public:
    void Func_006aec00();
    __int64 Func_006aed80();

    S8 m_0;
    __int64 m_8;
    char pad10[0x4];
    int m_14;
};

class EAltMemFile : public Unk {
public:
    int Func_006ab540(int a0, int a1);
    int Func_006ab5b0(int a0, int a1);
    int Func_006ab650(int a0, int a1);
    int Func_006ab660();
    __int64 Func_006ab680();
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
    __int64 Func_006a9710();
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

int Class_004944c0::Func_006a0290(int a0, int a1)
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

int Class_004944c0::Func_006a0300(int a0, int a1, float a2)
{
    S16 v59;
    S60 v45;
    S16 v39;
    S16 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_006a0290((int)&v26, ((Unk *)((Unk *)a1)->Func_004e5470((int)&v28, (int)this))->Func_00494270((int)&v39, a2));
    ((Unk *)&v26)->Func_00494510();
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_006a0380::Func_006a04f0(int a0)
{
    S12 v144;
    S60 v140;
    S60 v106;
    S60 v102;
    S60 v96;
    S60 v85;
    S60 v80;
    S60 v43;
    S60 v38;
    S16 v34;
    S16 v24;
    S16 v19;
    S16 v8;
    S16 v157;
    S16 v153;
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
    S12 v5;

    (*(float *)&v70) = -1.0f;
    *(float *)((char *)&v70 + 4) = 1.0f;
    *(float *)((char *)&v70 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v5, (int)&v70);
    (*(float *)&v83) = 1.0f;
    *(float *)((char *)&v83 + 4) = 1.0f;
    *(float *)((char *)&v83 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v39, (int)&v83);
    (*(float *)&v91) = -1.0f;
    *(float *)((char *)&v91 + 4) = -1.0f;
    *(float *)((char *)&v91 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v26, (int)&v91);
    (*(float *)&v92) = 1.0f;
    *(float *)((char *)&v92 + 4) = -1.0f;
    *(float *)((char *)&v92 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v45, (int)&v92);
    (*(float *)&v93) = -1.0f;
    *(float *)((char *)&v93 + 4) = 1.0f;
    *(float *)((char *)&v93 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v59, (int)&v93);
    (*(float *)&v94) = 1.0f;
    *(float *)((char *)&v94 + 4) = 1.0f;
    *(float *)((char *)&v94 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v11, (int)&v94);
    (*(float *)&v113) = -1.0f;
    *(float *)((char *)&v113 + 4) = -1.0f;
    *(float *)((char *)&v113 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v21, (int)&v113);
    (*(float *)&v117) = 1.0f;
    *(float *)((char *)&v117 + 4) = -1.0f;
    *(float *)((char *)&v117 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v28, (int)&v117);
    *(S16 *)((int)this + 4) = *(S16 *)((Unk *)&v153)->Func_00465200((int)&v59, (int)&v28, (int)&v21);
    *(S16 *)((int)this + 20) = *(S16 *)((Unk *)&v157)->Func_00465200((int)&v5, (int)&v26, (int)&v45);
    *(S16 *)((int)this + 36) = *(S16 *)((Unk *)&v8)->Func_00465200((int)&v59, (int)&v5, (int)&v39);
    *(S16 *)((int)this + 52) = *(S16 *)((Unk *)&v19)->Func_00465200((int)&v21, (int)&v45, (int)&v26);
    *(S16 *)((int)this + 68) = *(S16 *)((Unk *)&v24)->Func_00465200((int)&v59, (int)&v26, (int)&v5);
    *(S16 *)((int)this + 84) = *(S16 *)((Unk *)&v34)->Func_00465200((int)&v11, (int)&v39, (int)&v45);
    *(S12 *)((int)this + 100) = *(S12 *)&v5;
    *(S12 *)((int)this + 112) = *(S12 *)&v39;
    *(S12 *)((int)this + 124) = *(S12 *)&v26;
    *(S12 *)((int)this + 136) = *(S12 *)&v45;
    *(S12 *)((int)this + 148) = *(S12 *)&v59;
    *(S12 *)((int)this + 160) = *(S12 *)&v11;
    *(S12 *)((int)this + 172) = *(S12 *)&v21;
    *(S12 *)((int)this + 184) = *(S12 *)&v28;
    ((Unk *)((int)this + 196))->Func_00699cd0((int)this + 100, 8);
    m_0 = 1;
}

void Class_006a08b0::Func_006a08b0(int a0)
{
    S36 v91;
    S60 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    m_0 = *(S12 *)(a0 + 12);
    *(S12 *)((int)this + 12) = *(S12 *)(a0 + 24);
    v5 = 0.5f;
    *(S12 *)((int)this + 36) = *(S12 *)Func_004135c0((int)&v28, v5, ((Unk *)((Unk *)(a0 + 36))->Func_00401e20((int)&v11, a0 + 24))->Func_00401dc0((int)&v26, ((Unk *)(a0 + 24))->Func_00401e20((int)&v21, a0 + 12)));
    *(S12 *)((int)this + 24) = *(S12 *)Func_004135c0((int)&v70, v5, ((Unk *)((Unk *)(a0 + 24))->Func_00401e20((int)&v39, a0 + 12))->Func_00401dc0((int)&v59, ((Unk *)(a0 + 12))->Func_00401e20((int)&v45, a0)));
}

void Class_006a09d0::Func_006a09d0(int a0, float a1, float a2, float a3)
{
    S24 v117;
    S60 v113;
    S60 v94;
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

    m_0 = *(S12 *)(a0 + 12);
    *(S12 *)((int)this + 12) = *(S12 *)(a0 + 24);
    v5 = (1.0f - a1) * 0.5f;
    *(S12 *)((int)this + 36) = *(S12 *)Func_004135c0((int)&v45, v5, ((Unk *)Func_004135c0((int)&v21, (float)((1.0f + a2) * (1.0f - a3)), ((Unk *)(a0 + 36))->Func_00401e20((int)&v11, a0 + 24)))->Func_00401dc0((int)&v39, Func_004135c0((int)&v28, (float)((1.0f - a2) * (1.0f + a3)), ((Unk *)(a0 + 24))->Func_00401e20((int)&v26, a0 + 12))));
    *(S12 *)((int)this + 24) = *(S12 *)Func_004135c0((int)&v93, v5, ((Unk *)Func_004135c0((int)&v70, (float)((1.0f - a2) * (1.0f - a3)), ((Unk *)(a0 + 24))->Func_00401e20((int)&v59, a0 + 12)))->Func_00401dc0((int)&v92, Func_004135c0((int)&v91, (float)((1.0f + a2) * (1.0f + a3)), ((Unk *)(a0 + 12))->Func_00401e20((int)&v83, a0))));
}

int Class_006a0cf0::Func_006a0cf0(int a0, float a1)
{
    S24 v70;
    S60 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v5 = a1 * a1;
    ((Unk *)((Unk *)((Unk *)Func_004135c0((int)&v11, (float)(v5 * 6.0f - a1 * 6.0f), (int)this))->Func_00401dc0((int)&v26, Func_004135c0((int)&v21, (float)(v5 * 3.0f - a1 * 4.0f + 1.0f), (int)this + 24)))->Func_00401dc0((int)&v39, Func_004135c0((int)&v28, (float)(v5 * 3.0f - a1 * g_703698_d), (int)this + 36)))->Func_00401dc0(a0, Func_004135c0((int)&v45, (float)(v5 * -6.0f + a1 * 6.0f), (int)this + 12));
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
}

float Class_006a1350::Func_006a1350(float a0)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 < m_0) {
        v11 = m_8 * a0 / m_0;
        v5 = v11 * a0 * 0.5f;
    } else {
        if (1.0f - m_4 >= a0) {
            v21 = m_8;
            v5 = (a0 - m_0) * v21 + m_c;
        } else {
            v28 = 1.0f - a0;
            v26 = m_8 * v28 / m_4;
            v5 = 1.0f - v26 * v28 * 0.5f;
        }
    }
    if (v5 > K(1.0f)) {
        v39 = 1.0f;
        goto L_6a1424;
    }
    if (v5 < K(0.0f)) {
        v39 = 0.0f;
        goto L_6a1424;
    }
    v39 = v5;
    L_6a1424:;
    return v39;
}

void Class_006a1430::Func_006a1430(int a0, int a1, float a2, float a3, float a4)
{
    int v93;
    int v92;
    int v91;
    S16 v83;
    A64 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S16 v26;
    int v21;
    S12 v11;
    S12 v5;

    ((Unk *)((int)this + 12))->Func_006a09d0(a0, a2, a3, a4);
    if (a1 != 0) {
        *(S12 *)((int)this + 76) = *(S12 *)(a1 + 12);
        ((Unk *)((int)this + 76))->Func_00413310();  // Vector3::Normalize
        *(float *)((int)&v5 + 8) = 0.0f;
        *(float *)((int)&v5 + 4) = 0.0f;
        (*(float *)&v5) = 0.0f;
        *(float *)((int)&v11 + 8) = 0.0f;
        *(float *)((int)&v11 + 4) = 0.0f;
        (*(float *)&v11) = 0.0f;
        v21 = a0 + 12;
        if (*(float *)a0 == *(float *)v21 && *(float *)(a0 + 4) == *(float *)(v21 + 4) && *(float *)(a0 + 8) == *(float *)(v21 + 8)) {
            *(int *)((int)&v26 + 12) = 0;
        } else {
            *(int *)((int)&v26 + 12) = 1;
        }
        if ((unsigned char)*(int *)((int)&v26 + 12)) {
            *(S12 *)&v5 = *(S12 *)a0;
            *(S12 *)&v11 = *(S12 *)(a0 + 12);
        } else {
            *(S12 *)&v5 = *(S12 *)(a0 + 12);
            *(S12 *)&v11 = *(S12 *)(a0 + 24);
        }
        *(float *)((int)&v26 + 8) = 0.0f;
        *(float *)((int)&v26 + 4) = 0.0f;
        (*(float *)&v26) = 0.0f;
        *(float *)((int)&v28 + 8) = 0.0f;
        *(float *)((int)&v28 + 4) = 0.0f;
        (*(float *)&v28) = 0.0f;
        *(float *)((int)&v39 + 8) = 0.0f;
        *(float *)((int)&v39 + 4) = 0.0f;
        (*(float *)&v39) = 0.0f;
        *(S12 *)&v39 = *(S12 *)((Unk *)&v11)->Func_00401e20((int)&v45, (int)&v5);
        ((Unk *)&v39)->Func_00413310();  // Vector3::Normalize
        *(S12 *)&v28 = *(S12 *)((int)this + 76);
        *(S12 *)&v26 = *(S12 *)((Unk *)&v28)->Func_00418a10((int)&v59, (int)&v39);
        memcpy((void *)&v70, (void *)&g_7933e0_c, 64);
        ((Unk *)&v70)->Func_0046dd20((int)&v26, (int)&v28, (int)&v39);
        ((Unk *)&v83)->Func_0069f380((int)&v70);
        v91 = (int)this + 60;
        *(float *)v91 = (*(float *)&v83);
        *(float *)(v91 + 4) = *(float *)((int)&v83 + 4);
        *(float *)(v91 + 8) = *(float *)((int)&v83 + 8);
        *(float *)(v91 + 12) = *(float *)((int)&v83 + 12);
        return;
    }
    v92 = (int)this + 76;
    *(float *)v92 = 0.0f;
    *(float *)(v92 + 4) = 1.0f;
    *(float *)(v92 + 8) = 0.0f;
    v93 = (int)this + 60;
    *(float *)v93 = g_795318_f;
    *(float *)(v93 + 4) = g_79531c_f;
    *(float *)(v93 + 8) = g_795320_f;
    *(float *)(v93 + 12) = g_795324_f;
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

int Class_006a1f20::Func_006a1f20(int a0, float a1, float a2, int a3, int a4, int a5)
{
    int v80;
    S40 v43;
    int v38;
    S36 v34;
    S12 v24;
    S12 v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    float v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_4 == 0) {
        if (m_c != 0) {
            return Func_006a2360(a0, a1, a2, a3, a4, a5);
        } else {
            return -1;
        }
    }
    *(float *)a5 = 0.0f;
    *(float *)(a5 + 4) = 1.0f;
    *(float *)(a5 + 8) = 0.0f;
    *(float *)a4 = 0.0f;
    *(float *)(a4 + 4) = 0.0f;
    *(float *)(a4 + 8) = 1.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = 0.0f;
    v28 = 0.0f;
    v39 = a0;
    if (*(int *)v39 == -1) {
        *(int *)v39 = 0;
    }
    v45 = 0;
    for (; (unsigned int)v45 < m_0; v45 = v45 + 1) {
        *(int *)v39 = v45;
        v28 = *(float *)(m_4 + *(int *)v39 * 88 + 8);
        if (v28 >= a1) {
            v59 = 0.033333335f;
            if (*(float *)(m_4 + *(int *)v39 * 88 + 4) != 0.0f) {
                v70 = (a1 - v5) / *(float *)(m_4 + *(int *)v39 * 88 + 4);
                v94 = (a2 * v59 + a1 - v5) / *(float *)(m_4 + *(int *)v39 * 88 + 4);
            } else {
                v70 = 0.0f;
                v94 = 0.1f;
            }
            v157 = *(int *)v39 * 88 + m_4;
            ((Unk *)(v157 + 12))->Func_006a0bc0((int)&v83, v70);
            v8 = *(int *)v39 * 88 + m_4;
            ((Unk *)(v8 + 12))->Func_006a0bc0((int)&v91, v94);
            v92 = *(int *)v39 + 1;
            if ((unsigned int)v92 > m_0 - 1) {
                v92 = *(int *)v39;
            }
            *(S12 *)a5 = *(S12 *)(m_4 + *(int *)v39 * 88 + 76);
            *(S12 *)&v93 = *(S12 *)(m_4 + v92 * 88 + 76);
            ((Unk *)((Unk *)a5)->Func_00401e80((int)&v19, (float)(1.0f - v70)))->Func_00401dc0((int)&v113, ((Unk *)&v93)->Func_00401e80((int)&v24, v70));
            v38 = *(int *)v39 * 88 + m_4;
            ((Unk *)(v38 + 12))->Func_006a0cf0((int)&v117, v70);
            *(S12 *)a4 = *(S12 *)&v117;
            ((Unk *)a5)->Func_00413310();  // Vector3::Normalize
            ((Unk *)a4)->Func_00413310();  // Vector3::Normalize
            *(S12 *)a3 = *(S12 *)&v83;
            return *(int *)v39;
        }
        v5 = v28;
        *(int *)v39 = (unsigned int)(*(int *)v39 + 1) % (unsigned int)m_0;
    }
    v80 = (m_0 - 1) * 88 + m_4;
    ((Unk *)(v80 + 12))->Func_006a0bc0((int)&v153, 1.0f);
    *(S12 *)a3 = *(S12 *)&v153;
    return m_0 - 1;
}

int Class_006a1f20::Func_006a22b0(int a0, float a1)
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

int Class_006a1f20::Func_006a2360(int a0, float a1, float a2, int a3, int a4, int a5)
{
    S28 v148;
    S60 v144;
    int v140;
    S12 v106;
    S60 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    float v157;
    int v153;
    float v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    float v59;
    S12 v45;
    float v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    float v5;

    if (m_c == 0) {
        return Func_006a1f20(a0, a1, a2, a3, a4, a5);
    }
    if (*(int *)a0 == -1) {
        v94 = 0;
        v93 = 0;
        v92 = m_c;
        v21 = (unsigned int)v92 >> 1;
        v91 = v21 + 1;
        while (!v94 && (unsigned int)v92 > 2) {
            if (a1 > *(float *)(m_10 + (v91 << 5) + 24)) {
                v92 = v93 + v92 - v91;
                v93 = v91;
                v21 = ((unsigned int)v92 >> 1) + v93;
                v91 = v21 + 1;
            } else {
                if (a1 < *(float *)(m_10 + (v21 << 5) + 24)) {
                    v92 = v21 - v93 + 1;
                    v21 = ((unsigned int)v92 >> 1) + v93;
                    v91 = v21 + 1;
                } else {
                    v94 = 1;
                }
            }
        }
        if (v92 == 2) {
            v21 = (unsigned int)v93 % (unsigned int)m_c;
            v91 = (unsigned int)(v21 + 1) % (unsigned int)m_c;
        }
    } else {
        v21 = *(int *)a0;
        v91 = v21 + 1;
        v113 = 0;
        if ((unsigned int)v91 >= m_c) {
            v91 = v91 - m_c;
        }
        while ((unsigned int)v113 < m_c && (a1 < *(float *)(m_10 + (v21 << 5) + 24) || a1 > *(float *)(m_10 + (v91 << 5) + 24))) {
            v113 = v113 + 1;
            v21 = v21 + 1;
            v91 = v91 + 1;
            if ((unsigned int)v21 >= m_c) {
                v21 = v21 - m_c;
            }
            if ((unsigned int)v91 >= m_c) {
                v91 = v91 - m_c;
            }
        }
        v21 = (unsigned int)v21 % (unsigned int)m_c;
        v91 = (unsigned int)(v21 + 1) % (unsigned int)m_c;
    }
    *(int *)a0 = v21;
    *(S12 *)&v11 = *(S12 *)(m_10 + (v21 << 5));
    *(S12 *)&v70 = *(S12 *)(m_10 + (v91 << 5));
    *(S12 *)&v26 = *(S12 *)(m_10 + (v21 << 5) + 12);
    *(S12 *)&v83 = *(S12 *)(m_10 + (v91 << 5) + 12);
    v39 = *(float *)(m_10 + (v91 << 5) + 24) - *(float *)(m_10 + (v21 << 5) + 24);
    v59 = 0.0f;
    v5 = 0.0f;
    if (v39 != 0.0f) {
        v59 = (a1 - *(float *)(m_10 + (v21 << 5) + 24)) / v39;
        v5 = (a2 * 0.033f + a1 - *(float *)(m_10 + (v21 << 5) + 24)) / v39;
    }
    ((Unk *)&v11)->Func_00401dc0((int)&v28, ((Unk *)((Unk *)&v70)->Func_00401e20((int)&v8, (int)&v11))->Func_00401e80((int)&v19, v59));
    ((Unk *)&v11)->Func_00401dc0((int)&v45, ((Unk *)((Unk *)&v70)->Func_00401e20((int)&v24, (int)&v11))->Func_00401e80((int)&v34, v5));
    *(S12 *)a3 = *(S12 *)&v28;
    if (m_0 != 0 && m_4 != 0) {
        if (a1 <= *(float *)(m_4 + *(int *)(m_10 + (v21 << 5) + 28) * 88 + 8)) {
            v153 = *(int *)(m_10 + (v21 << 5) + 28);
        } else {
            v153 = *(int *)(m_10 + (v91 << 5) + 28);
        }
        if (v153 > 0) {
            v157 = *(float *)(m_4 + v153 * 88 + 8) - *(float *)(m_4 + (v153 - 1) * 88 + 8);
            if (v157 > g_71d6c8_f) {
                v117 = (a1 - *(float *)(m_4 + (v153 - 1) * 88 + 8)) / v157;
            } else {
                v117 = 0.0f;
            }
        } else {
            if (*(float *)(m_4 + v153 * 88 + 8) > g_71d6c8_f) {
                v117 = a1 / *(float *)(m_4 + v153 * 88 + 8);
            } else {
                v117 = 0.0f;
            }
        }
        v140 = v153 * 88 + m_4;
        ((Unk *)(v140 + 12))->Func_006a0cf0((int)&v38, v117);
        *(S12 *)a4 = *(S12 *)&v38;
    } else {
        *(S12 *)a4 = *(S12 *)((Unk *)&v45)->Func_00401e20((int)&v43, (int)&v28);
    }
    *(S12 *)a5 = *(S12 *)((Unk *)&v26)->Func_00401dc0((int)&v96, ((Unk *)((Unk *)&v83)->Func_00401e20((int)&v80, (int)&v26))->Func_00401e80((int)&v85, v59));
    ((Unk *)a5)->Func_00413310();  // Vector3::Normalize
    ((Unk *)a4)->Func_00413310();  // Vector3::Normalize
    return *(int *)(m_10 + (v21 << 5) + 28);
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

float Class_006a2a00::Func_006a2a00(int a0)
{
    if ((unsigned int)m_c <= 0) {
        if ((unsigned int)a0 > 0 && (unsigned int)a0 < m_0) {
            return *(float *)(m_4 + (a0 - 1) * 88 + 8);
        } else {
            return 0.0f;
        }
    }
    if ((unsigned int)a0 < m_c) {
        return *(float *)(m_10 + (a0 << 5) + 24);
    } else {
        return 0.0f;
    }
}

int Class_006a2a70::Func_006a2a70(int a0)
{
    if ((unsigned int)m_c <= 0) {
        return a0;
    }
    if ((unsigned int)a0 < m_c) {
        return *(int *)(m_10 + (a0 << 5) + 28);
    } else {
        return 0;
    }
}

int Class_006a2ab0::Func_006a2ab0(int a0, float a1)
{
    int v21;
    int v11;
    int v5;

    if ((unsigned int)m_c <= 0) {
        return 0;
    }
    if ((unsigned int)a0 < m_c) {
        v5 = a0;
        v21 = v5 + 1;
        v11 = 0;
        if ((unsigned int)v21 >= m_c) {
            v21 = v21 - m_c;
        }
        while ((unsigned int)v11 < m_c && (a1 < *(float *)(m_10 + (v5 << 5) + 24) || a1 > *(float *)(m_10 + (v21 << 5) + 24))) {
            v11 = v11 + 1;
            v5 = v5 + 1;
            v21 = v21 + 1;
            if ((unsigned int)v5 >= m_c) {
                v5 = v5 - m_c;
            }
            if ((unsigned int)v21 >= m_c) {
                v21 = v21 - m_c;
            }
        }
        v5 = (unsigned int)v5 % (unsigned int)m_c;
        return v5;
    } else {
        return 0;
    }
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

int Class_006a2bc0::Func_006a2c30(int a0, int a1, float a2, float a3, int a4, int a5, int a6)
{
    S24 v28;
    S12 v26;
    S128 v21;
    S12 v11;
    int v5;

    v5 = 2;
    a0 = a0 + 1;
    if (a0 > v5) {
        return _snprintf((char *)(int)&v21, 128, "%i = (%.3f,%.3f)", a0, a3 - a2 * 2.0f, a2 * 2.0f + a3);
    }
    ((Unk *)((Unk *)a5)->Func_00401dc0((int)&v26, a6))->Func_00401e80((int)&v11, 0.5f);
    Func_006a2c30(a0, v5, (float)(a2 * 0.5f), (float)(a3 - a2), a4, a5, (int)&v11);
    return Func_006a2c30(a0, v5, (float)(a2 * 0.5f), (float)(a3 + a2), a4, (int)&v11, a6);
}

void Class_006a3170::Func_006a3170()
{
    S40 v91;
    int v83;
    int v70;
    S12 v59;
    float v45;
    float v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    float v5;

    m_8 = 0.0f;
    v11 = 0;
    for (; (unsigned int)v11 < m_c - 1; v11 = v11 + 1) {
        v26 = (unsigned int)(v11 + 1) % (unsigned int)m_c;
        ((Unk *)((v11 << 5) + m_10))->Func_00401e20((int)&v21, (v26 << 5) + m_10);
        m_8 = ((Unk *)&v21)->Func_004134e0() + m_8;  // Vector3::Length
    }
    v5 = 0.0f;
    *(float *)(m_10 + 24) = 0.0f;
    v28 = 1;
    for (; (unsigned int)v28 < m_c; v28 = v28 + 1) {
        v70 = (unsigned int)(v28 - 1) % (unsigned int)m_c;
        ((Unk *)((v28 << 5) + m_10))->Func_00401e20((int)&v59, (v70 << 5) + m_10);
        v45 = ((Unk *)&v59)->Func_004134e0();  // Vector3::Length
        v39 = v45 / m_8 + v5;
        if (v39 > 1.0f) {
            v39 = 1.0f;
        }
        if (m_8 != 0.0f) {
            *(float *)(m_10 + (v28 << 5) + 24) = v39;
        } else {
            *(float *)(m_10 + (v28 << 5) + 24) = v5;
        }
        v5 = *(float *)(m_10 + (v28 << 5) + 24);
        *(float *)(m_4 + *(int *)(m_10 + (v28 << 5) + 28) * 88 + 8) = v5;
    }
    *(float *)(m_4 + *(int *)(m_10 + (m_c - 1 << 5) + 28) * 88 + 8) = 1.0f;
    *(float *)(m_10 + (m_c - 1 << 5) + 24) = 1.0f;
    v5 = 0.0f;
    v83 = 0;
    for (; (unsigned int)v83 < m_0; v83 = v83 + 1) {
        *(float *)(m_4 + v83 * 88 + 4) = *(float *)(m_4 + v83 * 88 + 8) - v5;
        v5 = *(float *)(m_4 + v83 * 88 + 8);
    }
}

float Class_006a3ab0::Func_006a3ab0(int a0)
{
    S24 v45;
    S12 v39;
    S12 v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (m_c != 0) {
        v5 = 0;
        v11 = ((Unk *)((Unk *)a0)->Func_00401e20((int)&v28, m_10))->Func_00422a10();
        v21 = 1;
        for (; (unsigned int)v21 < m_c; v21 = v21 + 1) {
            v26 = ((Unk *)((Unk *)a0)->Func_00401e20((int)&v39, (v21 << 5) + m_10))->Func_00422a10();
            if (v26 < v11) {
                v5 = v21;
                v11 = v26;
            }
        }
        return *(float *)(m_10 + (v5 << 5) + 24);
    } else {
        return 0.5f;
    }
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

int Class_006a3c70::Func_006a3c70()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    if (m_9c4 >= 0x270) {
        v21 = 0;
        if (m_9c4 == 0x271) {
            Func_006a3f60(0x4d2);
        }
        v21 = 0;
        for (; v21 < 227; v21 = v21 + 1) {
            v5 = ((int *)((int)this + 4))[v21] & -0x80000000 | ((int *)((int)this + 8))[v21] & 0x7fffffff;
            ((int *)((int)this + 4))[v21] = v5 >> 1 ^ ((int *)((int)this + 0x638))[v21] ^ g_781d38_a[v5 & 1];
        }
        for (; v21 < 0x26f; v21 = v21 + 1) {
            v5 = ((int *)((int)this + 4))[v21] & -0x80000000 | ((int *)((int)this + 8))[v21] & 0x7fffffff;
            ((int *)((int)this + 4))[v21] = v5 >> 1 ^ ((int *)((int)this + -0x388))[v21] ^ g_781d38_a[v5 & 1];
        }
        v5 = m_9c0 & -0x80000000 | m_4 & 0x7fffffff;
        m_9c0 = v5 >> 1 ^ m_634 ^ g_781d38_a[v5 & 1];
        m_9c4 = 0;
    }
    v5 = ((int *)((int)this + 4))[m_9c4];
    m_9c4 = m_9c4 + 1;
    v5 = v5 >> 11 ^ v5;
    v5 = v5 << 7 & -0x62d3a980 ^ v5;
    v5 = v5 << 15 & -0x103a0000 ^ v5;
    v5 = v5 >> 18 ^ v5;
    m_9c8 = m_9c8 + 1;
    v11 = v5 % 0x7fff;
    if (m_9d0 != 0) {
        v26 = 0;
        v39 = m_9d0;
        v28 = (unsigned int)((V2_iii *)v39)->Call((int)&v26, K(4) * K(1)) >> 2;
    } else {
        if (m_9cc != 0) {
            v45 = m_9cc;
            ((V3_iii *)v45)->Call((int)&v11, K(4) * K(1));
        }
    }
    return v11;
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

void Class_006a3c70::Func_006a3f60(int a0)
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

float Func_006a4000(float a0, float a1, float a2)
{
    float v39;
    float v28;
    float v26;
    S8 v21;
    float v11;
    float v5;

    v5 = Func_0042e090((float)(a0 - a1));
    v11 = Func_0042e090((float)(a0 - a2));
    if (v5 >= 0.0f && v11 <= 0.0f) {
        return a0;
    } else {
        v26 = v5;
        *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
        v28 = v26;
        v39 = v11;
        *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
        if (v28 < v39) {
            return a1;
        } else {
            return a2;
        }
    }
}

float Func_006a40b0(float a0, float a1, float a2)
{
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    if (a0 == a1) {
        return a0;
    }
    if (a0 == 0.0f || a1 == 0.0f) {
        v28 = a1 * a2 + (double)a0 * (1.0f - a2);
        return v28;
    }
    v39 = a0 * 0.5f;
    v45 = tan(v39 * g_795348_d);
    v11 = 1.0f / v45;
    v59 = a1 * 0.5f;
    v70 = tan(v59 * g_795348_d);
    v5 = 1.0f / v70;
    v21 = v5 * a2 + (double)v11 * (1.0f - a2);
    v83 = Func_0042e260(1.0f, v21) * g_703698_d;
    return v83;
}

void Class_006a41a0::Func_006a41a0(int a0)
{
}

int Class_006a41b0::Func_006a41b0()
{
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    m_4 = 0;
    v11 = (int)this + 8;
    ((Unk *)v11)->Func_006a5030(0);  // ContextListBase::ContextListBase
    v26 = (int)this + 32;
    ((Unk *)v26)->Func_006a5030(0);  // ContextListBase::ContextListBase
    m_38 = 0;
    v39 = 21;
    v28 = (int)this + 60;
    while ((v39 = v39 - 1) >= 0) {
        *(int *)v28 = 0;
        *(unsigned char *)(v28 + 4) = 1;
        v28 = v28 + 8;
    }
    m_4c = (int)"Game";
    m_54 = (int)"WARN";
    m_5c = (int)"WARN";
    m_64 = (int)"ERROR";
    m_6c = (int)"LOC WARN";
    m_74 = (int)"Phys";
    m_7c = (int)"Anim";
    m_84 = (int)"Rend";
    m_8c = (int)"VM  ";
    m_94 = (int)"Actn";
    m_9c = (int)"Camera";
    m_a4 = (int)"Sound";
    m_ac = (int)"Mesh";
    m_b4 = (int)"Paul";
    m_bc = (int)"Jon ";
    m_c4 = (int)"Lnce";
    m_cc = (int)"DaveD";
    m_d4 = (int)"Wlsn";
    m_dc = (int)"Steam";
    return (int)this;
}

int Class_006a4310::Func_006a4310()
{
    ((Unk *)((int)this + 32))->Func_006a50e0();  // ContextListBase::~ContextListBase
    return ((Unk *)((int)this + 8))->Func_006a50e0();  // ContextListBase::~ContextListBase
}

void Func_006a4340(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = (int)&a3;
    ((Unk *)a0)->Func_006a43a0(a1, a2, v5);
    v5 = 0;
}

void Func_006a4370(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((Unk *)a0)->Func_006a43a0(0, a1, v5);
    v5 = 0;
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

void Func_006a46a0(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((Unk *)a0)->Func_006a46d0(a1, v5);
    v5 = 0;
}

void Class_006a46d0::Func_006a46d0(int a0, int a1)
{
    S1024 v5;

    _vsnprintf((int)&v5, 0x3ff, a0, a1);
    *(char *)((char *)&v5 + 1023) = 0;
    Func_006a4750(g_795764, g_781d40, (int)&v5, g_795774_b);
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

void Func_006a49d0(unsigned char a0)
{
    int v26;
    S24 v21;
    int v11;
    int v5;

    if (a0) {
        g_795760 = g_795760 + 1;
        return;
    }
    g_795760 = g_795760 - 1;
    if (((unsigned int)g_79585c >> 5 & 0x7ffffff)) {
        v26 = ((unsigned int)g_79585c >> 5 & 0x7ffffff) - 1;
    } else {
        v26 = 0;
    }
    if (v26 != 0) {
        v5 = g_795864;
        OutputDebugStringA(v5);
        if (K(0)) {
            v11 = 0;
            for (; (unsigned int)v11 < ((unsigned int)g_79585c >> 5 & 0x7ffffff); v11 = v11 + 1) {
            }
        }
        ((Unk *)&g_79585c)->Func_00408960(1, 0);
    }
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
        FormatMessageA(0x1300, 0, GetLastError(), 0x400, (int)&v5, 0, 0);
        LocalFree(v5);
    }
    return (int)this;
}

bool Class_00408ca0::Func_006a4b80(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = a0 + 0xfff & -0x1000;
    if ((unsigned int)v5 <= m_4) {
        if ((unsigned int)(v5 + 0x1000) < m_4) {
            v11 = VirtualFree(m_10 + v5, m_4 - v5, 0x4000);
            g_79586c = g_79586c - ((unsigned int)(m_4 - v5) >> 12);
            m_4 = v5;
        }
        return true;
    } else {
        if ((unsigned int)v5 > m_0) {
            return false;
        }
        v21 = VirtualAlloc(m_10 + m_4, v5 - m_4, 0x1000, 4);
        if (v21 != 0) {
            g_79586c = ((unsigned int)(v5 - m_4) >> 12) + g_79586c;
            m_4 = v5;
            return true;
        } else {
            return false;
        }
    }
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

void Class_006a4e80::Func_006a4e80()
{
    int v21;
    S24 v11;
    int v5;

    if (!m_4) {
        return;
    }
    v21 = (int)this + 8;
    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    ((Unk *)v21)->Func_00408960(1, 0);
    m_4 = 0;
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
    return -1;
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

int Func_006a57b0(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        if (v5 != 0) {
            ((Unk *)a1)->Func_0040bb50(v5, 1);
            v28 = v5;
            v26 = *(int *)(a1 + 8);
            ((V2_iii *)a0)->Call(v26, v28);
        } else {
            if (K(0)) {
                v39 = 0;
                for (; (unsigned int)v39 < ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff); v39 = v39 + 1) {
                }
            }
            ((Unk *)a1)->Func_00408960(1, 0);
        }
    } else {
        if (((unsigned int)*(int *)a1 >> 5 & 0x7ffffff)) {
            v70 = ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff) - 1;
        } else {
            v70 = 0;
        }
        v11 = v70 + 1;
        if (v11 == 1) {
            v11 = 0;
        }
        ((V2_iii *)a0)->Call((int)&v11, 4);
        v59 = v11;
        v45 = *(int *)(a1 + 8);
        ((V2_iii *)a0)->Call(v45, v59);
    }
    return a0;
}

int Func_006a58e0(int a0, int a1)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        if (v5 != 0) {
            ((Unk *)a1)->Func_00499920(v5, 1);
            v28 = v5;
            v26 = *(int *)(a1 + 8);
            ((V2_iii *)a0)->Call(v26, v28);
        } else {
            if (K(0)) {
                v39 = 0;
                for (; (unsigned int)v39 < ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff); v39 = v39 + 1) {
                }
            }
            ((Unk *)a1)->Func_00408960(1, 0);
        }
    } else {
        v11 = (unsigned int)*(int *)a1 >> 5 & 0x7ffffff;
        ((V2_iii *)a0)->Call((int)&v11, 4);
        v59 = v11;
        v45 = *(int *)(a1 + 8);
        ((V2_iii *)a0)->Call(v45, v59);
    }
    return a0;
}

int Func_006a59e0(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        return a0;
    }
    return Func_006a59e0(a0, a1);
}

int Func_006a5a10(int a0, int a1)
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

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        if (v5 <= 1) {
            v39 = v5;
            ((V2_iii *)a0)->Call(0, v39);
            *(int *)a1 = 0;
        } else {
            v45 = v5;
            v28 = (int)_aligned_malloc(v45, 16);
            v11 = v28;
            v59 = v5;
            ((V2_iii *)a0)->Call(v11, v59);
            *(int *)a1 = v11;
        }
    } else {
        if (*(int *)a1 == 0) {
            v21 = 0;
            ((V2_iii *)a0)->Call((int)&v21, 4);
        } else {
            v26 = strlen((const char *)*(int *)a1) + 1;
            if (v26 == 1) {
                v26 = 0;
            }
            ((V2_iii *)a0)->Call((int)&v26, 4);
            v83 = v26;
            v70 = *(int *)a1;
            ((V2_iii *)a0)->Call(v70, v83);
        }
    }
    return a0;
}

int Class_006a5b60::Func_006a5b60(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    if (Bool((int)(m_4 == 1))) {
        v11 = strlen((const char *)a0);
        v5 = v11 + 1;
    }
    ((V2_iii *)this)->Call((int)&v5, 1);
    if (v5 && v5 < a1) {
        v21 = v5;
        return ((V2_iii *)this)->Call(a0, v21);
    }
    v26 = v5;
    ((V2_iii *)this)->Call(0, v26);
    if (Bool((int)(m_4 == 0))) {
        *(unsigned char *)a0 = 0;
    }
}

int Class_006a5de0::Func_006a5de0(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((V2_iii *)this)->Call((int)&v5, 4);
    if (v5 <= 1) {
        v26 = v5;
        ((V2_iii *)this)->Call(0, v26);
        return 0;
    } else {
        v28 = v5;
        v21 = (int)_aligned_malloc(v28, 16);
        v11 = v21;
        v39 = v5;
        ((V2_iii *)this)->Call(v11, v39);
        return v11;
    }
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

int Class_00407c90::Func_006a6140()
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

int Class_00407c90::Func_006a6360()
{
    S32 v5;

    Func_006a68e0();
    return Func_006ed06e(m_18, 255, m_1c << 2);  // msvcr90.dll!memset
}

int Class_0047fcc0::Func_006a6560(int a0, int a1)
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006a66a0(a0, 0);
    if (v5 == 0) {
        return a1;
    } else {
        v26 = *(int *)v5;
        v21 = (v26 & 0x7fffffff) * 12 + m_8;
        *(int *)v5 = *(int *)(v21 + 8);
        v11 = *(int *)(v21 + 4);
        Func_006a6850(v26);  // ResourceCache::Release
        return v11;
    }
}

int Class_0047fcc0::Func_006a66a0(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v11 = (unsigned int)Func_006a6780(a0) % (unsigned int)m_1c;  // ResourceCacheHash
    if (a1 != 0) {
        *(int *)a1 = v11;
    }
    v5 = m_18 + v11 * 4;
    while (*(int *)v5 != -1) {
        v21 = (*(int *)v5 & 0x7fffffff) * 12 + m_8;
        if (strcmp((const char *)(*(int *)v21), (const char *)(a0)) == 0) {
            return v5;
        }
        v5 = v21 + 8;
    }
    return 0;
}

int Class_00454aa0::Func_006a67d0(int a0)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    m_c = 0;
    m_10 = 0x7fffffff;
    m_14 = 0;
    return (int)this;
}

void Class_00407c90::Func_006a68e0()
{
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (!(*(int *)(m_8 + v5 * 12) & 1)) {
            v11 = v5 * 12 + m_8;
            Func_006a6e30(*(int *)v11, 26, 0);  // FreeFileName
            *(int *)v11 = 0;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    if (K(0)) {
        m_0 = m_0 & 31;
    } else {
        Func_00408960(12, 0);
    }
    m_10 = 0x7fffffff;
    m_c = 0;
}

int Func_006a69a0(int a0, int a1, int a2)
{
    S44 v5;

    return ((Unk *)a1)->Func_006a69c0(a2);
}

int Class_00407c90::Func_006a69c0(int a0)
{
    S32 v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_10 == 0x7fffffff) {
        if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= ((unsigned int)m_4 >> 1 & 0x7fffffff) && K(0)) {
            return 0;
        } else {
            if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= 0x7fffffff) {
                return 0;
            }
        }
        v21 = Func_00408bc0(12, 1, 0);
    } else {
        v21 = m_10;
        m_10 = (unsigned int)*(int *)(m_8 + v21 * 12) >> 1 & 0x7fffffff;
    }
    v11 = v21 * 12 + m_8;
    v5 = m_14;
    m_14++;
    *(int *)v11 = (v5 & 0x7fffffff) << 1;
    m_c = m_c + 1;
    *(int *)a0 = v5 & 0 | v21 & 0x7fffffff;
    return v11;
}

void Class_00407c90::Func_006a6ad0(int a0, int a1)
{
    S12 v21;
    S60 v11;
    int v5;

    if (((unsigned int)m_4 >> 1 & 0x7fffffff) < 128) {
        Func_0040bb50(128, 0);
    }
    v5 = -1;
    while (K(1)) {
        v5 = _vsnprintf(m_8, ((unsigned int)m_4 >> 1 & 0x7fffffff) - 1, a0, a1);
        if (v5 >= 0) {
            break;
        }
        Func_0040bb50((unsigned int)(((unsigned int)m_4 >> 1 & 0x7fffffff) * 3) >> 1, 0);
    }
    ((Bits32<5, 27> *)&m_0)->v = v5 + 1;
}

int Class_006a6c80::Func_006a6c80(int a0)
{
    return a0 != 0 ? (int)this + ((int *)((int)this + 0x104))[a0] : (int)this;
}

void Func_006a6cc0(int a0, int a1)
{
    int v5;

    v5 = strlen((const char *)a1);
    MultiByteToWideChar(0, 0, a1, -1, a0, v5);
    ((unsigned short *)a0)[v5] = 0;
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

void Func_006a6f20(int a0)
{
    int v11;
    int v5;

    v5 = strlen((const char *)a0);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        *(unsigned char *)(a0 + v11) = tolower(*(char *)(a0 + v11));
    }
}

bool Func_006a6fa0(int a0, int a1, int a2)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)a0);
    if (v11 > 0x104) {
        return false;
    }
    v26 = 0;
    v28 = a0;
    while (*(char *)v28) {
        if (*(char *)v28 == 47 || *(char *)v28 == 92) {
            v26 = v28;
        }
        v28 = v28 + 1;
    }
    if (v26 == 0) {
        return false;
    }
    v5 = v26 - a0;
    v21 = v11 - v5;
    if (a1 != 0) {
        Func_006ed156(a1, a0, v5);  // msvcr90.dll!memcpy
        *(unsigned char *)(a1 + v5) = 0;
    }
    if (a2 != 0) {
        Func_006ed156(a2, v26 + 1, v21);  // msvcr90.dll!memcpy
        *(unsigned char *)(a2 + v21) = 0;
    }
    return true;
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
    while (K(1)) {
        sprintf((char *)(int)&g_795908_c, "%s_%i.%s", a0, v5, a1);
        if (Func_006a9210((int)&g_795908_c, a2)) {
            v5 = v5 + 1;
            continue;
        }
        return (int)&g_795908_c;
    }
    return 0;
}

double Func_006a7130(__int64 a0)
{
    return (double)a0 * g_795a28_d;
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
        ((Unk *)(int)&((S80 *)((int)this + 24))[v11])->Func_006a7560(g_795a14_a[v11], (unsigned int)m_68 < 10);
    }
    m_68 = m_68 + 1;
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

int Func_006a75c0(int a0)
{
    if (a0 >= 6) {
        return (int)"**ERROR**";
    }
    switch (a0) {
    case 0:
        return (int)"None";
    case 1:
        return (int)"Top level";
    case 2:
        return (int)"Misc";
    case 3:
        return (int)"Physics";
    case 5:
        return (int)"Render";
    case 4:
        return (int)"Camera";
    }
    return (int)"--unnamed--";
}

bool Func_006a8160(int a0)
{
    return (int)(DeleteFileA(a0) != 0);
}

bool Func_006a8490(int a0)
{
    int v11;
    int v5;

    v5 = GetFileAttributesA(a0);
    if (v5 == -1) {
        v11 = GetLastError();
        switch (v11) {
        case 23:
        case 30:
            ((Unk *)g_781d90)->Func_006a9730(0);
        }
    }
    return (int)(v5 != -1);
}

void Func_006a84e0(int a0, int a1, int a2)
{
    S8 v91;
    S60 v83;
    int v70;
    S44 v59;
    int v45;
    S32 v39;
    S60 v28;
    S60 v26;
    S60 v21;
    S60 v11;
    S264 v5;

    sprintf((char *)(int)&v5, "%s\\%s", a0, a1);
    v70 = FindFirstFileA((int)&v5, (int)&v59);
    if (v70 == -1) {
        return;
    }
    do {
        if (((*(int *)&v59) & 16)) {
        } else {
            if (((*(int *)&v59) & 2)) {
            } else {
                ((Unk *)a2)->Func_00426da0((int)&v45);
            }
        }
    } while (FindNextFileA(v70, (int)&v59));
    FindClose(v70);
}

int Class_00407c90::Func_006a8880()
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

void Class_006a8b00::Func_006a8b00(int a0, unsigned char a1)
{
    int v28;
    S8 v26;
    S60 v21;
    int v11;
    int v5;

    if (a1) {
        v11 = ((Unk *)((int)this + 32))->Func_006a9a20(0, 1);
    } else {
        v11 = ((Unk *)((int)this + 32))->Func_006a9970(1, 0);
    }
    v5 = (v11 << 4) + m_28;
    v28 = Func_006a8ca0(a0, 9, 0, 0);
    ((Unk *)v5)->Func_0040ba30(v28, -1);
}

void Class_006a8bf0::Func_006a8bf0(int a0)
{
    int v26;
    int v21;
    int v11;
    S60 v5;

    v26 = Func_006a8ca0(a0, 9, 0, 0);
    v21 = (int)this + 20;
    ((Unk *)v21)->Func_0040ba30(v26, -1);
}

int Class_006a8c30::Func_006a8c30(int a0)
{
    if (!_strnicmp((const char *)a0, "workresource", 12) && (*(char *)(a0 + 12) == 47 || *(char *)(a0 + 12) == 92)) {
        a0 = a0 + 13;
    } else {
        if (*(char *)a0 == 47 || *(char *)a0 == 92) {
            a0 = a0 + 1;
        }
    }
    return a0;
}

void Class_006a9280::Func_006a9280(int a0, int a1)
{
    int v5;

    v5 = Func_006a8ca0(a0, a1, 0, 0);
    Func_006a8160(v5);
}

void Class_006a92c0::Func_006a92c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = Func_006a8ca0(a0, a1, 0, 0);
    v11 = Func_006a8ca0(a2, a3, 0, 0);
    Func_006a7b60(v5, v11);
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

__int64 EFile::Func_006a9710()
{
    return 0;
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

int Class_00407c90::Func_006a9970(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(16, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = (v11 << 4) + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), *(int *)(v21 + 12) = 0, v21) : 0;
        }
    }
    return v5;
}

void EFileManager::Func_006a9a00(int a0)
{
}

void EFileManager::Func_006a9a10()
{
}

int Class_00407c90::Func_006a9a20(int a0, int a1)
{
    S40 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00649830(16, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a1; v11 = v11 + 1) {
            (v21 = (v11 << 4) + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), *(int *)(v21 + 12) = 0, v21) : 0;
        }
    }
    return v5;
}

int Class_00407c90::Func_006a9ab0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 4) + m_8;
            ((D_006a8880 *)v11)->~D_006a8880();
        }
    }
    return Func_00408960(16, 0);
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

void Func_006aa350(int a0, int a1, int a2, int a3, int a4)
{
    int v11;
    int v5;

    if (a2 != 0) {
        Func_006aa1d0(a0, a1, "%s/%s.%s", a2, a3, a4);
    } else {
        Func_006aa1d0(a0, a1, "%s.%s", a3, a4);
    }
    v5 = strlen((const char *)a0);
    v11 = 0;
    for (; (unsigned int)v11 < v5; v11 = v11 + 1) {
        if (*(char *)(a0 + v11) == 47) {
            *(unsigned char *)(a0 + v11) = 92;
        }
    }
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

void Func_006aa780(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = 0;
    do {
        v11 = v5 * 12 + *(int *)(a0 + 16);
        if (*(char *)a1 == *(unsigned char *)v11) {
            a1 = a1 + 1;
            if (!*(char *)a1) {
                *(int *)a2 = *(unsigned short *)(v11 + 8);
                *(int *)a3 = *(unsigned short *)(v11 + 10);
                return;
            }
            v5 = *(unsigned short *)(v11 + 6);
        } else {
            if (*(char *)a1 < *(unsigned char *)v11) {
                v5 = *(unsigned short *)(v11 + 2);
            } else {
                if (*(char *)a1 > *(unsigned char *)v11) {
                    v5 = *(unsigned short *)(v11 + 4);
                }
            }
        }
    } while (v5 != 0);
    *(int *)a3 = 0;
    *(int *)a2 = 0;
}

int Func_006aa840(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    S256 v11;
    S256 v5;

    if (a0 == 0) {
        a0 = g_795c7c;
    }
    Func_006aa220(a1, (int)&v11, (int)&v5, (int)&v28);
    Func_006aa780(a0, (int)&v11, (int)&v21, (int)&v39);
    while (v21 != v39) {
        v59 = (unsigned int)(v21 + v39) >> 1;
        v70 = a0 + (v59 << 4) + 0x200;
        v45 = strcmp((const char *)((int)&v5), (const char *)(*(int *)(a0 + 24) + *(int *)(v70 + 4)));
        if (v45 == 0) {
            v45 = strcmp((const char *)((int)&v28), (const char *)(*(unsigned char *)(v70 + 1) + *(int *)(a0 + 28)));
            if (v45 == 0) {
                return v70;
            }
        }
        if (v45 < 0) {
            v39 = v59;
        } else {
            v21 = v59 + 1;
        }
    }
    return 0;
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

int Class_006aaf30::Func_006aaf30(int a0, int a1, int a2)
{
    int v5;

    v5 = m_0;
    return (unsigned int)((V2_iii *)v5)->Call(a0, a1 * a2) / (unsigned int)a1;
}

int Class_006aaf30::Func_006aaf70()
{
    return ((V5_i *)m_0)->Call();
}

int Class_006aaf30::Func_006aaf90(int a0, int a1)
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

int Class_006aaf30::Func_006ab040(int a0)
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

int EAltMemFile::Func_006ab5b0(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    switch (a1) {
    case 0:
        v5 = a0;
        break;
    case 1:
        v5 = m_10 + a0;
        break;
    case 2:
        v5 = m_c - a0;
        break;
    default:
        return -1;
    }
    v11 = m_c;
    if (v5 < 0) {
        v21 = 0;
        goto L_6ab62e;
    }
    if (v5 > v11) {
        v21 = v11;
        goto L_6ab62e;
    }
    v21 = v5;
    L_6ab62e:;
    if (v21 != v5) {
        return -1;
    }
    m_10 = v5;
    return m_10;
}

int EAltMemFile::Func_006ab650(int a0, int a1)
{
    return 0;
}

int EAltMemFile::Func_006ab660()
{
    return m_c;
}

__int64 EAltMemFile::Func_006ab680()
{
    return 0;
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

int Class_006ab920::Func_006ab920()
{
    switch (m_c) {
    case 6:
    case 7:
        return 8;
    case 2:
    case 3:
    case 5:
        return 16;
    case 1:
        return 24;
    case 0:
        return 32;
    }
    return 0;
}

int Class_006ab920::Func_006ab990(int a0, int a1)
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

bool Class_006ad910::Func_006ad910(int a0)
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

    v11 = m_24 & 31;
    v39 = (int)_aligned_malloc(20, 16);
    v5 = v39 != 0 ? (*(int *)v39 = 0, *(int *)(v39 + 8) = 0, *(int *)(v39 + 4) = -1, *(int *)(v39 + 12) = 0, v39) : 0;
    if (*(int *)v5 != 0) {
        Func_006a6e30(*(int *)v5, 11, 1);  // FreeFileName
        *(int *)v5 = 0;
    }
    if (a0 != 0) {
        *(int *)v5 = Func_006a6e10(a0, 11);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v59 = m_0;
    ((Unk *)((int)this + 36))->Func_006a63a0(a0, v59);
    v70 = m_0;
    *(int *)(v5 + 4) = v70;
    v21 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v21 != 0) {
        v28 = ((V5_i *)v21)->Call();
        v45 = (int)_aligned_malloc(v28, 16);
        v26 = v45;
        if (v26 != 0) {
            ((V2_iii *)v21)->Call(v26, K(1) * v28);
            *(int *)(v5 + 8) = v28;
            m_4 = m_4 + v28;
        }
        *(int *)(v5 + 12) = v26;
        ((V1_i *)v21)->Call();
    }
    v83 = timeGetTime();
    *(int *)(v5 + 16) = v83;
    ((Unk *)((int)this + 12))->Func_006ae3b0(v5);
    return true;
}

int Func_006adac0(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)a0;
    v11 = *(int *)a1;
    v21 = *(int *)(v5 + 16);
    v26 = *(int *)(v11 + 16);
    if ((unsigned int)v21 > v26) {
        return 1;
    } else {
        v28 = *(int *)(v5 + 16);
        v39 = *(int *)(v11 + 16);
        if ((unsigned int)v28 < v39) {
            return -1;
        } else {
            return 0;
        }
    }
}

int Class_00490000::Func_006ade00(int a0)
{
    int v5;

    Func_00490000();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool Class_006ade30::Func_006ade30(int a0)
{
    S20 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = (int)_aligned_malloc(16, 16);
    v5 = v28 != 0 ? (*(int *)v28 = 0, *(int *)(v28 + 8) = 0, *(int *)(v28 + 4) = -1, *(int *)(v28 + 12) = 0, v28) : 0;
    if (*(int *)v5 != 0) {
        Func_006a6e30(*(int *)v5, 26, 1);  // FreeFileName
        *(int *)v5 = 0;
    }
    if (a0 != 0) {
        *(int *)v5 = Func_006a6e10(a0, 26);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v39 = m_0;
    ((Unk *)((int)this + 40))->Func_006a63a0(a0, v39);
    v45 = m_0;
    *(int *)(v5 + 4) = v45;
    v11 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v11 != 0) {
        v26 = ((V5_i *)v11)->Call();
        v21 = ((Unk *)((int)this + 72))->Func_006adfb0(v26);
        if (v21 != 0) {
            ((V2_iii *)v11)->Call(v21, K(1) * v26);
            *(int *)(v5 + 8) = v26;
        }
        *(int *)(v5 + 12) = v21;
        ((V1_i *)v11)->Call();
        m_4 = m_4 + v26;
    }
    ((Unk *)((int)this + 16))->Func_006ae4d0(v5);
    return true;
}

int Class_006adfb0::Func_006adfb0(int a0)
{
    S12 v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    if ((unsigned int)m_8 >= m_10) {
        return 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_c; v5 = v5 + 1) {
        if (*(int *)(m_20 + v5 * 8 + 4) >= a0) {
            v11 = *(int *)(m_20 + v5 * 8);
            if (*(int *)(m_20 + v5 * 8 + 4) == a0) {
                *(int *)(m_20 + v5 * 8) = 0;
                *(int *)(m_20 + v5 * 8 + 4) = 0;
                m_c = m_c - 1;
                Func_006ae190();
            } else {
                *(int *)(m_20 + v5 * 8) = *(int *)(m_20 + v5 * 8) + a0;
                *(int *)(m_20 + v5 * 8 + 4) = *(int *)(m_20 + v5 * 8 + 4) - a0;
            }
            if (Func_006ae100(v11, a0)) {
                m_0 = m_0 + a0;
                m_4 = m_4 - a0;
                return v11 + m_18;
            } else {
                return 0;
            }
        }
    }
    return 0;
}

bool Class_006adfb0::Func_006ae100(int a0, int a1)
{
    int v5;

    if ((unsigned int)m_8 >= m_10) {
        return false;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_10; v5 = v5 + 1) {
        if (*(int *)(m_1c + v5 * 8 + 4) == 0) {
            *(int *)(m_1c + v5 * 8) = a0;
            *(int *)(m_1c + v5 * 8 + 4) = a1;
            m_8 = m_8 + 1;
            return true;
        }
    }
    return false;
}

bool Class_006ae230::Func_006ae230(int a0, int a1)
{
    S20 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = (int)_aligned_malloc(16, 16);
    v5 = v28 != 0 ? (*(int *)v28 = 0, *(int *)(v28 + 8) = 0, *(int *)(v28 + 4) = -1, *(int *)(v28 + 12) = 0, v28) : 0;
    if (*(int *)v5 != 0) {
        Func_006a6e30(*(int *)v5, 26, 1);  // FreeFileName
        *(int *)v5 = 0;
    }
    if (a1 != 0) {
        *(int *)v5 = Func_006a6e10(a1, 26);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v39 = m_0;
    ((Unk *)((int)this + 40))->Func_006a63a0(a1, v39);
    v45 = m_0;
    *(int *)(v5 + 4) = v45;
    v11 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v11 != 0) {
        v26 = ((V5_i *)v11)->Call();
        v21 = ((Unk *)((int)this + 72))->Func_006adfb0(v26);
        if (v21 != 0) {
            ((V2_iii *)v11)->Call(v21, K(1) * v26);
            *(int *)(v5 + 8) = v26;
        }
        *(int *)(v5 + 12) = v21;
        ((V1_i *)v11)->Call();
        m_4 = m_4 + v26;
    }
    ((Unk *)((int)this + 16))->Func_006ae4d0(v5);
    return true;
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

int Class_006ae540::Func_006ae540(int a0)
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

double Func_006ae5b0(int a0)
{
    return g_781e98_d_a[a0];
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

int Class_006ae750::Func_006ae750()
{
    int v21;
    S12 v11;
    S8 v5;

    v21 = (int)this + 16;
    ((Unk *)v21)->Func_006a5030(1);  // ContextListBase::ContextListBase
    QueryPerformanceFrequency((int)&v5);
    m_0 = *(S8 *)&v5;
    m_8 = 1e+03f / (double)*(__int64 *)&v5;
    return (int)this;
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

void Class_006ae7a0::Func_006ae990()
{
    int v5;

    while (!Bool((int)(m_10 == 0))) {
        v5 = ((Unk *)((int)this + 16))->Func_006a5460();  // ResourceList::PopFront
        ((D_006aebd0 *)v5)->~D_006aebd0();
        *(int *)v5 = g_795dcc;
        g_795dcc = v5;
    }
}

void Class_006ae9f0::Func_006ae9f0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_20;
    v5 = v26;
    while (v5 != 0) {
        v11 = v5;
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        if (!Bool((int)(*(int *)(v21 + 20) > 0))) {
            ((Unk *)((int)this + 16))->Func_006a55b0(v11);  // ResourceList::RemoveNode
            ((D_006aebd0 *)v21)->~D_006aebd0();
            *(int *)v21 = g_795dcc;
            g_795dcc = v21;
        }
    }
}

int Class_006aeb30::Func_006aeb30(int a0, int a1)
{
    int v5;

    v5 = strlen((const char *)a0);
    if (v5 > g_795d28) {
        g_795d28 = v5;
    }
    (int)strncpy((char *)((int)this + 24), (const char *)a0, 32);
    m_37 = 0;
    m_10 = a1;
    m_8 = 0;
    m_14 = 0;
    return (int)this;
}

void Class_006aebd0::Func_006aebd0()
{
}

__int64 Class_006aebe0::Func_006aebe0()
{
    return m_8;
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

__int64 Class_006aec00::Func_006aed80()
{
    Func_006aece0();
    Func_006aec00();
    return m_8;
}

int Func_006aedb0(int a0, int a1)
{
    S16 v5;

    return ((Unk *)a1)->Func_006aedd0();
}

int Class_00408ca0::Func_006aedd0()
{
    int v21;
    S8 v11;
    int v5;

    if (m_9c == 0) {
        return Func_00408ca0(56, 4);
    } else {
        v5 = m_9c;
        v21 = m_9c;
        m_9c = *(int *)v21;
        return v5;
    }
}
