// First pass, functions 0x00530000 to 0x0053ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_70dc34_c;
extern char g_70dc44_c;
extern char g_70dc64_c;
extern char g_70de8c_c;
extern char g_7834b4_c;
extern char g_7933e0_c;
extern float g_70d44c_f;
extern int g_77e8cc;
extern int g_77e8dc;
extern int g_77e8e0;
extern int g_77e8f4;
extern int g_77e8f8;
extern int g_77e8fc;
extern int g_77e900;
extern int g_77e904;
extern int g_77e90c;
extern int g_77e910;
extern int g_77e930;
extern int g_77e93c;
extern int g_77e940;
extern int g_77e944;
extern int g_77e948;
extern int g_77e94c;
extern int g_77e958;
extern int g_77e968;
extern int g_77e96c;
extern int g_77e970;
extern int g_77e988;
extern int g_77e994;
extern int g_77e998;
extern int g_77e99c;
extern int g_77e9a0;
extern int g_77e9a4;
extern int g_77e9a8;
extern int g_77e9b4;
extern int g_77e9b8;
extern int g_77e9bc;
extern int g_77e9c0;
extern int g_77e9c4;
extern int g_77e9d4;
extern int g_77e9d8;
extern int g_77e9dc;
extern int g_77e9e8;
extern int g_77e9ec;
extern int g_77e9f4;
extern int g_77e9fc;
extern int g_77ea00;
extern int g_77ea04;
extern int g_77ea08;
extern int g_77ea3c;
extern int g_77ea44;
extern int g_77ed24;
extern int g_77ed28;
extern int g_78060c;
extern int g_780610;
extern int g_780614;
extern int g_7834c4;
extern int g_78bb00;
extern int g_78bc20;
extern int g_78c7f0;
extern unsigned char g_78bb05_b;
extern unsigned char g_78c7f4_b;
extern unsigned char g_78c840_b;
extern unsigned char g_78c841_b;
extern unsigned char g_78c87c_b;
extern unsigned char g_78c87d_b;
extern unsigned short g_708a2c_w;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V7_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call(int);
};
struct V10_i {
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
    virtual int Call();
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
struct V22_ii {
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
    virtual int Call(int);
};
struct V26_ii {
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
    virtual int Call(int);
};
struct V27_iii {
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
    virtual int Call(int, int);
};
struct V34_iii {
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
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(const char *);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(int, const char *);
extern "C" __declspec(dllimport) int __stdcall SteamAPI_Init();
extern "C" __declspec(dllimport) int __cdecl SteamAPI_RegisterCallback(int, int);
extern "C" __declspec(dllimport) int __stdcall SteamAPI_RunCallbacks();
extern "C" __declspec(dllimport) int __stdcall SteamAPI_Shutdown();
extern "C" __declspec(dllimport) int __cdecl SteamAPI_UnregisterCallback(int);
extern "C" __declspec(dllimport) int __cdecl _getcwd(int, int);
extern "C" __declspec(dllimport) int __cdecl vsprintf_s(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    float Func_004134e0();
    unsigned char Func_004218e0(const char *, int);
    int Func_00421eb0(int, int);
    int Func_00426da0(int);
    int Func_00438b70(const char *);
    int Func_00438be0(const char *);
    int Func_00438e00(int, const char *);
    int Func_00439cc0(int);
    int Func_0043cd20(const char *, float, int, int);
    int Func_0043cd20(int, float, int, int);
    int Func_00440a70(int);
    int Func_00440ac0(int);
    bool Func_00440b30(int, int, int, int);
    int Func_00440f50();
    int Func_00444ab0(int);
    int Func_00445de0(int);
    int Func_00445e40(int);
    int Func_0046b8a0(int, int);
    int Func_0047d010();
    int Func_0047d510(int, int);
    int Func_0047d930();
    bool Func_0049a480(int);
    int Func_004b4ab0(int, int);
    int Func_004cde80(float, float, float, float);
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5db0();
    int Func_004e5e80();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    bool Func_004e6010();
    unsigned char Func_004e6070(int);
    bool Func_004e60d0(const char *);
    bool Func_004e6100(int);
    int Func_004e6300();
    int Func_004ea320(int);
    int Func_004ea8a0(int, int);
    bool Func_004fbda0();
    int Func_00507a50(int);
    int Func_00508260();
    bool Func_0050a600();
    int Func_0050d000();
    int Func_005163b0(int, int, int, int, int, int, float, int, int);
    int Func_0052e5d0(float);
    void Func_00530390(int);
    void Func_005303a0(int);
    void Func_005303b0(int);
    void Func_005303c0(int);
    int Func_005303d0(const char *, const char *, const char *, int);
    int Func_005303d0(int, int, int, int);
    void Func_00530520();
    void Func_005318c0(int);
    void Func_00531920(int, int);
    int Func_00531a40(int);
    void Func_00531af0(int, int, unsigned char);
    void Func_00531cc0(int, float, float, float, float, float);
    int Func_005331c0(int, unsigned char);
    int Func_00533230();
    int Func_00533400(int, int);
    void Func_00533450();
    void Func_00533510(int);
    void Func_005336b0();
    void Func_00533800(int, int, int, int, int, int, int, int);
    int Func_00534ab0();
    int Func_00534dd0();
    void Func_00534df0(int, int);
    int Func_00534e20(int);
    int Func_00534e50();
    unsigned char Func_00535120();
    unsigned char Func_00535150();
    int Func_00535180(int);
    bool Func_00535620(int);
    void Func_00535670(unsigned char);
    bool Func_00536000(int);
    int Func_00536440();
    int Func_00536460(int, int);
    void Func_00536490(int);
    void Func_005366a0(float);
    void Func_005368d0(int);
    void Func_00536920(int, int);
    void Func_00536980(int);
    void Func_00536990(int);
    int Func_005369e0();
    int Func_00536a30();
    int Func_00536a40();
    void Func_00536ab0(int, int);
    void Func_00536b20(int, int);
    int Func_00536f40(int);
    int Func_005370e0();
    int Func_005370f0();
    int Func_00537100(int);
    void Func_00537130();
    bool Func_005371f0();
    bool Func_005372b0(int);
    bool Func_005374a0();
    int Func_00537560(int, int);
    void Func_005375c0(int);
    bool Func_00537620();
    int Func_0053c080(int, float, int, float, int, int, int);
    int Func_0053c560(int, float, int, int, int);
    bool Func_0053cfa0(int, float, int, float);
    int Func_0053d270(int, int, float, float);
    void Func_0053da20(int);
    void Func_0053dcf0(int);
    int Func_0053dde0(int);
    int Func_0053de30(int);
    bool Func_0053f510();
    void Func_0053f580();
    int Func_0053f5f0();
    int Func_005d05d0(int);
    unsigned char Func_005d25e0(int, const char *, int);
    int Func_005eff10(float, float);
    unsigned char Func_005f0c70(int);
    int Func_005f2dc0(int);
    int Func_005f3430(int, int);
    int Func_005f3b40();
    float Func_005f3c00(int);
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067e680(int);
    int Func_0067f770();
    int Func_0067fb50();
    int Func_0067fb60();
};

int Func_00402700();
int Func_00402810(int);
int Func_00402860(int);
int Func_00402960(int);
int Func_00402a00();
int Func_00403b80(int);
int Func_00406740(float, float);
unsigned char Func_004067c0();
int Func_0040a7c0(int, int, const char *, int);
int Func_0040a7c0(int, int, const char *, int, int);
int Func_004135c0(int, float, int);
int Func_004e5c10();
bool Func_004e6130(int, int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int, int, int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
bool Func_004e6130(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
void Func_005330e0();
unsigned char Func_00534680();
bool Func_005346b0();
bool Func_00534700();
bool Func_005347c0(int, int);
unsigned char Func_00534840(int);
bool Func_00534af0(int, int);
void Func_00535560(int);
int Func_005358a0(int, int);
int Func_00536b90(int, int, int);
int Func_00536bd0(int, int, int);
bool Func_0053b6d0(int);
bool Func_0053b750(int, int);
void Func_0053d9f0(int, int);
int Func_005545f0(int, int);
int Func_00554650(int, int, int);
unsigned char Func_005ceb20(int, const char *, const char *, const char *);
unsigned char Func_005ceb20(int, const char *, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_00615f10(int, float, int, int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_005303d0(int a0, int a1, int a2, int a3);
    int Func_00533230();
    int Func_00536460(int a0, int a1);
    int Func_00536a40();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x4c];
    int m_58;
};

class Class_004b7600 : public Unk {
public:
    int Func_00536f40(int a0);

    int m_0;
    char pad4[0x22c];
    float m_230;
    char pad234[0x44];
    float m_278;
    char pad27c[0x4];
    int m_280;
    char pad284[0x4];
    float m_288;
    char pad28c[0x4];
    float m_290;
    float m_294;
    float m_298;
    float m_29c;
    float m_2a0;
    float m_2a4;
    float m_2a8;
    char pad2ac[0x4];
    unsigned char m_2b0;
    char pad2b1[0x1];
    unsigned char m_2b2;
    unsigned char m_2b3;
    unsigned char m_2b4;
    char pad2b5[0x7];
    int m_2bc;
    char pad2c0[0x4];
    float m_2c4;
    char pad2c8[0x4];
    float m_2cc;
};

class Class_004cada0 : public Unk {
public:
    void Func_00533450();
    void Func_00533510(int a0);

    int m_0;
    char pad4[0x3c];
    int m_40;
    int m_44;
    char pad48[0x4];
    float m_4c;
    char pad50[0xa0c];
    int m_a5c;
    float m_a60;
    float m_a64;
    float m_a68;
    char pada6c[0x30];
    int m_a9c;
    int m_aa0;
};

class Class_004e6070 : public Unk {
public:
    bool Func_0053cfa0(int a0, float a1, int a2, float a3);

    char pad0[0x278];
    float m_278;
    char pad27c[0x4];
    int m_280;
};

class Class_0052d060 : public Unk {
public:
    int Func_005331c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00530390 : public Unk {
public:
    void Func_00530390(int a0);
};

class Class_005303a0 : public Unk {
public:
    void Func_005303a0(int a0);
};

class Class_005303b0 : public Unk {
public:
    void Func_005303b0(int a0);
};

class Class_005303c0 : public Unk {
public:
    void Func_005303c0(int a0);
};

class Class_00530520 : public Unk {
public:
    void Func_00530520();

    char pad0[0x18];
    float m_18;
    char pad1c[0x38];
    int m_54;
};

class Class_005318c0 : public Unk {
public:
    void Func_005318c0(int a0);
    void Func_00531920(int a0, int a1);
    int Func_00531a40(int a0);

    char pad0[0x178];
    int m_178;
    char pad17c[0x4];
    int m_180;
};

class Class_00531af0 : public Unk {
public:
    void Func_00531af0(int a0, int a1, unsigned char a2);

    int m_0;
    char pad4[0xa0];
    int m_a4;
    char pada8[0x78];
    int m_120;
    unsigned char m_124;
};

class Class_00531cc0 : public Unk {
public:
    void Func_00531cc0(int a0, float a1, float a2, float a3, float a4, float a5);

    char pad0[0x6c];
    int m_6c;
    char pad70[0x18];
    float m_88;
    float m_8c;
    float m_90;
    float m_94;
    float m_98;
    float m_9c;
    float m_a0;
    float m_a4;
    float m_a8;
};

class Class_00533400 : public Unk {
public:
    int Func_00533400(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_005336b0 : public Unk {
public:
    void Func_005336b0();

    char pad0[0xc];
    float m_c;
};

class Class_00533800 : public Unk {
public:
    void Func_00533800(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);

    char pad0[0xa78];
    S8 m_a78;
    S8 m_a80;
    S8 m_a88;
    S8 m_a90;
};

class Class_00534ab0 : public Unk {
public:
    int Func_00534ab0();

    int m_0;
};

class Class_00536440 : public Unk {
public:
    int Func_00536440();
};

class Class_00536490 : public Unk {
public:
    void Func_00536490(int a0);

    char pad0[0x9574];
    unsigned char m_9574;
};

class Class_00536920 : public Unk {
public:
    void Func_00536920(int a0, int a1);

    char pad0[0x9e70];
    int m_9e70;
};

class Class_00536980 : public Unk {
public:
    void Func_00536980(int a0);
};

class Class_00536990 : public Unk {
public:
    void Func_00536990(int a0);
};

class Class_005369e0 : public Unk {
public:
    int Func_005369e0();
};

class Class_00536a30 : public Unk {
public:
    int Func_00536a30();
};

class Class_00536ab0 : public Unk {
public:
    void Func_00536ab0(int a0, int a1);

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0x7];
    int m_c;
    int m_10;
};

class Class_00536b20 : public Unk {
public:
    void Func_00536b20(int a0, int a1);

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0x7];
    int m_c;
    int m_10;
};

class Class_00537620 : public Unk {
public:
    bool Func_00537620();

    char pad0[0x28c];
    float m_28c;
};

class Class_0053da20 : public Unk {
public:
    void Func_0053da20(int a0);
};

class Class_0053dcf0 : public Unk {
public:
    void Func_0053dcf0(int a0);
};

class Class_0053dde0 : public Unk {
public:
    int Func_0053dde0(int a0);
};

class Class_0053de30 : public Unk {
public:
    int Func_0053de30(int a0);
};

class Class_0053f510 : public Unk {
public:
    bool Func_0053f510();

    char pad0[0x2b3];
    unsigned char m_2b3;
};

class Class_0053f580 : public Unk {
public:
    void Func_0053f580();

    char pad0[0x2b3];
    unsigned char m_2b3;
};

class EPlayerControlHandler : public Unk {
public:
    int Func_005370e0();
    int Func_005370f0();
    int Func_00537100(int a0);
    void Func_00537130();
    bool Func_005371f0();
    bool Func_005372b0(int a0);
    bool Func_005374a0();
    int Func_00537560(int a0, int a1);
    void Func_005375c0(int a0);
    int Func_0053f5f0();

    char pad0[0x18];
    int m_18;
    char pad1c[0x208];
    float m_224;
    char pad228[0x8];
    float m_230;
    char pad234[0x50];
    float m_284;
    float m_288;
    float m_28c;
    float m_290;
    float m_294;
    float m_298;
    float m_29c;
    float m_2a0;
    float m_2a4;
    float m_2a8;
    float m_2ac;
    unsigned char m_2b0;
    unsigned char m_2b1;
    unsigned char m_2b2;
    char pad2b3[0x1];
    unsigned char m_2b4;
    unsigned char m_2b5;
    char pad2b6[0x6];
    int m_2bc;
    float m_2c0;
    float m_2c4;
    float m_2c8;
    float m_2cc;
    float m_2d0;
};

class PCGameApp : public Unk {
public:
    int Func_00534dd0();
    void Func_00534df0(int a0, int a1);
    int Func_00534e20(int a0);
    int Func_00534e50();
    unsigned char Func_00535120();
    unsigned char Func_00535150();
    int Func_00535180(int a0);
    bool Func_00535620(int a0);
    void Func_00535670(unsigned char a0);
    bool Func_00536000(int a0);
    void Func_005366a0(float a0);
    void Func_005368d0(int a0);

    int m_0;
    char pad4[0x14c];
    double m_150;
    char pad158[0x807c];
    float m_81d4;
    float m_81d8;
    float m_81dc;
    float m_81e0;
    float m_81e4;
    float m_81e8;
    char pad81ec[0x40];
    float m_822c;
    float m_8230;
    char pad8234[0x1c14];
    int m_9e48;
    char pad9e4c[0xc];
    S8 m_9e58;
    char pad9e60[0xc];
    int m_9e6c;
};

void Class_00530390::Func_00530390(int a0)
{
}

void Class_005303a0::Func_005303a0(int a0)
{
}

void Class_005303b0::Func_005303b0(int a0)
{
}

void Class_005303c0::Func_005303c0(int a0)
{
}

int Class_00407c90::Func_005303d0(int a0, int a1, int a2, int a3)
{
    S32 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v91 = m_58;
    v83 = ((int (*)(int, int))g_7834c4)(v91, a2);
    *(int *)(v83 + 28) = (int)&g_7834b4_c;
    ((V0_ii *)v83)->Call(v91);
    v70 = v83;
    v92 = *(int *)(v70 + 16);
    ((Unk *)v92)->Func_0046b8a0(1, 0);
    ((V27_iii *)v70)->Call(a0, 0);
    v59 = 0.0f;
    v45 = 0;
    v39 = -1;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    v28 = 1;
    ((Unk *)v70)->Func_0043cd20(a1, 0.0f, 1, (int)&v59);
    v93 = *(int *)(v70 + 16);
    ((Unk *)v93)->Func_0046b8a0(4, 0);
    v94 = *(int *)(v70 + 16);
    ((Unk *)v94)->Func_0046b8a0(1, 0);
    v113 = *(int *)(v70 + 16);
    ((Unk *)v113)->Func_0046b8a0(2, 0);
    ((Unk *)v70)->Func_00421eb0(0x200000, 1);
    ((Unk *)v70)->Func_00444ab0(a3);
    v117 = Func_00408bc0(4, 1, 0);
    v153 = m_8 + v117 * 4;
    v153 != 0 ? (*(int *)v153 = v70, v153) : 0;
    return v70;
}

void Class_00530520::Func_00530520()
{
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    int v102;
    int v96;
    unsigned char v85;
    unsigned char v80;
    unsigned char v43;
    unsigned char v38;
    int v34;
    int v24;
    int v19;
    int v8;
    float v157;
    int v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.3f;
    v11 = 0.3f;
    v5 = 0.3f;
    m_54 = Func_005303d0("characters/dartnew.plb", "anims/dartnew/loadingflail.jan", "LoadingRaz", (int)&v21);
    v8 = m_54;
    v157 = 0.0f;
    v153 = 0;
    v117 = -1;
    v113 = 0;
    v94 = 0;
    v91 = 0;
    ((Unk *)v8)->Func_0043cd20("anims/dartnew/helmet/darthelmetdn.jan", 0.0f, 0, (int)&v157);
    v19 = m_54;
    v45 = ((Unk *)*(int *)(v19 + 168))->Func_00438be0("hatRoot_1");  // ETriggerA8::FindJoint
    v24 = *(int *)(m_54 + 168);
    v39 = ((Unk *)v24)->Func_00438b70("headJEnd_1");  // ETriggerA8::FindBone
    ((Unk *)v45)->Func_0049a480(v39);
    v140 = m_54;
    v106 = 0.0f;
    v102 = 0;
    v96 = -1;
    v85 = 0;
    v80 = 0;
    v34 = 0;
    ((Unk *)v140)->Func_0043cd20("anims/dartNew/Helmet/DartHelmetDefPose.jan", 0.0f, 0, (int)&v106);
    v144 = m_54;
    v28 = ((Unk *)*(int *)(v144 + 168))->Func_00438be0("PackRootJ_1");  // ETriggerA8::FindJoint
    v148 = *(int *)(m_54 + 168);
    v26 = ((Unk *)v148)->Func_00438b70("spineJC_1");  // ETriggerA8::FindBone
    if (v28 == 0 || v26 == 0) {
        return;
    }
    ((Unk *)v28)->Func_0049a480(v26);
    v83 = 0.0f;
    v70 = 1.8e+02f;
    v59 = 0.0f;
    v190 = *(int *)(m_54 + 168);
    ((Unk *)v190)->Func_00439cc0((int)&v83);
    m_18 = -1.1e+02f;
}

void Class_005318c0::Func_005318c0(int a0)
{
    S40 v5;

    if (a0 != 0 && (!((unsigned int)m_178 >> 5 & 0x7ffffff) || *(int *)((K(0) << 2) + m_180) == 0)) {
        Func_00531a40(a0);
        return;
    }
    Func_00531920(0, a0);
}

void Class_005318c0::Func_00531920(int a0, int a1)
{
    S24 v11;
    int v5;

    if ((unsigned int)a0 < 0) {
        return;
    }
    if (a1 == 0) {
        if ((unsigned int)a0 < ((unsigned int)m_178 >> 5 & 0x7ffffff) && ((int *)m_180)[a0] != 0) {
            while ((unsigned int)a0 < ((unsigned int)m_178 >> 5 & 0x7ffffff) - 1) {
                if (((int *)(m_180 + 4))[a0] != 0) {
                    v5 = m_180 + a0 * 4 + 4;
                    ((int *)m_180)[a0] = *(int *)v5;
                }
                a0 = a0 + 1;
            }
            ((Unk *)((int)this + 0x178))->Func_004b4ab0(((unsigned int)m_178 >> 5 & 0x7ffffff) - 1, 0);
        }
        return;
    }
    if ((unsigned int)a0 >= ((unsigned int)m_178 >> 5 & 0x7ffffff)) {
        ((Unk *)((int)this + 0x178))->Func_004b4ab0(a0 + 1, 0);
    }
    ((int *)m_180)[a0] = a1;
}

int Class_005318c0::Func_00531a40(int a0)
{
    int v28;
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    while ((unsigned int)v5 < ((unsigned int)m_178 >> 5 & 0x7ffffff)) {
        if (((int *)m_180)[v5] == 0) {
            ((int *)m_180)[v5] = a0;
            return v5;
        } else {
            v5 = v5 + 1;
        }
    }
    v28 = (int)this + 0x178;
    v11 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
    v21 = *(int *)(v28 + 8) + v11 * 4;
    v21 != 0 ? (*(int *)v21 = a0, v21) : 0;
    return v11;
}

void Class_00531af0::Func_00531af0(int a0, int a1, unsigned char a2)
{
    int v45;
    int v39;
    float v28;
    int v26;
    int v21;
    float v11;
    S16 v5;

    if (a2) {
        m_120 = m_120 | 0x2000;
    } else {
        m_120 = m_120 & -0x2001;
    }
    if (((Unk *)a0)->Func_004134e0() < g_70d44c_f && ((Unk *)a1)->Func_004134e0() < g_70d44c_f && a2) {  // Vector3::Length
        if ((m_120 & 0x800)) {
            m_120 = m_120 & -0x801;
            if (!((Bits8<1, 1> *)&m_124)->v) {
                ((V26_ii *)this)->Call(m_a4);
            }
        }
    } else {
        if (!(m_120 & 0x800)) {
            m_120 = m_120 | 0x800;
            if (!((Bits8<1, 1> *)&m_124)->v) {
                ((V26_ii *)this)->Call(m_a4);
            }
        }
    }
    *(S12 *)((int)this + 0x108) = *(S12 *)a0;
    *(S12 *)((int)this + 0x114) = *(S12 *)a1;
    v26 = (int)this + 0x110;
    v21 = (int)this + 0x10c;
    v11 = *(float *)v21;
    *(float *)v21 = *(float *)v26;
    *(float *)v26 = v11;
    v45 = (int)this + 0x11c;
    v39 = (int)this + 0x118;
    v28 = *(float *)v39;
    *(float *)v39 = *(float *)v45;
    *(float *)v45 = v28;
}

void Class_00531cc0::Func_00531cc0(int a0, float a1, float a2, float a3, float a4, float a5)
{
    m_6c = a0;
    m_94 = a1;
    m_98 = a2;
    m_9c = a1 * a1;
    m_a0 = a2 * a2;
    if (m_a0 > 0.0f) {
        m_a8 = 1.0f / m_a0;
    } else {
        m_a8 = 1.0f;
    }
    if (m_9c > 0.0f) {
        m_a4 = 1.0f / m_9c;
    } else {
        m_a4 = 1.0f;
    }
    m_88 = a3;
    m_90 = a4;
    m_8c = a5;
}

void Func_005330e0()
{
    if (g_78c7f4_b || g_78c7f0 == 0) {
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f770();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e5e0();
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047d930();
    ((Unk *)g_78bc20)->Func_005163b0(((Unk *)g_78bc20)->Func_0050d000(), -1, 2, 0, 0, 0, 0.0f, 0, 0);
    ((Unk *)g_78c7f0)->Func_0052e5d0(0.0f);
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047d010();
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047d510(0, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e630();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e680(1);
}

int Class_0052d060::Func_005331c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00533230()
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

int Class_00533400::Func_00533400(int a0, int a1)
{
    int v5;

    v5 = ((int (*)(int, int))m_10)(a0, a1);
    *(int *)(v5 + 28) = (int)this;
    ((V0_ii *)v5)->Call(a0);
    return v5;
}

void Class_004cada0::Func_00533450()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = 4;
    Func_00533510(2);
    m_a60 = 0.0f;
    m_a64 = 0.0f;
    m_a68 = 3e+04f;
    v5 = (int)this + 0xa78;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    v11 = (int)this + 0xa80;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    v21 = (int)this + 0xa88;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    v26 = (int)this + 0xa90;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
}

void Class_004cada0::Func_00533510(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_a5c = a0;
    if (m_a5c == 2) {
        Func_004cde80(0.0f, 0.0f, 0.0f, 0.0f);
        m_a9c = 0x7b16;
        m_aa0 = 0x7a76;
        return;
    }
    if (m_a5c == 1) {
        m_a9c = 0x54f5;
        m_aa0 = 0x54a5;
        m_4c = 7e+04f;
        Func_004cde80(9e+01f, 0.0f, 0.0f, 0.0f);
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb50();
        m_40 = v5;
        v11 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb60();
        m_44 = v11;
        v21 = (int)this + 80;
        memcpy((void *)v21, (void *)&g_7933e0_c, 64);
        v26 = (int)this + 144;
        memcpy((void *)v26, (void *)v21, 64);
        v28 = (int)this + 208;
        memcpy((void *)v28, (void *)v26, 64);
        v39 = (int)this + 0x110;
        memcpy((void *)v39, (void *)v28, 64);
        v45 = (int)this + 0x150;
        memcpy((void *)v45, (void *)v39, 64);
        v59 = (int)this + 8;
        *(float *)v59 = 0.0f;
        *(float *)(v59 + 4) = 0.0f;
        *(float *)(v59 + 8) = 0.0f;
    }
}

void Class_005336b0::Func_005336b0()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    v26 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v26 + 16);
    *(S12 *)&v21 = *(S12 *)(v28 + 64);
    *(S12 *)((int)this + 8) = *(S12 *)&v21;
    v5 = g_78bc20 + 0x989a;
    if (!_stricmp((const char *)v5, "CALI") || !_stricmp((const char *)v5, "CALI_Night")) {
        v39 = (int)this + 8;
        *(float *)v39 = -3800.1f;
        *(float *)(v39 + 4) = 5165.7f;
        *(float *)(v39 + 8) = 6074.3f;
    } else {
        if (!_stricmp((const char *)v5, "CASA")) {
            v45 = (int)this + 8;
            *(float *)v45 = 6482.6f;
            *(float *)(v45 + 4) = -1521.0f;
            *(float *)(v45 + 8) = -6900.4f;
        } else {
            if (!_stricmp((const char *)v5, "CAJA")) {
                v59 = (int)this + 8;
                *(float *)v59 = -21564.7f;
                *(float *)(v59 + 4) = -3560.9f;
                *(float *)(v59 + 8) = -240.7f;
            }
        }
    }
    m_c = 2e+04f;
}

void Class_00533800::Func_00533800(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    m_a78 = *(S8 *)&a0;
    m_a80 = *(S8 *)&a2;
    m_a88 = *(S8 *)&a4;
    m_a90 = *(S8 *)&a6;
    this;
}

unsigned char Func_00534680()
{
    if (!g_78c87d_b) {
        g_78c87d_b = 1;
        g_78c87c_b = SteamAPI_Init();
    }
    return g_78c87c_b;
}

bool Func_005346b0()
{
    int v11;
    int v5;

    v11 = GetModuleHandleA("ntdll.dll");
    v5 = GetProcAddress(v11, "IsTransgaming");
    return v5 != 0 && ((int (*)())v5)();
}

bool Func_00534700()
{
    int v21;
    int v11;
    int v5;

    v21 = GetModuleHandleA("ntdll.dll");
    v11 = GetProcAddress(v21, "IsTransgaming");
    v5 = GetProcAddress(v21, "TGGetOS");
    if (v5 != 0 && v11 != 0 && ((int (*)())v11)()) {
        if (strcmp((const char *)(((int (*)())v5)()), (const char *)((int)"MacOSX")) == 0) {
            return true;
        }
    }
    return false;
}

unsigned char Func_00534840(int a0)
{
    int v153;
    int v117;
    int v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S12 v83;
    S12 v70;
    unsigned char v59;
    unsigned char v45;
    S8 v39;
    int v28;
    int v26;
    S12 v21;
    unsigned char v11;
    S12 v5;

    v26 = _getcwd(0, 0);
    if (v26 == 0) {
        return 0;
    }
    ((Unk *)&v39)->Func_0040af40(26, 0);
    ((Unk *)&v21)->Func_0040af40(26, 0);
    v11 = Func_005347c0(v26, (int)&v39);
    free((void *)v26);
    if (!v11) {
        v59 = 0;
        ((Unk *)&v21)->Func_0040bb00();
        ((Unk *)&v39)->Func_0040afb0();
        ((Unk *)&v39)->Func_00408960(0, 0);
        return v59;
    }
    ((Unk *)&v70)->Func_0040af40(26, 0);
    ((Unk *)&v70)->Func_0040ba30("G:", -1);
    ((Unk *)&v21)->Func_00507a50((int)&v70);
    ((Unk *)&v70)->Func_0040bb00();
    v94 = v28;
    ((Unk *)&v21)->Func_004ea8a0(v94, ((Unk *)&v39)->Func_00534ab0());
    Func_00554650((int)&v21, 47, 92);
    ((Unk *)&v5)->Func_0040af40(26, 0);
    ((Unk *)&v5)->Func_0040ba30(".app", -1);
    while (K(1)) {
        v45 = Func_00534af0((int)&v21, (int)&v5);
        v113 = Func_005545f0((int)&v83, (int)&v21);
        ((Unk *)&v21)->Func_00507a50(v113);
        ((Unk *)&v83)->Func_0040afb0();
        ((Unk *)&v83)->Func_00408960(0, 0);
        if (v45) {
            ((Unk *)a0)->Func_00507a50((int)&v21);
            v91 = 1;
            ((Unk *)&v5)->Func_0040afb0();
            ((Unk *)&v5)->Func_00408960(0, 0);
            ((Unk *)&v21)->Func_0040afb0();
            ((Unk *)&v21)->Func_00408960(0, 0);
            ((Unk *)&v39)->Func_0040afb0();
            ((Unk *)&v39)->Func_00408960(0, 0);
            return v91;
        }
        if (((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff)) {
            v153 = ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff) - 1;
        } else {
            v153 = 0;
        }
        if (v153 == 0) {
            v92 = 0;
            ((Unk *)&v5)->Func_0040afb0();
            ((Unk *)&v5)->Func_00408960(0, 0);
            ((Unk *)&v21)->Func_0040afb0();
            ((Unk *)&v21)->Func_00408960(0, 0);
            ((Unk *)&v39)->Func_0040afb0();
            ((Unk *)&v39)->Func_00408960(0, 0);
            return v92;
        }
    }
    v93 = 0;
    ((Unk *)&v5)->Func_0040afb0();
    ((Unk *)&v5)->Func_00408960(0, 0);
    ((Unk *)&v21)->Func_0040afb0();
    ((Unk *)&v21)->Func_00408960(0, 0);
    ((Unk *)&v39)->Func_0040afb0();
    ((Unk *)&v39)->Func_00408960(0, 0);
    return v93;
}

int Class_00534ab0::Func_00534ab0()
{
    return ((unsigned int)m_0 >> 5 & 0x7ffffff) ? ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1 : 0;
}

bool Func_00534af0(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)*(int *)a0 >> 5 & 0x7ffffff)) {
        v26 = ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff) - 1;
    } else {
        v26 = 0;
    }
    if (((unsigned int)*(int *)a1 >> 5 & 0x7ffffff)) {
        v28 = ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff) - 1;
    } else {
        v28 = 0;
    }
    if ((v5 = v26 - v28) < 0) {
        return false;
    }
    v11 = *(int *)(a1 + 8);
    v21 = *(int *)(a0 + 8);
    return (int)(strcmp((const char *)(v21 + v5), (const char *)(v11)) == 0);
}

