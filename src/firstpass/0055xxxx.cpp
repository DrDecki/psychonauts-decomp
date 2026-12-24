// First pass, functions 0x00550000 to 0x0055ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };
struct S320 { int m[80]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };
struct S5924 { int m[1481]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70ee5c_c;
extern char g_70efec_c;
extern char g_70f05c_c;
extern char g_70f194_c;
extern char g_791508_c;
extern char g_7915ec_c;
extern char g_7915fc_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern float g_704fb8_f;
extern float g_70ed7c_f;
extern float g_70f044_f;
extern float g_70f048_f;
extern float g_78c968_f;
extern float g_78c96c_f;
extern float g_78c970_f;
extern float g_78c978_f;
extern int g_77ea38;
extern int g_77ea64;
extern int g_7808f4;
extern int g_781d90;
extern int g_78bc20;

struct D_00557550 {
    ~D_00557550();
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
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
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
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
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
struct V33_i {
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
    virtual int Call();
};
struct V34_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);
extern "C" __declspec(dllimport) int __cdecl fseek(int, int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    float Func_00413570();
    int Func_004202b0(int, int);
    float Func_00422a10();
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int Func_00425bc0(float, float, float, int, int, int, int, int, int, int);
    float Func_00426580(int, float, int, float);
    int Func_00426fa0();
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_00438390();
    int Func_00438b70(int);
    bool Func_00441bf0(int);
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00499920(int, int);
    int Func_004cf510(int, int);
    int Func_004cf720(int, int, int);
    int Func_004cf990(int, int);
    int Func_004d15e0(int, int);
    int Func_004d1800(int);
    int Func_004d4ab0(int);
    int Func_004d5130(int);
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5db0();
    int Func_004e5e80();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    int Func_004ea8a0(int, int);
    int Func_004fa5a0();
    int Func_004faca0();
    int Func_004ffa40(int, int);
    unsigned char Func_00502170(int, int);
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    int Func_005064a0(int);
    int Func_005065b0(int);
    int Func_0050db90();
    int Func_005163b0(int, int, int, int, int, int, float, int, int);
    int Func_00516700(int, int, int, int, int, int, int, int);
    int Func_00518390(int);
    int Func_00518570(int);
    int Func_00527310(int, int, int, int, int, int, int, int, int);
    int Func_0052ab50(int);
    int Func_0052abd0(int);
    int Func_005356e0(int);
    int Func_0054dc30();
    int Func_0054dca0();
    bool Func_0054dff0(int);
    int Func_0054e610(const char *, int, int);
    int Func_0054e610(int, int, int);
    int Func_0054f570(int);
    int Func_00550380(int);
    unsigned char Func_005504a0(int);
    unsigned char Func_00550530(int);
    void Func_005506a0();
    int Func_005507f0();
    bool Func_00550830();
    bool Func_00550880();
    unsigned char Func_00550980(int);
    int Func_005513a0(int);
    int Func_00551570(int);
    unsigned char Func_005515f0(int);
    void Func_005516e0(int, int);
    bool Func_005517a0(int, int);
    int Func_00551900(int, int);
    int Func_005524d0(int);
    void Func_00552670();
    void Func_005526c0();
    void Func_005527d0();
    void Func_00552890(int);
    void Func_00552920(int, int);
    int Func_00552aa0(int);
    int Func_005536f0();
    int Func_00553710();
    void Func_00553750(int);
    void Func_005538c0(int);
    int Func_00553a40();
    bool Func_00553a70();
    bool Func_00553b40(int);
    bool Func_00553b80(int, int, int);
    bool Func_00553b80(int, int, unsigned char);
    bool Func_00553c40(int, int, unsigned char);
    int Func_00553c80();
    int Func_00553cb0(int);
    int Func_00553cf0(int);
    int Func_00553d10();
    bool Func_00553d60(int, int);
    int Func_00553db0(int);
    void Func_00553dc0(int, int, int);
    void Func_00553dd0(int, int);
    int Func_00553de0(int, int);
    int Func_00553e20(int, int, int);
    int Func_00554350(int);
    int Func_005544b0(int);
    int Func_005546f0(int, unsigned char);
    int Func_00554820();
    int Func_005549f0(int);
    bool Func_00554a20();
    void Func_00554a60(int, int, int, int, float, unsigned char, int);
    void Func_00555200();
    int Func_00555210();
    void Func_00555270();
    void Func_00555280();
    void Func_00555380();
    void Func_005553e0();
    void Func_00555480(int);
    int Func_005554d0(int);
    void Func_005555d0(int, int, int, float, int, int, int, int);
    void Func_005559d0(int, int, float, int, int);
    void Func_00555cf0(int, int, int, float, float, int);
    void Func_00555e00(int, int, float, float, int, int);
    void Func_00555fa0(float, float, float, float, float, int, int);
    void Func_00556200();
    int Func_00557480(const char *, int, int, int);
    int Func_00557480(int, int, int, int);
    void Func_00557550();
    int Func_005575c0();
    int Func_00557790();
    void Func_00557800(int);
    int Func_00557830(int);
    int Func_00557870(int);
    int Func_005578a0(int);
    float Func_00557930();
    void Func_00557970();
    void Func_00558180();
    void Func_005581d0(int, int);
    void Func_005582f0();
    bool Func_00558310();
    int Func_00558330(int);
    int Func_00558370();
    int Func_00558380();
    int Func_00558390(int);
    int Func_005583c0();
    bool Func_005583e0(int);
    void Func_00558440(int);
    bool Func_00558460();
    void Func_00558830();
    int Func_00558890();
    int Func_005588c0();
    int Func_005588e0(int, int, int, float, float, float, float, float, float, unsigned char, int, int, int, int, int);
    int Func_00558970(int, int, int, float, float, float, float, float, float, int, int, S16);
    void Func_00558b10();
    void Func_00558b30();
    void Func_00558b80();
    int Func_00559080(int);
    void Func_005590e0(int, int, int, float, float, float, float, float, int, int, int, int);
    void Func_005591a0(int, unsigned char, int);
    void Func_00559200(int, int, int, int, int);
    void Func_00559270(int);
    int Func_00559390();
    void Func_005593c0();
    int Func_005593d0();
    void Func_005594b0();
    int Func_00559630(int, int, int, int, int, float, float, int, unsigned char, unsigned char, unsigned char, float, int);
    void Func_00559800();
    void Func_00559d40();
    void Func_00559d60(int, int);
    void Func_00559da0(int, unsigned char);
    void Func_00559de0(int, int, int, int, int, int);
    void Func_00559fa0(int);
    void Func_0055a000(int, int, int);
    int Func_0055a070(int, int, int, int, int, int, int, unsigned char, unsigned char);
    int Func_0055a210(int);
    void Func_0055a240(int, int, int, int, int, int, int);
    void Func_0055a340(int);
    void Func_0055a380();
    int Func_0055a700(const char *, int, int, int);
    int Func_0055a700(int, int, int, int);
    void Func_0055a7d0();
    int Func_0055a850();
    int Func_0055aa20(int);
    void Func_0055aab0();
    int Func_0055ab40(int);
    int Func_0055ab90(int);
    int Func_0055abc0(const char *, int, int, int);
    int Func_0055abc0(int, int, int, int);
    void Func_0055ac90();
    int Func_0055ad10();
    int Func_0055aef0(int);
    void Func_0055af80();
    int Func_0055b010(int);
    int Func_0055b060(int);
    int Func_0055b090();
    int Func_0055b0f0(int);
    int Func_0055b150();
    int Func_0055b160();
    int Func_0055b170(int);
    int Func_0055b1a0();
    bool Func_0055b1c0(int);
    bool Func_0055b1e0();
    void Func_0055b200(int);
    int Func_0055b210(int);
    int Func_0055b3c0();
    int Func_0055b3d0(int);
    int Func_0055b400();
    void Func_0055b420();
    bool Func_0055b710(int);
    void Func_0055b830();
    void Func_0055b8b0();
    void Func_0055b8c0(int);
    void Func_0055bf90();
    void Func_0055bfc0();
    int Func_0055c050(int);
    bool Func_0055c150();
    void Func_0055c1d0();
    void Func_0055c5c0(int, int, int);
    void Func_0055c750(int);
    int Func_0055c7f0();
    int Func_0055c810();
    int Func_0055c850();
    void Func_0055c890();
    int Func_0055cf30(int, int, float, int, int);
    int Func_0055d060();
    void Func_0055e160();
    int Func_0055e4f0(int);
    int Func_0055e590();
    int Func_0055e5a0();
    int Func_0055e5b0();
    int Func_0055e5d0(int);
    void Func_0055e600();
    void Func_0055e630();
    bool Func_0055eb60();
    bool Func_005cf250(const char *, int, int, int);
    bool Func_005cf250(int, int, int, int);
    int Func_005cff50(const char *, const char *, int, int, int);
    int Func_005d05d0(const char *);
    int Func_005d2a20(int, int, const char *, int, int);
    bool Func_005d4360();
    int Func_005daac0(int, int, int, float, int, int, int, int, int, int);
    int Func_006107e0(float);
    int Func_00636db0();
    int Func_00654030(const char *);
    int Func_00670bc0(int, int, int, int);
    int Func_006710d0(int, int);
    int Func_0067e840(int);
    int Func_0067f490(int, int, int);
    int Func_0067f770();
    int Func_0067f980(int, int, int, int, float);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00685200(int, int);
    int Func_006859b0(int, int, int);
    int Func_0069f530(int);
    int Func_006a08b0(int);
    int Func_006a09d0(int, float, float, float);
    int Func_006a0bc0(int, float);
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5300(int);
    int Func_006a5460();
    int Func_006a55b0(int);
    int Func_006a5620(int);
    bool Func_006a9210(int, int);
    int Func_006a9760(int);
};

int Func_004022e0(const char *);
int Func_00505b00(int, int, const char *, int);
int Func_005545f0(int, int);
void Func_00554650(int, char, unsigned char);
int Func_00554650(int, int, int);
int Func_005546d0(int);
int Func_00554760(int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_006ed06e(int, int, int);

class Class_004b7600 : public Unk {
public:
    int Func_00558330(int a0);
    int Func_0055b0f0(int a0);
    int Func_0055b210(int a0);
    int Func_0055e4f0(int a0);

    int m_0;
    char pad4[0x19];
    unsigned char m_1d;
    char pad1e[0x212];
    int m_230;
    int m_234;
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    int m_240;
    int m_244;
    char pad248[0xa0];
    float m_2e8;
    float m_2ec;
    int m_2f0;
    int m_2f4;
    int m_2f8;
    char pad2fc[0x8];
    unsigned char m_304;
    char pad305[0x106];
    unsigned char m_40b;
    char pad40c[0x4];
    unsigned char m_410;
    char pad411[0x7];
    unsigned char m_418;
    char pad419[0xb];
    float m_424;
    int m_428;
    int m_42c;
    int m_430;
    int m_434;
    int m_438;
    int m_43c;
    int m_440;
    int m_444;
};

class Class_004cada0 : public Unk {
public:
    void Func_00557970();
    void Func_00558180();
    void Func_0055e160();

    int m_0;
    char pad4[0x478];
    int m_47c;
    int m_480;
    char pad484[0x24];
    unsigned char m_4a8;
    char pad4a9[0x9b];
    unsigned char m_544;
    char pad545[0x57];
    float m_59c;
};

class Class_0054dee0 : public Unk {
public:
    int Func_005513a0(int a0);
};

class Class_0054df20 : public Unk {
public:
    void Func_005506a0();
    int Func_00551570(int a0);
    unsigned char Func_005515f0(int a0);
    void Func_005516e0(int a0, int a1);
    bool Func_005517a0(int a0, int a1);
    int Func_005524d0(int a0);
    int Func_00553710();
    void Func_00553750(int a0);
    void Func_005538c0(int a0);
    int Func_00553a40();
    bool Func_00553a70();
    bool Func_00553b40(int a0);
    bool Func_00553b80(int a0, int a1, unsigned char a2);
    bool Func_00553c40(int a0, int a1, unsigned char a2);
    int Func_00553c80();
    int Func_00553cb0(int a0);
    int Func_00553cf0(int a0);
    int Func_00553d10();
    bool Func_00553d60(int a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x47a4];
    int m_47b4;
    unsigned char m_47b8;
    char pad47b9[0x3];
    int m_47bc;
    int m_47c0;
    int m_47c4;
    int m_47c8;
};

class Class_0054e110 : public Unk {
public:
    void Func_00553dc0(int a0, int a1, int a2);
};

class Class_00550380 : public Unk {
public:
    int Func_00550380(int a0);
};

class Class_005504a0 : public Unk {
public:
    unsigned char Func_005504a0(int a0);

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    char pad8[0x46aa];
    char m_46b2;
};

class Class_00550530 : public Unk {
public:
    unsigned char Func_00550530(int a0);

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    char pad8[0x4676];
    unsigned char m_467e;
    char pad467f[0x33];
    char m_46b2;
    char pad46b3[0x105];
    unsigned char m_47b8;
    char pad47b9[0x3];
    int m_47bc;
    int m_47c0;
    int m_47c4;
};

class Class_005507f0 : public Unk {
public:
    int Func_005507f0();
    int Func_00553de0(int a0, int a1);
    int Func_00554350(int a0);
};

class Class_00550830 : public Unk {
public:
    bool Func_00550830();
    bool Func_00550880();
    int Func_005544b0(int a0);

    char pad0[0x4680];
    int m_4680;
    char pad4684[0xc];
    int m_4690;
};

class Class_00552670 : public Unk {
public:
    void Func_00552670();

    char pad0[0x8];
    unsigned char m_8;
    char pad9[0x16ef];
    unsigned char m_16f8;
};

class Class_005526c0 : public Unk {
public:
    void Func_005526c0();

    char pad0[0x16e8];
    int m_16e8;
};

class Class_005527d0 : public Unk {
public:
    void Func_005527d0();

    char pad0[0x16e8];
    int m_16e8;
};

class Class_00552890 : public Unk {
public:
    void Func_00552890(int a0);

    char pad0[0xc];
    int m_c;
    char pad10[0x469c];
    int m_46ac;
};

class Class_00552920 : public Unk {
public:
    void Func_00552920(int a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4694];
    int m_46a4;
    int m_46a8;
    int m_46ac;
    char pad46b0[0x1];
    unsigned char m_46b1;
};

class Class_005536f0 : public Unk {
public:
    int Func_005536f0();
};

class Class_00553db0 : public Unk {
public:
    int Func_00553db0(int a0);
};

class Class_00553dd0 : public Unk {
public:
    void Func_00553dd0(int a0, int a1);
};

class Class_005546f0 : public Unk {
public:
    int Func_005546f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00554820 : public Unk {
public:
    int Func_00554820();

    S16 m_0;
    unsigned char m_10;
    char pad11[0x12a];
    unsigned char m_13b;
    float m_13c;
    int m_140;
    char pad144[0x1];
    unsigned char m_145;
    unsigned char m_146;
    char pad147[0x1];
    float m_148;
    float m_14c;
    float m_150;
    float m_154;
    char pad158[0x8];
    float m_160;
    char pad164[0x24];
    int m_188;
    int m_18c;
};

class Class_005549f0 : public Unk {
public:
    int Func_005549f0(int a0);

    S320 m_0;
};

class Class_00554a20 : public Unk {
public:
    bool Func_00554a20();

    char pad0[0x174];
    float m_174;
    char pad178[0xc];
    float m_184;
};

class Class_00554a60 : public Unk {
public:
    void Func_00554a60(int a0, int a1, int a2, int a3, float a4, unsigned char a5, int a6);

    S16 m_0;
    char pad10[0x12b];
    unsigned char m_13b;
    float m_13c;
    int m_140;
    unsigned char m_144;
    char pad145[0x1];
    unsigned char m_146;
    char pad147[0x1];
    float m_148;
    float m_14c;
    float m_150;
    float m_154;
    char pad158[0x8];
    float m_160;
    char pad164[0x4];
    float m_168;
    float m_16c;
    float m_170;
    float m_174;
    float m_178;
    float m_17c;
    float m_180;
    float m_184;
    int m_188;
    int m_18c;
    int m_190;
};

class Class_00555200 : public Unk {
public:
    void Func_00555200();
};

class Class_00555210 : public Unk {
public:
    int Func_00555210();

    char pad0[0x18];
    float m_18;
    float m_1c;
    float m_20;
    int m_24;
    int m_28;
    int m_2c;
    unsigned char m_30;
    unsigned char m_31;
};

class Class_00555270 : public Unk {
public:
    void Func_00555270();
};

class Class_00555280 : public Unk {
public:
    void Func_00555280();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
};

class Class_00555380 : public Unk {
public:
    void Func_00555380();
    void Func_005553e0();

    char pad0[0x4];
    int m_4;
    char pad8[0xc];
    int m_14;
};

class Class_00555480 : public Unk {
public:
    void Func_00555480(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0xc];
    int m_14;
};

class Class_005554d0 : public Unk {
public:
    int Func_005554d0(int a0);

    int m_0;
    int m_4;
    char pad8[0xc];
    int m_14;
};

class Class_005555d0 : public Unk {
public:
    void Func_005555d0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, int a7);
    void Func_005559d0(int a0, int a1, float a2, int a3, int a4);
    void Func_00555cf0(int a0, int a1, int a2, float a3, float a4, int a5);
    void Func_00555e00(int a0, int a1, float a2, float a3, int a4, int a5);

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    float m_18;
    char pad1c[0x15];
    unsigned char m_31;
};

class Class_00555fa0 : public Unk {
public:
    void Func_00555fa0(float a0, float a1, float a2, float a3, float a4, int a5, int a6);

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x1d];
    unsigned char m_31;
};

class Class_00556200 : public Unk {
public:
    void Func_00556200();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x4];
    int m_14;
};

