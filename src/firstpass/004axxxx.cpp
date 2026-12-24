// First pass, functions 0x004a0000 to 0x004affff.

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
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };
struct S300 { int m[75]; };
struct S304 { int m[76]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_706dcc_c;
extern char g_706ee4_c;
extern char g_706f1c_c;
extern char g_706fb4_c;
extern char g_707074_c;
extern char g_707104_c;
extern char g_707174_c;
extern char g_786c90_c;
extern char g_7878a8_c;
extern char g_7878b8_c;
extern char g_7878c4_c;
extern char g_7933e0_c;
extern float g_703a74_f;
extern float g_707144_f;
extern float g_70714c_f;
extern float g_786cf0_f;
extern float g_7878e4_f;
extern int g_783a30;
extern int g_786ca0;
extern int g_787868;
extern int g_78786c;
extern int g_787870;
extern int g_787874;
extern int g_78787c;
extern int g_787880;
extern int g_787884;
extern int g_787888;
extern int g_78788c;
extern int g_787898;
extern int g_7878a0;
extern int g_78bc20;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V6_f {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual float Call();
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
struct V28_i {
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
    virtual int Call();
};
struct V29_ii {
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
    virtual int Call(int);
};
struct V31_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401e20(int, int);
    int Func_00402100();
    int Func_004021c0();
    int Func_004130b0(int);
    int Func_00413970();
    int Func_004139f0(int, float);
    int Func_00413a90(int);
    int Func_00413e20(int, float);
    int Func_00420960(int, int);
    int Func_00420b20(int);
    int Func_00420b60();
    int Func_00421930(float);
    int Func_00421eb0(int, int);
    float Func_0042e540();
    int Func_00433e50(int, int);
    int Func_00437ca0();
    int Func_00439bb0(int);
    int Func_00439cc0(int);
    int Func_00439d40(int);
    int Func_0043c2e0(int, int);
    int Func_0043c5d0();
    int Func_00454830(int);
    int Func_00454f70(int);
    int Func_00467950(float);
    int Func_0046b8a0(int, int);
    bool Func_0046f520(int, int);
    int Func_0049ad20(int, int);
    int Func_0049aef0();
    int Func_0049c0e0(int);
    void Func_004a12a0();
    int Func_004a12b0();
    int Func_004a1300(int, int);
    unsigned char Func_004a13e0();
    int Func_004a1400();
    int Func_004a1430(int);
    int Func_004a1460();
    void Func_004a14d0();
    int Func_004a14e0(int, int);
    void Func_004a1d30(int, int, int, int);
    void Func_004a1d40(int, int, int, int, int, int);
    void Func_004a2680(int, int, int, int, int, int);
    void Func_004a30f0(int);
    int Func_004a3140(int);
    int Func_004a3150(int, int, int);
    void Func_004a3160(int, int);
    void Func_004a3170(float);
    int Func_004a3280();
    int Func_004a32d0(int);
    void Func_004a3300(int);
    bool Func_004a3310();
    void Func_004a3320(int);
    int Func_004a3330(int);
    int Func_004a3360();
    void Func_004a3380(int, int);
    void Func_004a3c90(int, int);
    bool Func_004a3ca0();
    float Func_004a3ce0();
    int Func_004a3d20(int, int);
    int Func_004a3d60(int);
    int Func_004a3da0(int);
    int Func_004a3dd0(int, int);
    bool Func_004a3f00();
    void Func_004a3f10();
    bool Func_004a3f20();
    int Func_004a3f30(int);
    int Func_004a3f60();
    void Func_004a3f90();
    void Func_004a42b0(float);
    void Func_004a45e0();
    int Func_004a4610();
    void Func_004a4770();
    void Func_004a4820(int);
    int Func_004a4850(float);
    int Func_004a4870();
    int Func_004a4950(int, int);
    void Func_004a4a50(int);
    void Func_004a4a60();
    int Func_004a4a70(int);
    int Func_004a4aa0();
    int Func_004a4ac0(int);
    void Func_004a4af0(float);
    int Func_004a5030();
    void Func_004a5070(int);
    bool Func_004a5090();
    int Func_004a50a0(int);
    void Func_004a50d0();
    void Func_004a5440();
    void Func_004a56e0();
    void Func_004a5940();
    int Func_004a5bc0(int, int);
    int Func_004a5f40(int);
    int Func_004a6170();
    void Func_004a63f0();
    void Func_004a6450(int);
    void Func_004a6500(int, int, int, float, unsigned char);
    void Func_004a6530(int, int, int, int);
    int Func_004a65b0(int, int, int, int, float, int);
    float Func_004a67f0(int);
    int Func_004a6950(int);
    int Func_004a6c90(float);
    void Func_004a7400(int);
    int Func_004a7430(int);
    int Func_004a7c00();
    void Func_004a7c70(float);
    void Func_004a7cd0(float, float, float, float);
    void Func_004a7f10(float, float, float, float);
    void Func_004a8050(float);
    void Func_004a80b0(float);
    void Func_004a8120(float, float);
    void Func_004a8210(float, float);
    void Func_004a8270(float);
    void Func_004a8360(float);
    void Func_004a8410();
    void Func_004a8440(float, float);
    void Func_004a8540();
    void Func_004a8560();
    void Func_004a8570();
    void Func_004a8590(unsigned char);
    bool Func_004a8620();
    void Func_004a8650();
    int Func_004a8730(float);
    int Func_004a97f0();
    int Func_004a9840();
    void Func_004aaa60(int, int);
    void Func_004ac710(float, int, int);
    void Func_004acbe0(int, int, int);
    void Func_004acdb0(int, int);
    int Func_004acf10(int);
    int Func_004acf20();
    int Func_004ad040();
    void Func_004ad290();
    int Func_004ad2f0();
    void Func_004add80();
    void Func_004addf0();
    void Func_004adff0();
    int Func_004ae000(int);
    int Func_004ae650(int);
    int Func_004aee00(int);
    int Func_004aee50(int, int);
    int Func_004aee50(int, unsigned char);
    int Func_004af0c0(int);
    int Func_004af270(int, int, int);
    int Func_004af4f0(int, int, int, int, int);
    int Func_004afa60(int, int, int, int, int);
    int Func_004affe0(int, int, int, int, int);
    int Func_004b06a0(int, int, int, int, int);
    int Func_004b1240(int, int, int, int, int);
    int Func_004b1990(int, int, int, int, int);
    int Func_004b2590(int, int, int, int, int);
    int Func_004b31d0(int, int, int, int, int);
    int Func_004b4770(int, int);
    int Func_004b47e0();
    int Func_004b4840(int, int);
    int Func_004b49e0(int, int);
    int Func_004b4a50();
    int Func_004b4c50(int, int);
    int Func_004b4cc0();
    int Func_004b5070();
    int Func_004d0450(int, int);
    int Func_004fa580(int);
    int Func_0050d000();
    int Func_0050d020();
    int Func_0050e570();
    int Func_00517420(int, float, int, int);
    bool Func_00517cf0();
    int Func_0067b860(int, int);
    int Func_0067b8d0(int);
    int Func_0067f490(int, int, int);
    int Func_0067f980(int, int, int, int, float);
    int Func_00680f80(const char *, int);
    int Func_00680f90();
    int Func_0069a980(int, int);
};

int Func_00402300(const char *, int, int, int);
int Func_00402300(const char *, int, int, int, int);
int Func_00402300(const char *, int, int, int, int, int);
int Func_0041c510(int);
int Func_0041c5c0(int, int);
bool Func_00454b10();
int Func_004a5170(int, int);
int Func_004a5330(int, int, float);
void Func_004ad2c0();
bool Func_004adce0(int, int);
int Func_004aedb0(int, int);
int Func_004b5250(float, float, float, float);
int Func_00692060(int, float);
int Func_006ed06e(int, int, int);

class Class_00420960 : public Unk {
public:
    int Func_004a1300(int a0, int a1);
    int Func_004a3d20(int a0, int a1);
    int Func_004a3dd0(int a0, int a1);
    int Func_004a4950(int a0, int a1);
    int Func_004a5bc0(int a0, int a1);