int PCGameApp::Func_00534dd0()
{
    return (int)this + 0x9e58;
}

void PCGameApp::Func_00534df0(int a0, int a1)
{
    m_9e58 = *(S8 *)&a0;
    this;
}

int PCGameApp::Func_00534e20(int a0)
{
    Func_00534e50();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int PCGameApp::Func_00534e50()
{
    int v11;
    int v5;

    m_0 = (int)&g_70dc64_c;
    v5 = (int)this + 0x9e1c;
    *(int *)v5 = (int)&g_70dc34_c;
    if ((*(unsigned char *)(v5 + 4) & 1)) {
        SteamAPI_UnregisterCallback(v5);
    }
    v11 = (int)this + 0x9e08;
    *(int *)v11 = (int)&g_70dc44_c;
    if ((*(unsigned char *)(v11 + 4) & 1)) {
        SteamAPI_UnregisterCallback(v11);
    }
    return Func_00508260();
}

unsigned char PCGameApp::Func_00535120()
{
    unsigned char v5;

    v5 = Func_004fbda0();
    SteamAPI_RunCallbacks();
    return v5;
}

unsigned char PCGameApp::Func_00535150()
{
    unsigned char v5;

    v5 = Func_0050a600();
    SteamAPI_Shutdown();
    return v5;
}

int PCGameApp::Func_00535180(int a0)
{
    return Func_00402700();
}

void Func_00535560(int a0)
{
    int v11;
    int v5;

    *(int *)a0 = 0;
    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 8) = 0;
    *(int *)(a0 + 12) = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 12; v5 = v5 + 1) {
        *(unsigned char *)(a0 + v5 + 16) = 0;
        *(unsigned char *)(a0 + v5 + 28) = 0;
        *(unsigned char *)(a0 + v5 + 40) = 0;
    }
    v11 = 0;
    for (; v11 < 4; v11 = v11 + 1) {
        ((int *)(a0 + 76))[v11] = -1;
        ((int *)(a0 + 92))[v11] = -1;
        ((int *)(a0 + 108))[v11] = -1;
    }
    *(unsigned char *)(a0 + 124) = 0;
}