class Class_00557480 : public Unk {
public:
    int Func_00557480(int a0, int a1, int a2, int a3);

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

class Class_00557550 : public Unk {
public:
    void Func_00557550();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00557790 : public Unk {
public:
    int Func_00557790();

    char pad0[0x14];
    float m_14;
    char pad18[0x10];
    float m_28;
    float m_2c;
    unsigned char m_30;
    char pad31[0x3];
    int m_34;
};

class Class_00557800 : public Unk {
public:
    void Func_00557800(int a0);
    int Func_00557830(int a0);
    int Func_00557870(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00557930 : public Unk {
public:
    float Func_00557930();

    float m_0;
    float m_4;
};

class Class_005581d0 : public Unk {
public:
    void Func_005581d0(int a0, int a1);

    char pad0[0x310];
    unsigned char m_310;
    char pad311[0x223];
    int m_534;
    float m_538;
    unsigned char m_53c;
    char pad53d[0x3];
    int m_540;
    unsigned char m_544;
};

class Class_005582f0 : public Unk {
public:
    void Func_005582f0();

    char pad0[0x534];
    int m_534;
};

class Class_00558310 : public Unk {
public:
    bool Func_00558310();

    char pad0[0x534];
    int m_534;
};

class Class_00558440 : public Unk {
public:
    void Func_00558440(int a0);

    char pad0[0x230];
    int m_230;
};

class Class_00558890 : public Unk {
public:
    int Func_00558890();

    char pad0[0x18];
    int m_18;
};

class Class_005588c0 : public Unk {
public:
    int Func_005588c0();
};

class Class_005588e0 : public Unk {
public:
    int Func_005588e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14);
};

class Class_00558b10 : public Unk {
public:
    void Func_00558b10();
    void Func_00558b30();

    int m_0;
    char pad4[0x14];
    int m_18;
};

class Class_00558b80 : public Unk {
public:
    void Func_00558b80();

    char pad0[0x10];
    int m_10;
    int m_14;
};

class Class_00559080 : public Unk {
public:
    int Func_00559080(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_005590e0 : public Unk {
public:
    void Func_005590e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, int a8, int a9, int a10, int a11);

    char pad0[0x10];
    int m_10;
};

class Class_005591a0 : public Unk {
public:
    void Func_005591a0(int a0, unsigned char a1, int a2);

    char pad0[0x10];
    int m_10;
};

class Class_00559200 : public Unk {
public:
    void Func_00559200(int a0, int a1, int a2, int a3, int a4);

    char pad0[0x10];
    int m_10;
};

class Class_00559270 : public Unk {
public:
    void Func_00559270(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
};

class Class_00559390 : public Unk {
public:
    int Func_00559390();