    int m_0;
    char pad4[0x1c];
    int m_20;
    char pad24[0x48];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    char pad88[0x1c];
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    float m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    float m_c4;
    float m_c8;
    float m_cc;
    float m_d0;
    float m_d4;
    float m_d8;
    float m_dc;
    float m_e0;
    float m_e4;
    float m_e8;
    int m_ec;
    int m_f0;
    int m_f4;
    float m_f8;
    float m_fc;
    float m_100;
    float m_104;
    char pad108[0x18];
    int m_120;
    unsigned char m_124;
    char pad125[0x3];
    int m_128;
    char pad12c[0x4];
    float m_130;
    float m_134;
    char pad138[0x18];
    int m_150;
    char pad154[0xc];
    float m_160;
    float m_164;
    char pad168[0x1c];
    int m_184;
    char pad188[0xc];
    int m_194;
    int m_198;
    int m_19c;
    float m_1a0;
    float m_1a4;
    char pad1a8[0x4];
    float m_1ac;
    float m_1b0;
    char pad1b4[0x1d];
    unsigned char m_1d1;
    char pad1d2[0x4e];
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    char pad230[0x10];
    int m_240;
    unsigned char m_244;
};

class Class_00433e50 : public Unk {
public:
    void Func_004a3170(float a0);
};

class Class_004a14e0 : public Unk {
public:
    int Func_004a14e0(int a0, int a1);

    int m_0;
};

class Class_004a3160 : public Unk {
public:
    void Func_004a3160(int a0, int a1);
};

class Class_004a3280 : public Unk {
public:
    int Func_004a3280();
    int Func_004a5030();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    float m_10;
    float m_14;
    char pad18[0x4];
    int m_1c;
};

class Class_004a50d0 : public Unk {
public:
    void Func_004a50d0();

    int m_0;
};

class Class_004a5440 : public Unk {
public:
    void Func_004a5440();

    char pad0[0x6c];
    int m_6c;
    char pad70[0x8];
    int m_78;
    char pad7c[0x8];
    int m_84;
    char pad88[0x20];
    int m_a8;
};

class Class_004a56e0 : public Unk {
public:
    void Func_004a56e0();

    char pad0[0x70];
    int m_70;
    char pad74[0x8];
    int m_7c;
    char pad80[0x4];
    int m_84;
    char pad88[0x20];
    int m_a8;
};

class Class_004a5940 : public Unk {
public:
    void Func_004a5940();

    char pad0[0x74];
    int m_74;
    char pad78[0x8];
    int m_80;
    int m_84;
    char pad88[0x20];
    int m_a8;
};

class Class_004a6170 : public Unk {
public:
    int Func_004a6170();

    int m_0;
    char pad4[0x68];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    char pad88[0x1c];
    int m_a4;
    int m_a8;
    char padac[0x14];
    int m_c0;
    char padc4[0x8c];
    int m_150;
};

class Class_004a63f0 : public Unk {
public:
    void Func_004a63f0();

    char pad0[0x150];
    int m_150;
};

class Class_004a6450 : public Unk {
public:
    void Func_004a6450(int a0);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    int m_94;
};

class Class_004a6500 : public Unk {
public:
    void Func_004a6500(int a0, int a1, int a2, float a3, unsigned char a4);
};

class Class_004a6530 : public Unk {
public:
    void Func_004a6530(int a0, int a1, int a2, int a3);

    char pad0[0xc0];
    int m_c0;
};

class Class_004a7400 : public Unk {
public:
    void Func_004a7400(int a0);

    char pad0[0xb4];
    float m_b4;
};

class Class_004a7c00 : public Unk {
public:
    int Func_004a7c00();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004a7c70 : public Unk {
public:
    void Func_004a7c70(float a0);

    char pad0[0xcc];
    float m_cc;
    char padd0[0x50];
    int m_120;
};

class Class_004a7cd0 : public Unk {
public:
    void Func_004a7cd0(float a0, float a1, float a2, float a3);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    int m_94;
    char pad98[0x54];
    int m_ec;
    int m_f0;
    int m_f4;
    char padf8[0x28];
    int m_120;
};

class Class_004a7f10 : public Unk {
public:
    void Func_004a7f10(float a0, float a1, float a2, float a3);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x58];
    int m_ec;
    int m_f0;
    int m_f4;
    char padf8[0x28];
    int m_120;
};

class Class_004a8050 : public Unk {
public:
    void Func_004a8050(float a0);

    char pad0[0xef];
    unsigned char m_ef;
    char padf0[0x3];
    unsigned char m_f3;
    char padf4[0x3];
    unsigned char m_f7;
    char padf8[0x28];
    int m_120;
};

class Class_004a80b0 : public Unk {
public:
    void Func_004a80b0(float a0);

    char pad0[0xef];
    unsigned char m_ef;
    char padf0[0x3];
    unsigned char m_f3;
    char padf4[0x3];
    unsigned char m_f7;
    char padf8[0x28];
    int m_120;
};

class Class_004a8120 : public Unk {
public:
    void Func_004a8120(float a0, float a1);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x48];
    float m_dc;
    float m_e0;
    float m_e4;
    float m_e8;
    char padec[0x34];
    int m_120;
};

class Class_004a8210 : public Unk {
public:
    void Func_004a8210(float a0, float a1);

    char pad0[0xd8];
    float m_d8;
    float m_dc;
    char pade0[0x40];
    int m_120;
};

class Class_004a8270 : public Unk {
public:
    void Func_004a8270(float a0);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    int m_94;
    char pad98[0x44];
    float m_dc;
};

class Class_004a8360 : public Unk {
public:
    void Func_004a8360(float a0);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    int m_94;
};

class Class_004a8410 : public Unk {
public:
    void Func_004a8410();

    char pad0[0xa8];
    int m_a8;
    char padac[0x4];
    int m_b0;
    float m_b4;
};

class Class_004a8440 : public Unk {
public:
    void Func_004a8440(float a0, float a1);

    char pad0[0xc4];
    float m_c4;
    float m_c8;
};

class Class_004a8620 : public Unk {
public:
    bool Func_004a8620();

    char pad0[0x120];
    int m_120;
};

class Class_004a8650 : public Unk {
public:
    void Func_004a8650();

    char pad0[0x10];
    int m_10;
    char pad14[0xc0];
    float m_d4;
    char padd8[0x2c];
    float m_104;
    char pad108[0x48];
    int m_150;
};

class Class_004a97f0 : public Unk {
public:
    int Func_004a97f0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004a9840 : public Unk {
public:
    int Func_004a9840();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004aaa60 : public Unk {
public:
    void Func_004aaa60(int a0, int a1);
    void Func_004ac710(float a0, int a1, int a2);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x2c];
    int m_c0;
    char padc4[0x1c];
    float m_e0;
    char pade4[0x4];
    float m_e8;
    int m_ec;
    int m_f0;
    char padf4[0x2c];
    int m_120;
};

class Class_004acbe0 : public Unk {
public:
    void Func_004acbe0(int a0, int a1, int a2);

    char pad0[0x6c];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    char pad88[0x1c];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x4c];
    float m_100;
    float m_104;
    char pad108[0x18];
    int m_120;
};

class Class_004acdb0 : public Unk {
public:
    void Func_004acdb0(int a0, int a1);

    char pad0[0x120];
    int m_120;
    char pad124[0x14];
    float m_138;
    float m_13c;
    float m_140;
    float m_144;
    float m_148;
    float m_14c;
};

class Class_004acf10 : public Unk {
public:
    int Func_004acf10(int a0);
};

class Class_004ad040 : public Unk {
public:
    int Func_004ad040();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
};

class Class_004ad290 : public Unk {
public:
    void Func_004ad290();

    char pad0[0xc];
    int m_c;
};

class Class_004ad2f0 : public Unk {
public:
    int Func_004ad2f0();
};

class Class_004add80 : public Unk {
public:
    void Func_004add80();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x8];
    int m_14;
    char pad18[0xc];
    int m_24;
};

class Class_004addf0 : public Unk {
public:
    void Func_004addf0();

    char pad0[0x14];
    int m_14;
    int m_18;
    char pad1c[0x8];
    int m_24;
    int m_28;
};

class Class_004adff0 : public Unk {
public:
    void Func_004adff0();
};

class Class_004aee00 : public Unk {
public:
    int Func_004aee00(int a0);
    int Func_004aee50(int a0, unsigned char a1);
    int Func_004af270(int a0, int a1, int a2);

    int m_0;
    int m_4;
};

class ELineParticleEntity : public Unk {
public:
    void Func_004a12a0();
    int Func_004a12b0();
    void Func_004a2680(int a0, int a1, int a2, int a3, int a4, int a5);
    void Func_004a8540();
    void Func_004a8590(unsigned char a0);

    char pad0[0x10];
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x80];
    int m_a4;
    int m_a8;
    char padac[0x74];
    int m_120;
    char pad124[0xa8];
    int m_1cc;
};

class EMeshDistribution : public Unk {
public:
    int Func_004a32d0(int a0);
    void Func_004a3300(int a0);
    bool Func_004a3310();
    void Func_004a3320(int a0);
    int Func_004a3330(int a0);
    void Func_004a3380(int a0, int a1);
    void Func_004a3c90(int a0, int a1);
    bool Func_004a3ca0();
    float Func_004a3ce0();