bool PCGameApp::Func_00535620(int a0)
{
    m_9e48 = a0;
    Func_00402810(0);
    Func_00402a00();
    Func_00402960(m_9e48);
    Func_00402860(m_9e48);
    return true;
}

void PCGameApp::Func_00535670(unsigned char a0)
{
    Func_00403b80(a0);
    if (*(int *)(g_78bc20 + 0x8c64) != 0) {
        *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) = 4e+02f;
    }
}

int Func_005358a0(int a0, int a1)
{
    S36 v157;
    S60 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S8 v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    S44 v45;
    int v39;
    S32 v28;
    S60 v26;
    S60 v21;
    S60 v11;
    S60 v5;

    Func_0040a7c0((int)&v70, 0, "%s\\*.*", a1);
    v93 = v59;
    v83 = FindFirstFileA(v93, (int)&v45);
    if (v83 == -1) {
        ((Unk *)&v70)->Func_0040afb0();
        return ((Unk *)&v70)->Func_00408960(0, 0);
    }
    do {
        if (!_stricmp((const char *)(int)&v39, ".") || !_stricmp((const char *)(int)&v39, "..")) {
        } else {
            Func_0040a7c0((int)&v92, 0, "%s\\%s", a1, (int)&v39);
            if (((*(int *)&v45) & 16)) {
                v113 = v91;
                Func_005358a0(a0, v113);
            } else {
                v117 = v91;
                ((Unk *)a0)->Func_00426da0(v117);
            }
            ((Unk *)&v92)->Func_0040afb0();
            ((Unk *)&v92)->Func_00408960(0, 0);
        }
    } while (FindNextFileA(v83, (int)&v45));
    FindClose(v83);
    ((Unk *)&v70)->Func_0040afb0();
    return ((Unk *)&v70)->Func_00408960(0, 0);
}