    char pad0[0x8];
    int m_8;
    char padc[0x8];
    int m_14;
};

class Class_005593c0 : public Unk {
public:
    void Func_005593c0();
};

class Class_005593d0 : public Unk {
public:
    int Func_005593d0();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_005594b0 : public Unk {
public:
    void Func_005594b0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_00559630 : public Unk {
public:
    int Func_00559630(int a0, int a1, int a2, int a3, int a4, float a5, float a6, int a7, unsigned char a8, unsigned char a9, unsigned char a10, float a11, int a12);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00559800 : public Unk {
public:
    void Func_00559800();
    void Func_00559d40();
    void Func_0055a380();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00559d60 : public Unk {
public:
    void Func_00559d60(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_00559da0 : public Unk {
public:
    void Func_00559da0(int a0, unsigned char a1);

    int m_0;
    int m_4;
};

class Class_00559de0 : public Unk {
public:
    void Func_00559de0(int a0, int a1, int a2, int a3, int a4, int a5);

    int m_0;
    int m_4;
};

class Class_00559fa0 : public Unk {
public:
    void Func_00559fa0(int a0);

    int m_0;
    int m_4;
};

class Class_0055a000 : public Unk {
public:
    void Func_0055a000(int a0, int a1, int a2);

    char pad0[0xc];
    int m_c;
};

class Class_0055a070 : public Unk {
public:
    int Func_0055a070(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7, unsigned char a8);

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
};

class Class_0055a210 : public Unk {
public:
    int Func_0055a210(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_0055a240 : public Unk {
public:
    void Func_0055a240(int a0, int a1, int a2, int a3, int a4, int a5, int a6);

    char pad0[0xc];
    int m_c;
};

class Class_0055a340 : public Unk {
public:
    void Func_0055a340(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_0055a700 : public Unk {
public:
    int Func_0055a700(int a0, int a1, int a2, int a3);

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

class Class_0055a7d0 : public Unk {
public:
    void Func_0055a7d0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0055aab0 : public Unk {
public:
    void Func_0055aab0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0055ab40 : public Unk {
public:
    int Func_0055ab40(int a0);
    int Func_0055ab90(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0055abc0 : public Unk {
public:
    int Func_0055abc0(int a0, int a1, int a2, int a3);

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

class Class_0055ac90 : public Unk {
public:
    void Func_0055ac90();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0055af80 : public Unk {
public:
    void Func_0055af80();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0055b010 : public Unk {
public:
    int Func_0055b010(int a0);
    int Func_0055b060(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0055b090 : public Unk {
public:
    int Func_0055b090();
};

class Class_0055b8b0 : public Unk {
public:
    void Func_0055b8b0();
};

class Class_0055bf90 : public Unk {
public:
    void Func_0055bf90();

    char pad0[0x410];
    unsigned char m_410;
};

class Class_0055bfc0 : public Unk {
public:
    void Func_0055bfc0();

    int m_0;
    char pad4[0x234];
    unsigned char m_238;
    char pad239[0xb];
    int m_244;
    char pad248[0x1c8];
    unsigned char m_410;
};

class Class_0055c050 : public Unk {
public:
    int Func_0055c050(int a0);
    void Func_0055c1d0();

    char pad0[0x230];
    unsigned char m_230;
    char pad231[0x3];
    int m_234;
    char pad238[0xc];
    int m_244;
    char pad248[0x4];
    int m_24c;
    char pad250[0x4];
    int m_254;
    char pad258[0x98];
    int m_2f0;
    int m_2f4;
    int m_2f8;
    char pad2fc[0x114];
    unsigned char m_410;
    char pad411[0x3];
    int m_414;
    char pad418[0x10];
    int m_428;
    int m_42c;
    int m_430;
    int m_434;
    int m_438;
    int m_43c;
    int m_440;
    int m_444;
};

class Class_0055c5c0 : public Unk {
public:
    void Func_0055c5c0(int a0, int a1, int a2);

    char pad0[0x230];
    unsigned char m_230;
    char pad231[0x3];
    int m_234;
    char pad238[0xc];
    int m_244;
    char pad248[0xa8];
    int m_2f0;
    int m_2f4;
    int m_2f8;
    char pad2fc[0x10];
    unsigned char m_30c;
    char pad30d[0xfd];
    unsigned char m_40a;
    unsigned char m_40b;
    char pad40c[0x4];
    unsigned char m_410;
    char pad411[0x7];
    unsigned char m_418;
};

class Class_0055c750 : public Unk {
public:
    void Func_0055c750(int a0);

    char pad0[0x41c];
    float m_41c;
    float m_420;
};

class Class_0055c7f0 : public Unk {
public:
    int Func_0055c7f0();

    char pad0[0x23c];
    int m_23c;
};

class Class_0055c810 : public Unk {
public:
    int Func_0055c810();
    void Func_0055c890();

    char pad0[0x23c];
    int m_23c;
    char pad240[0x4];
    int m_244;
    char pad248[0xa0];
    float m_2e8;
    char pad2ec[0x8];
    int m_2f4;
    int m_2f8;
    char pad2fc[0x8];
    unsigned char m_304;
    char pad305[0x10b];
    unsigned char m_410;
    char pad411[0x17];
    int m_428;
    int m_42c;
    int m_430;
    char pad434[0xc];
    int m_440;
    int m_444;
};

class Class_0055cf30 : public Unk {
public:
    int Func_0055cf30(int a0, int a1, float a2, int a3, int a4);
};

class EScriptControlHandler : public Unk {
public:
    int Func_00558370();
    int Func_00558380();
    int Func_00558390(int a0);
    int Func_005583c0();
    bool Func_005583e0(int a0);
    bool Func_00558460();
    void Func_00558830();

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
};

class ESelectionControlHandler : public Unk {
public:
    int Func_0055b150();
    int Func_0055b160();
    int Func_0055b170(int a0);
    int Func_0055b1a0();
    bool Func_0055b1c0(int a0);
    bool Func_0055b1e0();
    void Func_0055b200(int a0);

    int m_0;
};

class ESlideshowControlHandler : public Unk {
public:
    int Func_0055b3c0();
    int Func_0055b3d0(int a0);
    int Func_0055b400();
    void Func_0055b420();
    bool Func_0055b710(int a0);
    void Func_0055b830();
    void Func_0055b8c0(int a0);
    bool Func_0055c150();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    char pad231[0x3];
    int m_234;
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    int m_240;
    int m_244;
    float m_248;
    char pad24c[0x9c];
    float m_2e8;
    float m_2ec;
    int m_2f0;
    int m_2f4;
    int m_2f8;
    char pad2fc[0x8];
    unsigned char m_304;
    char pad305[0x3];
    int m_308;
    char pad30c[0xff];
    unsigned char m_40b;
    int m_40c;
    unsigned char m_410;
    char pad411[0x3];
    int m_414;
    unsigned char m_418;
    char pad419[0x3];
    float m_41c;
    char pad420[0x8];
    int m_428;
    int m_42c;
    int m_430;
    int m_434;
    int m_438;
    int m_43c;
    int m_440;
    int m_444;
};

class ETightropeControlHandler : public Unk {
public:
    int Func_0055e590();
    int Func_0055e5a0();
    int Func_0055e5b0();
    int Func_0055e5d0(int a0);
    void Func_0055e600();
    void Func_0055e630();
    bool Func_0055eb60();

    char pad0[0x230];
    int m_230;
    int m_234;
};

int Class_00550380::Func_00550380(int a0)
{
    S60 v91;
    int v83;
    int v70;
    S8 v59;
    unsigned char v45;
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)&v39)->Func_004202b0(0, 0);
    v26 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 9);
    if (v26 == 0) {
        ((Unk *)&v39)->Func_00426fa0();
        return ((Unk *)&v39)->Func_00408960(0, 0);
    }
    v5 = ((V5_i *)v26)->Call();
    v21 = 8;
    if (v21 > v5) {
        ((Unk *)&v39)->Func_00426fa0();
        return ((Unk *)&v39)->Func_00408960(0, 0);
    }
    ((Unk *)v26)->Func_006a9760((int)&v39);
    ((V1_i *)v26)->Call();
    v45 = 0;
    v70 = ((Unk *)&v39)->Func_00408bc0(1, 1, 0);
    (v83 = v28 + v70) ? (*(unsigned char *)v83 = v45, v83) : 0;
    v11 = v28;
    v11 = v11 + v21;
    Func_00553e20(v11, -1, 1);
    ((Unk *)&v39)->Func_00426fa0();
    return ((Unk *)&v39)->Func_00408960(0, 0);
}

unsigned char Class_005504a0::Func_005504a0(int a0)
{
    if (a0 == 0) {
        return 0;
    }
    (int)strncpy((char *)((int)this + 0x4580), (const char *)a0, 255);
    m_4 = 9;
    if (!Func_00550980(0)) {
        m_0 = 0;
    } else {
        if (m_46b2) {
            ((Unk *)g_78bc20)->Func_004ffa40((int)this + 0x46b2, 0);
            m_0 = 1;
        }
    }
    return m_0;
}

unsigned char Class_00550530::Func_00550530(int a0)
{
    double v11;
    S504 v5;

    m_47c0 = a0;
    if (!*(char *)(a0 + 0x1f5)) {
        return 0;
    }
    m_4 = 7;
    (int)strncpy((char *)((int)this + 0x4580), (const char *)(a0 + 1), 255);
    m_467e = 0;
    if (!Func_00550980(0)) {
        m_47b8 = 1;
        m_47bc = 0;
        _snprintf((char *)(int)&v5, 0x1f4, "%s", ((Unk *)g_78bc20)->Func_00504bf0("/GLZE018TO/"));
        m_47c4 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0((int)&v5, 8, 0, 0);
        m_0 = 0;
    } else {
        v11 = *(double *)(g_78bc20 + 0x150);
        *(double *)(g_78bc20 + 0x160) = v11;
        if (m_46b2) {
            ((Unk *)g_78bc20)->Func_004ffa40((int)this + 0x46b2, 0);
            m_0 = 1;
        }
    }
    return m_0;
}

void Class_0054df20::Func_005506a0()
{
    int v5;

    if (m_47b8) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_006710d0(m_47c4, 0);
        if (m_47bc == 1) {
            switch (v5) {
            case 7:
                return;
                break;
            case 0:
                if (m_47c0 != 0) {
                    Func_0054dff0(m_47c0);
                    m_47c0 = 0;
                }
                m_47bc = 0;
                m_47b8 = 0;
                break;
            case 1:
                m_47bc = 0;
                m_47b8 = 0;
                return;
            }
        } else {
            if (m_47bc == 2) {
                switch (v5) {
                case 7:
                    return;
                    return;
                case 3:
                    m_47bc = 0;
                    m_47b8 = 0;
                    m_47c8 = 0;
                    return;
                case 4:
                    m_47bc = 0;
                    m_47b8 = 0;
                    exit(0);
                    m_47c8 = 0;
                }
            }
        }
    }
}

int Class_005507f0::Func_005507f0()
{
    int v5;

    v5 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    return Func_005cfee0(v5, "Saving", 0, 1, 0);
}

bool Class_00550830::Func_00550830()
{
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00654030("InGameMenu");
    v11 = *(int *)(v5 + 0x184);
    ((Unk *)v11)->Func_00636db0();
    return Func_00550880();
}

bool Class_00550830::Func_00550880()
{
    int v70;
    int v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = g_78bc20 + 0x9a34;
    v5 = ((Unk *)v39)->Func_005d05d0("Global");
    v45 = m_4680;
    v21 = v45;
    v59 = m_4690;
    v11 = v59;
    while (v11 != 0) {
        v70 = v11;
        v11 = *(int *)v11;
        v26 = *(int *)(v70 + 8);
        _snprintf((char *)(int)&v28, 255, "self.%s = { } ", v26);
        *(char *)((char *)&v28 + 254) = 0;
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v28, v5, 0, 0);
    }
    return ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250("self.player.saved = self.saved", v5, 0, 0);
}

int Class_0054dee0::Func_005513a0(int a0)
{
    S60 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = (int)"SavedGames\\savegameprefs.ini";
    v11 = ((V0_iiii *)g_781d90)->Call(v21, 0x400, 0);
    if (v11 == 0) {
        v91 = (int)_strdup("player.stats");
        ((Unk *)a0)->Func_006a5300(v91);  // ResourceList::PushFront
        v92 = (int)_strdup("saved");
        return ((Unk *)a0)->Func_006a5300(v92);  // ResourceList::PushFront
    }
    ((Unk *)&v39)->Func_004202b0(0, 0);
    ((Unk *)v11)->Func_006a9760((int)&v39);
    ((V1_i *)v11)->Call();
    v70 = 0;
    v93 = ((Unk *)&v39)->Func_00408bc0(1, 1, 0);
    (v94 = v28 + v93) ? (*(unsigned char *)v94 = v70, v94) : 0;
    v5 = v28;
    while (v26 = Func_00554760((int)&v5), v26 != 0) {
        if (!strncmp((const char *)v26, "--", 2)) {
            continue;
        }
        v45 = strlen((const char *)v26);
        v83 = (int)_aligned_malloc(v45 + 1, 16);
        v59 = v83;
        (int)strncpy((char *)v59, (const char *)v26, v45 + 1);
        *(unsigned char *)(v59 + v45) = 0;
        ((Unk *)a0)->Func_006a5300(v59);  // ResourceList::PushFront
    }
    ((Unk *)&v39)->Func_00426fa0();
    return ((Unk *)&v39)->Func_00408960(0, 0);
}

int Class_0054df20::Func_00551570(int a0)
{
    int v11;
    int v5;

    m_c = a0;
    v5 = *(int *)(g_78bc20 + 0x8c80);
    *(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244) = *(unsigned char *)(*(int *)(g_78bc20 + 0x88c4) + 0x238);
    v11 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)(int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)])->Func_005536f0();
}

unsigned char Class_0054df20::Func_005515f0(int a0)
{
    S28 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    unsigned char v28;
    unsigned char v26;
    S8 v21;
    int v11;
    int v5;

    ((Unk *)&v21)->Func_004202b0(0, 0);
    ((Unk *)&v21)->Func_00499920(0xf000, 1);
    v45 = (unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff;
    Func_006ed06e(v11, 0, v45);  // msvcr90.dll!memset
    v5 = ((V0_iiii *)g_781d90)->Call(a0, 0xb00, 9);
    if (v5 == 0) {
        v26 = 0;
        ((Unk *)&v21)->Func_00426fa0();
        ((Unk *)&v21)->Func_00408960(0, 0);
        return v26;
    }
    v70 = (unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff;
    v83 = v11;
    ((V3_iii *)v5)->Call(v83, K(1) * v70);
    ((V1_i *)v5)->Call();
    v28 = 1;
    ((Unk *)&v21)->Func_00426fa0();
    ((Unk *)&v21)->Func_00408960(0, 0);
    return v28;
}

void Class_0054df20::Func_005516e0(int a0, int a1)
{
    int v28;
    S504 v26;
    S504 v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v26, (const char *)a1, 0x1f4);
    *(char *)((char *)&v26 + 499) = 0;
    v5 = (int)strrchr((const char *)(int)&v26, 92);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)v5 = 0;
    v28 = 0;
    for (; v28 < 7; v28 = v28 + 1) {
        _snprintf((char *)(int)&v21, 0x1f4, "%s\\SavedGame%d", (int)&v26, v28);
        *(char *)((char *)&v21 + 499) = 0;
        Func_005515f0((int)&v21);
    }
}

bool Class_0054df20::Func_005517a0(int a0, int a1)
{
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    if (a0 >= 3) {
        return false;
    }
    v26 = *(unsigned char *)((int)this + a0 * 0x1724 + 0x170c);
    if (v26) {
        Func_005524d0(a0);
    }
    m_c = a0;
    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 == 0) {
        return false;
    }
    v28 = v5 + 0x16ec;
    ((Unk *)v28)->Func_0040ba30(a1, -1);
    v11 = 0;
    for (; v11 < 7; v11 = v11 + 1) {
        v21 = AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, v11);
        *(unsigned char *)(v21 + 0x1f5) = 0;
    }
    if ((unsigned char)Func_00553a40()) {
        Func_00551900(m_c, 0);
        if (!*(unsigned char *)(g_78bc20 + 0x9579)) {
            v39 = *(int *)(v5 + 0x16e8);
            Func_005516e0(m_c, v39);
        }
        Func_00552aa0(0);
    }
    v45 = *(int *)(g_78bc20 + 0x8c80);
    ((Unk *)(int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)])->Func_005536f0();
    return true;
}

int Class_0054df20::Func_005524d0(int a0)
{
    S16 v11;
    int v5;

    v5 = (int)&((S5924 *)((int)this + 20))[a0];
    if (v5 != 0) {
        ((Unk *)g_78bc20)->Func_005356e0(v5 + 47);
        ((Unk *)v5)->Func_0054dca0();
    }
    return Func_00552aa0(0);
}

void Class_00552670::Func_00552670()
{
    int v11;
    int v5;

    v11 = (int)this + 0x16ec;
    ((Unk *)v11)->Func_0040ba30("", -1);
    m_8 = 1;
    ((Unk *)((int)this + 12))->Func_0054dc30();
    m_16f8 = 1;
}

void Class_005526c0::Func_005526c0()
{
    int v26;
    S264 v21;
    int v11;
    int v5;

    v26 = m_16e8;
    (int)strncpy((char *)(int)&v21, (const char *)Slot(m_16e8), strlen((const char *)v26) + 1);
    (int)strncat((char *)(int)&v21, ".ini", 4);
    v5 = fopen((int)&v21, "w");
    if (v5 != 0) {
        ((Unk *)((int)this + 0x16fc))->Func_00518570(v5);
        ((Unk *)((int)this + 0x1710))->Func_00518570(v5);
        fclose(v5);
    }
}

void Class_005527d0::Func_005527d0()
{
    int v26;
    S264 v21;
    int v11;
    int v5;

    v26 = m_16e8;
    _snprintf((char *)(int)&v21, 0x104, "%s\\%s.ini", *(int *)(g_781d90 + 12), v26);
    v5 = fopen((int)&v21, "r");
    if (v5 != 0) {
        ((Unk *)((int)this + 0x16fc))->Func_00518390(v5);
        fseek(v5, 0, 0);
        ((Unk *)((int)this + 0x1710))->Func_00518390(v5);
        fclose(v5);
    }
}

void Class_00552890::Func_00552890(int a0)
{
    int v5;

    v5 = AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, a0);
    if (v5 != 0) {
        *(unsigned char *)v5 = 0;
        *(unsigned char *)(v5 + 0x1f5) = 0;
        *(unsigned char *)(v5 + 1) = 0;
        *(int *)((int)this + m_c * 0x1724 + 24) = *(int *)((int)this + m_c * 0x1724 + 24) - 1;
        m_46ac = m_46ac - 1;
    }
}

void Class_00552920::Func_00552920(int a0, int a1)
{
    int v21;
    int v11;
    S504 v5;

    v21 = (int)&((S5924 *)((int)this + 20))[m_c];
    _snprintf((char *)(int)&v5, 0x1f4, "%s\\SavedGame%d", v21 + 47, a0);
    *(char *)((char *)&v5 + 499) = 0;
    v11 = AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, a0);
    (int)strncpy((char *)(v11 + 1), (const char *)(int)&v5, 0x1f4);
    *(unsigned char *)(v11 + 0x1f4) = 0;
    *(unsigned char *)v11 = 1;
    (int)strncpy((char *)(v11 + 0x1f5), (const char *)a1, 255);
    *(unsigned char *)(v11 + 0x2f3) = 0;
    *(int *)((int)this + m_c * 0x1724 + 24) = *(int *)((int)this + m_c * 0x1724 + 24) + 1;
    m_46ac = m_46ac + 1;
    m_46a8 = v11;
    m_46a4 = m_c;
    m_46b1 = 1;
}

int Class_005536f0::Func_005536f0()
{
    return ((Unk *)g_78bc20)->Func_004faca0();
}

int Class_0054df20::Func_00553710()
{
    int v21;
    int v11;
    int v5;

    v11 = Func_00553cb0(m_47b4);
    v21 = 105;
    v5 = v11 + v21;
    return v5;
}

void Class_0054df20::Func_00553750(int a0)
{
    int v59;
    S504 v45;
    S256 v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    if (m_47b8) {
        return;
    }
    if (a0 == 0) {
        m_47bc = 2;
        m_47b8 = 1;
    }
    v5 = 0;
    v26 = Func_00553710();
    v59 = Func_00553d10();
    if ((unsigned int)v26 < v59) {
        return;
    }
    v11 = v26 - v59;
    m_47c8 = v26;
    (int)strncpy((char *)(int)&v21, (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZD560TO/"), 255);
    (int)strncpy((char *)(int)&v39, (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZD561TO/"), 255);
    _snprintf((char *)(int)&v45, 0x1f4, "%s\n %s %d %s", ((Unk *)g_78bc20)->Func_00504bf0("/GLZD348TO/"), (int)&v21, v11, (int)&v39);
    *(char *)((char *)&v45 + 499) = 0;
    m_47c4 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0((int)&v45, 8, a0, 0);
}

void Class_0054df20::Func_005538c0(int a0)
{
    int v45;
    int v39;
    S504 v28;
    S256 v26;
    S256 v21;
    int v11;
    int v5;

    if (m_47b8) {
        return;
    }
    m_47bc = 2;
    m_47b8 = 1;
    v5 = 0;
    m_47c8 = Func_00553cb0(a0);
    v45 = Func_00553d10();
    v39 = 0;
    if ((unsigned int)m_47c8 > v45) {
        v39 = m_47c8 - v45;
    } else {
        return;
    }
    (int)strncpy((char *)(int)&v21, (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZD560TO/"), 255);
    (int)strncpy((char *)(int)&v26, (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZD561TO/"), 255);
    _snprintf((char *)(int)&v28, 0x1f4, "%s\n %s %d %s", ((Unk *)g_78bc20)->Func_00504bf0("/GLZD348TO/"), (int)&v21, v39, (int)&v26);
    *(char *)((char *)&v28 + 499) = 0;
    m_47c4 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0((int)&v28, 8, 0, 0);
}

int Class_0054df20::Func_00553a40()
{
    int v11;
    int v5;

    v5 = Func_00553710();
    v11 = Func_00553d10();
    return (int)((unsigned int)v5 < v11);
}

bool Class_0054df20::Func_00553a70()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_47b4;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v39 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    v45 = *(int *)(v39 + 0x16e8);
    v5 = v45;
    if (v5 != 0) {
        v21 = ((V0_iiii *)g_781d90)->Call(v5, 0x400, 4);
        if (v21 != 0) {
            v11 = v11 - 0x2000;
            v26 = ((V5_i *)v21)->Call();
            v11 = v11 - v26;
            ((V1_i *)v21)->Call();
            v21 = 0;
            if (v11 < 0) {
                v11 = 0;
            }
        }
    }
    return Func_00553d60(v11, 0);
}

bool Class_0054df20::Func_00553b40(int a0)
{
    int v5;

    v5 = Func_00553c80();
    if (a0 != 0) {
        *(int *)a0 = v5;
    }
    return Func_00553d60(v5, 0);
}

bool Class_0054df20::Func_00553b80(int a0, int a1, unsigned char a2)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = Func_0054e610(a0, 0, 0);
    v21 = Func_00553cb0(v26);
    v11 = Func_00553cb0(a1);
    v21 = (unsigned int)v21 > 15 ? v21 : 15;
    v28 = 0;
    if ((unsigned int)v21 > v11) {
        v28 = v21 - v11;
    }
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553d10();
    if ((unsigned int)v28 > v5) {
        if (a2) {
            Func_005538c0(Func_00553cf0(v28));
        }
        return false;
    }
    return true;
}

bool Class_0054df20::Func_00553c40(int a0, int a1, unsigned char a2)
{
    int v5;

    v5 = Func_0054f570(a0);
    return Func_00553b80(a1, v5, a2);
}

int Class_0054df20::Func_00553c80()
{
    int v5;

    v5 = 0;
    v5 = Func_0054e610("Autosave", 0, 0) + v5;
    return v5;
}

int Class_0054df20::Func_00553cb0(int a0)
{
    int v11;
    int v5;

    v5 = 0x1000;
    v11 = (unsigned int)a0 / (unsigned int)v5;
    if ((unsigned int)a0 % (unsigned int)v5 > 0) {
        v11 = v11 + 1;
    }
    return v11;
}

int Class_0054df20::Func_00553cf0(int a0)
{
    int v5;

    v5 = a0 << 12;
    return v5;
}

int Class_0054df20::Func_00553d10()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (GetDiskFreeSpaceA(0, (int)&v26, (int)&v21, (int)&v11, (int)&v5)) {
        return Func_00553cb0(v21 * v26 * v11);
    } else {
        return 0;
    }
}

bool Class_0054df20::Func_00553d60(int a0, int a1)
{
    int v5;

    if (a0 == 0) {
        return true;
    }
    v5 = Func_00553cf0(Func_00553d10());
    if (a1 != 0) {
        *(int *)a1 = a0 - v5;
    }
    if ((unsigned int)v5 < a0) {
        return false;
    } else {
        return true;
    }
}

int Class_00553db0::Func_00553db0(int a0)
{
    return 0;
}

void Class_0054e110::Func_00553dc0(int a0, int a1, int a2)
{
}

void Class_00553dd0::Func_00553dd0(int a0, int a1)
{
}

int Class_005507f0::Func_00553de0(int a0, int a1)
{
    return ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2a20(a0, (int)&a1, "Global", (int)this + 0x4680, g_7808f4);
}

int Class_005507f0::Func_00554350(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    Func_005507f0();
    ((Unk *)&v21)->Func_00484550(0, 0);
    Func_00553de0((int)&v21, -1);
    v5 = 0;
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff); v26 = v26 + 1) {
        v28 = v26 * 12 + v11;
        v5 = v5 + (((unsigned int)*(int *)v28 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)v28 >> 5 & 0x7ffffff) - 1 : 0);
    }
    if (((unsigned int)*(int *)(a0 + 4) >> 1 & 0x7fffffff) < v5) {
        ((Unk *)a0)->Func_00408960(1, v5);
    }
    v39 = 0;
    for (; (unsigned int)v39 < ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff); v39 = v39 + 1) {
        v45 = v39 * 12 + v11;
        ((Unk *)a0)->Func_004ea8a0(Slot(*(int *)(v45 + 8)), ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff) - 1 : 0);
    }
    ((Unk *)&v21)->Func_00485280();
    Space<84>();
    return ((Unk *)&v21)->Func_00408960(0, 0);
}

int Class_00550830::Func_005544b0(int a0)
{
    Func_00550830();
    return Func_00553e20(*(int *)(a0 + 8), -1, 1);
}

int Func_005545f0(int a0, int a1)
{
    S28 v21;
    int v11;
    int v5;

    v5 = *(int *)(a1 + 8);
    v11 = (int)strrchr((const char *)v5, 92);
    if (v11 == 0) {
        ((Unk *)a0)->Func_0040af40(26, 0);
        return a0;
    }
    ((Unk *)a0)->Func_0040af40(26, 0);
    ((Unk *)a0)->Func_0040ba30(v5, v11 - v5);
    return a0;
}

void Func_00554650(int a0, char a1, unsigned char a2)
{
    int v11;
    int v5;

    if (((unsigned int)*(int *)a0 >> 5 & 0x7ffffff)) {
        v11 = ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff) - 1;
    } else {
        v11 = 0;
    }
    if (v11 == 0) {
        return;
    }
    v5 = *(int *)(a0 + 8);
    while (*(char *)v5) {
        if (*(char *)v5 == a1) {
            *(unsigned char *)v5 = a2;
        }
        v5 = v5 + 1;
    }
}

int Func_005546d0(int a0)
{
    return Func_00554650(a0, 58, 45);
}

int Class_005546f0::Func_005546f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Func_00554760(int a0)
{
    int v5;

    if (*(int *)a0 == 0) {
        return 0;
    }
    while (*(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (!*(char *)*(int *)a0) {
        return 0;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 && *(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(char *)*(int *)a0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

int Class_00554820::Func_00554820()
{
    float v117;
    float v113;
    int v94;
    int v93;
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

    m_10 = 0;
    m_13c = 0.0f;
    (*(float *)&m_0) = 0.0f;
    F(float, 0x4) = 0.0f;
    F(float, 0x8) = 0.0f;
    F(float, 0xc) = 0.0f;
    v94 = 2;
    v93 = (int)this + 0x168;
    while ((v94 = v94 - 1) >= 0) {
        v93 = v93 + 16;
    }
    m_18c = 0;
    m_188 = 0;
    m_145 = 0;
    m_146 = 1;
    m_150 = 0.0f;
    m_154 = 0.0f;
    m_148 = 0.0f;
    m_14c = 0.0f;
    m_160 = 0.0f;
    v113 = m_150;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = v113;
    *(S16 *)((int)this + 0x168) = *(S16 *)&v26;
    v117 = m_154;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = v117;
    *(S16 *)((int)this + 0x178) = *(S16 *)&v59;
    v92 = 0.0f;
    v91 = 0.0f;
    v83 = 0.0f;
    v70 = 1.0f;
    m_0 = *(S16 *)&v92;
    m_10 = 0;
    m_140 = 2;
    m_160 = 0.0f;
    (int)strncpy((char *)((int)this + 16), "", 0x12c);
    m_13b = 0;
    return (int)this;
}

int Class_005549f0::Func_005549f0(int a0)
{
    *(S320 *)a0 = m_0;
    return a0;
}

bool Class_00554a20::Func_00554a20()
{
    if (m_184 <= 0.0f && m_174 <= 0.0f) {
        return true;
    }
    return false;
}

void Class_00554a60::Func_00554a60(int a0, int a1, int a2, int a3, float a4, unsigned char a5, int a6)
{
    m_190 = a6;
    m_144 = a5;
    m_18c = 0;
    m_188 = 0;
    *(S16 *)((int)this + 0x178) = *(S16 *)a0;
    *(S16 *)((int)this + 0x168) = *(S16 *)a2;
    if (strcmp((const char *)(a1), (const char *)("")) != 0) {
        m_18c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(a1, 8, 0);
        m_178 = 1.0f;
        m_17c = 1.0f;
        m_180 = 1.0f;
    }
    if (strcmp((const char *)(a3), (const char *)("")) != 0) {
        m_188 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(a3, 8, 0);
        m_168 = 1.0f;
        m_16c = 1.0f;
        m_170 = 1.0f;
    }
    m_154 = m_184;
    m_150 = m_174;
    m_160 = a4;
    m_146 = 0;
    m_14c = 0.0f;
    m_148 = 0.0f;
    m_0 = *(S16 *)a2;
    F(float, 0xc) = *(float *)(a0 + 12);
    (int)strncpy((char *)((int)this + 16), (const char *)a3, 0x12c);
    m_13b = 0;
    if (m_174 > m_184) {
        m_140 = 1;
    } else {
        m_140 = 2;
    }
    if (a4 == 0.0f) {
        F(float, 0xc) = *(float *)(a2 + 12);
    }
    m_13c = 0.0f;
}

void Class_00555200::Func_00555200()
{
}

int Class_00555210::Func_00555210()
{
    m_18 = 0.8f;
    m_1c = 0.8f;
    m_20 = 1.0f;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_31 = 0;
    return (int)this;
}

void Class_00555270::Func_00555270()
{
}

void Class_00555280::Func_00555280()
{
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource\\Textures\\phatline_white.tga", 1, 0);
    if (v5 == 0) {
        v5 = *(int *)(g_78bc20 + 0x80b8);
    }
    m_8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(m_8, (int)this + 12, (int)this + 16);
    v11 = (int)_aligned_malloc(48, 16);
    m_4 = v11 != 0 ? ((Unk *)v11)->Func_00557480("2D Lines", 100, 0, 15) : 0;
    v21 = (int)_aligned_malloc(0x190, 16);
    m_14 = v21;
    Func_006ed06e(m_14, 0, 0x190);  // msvcr90.dll!memset
    m_0 = 0;
}

void Class_00555380::Func_00555380()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 100; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[v5]);
        if (v11 == 0) {
            continue;
        }
        ((Unk *)m_4)->Func_00557800(*(int *)v11);
    }
}

void Class_00555380::Func_005553e0()
{
    int v5;

    Func_00555380();
    if (m_14 != 0) {
        v5 = m_14;
        _aligned_free((void *)v5);
        m_14 = 0;
    }
    if (m_4 != 0) {
        delete (D_00557550 *)m_4;
        m_4 = 0;
    }
}

void Class_00555480::Func_00555480(int a0)
{
    int v5;

    v5 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[a0]);
    if (v5 == 0) {
        return;
    }
    *(float *)(v5 + 44) = 0.0f;
    *(unsigned char *)(v5 + 48) = 1;
}

int Class_005554d0::Func_005554d0(int a0)
{
    int v11;
    int v5;

    if (*(int *)(m_4 + 16) + 1 > 100) {
        return -1;
    }
    v11 = ((Unk *)m_4)->Func_005575c0();
    if (v11 == 0) {
        return -1;
    }
    v5 = ((Unk *)m_4)->Func_00557870(v11);
    *(float *)(v5 + 20) = *(float *)(a0 + 20);
    *(S16 *)(v5 + 24) = *(S16 *)(a0 + 24);
    *(S8 *)(v5 + 12) = *(S8 *)(a0 + 12);
    *(S8 *)(v5 + 4) = *(S8 *)(a0 + 4);
    *(float *)(v5 + 40) = *(float *)(a0 + 40);
    *(int *)(v5 + 52) = *(int *)(a0 + 52);
    ((int *)m_14)[m_0] = v11;
    m_0 = m_0 + 1;
    if (m_0 >= 100) {
        m_0 = 0;
    }
    return m_0 - 1;
}

void Class_005555d0::Func_005555d0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, int a7)
{
    S44 v8;
    S60 v157;
    S60 v153;
    int v117;
    int v113;
    S16 v94;
    S12 v93;
    int v92;
    int v91;
    int v83;
    S48 v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    S8 v11;
    int v5;

    ((Unk *)&v70)->Func_00430130();
    v5 = 0;
    v83 = 0;
    v45 = 2;
    v59 = 3;
    v117 = 4;
    v113 = (int)&v39;
    while ((v117 = v117 - 1) >= 0) {
        *(float *)(v113 + 8) = 0.0f;
        *(float *)(v113 + 4) = 0.0f;
        *(float *)v113 = 0.0f;
        v113 = v113 + 12;
    }
    if (a6 != 0) {
        v5 = 1;
        for (; v5 < a1 - 2; v5 = v5 + 1) {
            if (((int *)a6)[v45] == 0) {
                v91 = ((int *)a6)[v5] == 1 ? v5 * 12 + a0 : v83 * 12 + a0;
                *(S12 *)&v39 = *(S12 *)v91;
                *(S12 *)&v28 = *(S12 *)(v5 * 12 + a0);
                *(S12 *)&v26 = *(S12 *)(v45 * 12 + a0);
                v92 = ((int *)a6)[v59] == 1 ? v45 * 12 + a0 : v59 * 12 + a0;
                *(S12 *)&v21 = *(S12 *)v92;
                if (((Unk *)((Unk *)&v26)->Func_00401e20((int)&v93, (int)&v28))->Func_00422a10() > (float)(g_70ed7c_f * g_70ed7c_f)) {
                    ((Unk *)&v70)->Func_006a09d0((int)&v39, ((int *)a6)[v5] != 0 ? -1.0f : 0.0f, 0.0f, 0.0f);
                    if (a7 != 0) {
                        Func_00555cf0((int)&v70, a2, a4, (float)(((float *)a7)[v5] * a3), (float)(((float *)a7)[v45] * a3), a5);
                    } else {
                        Func_00555cf0((int)&v70, a2, a4, (float)(m_18 * a3), (float)(m_18 * a3), a5);
                    }
                }
            }
            if (v5 != 0) {
                v83 = v83 + 1;
            }
            if (v45 < a1 - 1) {
                v45 = v45 + 1;
            }
            if (v59 < a1 - 1) {
                v59 = v59 + 1;
            }
        }
    } else {
        v5 = 1;
        for (; v5 < a1 - 2; v5 = v5 + 1) {
            *(S12 *)&v39 = *(S12 *)(v83 * 12 + a0);
            *(S12 *)&v28 = *(S12 *)(v5 * 12 + a0);
            *(S12 *)&v26 = *(S12 *)(v45 * 12 + a0);
            *(S12 *)&v21 = *(S12 *)(v59 * 12 + a0);
            ((Unk *)&v70)->Func_006a08b0((int)&v39);
            Func_005559d0((int)&v70, a2, a3, a4, a5);
            if (v5 != 0) {
                v83 = v83 + 1;
            }
            if (v45 < a1 - 1) {
                v45 = v45 + 1;
            }
            if (v59 < a1 - 1) {
                v59 = v59 + 1;
            }
        }
    }
}

void Class_005555d0::Func_005559d0(int a0, int a1, float a2, int a3, int a4)
{
    S24 v148;
    float v144;
    float v140;
    S44 v106;
    float v102;
    float v96;
    S12 v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
    float v24;
    float v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    S12 v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    ((Unk *)a0)->Func_006a0bc0((int)&v5, 0.0f);
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    v21 = 1.0f / (float)a1;
    v11 = v21;
    v45 = 0;
    for (; v45 < a1; v45 = v45 + 1) {
        *(S12 *)&v39 = *(S12 *)((Unk *)a0)->Func_006a0bc0((int)&v34, v11);
        ((Unk *)&v39)->Func_00401e20((int)&v83, (int)&v5);
        v91 = 0.5f;
        v70 = ((Unk *)&v83)->Func_00413570() * v91;
        v59 = 1.0f / v70;
        if (m_31) {
            v92 = 0.0f;
            for (; v92 < 1.0f; v92 = v92 + v59) {
                ((Unk *)&v5)->Func_00401dc0((int)&v113, ((Unk *)&v83)->Func_00401e80((int)&v38, v92));
                v80 = a2;
                v43 = a2;
                ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_8, (float)(v113 - (float)(unsigned int)m_c * 0.5f * a2), (float)(v94 - (float)(unsigned int)m_10 * 0.5f * a2), a4, (int)&g_7915ec_c, a3, (int)&g_7952b0_c, (int)&v80, 0.0f, 0, 0, 0, 0);
            }
        } else {
            v144 = (float)(unsigned int)m_c / 2.0f;
            v140 = (float)(unsigned int)m_c / 2.0f;
            v153 = v144;
            v117 = v140;
            v157 = 0.0f;
            for (; v157 < 1.0f; v157 = v157 + v59) {
                ((Unk *)&v5)->Func_00401dc0((int)&v24, ((Unk *)&v83)->Func_00401e80((int)&v85, v157));
                v102 = a2;
                v96 = a2;
                ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_8, v24, v19, a4, (int)&g_7915fc_c, a3, (int)&v153, (int)&v102, 0.0f, 0, 0, 0, 0);
            }
        }
        v11 = v11 + v21;
        *(S12 *)&v5 = *(S12 *)&v39;
    }
}

void Class_005555d0::Func_00555cf0(int a0, int a1, int a2, float a3, float a4, int a5)
{
    S12 v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    float v5;

    *(S16 *)&v45 = *(S16 *)a2;
    v26 = v39;
    ((Unk *)a0)->Func_006a0bc0((int)&v11, 0.0f);
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v28 = 1.0f / (float)a1;
    v21 = v28;
    v91 = (a4 - a3) / (float)a1;
    v5 = a3;
    v92 = 0;
    for (; v92 < a1; v92 = v92 + 1) {
        *(S12 *)&v83 = *(S12 *)((Unk *)a0)->Func_006a0bc0((int)&v93, v21);
        Func_00555e00((int)&v11, (int)&v83, v5, (float)(v5 + v91), (int)&v45, a5);
        v21 = v21 + v28;
        v5 = v5 + v91;
        *(S12 *)&v11 = *(S12 *)&v83;
    }
    v39 = v26;
}

void Class_005555d0::Func_00555e00(int a0, int a1, float a2, float a3, int a4, int a5)
{
    S44 v34;
    float v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v24 = (float)(unsigned int)m_c / 2.0f;
    v19 = (float)(unsigned int)m_c / 2.0f;
    v26 = v24;
    v21 = v19;
    ((Unk *)a1)->Func_00401e20((int)&v45, a0);
    v92 = 0.4f;
    v91 = ((Unk *)&v45)->Func_00413570() * v92;
    v70 = (a2 + a3) * 0.5f;
    v28 = v91;
    v59 = (int)(v28 / (v70 / 15.0f));
    if (v59 == 0) {
        v59 = 1;
    }
    v83 = (float)v59;
    v5 = (a2 - a3) / (float)v59;
    v39 = a2;
    v11 = 1.0f / v91;
    v93 = 0.0f;
    for (; v93 < 1.0f; v93 = v93 + v11) {
        ((Unk *)a0)->Func_00401dc0((int)&v117, ((Unk *)&v45)->Func_00401e80((int)&v153, v93));
        v8 = v39;
        v157 = v39;
        ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_8, v117, v113, a5, (int)&g_7915fc_c, a4, (int)&v26, (int)&v8, 0.0f, 0, 0, 0, 0);
        v39 = v39 + v5;
    }
}

void Class_00555fa0::Func_00555fa0(float a0, float a1, float a2, float a3, float a4, int a5, int a6)
{
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    S8 v43;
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

    v38 = KD(a2) - a0;
    v34 = KD(a3) - a1;
    v26 = v38;
    v21 = v34;
    v28 = 0.6f;
    v11 = ((Unk *)&v26)->Func_00557930() * v28;
    v5 = 1.0f / v11;
    if (m_31) {
        v39 = 0.0f;
        for (; v39 < 1.0f; v39 = v39 + v5) {
            v85 = v39 * v26;
            v80 = v39 * v21;
            v113 = v85;
            v94 = v80;
            v102 = v113 + a0;
            v96 = v94 + a1;
            v59 = v102;
            v45 = v96;
            v153 = a4;
            v117 = a4;
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_8, (float)(v59 - (float)(unsigned int)m_c * 0.5f * a4), (float)(v45 - (float)(unsigned int)m_10 * 0.5f * a4), a6, (int)&g_7915ec_c, a5, (int)&g_7952b0_c, (int)&v153, 0.0f, 0, 0, 0, 0);
        }
    } else {
        v83 = 0.0f;
        v70 = 0.0f;
        v91 = 0.0f;
        for (; v91 < 1.0f; v91 = v91 + v5) {
            v140 = v91 * v26;
            v106 = v91 * v21;
            v8 = v140;
            v157 = v106;
            v148 = v8 + a0;
            v144 = v157 + a1;
            v93 = v148;
            v92 = v144;
            v24 = a4;
            v19 = a4;
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_8, v93, v92, a6, (int)&g_7915fc_c, a5, (int)&v83, (int)&v24, 0.0f, 0, 0, 0, 0);
        }
    }
}

void Class_00556200::Func_00556200()
{
    float v190;
    float v148;
    int v144;
    float v140;
    float v106;
    float v102;
    float v96;
    S8 v85;
    float v80;
    int v43;
    int v38;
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
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    if (m_8 == 0) {
        return;
    }
    v5 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
    v11 = 0;
    for (; v11 < 100; v11 = v11 + 1) {
        v39 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[v11]);
        if (v39 == 0) {
            continue;
        }
        *(float *)(v39 + 44) = *(float *)(v39 + 44) + v5;
        v83 = *(float *)(v39 + 44) / *(float *)(v39 + 40);
        if (v83 > 1.0f) {
            v83 = 1.0f;
        }
        *(float *)(v39 + 36) = *(unsigned char *)(v39 + 48) ? 1.0f - v83 : v83;
        v19 = (float)(unsigned int)m_c / 2.0f;
        v8 = (float)(unsigned int)m_c / 2.0f;
        v28 = v19;
        v26 = v8;
        v43 = v39 + 4;
        v38 = v39 + 12;
        v34 = KD(*(float *)v38) - *(float *)v43;
        v24 = KD(*(float *)(v38 + 4)) - *(float *)(v43 + 4);
        v70 = v34;
        v59 = v24;
        v80 = (1.0f - *(float *)(v39 + 20)) * 0.5f;
        v91 = (float)(float)fabs(v80) + 0.2f;
        v45 = ((Unk *)&v70)->Func_00557930() * v91;
        v21 = 1.0f / v45;
        v92 = 0.0f;
        for (; v92 < 1.0f; v92 = v92 + v21) {
            v102 = v92 * v70;
            v96 = v92 * v59;
            v117 = v102;
            v113 = v96;
            v144 = v39 + 4;
            v140 = v117 + *(float *)v144;
            v106 = v113 + *(float *)(v144 + 4);
            v94 = v140;
            v93 = v106;
            v190 = *(float *)(v39 + 20);
            v148 = *(float *)(v39 + 20);
            v157 = v190;
            v153 = v148;
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_8, v94, v93, *(int *)(v39 + 52), (int)&g_7915fc_c, v39 + 24, (int)&v28, (int)&v157, 0.0f, 0, 0, 0, 0);
        }
        if (*(float *)(v39 + 40) <= 0.0f && *(unsigned char *)(v39 + 48)) {
            ((Unk *)m_4)->Func_00557800(*(int *)v39);
        }
    }
}

int Class_00557480::Func_00557480(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 56, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 56 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00557550::Func_00557550()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 56 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 56) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00557790::Func_00557790()
{
    int v5;

    m_14 = 1.0f;
    v5 = (int)this + 24;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 1.0f;
    m_28 = 0.0f;
    m_2c = 0.0f;
    m_30 = 0;
    m_34 = 20;
    return (int)this;
}

void Class_00557800::Func_00557800(int a0)
{
    int v5;

    v5 = Func_00557830(a0);
    if (v5 != 0) {
        Func_005578a0(v5);
    }
}

int Class_00557800::Func_00557830(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 56 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00557800::Func_00557870(int a0)
{
    int v5;

    v5 = Func_00557830(a0);
    return v5;
}

float Class_00557930::Func_00557930()
{
    float v11;
    float v5;

    v5 = m_4 * m_4 + m_0 * m_0;
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

void Class_004cada0::Func_00557970()
{
    m_0 = 1;
    Func_004cf510(0, 0);
    Func_004cf720(0, 1, 0);
    ((Bits8<0, 1> *)&m_544)->v = 0;
}

void Class_004cada0::Func_00558180()
{
    S12 v5;

    if (m_47c != 0 || m_480 != 0 || ((Bits8<1, 1> *)&m_4a8)->v) {
        Func_004d1800(Func_004cf990((int)&v5, 1));
    }
}

void Class_005581d0::Func_005581d0(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    m_534 = 0;
    m_538 = 0.0f;
    ((Bits8<0, 1> *)&m_53c)->v = 1;
    m_540 = 0;
    if (a0 != 0) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(a0);
        if (v5 == 0 || *(int *)(v5 + 28) == 0) {
            return;
        }
        m_534 = a0;
        *(S12 *)&v26 = *(S12 *)(*(int *)(v5 + 28) + 12);
        if (v11 != 0.0f) {
            ((Bits8<0, 1> *)&m_310)->v = 1;
        }
        if (a1 != 0) {
            ((Bits8<0, 1> *)&m_544)->v = 1;
            v28 = (int)this + 0x550;
            memcpy((void *)v28, (void *)a1, 64);
            return;
        }
        ((Bits8<0, 1> *)&m_544)->v = 0;
    }
}

void Class_005582f0::Func_005582f0()
{
    m_534 = 0;
}

bool Class_00558310::Func_00558310()
{
    return (int)(m_534 != 0);
}

int Class_004b7600::Func_00558330(int a0)
{
    Func_004e5c70(a0);
    m_0 = (int)&g_70ee5c_c;
    m_230 = 0;
    return (int)this;
}

int EScriptControlHandler::Func_00558370()
{
    return 11;
}

int EScriptControlHandler::Func_00558380()
{
    return (int)"script";
}

int EScriptControlHandler::Func_00558390(int a0)
{
    Func_005583c0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EScriptControlHandler::Func_005583c0()
{
    m_0 = (int)&g_70ee5c_c;
    return Func_004e5d70();
}

bool EScriptControlHandler::Func_005583e0(int a0)
{
    if (m_230 == 0) {
        Func_004022e0("ScriptControlHandler ERROR: There is no controlling script set up for the script control handler");
        return false;
    }
    ((Unk *)(m_18 + 0x9a34))->Func_005cff50("ActivateScriptController", "", m_230, 0, 1);
    return Func_004e5ec0(a0);
}

void Class_00558440::Func_00558440(int a0)
{
    m_230 = a0;
}

bool EScriptControlHandler::Func_00558460()
{
    if (m_230 != 0) {
        ((Unk *)(m_18 + 0x9a34))->Func_005cff50("DeactivateScriptController", "", m_230, 0, 1);
    }
    m_230 = 0;
    return Func_004e5f90();
}

void EScriptControlHandler::Func_00558830()
{
    Func_004e5e80();
    if (m_230 != 0 && Bool((int)(*(unsigned char *)(m_230 + 30) != 0))) {
        m_230 = 0;
        ((Unk *)g_78bc20)->Func_00502170(0, 0);
    }
}

int Class_00558890::Func_00558890()
{
    S12 v5;

    Func_006a5030(1);  // ContextListBase::ContextListBase
    m_18 = 0;
    return (int)this;
}

int Class_005588c0::Func_005588c0()
{
    return Func_006a50e0();  // ContextListBase::~ContextListBase
}

int Class_005588e0::Func_005588e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14)
{
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(a0, 1, 0);
    return Func_00558970(v5, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, *(S16 *)&a11);
}

void Class_00558b10::Func_00558b10()
{
    Func_00558b30();
}

void Class_00558b10::Func_00558b30()
{
    int v5;

    while (!Bool((int)(m_0 == 0))) {
        v5 = Func_006a5460();  // ResourceList::PopFront
        _aligned_free((void *)v5);
    }
    m_18 = 0;
}

void Class_00558b80::Func_00558b80()
{
    unsigned char v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    S12 v34;
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    int v117;
    int v113;
    float v94;
    float v93;
    S12 v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    unsigned char v11;
    float v5;

    v11 = 1;
    if (((Unk *)*(int *)(g_78bc20 + 0x8190))->Func_00441bf0(g_77ea38) || ((Unk *)*(int *)(g_78bc20 + 0x8190))->Func_00441bf0(g_77ea64)) {
        return;
    }
    v43 = g_78bc20 + 0x9a34;
    if (((Unk *)v43)->Func_005d4360()) {
        v11 = 0;
    }
    v80 = m_10;
    v21 = v80;
    v5 = *(float *)(g_78bc20 + 0x148);
    while (v21 != 0) {
        v85 = v21;
        v21 = *(int *)v21;
        v70 = *(int *)(v85 + 8);
        if (!v11 && !*(unsigned char *)(v70 + 64)) {
            continue;
        }
        if (*(float *)(v70 + 60) == 0.0f && !*(unsigned char *)(v70 + 24)) {
            if (v21 != 0) {
                v96 = v21;
                v21 = *(int *)(v21 + 4);
                v113 = v21;
                v102 = v21;
                v21 = *(int *)v21;
                Func_006a55b0(v113);  // ResourceList::RemoveNode
                v19 = v70;
                _aligned_free((void *)v19);
                v70 = 0;
            } else {
                v117 = m_14;
                v106 = m_14;
                v24 = *(int *)(v106 + 8);
                _aligned_free((void *)v24);
                v140 = m_14;
                *(int *)(v140 + 8) = 0;
                Func_006a55b0(v117);  // ResourceList::RemoveNode
            }
            continue;
        }
        if (*(float *)(v70 + 36) != -1.0f) {
            *(float *)(v70 + 40) = *(float *)(v70 + 40) + v5;
            v144 = *(float *)(v70 + 36);
            v153 = *(float *)(v70 + 40) / (v144 > g_704fb8_f ? v144 : 0.01f);
            if (v153 >= 1.0f) {
                v153 = 1.0f;
            }
            if (*(unsigned char *)(v70 + 24)) {
                *(float *)(v70 + 60) = v153;
            } else {
                *(float *)(v70 + 60) = 1.0f - v153;
            }
        }
        v83 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(*(int *)v70, 0);
        v59 = *(float *)(v70 + 8);
        v45 = *(float *)(v70 + 12);
        *(S16 *)&v38 = *(S16 *)(v70 + 48);
        *(S16 *)&v92 = *(S16 *)&v38;
        if (*(float *)(g_78bc20 + 0x8964) > 0.0f && *(unsigned char *)(v70 + 80)) {
            v157 = 1.0f;
            switch (*(int *)(v70 + 84)) {
            case 0:
                v157 = 1.0f - *(float *)(g_78bc20 + 0x8964);
                break;
            case 1:
                v157 = *(float *)(*(int *)(g_78bc20 + 0x8934) + 24);
                v148 = *(float *)(g_78bc20 + 0x8c50);
                if (v157 < v148) {
                    v157 = *(float *)(g_78bc20 + 0x8c50);
                }
                v157 = 1.0f - v157;
                break;
            case 2:
                v8 = *(float *)(*(int *)(g_78bc20 + 0x8938) + 28);
                if (v8 < *(float *)(*(int *)(g_78bc20 + 0x893c) + 28)) {
                    v8 = *(float *)(*(int *)(g_78bc20 + 0x893c) + 28);
                }
                if (v8 < *(float *)(*(int *)(g_78bc20 + 0x8940) + 28)) {
                    v8 = *(float *)(*(int *)(g_78bc20 + 0x8940) + 28);
                }
                v157 = 1.0f - v8;
            }
            v91 = v91 * v157;
            if (v91 > 1.0f) {
                v91 = 1.0f;
            } else {
                if (v91 < 0.0f) {
                    v91 = 0.0f;
                }
            }
        }
        v194 = *(float *)(v70 + 28);
        v190 = *(float *)(v70 + 32);
        v94 = v194;
        v93 = v190;
        v223 = *(float *)(v70 + 16);
        v198 = *(float *)(v70 + 20);
        v39 = v223;
        v28 = v198;
        v26 = *(float *)(v70 + 44);
        v227 = *(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279);
        if (!v227) {
            ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v83, v59, v45, *(int *)(v70 + 68), (int)&g_7915fc_c, (int)&v92, (int)&v39, (int)&v94, v26, v70 + 72, 0, 0, 0);
        }
    }
}

int Class_00559080::Func_00559080(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (v11 != 0 && *(int *)(v11 + 4) == a0) {
            return v11;
        }
    }
    return 0;
}

void Class_005590e0::Func_005590e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, int a8, int a9, int a10, int a11)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(S16 *)(v11 + 48) = *(S16 *)&a8;
            *(float *)(v11 + 44) = a5;
            v28 = v11 + 28;
            *(float *)v28 = a3;
            *(float *)(v28 + 4) = a4;
            *(S8 *)(v11 + 8) = *(S8 *)&a1;
            v39 = v11 + 72;
            *(float *)v39 = a6;
            *(float *)(v39 + 4) = a7;
            return;
        }
    }
}