    char pad0[0x18];
    int m_18;
    int m_1c;
};

class EMeshEmitterEntity : public Unk {
public:
    bool Func_004a3f20();
    int Func_004a3f30(int a0);
    int Func_004a3f60();
    void Func_004a3f90();
    void Func_004a42b0(float a0);
    void Func_004a45e0();
    void Func_004a4770();
    void Func_004a4820(int a0);
    int Func_004a4850(float a0);
    int Func_004a4870();
    int Func_004a6950(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x48];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    char pad84[0x4];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x10];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x28];
    float m_dc;
    float m_e0;
    float m_e4;
    char pade8[0x38];
    int m_120;
    char pad124[0x2c];
    int m_150;
    char pad154[0xc];
    float m_160;
    float m_164;
    char pad168[0x38];
    int m_1a0;
    int m_1a4;
};

class EMeshEmitterMeshEntity : public Unk {
public:
    int Func_004a3d60(int a0);
    int Func_004a3da0(int a0);
};

class EParticleAffectorEntity : public Unk {
public:
    void Func_004a4a50(int a0);
    void Func_004a4a60();
    int Func_004a4a70(int a0);
    int Func_004a4aa0();
    int Func_004a4ac0(int a0);
    void Func_004a4af0(float a0);

    int m_0;
    char pad4[0xc];
    int m_10;
};

class EParticleDistribution : public Unk {
public:
    void Func_004a5070(int a0);
    bool Func_004a5090();
    int Func_004a50a0(int a0);

    char pad0[0x8];
    int m_8;
};

class EParticleEmitterEntity : public Unk {
public:
    bool Func_004a3f00();
    void Func_004a3f10();
    int Func_004a5f40(int a0);
    void Func_004a8560();
    void Func_004a8570();
    int Func_004acf20();

    char pad0[0x20];
    int m_20;
    char pad24[0x80];
    int m_a4;
    int m_a8;
    char padac[0x50];
    float m_fc;
    char pad100[0x4];
    float m_104;
    char pad108[0x18];
    int m_120;
};

class ESoftLineParticleEntity : public Unk {
public:
    unsigned char Func_004a13e0();
    int Func_004a1400();
    int Func_004a1430(int a0);
    int Func_004a1460();
    void Func_004a14d0();
    void Func_004a1d30(int a0, int a1, int a2, int a3);
    void Func_004a1d40(int a0, int a1, int a2, int a3, int a4, int a5);
    void Func_004a30f0(int a0);
    int Func_004a3140(int a0);
    int Func_004a3150(int a0, int a1, int a2);

    int m_0;
    char pad4[0x1c0];
    int m_1c4;
    char pad1c8[0x58];
    int m_220;
    int m_224;
    int m_228;
    char pad22c[0x18];
    unsigned char m_244;
};

void ELineParticleEntity::Func_004a12a0()
{
}

int ELineParticleEntity::Func_004a12b0()
{
    int v5;

    v5 = m_20;
    return Func_00402300("%s: line particles %d/%d (max %d)", v5, m_a8, m_a4, m_1cc);  // NativeDiagnostic
}

int Class_00420960::Func_004a1300(int a0, int a1)
{
    int v5;

    Func_0049ad20(a0, a1);
    m_0 = (int)&g_706dcc_c;
    v5 = (int)this + 0x1e0;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    m_22c = 0;
    m_244 = 0;
    m_1d1 = 0;
    m_220 = 0;
    m_224 = 0;
    m_228 = 0;
    m_240 = 0;
    m_1a0 = 0.2f;
    m_1a4 = 0.2f;
    m_1ac = 5.0f;
    m_1b0 = 0.3f;
    return (int)this;
}

unsigned char ESoftLineParticleEntity::Func_004a13e0()
{
    return m_244;
}

int ESoftLineParticleEntity::Func_004a1400()
{
    m_244 = 0;
    return ((V28_i *)this)->Call();
}