bool PCGameApp::Func_00536000(int a0)
{
    return true;
}

int Class_00536440::Func_00536440()
{
    Func_0040af40(26, 0);
    return (int)this;
}

int Class_00407c90::Func_00536460(int a0, int a1)
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(a0, a1);
    return (int)this;
}

void Class_00536490::Func_00536490(int a0)
{
    unsigned short v11;
    int v5;

    if (a0 != 0) {
        v11 = g_708a2c_w;
        v5 = (int)strtok((char *)a0, (const char *)(int)&v11);
        while (v5 != 0) {
            if (!_stricmp((const char *)v5, "-width")) {
                v5 = (int)strtok((char *)0, (const char *)(int)&v11);
                if (v5 != 0) {
                    g_78060c = atoi((const char *)v5);
                }
            } else {
                if (!_stricmp((const char *)v5, "-height")) {
                    v5 = (int)strtok((char *)0, (const char *)(int)&v11);
                    if (v5 != 0) {
                        g_780610 = atoi((const char *)v5);
                    }
                } else {
                    if (!_stricmp((const char *)v5, "-fullscreen")) {
                        g_78c840_b = 1;
                    } else {
                        if (!_stricmp((const char *)v5, "-antialias")) {
                            g_78c841_b = 1;
                        } else {
                            if (!_stricmp((const char *)v5, "-refresh")) {
                                v5 = (int)strtok((char *)0, (const char *)(int)&v11);
                                if (v5 != 0) {
                                    g_780614 = atoi((const char *)v5);
                                }
                            } else {
                                if (!_stricmp((const char *)v5, "-nosound")) {
                                    m_9574 = 0;
                                }
                            }
                        }
                    }
                }
            }
            v5 = (int)strtok((char *)0, (const char *)(int)&v11);
        }
    }
}