void Class_005591a0::Func_005591a0(int a0, unsigned char a1, int a2)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(unsigned char *)(v11 + 80) = a1;
            *(int *)(v11 + 84) = a2;
        }
    }
}

void Class_00559200::Func_00559200(int a0, int a1, int a2, int a3, int a4)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(S16 *)(v11 + 48) = *(S16 *)&a1;
            return;
        }
    }
}

void Class_00559270::Func_00559270(int a0)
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

    v45 = m_10;
    v5 = v45;
    while (v5 != 0) {
        v59 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v59 + 8);
        if (*(int *)(v11 + 4) == a0) {
            if (*(float *)(v11 + 36) == -1.0f) {
                if (v5 != 0) {
                    v70 = v5;
                    v5 = *(int *)(v5 + 4);
                    v21 = v5;
                    v83 = v5;
                    v5 = *(int *)v5;
                    Func_006a55b0(v21);  // ResourceList::RemoveNode
                    v28 = v11;
                    _aligned_free((void *)v28);
                    v11 = 0;
                } else {
                    v26 = m_14;
                    v91 = m_14;
                    v39 = *(int *)(v91 + 8);
                    _aligned_free((void *)v39);
                    v92 = m_14;
                    *(int *)(v92 + 8) = 0;
                    Func_006a55b0(v26);  // ResourceList::RemoveNode
                }
            } else {
                *(unsigned char *)(v11 + 24) = 0;
                *(float *)(v11 + 40) = 0.0f;
            }
            return;
        }
    }
}

