// First pass, functions 0x00470000 to 0x0047ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S264 { int m[66]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_704dfc_c;
extern char g_704e34_c;
extern char g_786b80_c;
extern float g_704dc4_f;
extern float g_704e90_f;
extern float g_786b3c_f;
extern int g_704eb8_a[];
extern int g_77ecac;
extern int g_77ecfc;
extern int g_781d90;
extern int g_786b40;
extern int g_78bc20;
extern unsigned char g_786ae8_b;

struct D_0041c720 {
    ~D_0041c720();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0045b110 {
    ~D_0045b110();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00476040 {
    ~D_00476040();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00478a20 {
    ~D_00478a20();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00479060 {
    ~D_00479060();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047a8e0 {
    ~D_0047a8e0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047b060 {
    ~D_0047b060();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047dab0 {
    ~D_0047dab0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047f470 {
    ~D_0047f470();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006ab780 {
    ~D_006ab780();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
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
struct V7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call();
};
struct V18_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040adf0();
    int Func_0040afb0();
    int Func_0040bb00();
    unsigned char Func_0040da10(int, int, int, int, float);
    int Func_00412230(int);
    int Func_00412270(int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    int Func_00413410(int);
    int Func_004156d0(int);
    int Func_00418c80(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_0041c670(int, int);
    int Func_0041c720();
    int Func_0041cb20(int);
    int Func_0041cea0(int);
    int Func_00428be0();
    int Func_0045b110();
    int Func_00466120(int);
    int Func_00466750();
    int Func_00466850(int, int);
    int Func_00466d50();
    int Func_00468400(int);
    int Func_00468470(int, float, int, int);
    int Func_004690f0(float);
    float Func_0046a130();
    int Func_0046b8a0(int, int);
    int Func_0046bb80();
    bool Func_0046ca80(int, int, int);
    int Func_004701a0(int);
    int Func_00470290(int);
    void Func_004702c0(unsigned char);
    int Func_00470630(int, int, float, float, float);
    bool Func_00470830(float, float);
    int Func_00470cb0(int);
    int Func_00470d90(int);
    int Func_00470dc0();
    int Func_00471bf0(int, float);
    int Func_00472220(int, int);
    int Func_00472290(int, float);
    int Func_00472420(int, float);
    int Func_00472460(float);
    bool Func_00473540(int, int, int);
    bool Func_00473810(int, int, unsigned char);
    void Func_004754b0(int);
    void Func_00475570(int);
    void Func_00475670(int);
    void Func_004756e0(int);
    void Func_00475750(int);
    void Func_00475950(int);
    void Func_00475a40(int, int);
    void Func_00475bf0(int);
    int Func_00475e50(float);
    int Func_00475ea0(int, float);
    int Func_00475f00();
    unsigned char Func_00475f70(int);
    int Func_00475fb0();
    void Func_00476040();
    int Func_00476070();
    void Func_00476150();
    void Func_00476320();
    bool Func_00476340();
    void Func_00476360(int, int, float, float, float, int, int);
    int Func_00478950(const char *, int, int, int);
    int Func_00478950(int, int, int, int);
    void Func_00478a20();
    void Func_00478cb0();
    int Func_00478d60(int);
    bool Func_00478d90(int);
    bool Func_00478d90(unsigned char);
    int Func_00478dc0(int);
    bool Func_00478e10(int, int);
    bool Func_00478e10(int, unsigned char);
    int Func_00478f90();
    void Func_00479060();
    void Func_00479180();
    void Func_00479470();
    bool Func_00479490();
    int Func_0047a810(int, int, int, int);
    void Func_0047a8e0();
    void Func_0047ab70();
    int Func_0047ac20(int);
    bool Func_0047ac50(int);
    bool Func_0047ac50(unsigned char);
    int Func_0047ac80(int);
    bool Func_0047acd0(int, int);
    bool Func_0047acd0(int, unsigned char);
    int Func_0047ae50(int, int);
    int Func_0047ae80();
    int Func_0047aea0();
    int Func_0047b060();
    int Func_0047b130();
    void Func_0047b4f0(int, float);
    int Func_0047b7e0(int, int);
    unsigned char Func_0047b8e0(int, int, unsigned char, int);
    bool Func_0047b980(int, int, int, int);
    int Func_0047c100(int, int);
    void Func_0047c240(float, float);
    int Func_0047c3d0(int);
    int Func_0047c3f0();
    int Func_0047c4b0();
    int Func_0047c530();
    int Func_0047c5c0();
    bool Func_0047c5f0(int);
    int Func_0047c610(int);
    int Func_0047c640();
    void Func_0047c710();
    void Func_0047d930();
    bool Func_0047d960();
    void Func_0047d980(int);
    int Func_0047d9e0(const char *, int, int, int);
    int Func_0047d9e0(int, int, int, int);
    void Func_0047dab0();
    void Func_0047dd20();
    int Func_0047ddc0(int);
    void Func_0047ddf0(int, int, int);
    bool Func_0047df30(int);
    bool Func_0047df30(unsigned char);
    int Func_0047df60(int);
    bool Func_0047dfa0(int, int);
    bool Func_0047dfa0(int, unsigned char);
    void Func_0047e110(float, float, float);
    int Func_0047e1d0();
    int Func_0047e220();
    void Func_0047e290();
    void Func_0047f320();
    bool Func_0047f350();
    int Func_0047f3a0(const char *, int, int, int);
    int Func_0047f3a0(int, int, int, int);
    void Func_0047f470();
    void Func_0047f6e0();
    int Func_0047f780(int);
    void Func_0047f7b0(int, int, int);
    bool Func_0047f8f0(int);
    bool Func_0047f8f0(unsigned char);
    int Func_0047f920(int);
    bool Func_0047f960(int, int);
    bool Func_0047f960(int, unsigned char);
    int Func_0047fad0();
    int Func_0047fb30();
    int Func_0047fcc0(int, int, int);
    bool Func_00480b50(int, int);
    int Func_00481920(int, int);
    int Func_00481a00(int);
    int Func_004825b0(int, int, int);
    int Func_00483690(int);
    int Func_00483b00(int, int, int, int);
    int Func_00484220(int, int);
    int Func_004844e0(int, int);
    int Func_00484550(int, int);
    int Func_00484bb0(const char *, int, int, int);
    int Func_00484d20();
    int Func_00484ef0(int);
    int Func_00484fe0(int);
    bool Func_00489a30();
    int Func_004fa580(int);
    int Func_0050e570();
    int Func_0050e590(int);
    int Func_00549a60(float);
    int Func_005d40b0(int, int);
    int Func_00682f90(int, int, int, const char *);
    int Func_006833e0(int);
    int Func_00685200(int, int);
    int Func_00685930(int);
    bool Func_00687990(int, int, int);
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a5300(int);
    int Func_006a5460();
    int Func_006a6100(int);
    int Func_006a63a0(int, int);
    int Func_006a6510(int, int);
    int Func_006a6560(int, int);
    float Func_006a75a0();
    int Func_006a8ca0(int, int, int, int);
    int Func_006ab780();
};

int Func_0040a7c0(int, int, const char *, int);
int Func_0040a7c0(int, int, const char *, int, int);
int Func_004135c0(int, float, int);
int Func_0046fb50(int, int, int);
int Func_00470080(int);
int Func_0047d990(int, int);
int Func_0047f370(int, int);
int Func_004802e0(int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006a6e50(int, int);
bool Func_006a6fa0(int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00454aa0 : public Unk {
public:
    int Func_0047fb30();

    char pad0[0x20];
    int m_20;
    int m_24;
};

class Class_00466120 : public Unk {
public:
    int Func_004701a0(int a0);
    int Func_00470cb0(int a0);

    int m_0;
    char pad4[0x4c];
    int m_50;
    char pad54[0x50];
    int m_a4;
    char pada8[0x11c];
    float m_1c4;
    float m_1c8;
};

class Class_00466d50 : public Unk {
public:
    int Func_00472220(int a0, int a1);
};

class Class_00468400 : public Unk {
public:
    int Func_00472290(int a0, float a1);
};

class Class_0046a130 : public Unk {
public:
    void Func_00475bf0(int a0);

    char pad0[0x50];
    int m_50;
    char pad54[0x4];
    int m_58;
    char pad5c[0xd4];
    float m_130;
};

class Class_0046ca80 : public Unk {
public:
    bool Func_00470830(float a0, float a1);
};

class Class_004702c0 : public Unk {
public:
    void Func_004702c0(unsigned char a0);

    int m_0;
    char pad4[0x16c];
    int m_170;
};

class Class_00471bf0 : public Unk {
public:
    int Func_00471bf0(int a0, float a1);

    char pad0[0x54];
    int m_54;
};

class Class_00472420 : public Unk {
public:
    int Func_00472420(int a0, float a1);
};

class Class_00473540 : public Unk {
public:
    bool Func_00473540(int a0, int a1, int a2);

    char pad0[0x50];
    int m_50;
    char pad54[0x4];
    int m_58;
};

class Class_00473810 : public Unk {
public:
    bool Func_00473810(int a0, int a1, unsigned char a2);
    void Func_004754b0(int a0);
    void Func_00475670(int a0);
    void Func_00475750(int a0);
    void Func_00475a40(int a0, int a1);

    char pad0[0x50];
    int m_50;
    char pad54[0x4];
    int m_58;
    char pad5c[0x44];
    int m_a0;
    char pada4[0x10];
    int m_b4;
};

class Class_00475570 : public Unk {
public:
    void Func_00475570(int a0);

    char pad0[0x1a8];
    int m_1a8;
};

class Class_004756e0 : public Unk {
public:
    void Func_004756e0(int a0);
};

class Class_00475950 : public Unk {
public:
    void Func_00475950(int a0);
};

class Class_00475e50 : public Unk {
public:
    int Func_00475e50(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00475ea0 : public Unk {
public:
    int Func_00475ea0(int a0, float a1);
};

class Class_00475f00 : public Unk {
public:
    int Func_00475f00();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00475f70 : public Unk {
public:
    unsigned char Func_00475f70(int a0);
};

class Class_00475fb0 : public Unk {
public:
    int Func_00475fb0();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x7c];
    int m_8c;
};

class Class_00476040 : public Unk {
public:
    void Func_00476040();

    char pad0[0x4];
    int m_4;
};

class Class_00476070 : public Unk {
public:
    int Func_00476070();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00476150 : public Unk {
public:
    void Func_00476150();

    int m_0;
    int m_4;
};

class Class_00476320 : public Unk {
public:
    void Func_00476320();

    int m_0;
};

class Class_00476340 : public Unk {
public:
    bool Func_00476340();

    int m_0;
};

class Class_00476360 : public Unk {
public:
    void Func_00476360(int a0, int a1, float a2, float a3, float a4, int a5, int a6);
};

class Class_00478950 : public Unk {
public:
    int Func_00478950(int a0, int a1, int a2, int a3);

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

class Class_00478a20 : public Unk {
public:
    void Func_00478a20();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00478cb0 : public Unk {
public:
    void Func_00478cb0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_00478d60 : public Unk {
public:
    int Func_00478d60(int a0);
    int Func_00478dc0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00478d90 : public Unk {
public:
    bool Func_00478d90(unsigned char a0);
    bool Func_00478e10(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_00478f90 : public Unk {
public:
    int Func_00478f90();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    float m_14;
    char pad18[0x14];
    int m_2c;
    char pad30[0x7c];
    int m_ac;
};

class Class_00479060 : public Unk {
public:
    void Func_00479060();

    char pad0[0x4];
    int m_4;
};

class Class_00479180 : public Unk {
public:
    void Func_00479180();

    int m_0;
    int m_4;
};

class Class_00479470 : public Unk {
public:
    void Func_00479470();

    int m_0;
};

class Class_00479490 : public Unk {
public:
    bool Func_00479490();

    int m_0;
};

class Class_0047a810 : public Unk {
public:
    int Func_0047a810(int a0, int a1, int a2, int a3);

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

class Class_0047a8e0 : public Unk {
public:
    void Func_0047a8e0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0047ab70 : public Unk {
public:
    void Func_0047ab70();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0047ac20 : public Unk {
public:
    int Func_0047ac20(int a0);
    int Func_0047ac80(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0047ac50 : public Unk {
public:
    bool Func_0047ac50(unsigned char a0);
    bool Func_0047acd0(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_0047ae50 : public Unk {
public:
    int Func_0047ae50(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_0047ae80 : public Unk {
public:
    int Func_0047ae80();

    char pad0[0x4];
    int m_4;
};

class Class_0047aea0 : public Unk {
public:
    int Func_0047aea0();

    char pad0[0x4];
    int m_4;
    char pad8[0xe0];
    int m_e8;
    char padec[0x54];
    int m_140;
    int m_144;
    char pad148[0x17];
    unsigned char m_15f;
    unsigned char m_160;
    char pad161[0x3];
    int m_164;
    int m_168;
    char pad16c[0x18];
    int m_184;
    int m_188;
};

class Class_0047b060 : public Unk {
public:
    int Func_0047b060();

    char pad0[0x164];
    int m_164;
    char pad168[0x1c];
    int m_184;
};

class Class_0047b4f0 : public Unk {
public:
    void Func_0047b4f0(int a0, float a1);

    char pad0[0xec];
    unsigned char m_ec;
    char paded[0x3];
    float m_f0;
    float m_f4;
    float m_f8;
    float m_fc;
    float m_100;
    float m_104;
    float m_108;
    int m_10c;
    int m_110;
    float m_114;
    float m_118;
    int m_11c;
};

class Class_0047b7e0 : public Unk {
public:
    int Func_0047b7e0(int a0, int a1);
};

class Class_0047b8e0 : public Unk {
public:
    unsigned char Func_0047b8e0(int a0, int a1, unsigned char a2, int a3);
};

class Class_0047c100 : public Unk {
public:
    int Func_0047c100(int a0, int a1);

    char pad0[0x140];
    int m_140;
    char pad144[0x24];
    int m_168;
};

class Class_0047c240 : public Unk {
public:
    void Func_0047c240(float a0, float a1);

    char pad0[0xec];
    unsigned char m_ec;
    unsigned char m_ed;
    char padee[0xe];
    float m_fc;
    float m_100;
    float m_104;
    char pad108[0x2c];
    float m_134;
    float m_138;
    float m_13c;
};

class Class_0047c3d0 : public Unk {
public:
    int Func_0047c3d0(int a0);

    char pad0[0x164];
    int m_164;
};

class Class_0047c3f0 : public Unk {
public:
    int Func_0047c3f0();

    char pad0[0x168];
    int m_168;
    char pad16c[0x18];
    int m_184;
};

class Class_0047c4b0 : public Unk {
public:
    int Func_0047c4b0();

    int m_0;
};

class Class_0047c530 : public Unk {
public:
    int Func_0047c530();

    char pad0[0x4];
    int m_4;
};

class Class_0047c5c0 : public Unk {
public:
    int Func_0047c5c0();

    int m_0;
};

class Class_0047c5f0 : public Unk {
public:
    bool Func_0047c5f0(int a0);

    int m_0;
};

class Class_0047c610 : public Unk {
public:
    int Func_0047c610(int a0);

    int m_0;
};

class Class_0047c640 : public Unk {
public:
    int Func_0047c640();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
};

class Class_0047c710 : public Unk {
public:
    void Func_0047c710();

    int m_0;
    int m_4;
};

class Class_0047d930 : public Unk {
public:
    void Func_0047d930();

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
};

class Class_0047d960 : public Unk {
public:
    bool Func_0047d960();

    int m_0;
};

class Class_0047d980 : public Unk {
public:
    void Func_0047d980(int a0);
};

class Class_0047d9e0 : public Unk {
public:
    int Func_0047d9e0(int a0, int a1, int a2, int a3);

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

class Class_0047dab0 : public Unk {
public:
    void Func_0047dab0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0047dd20 : public Unk {
public:
    void Func_0047dd20();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0047ddc0 : public Unk {
public:
    int Func_0047ddc0(int a0);
    void Func_0047ddf0(int a0, int a1, int a2);
    int Func_0047df60(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0047df30 : public Unk {
public:
    bool Func_0047df30(unsigned char a0);
    bool Func_0047dfa0(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_0047e110 : public Unk {
public:
    void Func_0047e110(float a0, float a1, float a2);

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

class Class_0047e1d0 : public Unk {
public:
    int Func_0047e1d0();
};

class Class_0047e220 : public Unk {
public:
    int Func_0047e220();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_0047e290 : public Unk {
public:
    void Func_0047e290();

    int m_0;
    int m_4;
};

class Class_0047f320 : public Unk {
public:
    void Func_0047f320();

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
};

class Class_0047f350 : public Unk {
public:
    bool Func_0047f350();

    int m_0;
};

class Class_0047f3a0 : public Unk {
public:
    int Func_0047f3a0(int a0, int a1, int a2, int a3);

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

class Class_0047f470 : public Unk {
public:
    void Func_0047f470();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0047f6e0 : public Unk {
public:
    void Func_0047f6e0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0047f780 : public Unk {
public:
    int Func_0047f780(int a0);
    void Func_0047f7b0(int a0, int a1, int a2);
    int Func_0047f920(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0047f8f0 : public Unk {
public:
    bool Func_0047f8f0(unsigned char a0);
    bool Func_0047f960(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_0047fad0 : public Unk {
public:
    int Func_0047fad0();
};

class Class_0047fcc0 : public Unk {
public:
    int Func_0047fcc0(int a0, int a1, int a2);

    char pad0[0x20];
    int m_20;
};

class EPlayerPhysics : public Unk {
public:
    int Func_00470290(int a0);
};

class EPlayerPhysicsInt : public Unk {
public:
    int Func_00470d90(int a0);
    int Func_00472460(float a0);
};

int Func_00470080(int a0)
{
    S48 v24;
    float v19;
    int v8;
    S12 v157;
    float v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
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

    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 0.0f;
    v28 = 1.0f;
    Func_0046fb50(a0 + 8, a0 + 20, (int)&v26);
    v19 = *(float *)(a0 + 68);
    v8 = *(int *)(g_78bc20 + 0x1c4);
    *(S12 *)&v157 = *(S12 *)(a0 + 20);
    v153 = v19;
    ((Unk *)v8)->Func_00418cb0((int)&v157, (int)&v92);
    return ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(((Unk *)(a0 + 20))->Func_00401e20((int)&v117, ((Unk *)(a0 + 144))->Func_00401e80((int)&v113, *(float *)(a0 + 68))), ((Unk *)(a0 + 20))->Func_00401dc0((int)&v94, ((Unk *)(a0 + 144))->Func_00401e80((int)&v93, 5e+01f)), (int)&v59, 0);
}

int Class_00466120::Func_004701a0(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00466120(a0);
    m_0 = (int)&g_704dfc_c;
    v5 = (int)this + 0x174;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v26 = (int)this + 0x184;
    v21 = 3;
    v11 = v26;
    while ((v21 = v21 - 1) >= 0) {
        *(float *)(v11 + 8) = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        *(float *)v11 = 0.0f;
        v11 = v11 + 12;
    }
    v28 = (int)this + 0x1ac;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x1b8;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    m_1c4 = 0.0f;
    m_1c8 = 0.0f;
    return (int)this;
}

int EPlayerPhysics::Func_00470290(int a0)
{
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_004702c0::Func_004702c0(unsigned char a0)
{
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    int v157;
    S8 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    S8 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S8 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0) {
        Func_00466850(0, 0);
        v21 = 4e+01f;
        v5 = 4e+01f;
        v11 = 2.2e+02f;
        v43 = (int)this + 148;
        v38 = K(50) >> 5;
        v34 = 1 << (K(50) & 31);
        ((int *)v43)[v38] = ((int *)v43)[v38] | v34;
        v70 = 0.0f;
        v59 = v21;
        v45 = 0.0f;
        *(S12 *)&v39 = *(S12 *)&v70;
        v26 = v5;
        *(S16 *)((int)this + 0x140) = *(S16 *)&v39;
        v113 = 0.0f;
        v94 = v21;
        v93 = v11;
        *(S12 *)&v92 = *(S12 *)&v113;
        v83 = v5;
        *(S16 *)((int)this + 0x150) = *(S16 *)&v92;
        v24 = 0.0f;
        v19 = v21;
        v8 = -v11;
        *(S12 *)&v157 = *(S12 *)&v24;
        v117 = v5;
        *(S16 *)((int)this + 0x160) = *(S16 *)&v157;
        m_170 = 3;
        Func_0046bb80();
        return;
    }
    v96 = (int)this + 148;
    v85 = K(50) >> 5;
    v80 = 1 << (K(50) & 31);
    ((int *)v96)[v85] = ~v80 & ((int *)v96)[v85];
    ((V6_i *)this)->Call();
}

bool Class_0046ca80::Func_00470830(float a0, float a1)
{
    S12 v5;

    Func_00470630((int)&v5, (int)this + 0x184, a0, a1, -1.0f);
    return Func_0046ca80((int)&v5, 3, 0);
}

int Class_00466120::Func_00470cb0(int a0)
{
    int v21;
    int v11;
    int v5;

    Func_004701a0(a0);
    m_0 = (int)&g_704e34_c;
    v5 = (int)this + 0x1d0;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = m_50;
    if (v11 != 0) {
        v21 = m_50;
        SetAt<Bits8<0, 1>, 0x10c>(v21, 1);
    }
    Func_0046b8a0(2, 1);
    Func_0046b8a0(16, 1);
    Func_0046b8a0(1, 1);
    Func_0046b8a0(8, 1);
    Func_0046b8a0(32, 1);
    Func_00470dc0();
    m_a4 = m_a4 | 16;
    return (int)this;
}

int EPlayerPhysicsInt::Func_00470d90(int a0)
{
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00471bf0::Func_00471bf0(int a0, float a1)
{
    S24 v83;
    unsigned char v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = Func_00468470(a0, a1, 1, 1);
    v28 = K(54) >> 5;
    v26 = 1 << (K(54) & 31);
    v39 = (int)((((int *)((int)this + 148))[v28] & v26) != 0);
    if (!v39) {
        v59 = K(20) >> 5;
        v45 = 1 << (K(20) & 31);
        v70 = (int)((((int *)((int)this + 148))[v59] & v45) != 0);
        if (!v70 && Bool((int)((K(8) & m_54) != 0))) {
            Func_004135c0((int)&v11, (float)(*(float *)g_77ecfc * a1), (int)this + 236);
            ((Unk *)((int)this + 104))->Func_004130b0((int)&v11);
            ((Unk *)(a0 + 48))->Func_004130b0(Func_004135c0((int)&v21, (float)(a1 * 0.5f), (int)&v11));
            v5 = v5 | 5;
        }
    }
    return v5;
}

int Class_00466d50::Func_00472220(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    *(S12 *)&v21 = *(S12 *)((int)this + 64);
    *(float *)(a0 + 48) = v21;
    *(float *)(a0 + 52) = v11;
    *(float *)(a0 + 56) = v5;
    Func_00466d50();
    *(S12 *)((int)this + 116) = g_7952b8_v3;
    return 0;
}

int Class_00468400::Func_00472290(int a0, float a1)
{
    S12 v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8238);
    if (((V7_i *)v5)->Call() == 16) {
        ((Unk *)v5)->Func_00549a60(((Unk *)((int)this + 128))->Func_00401900((int)this + 224));
        Func_00468400(((Unk *)((int)this + 128))->Func_00401e80((int)&v11, (float)(1.0f / a1)));
        v28 = 0.0f;
        v26 = 0.0f;
        v21 = 0.0f;
        *(S12 *)((int)this + 128) = *(S12 *)&v28;
    }
    return 0;
}

int Class_00472420::Func_00472420(int a0, float a1)
{
    ((Unk *)((int)this + 128))->Func_00413150(2.0f);
    return Func_00468470(a0, a1, 0, 0);
}

int EPlayerPhysicsInt::Func_00472460(float a0)
{
    return Func_004690f0(a0);
}

bool Class_00473540::Func_00473540(int a0, int a1, int a2)
{
    float v117;
    float v113;
    float v94;
    S12 v93;
    S60 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    unsigned char v45;
    S12 v39;
    unsigned char v28;
    S12 v26;
    unsigned char v21;
    float v11;
    S12 v5;

    if (*(int *)(a0 + 124) != 2 || ((Unk *)(a0 + 144))->Func_00401900((int)this + 200) > -0.707) {
        return false;
    }
    if (!(g_786b40 & 1)) {
        g_786b40 = g_786b40 | 1;
        g_786b3c_f = g_704e90_f + g_704dc4_f;
    }
    *(S12 *)&v5 = *(S12 *)a2;
    ((Unk *)&v5)->Func_00401dc0((int)&v26, Func_004135c0((int)&v70, g_786b3c_f, (int)this + 224));
    v21 = ((Unk *)m_58)->Func_0040da10((int)&v5, (int)&v26, a1, m_50, 0.0f);
    if (v21) {
        return false;
    }
    *(S12 *)&v5 = *(S12 *)&v26;
    ((Unk *)&v5)->Func_00401dc0((int)&v39, Func_004135c0((int)&v83, 7e+01f, (int)this + 200));
    v28 = ((Unk *)m_58)->Func_0040da10((int)&v5, (int)&v39, a1, m_50, 0.0f);
    if (v28) {
        return false;
    }
    *(S12 *)&v5 = *(S12 *)&v39;
    ((Unk *)&v5)->Func_00401dc0((int)&v59, Func_004135c0((int)&v91, -g_786b3c_f, (int)this + 224));
    v45 = ((Unk *)m_58)->Func_0040da10((int)&v5, (int)&v59, a1, m_50, 0.0f);
    if (v45 != 1) {
        return false;
    }
    *(S12 *)&v5 = *(S12 *)&v59;
    v11 = g_786b3c_f - *(float *)(a1 + 44);
    v113 = g_704e90_f - 3e+01f;
    v94 = g_704e90_f + 1e+01f;
    if (v11 > v94) {
        v117 = v94;
        goto L_4737c1;
    }
    if (v11 < v113) {
        v117 = v113;
        goto L_4737c1;
    }
    v117 = v11;
    L_4737c1:;
    if (v11 == v117 && ((Unk *)(a1 + 156))->Func_00401900((int)this + 224) > 0.94) {
        return true;
    } else {
        return false;
    }
}

bool Class_00473810::Func_00473810(int a0, int a1, unsigned char a2)
{
    S24 v106;
    S60 v102;
    S60 v96;
    S60 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    unsigned char v93;
    float v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    unsigned char v45;
    S12 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 2e+01f;
    v21 = 2e+01f;
    v26 = 8e+01f;
    v11 = 1e+01f;
    if (a2) {
        ((Unk *)a0)->Func_00401dc0((int)&v59, ((Unk *)((int)this + 200))->Func_00401e80((int)&v113, (float)(v5 + v21)));
        v45 = ((Unk *)m_58)->Func_0040da10(a0, (int)&v59, a1, m_50, 0.0f);
        if (v45) {
            return false;
        }
        ((Unk *)((int)this + 224))->Func_00401e80((int)&v28, (float)-(*(float *)g_77ecac + 1e+01f));
        v45 = ((Unk *)m_58)->Func_0040da10((int)&v59, ((Unk *)&v59)->Func_00401dc0((int)&v117, (int)&v28), a1, m_50, 0.0f);
        if (*(float *)(a1 + 44) < *(float *)g_77ecac) {
            return false;
        }
        ((Unk *)((int)this + 224))->Func_00401e80((int)&v70, -v11);
        ((Unk *)a0)->Func_00401e20((int)&v39, ((Unk *)((int)this + 200))->Func_00401e80((int)&v153, v26));
        v45 = ((Unk *)m_58)->Func_0040da10(((Unk *)&v59)->Func_00401dc0((int)&v8, (int)&v70), ((Unk *)&v39)->Func_00401dc0((int)&v157, (int)&v70), a1, m_50, 0.0f);
        if (!v45 || *(float *)(a1 + 44) < v5) {
            return false;
        }
        Func_00475750(a1);
        return true;
    } else {
        *(S12 *)&v19 = *(S12 *)((int)this + 64);
        ((Unk *)&v19)->Func_00401e20((int)&v83, (int)this + 0x1b8);
        v92 = ((Unk *)&v83)->Func_00401900((int)this + 224);
        ((Unk *)&v83)->Func_00413100(Func_004135c0((int)&v24, v92, (int)this + 224));
        if (v92 > 0.0f || v92 < -8e+01f) {
            return false;
        }
        *(S12 *)&v34 = *(S12 *)((int)this + 64);
        ((Unk *)&v34)->Func_00401e20((int)&v91, Func_004135c0((int)&v38, (float)(v92 + 1e+01f), (int)this + 224));
        ((Unk *)&v91)->Func_00401e20((int)&v94, ((Unk *)((Unk *)&v83)->Func_00413410((int)&v43))->Func_00401e80((int)&v80, 1.8e+02f));
        v93 = ((Unk *)m_58)->Func_0040da10((int)&v91, (int)&v94, a1, m_50, 0.0f);
        if (!v93) {
            return false;
        }
        Func_00475750(a1);
        return true;
    }
}

void Class_00473810::Func_004754b0(int a0)
{
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)a0)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((Unk *)a0)->Func_00412270((int)&v11), 36);
    Func_00475a40(*(int *)(a0 + 168), 27);
    if ((*(int *)(a0 + 172) & 1)) {
        v28 = (int)this + 148;
        v26 = K(2) >> 5;
        v21 = 1 << (K(2) & 31);
        ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    }
}

void Class_00475570::Func_00475570(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    v28 = (int)this + 148;
    v26 = K(44) >> 5;
    v21 = 1 << (K(44) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)a0)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((Unk *)a0)->Func_00412270((int)&v11), 36);
    m_1a8 = *(int *)(a0 + 172);
    if ((*(int *)(a0 + 172) & 1)) {
        v59 = (int)this + 148;
        v45 = K(2) >> 5;
        v39 = 1 << (K(2) & 31);
        ((int *)v59)[v45] = ((int *)v59)[v45] | v39;
    }
}

void Class_00473810::Func_00475670(int a0)
{
    S36 v11;
    S16 v5;

    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)a0)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((Unk *)a0)->Func_00412270((int)&v11), 36);
    Func_00475a40(*(int *)(a0 + 168), 29);
}

void Class_004756e0::Func_004756e0(int a0)
{
    S36 v11;
    S16 v5;

    if (!(*(int *)(a0 + 172) & 0x2020)) {
        return;
    }
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)a0)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((Unk *)a0)->Func_00412270((int)&v11), 36);
}

void Class_00473810::Func_00475750(int a0)
{
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    if (*(int *)(a0 + 168) != 0) {
        v21 = *(int *)(*(int *)(a0 + 168) + 16);
        if (*(int *)(v21 + 0x110) != 4) {
            v26 = *(int *)(g_78bc20 + 0x8188);
            if (*(int *)(a0 + 168) != v26) {
                return;
            }
        }
    }
    v39 = K(57) >> 5;
    v28 = 1 << (K(57) & 31);
    v45 = (int)((((int *)((int)this + 148))[v39] & v28) != 0);
    if (v45) {
        v83 = (int)this + 148;
        v70 = K(19) >> 5;
        v59 = 1 << (K(19) & 31);
        ((int *)v83)[v70] = ((int *)v83)[v70] | v59;
    } else {
        if ((*(int *)(a0 + 172) & 1)) {
            v93 = (int)this + 148;
            v92 = K(3) >> 5;
            v91 = 1 << (K(3) & 31);
            ((int *)v93)[v92] = ((int *)v93)[v92] | v91;
            if (m_b4 == 0) {
                m_b4 = *(int *)(a0 + 168);
            }
        } else {
            if (!(*(int *)(a0 + 172) & 0x10200)) {
                v117 = (int)this + 148;
                v113 = K(19) >> 5;
                v94 = 1 << (K(19) & 31);
                ((int *)v117)[v113] = ((int *)v117)[v113] | v94;
            }
        }
    }
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)a0)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((Unk *)a0)->Func_00412270((int)&v11), 36);
    Func_00475a40(*(int *)(a0 + 168), -1);
}

void Class_00475950::Func_00475950(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    if (*(int *)(a0 + 168) != 0) {
        v21 = *(int *)(g_78bc20 + 0x8188);
        if (*(int *)(a0 + 168) != v21) {
            v26 = *(int *)(*(int *)(a0 + 168) + 16);
            if (*(int *)(v26 + 0x110) != 4) {
                return;
            }
        }
    }
    v45 = (int)this + 148;
    v39 = K(11) >> 5;
    v28 = 1 << (K(11) & 31);
    ((int *)v45)[v39] = ((int *)v45)[v39] | v28;
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)a0)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((Unk *)a0)->Func_00412270((int)&v11), 36);
}

void Class_00473810::Func_00475a40(int a0, int a1)
{
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        v5 = 0;
        for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
            v45 = g_704eb8_a[v5];
            v39 = (int)this + 148;
            v28 = v45 >> 5;
            v26 = 1 << (v45 & 31);
            ((int *)v39)[v28] = ~v26 & ((int *)v39)[v28];
        }
        m_a0 = 0;
        return;
    }
    if (a1 == -1) {
        v11 = 0;
        for (; (unsigned int)v11 < 4; v11 = v11 + 1) {
            v91 = g_704eb8_a[v11];
            v70 = v91 >> 5;
            v59 = 1 << (v91 & 31);
            v83 = (int)((((int *)((int)this + 148))[v70] & v59) != 0);
            if (v83) {
                return;
            }
        }
        m_a0 = a0;
        return;
    }
    v21 = 0;
    for (; (unsigned int)v21 < 4; v21 = v21 + 1) {
        v113 = g_704eb8_a[v21];
        v94 = (int)this + 148;
        v93 = v113 >> 5;
        v92 = 1 << (v113 & 31);
        ((int *)v94)[v93] = ~v92 & ((int *)v94)[v93];
    }
    v157 = (int)this + 148;
    v153 = a1 >> 5;
    v117 = 1 << (a1 & 31);
    ((int *)v157)[v153] = ((int *)v157)[v153] | v117;
    m_a0 = a0;
}

void Class_0046a130::Func_00475bf0(int a0)
{
    int v43;
    int v38;
    S44 v34;
    S60 v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    float v91;
    S20 v83;
    S32 v70;
    float v59;
    int v45;
    S60 v39;
    int v28;
    S8 v26;
    S60 v21;
    S12 v11;
    S12 v5;

    v91 = Func_0046a130();
    ((Unk *)&v83)->Func_004156d0(m_50);
    v28 = 1;
    *(S12 *)&v11 = *(S12 *)(a0 + 48);
    *(S12 *)&v5 = *(S12 *)(a0 + 16);
    v59 = 1.0f;
    if (((Unk *)m_58)->Func_0040da10(((Unk *)&v11)->Func_00401dc0((int)&v113, Func_004135c0((int)&v94, (float)(v91 + 6e+01f), (int)&v5)), ((Unk *)&v11)->Func_00401dc0((int)&v93, Func_004135c0((int)&v92, v91, (int)&v5)), (int)&v83, m_50, 0.0f)) {
        v38 = ((Unk *)&v70)->Func_00401e20((int)&v153, Func_004135c0((int)&v117, v91, (int)&v5));
        *(float *)(a0 + 48) = *(float *)v38;
        *(float *)(a0 + 52) = *(float *)(v38 + 4);
        *(float *)(a0 + 56) = *(float *)(v38 + 8);
        return;
    }
    if (!g_786ae8_b && ((Unk *)&v5)->Func_00401900((int)this + 236) > 0.999 && m_130 > 9.9e+03f && ((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        v43 = (int)this + 0x1b8;
        *(float *)(a0 + 48) = *(float *)v43;
        *(float *)(a0 + 52) = *(float *)(v43 + 4);
        *(float *)(a0 + 56) = *(float *)(v43 + 8);
        v19 = 0.0f;
        v8 = 0.0f;
        v157 = 0.0f;
        *(S12 *)((int)this + 104) = *(S12 *)&v19;
    }
}

int Class_00475e50::Func_00475e50(float a0)
{
    m_0 = m_0 * a0;
    m_4 = m_4 * a0;
    m_8 = m_8 * a0;
    m_c = m_c * a0;
    return (int)this;
}

int Class_00475ea0::Func_00475ea0(int a0, float a1)
{
    S36 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_00401e80((int)&v5, (float)(1.0f - a1)))->Func_00401dc0(a0, ((Unk *)((int)this + 12))->Func_00401e80((int)&v11, a1));
    return a0;
}

int Class_00475f00::Func_00475f00()
{
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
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

unsigned char Class_00475f70::Func_00475f70(int a0)
{
    unsigned char v21;
    int v11;
    int v5;

    v11 = a0 >> 5;
    v5 = 1 << (a0 & 31);
    v21 = (int)((((int *)(int)this)[v11] & v5) != 0);
    return v21;
}

int Class_00475fb0::Func_00475fb0()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    v5 = (int)this + 16;
    *(int *)(v5 + 96) = 0;
    *(S12 *)(v5 + 100) = g_7952b8_v3;
    *(S12 *)(v5 + 112) = g_7952b8_v3;
    m_8c = 0;
    return (int)this;
}

void Class_00476040::Func_00476040()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
}

int Class_00476070::Func_00476070()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_0 = v11 != 0 ? ((Unk *)v11)->Func_00478950("Render Patches", 4, 1, 23) : 0;
    m_8 = 0;
    v21 = (int)_aligned_malloc(8, 16);
    m_4 = v21;
    v5 = 0;
    for (; v5 < 1; v5 = v5 + 1) {
        ((int *)m_4)[v5] = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(3, 0x1000, 2, "renderPatch Geom");
        ((int *)(m_4 + 4))[v5] = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(9, 0x1000, 2, "renderPatch UVs");
    }
    return (int)this;
}

void Class_00476150::Func_00476150()
{
    int v5;

    delete (D_00478a20 *)m_0;
    m_0 = 0;
    v5 = 0;
    for (; v5 < 2; v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(((int *)m_4)[v5]);
    }
    _aligned_free((void *)Slot(m_4));
}

void Class_00476320::Func_00476320()
{
    ((Unk *)m_0)->Func_00478cb0();
}

bool Class_00476340::Func_00476340()
{
    return ((Unk *)m_0)->Func_00478d90(0);
}

void Class_00476360::Func_00476360(int a0, int a1, float a2, float a3, float a4, int a5, int a6)
{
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
    S36 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v21 = 0;
    v11 = 1;
    v26 = 0;
    for (; v26 < 6; v26 = v26 + 1) {
        *(float *)((int)&v94 + v26 * 12) = *(float *)(a0 + v21 * 12) * a3 + *(float *)(a0 + v11 * 12) * a2 + *(float *)(a0 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v93 + v26 * 12) = *(float *)(a0 + v21 * 12 + 4) * a3 + *(float *)(a0 + v11 * 12 + 4) * a2 + *(float *)(a0 + (v11 + 1) * 12 + 4) * a4;
        *(float *)((int)&v92 + v26 * 12) = *(float *)(a0 + v21 * 12 + 8) * a3 + *(float *)(a0 + v11 * 12 + 8) * a2 + *(float *)(a0 + (v11 + 1) * 12 + 8) * a4;
        v21 = v21 + 1;
        if (v26 == 0 || v26 == 2) {
            v11 = v11 + 2;
        } else {
            v11 = v11 + 1;
        }
    }
    v21 = 0;
    v11 = 1;
    v26 = 0;
    for (; v26 < 3; v26 = v26 + 1) {
        *(float *)((int)&v94 + v26 * 12) = *(float *)((int)&v94 + v21 * 12) * a3 + *(float *)((int)&v94 + v11 * 12) * a2 + *(float *)((int)&v94 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v93 + v26 * 12) = *(float *)((int)&v93 + v21 * 12) * a3 + *(float *)((int)&v93 + v11 * 12) * a2 + *(float *)((int)&v93 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v92 + v26 * 12) = *(float *)((int)&v92 + v21 * 12) * a3 + *(float *)((int)&v92 + v11 * 12) * a2 + *(float *)((int)&v92 + (v11 + 1) * 12) * a4;
        v21 = v21 + 1;
        if (v26 == 0) {
            v11 = v11 + 2;
        } else {
            v11 = v11 + 1;
        }
    }
    *(float *)a5 = v94 * a3 + v91 * a2 + v59 * a4;
    *(float *)(a5 + 4) = v93 * a3 + v83 * a2 + v45 * a4;
    *(float *)(a5 + 8) = v92 * a3 + v70 * a2 + v39 * a4;
    v21 = 0;
    v11 = 1;
    v26 = 0;
    for (; v26 < 3; v26 = v26 + 1) {
        *(float *)((int)&v94 + v26 * 12) = *(float *)(a1 + v21 * 12) * a3 + *(float *)(a1 + v11 * 12) * a2 + *(float *)(a1 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v93 + v26 * 12) = *(float *)(a1 + v21 * 12 + 4) * a3 + *(float *)(a1 + v11 * 12 + 4) * a2 + *(float *)(a1 + (v11 + 1) * 12 + 4) * a4;
        *(float *)((int)&v92 + v26 * 12) = *(float *)(a1 + v21 * 12 + 8) * a3 + *(float *)(a1 + v11 * 12 + 8) * a2 + *(float *)(a1 + (v11 + 1) * 12 + 8) * a4;
        v21 = v21 + 1;
        if (v26 == 0) {
            v11 = v11 + 2;
        } else {
            v11 = v11 + 1;
        }
    }
    *(float *)a6 = v94 * a3 + v91 * a2 + v59 * a4;
    *(float *)(a6 + 4) = v93 * a3 + v83 * a2 + v45 * a4;
    *(float *)(a6 + 8) = v92 * a3 + v70 * a2 + v39 * a4;
    v113 = *(float *)(a6 + 8) * *(float *)(a6 + 8) + (*(float *)(a6 + 4) * *(float *)(a6 + 4) + *(float *)a6 * *(float *)a6);
    v5 = 1.0f / (float)sqrt(v113);
    *(float *)a6 = *(float *)a6 * v5;
    *(float *)(a6 + 4) = *(float *)(a6 + 4) * v5;
    *(float *)(a6 + 8) = *(float *)(a6 + 8) * v5;
}

int Class_00478950::Func_00478950(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 144, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 144 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00478a20::Func_00478a20()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 144 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 144) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00476040 *)v11)->~D_00476040();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_00478cb0::Func_00478cb0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 144 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 144) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_00476040 *)v11)->~D_00476040();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_00478d60::Func_00478d60(int a0)
{
    int v5;

    v5 = Func_00478dc0(a0);
    return v5;
}

bool Class_00478d90::Func_00478d90(unsigned char a0)
{
    return Func_00478e10(m_1c, a0);
}

int Class_00478d60::Func_00478dc0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 144 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_00478d90::Func_00478e10(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 144 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 144) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 144, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 144);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 144 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

int Class_00478f90::Func_00478f90()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_10 = 0;
    m_14 = 1.0f;
    *(S16 *)((int)this + 24) = g_791508_v4;
    m_2c = 2;
    v5 = (int)this + 48;
    *(int *)(v5 + 96) = 0;
    *(S12 *)(v5 + 100) = g_7952b8_v3;
    *(S12 *)(v5 + 112) = g_7952b8_v3;
    m_ac = 0;
    return (int)this;
}

void Class_00479060::Func_00479060()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
}

void Class_00479180::Func_00479180()
{
    int v5;

    delete (D_0047a8e0 *)m_0;
    m_0 = 0;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(((int *)m_4)[v5]);
    }
    _aligned_free((void *)Slot(m_4));
}

void Class_00479470::Func_00479470()
{
    ((Unk *)m_0)->Func_0047ab70();
}

bool Class_00479490::Func_00479490()
{
    return ((Unk *)m_0)->Func_0047ac50(0);
}

int Class_0047a810::Func_0047a810(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 176, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 176 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0047a8e0::Func_0047a8e0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 176 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 176) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00479060 *)v11)->~D_00479060();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0047ab70::Func_0047ab70()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 176 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 176) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_00479060 *)v11)->~D_00479060();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0047ac20::Func_0047ac20(int a0)
{
    int v5;

    v5 = Func_0047ac80(a0);
    return v5;
}

bool Class_0047ac50::Func_0047ac50(unsigned char a0)
{
    return Func_0047acd0(m_1c, a0);
}

int Class_0047ac20::Func_0047ac80(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 176 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_0047ac50::Func_0047acd0(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 176 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 176) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 176, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 176);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 176 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

int Class_0047ae50::Func_0047ae50(int a0, int a1)
{
    m_0 = a0;
    m_4 = Func_006a6e10(a1, 26);  // CopyFileName
    return (int)this;
}

int Class_0047ae80::Func_0047ae80()
{
    return Func_006a6e30(m_4, 26, 0);  // FreeFileName
}

int Class_0047aea0::Func_0047aea0()
{
    int v70;
    S12 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_4 = 0;
    v11 = (int)this + 16;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 32;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 96;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 160;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 172;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    m_e8 = 0;
    m_140 = 0;
    m_144 = 0;
    v45 = (int)this + 0x148;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    m_15f = 0;
    m_160 = 0;
    m_164 = 0;
    v70 = (int)this + 0x16c;
    ((Unk *)v70)->Func_006a5030(1);  // ContextListBase::ContextListBase
    m_184 = 0;
    m_188 = 0;
    v5 = (int)_aligned_malloc(132, 16);
    m_164 = v5 != 0 ? ((Unk *)v5)->Func_0041c670((int)this, 0) : 0;
    m_168 = m_164;
    Func_0047b130();
    return (int)this;
}

int Class_0047b060::Func_0047b060()
{
    Func_0047b130();
    delete (D_0041c720 *)m_164;
    m_164 = 0;
    delete (D_0045b110 *)m_184;
    m_184 = 0;
    return ((Unk *)((int)this + 0x16c))->Func_006a50e0();  // ContextListBase::~ContextListBase
}

void Class_0047b4f0::Func_0047b4f0(int a0, float a1)
{
    switch (a0) {
    case 0:
        if (a1 == 0.0f) {
            m_ec = 0;
            m_f0 = 0.0f;
            m_f4 = 0.0f;
            m_f8 = 0.0f;
            m_fc = 0.0f;
            m_108 = 1.0f;
            m_10c = 0;
        } else {
            m_fc = 0.0f;
        }
        break;
    case 1:
        m_ec = 1;
        m_f0 = 0.6f;
        m_f4 = 0.0f;
        m_f8 = 0.0f;
        m_fc = 0.15f;
        m_108 = 1.01f;
        m_10c = 0;
        break;
    case 2:
        m_ec = 1;
        m_f0 = 0.3f;
        m_f4 = 0.0f;
        m_f8 = 0.0f;
        m_fc = 0.4f;
        m_108 = 1.01f;
        m_10c = 0;
        break;
    case 3:
        m_ec = 1;
        m_f0 = 0.3f;
        m_f4 = 0.0f;
        m_f8 = 0.0f;
        m_fc = 0.4f;
        m_108 = 1.01f;
        m_10c = 3;
        break;
    case 4:
        m_ec = 1;
        m_f0 = 0.0f;
        m_f4 = 0.1f;
        m_f8 = 0.01f;
        m_fc = 1.0f;
        m_108 = 1.01f;
        m_10c = 2;
        break;
    case 5:
        m_ec = 1;
        m_f0 = 0.0f;
        m_f4 = 0.0f;
        m_f8 = -0.01f;
        m_fc = 1.0f;
        m_108 = 0.99f;
        m_10c = 2;
        break;
    default:
        return;
    }
    m_104 = a1;
    if (a1 == 0.0f) {
        m_100 = m_fc;
    }
    m_110 = 0;
    m_114 = 0.0f;
    m_118 = 0.0f;
    m_11c = 0;
}

int Class_0047b7e0::Func_0047b7e0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(8, 16);
    if (v5 != 0) {
        v11 = ((Unk *)v5)->Func_0047ae50(a0, a1);
    } else {
        v11 = 0;
    }
    return ((Unk *)((int)this + 0x16c))->Func_006a5300(v11);  // ResourceList::PushFront
}

unsigned char Class_0047b8e0::Func_0047b8e0(int a0, int a1, unsigned char a2, int a3)
{
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call(a1, 0x400, 0);
    if (v5 == 0) {
        return 0;
    }
    v93 = (int)&g_703650_c;
    v92 = 0;
    v83 = 0;
    v93 = (int)&g_703640_c;
    v39 = v5;
    v28 = (K(1) - 1 ? 0 : 1);
    v93 = (int)&g_703630_c;
    v94 = Func_0047b980(a0, (int)&v93, a2, a3);
    ((Unk *)&v93)->Func_0040adf0();  // EFileStream::~EFileStream
    return v94;
}

int Class_0047c100::Func_0047c100(int a0, int a1)
{
    int v11;
    int v5;

    v5 = ((Unk *)g_78bc20)->Func_0050e570();
    v11 = a1 != 0 ? ((Unk *)g_78bc20)->Func_004fa580(a1) : 0;
    ((Unk *)g_78bc20)->Func_0050e590(v11);
    *(int *)(g_78bc20 + 0x228) = a0;
    if (v11 != 0 && *(int *)(v11 + 52) != 0) {
        ((V18_i *)*(int *)(v11 + 52))->Call();
        return ((Unk *)g_78bc20)->Func_0050e590(0);
    }
    if (*(int *)(g_78bc20 + 0x81b8) != 0 && *(unsigned char *)(g_78bc20 + 87)) {
        *(int *)(g_78bc20 + 0x230) = 1;
        ((Unk *)*(int *)(g_78bc20 + 0x81b8))->Func_0041cea0(1);
    }
    if (m_168 != 0) {
        *(int *)(g_78bc20 + 0x230) = 0;
        ((Unk *)m_168)->Func_0041cea0(1);
    }
    if (m_140 != 0 && *(unsigned char *)(g_78bc20 + 100)) {
        ((Unk *)m_140)->Func_00489a30();
    }
    return ((Unk *)g_78bc20)->Func_0050e590(0);
}

void Class_0047c240::Func_0047c240(float a0, float a1)
{
    float v21;
    float v11;
    float v5;

    v5 = m_ec ? m_fc : 0.0f;
    if (m_104 != 0.0f) {
        if (a0 >= m_104) {
            m_100 = v5;
            m_104 = 0.0f;
        } else {
            v11 = KD(a0) / m_104;
            m_100 = v5 * v11 + (double)m_100 * (1.0f - v11);
            m_104 = m_104 - a0;
        }
    } else {
        m_100 = v5;
    }
    if (m_100 == 0.0f) {
        m_ed = 0;
    }
    if (m_13c != 0.0f) {
        if (a1 >= m_13c) {
            m_138 = m_134;
            m_13c = 0.0f;
            return;
        }
        v21 = KD(a1) / m_13c;
        m_138 = m_134 * v21 + (double)m_138 * (1.0f - v21);
        m_13c = m_13c - a1;
    }
}

int Class_0047c3d0::Func_0047c3d0(int a0)
{
    return ((Unk *)m_164)->Func_0041cb20(a0);
}

int Class_0047c3f0::Func_0047c3f0()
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

    v28 = m_168;
    if (Bool((int)(*(int *)(v28 + 4) == 0))) {
        return m_184;
    }
    v39 = m_168;
    v45 = *(int *)(v39 + 20);
    v11 = *(int *)(v45 + 8);
    v59 = *(int *)(v11 + 44);
    v21 = v59;
    v5 = 0;
    while (v21 != 0) {
        v70 = v21;
        v21 = *(int *)v21;
        v26 = *(int *)(v70 + 8);
        if (((Bits8<0, 1> *)&*(unsigned char *)(v26 + 148))->v && *(int *)(*(int *)(v26 + 24) + 128) != 0) {
            return *(int *)(v26 + 52);
        }
    }
    return m_184;
}

int Class_0047c4b0::Func_0047c4b0()
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    v26 = (int)this + 4;
    ((Unk *)v26)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v11 = (int)_aligned_malloc(0x18c, 16);
    v5 = v11 != 0 ? ((Unk *)v11)->Func_0047aea0() : 0;
    *(int *)v5 = (int)this;
    ((Unk *)((int)this + 4))->Func_006a5300(v5);  // ResourceList::PushFront
    m_0 = v5;
    return (int)this;
}

int Class_0047c530::Func_0047c530()
{
    int v5;

    while (Slot(m_4) != 0) {
        v5 = ((Unk *)((int)this + 4))->Func_006a5460();  // ResourceList::PopFront
        delete (D_0047b060 *)v5;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481a00(0);
    return ((Unk *)((int)this + 4))->Func_006a50e0();  // ContextListBase::~ContextListBase
}

int Class_0047c5c0::Func_0047c5c0()
{
    int v5;

    if (m_0 != 0) {
        v5 = *(int *)(m_0 + 0x164);
        return v5;
    }
    return 0;
}

bool Class_0047c5f0::Func_0047c5f0(int a0)
{
    m_0 = a0;
    return true;
}

int Class_0047c610::Func_0047c610(int a0)
{
    if (m_0 != 0) {
        return ((Unk *)m_0)->Func_0047c3d0(a0);
    }
    return 0;
}

int Class_0047c640::Func_0047c640()
{
    int v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_20 = 0;
    v11 = (int)_aligned_malloc(48, 16);
    m_0 = v11 != 0 ? ((Unk *)v11)->Func_0047d9e0("Sprites", 128, 1, 19) : 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((int *)((int)this + 20))[v5] = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(5, 0x4000, 2, "renderSprite");
    }
    return (int)this;
}

void Class_0047c710::Func_0047c710()
{
    int v5;

    delete (D_0047dab0 *)m_0;
    m_0 = 0;
    _aligned_free((void *)Slot(m_4));
    m_4 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(((int *)((int)this + 20))[v5]);
    }
}

void Class_0047d930::Func_0047d930()
{
    ((Unk *)m_0)->Func_0047dd20();
    m_10 = m_c;
    m_c = 0;
}

bool Class_0047d960::Func_0047d960()
{
    return ((Unk *)m_0)->Func_0047df30(0);
}

void Class_0047d980::Func_0047d980(int a0)
{
}

int Func_0047d990(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    if (*(int *)(v5 + 12) != *(int *)(v11 + 12)) {
        return (int)((unsigned int)*(int *)(v5 + 12) > (unsigned int)*(int *)(v11 + 12));
    } else {
        return (int)((unsigned int)*(int *)(v5 + 4) > (unsigned int)*(int *)(v11 + 4));
    }
}

int Class_0047d9e0::Func_0047d9e0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 72, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 72 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0047dab0::Func_0047dab0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 72 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 72) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0047dd20::Func_0047dd20()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 72 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 72) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0047ddc0::Func_0047ddc0(int a0)
{
    int v5;

    v5 = Func_0047df60(a0);
    return v5;
}

void Class_0047ddc0::Func_0047ddf0(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 14) {
        v5 = 1;
    } else {
        if (a1 > 0x7354) {
            v5 = 0xcd0;
        } else {
            v5 = 1;
            while (v5 < a1) {
                v5 = v5 * 3 + 1;
            }
            v5 = v5 / 3;
            v5 = v5 / 3;
        }
    }
    while (v5 > 0) {
        v11 = v5;
        for (; v11 < a1; v11 = v11 + 1) {
            v26 = ((int *)a0)[v11];
            v21 = Func_0047ddc0(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0047ddc0(((int *)a0)[v28]);
                if (!(unsigned char)((int (*)(int, int))a2)(v39, v21)) {
                    break;
                }
                ((int *)a0)[v28 + v5] = ((int *)a0)[v28];
            }
            ((int *)a0)[v28 + v5] = v26;
        }
        v5 = v5 / 3;
    }
}

bool Class_0047df30::Func_0047df30(unsigned char a0)
{
    return Func_0047dfa0(m_1c, a0);
}

int Class_0047ddc0::Func_0047df60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 72 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_0047df30::Func_0047dfa0(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 72 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 72) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 72, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 72);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 72 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

void Class_0047e110::Func_0047e110(float a0, float a1, float a2)
{
    m_30 = m_0 * a0 + m_10 * a1 + m_20 * a2 + m_30;
    m_34 = m_4 * a0 + m_14 * a1 + m_24 * a2 + m_34;
    m_38 = m_8 * a0 + m_18 * a1 + m_28 * a2 + m_38;
    m_3c = m_c * a0 + m_1c * a1 + m_2c * a2 + m_3c;
}

int Class_0047e1d0::Func_0047e1d0()
{
    int v11;
    int v5;

    v11 = 4;
    v5 = (int)this + 36;
    while ((v11 = v11 - 1) >= 0) {
        v5 = v5 + 8;
    }
    Func_006ed06e((int)this, 0, 72);  // msvcr90.dll!memset
    return (int)this;
}

int Class_0047e220::Func_0047e220()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0047f3a0("Text3D", 128, 1, 19) : 0;
    return (int)this;
}

void Class_0047e290::Func_0047e290()
{
    delete (D_0047f470 *)m_0;
    m_0 = 0;
    _aligned_free((void *)Slot(m_4));
    m_4 = 0;
}

void Class_0047f320::Func_0047f320()
{
    ((Unk *)m_0)->Func_0047f6e0();
    m_8 = 0;
    m_c = 0;
}

bool Class_0047f350::Func_0047f350()
{
    return ((Unk *)m_0)->Func_0047f8f0(0);
}

int Func_0047f370(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    return (int)((unsigned int)*(int *)(v5 + 4) > (unsigned int)*(int *)(v11 + 4));
}

int Class_0047f3a0::Func_0047f3a0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 76, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 76 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0047f470::Func_0047f470()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 76 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 76) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0047f6e0::Func_0047f6e0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 76 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 76) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0047f780::Func_0047f780(int a0)
{
    int v5;

    v5 = Func_0047f920(a0);
    return v5;
}

void Class_0047f780::Func_0047f7b0(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 14) {
        v5 = 1;
    } else {
        if (a1 > 0x7354) {
            v5 = 0xcd0;
        } else {
            v5 = 1;
            while (v5 < a1) {
                v5 = v5 * 3 + 1;
            }
            v5 = v5 / 3;
            v5 = v5 / 3;
        }
    }
    while (v5 > 0) {
        v11 = v5;
        for (; v11 < a1; v11 = v11 + 1) {
            v26 = ((int *)a0)[v11];
            v21 = Func_0047f780(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0047f780(((int *)a0)[v28]);
                if (!(unsigned char)((int (*)(int, int))a2)(v39, v21)) {
                    break;
                }
                ((int *)a0)[v28 + v5] = ((int *)a0)[v28];
            }
            ((int *)a0)[v28 + v5] = v26;
        }
        v5 = v5 / 3;
    }
}