void PCGameApp::Func_005366a0(float a0)
{
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    unsigned char v5;

    if (!Func_004067c0()) {
        return;
    }
    v5 = 0;
    if (m_81d4 < m_150 && m_81d8 > m_150) {
        v26 = (float)(m_150 - m_81d4) * m_81dc;
        Func_00615f10((int)&v21, v26, (int)this + 0x81ec, (int)this + 0x81f4, (int)this + 0x81fc, (int)this + 0x8204);
        m_822c = v11;
        v5 = 1;
    } else {
        m_822c = 0.0f;
        if (m_81d4 < m_150 && m_150 - m_81d8 <= a0) {
            v5 = 1;
        }
    }
    if (m_81e0 < m_150 && m_81e4 > m_150) {
        v28 = (float)(m_150 - m_81e0) * m_81e8;
        Func_00615f10((int)&v45, v28, (int)this + 0x820c, (int)this + 0x8214, (int)this + 0x821c, (int)this + 0x8224);
        m_8230 = v39;
        v5 = 1;
    } else {
        m_8230 = 0.0f;
        if (m_81e0 < m_150 && m_150 - m_81e4 <= a0) {
            v5 = 1;
        }
    }
    if (v5) {
        Func_00406740(m_822c, m_8230);
    }
}

void PCGameApp::Func_005368d0(int a0)
{
    if (m_9e6c != 0) {
        ((V7_ii *)m_9e6c)->Call(a0);
        ((V10_i *)m_9e6c)->Call();
    }
}