int Class_00559390::Func_00559390()
{
    m_8 = 0;
    m_14 = 0;
    return (int)this;
}

void Class_005593c0::Func_005593c0()
{
}

int Class_005593d0::Func_005593d0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0055a700("ScriptText Lines", 20, 0, 15) : 0;
    v11 = (int)_aligned_malloc(80, 16);
    m_4 = v11;
    Func_006ed06e(m_4, 0, 80);  // msvcr90.dll!memset
    v21 = (int)_aligned_malloc(48, 16);
    m_c = v21 != 0 ? ((Unk *)v21)->Func_0055abc0("ScriptText Lines", 20, 0, 15) : 0;
    v26 = (int)_aligned_malloc(80, 16);
    m_10 = v26;
    return Func_006ed06e(m_10, 0, 80);  // msvcr90.dll!memset
}

void Class_005594b0::Func_005594b0()
{
    ((Unk *)m_0)->Func_0055aab0();
    Func_006ed06e(m_4, 0, 80);  // msvcr90.dll!memset
    m_8 = 0;
    ((Unk *)m_c)->Func_0055af80();
    Func_006ed06e(m_10, 0, 80);  // msvcr90.dll!memset
    m_14 = 0;
}

int Class_00559630::Func_00559630(int a0, int a1, int a2, int a3, int a4, float a5, float a6, int a7, unsigned char a8, unsigned char a9, unsigned char a10, float a11, int a12)
{
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_0)->Func_0055a850();
    if (v11 == 0) {
        return -1;
    }
    v5 = ((Unk *)m_0)->Func_0055ab90(v11);
    (int)strncpy((char *)(v5 + 4), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 255);
    *(unsigned char *)(v5 + 0x102) = 0;
    *(S8 *)(v5 + 0x104) = *(S8 *)a1;
    *(S8 *)(v5 + 0x10c) = *(S8 *)a2;
    *(float *)(v5 + 0x118) = a5;
    *(float *)(v5 + 0x11c) = a6;
    *(int *)(v5 + 0x148) = 0;
    *(int *)(v5 + 0x120) = a7;
    *(float *)(v5 + 0x114) = 0.0f;
    *(S16 *)(v5 + 0x124) = *(S16 *)a3;
    *(S16 *)(v5 + 0x134) = *(S16 *)a4;
    *(unsigned char *)(v5 + 0x144) = a8;
    *(int *)(v5 + 0x150) = (int)(a8 != 0) + 1;
    *(unsigned char *)(v5 + 0x14c) = a9;
    *(unsigned char *)(v5 + 0x154) = a10;
    *(float *)(v5 + 0x158) = a11;
    *(unsigned char *)(v5 + 0x15c) = 1;
    *(int *)(v5 + 0x160) = a12;
    v21 = 0;
    for (; v21 < 20; v21 = v21 + 1) {
        if (((int *)m_4)[v21] == 0) {
            m_8 = v21;
            ((int *)m_4)[m_8] = v11;
            return m_8;
        }
    }
    return -1;
}