int ESoftLineParticleEntity::Func_004a1430(int a0)
{
    Func_004a1460();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESoftLineParticleEntity::Func_004a1460()
{
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_706dcc_c;
    v5 = m_220;
    _aligned_free((void *)v5);
    v11 = m_224;
    _aligned_free((void *)v11);
    v21 = m_228;
    _aligned_free((void *)v21);
    return Func_0049aef0();
}

void ESoftLineParticleEntity::Func_004a14d0()
{
}

int Class_004a14e0::Func_004a14e0(int a0, int a1)
{
    return ((V28_i *)this)->Call();
}

void ESoftLineParticleEntity::Func_004a1d30(int a0, int a1, int a2, int a3)
{
}

void ESoftLineParticleEntity::Func_004a1d40(int a0, int a1, int a2, int a3, int a4, int a5)
{
}

void ELineParticleEntity::Func_004a2680(int a0, int a1, int a2, int a3, int a4, int a5)
{
}

void ESoftLineParticleEntity::Func_004a30f0(int a0)
{
    if ((unsigned int)a0 < 0) {
        m_1c4 = -1;
        return;
    }
    if ((unsigned int)a0 >= 10) {
        m_1c4 = 9;
        return;
    }
    m_1c4 = a0;
}

int ESoftLineParticleEntity::Func_004a3140(int a0)
{
    return 0;
}

int ESoftLineParticleEntity::Func_004a3150(int a0, int a1, int a2)
{
    return 0;
}

void Class_004a3160::Func_004a3160(int a0, int a1)
{
}

void Class_00433e50::Func_004a3170(float a0)
{
    int v21;
    A64 v11;
    A64 v5;

    if (a0 != 0.0f) {
        v21 = Func_00433e50((int)&v11, Func_00692060((int)&v5, a0));
        memcpy(this, (void *)v21, 64);
    }
}

int Class_004a3280::Func_004a3280()
{
    Func_004a5030();
    m_0 = (int)&g_706ee4_c;
    m_10 = 0.0f;
    m_14 = 0.0f;
    m_1c = 0;
    m_4 = 1;
    m_8 = 2;
    return (int)this;
}

int EMeshDistribution::Func_004a32d0(int a0)
{
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    return a0;
}

void EMeshDistribution::Func_004a3300(int a0)
{
}

bool EMeshDistribution::Func_004a3310()
{
    return false;
}

void EMeshDistribution::Func_004a3320(int a0)
{
}

int EMeshDistribution::Func_004a3330(int a0)
{
    Func_004a3360();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EMeshDistribution::Func_004a3380(int a0, int a1)
{
    m_18 = a1;
}

void EMeshDistribution::Func_004a3c90(int a0, int a1)
{
}

bool EMeshDistribution::Func_004a3ca0()
{
    if (m_1c != 0 && Bool((int)((*(int *)(m_1c + 100) & 3) != 0))) {
        m_1c = 0;
        return true;
    }
    return false;
}

float EMeshDistribution::Func_004a3ce0()
{
    S52 v11;
    S24 v5;

    if (m_1c == 0) {
        return 0.0f;
    }
    return ((Unk *)((V29_ii *)m_1c)->Call((int)&v5))->Func_0042e540();
}

int Class_00420960::Func_004a3d20(int a0, int a1)
{
    S8 v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_706f1c_c;
    ((Unk *)((int)this + 0x110))->Func_00413970();
    return (int)this;
}

int EMeshEmitterMeshEntity::Func_004a3d60(int a0)
{
    *(S24 *)a0 = *(S24 *)((int)this + 0x110);
    return a0;
}

int EMeshEmitterMeshEntity::Func_004a3da0(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00420960::Func_004a3dd0(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    S304 v5;

    Func_004a5bc0(a0, a1);
    m_0 = (int)&g_706fb4_c;
    v11 = m_20;
    _snprintf((char *)(int)&v5, 0x12b, "%s_dummy", v11);
    *(char *)((char *)&v5 + 299) = 0;
    v26 = ((int (*)(int, int))g_786ca0)(a0, (int)&v5);
    *(int *)(v26 + 28) = (int)&g_786c90_c;
    ((V0_ii *)v26)->Call(a0);
    v21 = v26;
    (*(int *)&m_1a0) = v21;
    v28 = (*(int *)&m_1a0);
    ((Unk *)v28)->Func_00421eb0(1, 1);
    ((Unk *)(*(int *)&m_1a0))->Func_00421eb0(0x80000, 1);
    (*(int *)&m_1a4) = 0;
    m_a4 = 0;
    return (int)this;
}

bool EParticleEmitterEntity::Func_004a3f00()
{
    return false;
}

void EParticleEmitterEntity::Func_004a3f10()
{
}

bool EMeshEmitterEntity::Func_004a3f20()
{
    return true;
}

int EMeshEmitterEntity::Func_004a3f30(int a0)
{
    Func_004a3f60();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EMeshEmitterEntity::Func_004a3f60()
{
    m_0 = (int)&g_706fb4_c;
    Func_004a4770();
    return Func_004a6170();
}

void EMeshEmitterEntity::Func_004a3f90()
{
    int v19;
    S12 v8;
    S60 v157;
    int v153;
    int v117;
    S60 v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    S12 v83;
    S12 v70;
    S24 v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v92 = m_10;
    *(S12 *)&v45 = *(S12 *)(v92 + 64);
    v94 = m_1a0;
    v93 = *(int *)(v94 + 16);
    ((Unk *)v93)->Func_0046f520((int)&v45, 1);
    if ((m_120 & 0x100)) {
        *(S24 *)(m_1a0 + 0x110) = *(S24 *)((Unk *)((int)this + 0x138))->Func_00413e20((int)&v59, 64.0f);
        v117 = m_10;
        *(S12 *)&v70 = *(S12 *)(v117 + 64);
        ((Unk *)((int)this + 0x138))->Func_004130b0((int)&v70);
        v153 = m_10;
        *(S12 *)&v83 = *(S12 *)(v153 + 64);
        ((Unk *)((int)this + 0x144))->Func_004130b0((int)&v83);
    } else {
        *(S24 *)(m_1a0 + 0x110) = *(S24 *)((Unk *)((int)this + 0x138))->Func_00413e20((int)&v91, 64.0f);
    }
    v11 = m_a8;
    v5 = m_b0;
    v21 = 0;
    for (; v21 < v11; v21 = v21 + 1) {
        v39 = v5 + v21;
        if (v39 >= m_a4) {
            v39 = v39 - m_a4;
        }
        if ((m_120 & 32)) {
            v28 = (v39 << 6) + m_74;
            v26 = v39 * 48 + m_80;
        } else {
            if ((m_120 & 0x800)) {
                v28 = (v39 << 5) + m_70;
                v26 = v39 * 40 + m_7c;
            } else {
                v28 = v39 * 20 + m_6c;
                v26 = v39 * 28 + m_78;
            }
        }
        if (!(*(int *)(v26 + 20) & 1)) {
            ((Unk *)((int *)m_1a4)[v21])->Func_00437ca0();
        }
    }
    if (m_150 != 0 && *(unsigned char *)(g_78bc20 + 84)) {
        v19 = m_10;
        ((V7_ii *)m_150)->Call(v19 + 16);
    }
}

void EMeshEmitterEntity::Func_004a42b0(float a0)
{
    int v96;
    S20 v85;
    int v80;
    S20 v43;
    int v38;
    float v34;
    float v24;
    float v19;
    S16 v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    S24 v92;
    int v91;
    int v83;
    S12 v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    Func_004a6c90(a0);
    v11 = m_a8;
    v5 = m_b0;
    v21 = Func_004a67f0(Func_004a6950((int)&v92));
    v26 = 0;
    for (; v26 < v11; v26 = v26 + 1) {
        v45 = v5 + v26;
        if (v45 >= m_a4) {
            v45 = v45 - m_a4;
        }
        if ((m_120 & 32)) {
            v39 = (v45 << 6) + m_74;
            v28 = v45 * 48 + m_80;
        } else {
            if ((m_120 & 0x800)) {
                v39 = (v45 << 5) + m_70;
                v28 = v45 * 40 + m_7c;
            } else {
                v39 = v45 * 20 + m_6c;
                v28 = v45 * 28 + m_78;
            }
        }
        if (!(*(int *)(v28 + 20) & 1)) {
            ((Unk *)((int *)m_1a4)[v26])->Func_00439bb0(v39);
            v34 = *(float *)(v39 + 16);
            v24 = *(float *)(v39 + 16);
            v19 = *(float *)(v39 + 16);
            v113 = v34;
            v94 = v24;
            v93 = v19;
            ((Unk *)((int *)m_1a4)[v26])->Func_00439d40((int)&v113);
            if ((m_120 & 0x800)) {
                v38 = v39 + 20;
                v157 = *(float *)v38;
                v153 = *(float *)(v38 + 4);
                v117 = *(float *)(v38 + 8);
                ((Unk *)((int *)m_1a4)[v26])->Func_00439cc0((int)&v157);
            }
            Func_0041c5c0((int)&v70, *(int *)(v39 + 12));
            v59 = v59 < v21 ? v59 : v21;
            v80 = ((int *)m_1a4)[v26];
            *(S16 *)(v80 + 0x1bc) = *(S16 *)&v70;
            v83 = 0;
            for (; (unsigned int)v83 < ((unsigned int)*(int *)(((int *)m_1a4)[v83] + 72) >> 5 & 0x7ffffff); v83 = v83 + 1) {
                v91 = ((int *)*(int *)(((int *)m_1a4)[v83] + 80))[v83];
                v96 = Func_0041c5c0((int)&v8, *(int *)(v39 + 12));
                *(S16 *)(v91 + 0x1bc) = *(S16 *)v96;
            }
        }
    }
}

void EMeshEmitterEntity::Func_004a45e0()
{
    Func_004a8540();
    Func_004a4770();
    Func_004a4610();
}

void EMeshEmitterEntity::Func_004a4770()
{
    int v11;
    int v5;

    if (m_1a4 != 0) {
        v5 = 0;
        for (; v5 < m_a4; v5 = v5 + 1) {
            if (((int *)m_1a4)[v5] == 0) {
                continue;
            }
            if (g_783a30 == 0) {
                Func_00454b10();
            }
            ((Unk *)g_783a30)->Func_00454f70(((int *)m_1a4)[v5]);  // EMeshManager::Destroy
            ((int *)m_1a4)[v5] = 0;
        }
        v11 = m_1a4;
        _aligned_free((void *)v11);
    }
}

void EMeshEmitterEntity::Func_004a4820(int a0)
{
    Func_004a4770();
    Func_004a7430(a0);
    Func_004a4610();
}

int EMeshEmitterEntity::Func_004a4850(float a0)
{
    return Func_004a8730(a0);
}

int EMeshEmitterEntity::Func_004a4870()
{
    int v5;

    v5 = m_20;
    return Func_00402300("%s: mesh particles %d/%d", v5, m_a8, m_a4);  // NativeDiagnostic
}

int Class_00420960::Func_004a4950(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00420960(a0, a1);
    m_0 = (int)&g_707074_c;
    v5 = (int)this + 112;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 124;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 172;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 124;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 0.0f;
    v28 = (int)this + 112;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)(v28 + 8) = 0.0f;
    v39 = (int)this + 172;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    (*(unsigned char *)&m_b8) = 1;
    return (int)this;
}

void EParticleAffectorEntity::Func_004a4a50(int a0)
{
}

void EParticleAffectorEntity::Func_004a4a60()
{
}

int EParticleAffectorEntity::Func_004a4a70(int a0)
{
    Func_004a4aa0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EParticleAffectorEntity::Func_004a4aa0()
{
    m_0 = (int)&g_707074_c;
    return Func_00420b60();
}

int EParticleAffectorEntity::Func_004a4ac0(int a0)
{
    Func_00420b20(a0);
    return ((Unk *)m_10)->Func_0046b8a0(4, 1);
}

void EParticleAffectorEntity::Func_004a4af0(float a0)
{
    Func_00421930(a0);
    ((Unk *)m_10)->Func_00467950(a0);
    *(S12 *)((int)this + 124) = *(S12 *)(m_10 + 224);
    (int)this + 124;
}

int Class_004a3280::Func_004a5030()
{
    m_0 = (int)&g_707104_c;
    m_4 = 1;
    m_8 = 0;
    m_c = 0;
    return (int)this;
}

void EParticleDistribution::Func_004a5070(int a0)
{
    m_8 = a0;
}

bool EParticleDistribution::Func_004a5090()
{
    return false;
}

int EParticleDistribution::Func_004a50a0(int a0)
{
    Func_004a50d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_004a50d0::Func_004a50d0()
{
    m_0 = (int)&g_707104_c;
}

void Class_004a5440::Func_004a5440()
{
    int v19;
    int v8;
    int v157;
    S8 v153;
    int v117;
    int v113;
    S28 v94;
    int v93;
    int v92;
    int v91;
    S40 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    for (; v11 < m_a8 && v5; v11 = v11 + 1) {
        v5 = 0;
        v21 = 0;
        for (; v21 < m_a8 - 1; v21 = v21 + 1) {
            v45 = v21 * 20 + m_6c;
            v28 = (v21 + 1) * 20 + m_6c;
            v39 = ((Unk *)&g_7878c4_c)->Func_00401900(((Unk *)v45)->Func_00401e20((int)&v59, (int)&g_7878b8_c));
            v26 = ((Unk *)&g_7878c4_c)->Func_00401900(((Unk *)v28)->Func_00401e20((int)&v70, (int)&g_7878b8_c));
            if (v39 < v26) {
                v93 = (v21 + 1) * 20 + m_6c;
                v92 = v21 * 20 + m_6c;
                *(S20 *)&v91 = *(S20 *)v92;
                *(S20 *)v92 = *(S20 *)v93;
                *(S20 *)v93 = *(S20 *)&v91;
                v117 = (v21 + 1) * 28 + m_78;
                v113 = v21 * 28 + m_78;
                *(S28 *)&v94 = *(S28 *)v113;
                *(S28 *)v113 = *(S28 *)v117;
                memcpy((void *)v117, (void *)&v94, 28);
                if (m_84 != 0) {
                    v19 = (v21 + 1) * 12 + m_84;
                    v8 = v21 * 12 + m_84;
                    *(S12 *)&v157 = *(S12 *)v8;
                    *(S12 *)v8 = *(S12 *)v19;
                    *(S12 *)v19 = *(S12 *)&v157;
                }
                v5 = 1;
            }
        }
    }
}

void Class_004a56e0::Func_004a56e0()
{
    int v8;
    int v157;
    int v153;
    S8 v117;
    int v113;
    int v94;
    S40 v93;
    int v92;
    int v91;
    S56 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    for (; v11 < m_a8 && v5; v11 = v11 + 1) {
        v5 = 0;
        v21 = 0;
        for (; v21 < m_a8 - 1; v21 = v21 + 1) {
            v45 = (v21 << 5) + m_70;
            v28 = (v21 + 1 << 5) + m_70;
            v39 = ((Unk *)&g_7878c4_c)->Func_00401900(((Unk *)v45)->Func_00401e20((int)&v59, (int)&g_7878b8_c));
            v26 = ((Unk *)&g_7878c4_c)->Func_00401900(((Unk *)v28)->Func_00401e20((int)&v70, (int)&g_7878b8_c));
            if (v39 < v26) {
                v92 = (v21 + 1 << 5) + m_70;
                v91 = (v21 << 5) + m_70;
                *(S32 *)&v83 = *(S32 *)v91;
                *(S32 *)v91 = *(S32 *)v92;
                memcpy((void *)v92, (void *)&v83, 32);
                v113 = (v21 + 1) * 40 + m_7c;
                v94 = v21 * 40 + m_7c;
                *(S40 *)&v93 = *(S40 *)v94;
                *(S40 *)v94 = *(S40 *)v113;
                memcpy((void *)v113, (void *)&v93, 40);
                if (m_84 != 0) {
                    v8 = (v21 + 1) * 12 + m_84;
                    v157 = v21 * 12 + m_84;
                    *(S12 *)&v153 = *(S12 *)v157;
                    *(S12 *)v157 = *(S12 *)v8;
                    *(S12 *)v8 = *(S12 *)&v153;
                }
                v5 = 1;
            }
        }
    }
}

void Class_004a5940::Func_004a5940()
{
    int v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    int v117;
    S48 v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    S60 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    for (; v11 < m_a8 && v5; v11 = v11 + 1) {
        v5 = 0;
        v21 = 0;
        for (; v21 < m_a8 - 1; v21 = v21 + 1) {
            v45 = (v21 << 6) + m_74;
            v28 = (v21 + 1 << 6) + m_74;
            v39 = ((Unk *)&g_7878c4_c)->Func_00401900(((Unk *)v45)->Func_00401e20((int)&v59, (int)&g_7878b8_c));
            v26 = ((Unk *)&g_7878c4_c)->Func_00401900(((Unk *)v28)->Func_00401e20((int)&v70, (int)&g_7878b8_c));
            if (v39 < v26) {
                v94 = (v21 + 1 << 6) + m_74;
                v93 = (v21 << 6) + m_74;
                *(S64 *)&v92 = *(S64 *)v93;
                *(S64 *)v93 = *(S64 *)v94;
                memcpy((void *)v94, (void *)&v92, 64);
                v153 = (v21 + 1) * 48 + m_80;
                v117 = v21 * 48 + m_80;
                *(S48 *)&v113 = *(S48 *)v117;
                *(S48 *)v117 = *(S48 *)v153;
                memcpy((void *)v153, (void *)&v113, 48);
                if (m_84 != 0) {
                    v24 = (v21 + 1) * 12 + m_84;
                    v19 = v21 * 12 + m_84;
                    *(S12 *)&v8 = *(S12 *)v19;
                    *(S12 *)v19 = *(S12 *)v24;
                    *(S12 *)v24 = *(S12 *)&v8;
                }
                v5 = 1;
            }
        }
    }
}

int Class_00420960::Func_004a5bc0(int a0, int a1)
{
    int v39;
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    Func_00420960(a0, a1);
    m_0 = (int)&g_707174_c;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    m_84 = 0;
    ((Unk *)((int)this + 136))->Func_004b4770(12, 0);
    v5 = (int)this + 152;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b4 = 0.0f;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
    m_c4 = g_7878e4_f * 0.0f;
    m_c8 = g_7878e4_f * 1.8e+02f;
    m_cc = 0.0f;
    m_d0 = 1e+01f;
    m_d4 = 1e+01f;
    m_d8 = 8.0f;
    m_dc = 8.0f;
    m_e0 = 1.0f;
    m_e4 = 1.0f;
    m_e8 = 0.0f;
    m_ec = -1;
    m_f0 = -1;
    m_f4 = 0;
    m_f8 = 1.0f;
    m_fc = 1.0f;
    m_100 = 1.0f;
    m_104 = 1.0f;
    v11 = (int)this + 0x108;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x114;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_120 = 0;
    ((Bits8<0, 1> *)&m_124)->v = 0;
    ((Bits8<1, 1> *)&m_124)->v = 1;
    m_128 = 3;
    m_130 = 0.5f;
    m_134 = 0.0f;
    ((Unk *)((int)this + 0x138))->Func_00413970();
    m_150 = 0;
    v28 = (int)this + 0x154;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)(v28 + 8) = 0.0f;
    m_160 = 0.0f;
    m_164 = 0.0f;
    v39 = (int)this + 0x168;
    *(float *)v39 = 1.0f;
    *(float *)(v39 + 4) = 1.0f;
    *(float *)(v39 + 8) = 1.0f;
    *(float *)(v39 + 12) = 1.0f;
    ((Unk *)((int)this + 0x178))->Func_004b49e0(12, 0);
    m_184 = 0;
    ((Unk *)((int)this + 0x188))->Func_004b4c50(12, 0);
    m_194 = 0;
    m_198 = -1;
    m_19c = 0;
    return (int)this;
}

int EParticleEmitterEntity::Func_004a5f40(int a0)
{
    Func_004a6170();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_004a6170::Func_004a6170()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_707174_c;
    if (m_6c != 0) {
        g_78786c = g_78786c - m_a4;
        v5 = m_6c;
        _aligned_free((void *)v5);
    } else {
        if (m_70 != 0) {
            g_787870 = g_787870 - m_a4;
            v11 = m_70;
            _aligned_free((void *)v11);
        } else {
            g_787874 = g_787874 - m_a4;
            v21 = m_74;
            _aligned_free((void *)v21);
        }
    }
    v26 = m_78;
    _aligned_free((void *)v26);
    v28 = m_7c;
    _aligned_free((void *)v28);
    v39 = m_80;
    _aligned_free((void *)v39);
    m_74 = 0;
    m_70 = 0;
    m_6c = 0;
    m_80 = 0;
    m_7c = 0;
    m_78 = 0;
    v45 = m_84;
    _aligned_free((void *)v45);
    m_84 = 0;
    m_a4 = 0;
    m_a8 = 0;
    v59 = m_c0;
    _aligned_free((void *)v59);
    if (m_150 != 0) {
        delete (DV0 *)m_150;
        m_150 = 0;
    }
    g_787868 = g_787868 - 1;
    ((Unk *)((int)this + 0x188))->Func_004b4cc0();
    ((Unk *)((int)this + 0x178))->Func_004b4a50();
    ((Unk *)((int)this + 136))->Func_004b47e0();
    Space<132>();
    return Func_00420b60();
}

void Class_004a63f0::Func_004a63f0()
{
    if (m_150 != 0) {
        delete (DV0 *)m_150;
        m_150 = 0;
    }
}

void Class_004a6450::Func_004a6450(int a0)
{
    int v21;
    S12 v11;
    int v5;

    v5 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    ((Unk *)((int)this + 136))->Func_004b4840(a0, 1);
    if ((unsigned int)v5 < ((unsigned int)m_88 >> 5 & 0x7ffffff)) {
        v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
        Func_006ed06e(v5 * 20 + m_90, 0, (v21 - v5) * 20);  // msvcr90.dll!memset
    }
    if ((unsigned int)a0 >= m_94) {
        m_94 = a0 - 1;
    }
}

void Class_004a6500::Func_004a6500(int a0, int a1, int a2, float a3, unsigned char a4)
{
    Func_004a65b0(a0, 1, a1, a2, a3, a4);
}

void Class_004a6530::Func_004a6530(int a0, int a1, int a2, int a3)
{
    if (m_c0 != 0) {
        *(int *)a0 = *(int *)m_c0;
        *(int *)a1 = *(int *)(m_c0 + 8);
        *(int *)a2 = *(int *)(m_c0 + 12);
        *(float *)a3 = *(float *)(m_c0 + 16);
        return;
    }
    *(int *)a0 = 1;
    *(int *)a1 = 0;
    *(int *)a2 = 0;
    *(float *)a3 = 0.0f;
}

int EMeshEmitterEntity::Func_004a6950(int a0)
{
    S52 v157;
    S60 v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    S8 v91;
    S12 v83;
    S24 v70;
    S24 v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    S24 v11;
    float v5;

    ((Unk *)&v11)->Func_00413970();
    v21 = 0.0f;
    v28 = 0.0f;
    if ((m_120 & 0x400)) {
        v39 = (unsigned int)m_88 >> 5 & 0x7ffffff;
        if ((unsigned int)v39 > 2) {
            v45 = 0;
            for (; (unsigned int)v45 < v39; v45 = v45 + 1) {
                if (*(float *)(m_90 + v45 * 20 + 8) > v21) {
                    v28 = *(float *)(m_90 + v45 * 20 + 8);
                    v21 = v28;
                }
            }
        } else {
            v93 = m_e0;
            v92 = m_e4;
            v28 = v93 > v92 ? v93 : v92;
            v21 = v28;
        }
    } else {
        v28 = m_dc;
        v21 = v28;
    }
    if (m_160 > 0.0f) {
        v21 = v21 * m_160;
    }
    if (m_164 > 0.0f) {
        v28 = v28 * m_164;
    }
    if ((m_120 & 0x800)) {
        v94 = (float)(v28 * v28) + RetF(v21 * v21);
        __asm { fld v94
        fsqrt
        fstp v94 }
        v26 = v94;
    } else {
        v26 = v21 > v28 ? v21 : v28;
    }
    v5 = (g_703a74_f > v26 ? 64.0f : v26) * 0.5f;
    if (m_a8 != 0) {
        *(S24 *)&v11 = *(S24 *)((int)this + 0x138);
        if ((m_120 & 0x100)) {
            v113 = m_10;
            *(S24 *)&v11 = *(S24 *)((Unk *)&v11)->Func_0069a980((int)&v59, v113 + 16);
        }
    } else {
        v117 = m_10;
        *(S12 *)&v83 = *(S12 *)(v117 + 64);
        *(S24 *)&v11 = *(S24 *)((Unk *)&v70)->Func_004139f0((int)&v83, v5);
    }
    ((Unk *)&v11)->Func_00413e20(a0, v5);
    return a0;
}

void Class_004a7400::Func_004a7400(int a0)
{
    Func_0049c0e0(1);
    m_b4 = (float)a0 + m_b4;
}

int Class_004a7c00::Func_004a7c00()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v21 = 4;
    v11 = (int)this + 32;
    while ((v21 = v21 - 1) >= 0) {
        v11 = v11 + 8;
    }
    return (int)this;
}

void Class_004a7c70::Func_004a7c70(float a0)
{
    m_cc = a0;
    if (a0 != 0.0f) {
        m_120 = m_120 | 64;
        return;
    }
    m_120 = m_120 & -65;
}

void Class_004a7cd0::Func_004a7cd0(float a0, float a1, float a2, float a3)
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    S60 v11;
    S60 v5;

    if (m_94 == 0) {
        m_ec = Func_004b5250(a0, a1, a2, a3);
    }
    v26 = m_94 * 20 + m_90;
    *(int *)v26 = Func_004b5250(a0, a1, a2, a3);
    if ((unsigned int)m_94 > 0) {
        v28 = (m_94 - 1) * 20 + m_90;
        v39 = m_94 * 20 + m_90;
        v45 = m_94 * 20 + m_90;
        *(int *)(v45 + 4) = Func_004a5170(*(int *)v39, *(int *)v28);
    }
    if ((unsigned int)m_94 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 1) {
        v59 = m_94 * 20 + m_90;
        v70 = (m_94 + 1) * 20 + m_90;
        v83 = (m_94 + 1) * 20 + m_90;
        *(int *)(v83 + 4) = Func_004a5170(*(int *)v70, *(int *)v59);
    }
    m_f4 = Func_004a5170(m_f0, m_ec);
    m_120 = m_120 | 8;
}

void Class_004a7f10::Func_004a7f10(float a0, float a1, float a2, float a3)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S60 v5;

    m_f0 = Func_004b5250(a0, a1, a2, a3);
    m_f4 = Func_004a5170(m_f0, m_ec);
    v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(int *)((v21 - 1) * 20 + m_90) = m_f0;
    v26 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    v28 = (v26 - 2) * 20 + m_90;
    v39 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    v45 = (v39 - 1) * 20 + m_90;
    v59 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    v70 = (v59 - 1) * 20 + m_90;
    *(int *)(v70 + 4) = Func_004a5170(*(int *)v45, *(int *)v28);
    m_120 = m_120 | 16;
}

void Class_004a8050::Func_004a8050(float a0)
{
    int v21;
    float v11;
    int v5;

    v11 = a0 * 255.0f;
    __asm { fld v11
    fistp v5 }
    v21 = v5;
    m_ef = (unsigned char)v21;
    if ((m_120 & 16)) {
        m_f7 = m_f3 - m_ef;
    }
}

void Class_004a80b0::Func_004a80b0(float a0)
{
    int v21;
    float v11;
    int v5;

    v11 = a0 * 255.0f;
    __asm { fld v11
    fistp v5 }
    v21 = v5;
    m_f3 = (unsigned char)v21;
    m_f7 = m_f3 - m_ef;
    m_120 = m_120 | 16;
}

void Class_004a8120::Func_004a8120(float a0, float a1)
{
    int v11;
    int v5;

    m_120 = m_120 | 0x400;
    m_e4 = a1;
    m_dc = m_e4;
    m_e0 = a0;
    m_e8 = a1 - a0;
    *(float *)(m_90 + K(0) * 20 + 8) = a0;
    v5 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(float *)(m_90 + (v5 - 1) * 20 + 8) = a1;
    v11 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(float *)(m_90 + (v11 - 1) * 20 + 12) = m_e8;
    *(float *)(m_90 + K(0) * 20 + 12) = 0.0f;
}

void Class_004a8210::Func_004a8210(float a0, float a1)
{
    m_d8 = a0;
    m_dc = a1 > a0 ? a1 : a0;
    m_120 = m_120 & -0x401;
}

void Class_004a8270::Func_004a8270(float a0)
{
    int v11;
    int v5;

    *(float *)(m_90 + m_94 * 20 + 8) = a0;
    if ((unsigned int)m_94 > 0) {
        v5 = (m_94 - 1) * 20 + m_90;
        *(float *)(m_90 + m_94 * 20 + 12) = a0 - *(float *)(v5 + 8);
    }
    if ((unsigned int)m_94 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 1) {
        v11 = (m_94 + 1) * 20 + m_90;
        *(float *)(m_90 + (m_94 + 1) * 20 + 12) = *(float *)(v11 + 8) - a0;
        return;
    }
    m_dc = a0;
}

void Class_004a8360::Func_004a8360(float a0)
{
    int v21;
    int v11;
    float v5;

    *(float *)(m_90 + m_94 * 20 + 16) = a0;
    v5 = 0.0f;
    v11 = 1;
    for (; (unsigned int)v11 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 1; v11 = v11 + 1) {
        v5 = v5 + *(float *)(m_90 + v11 * 20 + 16);
    }
    v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(float *)(m_90 + (v21 - 1) * 20 + 16) = 1.0f - v5;
}

void Class_004a8410::Func_004a8410()
{
    m_a8 = 0;
    m_b0 = 0;
    m_b4 = 0.0f;
}

void Class_004a8440::Func_004a8440(float a0, float a1)
{
    m_c4 = (a0 < g_70714c_f ? a0 : 3.1415927f) > 0.0f ? a0 < g_70714c_f ? a0 : 3.1415927f : 0.0f;
    m_c8 = m_c4 < (a1 < g_70714c_f ? a1 : 3.1415927f) ? a1 < g_70714c_f ? a1 : 3.1415927f : m_c4;
}

void ELineParticleEntity::Func_004a8540()
{
    Func_004a8410();
    m_120 = 0;
}

void EParticleEmitterEntity::Func_004a8560()
{
}

void EParticleEmitterEntity::Func_004a8570()
{
    Func_004a8410();
}

void ELineParticleEntity::Func_004a8590(unsigned char a0)
{
    int v21;
    int v11;
    S8 v5;

    if (a0) {
        Func_0049c0e0(1);
        m_120 = m_120 | 1;
        v21 = m_10;
        *(S12 *)&v11 = *(S12 *)(v21 + 64);
        *(S12 *)((int)this + 152) = *(S12 *)&v11;
        return;
    }
    m_120 = m_120 & -2;
}

bool Class_004a8620::Func_004a8620()
{
    if ((m_120 & 1)) {
        return true;
    } else {
        return false;
    }
}

void Class_004a8650::Func_004a8650()
{
    S16 v70;
    S60 v59;
    int v45;
    S24 v39;
    int v28;
    S8 v26;
    S12 v21;
    float v11;
    float v5;

    v5 = m_d4 * m_104;
    if (m_150 != 0) {
        v5 = ((V6_f *)m_150)->Call() + v5;
    }
    v45 = m_10;
    *(S12 *)&v28 = *(S12 *)(v45 + 64);
    *(S12 *)&v21 = *(S12 *)&v28;
    v11 = v5 * 1.1f;
    *(S24 *)((int)this + 0x138) = *(S24 *)((Unk *)&v39)->Func_00413a90((int)&v21);
}

int Class_004a97f0::Func_004a97f0()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

int Class_004a9840::Func_004a9840()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 28;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

void Class_004aaa60::Func_004aaa60(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v39 = a0 / *(int *)m_c0;
    v21 = a0 - v39 * *(int *)m_c0;
    v11 = (float)v21 * *(float *)(m_c0 + 24);
    v28 = v11 + *(float *)(m_c0 + 24);
    v26 = (float)v39 * *(float *)(m_c0 + 28);
    v5 = v26 + *(float *)(m_c0 + 28);
    *(float *)a1 = v11;
    *(float *)(a1 + 4) = v26;
    v45 = a1 + 8;
    *(float *)v45 = v28;
    *(float *)(v45 + 4) = v26;
    v59 = a1 + 16;
    *(float *)v59 = v28;
    *(float *)(v59 + 4) = v5;
    v70 = a1 + 24;
    *(float *)v70 = v11;
    *(float *)(v70 + 4) = v5;
}

void Class_004aaa60::Func_004ac710(float a0, int a1, int a2)
{
    S36 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if ((m_120 & 16)) {
        v11 = 1.0f - *(float *)(a2 + 16) * *(float *)(a2 + 24);
        if (((unsigned int)m_88 >> 5 & 0x7ffffff) > 2) {
            v28 = 0;
            v21 = *(float *)(m_90 + K(1) * 20 + 16);
            while ((unsigned int)v28 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 2 && v11 > v21) {
                v28 = v28 + 1;
                v21 = v21 + *(float *)(m_90 + (v28 + 1) * 20 + 16);
            }
            v26 = 1.0f - (v21 - v11) / *(float *)(m_90 + (v28 + 1) * 20 + 16);
            v93 = (v28 + 1) * 20 + m_90;
            v94 = v28 * 20 + m_90;
            v5 = Func_004a5330(*(int *)v94, *(int *)v93, v26);
        } else {
            if ((m_120 & 8)) {
                v5 = Func_004a5330(m_ec, m_f0, v11);
            } else {
                v11 = *(float *)(a2 + 24) * a0;
                v5 = Func_004a5330(*(int *)(a1 + 12), m_f0, v11);
            }
        }
        *(int *)(a1 + 12) = v5;
    }
    if ((m_120 & 0x400)) {
        v39 = 1.0f - *(float *)(a2 + 16) * *(float *)(a2 + 24);
        if (((unsigned int)m_88 >> 5 & 0x7ffffff) > 2) {
            v59 = 0;
            v45 = *(float *)(m_90 + K(1) * 20 + 16);
            while ((unsigned int)v59 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 2 && v39 > v45) {
                v59 = v59 + 1;
                v45 = v45 + *(float *)(m_90 + (v59 + 1) * 20 + 16);
            }
            v70 = 1.0f - (v45 - v39) / *(float *)(m_90 + (v59 + 1) * 20 + 16);
            v113 = v59 * 20 + m_90;
            *(float *)(a1 + 16) = v70 * *(float *)(m_90 + (v59 + 1) * 20 + 12) + *(float *)(v113 + 8);
        } else {
            *(float *)(a1 + 16) = v39 * m_e8 + m_e0;
        }
    }
    if ((m_120 & 32) && m_c0 != 0) {
        v83 = a1;
        v91 = a2;
        if (*(float *)(m_c0 + 16) > 0.0f) {
            *(float *)(v91 + 44) = *(float *)(v91 + 44) - a0;
        }
        if (*(float *)(v91 + 44) < 0.0f) {
            *(float *)(v91 + 44) = *(float *)(v91 + 44) + *(float *)(m_c0 + 20);
            v92 = *(int *)(v91 + 40);
            *(int *)(v91 + 40) = *(int *)(v91 + 40) + 1;
            if (*(int *)(v91 + 40) == *(int *)m_c0 * *(int *)(m_c0 + 4)) {
                *(int *)(v91 + 40) = *(int *)(m_c0 + 12);
            }
            if (*(int *)(v91 + 40) != v92) {
                Func_004aaa60(*(int *)(v91 + 40), v83 + 32);
            }
        }
    }
}

void Class_004acbe0::Func_004acbe0(int a0, int a1, int a2)
{
    if (m_104 - m_100 > g_707144_f || (m_120 & 0x20000)) {
        if ((m_120 & 32)) {
            *(S64 *)a0 = *(S64 *)(m_74 + (m_b0 << 6));
            *(S48 *)a1 = *(S48 *)(m_80 + m_b0 * 48);
        } else {
            if ((m_120 & 0x800)) {
                *(S32 *)a0 = *(S32 *)(m_70 + (m_b0 << 5));
                *(S40 *)a1 = *(S40 *)(m_7c + m_b0 * 40);
            } else {
                *(S20 *)a0 = *(S20 *)(m_6c + m_b0 * 20);
                *(S28 *)a1 = *(S28 *)(m_78 + m_b0 * 28);
            }
        }
        if (a2 != 0) {
            *(S12 *)a2 = *(S12 *)(m_84 + m_b0 * 12);
        }
    }
    m_a8 = m_a8 - 1;
    m_b0 = m_b0 + 1;
    if (m_b0 >= m_a4) {
        m_b0 = m_b0 - m_a4;
    }
}

void Class_004acdb0::Func_004acdb0(int a0, int a1)
{
    int v5;

    if (!(m_120 & 0x20000000)) {
        if (!*(unsigned char *)a1) {
            v5 = (int)this + 0x138;
            *(S12 *)v5 = *(S12 *)a0;
            *(S12 *)(v5 + 12) = *(S12 *)a0;
            *(unsigned char *)a1 = 1;
            return;
        }
        if (*(float *)a0 < m_138) {
            m_138 = *(float *)a0;
        }
        if (*(float *)(a0 + 4) < m_13c) {
            m_13c = *(float *)(a0 + 4);
        }
        if (*(float *)(a0 + 8) < m_140) {
            m_140 = *(float *)(a0 + 8);
        }
        if (*(float *)a0 > m_144) {
            m_144 = *(float *)a0;
        }
        if (*(float *)(a0 + 4) > m_148) {
            m_148 = *(float *)(a0 + 4);
        }
        if (*(float *)(a0 + 8) > m_14c) {
            m_14c = *(float *)(a0 + 8);
        }
    }
}

int Class_004acf10::Func_004acf10(int a0)
{
    return 0;
}

int EParticleEmitterEntity::Func_004acf20()
{
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    if ((m_120 & 32)) {
        v5 = (int)"animated";
    } else {
        if ((m_120 & 0x800)) {
            v5 = (int)"rotated";
        } else {
            v5 = (int)"normal";
        }
    }
    v26 = (int)(m_104 * m_fc);
    if ((float)v26 < (float)m_a4 * 0.9f) {
        _snprintf((char *)(int)&v21, 255, " (will likely only use %d/%d slots)", v26, m_a4);
        *(char *)((char *)&v21 + 255) = 0;
    } else {
        (*(unsigned char *)&v21) = 0;
    }
    v28 = m_20;
    return Func_00402300("%s: %d/%d %s particles%s", v28, m_a8, m_a4, v5, (int)&v21);  // NativeDiagnostic
}

int Class_004ad040::Func_004ad040()
{
    int v21;
    int v11;
    int v5;

    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    v5 = (int)this + 44;
    ((Unk *)v5)->Func_004021c0();
    v21 = 4;
    v11 = (int)this + 172;
    while ((v21 = v21 - 1) >= 0) {
        ((Unk *)v11)->Func_00402100();
        v11 = v11 + 68;
    }
    if (g_7878a0 == 0) {
        g_7878a0 = 0;
    }
    return (int)this;
}

void Class_004ad290::Func_004ad290()
{
    int v5;

    v5 = m_c;
    _aligned_free((void *)v5);
    m_c = 0;
}

void Func_004ad2c0()
{
    if (g_787898 != 0 && Bool((int)((*(int *)(g_787898 + 100) & 3) != 0))) {
        g_787898 = 0;
    }
}

int Class_004ad2f0::Func_004ad2f0()
{
    return g_78786c * 20 + (g_787870 << 5) + (g_787874 << 6);
}

bool Func_004adce0(int a0, int a1)
{
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = a0;
    v21 = a1;
    v26 = (int)((*(int *)(*(int *)(v5 + 4) + 0x120) & 0x400000) != 0);
    v11 = (int)((*(int *)(*(int *)(v21 + 4) + 0x120) & 0x400000) != 0);
    if (v26 && !v11) {
        return true;
    } else {
        if (v11 && !v26) {
            return false;
        } else {
            return *(float *)(v5 + 16) < *(float *)(v21 + 16);
        }
    }
}

void Class_004add80::Func_004add80()
{
    ((Unk *)m_0)->Func_004b5070();
    m_14 = 0;
    m_24 = 0;
    m_8 = 0;
    g_78787c = 0;
    g_787880 = 0;
    g_787884 = 0;
    g_787888 = 0;
    g_78788c = 0;
}

void Class_004addf0::Func_004addf0()
{
    int v92;
    S60 v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    bool v11;
    int v5;

    m_18 = m_14;
    m_28 = m_24;
    if (*(unsigned char *)(g_78bc20 + 65)) {
        m_14 = 0;
        m_24 = 0;
        return;
    }
    v5 = (int)this + 44;
    *(int *)(v5 + 4) = 3;
    *(int *)(v5 + 16) = 2;
    *(unsigned char *)(v5 + 28) = 1;
    *(unsigned char *)(v5 + 29) = 0;
    *(unsigned char *)(v5 + 45) = 0;
    *(int *)(v5 + 24) = 1;
    v70 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v70;
    v11 = *(unsigned char *)(v26 + 28) && *(int *)(g_78bc20 + 0x230) != 1;
    if (v11) {
        *(unsigned char *)(v5 + 69) = 1;
        v83 = v26 + 32;
        v59 = *(float *)v83;
        v45 = *(float *)(v83 + 4);
        v39 = *(float *)(v83 + 8);
        v28 = 1.0f;
        *(int *)(v5 + 72) = Func_0041c510((int)&v59);
    } else {
        *(unsigned char *)(v5 + 69) = 0;
    }
    v21 = (int)this + 172;
    *(int *)(v21 + 8) = 2;
    *(int *)(v21 + 12) = 2;
    *(int *)(v21 + 16) = 3;
    *(int *)(v21 + 20) = 2;
    *(int *)(v21 + 24) = 2;
    *(int *)(v21 + 28) = 3;
    *(int *)(v21 + 72) = g_7878a0;
    *(int *)(v21 + 76) = 3;
    *(int *)(v21 + 80) = 2;
    *(int *)(v21 + 88) = 1;
    *(int *)(v21 + 140) = g_7878a0;
    *(int *)(v21 + 144) = 3;
    *(int *)(v21 + 148) = 2;
    *(int *)(v21 + 156) = 1;
    *(int *)(v21 + 208) = g_7878a0;
    *(int *)(v21 + 212) = 3;
    *(int *)(v21 + 216) = 2;
    *(int *)(v21 + 224) = 1;
}

void Class_004adff0::Func_004adff0()
{
}

int Func_004aedb0(int a0, int a1)
{
    int v11;
    int v5;

    v11 = a0;
    v5 = a1;
    if (*(float *)v11 < *(float *)v5) {
        return 1;
    } else {
        if (*(float *)v11 > *(float *)v5) {
            return -1;
        } else {
            return 0;
        }
    }
}

int Class_004aee00::Func_004aee00(int a0)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_00454830(((int *)m_4)[a0]);
    g_786cf0_f = *(float *)(v5 + 16);
    return Func_004aee50(*(int *)(v5 + 4), 1);
}