void Class_00536920::Func_00536920(int a0, int a1)
{
    a1 != 0 ? a1 : (int)"<null>";
    if (m_9e70 != 0 && a0 != 0) {
        ((V34_iii *)m_9e70)->Call(a0, a1);
    }
}

void Class_00536980::Func_00536980(int a0)
{
}

void Class_00536990::Func_00536990(int a0)
{
}

int Class_005369e0::Func_005369e0()
{
    return 24;
}

int Class_00536a30::Func_00536a30()
{
    return 16;
}

int Class_00407c90::Func_00536a40()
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

void Class_00536ab0::Func_00536ab0(int a0, int a1)
{
    if (a0 == 0 || a1 == 0) {
        return;
    }
    if ((m_4 & 1)) {
        SteamAPI_UnregisterCallback((int)this);
    }
    if (K(0)) {
        m_4 |= 2;
    }
    m_c = a0;
    m_10 = a1;
    SteamAPI_RegisterCallback((int)this, 0x44d);
}

void Class_00536b20::Func_00536b20(int a0, int a1)
{
    if (a0 == 0 || a1 == 0) {
        return;
    }
    if ((m_4 & 1)) {
        SteamAPI_UnregisterCallback((int)this);
    }
    if (K(0)) {
        m_4 |= 2;
    }
    m_c = a0;
    m_10 = a1;
    SteamAPI_RegisterCallback((int)this, 0x44e);
}