void Class_00559800::Func_00559800()
{
    S60 v144;
    int v140;
    int v106;
    int v102;
    int v96;
    unsigned char v85;
    int v80;
    S8 v43;
    int v38;
    int v34;
    S12 v24;
    float v19;
    S12 v8;
    float v157;
    int v153;
    int v117;
    float v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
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

    v91 = 1;
    if (((Unk *)*(int *)(g_78bc20 + 0x8190))->Func_00441bf0(g_77ea38) || ((Unk *)*(int *)(g_78bc20 + 0x8190))->Func_00441bf0(g_77ea64)) {
        return;
    }
    v85 = *(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279);
    if (v85) {
        return;
    }
    if (*(int *)(m_0 + 16) <= 0) {
        return;
    }
    v83 = 1.0f;
    if (*(float *)(g_78bc20 + 0x8964) > 0.0f) {
        v83 = 1.0f - *(float *)(g_78bc20 + 0x8964);
    }
    v70 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v92 = 0;
    for (; v92 < 20; v92 = v92 + 1) {
        v117 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[v92]);
        if (v117 == 0) {
            continue;
        }
        if (!v91 && !*(unsigned char *)(v117 + 0x14c)) {
            continue;
        }
        *(float *)(v117 + 0x114) = *(float *)(v117 + 0x114) + v70;
        v113 = 0.0f;
        if (*(int *)(v117 + 0x148) == 0) {
            v113 = *(float *)(v117 + 0x114) / *(float *)(v117 + 0x118);
            if (v113 >= 1.0f) {
                v113 = 1.0f;
            }
        } else {
            v113 = *(float *)(v117 + 0x114) / *(float *)(v117 + 0x11c);
            if (v113 >= 1.0f) {
                v113 = 1.0f;
            }
            v113 = 1.0f - v113;
            if (v113 <= 0.0f) {
                ((Unk *)m_0)->Func_0055aa20(v117);
                ((int *)m_4)[v92] = 0;
                continue;
            }
        }
        v34 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(v117 + 0x120) - 1);  // ResourceList::GetFromBack
        v94 = *(int *)(v34 + 8);
        if (v94 == 0) {
            continue;
        }
        *(S16 *)&v24 = *(S16 *)(v117 + 0x124);
        v19 = v19 * v113;
        *(S16 *)&v8 = *(S16 *)(v117 + 0x134);
        if (*(unsigned char *)(v117 + 0x15c)) {
            v19 = v19 * v83;
        }
        if (v19 > 1.0f) {
            v19 = 1.0f;
        } else {
            if (v19 < 0.0f) {
                v19 = 0.0f;
            }
        }
        v157 = v19;
        v153 = (unsigned int)*(float *)(v117 + 0x104);
        v93 = (unsigned int)*(float *)(v117 + 0x108);
        if (*(unsigned char *)(v117 + 0x154)) {
            ((Unk *)(g_78bc20 + 0x95a0))->Func_005daac0(*(int *)(v117 + 0x120), v117 + 0x104, v117 + 4, *(float *)(v117 + 0x158), (int)&v24, v117 + 0x10c, 0, 0, *(int *)(v117 + 0x150), 0);
        } else {
            ((Unk *)&v43)->Func_00484550(0, 0);
            ((Unk *)v94)->Func_00426580(v117 + 4, *(float *)(v117 + 0x158), (int)&v43, *(float *)(v117 + 0x10c));
            v80 = 0;
            for (; (unsigned int)v80 < ((unsigned int)(*(int *)&v43) >> 5 & 0x7ffffff); v80 = v80 + 1) {
                v96 = v80 * 12 + v38;
                v102 = *(int *)(v96 + 8);
                v140 = *(int *)(v117 + 0x150);
                v106 = *(int *)(v117 + 0x160);
                ((Unk *)v94)->Func_00424d20((float)(unsigned int)v153, (float)(unsigned int)v93, v102, v106, (int)&v24, (int)&v8, v117 + 0x10c, v140, 0.0f, 0, 0, 0.0f, 0);
                v93 = (unsigned int)(*(float *)(v117 + 0x110) * 3e+01f) + v93;
            }
            ((Unk *)&v43)->Func_00485280();
            ((Unk *)&v43)->Func_00408960(0, 0);
        }
    }
}

void Class_00559800::Func_00559d40()
{
    Func_00559800();
    Func_0055a380();
}

void Class_00559d60::Func_00559d60(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(int *)(v5 + 0x150) = a1;
}

void Class_00559da0::Func_00559da0(int a0, unsigned char a1)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)(v5 + 0x15c) = a1;
}