int Class_004aee00::Func_004aee50(int a0, unsigned char a1)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    S16 v39;
    S24 v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v26)->Func_00680f80("Draw Particle Emitter", (int)&g_7878a8_c);
    ((V31_i *)a0)->Call();
    v5 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v21 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    if ((*(int *)(a0 + 0x120) & 0x4000000) && !*(unsigned char *)(g_78bc20 + 65)) {
        v113 = g_78bc20;
        v117 = ((Unk *)v113)->Func_004fa580(0);
        if (!((Unk *)v117)->Func_00517cf0()) {
            ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(((Unk *)g_78bc20)->Func_0050d000(), ((Unk *)g_78bc20)->Func_0050d020(), 0);
            v91 = 0.5f;
            v83 = 0.5f;
            v70 = 1.0f;
            v59 = 0.0f;
            ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v91, 1, 0, 0, 1.0f);
        }
    }
    v11 = 0;
    if (v11) {
        Func_004ae000(a0);
        Func_004af0c0(a0);
    } else {
        if (a1 && ((unsigned int)*(int *)(a0 + 0x188) >> 5 & 0x7ffffff)) {
            Func_004ae650(a0);
        } else {
            Func_004ae000(a0);
            Func_004af270(a0, *(int *)(a0 + 176), *(int *)(a0 + 168));
        }
    }
    if ((*(int *)(a0 + 0x120) & 0x4000000) && !*(unsigned char *)(g_78bc20 + 65)) {
        v153 = g_78bc20;
        v157 = ((Unk *)v153)->Func_004fa580(0);
        if (!((Unk *)v157)->Func_00517cf0()) {
            ((Unk *)a0)->Func_004a6950((int)&v28);
            ((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004d0450((int)&v39, (int)&v28);
            v8 = *(int *)(g_78bc20 + 0x1cc);
            v45 = *(int *)v8;
            v94 = 1.0f;
            v93 = 1.0f;
            v92 = 1.0f;
            ((Unk *)g_78bc20)->Func_00517420(12, 1e+01f, (int)&v94, (int)&v39);
            ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(v5, v21, 0);
        }
    }
    return ((Unk *)&v26)->Func_00680f90();
}

int Class_004aee00::Func_004af270(int a0, int a1, int a2)
{
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v45 = a2 << 2;
    if (v45 <= 0x120) {
        v5 = 1;
    } else {
        v5 = v45 * 7 / 0x7e0 + 1;
    }
    v28 = v45 * 7 + v5 + 4;
    v26 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067b860(6, v28);
    v11 = (int)((*(int *)(a0 + 0x120) & 32) != 0);
    v39 = (int)((*(int *)(a0 + 0x120) & 0x800) != 0);
    v21 = (int)((*(int *)(a0 + 0x120) & 0x8000) != 0);
    if (!v11 && !v39 && !v21) {
        Func_004af4f0(a0, v5, v45, a1, (int)&v26);
    } else {
        if (v11 && !v39 && !v21) {
            Func_004afa60(a0, v5, v45, a1, (int)&v26);
        } else {
            if (!v11 && v39 && !v21) {
                Func_004affe0(a0, v5, v45, a1, (int)&v26);
            } else {
                if (!v11 && !v39 && v21) {
                    Func_004b06a0(a0, v5, v45, a1, (int)&v26);
                } else {
                    if (v11 && v39 && !v21) {
                        Func_004b1240(a0, v5, v45, a1, (int)&v26);
                    } else {
                        if (v11 && !v39 && v21) {
                            Func_004b1990(a0, v5, v45, a1, (int)&v26);
                        } else {
                            if (!v11 && v39 && v21) {
                                Func_004b2590(a0, v5, v45, a1, (int)&v26);
                            } else {
                                if (v11 && v39 && v21) {
                                    Func_004b31d0(a0, v5, v45, a1, (int)&v26);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067b8d0(v26);
}