int Func_00536b90(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(12, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 12 + *(int *)(a1 + 8);
}

int Func_00536bd0(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    return vsprintf_s(a0, 0x104, a1, v5);
}

int Class_004b7600::Func_00536f40(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70de8c_c;
    m_230 = 0.0f;
    v5 = (int)this + 0x23c;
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
    v26 = (int)this + 0x260;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x26c;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_278 = 0.0f;
    m_280 = 0;
    m_288 = 0.0f;
    m_290 = 0.0f;
    m_294 = 0.0f;
    m_298 = 0.0f;
    m_29c = 0.0f;
    m_2a0 = 0.0f;
    m_2a4 = 0.0f;
    m_2a8 = 0.0f;
    m_2b0 = 0;
    m_2b2 = 0;
    m_2b3 = 0;
    m_2b4 = 0;
    m_2bc = 0;
    m_2c4 = 0.0f;
    m_2cc = 0.0f;
    return (int)this;
}

int EPlayerControlHandler::Func_005370e0()
{
    return 0;
}

int EPlayerControlHandler::Func_005370f0()
{
    return (int)"player";
}

int EPlayerControlHandler::Func_00537100(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EPlayerControlHandler::Func_00537130()
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_004e5db0();
    m_284 = 0.0f;
    m_2a0 = 0.0f;
    m_230 = 0.0f;
    m_2b4 = 0;
    m_2a4 = 0.0f;
    m_2a8 = 0.0f;
    m_2b1 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x260) = *(S12 *)&v21;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x26c) = *(S12 *)&v39;
    (int)this + 0x26c;
}

bool EPlayerControlHandler::Func_005371f0()
{
    int v11;
    unsigned char v5;

    v11 = Func_004e5d90();
    if (!Bool((int)(*(int *)(v11 + 172) != 0))) {
        return true;
    }
    v5 = Func_004e6130((int)this, g_77e970, g_77e8f8, g_77e8fc, g_77e900, g_77e9b8, g_77e9b4, g_77e9bc, g_77e9c0, g_77e9fc, g_77ea08, g_77ea00, g_77ea04, g_77e910, 0);
    if (v5) {
        ((Unk *)Func_004e5d90())->Func_00440ac0(-1);
    }
    return !v5;
}

bool EPlayerControlHandler::Func_005372b0(int a0)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    Func_004e5ec0(a0);
    v5 = Func_004e5d90();
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    *(S12 *)((int)this + 0x260) = *(S12 *)&v26;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    *(S12 *)((int)this + 0x254) = *(S12 *)&v45;
    ((Unk *)v5)->Func_005eff10(7.0f, 1e+01f);
    ((Unk *)v5)->Func_00440f50();
    m_288 = 0.0f;
    m_290 = 0.0f;
    m_294 = 0.0f;
    m_298 = 0.0f;
    m_29c = 0.0f;
    m_2b2 = 0;
    m_2b1 = 0;
    m_2a0 = 0.0f;
    m_2ac = 0.0f;
    m_2b4 = 0;
    m_28c = 0.0f;
    m_2c0 = 0.0f;
    m_2c4 = 0.0f;
    m_2c8 = 0.0f;
    m_2cc = 0.0f;
    m_2d0 = 0.0f;
    m_2b0 = 1;
    m_2b5 = 0;
    Func_005375c0(0);
    if (!Func_005371f0()) {
        ((Unk *)v5)->Func_00440b30(g_77e9ec, 0, 1, 0);
    } else {
        if (Func_004e6100(g_77e968)) {
            m_298 = KD(*(double *)(g_78bc20 + 0x150));
        }
    }
    Func_004e5c10();
    Func_004e6300();
    m_224 = SlotF(*(float *)(Slot(*(int *)(v5 + 168)) + 0x1d8));
    return true;
}

bool EPlayerControlHandler::Func_005374a0()
{
    S32 v11;
    int v5;

    Func_004e5f90();
    ((Unk *)Func_004e5d90())->Func_005f0c70(0);
    Func_004e6300();
    v5 = *(int *)(m_18 + 0x818c);
    Func_0053f580();
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
    }
    ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3b40();
    ((Unk *)v5)->Func_00445e40(20);
    ((Unk *)v5)->Func_00445e40(14);
    Func_005375c0(0);
    Func_004ea320(0);
    return true;
}

int EPlayerControlHandler::Func_00537560(int a0, int a1)
{
    unsigned char v5;

    v5 = Func_004e6130((int)this, g_77e93c, g_77e94c, g_77e948, g_77e940, g_77e944, g_77e9dc, 0);
    return Func_004ea320(v5);
}

void EPlayerControlHandler::Func_005375c0(int a0)
{
    int v11;
    int v5;

    if (a0 == m_2bc) {
        return;
    }
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 12);
    Func_005ceb20(v11, "onSetMusicState", "i", a0);
    m_2bc = a0;
}

bool Class_00537620::Func_00537620()
{
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    return KD(v5) - m_28c < 0.1f;
}

bool Func_0053b6d0(int a0)
{
    if (Func_004e6130(a0, g_77e99c, g_77e9ec, g_77e958, g_77e994, g_77e988, g_77e998, g_77e90c, 0)) {
        return true;
    }
    if (((Unk *)a0)->Func_004e6100(g_77e9a4)) {
        return false;
    }
    if (((Unk *)a0)->Func_004e60d0("Melee")) {
        return true;
    }
    return false;
}

bool Func_0053b750(int a0, int a1)
{
    int v11;
    int v5;

    v11 = ((Unk *)a0)->Func_004e5d90();
    v5 = *(int *)(v11 + 128);
    if (v5 != 0 && (Slot(*(int *)(v5 + 88)) <= 0 || !Bool((int)((*(int *)(v5 + 4) & 1) != 0)))) {
        *(unsigned char *)a1 = 1;
        return false;
    }
    if (Func_0053b6d0(a0)) {
        return true;
    }
    if (Func_004e6130(a0, g_77e9a4, g_77e9a8, g_77e970, g_77e96c, g_77e968, g_77e930, g_77e9d4, g_77e9d8, g_77e9e8, 0)) {
        return true;
    }
    *(unsigned char *)a1 = 0;
    return false;
}