void Class_00559de0::Func_00559de0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    if (*(float *)a1 >= 0.0f) {
        *(float *)(v5 + 0x104) = *(float *)a1;
    }
    if (*(float *)(a1 + 4) >= 0.0f) {
        *(float *)(v5 + 0x108) = *(float *)(a1 + 4);
    }
    if (*(float *)a2 >= 0.0f) {
        *(float *)(v5 + 0x10c) = *(float *)a2;
    }
    if (*(float *)(a2 + 4) >= 0.0f) {
        *(float *)(v5 + 0x110) = *(float *)(a2 + 4);
    }
    if (*(float *)a3 >= 0.0f) {
        *(float *)(v5 + 0x124) = *(float *)a3;
    }
    if (*(float *)(a3 + 4) >= 0.0f) {
        *(float *)(v5 + 0x128) = *(float *)(a3 + 4);
    }
    if (*(float *)(a3 + 8) >= 0.0f) {
        *(float *)(v5 + 0x12c) = *(float *)(a3 + 8);
    }
    if (*(float *)a4 >= 0.0f) {
        *(float *)(v5 + 0x134) = *(float *)a4;
    }
    if (*(float *)(a4 + 4) >= 0.0f) {
        *(float *)(v5 + 0x138) = *(float *)(a4 + 4);
    }
    if (*(float *)a4 >= 0.0f) {
        *(float *)(v5 + 0x13c) = *(float *)(a4 + 8);
    }
    if (a5 != 0) {
        (int)strncpy((char *)(v5 + 4), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a5), 255);
        *(unsigned char *)(v5 + 0x102) = 0;
    }
}

void Class_00559fa0::Func_00559fa0(int a0)
{
    int v5;

    if (a0 == -1) {
        return;
    }
    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(int *)(v5 + 0x148) = 1;
    *(float *)(v5 + 0x114) = 0.0f;
}

void Class_0055a000::Func_0055a000(int a0, int a1, int a2)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0 || a1 == 0 || a2 == 0) {
        return;
    }
    *(int *)(v5 + 0x14c) = a1;
    (int)strncpy((char *)(v5 + 0x151), (const char *)a2, 128);
    *(unsigned char *)(v5 + 0x1d0) = 0;
}

int Class_0055a070::Func_0055a070(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7, unsigned char a8)
{
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_c)->Func_0055ad10();
    if (v11 == 0) {
        return -1;
    }
    v5 = ((Unk *)m_c)->Func_0055b060(v11);
    if (a7) {
        (int)strncpy((char *)(v5 + 4), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a0), 255);
    } else {
        (int)strncpy((char *)(v5 + 4), (const char *)a0, 255);
    }
    *(unsigned char *)(v5 + 0x102) = 0;
    *(S12 *)(v5 + 0x104) = *(S12 *)a1;
    *(S12 *)(v5 + 0x110) = *(S12 *)a2;
    *(int *)(v5 + 0x11c) = a5;
    *(S16 *)(v5 + 0x120) = *(S16 *)a3;
    *(S16 *)(v5 + 0x130) = *(S16 *)a4;
    *(S12 *)(v5 + 0x140) = *(S12 *)a6;
    *(unsigned char *)(v5 + 0x151) = 0;
    *(int *)(v5 + 0x14c) = 0;
    *(unsigned char *)(v5 + 0x150) = a8;
    v21 = 0;
    for (; v21 < 20; v21 = v21 + 1) {
        if (((int *)m_10)[v21] == 0) {
            m_14 = v21;
            break;
        }
    }
    ((int *)m_10)[m_14] = v11;
    return v11;
}

int Class_0055a210::Func_0055a210(int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    return v5;
}

void Class_0055a240::Func_0055a240(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0) {
        return;
    }
    *(S12 *)(v5 + 0x104) = *(S12 *)a1;
    *(S12 *)(v5 + 0x110) = *(S12 *)a2;
    *(S16 *)(v5 + 0x120) = *(S16 *)a3;
    *(S16 *)(v5 + 0x130) = *(S16 *)a4;
    *(S12 *)(v5 + 0x140) = *(S12 *)a6;
    if (a5 != 0) {
        (int)strncpy((char *)(v5 + 4), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a5), 255);
        *(unsigned char *)(v5 + 0x102) = 0;
    }
}

void Class_0055a340::Func_0055a340(int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0) {
        return;
    }
    ((Unk *)m_c)->Func_0055aef0(v5);
}

void Class_00559800::Func_0055a380()
{
    A64 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    A64 v91;
    int v83;
    S16 v70;
    S12 v59;
    S16 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(int *)(m_c + 16) <= 0) {
        return;
    }
    v5 = 0;
    for (; v5 < 20; v5 = v5 + 1) {
        v11 = ((Unk *)m_c)->Func_0055b010(((int *)m_10)[v5]);
        if (v11 == 0) {
            continue;
        }
        v21 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(v11 + 0x11c) - 1);  // ResourceList::GetFromBack
        v26 = *(int *)(v21 + 8);
        if (v26 == 0) {
            continue;
        }
        if (*(unsigned char *)(v11 + 0x150)) {
            v28 = ((Unk *)g_78bc20)->Func_004fa5a0();
            v39 = v28 + 32;
            (*(float *)&v45) = *(float *)v39;
            *(float *)((int)&v45 + 4) = *(float *)(v39 + 4);
            *(float *)((int)&v45 + 8) = *(float *)(v39 + 8);
            *(float *)((int)&v45 + 12) = *(float *)(v39 + 12);
            *(int *)((int)&v70 + 12) = ((Unk *)&v45)->Func_0069f530((int)&v59);
            (*(float *)&v70) = *(float *)*(int *)((int)&v70 + 12);
            *(float *)((int)&v70 + 4) = *(float *)(*(int *)((int)&v70 + 12) + 4);
            *(float *)((int)&v70 + 8) = *(float *)(*(int *)((int)&v70 + 12) + 8);
            ((Unk *)v26)->Func_00425bc0(*(float *)(v11 + 0x104), *(float *)(v11 + 0x108), *(float *)(v11 + 0x10c), v11 + 4, 8, v11 + 0x120, v11 + 0x130, v11 + 0x110, (int)&v70, 0);
        } else {
            v83 = 0;
            memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
            if (*(int *)(v11 + 0x14c) != 0 && (v11 + 0x151)) {
                v92 = *(int *)(*(int *)(v11 + 0x14c) + 168);
                v93 = ((Unk *)v92)->Func_00438b70(v11 + 0x151);  // ETriggerA8::FindBone
                v94 = *(int *)(*(int *)(v11 + 0x14c) + 168);
                v113 = ((Unk *)v94)->Func_00438390();
                ((Unk *)v113)->Func_00433e50((int)&v117, v93);
                memcpy((void *)&v91, (void *)&v117, 64);
                v83 = (int)&v91;
            }
            ((Unk *)v26)->Func_00425bc0(*(float *)(v11 + 0x104), *(float *)(v11 + 0x108), *(float *)(v11 + 0x10c), v11 + 4, 8, v11 + 0x120, v11 + 0x130, v11 + 0x110, v11 + 0x140, v83);
        }
    }
}

int Class_0055a700::Func_0055a700(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x164, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x164 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0055a7d0::Func_0055a7d0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x164 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x164) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0055aab0::Func_0055aab0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x164 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x164) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0055ab40::Func_0055ab40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x164 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0055ab40::Func_0055ab90(int a0)
{
    int v5;

    v5 = Func_0055ab40(a0);
    return v5;
}

int Class_0055abc0::Func_0055abc0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x1d4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x1d4 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0055ac90::Func_0055ac90()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x1d4 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x1d4) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0055af80::Func_0055af80()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x1d4 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x1d4) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0055b010::Func_0055b010(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x1d4 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0055b010::Func_0055b060(int a0)
{
    int v5;

    v5 = Func_0055b010(a0);
    return v5;
}

int Class_0055b090::Func_0055b090()
{
    int v11;
    int v5;

    v5 = (int)this + 0x104;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x110;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

int Class_004b7600::Func_0055b0f0(int a0)
{
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70efec_c;
    m_234 = 0;
    v5 = (int)this + 0x238;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

int ESelectionControlHandler::Func_0055b150()
{
    return 13;
}

int ESelectionControlHandler::Func_0055b160()
{
    return (int)"Selection";
}

int ESelectionControlHandler::Func_0055b170(int a0)
{
    Func_0055b1a0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESelectionControlHandler::Func_0055b1a0()
{
    m_0 = (int)&g_70efec_c;
    return Func_004e5d70();
}

bool ESelectionControlHandler::Func_0055b1c0(int a0)
{
    Func_004e5ec0(a0);
    return true;
}

bool ESelectionControlHandler::Func_0055b1e0()
{
    Func_004e5f90();
    return true;
}

void ESelectionControlHandler::Func_0055b200(int a0)
{
}

int Class_004b7600::Func_0055b210(int a0)
{
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70f05c_c;
    v11 = 20;
    v5 = (int)this + 0x248;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)v5 = 0.0f;
        *(int *)(v5 + 4) = -1;
        v5 = v5 + 8;
    }
    v21 = (int)this + 0x41c;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    m_23c = 0;
    m_244 = 0;
    m_240 = 0;
    m_424 = 0.0f;
    m_2ec = 4e+02f;
    m_1d = 1;
    m_304 = 1;
    m_2f0 = 0;
    m_2f4 = 0;
    m_2f8 = 0;
    m_434 = 0;
    m_438 = 0;
    m_43c = 0;
    m_428 = 0;
    m_42c = 0;
    m_430 = 0;
    m_2e8 = 1.0f;
    m_40b = 0;
    (*(unsigned char *)&m_230) = 0;
    m_234 = 0;
    m_410 = 0;
    m_238 = 0;
    m_440 = 0;
    m_444 = 0;
    m_418 = 0;
    return (int)this;
}

int ESlideshowControlHandler::Func_0055b3c0()
{
    return 17;
}

int ESlideshowControlHandler::Func_0055b3d0(int a0)
{
    Func_0055b400();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESlideshowControlHandler::Func_0055b400()
{
    m_0 = (int)&g_70f05c_c;
    return Func_004e5d70();
}

void ESlideshowControlHandler::Func_0055b420()
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_428 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(m_428, *(int *)(g_78bc20 + 0x811c), 0);
        v26 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v26, 1, 1, 1, 1.0f);
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f770();
    }
    if (m_42c != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(m_42c, *(int *)(g_78bc20 + 0x811c), 0);
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v59, 1, 1, 1, 1.0f);
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f770();
    }
    if (m_428 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_428, 1);
    }
    if (m_42c != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_42c, 1);
    }
    if (m_430 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_430, 1);
    }
    if (m_2f4 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_438, 1);
    }
    if (m_2f0 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_434, 1);
    }
    if (m_2f8 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_43c, 1);
    }
    if (m_440 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_440, 1);
    }
    if (m_444 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_444, 1);
    }
    m_440 = 0;
    m_444 = 0;
    m_428 = 0;
    m_42c = 0;
    m_430 = 0;
    m_2f8 = 0;
    m_43c = 0;
    m_2f0 = 0;
    m_2f4 = 0;
    m_438 = 0;
    m_434 = 0;
    m_40c = -1;
}

bool ESlideshowControlHandler::Func_0055b710(int a0)
{
    int v11;
    int v5;

    m_230 = 1;
    m_234 = 0;
    v5 = *(int *)(g_78bc20 + 0x8234);
    if (v5 != (int)this) {
        return false;
    }
    v11 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v11 != 0)) {
        ((V33_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    m_23c = 0;
    m_240 = 0;
    m_2ec = 4e+02f;
    m_248 = g_78c970_f;
    Func_0055b830();
    m_304 = 1;
    m_308 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("Vaults");
    m_238 = 0;
    m_418 = 0;
    return Func_004e5ec0(a0);
}

void ESlideshowControlHandler::Func_0055b830()
{
    if (m_23c == m_240) {
        return;
    }
    m_23c = m_240;
    if (m_304) {
        *(float *)((int)this + m_23c * 8 + 0x248) = g_78c968_f;
    } else {
        *(float *)((int)this + m_23c * 8 + 0x248) = g_78c96c_f;
    }
    m_41c = 0.0f;
}

void Class_0055b8b0::Func_0055b8b0()
{
}

void ESlideshowControlHandler::Func_0055b8c0(int a0)
{
    int v232;
    S32 v227;
    int v223;
    int v198;
    int v194;
    S8 v190;
    int v148;
    int v144;
    int v140;
    S8 v106;
    int v102;
    int v96;
    S8 v85;
    S8 v80;
    S8 v43;
    S8 v38;
    int v34;
    int v24;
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
    int v83;
    int v70;
    S16 v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v83 = 5;
    if (m_40c == 0 && *(unsigned char *)(a0 + 28)) {
        *(int *)(a0 + 12) = -6;
        *(unsigned char *)(a0 + 28) = 0;
    } else {
        if (m_40c == 1 && *(unsigned char *)(a0 + 28)) {
            *(int *)(a0 + 12) = 6;
            *(unsigned char *)(a0 + 28) = 0;
        } else {
            if (m_40c == 2 && *(unsigned char *)(a0 + 28)) {
                *(unsigned char *)(a0 + 29) = 1;
                *(unsigned char *)(a0 + 28) = 0;
            }
        }
    }
    if (*(int *)(a0 + 12) > 5 && m_2e8 >= 1.0f) {
        m_2ec = 0.0f;
        if (m_23c < m_244 - 1) {
            m_240 = m_240 + 1;
        } else {
            m_240 = 0;
        }
        m_304 = 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_308, 0, 0);
        if (m_240 == m_244 - 1) {
            m_40b = 1;
        }
    } else {
        if (*(unsigned char *)(a0 + 29)) {
            ((Unk *)g_78bc20)->Func_005064a0(-1);
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_308, 0, 0);
        } else {
            if (*(int *)(a0 + 12) < -5 && m_2e8 >= 1.0f) {
                m_2ec = 0.0f;
                if (m_23c > 0) {
                    m_240 = m_240 - 1;
                } else {
                    m_240 = m_244 - 1;
                }
                m_304 = 0;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_308, 0, 0);
            }
        }
    }
    if (!m_410) {
        return;
    }
    v24 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v70 = *(int *)(v24 + 8);
    v94 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v19 = 0.8f;
    v8 = 0.8f;
    v157 = 0.8f;
    v153 = 1.0f;
    v45 = (int)this + 0x40c;
    v39 = 0;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    if (m_40c == 0) {
        *(S16 *)&v94 = *(S16 *)&v19;
    } else {
        v94 = 1.0f;
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
    }
    v117 = 1.0f;
    v113 = 1.0f;
    (*(float *)&v38) = 1.0f;
    *(float *)((char *)&v38 + 4) = 1.0f;
    (*(float *)&v43) = 0.0f;
    *(float *)((char *)&v43 + 4) = 0.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_414, 5e+01f, 2.8e+02f, 74, (int)&g_7915fc_c, (int)&v94, (int)&v43, (int)&v38, 0.0f, 0, 0, 0, (int)&v59);
    v140 = *(int *)(g_78bc20 + 0x8c64) + 124;
    v96 = ((Unk *)v140)->Func_00408bc0(32, 1, 0);
    (v102 = (v96 << 5) + *(int *)(v140 + 8)) ? (memcpy((void *)v102, (void *)&v59, 32), v102) : 0;
    if (m_40c == 1) {
        *(S16 *)&v94 = *(S16 *)&v19;
    } else {
        v94 = 1.0f;
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
    }
    v45 = (int)this + 0x40c;
    v39 = 1;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    (*(float *)&v80) = 1.0f;
    *(float *)((char *)&v80 + 4) = 1.0f;
    (*(float *)&v85) = 0.0f;
    *(float *)((char *)&v85 + 4) = 0.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(m_414, 595.0f, 344.0f, 74, (int)&g_7915fc_c, (int)&v94, (int)&v85, (int)&v80, 1.8e+02f, 0, 0, 0, (int)&v59);
    v194 = *(int *)(g_78bc20 + 0x8c64) + 124;
    v144 = ((Unk *)v194)->Func_00408bc0(32, 1, 0);
    (v148 = (v144 << 5) + *(int *)(v194 + 8)) ? (memcpy((void *)v148, (void *)&v59, 32), v148) : 0;
    if (m_40c == 2) {
        *(S16 *)&v94 = *(S16 *)&v19;
    } else {
        v94 = 1.0f;
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
    }
    v45 = (int)this + 0x40c;
    v39 = 2;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    ((Unk *)v70)->Func_00424d20(3.2e+02f, 445.0f, ((Unk *)g_78bc20)->Func_00504bf0("/GLZG041TO/"), 8, (int)&v94, 0, 0, 73, 0.0f, 1, 0, 0.0f, (int)&v59);
    v232 = *(int *)(g_78bc20 + 0x8c64) + 124;
    v198 = ((Unk *)v232)->Func_00408bc0(32, 1, 0);
    (v223 = (v198 << 5) + *(int *)(v232 + 8)) ? (memcpy((void *)v223, (void *)&v59, 32), v223) : 0;
    v34 = 0;
    for (; v34 < 12; v34 = v34 + 1) {
        if (*(unsigned char *)(a0 + v34 + 28)) {
            *(unsigned char *)(a0 + v34 + 28) = 0;
        }
    }
}