bool Class_0047f8f0::Func_0047f8f0(unsigned char a0)
{
    return Func_0047f960(m_1c, a0);
}

int Class_0047f780::Func_0047f920(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 76 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_0047f8f0::Func_0047f960(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 76 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 76) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 76, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 76);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 76 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

int Class_0047fad0::Func_0047fad0()
{
    int v11;
    int v5;

    v11 = 4;
    v5 = (int)this + 28;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    Func_006ed06e((int)this, 0, 76);  // msvcr90.dll!memset
    return (int)this;
}

int Class_00454aa0::Func_0047fb30()
{
    int v5;

    Func_006a6100(23);
    m_24 = 0;
    ((Unk *)((int)this + 40))->Func_004844e0(0, 0);
    ((Unk *)((int)this + 52))->Func_00484550(0, 0);
    ((Unk *)((int)this + 64))->Func_00484550(0, 0);
    v5 = (int)_aligned_malloc(48, 16);
    m_20 = v5 != 0 ? ((Unk *)v5)->Func_00484bb0("Game Textures", 0x400, 0, 23) : 0;
    return (int)this;
}

int Class_0047fcc0::Func_0047fcc0(int a0, int a1, int a2)
{
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    S264 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    S264 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00484220((int)&v28, a0);
    v21 = Func_006a6510((int)&v28, 0);  // ResourceCache::Lookup
    if (v21 != 0) {
        if ((a1 & 1)) {
            v39 = ((Unk *)m_20)->Func_00484fe0(v21);
            if (!(*(int *)(v39 + 36) & 1) && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v113, 0, "Texture '%s' being changed to Locked after startup is complete. Operation not allowed", a0)) + 8)), 0);
                ((Unk *)&v113)->Func_0040afb0();
                ((Unk *)&v113)->Func_00408960(0, 0);
            } else {
                *(int *)(v39 + 36) = *(int *)(v39 + 36) | 1;
            }
            Func_004802e0((int)&v28, v39);
        }
        if (a2 != 0) {
            Func_00481920(v21, 1);
        } else {
            return v21;
        }
    }
    if ((a1 & 1) && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v117, 0, "Texture '%s' added as common after startup is complete. Operation not allowed", a0)) + 8)), 0);
        ((Unk *)&v117)->Func_0040afb0();
        ((Unk *)&v117)->Func_00408960(0, 0);
        a1 = a1 & -2;
    }
    if (*(unsigned char *)(g_78bc20 + 0x9584) && Slot(*(int *)(g_78bc20 + 0x9a30)) == 3 && !*(unsigned char *)(g_78bc20 + 229)) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v153, 0, "Texture preload error: '%s' <%s>", (int)&v28, Slot(g_78bc20 + 0x98cc))) + 8)), 0);
        ((Unk *)&v153)->Func_0040bb00();
        return *(int *)(g_78bc20 + 0x8144);
    }
    Func_00483690(0x100000);
    v5 = ((Unk *)m_20)->Func_00484d20();
    v26 = Func_006a63a0((int)&v28, v5);
    v11 = ((Unk *)m_20)->Func_00484fe0(v5);
    *(int *)(v11 + 36) = a1;
    if (a2 != 0) {
        v45 = (int)(a2 != 0);
        v59 = (int)(a2 == 0);
        v157 = (int)_aligned_malloc(4, 16);
        *(int *)(v11 + 4) = v157;
        *(int *)*(int *)(v11 + 4) = Func_00483b00(a2, *(int *)(v11 + 36), v45, v59);
        delete (D_006ab780 *)a2;
        a2 = 0;
        if (*(int *)*(int *)(v11 + 4) == 0) {
            ((Unk *)m_20)->Func_00484ef0(v11);
            Func_006a6560((int)&v28, 0);
            return *(int *)(g_78bc20 + 0x8144);
        }
        *(int *)(v11 + 12) = Func_006a6e50((int)&v28, 23);  // StrDup
    } else {
        if (!Func_00480b50((int)&v28, v11)) {
            ((Unk *)m_20)->Func_00484ef0(v11);
            Func_006a6560((int)&v28, 0);
            return *(int *)(g_78bc20 + 0x8144);
        }
    }
    if (*(unsigned char *)(g_78bc20 + 188) && (int)strstr((const char *)(int)&v28, "_norm.")) {
        v70 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685930(*(int *)*(int *)(v11 + 4));
        if (v70 == 0) {
            v83 = 0;
            v83 = Func_004825b0(*(int *)*(int *)(v11 + 4), (int)&v91, (int)&v92);
            if (v83 != 0) {
                ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(*(int *)*(int *)(v11 + 4), 1);
                *(int *)*(int *)(v11 + 4) = v83;
                ((Unk *)&g_786b80_c)->Func_006a75a0();
                if (Func_006a6fa0((int)&v28, 0, (int)&v93)) {
                    v94 = (int)strrchr((const char *)(int)&v93, 46);
                    if (v94 != 0) {
                        (int)strncpy((char *)(v94 + 1), "dds", 4);
                        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00687990(v83, *(int *)(g_78bc20 + 0x8164), ((Unk *)g_781d90)->Func_006a8ca0((int)&v93, 4, 0, 0));
                    }
                }
            }
        } else {
            if (v70 != 14) {
                ((Unk *)v11)->Func_00428be0();
            }
        }
    }
    Func_004802e0((int)&v28, v11);
    Space<4>();
    return *(int *)v11;
}