bool Class_004e6070::Func_0053cfa0(int a0, float a1, int a2, float a3)
{
    int v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    S12 v91;
    int v83;
    S12 v70;
    S12 v59;
    int v45;
    unsigned char v39;
    float v28;
    float v26;
    unsigned char v21;
    S12 v11;
    unsigned char v5;

    if (*(unsigned char *)(a0 + 17)) {
        return false;
    }
    if (Func_004e6070(31)) {
        return false;
    }
    if (!Func_004e6130((int)this, g_77e99c, g_77e9ec, 0)) {
        m_278 = 0.0f;
        m_280 = 0;
    }
    v45 = ((Unk *)*(int *)(a0 + 32))->Func_00440a70(0);
    if (Func_004e6130((int)this, g_77e9d4, g_77e9d8, g_77e9a0, g_77e9a4, g_77e9a8, 0)) {
        return false;
    }
    v39 = Func_004e6010();
    if (a1 == 0.0f && !v39) {
        if (Func_004e6100(g_77e99c)) {
            ((Unk *)*(int *)(a0 + 32))->Func_00440b30(g_77e9ec, 0, 1, 0);
            return true;
        } else {
            return false;
        }
    }
    if (!Func_004e6100(g_77e99c) && !((Unk *)*(int *)(a0 + 32))->Func_00440b30(g_77e99c, 0, 1, 0)) {
        return false;
    }
    ((Unk *)*(int *)(a0 + 32))->Func_00440f50();
    v5 = 0;
    v21 = 0;
    if (!v39) {
        Func_0053c080(a0, a1, a2, a3, v45, (int)&v5, (int)&v21);
    }
    Func_0053c560(a0, a1, a2, v5, (int)&v26);
    if (v21) {
        v26 = 0.0f;
    }
    Func_004135c0((int)&v11, v26, a2);
    if (v39) {
        v83 = *(int *)(a0 + 36) + 200;
        *(S12 *)&v11 = *(S12 *)Func_004135c0((int)&v59, v26, v83);
    }
    v117 = *(int *)(a0 + 32);
    v113 = *(int *)(v117 + 16);
    v93 = K(24) >> 5;
    v92 = 1 << (K(24) & 31);
    v94 = (int)((((int *)(v113 + 148))[v93] & v92) != 0);
    v28 = v94 ? *(float *)g_77ed24 : *(float *)g_77ed28;
    v28 = v28 * *(float *)(Func_004e5d90() + 0x120);
    Func_0053d270(a0, (int)&v11, v28, 0.0f);
    return true;
}

void Func_0053d9f0(int a0, int a1)
{
    int v5;

    v5 = *(int *)(a0 + 16);
    *(S12 *)(v5 + 104) = *(S12 *)a1;
    v5 + 104;
}

void Class_0053da20::Func_0053da20(int a0)
{
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 128);
    if (v11 != 0) {
        v21 = 0;
        ((Unk *)v11)->Func_004218e0("ImmuneToPsiBlast", (int)&v21);
        if (v21 == 4) {
            return;
        }
        v92 = *(int *)(v11 + 16);
        *(S12 *)&v70 = *(S12 *)(v92 + 64);
        ((Unk *)&v70)->Func_00401dc0((int)&v26, ((V22_ii *)v11)->Call((int)&v83));
        v94 = *(int *)(g_78bc20 + 0x81a4);
        ((Unk *)v94)->Func_005f2dc0((int)&v26);
        g_78bb00 = v11;
    } else {
        v113 = *(int *)(g_78bc20 + 0x81a4);
        ((Unk *)v113)->Func_005f2dc0(0);
        g_78bb00 = 0;
    }
    if (Func_004e6100(g_77e9ec) && ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3c00(-1) > 0.4f) {
        ((Unk *)v5)->Func_00440b30(g_77e9d4, 0, 1, 0);
    }
    v117 = *(int *)(v5 + 168);
    ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3430(-1, ((Unk *)v117)->Func_00438e00((int)&v91, "headJEnd_1"));
    if (((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3c00(-1) >= 0.999) {
        v45 = 0;
        v153 = *(int *)(g_78bc20 + 0x818c);
        v157 = *(int *)(v153 + 12);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v157, "HeldItem", (int)&v45);
        v59 = 0;
        if (v45 != 0) {
            v8 = g_78bc20 + 0x9a34;
            v59 = ((Unk *)v8)->Func_005d05d0(v45);
        }
        v39 = 0;
        v28 = 0;
        if (v59 != 0) {
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v59, "Type", (int)&v39);
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d25e0(v59, "loadedPower", (int)&v28);
        }
        if (v45 != 0 && v39 != 0 && !_stricmp((const char *)v39, "Global.Props.PsiPopper") && (v28 == 0 || !*(char *)v28)) {
            v19 = *(int *)(g_78bc20 + 0x818c);
            v24 = *(int *)(v19 + 12);
            Func_005ceb20(v24, "fillPsiJar", "s", "psiblast");
            ((Unk *)v5)->Func_00440b30(g_77e9c4, 0, 1, 0);
            ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3b40();
        }
    }
    ((Unk *)v5)->Func_00440f50();
}

void Class_0053dcf0::Func_0053dcf0(int a0)
{
    int v11;
    int v5;

    if (Func_004e6010()) {
        return;
    }
    if (!Func_004e6130((int)this, g_77e9ec, g_77e958, g_77e99c, g_77e8f4, g_77e9e8, g_77e9f4, g_77e8cc, g_77e930, g_77e8dc, g_77e8e0, g_77e968, g_77e96c, g_77e90c, g_77e904, g_77e988, g_77e994, g_77e9a0, g_77e9a4, 0)) {
        return;
    }
    v5 = *(int *)(*(int *)(a0 + 32) + 12);
    v11 = *(int *)(*(int *)(a0 + 32) + 12);
    Func_005cfee0(v11, "MeleePress", v5, 0, 0);
    ((Unk *)*(int *)(a0 + 32))->Func_00440f50();
}

int Class_0053dde0::Func_0053dde0(int a0)
{
    int v11;
    int v5;

    v5 = *(int *)(*(int *)(a0 + 32) + 12);
    v11 = *(int *)(*(int *)(a0 + 32) + 12);
    Func_005cfee0(v11, "MeleeCharge", v5, 0, 0);
    return ((Unk *)*(int *)(a0 + 32))->Func_00440f50();
}

int Class_0053de30::Func_0053de30(int a0)
{
    int v11;
    int v5;

    v5 = *(int *)(*(int *)(a0 + 32) + 12);
    v11 = *(int *)(*(int *)(a0 + 32) + 12);
    Func_005cfee0(v11, "MeleeRelease", v5, 0, 0);
    return ((Unk *)*(int *)(a0 + 32))->Func_00440f50();
}

bool Class_0053f510::Func_0053f510()
{
    int v21;
    S16 v11;
    int v5;

    v5 = Func_004e5d90();
    if (m_2b3) {
        Func_0053f580();
    }
    m_2b3 = 1;
    ((Unk *)v5)->Func_00445de0(14);
    ((Unk *)v5)->Func_00440f50();
    v21 = *(int *)(v5 + 0x118);
    return ((Unk *)v21)->Func_00440b30(g_77ea3c, 0, 1, 0);
}

void Class_0053f580::Func_0053f580()
{
    int v21;
    int v11;
    S16 v5;

    if (!m_2b3) {
        return;
    }
    m_2b3 = 0;
    g_78bb05_b = 1;
    ((Unk *)Func_004e5d90())->Func_00445e40(14);
    v11 = Func_004e5d90();
    v21 = *(int *)(v11 + 0x118);
    ((Unk *)v21)->Func_00440b30(g_77ea44, 0, 1, 0);
}

int EPlayerControlHandler::Func_0053f5f0()
{
    return Func_004e5e80();
}