void Class_0055bf90::Func_0055bf90()
{
    if (!m_410) {
        return;
    }
    Func_0055d060();
}

void Class_0055bfc0::Func_0055bfc0()
{
    int v5;

    v5 = 0;
    for (; v5 < m_244; v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(*(int *)((int)this + v5 * 8 + 0x24c), 1);
        *(int *)((int)this + v5 * 8 + 0x24c) = 0;
    }
    ((V6_i *)this)->Call();
    m_238 = 0;
    m_410 = 0;
}

int Class_0055c050::Func_0055c050(int a0)
{
    int v26;
    S264 v21;
    int v11;
    int v5;

    v5 = a0;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        (int)strncpy((char *)(int)&v21, (const char *)a0, 0x104);
        v26 = (int)strstr((const char *)(int)&v21, ".");
        if (v26 != 0) {
            Func_00505b00(v26, 0x104, "_%s.dds", g_78bc20 + 0x9554);
            if (((Unk *)g_781d90)->Func_006a9210((int)&v21, 3)) {
                v5 = (int)&v21;
            }
        }
    }
    return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(v5, 8, 0);
}

bool ESlideshowControlHandler::Func_0055c150()
{
    int v5;

    m_230 = 0;
    m_234 = 0;
    m_238 = 1;
    v5 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v5 != 0)) {
        ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    return Func_004e5f90();
}

void Class_0055c050::Func_0055c1d0()
{
    S256 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    ((Unk *)g_78bc20)->Func_005065b0(1);
    m_428 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_42c = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_430 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_440 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_444 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_438 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\Vaults\\Background.tga", 8, 0);
    m_2f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_438, 0);
    m_434 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\Vaults\\Border.tga", 8, 0);
    m_2f0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_434, 0);
    m_43c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\Vaults\\alphamask.tga", 8, 0);
    m_2f8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_43c, 0);
    v28 = 0;
    for (; v28 < 20; v28 = v28 + 1) {
        *(int *)((int)this + v28 * 8 + 0x24c) = *(int *)(g_78bc20 + 0x80b8);
    }
    m_24c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\vaults\\title.tga", 8, 0);
    m_254 = Func_0055c050(m_234);
    (int)strncpy((char *)(int)&v21, (const char *)m_234, 255);
    v26 = (int)strchr((const char *)(int)&v21, 46);
    if (v26 != 0) {
        v26 = v26 - 1;
        *(unsigned char *)v26 = 0;
    }
    v39 = 2;
    for (; v39 < m_244; v39 = v39 + 1) {
        v45 = v39 - 1;
        _snprintf((char *)(int)&v59, 255, "%s%d.tga", (int)&v21, v39);
        *(char *)((char *)&v59 + 254) = 0;
        *(int *)((int)this + v39 * 8 + 0x24c) = Func_0055c050((int)&v59);
    }
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource/Textures/UI/arrow.tga", 8, 0);
    m_414 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    ((Unk *)g_78bc20)->Func_005065b0(0);
    m_230 = 0;
    m_410 = 1;
}

void Class_0055c5c0::Func_0055c5c0(int a0, int a1, int a2)
{
    int v11;
    S256 v5;

    m_230 = 1;
    m_234 = a0;
    m_244 = a1 + 1;
    m_30c = 0;
    if (a2 != 0) {
        (int)strncpy((char *)((int)this + 0x30c), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a2), 255);
        m_40a = 0;
    }
    m_40b = 0;
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    m_2f8 = 0;
    m_2f0 = 0;
    m_2f4 = 0;
    v11 = 0;
    for (; v11 < 20; v11 = v11 + 1) {
        *(int *)((int)this + v11 * 8 + 0x24c) = 0;
    }
    m_410 = 0;
    (int)strncpy((char *)(int)&v5, (const char *)m_234, 255);
    *(char *)((char *)&v5 + 254) = 0;
    (int)_strlwr((char *)(int)&v5);
    if ((int)strstr((const char *)(int)&v5, "concept art")) {
        m_418 = 1;
        return;
    }
    m_418 = 0;
}

void Class_0055c750::Func_0055c750(int a0)
{
    float v11;
    float v5;

    v5 = 0.0f;
    v5 = *(float *)a0 - g_78c970_f;
    if ((float)(float)fabs(v5) < 0.0001f) {
        return;
    }
    v11 = v5 * g_70f044_f;
    m_41c = m_41c - v11;
    m_420 = m_41c / g_70f048_f;
    *(float *)a0 = *(float *)a0 + m_420;
    m_41c = 0.0f;
}

int Class_0055c7f0::Func_0055c7f0()
{
    return m_23c;
}

int Class_0055c810::Func_0055c810()
{
    int v5;

    v5 = m_23c + 1;
    if (v5 > m_244 - 1) {
        v5 = 0;
    }
    return v5;
}

void Class_0055c810::Func_0055c890()
{
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    int v38;
    float v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S16 v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S40 v91;
    S60 v83;
    int v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (!m_410) {
        return;
    }
    v38 = Func_0055c810();
    if (!m_304) {
        v38 = Func_0055c850();
    }
    v70 = *(int *)((int)this + m_23c * 8 + 0x24c);
    v19 = *(int *)((int)this + v38 * 8 + 0x24c);
    v24 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v70, 0);
    v28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v19, 0);
    if (m_2e8 >= 1.0f) {
        return;
    }
    ((Unk *)&v8)->Func_004021c0();
    v117 = 1;
    v113 = 0;
    v94 = 0;
    v157 = 2;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&v8);
    v26 = 0;
    v39 = 0;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v24, (int)&v26, (int)&v39);
    v223 = (float)(unsigned int)v26;
    v198 = (float)(unsigned int)v39;
    v59 = v223;
    v45 = v198;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(m_440, (int)&v26, (int)&v39);
    v232 = (float)(unsigned int)v26;
    v227 = (float)(unsigned int)v39;
    v21 = v232;
    v11 = v227;
    v34 = (1.0f - m_2e8) * 1e+01f;
    v5 = (int)v34;
    ((Unk *)g_78bc20)->Func_005163b0(v24, m_440, 2, 0, 0, 0, 0.0f, 0, 0);
    v43 = 0;
    for (; v43 < v5; v43 = v43 + 1) {
        ((Unk *)g_78bc20)->Func_00516700(m_440, m_444, 2, 4, 0, 0, 0, 0);
        ((Unk *)g_78bc20)->Func_00516700(m_444, m_440, 2, 4, 0, 0, 0, 0);
    }
    ((Unk *)g_78bc20)->Func_005163b0(m_440, m_444, 2, 0, 0, 0, 1.0f, 0, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(m_428, *(int *)(g_78bc20 + 0x811c), 0);
    v140 = 0.0f;
    v106 = 0.0f;
    v102 = 0.0f;
    v96 = 1.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v140, 1, 1, 1, 1.0f);
    ((Unk *)g_78bc20)->Func_00527310(m_444, m_2f8, (int)&v21, (int)&v59, (int)&g_7952b0_c, (int)&v59, (int)&g_791508_c, 0, 0);
    ((Unk *)g_78bc20)->Func_0050db90();
    ((Unk *)g_78bc20)->Func_005163b0(v28, m_440, 2, 0, 0, 0, 0.0f, 0, 0);
    v80 = 0;
    for (; v80 < v5; v80 = v80 + 1) {
        ((Unk *)g_78bc20)->Func_00516700(m_440, m_444, 2, 4, 0, 0, 0, 0);
        ((Unk *)g_78bc20)->Func_00516700(m_444, m_440, 2, 4, 0, 0, 0, 0);
    }
    ((Unk *)g_78bc20)->Func_005163b0(m_440, m_444, 2, 0, 0, 0, 1.0f, 0, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(m_42c, *(int *)(g_78bc20 + 0x811c), 0);
    v194 = 0.0f;
    v190 = 0.0f;
    v148 = 0.0f;
    v144 = 1.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v194, 1, 1, 1, 1.0f);
    ((Unk *)g_78bc20)->Func_00527310(m_444, m_2f8, (int)&v21, (int)&v59, (int)&g_7952b0_c, (int)&v59, (int)&g_791508_c, 0, 0);
    ((Unk *)g_78bc20)->Func_0050db90();
    ((Unk *)g_78bc20)->Func_005163b0(m_2f4, m_440, 2, 0, 0, 0, 0.0f, 0, 0);
    v85 = 0;
    for (; v85 < v5; v85 = v85 + 1) {
        ((Unk *)g_78bc20)->Func_00516700(m_440, m_444, 2, 4, 0, 0, 0, 0);
        ((Unk *)g_78bc20)->Func_00516700(m_444, m_440, 2, 4, 0, 0, 0, 0);
    }
    ((Unk *)g_78bc20)->Func_005163b0(m_440, m_430, 2, 0, 0, 0, 1.0f, 0, 0);
}

int Class_0055cf30::Func_0055cf30(int a0, int a1, float a2, int a3, int a4)
{
    S56 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)&v21)->Func_00484550(0, 0);
    v26 = 1.3f;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ab50((int)&v28);
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052abd0((int)&v11);
    ((Unk *)a1)->Func_00426580(a0, 2.2e+02f, (int)&v21, (*(float *)&v28));
    v45 = (int)&v21;
    v39 = 0;
    for (; Bool((int)((unsigned int)v39 < ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff))); v39 = v39 + 1) {
        v59 = v39 * 12 + *(int *)(v45 + 8);
        v70 = *(int *)(v59 + 8);
        ((Unk *)a1)->Func_00424d20(v11, v5, v70, 8, 0, 0, (int)&v28, 71, 0.0f, 0, (int)&a3, (float)(g_78c978_f * a2 + 9e+01f), 0);
        v5 = v5 + 35.0f;
    }
    ((Unk *)&v21)->Func_00485280();
    return ((Unk *)&v21)->Func_00408960(0, 0);
}

void Class_004cada0::Func_0055e160()
{
    S48 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    m_0 = 5;
    *(S12 *)((int)this + 0x59c) = *(S12 *)Func_004d5130((int)&v5);  // ECamera::GetChaseAngles
    m_59c = 735.0f;
    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v11, 1))->Func_00401dc0((int)&v26, Func_004d15e0((int)&v21, (int)this + 0x59c));
}

int Class_004b7600::Func_0055e4f0(int a0)
{
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70f194_c;
    m_230 = 0;
    v5 = (int)this + 0x244;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x250;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x25c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

int ETightropeControlHandler::Func_0055e590()
{
    return 7;
}

int ETightropeControlHandler::Func_0055e5a0()
{
    return (int)"Tightrope";
}

int ETightropeControlHandler::Func_0055e5b0()
{
    return m_230;
}

int ETightropeControlHandler::Func_0055e5d0(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ETightropeControlHandler::Func_0055e600()
{
    Func_004e5db0();
    m_230 = 0;
    m_234 = 0;
}

void ETightropeControlHandler::Func_0055e630()
{
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}

bool ETightropeControlHandler::Func_0055eb60()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5f90();
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v28 = v11 + 148;
    v26 = K(52) >> 5;
    v21 = 1 << (K(52) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    if (m_230 != 0) {
        v39 = m_230;
        ((Unk *)v39)->Func_006107e0(-1.0f);
        m_230 = 0;
    }
    m_234 = 0;
    return true;
}
