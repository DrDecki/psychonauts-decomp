// First pass, functions 0x00490000 to 0x0049ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A352 { int m[88]; };

// globals, named after their address
extern char g_7035e0_c;
extern char g_7035fc_c;
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_703e3c_c;
extern char g_705670_c;
extern char g_7056c4_c;
extern char g_706c9c_c;
extern char g_793f00_c;
extern float g_705690_f;
extern float g_7061ac_f;
extern float g_706c88_f;
extern float g_77efa0_f;
extern float g_77efa4_f;
extern float g_77efa8_f;
extern float g_77efac_f;
extern float g_77efb0_f;
extern float g_77efb4_f;
extern float g_786c5c_f;
extern float g_7872c0_f_a[];
extern int g_781d90;
extern int g_782f24;
extern int g_782f44;
extern int g_782f48;
extern int g_78bc20;
extern unsigned char g_793520_b;

struct D_0048bc10 {
    ~D_0048bc10();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00494b50 {
    ~D_00494b50();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005e5340 {
    ~D_005e5340();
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
struct V34_iiiffi {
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
    virtual int Call(int, int, float, float, int);
};
struct V35_iiifi {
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
    virtual void v34();
    virtual int Call(int, int, float, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040a150(int);
    int Func_0040adf0();
    int Func_0040aeb0(int, int);
    int Func_004202b0(int, int);
    int Func_00420320();
    float Func_00422a10();
    int Func_00426fa0();
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_004378b0();
    int Func_0047e110(float, float, float);
    int Func_0048bc10();
    int Func_0048d290(int);
    int Func_0048d2f0(int);
    void Func_00490000();
    void Func_00490370();
    void Func_004903c0();
    int Func_00490430();
    void Func_00490460();
    int Func_00490530();
    int Func_004905a0(int);
    int Func_004905d0();
    int Func_004906d0(int);
    int Func_004907a0(int);
    int Func_00490840(int);
    int Func_004908c0(int);
    int Func_00490920(int);
    void Func_00490a50(int);
    int Func_00490b00(int);
    int Func_00490d40(int);
    int Func_00490e80(int);
    int Func_00490ef0();
    void Func_00490f50();
    int Func_004914a0();
    int Func_004914c0();
    int Func_00491520(int);
    int Func_00491620(int, int);
    int Func_00491620(int, unsigned char);
    int Func_00491690();
    void Func_00491a90();
    void Func_00491ab0(int);
    int Func_00491b00();
    void Func_00491cb0();
    void Func_00491cc0(int, int);
    void Func_004923d0(int);
    int Func_00492720();
    int Func_00492bc0(int);
    int Func_00492ce0(int);
    void Func_00492d30();
    int Func_00492e20(int);
    int Func_00493e60();
    int Func_004941f0();
    void Func_00494260();
    int Func_00494460(int);
    float Func_004944c0(int);
    float Func_00494660();
    void Func_00494b50();
    void Func_00494c10();
    bool Func_00494c20(unsigned char);
    bool Func_00494c70(unsigned char, int, int);
    void Func_00494d40(float);
    void Func_00494db0();
    void Func_00495320(int);
    int Func_00495390();
    void Func_004953e0(int);
    void Func_00495400();
    void Func_00495420(int);
    void Func_00495440();
    int Func_004954c0();
    int Func_004954e0();
    bool Func_00495500(float);
    void Func_00495540();
    void Func_00495590(int, unsigned char);
    void Func_00495990();
    void Func_00495a70(int);
    int Func_00495ab0();
    int Func_00495ad0();
    int Func_00495b20();
    int Func_00496050();
    bool Func_00496190(int, int);
    int Func_004964b0();
    unsigned char Func_004964f0();
    int Func_00496510();
    int Func_00496730(int, int);
    unsigned short Func_00496820();
    int Func_00496880(int);
    void Func_00496c30(int);
    void Func_00497090(int);
    int Func_004974c0(int);
    int Func_004975e0(int);
    int Func_00497850(int, float, int);
    int Func_00497940(int);
    int Func_00497980(int, float, int);
    int Func_00497a60(int, float, int);
    void Func_00497b20(int);
    void Func_00498370();
    void Func_00498e30();
    int Func_00498e80(int, int);
    int Func_00498e80(int, unsigned char);
    int Func_00498ef0();
    int Func_004990f0(int, int);
    int Func_004990f0(int, unsigned char);
    int Func_00499160();
    void Func_004991c0(int, unsigned char);
    void Func_00499360(int, int);
    void Func_00499380(int, int);
    int Func_00499400();
    int Func_00499450(int);
    int Func_00499920(int, int);
    void Func_00499920(int, unsigned char);
    void Func_00499af0();
    int Func_00499b50(int);
    int Func_00499bf0();
    int Func_00499dd0(int);
    int Func_00499e70(int);
    int Func_00499ed0(int);
    void Func_0049a2a0(int);
    bool Func_0049a480(int);
    void Func_0049a4c0(int);
    void Func_0049a6e0(int);
    int Func_0049a9b0(unsigned short);
    int Func_0049a9f0();
    int Func_0049aa40(int, float, float);
    float Func_0049ac30(float, float, float);
    float Func_0049acf0(float, float);
    int Func_0049ad20(int, int);
    void Func_0049ae30();
    bool Func_0049ae40();
    bool Func_0049ae50();
    void Func_0049ae60();
    bool Func_0049ae70();
    void Func_0049ae80(unsigned char);
    void Func_0049aea0(unsigned char);
    int Func_0049aec0(int);
    int Func_0049aef0();
    void Func_0049af10();
    int Func_0049af40();
    void Func_0049af60();
    int Func_0049b0b0(float);
    void Func_0049b0d0();
    bool Func_0049b4b0(int, int);
    void Func_0049b7a0(int, int, int);
    void Func_0049b820(int, int, int, int, int, int);
    void Func_0049bbf0(int, int, int, float, float);
    int Func_004a5bc0(int, int);
    int Func_004a6170();
    int Func_004a7160();
    int Func_004a8410();
    int Func_004a8730(float);
    int Func_005e5340();
    int Func_005e5d70(float);
    int Func_00692700(int);
    int Func_00692760(int);
    int Func_0069f7d0(int, int, float, int);
    int Func_006a00a0(int);
    int Func_006a08b0(int);
    int Func_006a09d0(int, float, float, float);
    int Func_006a0bc0(int, float);
    int Func_006a3c70();
    int Func_006a5030(int);
    int Func_006a5300(int);
    int Func_006a54c0(int, int);
    int Func_006a55b0(int);
    int Func_006a5670(int, int);
    int Func_006a5fc0(int);
    int Func_006a6030();
    int Func_006a6070(int, int);
};

int Func_0041f450(int, int);
int Func_00495460(int);
void Func_00496920(int, int, int);
int Func_00496a70(int, int, int);
void Func_00496cf0(int, int, int);
int Func_00496e40(int, int, int);
int Func_00497150(int, int, int, int);
void Func_00497150(int, int, int, unsigned char);
int Func_004972a0(int, int, int, int);
void Func_00497bf0(int, int, int);
int Func_00497d70(int, int, int);
int Func_00499480(int, int, int);
int Func_004994c0(int, int, int);
bool Func_00499500(float, int, int, int, int, int);
bool Func_00499500(float, int, unsigned short, int, int, int);
bool Func_00499660(float, int, int, int, int, int);
bool Func_00499660(float, int, unsigned short, int, int, int);
bool Func_004997c0(float, int, int, int, int, int);
bool Func_004997c0(float, int, unsigned short, int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_006932c0(int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006a6e50(int, int);
int Func_006ab430(int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_004914c0();
    int Func_00491520(int a0);
    int Func_00491690();
    void Func_00498e30();
    int Func_00498ef0();
    int Func_00499160();
    void Func_004991c0(int a0, unsigned char a1);
    int Func_00499400();
    void Func_00499920(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00420960 : public Unk {
public:
    int Func_0049ad20(int a0, int a1);

    int m_0;
    char pad4[0x19c];
    float m_1a0;
    float m_1a4;
    float m_1a8;
    float m_1ac;
    float m_1b0;
    float m_1b4;
    float m_1b8;
    int m_1bc;
    char pad1c0[0x8];
    float m_1c8;
    int m_1cc;
    unsigned char m_1d0;
    unsigned char m_1d1;
    char pad1d2[0x2];
    int m_1d4;
    int m_1d8;
    int m_1dc;
};

class Class_00445f40 : public Unk {
public:
    void Func_00494c10();
};

class Class_00490000 : public Unk {
public:
    void Func_00490000();

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_00490370 : public Unk {
public:
    void Func_00490370();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_004903c0 : public Unk {
public:
    void Func_004903c0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_00490430 : public Unk {
public:
    int Func_00490430();

    int m_0;
    int m_4;
};

class Class_00490460 : public Unk {
public:
    void Func_00490460();
    int Func_004907a0(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_00490530 : public Unk {
public:
    int Func_00490530();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class Class_004906d0 : public Unk {
public:
    int Func_004906d0(int a0);

    char pad0[0x24];
    int m_24;
};

class Class_00490840 : public Unk {
public:
    int Func_00490840(int a0);
    int Func_004908c0(int a0);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class Class_00490920 : public Unk {
public:
    int Func_00490920(int a0);
    void Func_00490a50(int a0);
};

class Class_00490e80 : public Unk {
public:
    int Func_00490e80(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x8];
    int m_1c;
};

class Class_004914a0 : public Unk {
public:
    int Func_004914a0();
    int Func_00491620(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00491a90 : public Unk {
public:
    void Func_00491a90();
    void Func_00491ab0(int a0);
    int Func_00499b50(int a0);

    char pad0[0x5c];
    int m_5c;
};

class Class_00491cb0 : public Unk {
public:
    void Func_00491cb0();
    int Func_00499dd0(int a0);
};

class Class_00491cc0 : public Unk {
public:
    void Func_00491cc0(int a0, int a1);

    char pad0[0xa8];
    int m_a8;
    unsigned char m_ac;
    unsigned char m_ad;
    unsigned char m_ae;
    unsigned char m_af;
};

class Class_004923d0 : public Unk {
public:
    void Func_004923d0(int a0);

    char pad0[0xa8];
    int m_a8;
    unsigned char m_ac;
    char padad[0x2];
    unsigned char m_af;
};

class Class_00492720 : public Unk {
public:
    int Func_00492720();

    char pad0[0xac];
    unsigned char m_ac;
    unsigned char m_ad;
};

class Class_00492bc0 : public Unk {
public:
    int Func_00492bc0(int a0);

    S64 m_0;
    char pad40[0x68];
    int m_a8;
};

class Class_00492ce0 : public Unk {
public:
    int Func_00492ce0(int a0);
    int Func_00492e20(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00492d30 : public Unk {
public:
    void Func_00492d30();

    char pad0[0xc];
    float m_c;
    char pad10[0xc];
    float m_1c;
    char pad20[0xc];
    float m_2c;
};

class Class_00493e60 : public Unk {
public:
    int Func_00493e60();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00494460 : public Unk {
public:
    int Func_00494460(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004944c0 : public Unk {
public:
    float Func_004944c0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00494660 : public Unk {
public:
    float Func_00494660();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00494b50 : public Unk {
public:
    void Func_00494b50();

    char pad0[0x4];
    int m_4;
    char pad8[0x5];
    unsigned char m_d;
    char pade[0x2a];
    int m_38;
    int m_3c;
    char pad40[0x1c];
    int m_5c;
    int m_60;
};

class Class_00494c20 : public Unk {
public:
    bool Func_00494c20(unsigned char a0);

    char pad0[0xc];
    unsigned char m_c;
    char padd[0x1];
    unsigned char m_e;
};

class Class_00494c70 : public Unk {
public:
    bool Func_00494c70(unsigned char a0, int a1, int a2);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    unsigned char m_d;
    char pade[0x52];
    int m_60;
};

class Class_00494d40 : public Unk {
public:
    void Func_00494d40(float a0);

    char pad0[0x48];
    unsigned char m_48;
    char pad49[0xb];
    float m_54;
};

class Class_00494db0 : public Unk {
public:
    void Func_00494db0();
    int Func_00495390();
    int Func_00495ab0();

    char pad0[0x30];
    int m_30;
    char pad34[0x28];
    int m_5c;
};

class Class_00495320 : public Unk {
public:
    void Func_00495320(int a0);
    int Func_004954c0();
    int Func_004954e0();

    char pad0[0x4];
    int m_4;
    char pad8[0x7];
    unsigned char m_f;
    char pad10[0x38];
    unsigned char m_48;
};

class Class_004953e0 : public Unk {
public:
    void Func_004953e0(int a0);

    char pad0[0x38];
    int m_38;
};

class Class_00495400 : public Unk {
public:
    void Func_00495400();

    char pad0[0x38];
    int m_38;
};

class Class_00495420 : public Unk {
public:
    void Func_00495420(int a0);

    char pad0[0x3c];
    int m_3c;
};

class Class_00495440 : public Unk {
public:
    void Func_00495440();

    char pad0[0x3c];
    int m_3c;
};

class Class_00495500 : public Unk {
public:
    bool Func_00495500(float a0);

    char pad0[0x8];
    float m_8;
    char padc[0x34];
    int m_40;
};

class Class_00495540 : public Unk {
public:
    void Func_00495540();

    char pad0[0xf];
    unsigned char m_f;
};

class Class_00495590 : public Unk {
public:
    void Func_00495590(int a0, unsigned char a1);

    char pad0[0x4];
    int m_4;
    char pad8[0x7];
    unsigned char m_f;
};

class Class_00495990 : public Unk {
public:
    void Func_00495990();

    char pad0[0x8];
    float m_8;
    char padc[0x3];
    unsigned char m_f;
    char pad10[0x2c];
    int m_3c;
    char pad40[0x8];
    unsigned char m_48;
    char pad49[0xf];
    float m_58;
};

class Class_00495a70 : public Unk {
public:
    void Func_00495a70(int a0);

    char pad0[0x5c];
    int m_5c;
};

class Class_00495ad0 : public Unk {
public:
    int Func_00495ad0();

    int m_0;
    int m_4;
};

class Class_00495b20 : public Unk {
public:
    int Func_00495b20();

    char pad0[0x18];
    int m_18;
    int m_1c;
    int m_20;
    char pad24[0x4];
    float m_28;
    int m_2c;
    int m_30;
    char pad34[0x24];
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    unsigned char m_68;
};

class Class_00496050 : public Unk {
public:
    int Func_00496050();

    char pad0[0x18];
    int m_18;
    int m_1c;
    char pad20[0x38];
    int m_58;
    int m_5c;
};

class Class_004964b0 : public Unk {
public:
    int Func_004964b0();

    char pad0[0x30];
    int m_30;
    char pad34[0x28];
    int m_5c;
};

class Class_004964f0 : public Unk {
public:
    unsigned char Func_004964f0();

    char pad0[0x4];
    unsigned char m_4;
};

class Class_00496510 : public Unk {
public:
    int Func_00496510();

    char pad0[0x34];
    int m_34;
};

class Class_00496730 : public Unk {
public:
    int Func_00496730(int a0, int a1);

    char pad0[0x68];
    unsigned char m_68;
};

class Class_00496820 : public Unk {
public:
    unsigned short Func_00496820();

    char pad0[0x34];
    int m_34;
    char pad38[0x4];
    int m_3c;
};

class Class_00496880 : public Unk {
public:
    int Func_00496880(int a0);
};

class Class_00496c30 : public Unk {
public:
    void Func_00496c30(int a0);

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
};

class Class_00497090 : public Unk {
public:
    void Func_00497090(int a0);

    char pad0[0x14];
    int m_14;
};

class Class_004974c0 : public Unk {
public:
    int Func_004974c0(int a0);
    int Func_004975e0(int a0);

    char pad0[0x4];
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    unsigned char m_7;
    char pad8[0x30];
    int m_38;
    int m_3c;
};

class Class_00497850 : public Unk {
public:
    int Func_00497850(int a0, float a1, int a2);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497940 : public Unk {
public:
    int Func_00497940(int a0);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497980 : public Unk {
public:
    int Func_00497980(int a0, float a1, int a2);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497a60 : public Unk {
public:
    int Func_00497a60(int a0, float a1, int a2);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497b20 : public Unk {
public:
    void Func_00497b20(int a0);
};

class Class_00498370 : public Unk {
public:
    void Func_00498370();

    char pad0[0x10];
    int m_10;
};

class Class_00498e80 : public Unk {
public:
    int Func_00498e80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004990f0 : public Unk {
public:
    int Func_004990f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00499af0 : public Unk {
public:
    void Func_00499af0();

    int m_0;
    int m_4;
};

class Class_00499bf0 : public Unk {
public:
    int Func_00499bf0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x18];
    unsigned char m_3c;
};

class Class_00499e70 : public Unk {
public:
    int Func_00499e70(int a0);
};

class Class_0049a2a0 : public Unk {
public:
    void Func_0049a2a0(int a0);

    char pad0[0x34];
    int m_34;
    int m_38;
    unsigned char m_3c;
};

class Class_0049a480 : public Unk {
public:
    bool Func_0049a480(int a0);

    char pad0[0x20];
    int m_20;
};

class Class_0049a4c0 : public Unk {
public:
    void Func_0049a4c0(int a0);

    char pad0[0x34];
    int m_34;
};

class Class_0049a6e0 : public Unk {
public:
    void Func_0049a6e0(int a0);
};

class Class_0049a9b0 : public Unk {
public:
    int Func_0049a9b0(unsigned short a0);

    int m_0;
    char pad4[0xc];
    int m_10;
};

class Class_0049a9f0 : public Unk {
public:
    int Func_0049a9f0();

    int m_0;
    int m_4;
};

class Class_0049aa40 : public Unk {
public:
    int Func_0049aa40(int a0, float a1, float a2);

    char pad0[0x1bc];
    int m_1bc;
};

class Class_0049ac30 : public Unk {
public:
    float Func_0049ac30(float a0, float a1, float a2);
    float Func_0049acf0(float a0, float a1);

    char pad0[0x1bc];
    int m_1bc;
};

class Class_0049aef0 : public Unk {
public:
    int Func_0049aef0();

    int m_0;
};

class Class_0049b4b0 : public Unk {
public:
    bool Func_0049b4b0(int a0, int a1);

    char pad0[0x6c];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    char pad84[0x20];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x6c];
    int m_120;
};

class Class_0049b7a0 : public Unk {
public:
    void Func_0049b7a0(int a0, int a1, int a2);

    int m_0;
    char pad4[0xd4];
    float m_d8;
    char paddc[0x48];
    unsigned char m_124;
};

class Class_0049b820 : public Unk {
public:
    void Func_0049b820(int a0, int a1, int a2, int a3, int a4, int a5);
    void Func_0049bbf0(int a0, int a1, int a2, float a3, float a4);

    int m_0;
    char pad4[0xd4];
    float m_d8;
};

class EArrayWriter : public Unk {
public:
    void Func_00499360(int a0, int a1);
    void Func_00499380(int a0, int a1);
    int Func_00499450(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
};

class EBlendShape : public Unk {
public:
    int Func_004905a0(int a0);
    int Func_00490ef0();
    void Func_00490f50();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class EJointAnimAffector : public Unk {
public:
    int Func_004941f0();
    void Func_00494260();
};

class ELineParticleEntity : public Unk {
public:
    void Func_0049ae30();
    bool Func_0049ae40();
    bool Func_0049ae50();
    void Func_0049ae60();
    bool Func_0049ae70();
    void Func_0049ae80(unsigned char a0);
    void Func_0049aea0(unsigned char a0);
    int Func_0049aec0(int a0);
    void Func_0049af10();
    int Func_0049af40();
    void Func_0049af60();
    int Func_0049b0b0(float a0);
    void Func_0049b0d0();

    char pad0[0x1a8];
    float m_1a8;
    char pad1ac[0x4];
    float m_1b0;
    char pad1b4[0x1c];
    unsigned char m_1d0;
    unsigned char m_1d1;
};

void Class_00490000::Func_00490000()
{
    int v5;

    if (m_0 != 0) {
        Func_006a6e30(m_0, 11, 1);  // FreeFileName
        m_0 = 0;
    }
    if (K(0)) {
        m_0 = Func_006a6e10(0, 11);  // CopyFileName
    }
    if (m_c != 0) {
        v5 = m_c;
        _aligned_free((void *)v5);
    }
}

void Class_00490370::Func_00490370()
{
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if (m_8 != 0) {
        v11 = m_8;
        _aligned_free((void *)v11);
    }
}

void Class_004903c0::Func_004903c0()
{
    int v5;

    m_0 = 0;
    m_c = 0;
    m_10 = m_14;
    v5 = 0;
    for (; (unsigned int)v5 < m_14; v5 = v5 + 1) {
        ((int *)m_8)[v5] = m_4 + v5 * 8;
    }
}

int Class_00490430::Func_00490430()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

void Class_00490460::Func_00490460()
{
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
}

int Class_00490530::Func_00490530()
{
    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_705670_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_c = 100;
    return (int)this;
}

int EBlendShape::Func_004905a0(int a0)
{
    Func_004905d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_004906d0::Func_004906d0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if ((a0 & 2)) {
        v21 = *(int *)((int)this - 4);
        v11 = (int)this;
        v11 = K(40) * v21 + v11;
        while ((v21 = v21 - 1) >= 0) {
            v11 = v11 - 40;
            if (*(int *)(v11 + 36) != 0) {
                v5 = *(int *)(v11 + 36);
                _aligned_free((void *)v5);
            }
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if (m_24 != 0) {
        v26 = m_24;
        _aligned_free((void *)v26);
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00490460::Func_004907a0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(8) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 8;
            ((Unk *)v5)->Func_00490460();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    Func_00490460();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00490840::Func_00490840(int a0)
{
    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_705670_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    Func_004908c0(a0);
    return (int)this;
}

int Class_00490840::Func_004908c0(int a0)
{
    m_8 = a0;
    m_10 = *(int *)(a0 + 16);
    m_1c = *(int *)(a0 + 28);
    m_18 = *(int *)(a0 + 24);
    m_14 = *(int *)(a0 + 20);
    m_20 = *(int *)(a0 + 32);
    return (int)this;
}

int Class_00490920::Func_00490920(int a0)
{
    S256 v21;
    int v11;
    int v5;

    _snprintf((char *)(int)&v21, 255, "%s", a0);
    Func_00490a50((int)&v21);
    v5 = (int)strrchr((const char *)(int)&v21, 46);
    if (v5 != 0) {
        _snprintf((char *)v5, 4, ".pbx");
    }
    return Func_00490d40((int)&v21);
}

void Class_00490920::Func_00490a50(int a0)
{
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v5 != 0) {
        v94 = (int)&g_703650_c;
        v93 = 0;
        v91 = 0;
        v94 = (int)&g_703640_c;
        v45 = v5;
        v39 = (K(0) - 1 ? 0 : 1);
        v94 = (int)&g_703630_c;
        v39 = 1;
        ((Unk *)&v94)->Func_0040aeb0((int)&v11, 4);  // EFileReader::ReadBytes
        ((Unk *)&v94)->Func_0040aeb0((int)this + 12, 4);  // EFileReader::ReadBytes
        Func_00490b00((int)&v94);
        ((Unk *)&v94)->Func_0040adf0();  // EFileStream::~EFileStream
    }
}

int Class_00490e80::Func_00490e80(int a0)
{
    int v11;
    int v5;

    if (m_1c == 0) {
        return -1;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_10; v5 = v5 + 1) {
        v11 = v5 * 40 + m_1c;
        if (!_stricmp((const char *)a0, (const char *)v11)) {
            return v5;
        }
    }
    return -1;
}

int EBlendShape::Func_00490ef0()
{
    int v5;

    m_4 = m_4 + 1;
    if (m_4 == 1) {
        return (int)this;
    }
    v5 = (int)_aligned_malloc(36, 16);
    return v5 != 0 ? ((Unk *)v5)->Func_00490840((int)this) : 0;
}

void EBlendShape::Func_00490f50()
{
    int v5;

    if (m_8 == 0) {
        m_4 = m_4 - 1;
        return;
    }
    if (m_8 == -1) {
        return;
    } else {
        v5 = m_8;
        *(int *)(v5 + 4) = *(int *)(v5 + 4) - 1;
    }
}

int Class_004914a0::Func_004914a0()
{
    Func_00491620(10, 0);
    return (int)this;
}

int Class_00407c90::Func_004914c0()
{
    S52 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_8)[v5];
        _aligned_free((void *)v11);
    }
    return Func_00491690();
}

int Class_00407c90::Func_00491520(int a0)
{
    S32 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        if (strcmp((const char *)(((int *)m_8)[v11]), (const char *)(a0)) == 0) {
            return v11;
        }
    }
    v21 = Func_006a6e50(a0, 10);  // StrDup
    v26 = Func_00408bc0(4, 1, 0);
    v28 = m_8 + v26 * 4;
    v28 != 0 ? (*(int *)v28 = v21, v28) : 0;
    v5 = v26;
    return v5;
}

int Class_004914a0::Func_00491620(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00491690()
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

void Class_00491a90::Func_00491a90()
{
    Func_00491ab0(0);
}

void Class_00491a90::Func_00491ab0(int a0)
{
    if (m_5c != 0) {
        Func_006a6e30(m_5c, 8, 1);  // FreeFileName
        m_5c = 0;
    }
    if (a0 != 0) {
        m_5c = Func_006a6e10(a0, 8);  // CopyFileName
    }
}

void Class_00491cb0::Func_00491cb0()
{
}

void Class_00491cc0::Func_00491cc0(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    A352 v11;
    int v5;

    v5 = 2;
    v21 = (int)&v11;
    while ((v5 = v5 - 1) >= 0) {
        ((Unk *)v21)->Func_00491b00();  // RuntimeBone::RuntimeBone
        v21 = v21 + 176;
    }
    m_a8 = a1;
    memcpy(this, (void *)a0, 64);
    v26 = (int)this + 64;
    *(S64 *)v26 = *(S64 *)(a0 + 64);
    m_ac = *(unsigned char *)(a0 + 172);
    m_ad = *(unsigned char *)(a0 + 173);
    m_ae = *(unsigned char *)(a0 + 174);
    ((Bits8<0, 1> *)&m_af)->v = 1;
    ((Bits8<1, 1> *)&m_af)->v = ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<2, 1> *)&m_af)->v = ((Bits8<2, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<3, 1> *)&m_af)->v = ((Bits8<3, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<4, 1> *)&m_af)->v = ((Bits8<4, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<5, 1> *)&m_af)->v = ((Bits8<5, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<6, 1> *)&m_af)->v = ((Bits8<6, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<7, 1> *)&m_af)->v = ((Bits8<7, 1> *)&*(unsigned char *)(a0 + 175))->v;
    v28 = Elem<4, 96>(m_a8, m_ac);
    *(S12 *)((int)this + 156) = *(S12 *)(v28 + 64);
    v39 = v28 + 76;
    v45 = (int)this + 128;
    *(float *)v45 = *(float *)v39;
    *(float *)(v45 + 4) = *(float *)(v39 + 4);
    *(float *)(v45 + 8) = *(float *)(v39 + 8);
    *(float *)(v45 + 12) = *(float *)(v39 + 12);
    v59 = 2;
    v70 = (int)&v11;
    v70 = K(176) * v59 + v70;
    while ((v59 = v59 - 1) >= 0) {
        v70 = v70 - 176;
        ((Unk *)v70)->Func_00491cb0();
    }
}

void Class_004923d0::Func_004923d0(int a0)
{
    int v94;
    int v93;
    int v92;
    A64 v91;
    int v83;
    int v70;
    A64 v59;
    int v45;
    A64 v39;
    int v28;
    A64 v26;
    int v21;
    A64 v11;
    int v5;

    v5 = Elem<4, 96>(m_a8, m_ac);
    *(S64 *)&v11 = *(S64 *)a0;
    v21 = (int)this + 156;
    ((Unk *)&v11)->Func_0047e110(*(float *)v21, *(float *)(v21 + 4), *(float *)(v21 + 8));
    if (!((Bits8<3, 1> *)&m_af)->v) {
        v28 = ((Unk *)&v26)->Func_00692700((int)this + 128);
        if (g_793520_b) {
            Func_006932c0((int)&v11, (int)&v11, v28);
        } else {
            v45 = ((Unk *)&v11)->Func_00433e50((int)&v39, v28);
            memcpy((void *)&v11, (void *)v45, 64);
        }
    } else {
        ((Unk *)&v11)->Func_00492d30();
    }
    v70 = ((Unk *)&v11)->Func_00692760((int)&v59);
    memcpy((void *)v5, (void *)v70, 64);
    v83 = Elem<4, 96>(m_a8, m_ac);
    ((Unk *)&v11)->Func_00433e50((int)&v91, v83);
    v92 = (int)this + 64;
    memcpy((void *)v92, (void *)&v91, 64);
    if (((Bits8<2, 1> *)&m_af)->v) {
        v93 = (int)this + 176;
    } else {
        v93 = 0;
    }
    v94 = v93;
    for (; v94 != 0; v94 = ((Unk *)v94)->Func_004378b0()) {  // EBone::GetNext
        ((Unk *)v94)->Func_004923d0((int)&v11);
    }
}

int Class_00492720::Func_00492720()
{
    return m_ad != 255 ? (int)this - m_ac * 176 + m_ad * 176 : 0;
}

int Class_00492bc0::Func_00492bc0(int a0)
{
    A64 v5;

    *(S64 *)&v5 = m_0;
    ((Unk *)&v5)->Func_00492e20(m_a8 + 20);
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Class_00492ce0::Func_00492ce0(int a0)
{
    m_0 = m_0 * *(float *)a0;
    m_4 = m_4 * *(float *)(a0 + 4);
    m_8 = m_8 * *(float *)(a0 + 8);
    return (int)this;
}

void Class_00492d30::Func_00492d30()
{
    float v21;
    float v11;
    float v5;

    v5 = m_c;
    *(float *)((int)this + (K(0) << 4)) = 1.0f;
    *(float *)((int)this + (K(0) << 4) + 4) = 0.0f;
    *(float *)((int)this + (K(0) << 4) + 8) = 0.0f;
    *(float *)((int)this + (K(0) << 4) + 12) = v5;
    v11 = m_1c;
    *(float *)((int)this + (K(1) << 4)) = 0.0f;
    *(float *)((int)this + (K(1) << 4) + 4) = 1.0f;
    *(float *)((int)this + (K(1) << 4) + 8) = 0.0f;
    *(float *)((int)this + (K(1) << 4) + 12) = v11;
    v21 = m_2c;
    *(float *)((int)this + (K(2) << 4)) = 0.0f;
    *(float *)((int)this + (K(2) << 4) + 4) = 0.0f;
    *(float *)((int)this + (K(2) << 4) + 8) = 1.0f;
    *(float *)((int)this + (K(2) << 4) + 12) = v21;
}

int Class_00492ce0::Func_00492e20(int a0)
{
    Func_00492ce0(a0);
    ((Unk *)((int)this + 16))->Func_00492ce0(a0);
    ((Unk *)((int)this + 32))->Func_00492ce0(a0);
    return ((Unk *)((int)this + 48))->Func_00492ce0(a0);
}

int Class_00493e60::Func_00493e60()
{
    int v21;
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
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

int EJointAnimAffector::Func_004941f0()
{
    int v5;

    v5 = (int)_aligned_malloc(12, 16);
    return v5 != 0 ? (*(int *)v5 = (int)&g_7035fc_c, *(int *)(v5 + 4) = 0, *(int *)(v5 + 8) = 0, *(int *)v5 = (int)&g_7035e0_c, *(int *)v5 = (int)&g_703e3c_c, v5) : 0;
}

void EJointAnimAffector::Func_00494260()
{
}

int Class_00494460::Func_00494460(int a0)
{
    m_c = m_c + *(float *)(a0 + 12);
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    return (int)this;
}

float Class_004944c0::Func_004944c0(int a0)
{
    return m_0 * *(float *)a0 + m_4 * *(float *)(a0 + 4) + m_8 * *(float *)(a0 + 8) + m_c * *(float *)(a0 + 12);
}

float Class_00494660::Func_00494660()
{
    return m_0 * m_0 + m_4 * m_4 + m_8 * m_8 + m_c * m_c;
}

void Class_00494b50::Func_00494b50()
{
    int v21;
    int v11;
    int v5;

    ((Unk *)g_782f24)->Func_0040a150(m_4);
    if (m_38 != 0) {
        ((Unk *)m_38)->Func_0048d2f0(0);
        ((Unk *)m_38)->Func_0048d290(0);
    }
    v5 = m_3c;
    _aligned_free((void *)v5);
    m_3c = 0;
    v11 = m_5c;
    _aligned_free((void *)v11);
    v21 = m_60;
    _aligned_free((void *)v21);
    g_782f44 = g_782f44 - 1;
    g_782f48 = g_782f48 - m_d * 6;
}

void Class_00445f40::Func_00494c10()
{
}

bool Class_00494c20::Func_00494c20(unsigned char a0)
{
    return a0 >= m_c && a0 < m_c + m_e;
}

bool Class_00494c70::Func_00494c70(unsigned char a0, int a1, int a2)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 >= m_c && a0 < m_c + m_d) {
        v28 = m_4;
        v5 = (unsigned int)*(int *)(v28 + 52) >> 5 & 0x7ffffff;
        v21 = v5 - 1;
        v11 = (unsigned char)(K(a0) - m_c);
        if ((unsigned int)v11 < v21) {
            v26 = v11;
        } else {
            v26 = v21;
        }
        *(int *)a1 = (v26 << 4) + *(int *)(v28 + 60);
        *(int *)a2 = (a0 - m_c) * 6 + m_60;
        return true;
    } else {
        *(int *)a1 = 0;
        *(int *)a2 = 0;
        return false;
    }
}

void Class_00494d40::Func_00494d40(float a0)
{
    ((Bits8<4, 1> *)&m_48)->v = 0;
    if (!((Bits8<3, 1> *)&m_48)->v) {
        ((Bits8<3, 1> *)&m_48)->v = 1;
        m_54 = 1.0f / (g_705690_f > a0 ? 1e-05f : a0);
    }
}

void Class_00494db0::Func_00494db0()
{
    int v11;
    int v5;

    v11 = Func_00495390();
    v5 = *(int *)(v11 + 12);
    if (v5 != 0) {
        Func_005cfee0(v5, "AnimCompleted", 0, 0, "s", Func_00495ab0());
    }
}

void Class_00495320::Func_00495320(int a0)
{
    int v5;

    v5 = a0 & 3;
    if (v5 > 3) {
        Func_004954c0();
        v5 = 0;
    }
    ((Bits8<2, 2> *)&m_f)->v = (unsigned char)v5;
    ((Bits8<7, 1> *)&m_48)->v = a0 & 4 ? true : false;
}

int Class_00494db0::Func_00495390()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_30;
    v11 = *(int *)(v5 + 12);
    v21 = v11;
    while (*(int *)(v21 + 16) != 0) {
        v21 = *(int *)(v21 + 16);
    }
    v26 = *(int *)(v21 + 20);
    return v26;
}

void Class_004953e0::Func_004953e0(int a0)
{
    m_38 = a0;
}

void Class_00495400::Func_00495400()
{
    m_38 = 0;
}

void Class_00495420::Func_00495420(int a0)
{
    m_3c = a0;
}

void Class_00495440::Func_00495440()
{
    m_3c = 0;
}

int Func_00495460(int a0)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = (int)strrchr((const char *)a0, 92);
    if (v11 != 0) {
        v5 = v11 + 1;
    }
    v11 = (int)strrchr((const char *)a0, 47);
    if (v11 != 0) {
        v5 = v11 + 1;
    }
    return v5;
}

int Class_00495320::Func_004954c0()
{
    return Func_00495460(Func_004954e0());
}

int Class_00495320::Func_004954e0()
{
    int v5;

    v5 = *(int *)(m_4 + 24);
    return v5;
}

bool Class_00495500::Func_00495500(float a0)
{
    float v5;

    v5 = m_8 / (float)m_40;
    return v5 >= a0;
}

void Class_00495540::Func_00495540()
{
    if (((Bits8<2, 2> *)&m_f)->v == 1 || ((Bits8<2, 2> *)&m_f)->v == 2) {
        ((Bits8<2, 2> *)&m_f)->v = 3;
    }
}

void Class_00495590::Func_00495590(int a0, unsigned char a1)
{
    int v5;

    a0 = a0 & 3;
    if (((Bits8<2, 2> *)&m_f)->v == a0) {
        return;
    }
    ((Bits8<2, 2> *)&m_f)->v = (unsigned char)a0;
    if (a1) {
        v5 = m_4;
        *(int *)(v5 + 20) = *(int *)(v5 + 20) & -4 | a0;
    }
}

void Class_00495990::Func_00495990()
{
    int v39;
    int v28;
    unsigned char v26;
    float v21;
    float v11;
    int v5;

    if (((Bits8<0, 1> *)&m_48)->v) {
        v21 = m_58;
    } else {
        v21 = 1.0f;
    }
    v28 = m_3c;
    v26 = ((Bits8<0, 1> *)&m_f)->v;
    v11 = m_8 / 3e+01f;
    if (*(float *)(v28 + 68) > v11) {
        v5 = 0;
        for (; (unsigned int)v5 < 16; v5 = v5 + 1) {
            ((int *)v28)[v5] = 0;
        }
    }
    *(float *)(v28 + 68) = v11;
    *(float *)(v28 + 72) = v26 ? v21 : 0.0f;
    v39 = *(int *)(*(int *)(m_3c + 64) + 8);
    if (v39 != 0) {
        ((Unk *)m_3c)->Func_005e5d70(0.0f);
    }
}

void Class_00495a70::Func_00495a70(int a0)
{
    int v5;

    v5 = Func_006a6e50(a0, 9);  // StrDup
    (int)_strlwr((char *)v5);
    m_5c = v5;
}

int Class_00494db0::Func_00495ab0()
{
    return m_5c;
}

int Class_00495ad0::Func_00495ad0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)(*(int *)v26 + 4);
    return ((Unk *)m_0)->Func_006a55b0(v5);  // ResourceList::RemoveNode
}

int Class_00495b20::Func_00495b20()
{
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_28 = 1.0f;
    m_2c = 0;
    m_30 = 0;
    ((Unk *)((int)this + 52))->Func_00498e80(9, 1);
    ((Unk *)((int)this + 64))->Func_004990f0(9, 0);
    ((Unk *)((int)this + 76))->Func_004202b0(9, 1);
    m_58 = 0;
    m_5c = 0;
    m_60 = -1;
    m_64 = -1;
    ((Bits8<0, 1> *)&m_68)->v = 0;
    ((Bits8<1, 1> *)&m_68)->v = 0;
    ((Bits8<2, 1> *)&m_68)->v = 0;
    return (int)this;
}

int Class_00496050::Func_00496050()
{
    Func_006a6e30(m_18, 9, 1);  // FreeFileName
    Func_006a6e30(m_1c, 9, 1);  // FreeFileName
    delete (D_005e5340 *)m_58;
    delete (D_0048bc10 *)m_5c;
    m_18 = -0x21524111;
    m_1c = -0x21524111;
    m_58 = -0x21524111;
    m_5c = -0x21524111;
    ((Unk *)((int)this + 76))->Func_00420320();
    ((Unk *)((int)this + 64))->Func_00499160();
    Space<132>();
    return ((Unk *)((int)this + 52))->Func_00498ef0();
}

int Class_004964b0::Func_004964b0()
{
    return m_30 + (m_5c != 0 ? (int)Enum(*(int *)(m_5c + 32)) : 0);
}

unsigned char Class_004964f0::Func_004964f0()
{
    return m_4;
}

int Class_00496510::Func_00496510()
{
    return (unsigned int)m_34 >> 5 & 0x7ffffff;
}

int Class_00496730::Func_00496730(int a0, int a1)
{
    int v117;
    S24 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    ((Bits8<2, 1> *)&m_68)->v = 0;
    ((Bits8<1, 1> *)&m_68)->v = 0;
    v117 = (int)this + 52;
    if (K(1)) {
        v94 = 0;
        for (; (unsigned int)v94 < ((unsigned int)*(int *)v117 >> 5 & 0x7ffffff); v94 = v94 + 1) {
        }
    }
    ((Unk *)v117)->Func_00408960(16, 0);
    v93 = Func_006ab430(a0, a1, 0);
    v92 = (int)&g_703650_c;
    v91 = 0;
    v70 = 0;
    v92 = (int)&g_703640_c;
    v28 = v93;
    v26 = (K(0) - 1 ? 0 : 1);
    v92 = (int)&g_703630_c;
    Func_00496190((int)&v92, a1);
    ((V1_i *)v93)->Call();
    return ((Unk *)&v92)->Func_0040adf0();  // EFileStream::~EFileStream
}

unsigned short Class_00496820::Func_00496820()
{
    int v5;

    if (((unsigned int)m_34 >> 5 & 0x7ffffff) < 1) {
        return 0;
    }
    v5 = *(int *)((K(0) << 4) + m_3c);
    if (v5 == 0) {
        return 0;
    }
    return ParW(*(unsigned short *)((*(unsigned short *)v5 - 1) * 14 + *(int *)(v5 + 4)));
}

int Class_00496880::Func_00496880(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((Unk *)&v91)->Func_006a5fc0(a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00496920((int)this, (int)&v70, (int)&v91);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((Unk *)&v91)->Func_006a6030();
    ((Unk *)&v83)->Func_00426fa0();
    return ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00496920(int a0, int a1, int a2)
{
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v21, 4);
    ((V2_iii *)a1)->Call((int)&v21, 4);
    v45 = v21;
    v39 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v45);
    } else {
        ((V2_iii *)a1)->Call(v39, v45);
    }
    v59 = v21;
    ((V2_iii *)a2)->Call(0, v59);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v26 = 0;
    for (; v26 < v5; v26++) {
        Func_00496a70(a0, a1, a2);
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    ((V2_iii *)a1)->Call((int)&v11, 2);
    v28 = 0;
    for (; v28 < v11; v28++) {
        Func_00496920(a0, a1, a2);
    }
}

int Func_00496a70(int a0, int a1, int a2)
{
    int v59;
    int v45;
    unsigned short v39;
    unsigned short v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    v21 = 0;
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    switch (v5) {
    case 0:
        v26 = 12;
        break;
    case 2:
        v26 = 12;
        break;
    case 1:
        v26 = 16;
        break;
    case 3:
        v26 = 6;
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    if (!v11) {
        ((V2_iii *)a1)->Call((int)&v11, 2);
        v45 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
        if (Bool((int)(*(int *)(a1 + 4) == 0))) {
            ((V2_iii *)a1)->Call(0, v26);
        } else {
            ((V2_iii *)a1)->Call(v45, v26);
        }
        return ((V2_iii *)a2)->Call(0, v26);
    }
    ((V2_iii *)a1)->Call((int)&v11, 2);
    while (v11) {
        ((Unk *)a2)->Func_006a6070((int)&v28, 4);
        v39 = v28;
        ((V2_iii *)a1)->Call((int)&v39, 2);
        v59 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
        if (Bool((int)(*(int *)(a1 + 4) == 0))) {
            ((V2_iii *)a1)->Call(0, v26);
        } else {
            ((V2_iii *)a1)->Call(v59, v26);
        }
        ((V2_iii *)a2)->Call(0, v26);
        v11--;
    }
}

void Class_00496c30::Func_00496c30(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (!(m_8 + m_c + m_10)) {
        return;
    }
    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((Unk *)&v91)->Func_006a5fc0(a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00496cf0((int)this, (int)&v70, (int)&v91);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((Unk *)&v91)->Func_006a6030();
    ((Unk *)&v83)->Func_00426fa0();
    ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00496cf0(int a0, int a1, int a2)
{
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v21, 4);
    ((V2_iii *)a1)->Call((int)&v21, 4);
    v45 = v21;
    v39 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v45);
    } else {
        ((V2_iii *)a1)->Call(v39, v45);
    }
    v59 = v21;
    ((V2_iii *)a2)->Call(0, v59);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v26 = 0;
    for (; v26 < v5; v26++) {
        Func_00496e40(a0, a1, a2);
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    ((V2_iii *)a1)->Call((int)&v11, 2);
    v28 = 0;
    for (; v28 < v11; v28++) {
        Func_00496cf0(a0, a1, a2);
    }
}

void Class_00497090::Func_00497090(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (!(m_14 & 3)) {
        return;
    }
    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((Unk *)&v91)->Func_006a5fc0(a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00497150((int)this, (int)&v70, (int)&v91, 1);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((Unk *)&v91)->Func_006a6030();
    ((Unk *)&v83)->Func_00426fa0();
    ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00497150(int a0, int a1, int a2, unsigned char a3)
{
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v21, 4);
    ((V2_iii *)a1)->Call((int)&v21, 4);
    v45 = v21;
    v39 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v45);
    } else {
        ((V2_iii *)a1)->Call(v39, v45);
    }
    v59 = v21;
    ((V2_iii *)a2)->Call(0, v59);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v26 = 0;
    for (; v26 < v5; v26++) {
        Func_004972a0(a0, a1, a2, a3);
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    ((V2_iii *)a1)->Call((int)&v11, 2);
    v28 = 0;
    for (; v28 < v11; v28++) {
        Func_00497150(a0, a1, a2, 0);
    }
}

int Class_004974c0::Func_004974c0(int a0)
{
    int v83;
    S24 v70;
    int v59;
    S24 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_4;
    v21 = (int)this + 52;
    if (((unsigned int)*(int *)(v21 + 4) >> 1 & 0x7fffffff) < v26) {
        ((Unk *)v21)->Func_00408960(16, v26);
    }
    v28 = (unsigned int)m_38 >> 1 & 0x7fffffff;
    Func_006ed06e((K(0) << 4) + m_3c, 0, v28 << 4);  // msvcr90.dll!memset
    v11 = m_5 + m_6 + m_7;
    v59 = (int)this + 64;
    if (K(1)) {
        v39 = 0;
        for (; (unsigned int)v39 < ((unsigned int)*(int *)v59 >> 5 & 0x7ffffff); v39 = v39 + 1) {
        }
    }
    ((Unk *)v59)->Func_00408960(8, 0);
    v83 = (int)this + 64;
    if (((unsigned int)*(int *)(v83 + 4) >> 1 & 0x7fffffff) < v11) {
        ((Unk *)v83)->Func_00408960(8, v11);
    }
    v5 = (K(0) << 4) + m_3c;
    return Func_004975e0(a0);
}

int Class_004974c0::Func_004975e0(int a0)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    unsigned short v91;
    int v83;
    int v70;
    int v59;
    unsigned short v45;
    unsigned short v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    int v5;

    ((Unk *)a0)->Func_006a6070((int)&v21, 4);
    v117 = v21;
    ((V2_iii *)a0)->Call(0, v117);
    v92 = Func_00499480(16, (int)this + 52, 0);
    v5 = v92;
    ((Unk *)a0)->Func_006a6070((int)&v26, 2);
    v28 = 0;
    for (; v28 < v26; v28++) {
        ((Unk *)a0)->Func_006a6070((int)&v39, 2);
        ((Unk *)a0)->Func_006a6070((int)&v45, 2);
        switch (v39) {
        case 0:
        case 2:
            v93 = Func_004994c0(8, (int)this + 64, 0);
            v59 = v93;
            *(int *)(v59 + 4) = *(int *)(a0 + 16) + *(int *)(a0 + 24);
            v153 = v45 * 14;
            ((V2_iii *)a0)->Call(0, v153);
            if (v39 == 2) {
                *(int *)(v5 + 4) = v59;
            } else {
                *(int *)v5 = v59;
            }
            *(unsigned short *)v59 = v45;
            *(unsigned short *)(v59 + 2) = v45;
            break;
        case 1:
            v94 = Func_004994c0(8, (int)this + 64, 0);
            v70 = v94;
            *(int *)(v70 + 4) = *(int *)(a0 + 16) + *(int *)(a0 + 24);
            v157 = v45 * 18;
            ((V2_iii *)a0)->Call(0, v157);
            *(int *)(v5 + 8) = v70;
            *(unsigned short *)v70 = v45;
            *(unsigned short *)(v70 + 2) = v45;
            break;
        case 3:
            v113 = Func_004994c0(8, (int)this + 64, 0);
            v83 = v113;
            *(int *)(v83 + 4) = *(int *)(a0 + 16) + *(int *)(a0 + 24);
            v8 = v45 << 3;
            ((V2_iii *)a0)->Call(0, v8);
            *(int *)(v5 + 12) = v83;
            *(unsigned short *)v83 = v45;
            *(unsigned short *)(v83 + 2) = v45;
        }
    }
    ((Unk *)a0)->Func_006a6070((int)&v11, 2);
    v91 = 0;
    for (; v91 < v11; v91++) {
        Func_004975e0(a0);
    }
    return v5;
}

int Class_00497850::Func_00497850(int a0, float a1, int a2)
{
    int v91;
    int v83;
    S36 v70;
    S12 v59;
    S12 v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (Func_00499500(a1, m_4, m_0, (int)&v28, (int)&v5, a2)) {
        v39 = (a1 - (float)*(unsigned short *)v28) / (float)(*(unsigned short *)v5 - *(unsigned short *)v28);
        v91 = v5 + 2;
        v83 = v28 + 2;
        ((Unk *)((Unk *)v83)->Func_00401e80((int)&v45, (float)(1.0f - v39)))->Func_00401dc0(a0, ((Unk *)v91)->Func_00401e80((int)&v59, v39));
        return a0;
    } else {
        *(S12 *)a0 = *(S12 *)(v28 + 2);
        return a0;
    }
}

int Class_00497940::Func_00497940(int a0)
{
    *(S12 *)a0 = *(S12 *)AtN<14>(m_4 + 2, m_0 - 1);
    return a0;
}

int Class_00497980::Func_00497980(int a0, float a1, int a2)
{
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    if (Func_00499660(a1, m_4, m_0, (int)&v11, (int)&v5, a2)) {
        v21 = (a1 - (float)*(unsigned short *)v11) / (float)(*(unsigned short *)v5 - *(unsigned short *)v11);
        v28 = v5 + 2;
        v26 = v11 + 2;
        ((Unk *)v26)->Func_0069f7d0(a0, v28, v21, 1);
        return a0;
    } else {
        v39 = v11 + 2;
        *(float *)a0 = *(float *)v39;
        *(float *)(a0 + 4) = *(float *)(v39 + 4);
        *(float *)(a0 + 8) = *(float *)(v39 + 8);
        *(float *)(a0 + 12) = *(float *)(v39 + 12);
        return a0;
    }
}

int Class_00497a60::Func_00497a60(int a0, float a1, int a2)
{
    int v45;
    int v39;
    S16 v28;
    S16 v26;
    float v21;
    int v11;
    int v5;

    if (Func_004997c0(a1, m_4, m_0, (int)&v11, (int)&v5, a2)) {
        v21 = (a1 - (float)*(unsigned short *)v11) / (float)(*(unsigned short *)v5 - *(unsigned short *)v11);
        v45 = ((Unk *)(v5 + 2))->Func_006a00a0((int)&v26);
        v39 = ((Unk *)(v11 + 2))->Func_006a00a0((int)&v28);
        ((Unk *)v39)->Func_0069f7d0(a0, v45, v21, 1);
        return a0;
    } else {
        ((Unk *)(v11 + 2))->Func_006a00a0(a0);
        return a0;
    }
}

void Class_00497b20::Func_00497b20(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 219) && !*(unsigned char *)(g_78bc20 + 220)) {
        return;
    }
    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((Unk *)&v91)->Func_006a5fc0(a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00497bf0((int)this, (int)&v70, (int)&v91);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((Unk *)&v91)->Func_006a6030();
    ((Unk *)&v83)->Func_00426fa0();
    ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00497bf0(int a0, int a1, int a2)
{
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned short v45;
    unsigned short v39;
    int v28;
    int v26;
    unsigned short v21;
    int v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v26, 4);
    ((V2_iii *)a1)->Call((int)&v26, 4);
    v70 = v26;
    v59 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v70);
    } else {
        ((V2_iii *)a1)->Call(v59, v70);
    }
    v83 = v26;
    ((V2_iii *)a2)->Call(0, v83);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    v28 = *(int *)(a1 + 16);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v11 = 0;
    v39 = 0;
    for (; v39 < v5; v39++) {
        v11 = Func_00497d70(a0, a1, a2) + v11;
    }
    v91 = *(int *)(*(int *)(a1 + 20) + 8) + v28;
    *(unsigned short *)v91 += v11;
    ((Unk *)a2)->Func_006a6070((int)&v21, 2);
    ((V2_iii *)a1)->Call((int)&v21, 2);
    v45 = 0;
    for (; v45 < v21; v45++) {
        Func_00497bf0(a0, a1, a2);
    }
}

void Class_00498370::Func_00498370()
{
    if (m_10 != 0) {
        ((V1_i *)m_10)->Call();
    }
    m_10 = 0;
}

void Class_00407c90::Func_00498e30()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(1, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_00498e80::Func_00498e80(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00498ef0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(16, 0);
    return Func_00408960(0, 0);
}

int Class_004990f0::Func_004990f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00499160()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(8, 0);
    return Func_00408960(0, 0);
}

void Class_00407c90::Func_004991c0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(8, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(8, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5 * 8;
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
            Func_00408960(8, a0);
        }
    }
}

void EArrayWriter::Func_00499360(int a0, int a1)
{
    S44 v5;

    Func_00499380(a0, a1);
}

void EArrayWriter::Func_00499380(int a0, int a1)
{
    S36 v21;
    int v11;
    int v5;

    v5 = a1 + m_10;
    v11 = m_14;
    if ((unsigned int)v5 > ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff)) {
        ((Unk *)m_14)->Func_00499920(v5, 0);
    }
    Func_006ed156(*(int *)(m_14 + 8) + m_10, a0, a1);  // msvcr90.dll!memcpy
    m_10 = m_10 + a1;
}

int Class_00407c90::Func_00499400()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(8, 0);
}

int EArrayWriter::Func_00499450(int a0)
{
    m_0 = (int)&g_703650_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Func_00499480(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(16, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return (v5 << 4) + *(int *)(a1 + 8);
}

int Func_004994c0(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(8, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5 * 8;
}

bool Func_00499500(float a0, int a1, unsigned short a2, int a3, int a4, int a5)
{
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    v5 = 0;
    if (a5 != 0 && *(unsigned short *)a5 < a2) {
        v11 = *(unsigned short *)(a1 + *(unsigned short *)a5 * 14);
        if ((float)v11 <= a0) {
            v5 = *(unsigned short *)a5;
        }
    }
    v21 = *(unsigned short *)(a1 + v5 * 14);
    if ((float)v21 > a0) {
        *(int *)a3 = v5 * 14 + a1;
        *(int *)a4 = v5 * 14 + a1;
        if (a5 != 0) {
            *(unsigned short *)a5 = v5;
        }
        return false;
    }
    v5 += 1;
    for (; v5 < a2; v5++) {
        v26 = *(unsigned short *)(a1 + v5 * 14);
        if ((float)v26 > a0) {
            *(int *)a3 = (v5 - 1) * 14 + a1;
            *(int *)a4 = v5 * 14 + a1;
            if (a5 != 0) {
                *(unsigned short *)a5 = v5 - 1;
            }
            return true;
        }
    }
    v5 = a2 - 1;
    *(int *)a3 = v5 * 14 + a1;
    *(int *)a4 = v5 * 14 + a1;
    if (a5 != 0) {
        *(unsigned short *)a5 = v5;
    }
    return false;
}

bool Func_00499660(float a0, int a1, unsigned short a2, int a3, int a4, int a5)
{
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    v5 = 0;
    if (a5 != 0 && *(unsigned short *)a5 < a2) {
        v11 = *(unsigned short *)(a1 + *(unsigned short *)a5 * 18);
        if ((float)v11 <= a0) {
            v5 = *(unsigned short *)a5;
        }
    }
    v21 = *(unsigned short *)(a1 + v5 * 18);
    if ((float)v21 > a0) {
        *(int *)a3 = v5 * 18 + a1;
        *(int *)a4 = v5 * 18 + a1;
        if (a5 != 0) {
            *(unsigned short *)a5 = v5;
        }
        return false;
    }
    v5 += 1;
    for (; v5 < a2; v5++) {
        v26 = *(unsigned short *)(a1 + v5 * 18);
        if ((float)v26 > a0) {
            *(int *)a3 = (v5 - 1) * 18 + a1;
            *(int *)a4 = v5 * 18 + a1;
            if (a5 != 0) {
                *(unsigned short *)a5 = v5 - 1;
            }
            return true;
        }
    }
    v5 = a2 - 1;
    *(int *)a3 = v5 * 18 + a1;
    *(int *)a4 = v5 * 18 + a1;
    if (a5 != 0) {
        *(unsigned short *)a5 = v5;
    }
    return false;
}

bool Func_004997c0(float a0, int a1, unsigned short a2, int a3, int a4, int a5)
{
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    v5 = 0;
    if (a5 != 0 && *(unsigned short *)a5 < a2) {
        v11 = *(unsigned short *)(a1 + *(unsigned short *)a5 * 8);
        if ((float)v11 <= a0) {
            v5 = *(unsigned short *)a5;
        }
    }
    v21 = *(unsigned short *)(a1 + v5 * 8);
    if ((float)v21 > a0) {
        *(int *)a3 = a1 + v5 * 8;
        *(int *)a4 = a1 + v5 * 8;
        if (a5 != 0) {
            *(unsigned short *)a5 = v5;
        }
        return false;
    }
    v5 += 1;
    for (; v5 < a2; v5++) {
        v26 = *(unsigned short *)(a1 + v5 * 8);
        if ((float)v26 > a0) {
            *(int *)a3 = a1 + v5 * 8 + -8;
            *(int *)a4 = a1 + v5 * 8;
            if (a5 != 0) {
                *(unsigned short *)a5 = v5 - 1;
            }
            return true;
        }
    }
    v5 = a2 - 1;
    *(int *)a3 = a1 + v5 * 8;
    *(int *)a4 = a1 + v5 * 8;
    if (a5 != 0) {
        *(unsigned short *)a5 = v5;
    }
    return false;
}

void Class_00407c90::Func_00499920(int a0, unsigned char a1)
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

void Class_00499af0::Func_00499af0()
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
    m_0 = 0;
    v21 = m_4;
    v11 = v21;
    v11 != 0 ? ((Unk *)v11)->Func_00499b50(3) : 0;
    m_4 = 0;
}

int Class_00491a90::Func_00499b50(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(96) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 96;
            ((Unk *)v5)->Func_00491a90();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    Func_00491a90();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00499bf0::Func_00499bf0()
{
    int v26;
    int v21;
    S12 v11;
    int v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_20 = 0;
    v21 = (int)this + 36;
    ((Unk *)v21)->Func_006a5030(1);  // ContextListBase::ContextListBase
    ((Bits8<0, 1> *)&m_3c)->v = 0;
    ((Bits8<1, 1> *)&m_3c)->v = 0;
    v26 = (int)this + 20;
    *(float *)v26 = 1.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 1.0f;
    return (int)this;
}

int Class_00491cb0::Func_00499dd0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(176) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 176;
            ((Unk *)v5)->Func_00491cb0();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    Func_00491cb0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00499e70::Func_00499e70(int a0)
{
    int v21;
    S12 v11;
    int v5;

    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v21 = (int)this + 36;
    ((Unk *)v21)->Func_006a5030(1);  // ContextListBase::ContextListBase
    Func_00499ed0(a0);
    return (int)this;
}

void Class_0049a2a0::Func_0049a2a0(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = m_34;
    v5 = v26;
    v11 = 0;
    v21 = 0;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        if (*(int *)(v21 + 68) > *(int *)(a0 + 68)) {
            if (v5 != 0) {
                v39 = v5;
                v5 = *(int *)(v5 + 4);
            }
            v11 = 1;
            break;
        }
    }
    if (v5 != 0) {
        ((Unk *)((int)this + 36))->Func_006a54c0(v5, a0);  // ResourceList::InsertAfter
    } else {
        if (v11) {
            v45 = m_38;
            v5 = v45;
            ((Unk *)((int)this + 36))->Func_006a54c0(v5, a0);  // ResourceList::InsertAfter
        } else {
            ((Unk *)((int)this + 36))->Func_006a5300(a0);  // ResourceList::PushFront
        }
    }
    ((Bits8<0, 1> *)&m_3c)->v = 1;
}

bool Class_0049a480::Func_0049a480(int a0)
{
    int v5;

    if (m_20 != 0) {
        return false;
    }
    v5 = *(int *)(a0 + 168);
    if (v5 == 0) {
        return false;
    }
    m_20 = a0;
    return true;
}

void Class_0049a4c0::Func_0049a4c0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_34;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (v11 == a0) {
            return;
        }
        if (*(int *)(v11 + 52) != *(int *)(a0 + 52)) {
            continue;
        }
        if (*(int *)(v11 + 68) > *(int *)(a0 + 68)) {
            continue;
        }
        if (!((Bits8<1, 1> *)&*(unsigned char *)(v11 + 72))->v) {
            ((Bits8<0, 1> *)&*(unsigned char *)(v11 + 15))->v = 0;
        }
    }
}

void Class_0049a6e0::Func_0049a6e0(int a0)
{
    int v5;

    v5 = ((Unk *)((int)this + 36))->Func_006a5670(a0, 0);
    if (v5 != 0) {
        ((Unk *)((int)this + 36))->Func_006a55b0(v5);  // ResourceList::RemoveNode
        delete (D_00494b50 *)a0;
    }
}

int Class_0049a9b0::Func_0049a9b0(unsigned short a0)
{
    int v5;

    v5 = a0 & 0xfff;
    if ((unsigned int)v5 >= *(int *)(m_0 + 8)) {
        return 0;
    }
    return v5 * 176 + m_10;
}

int Class_0049a9f0::Func_0049a9f0()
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

int Class_0049aa40::Func_0049aa40(int a0, float a1, float a2)
{
    float v21;
    float v11;
    float v5;

    v11 = (g_7872c0_f_a[((int)(a1 * g_77efa0_f) + m_1bc) % 0x168] * g_77efac_f + g_7872c0_f_a[((int)(a1 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a1 * g_77efa8_f) + m_1bc) % 0x168] * g_77efb4_f) * g_786c5c_f;
    v5 = (g_7872c0_f_a[((int)(a1 * g_77efa0_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a1 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb4_f + g_7872c0_f_a[((int)(a1 * g_77efa8_f) + m_1bc) % 0x168] * g_77efac_f) * g_786c5c_f;
    v21 = (g_7872c0_f_a[((int)(a1 * g_77efa0_f) + m_1bc) % 0x168] * g_77efb4_f + g_7872c0_f_a[((int)(a1 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a1 * g_77efa8_f) + m_1bc) % 0x168] * g_77efac_f) * g_786c5c_f;
    *(float *)a0 = a2 * v11;
    *(float *)(a0 + 4) = a2 * v5;
    *(float *)(a0 + 8) = a2 * v21;
    return a0;
}

float Class_0049ac30::Func_0049ac30(float a0, float a1, float a2)
{
    float v5;

    v5 = (g_7872c0_f_a[((int)(a0 * g_77efa0_f) + m_1bc) % 0x168] * g_77efac_f + g_7872c0_f_a[((int)(a0 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a0 * g_77efa8_f) + m_1bc) % 0x168] * g_77efb4_f) * g_786c5c_f;
    return (v5 + 1.0f) * 0.5f * (a2 - a1) + a1;
}

float Class_0049ac30::Func_0049acf0(float a0, float a1)
{
    return Func_0049ac30(a0, 0.0f, a1);
}

int Class_00420960::Func_0049ad20(int a0, int a1)
{
    Func_004a5bc0(a0, a1);
    m_0 = (int)&g_706c9c_c;
    m_1a8 = 0.016666668f;
    m_1a0 = 0.016666668f;
    m_1a4 = 0.016666668f;
    m_1ac = 1.0f / g_7061ac_f;
    m_1b0 = g_7061ac_f * 2.0f;
    m_1b4 = 1.0f;
    m_1b8 = 1.0f;
    m_1bc = ((Unk *)&g_793f00_c)->Func_006a3c70() % 0x168;
    m_1c8 = 15.0f;
    m_1cc = 0;
    m_1d1 = 0;
    m_1d4 = 0;
    m_1d8 = 0;
    m_1dc = 0;
    m_1d0 = 0;
    return (int)this;
}

void ELineParticleEntity::Func_0049ae30()
{
}

bool ELineParticleEntity::Func_0049ae40()
{
    return false;
}

bool ELineParticleEntity::Func_0049ae50()
{
    return true;
}

void ELineParticleEntity::Func_0049ae60()
{
}

bool ELineParticleEntity::Func_0049ae70()
{
    return false;
}

void ELineParticleEntity::Func_0049ae80(unsigned char a0)
{
    m_1d1 = a0;
}

void ELineParticleEntity::Func_0049aea0(unsigned char a0)
{
    m_1d0 = a0;
}

int ELineParticleEntity::Func_0049aec0(int a0)
{
    Func_0049aef0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_0049aef0::Func_0049aef0()
{
    m_0 = (int)&g_706c9c_c;
    return Func_004a6170();
}

void ELineParticleEntity::Func_0049af10()
{
    Func_004a8410();
    m_1b0 = m_1a8 * 2.0f;
}

int ELineParticleEntity::Func_0049af40()
{
    return Func_004a7160();
}

void ELineParticleEntity::Func_0049af60()
{
}

int ELineParticleEntity::Func_0049b0b0(float a0)
{
    return Func_004a8730(a0);
}

void ELineParticleEntity::Func_0049b0d0()
{
}

bool Class_0049b4b0::Func_0049b4b0(int a0, int a1)
{
    int v5;

    if (m_a8 == m_a4) {
        return false;
    }
    v5 = m_b0 + m_a8;
    if (v5 >= m_a4) {
        v5 = v5 - m_a4;
    }
    if ((m_120 & 32)) {
        *(int *)a0 = (v5 << 6) + m_74;
        *(int *)a1 = v5 * 48 + m_80;
    } else {
        if ((m_120 & 0x800)) {
            *(int *)a0 = (v5 << 5) + m_70;
            *(int *)a1 = v5 * 40 + m_7c;
        } else {
            *(int *)a0 = v5 * 20 + m_6c;
            *(int *)a1 = v5 * 28 + m_78;
        }
    }
    *(int *)(*(int *)a1 + 20) = *(int *)(*(int *)a1 + 20) | 1;
    m_a8 = m_a8 + 1;
    return true;
}

void Class_0049b7a0::Func_0049b7a0(int a0, int a1, int a2)
{
    int v5;

    v5 = 0;
    for (; v5 < a1 - 1; v5 = v5 + 1) {
        ((V35_iiifi *)this)->Call(v5 * 12 + a0, (v5 + 1) * 12 + a0, m_d8, a2);
    }
    ((Bits8<0, 1> *)&m_124)->v = 1;
}

void Class_0049b820::Func_0049b820(int a0, int a1, int a2, int a3, int a4, int a5)
{
    S60 v19;
    S60 v8;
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
    if (a4 != 0) {
        v5 = 1;
        for (; v5 < a1 - 2; v5 = v5 + 1) {
            if (((int *)a4)[v45] == 0) {
                v91 = ((int *)a4)[v5] == 1 ? v5 * 12 + a0 : v83 * 12 + a0;
                *(S12 *)&v39 = *(S12 *)v91;
                *(S12 *)&v28 = *(S12 *)(v5 * 12 + a0);
                *(S12 *)&v26 = *(S12 *)(v45 * 12 + a0);
                v92 = ((int *)a4)[v59] == 1 ? v45 * 12 + a0 : v59 * 12 + a0;
                *(S12 *)&v21 = *(S12 *)v92;
                if (((Unk *)((Unk *)&v26)->Func_00401e20((int)&v93, (int)&v28))->Func_00422a10() > (float)(g_706c88_f * g_706c88_f)) {
                    ((Unk *)&v70)->Func_006a09d0((int)&v39, ((int *)a4)[v5] != 0 ? -1.0f : 0.0f, 0.0f, 0.0f);
                    if (a5 != 0) {
                        Func_0049bbf0((int)&v70, a2, a3, ((float *)a5)[v5], ((float *)a5)[v45]);
                    } else {
                        Func_0049bbf0((int)&v70, a2, a3, m_d8, m_d8);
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
            Func_0049bbf0((int)&v70, a2, a3, m_d8, m_d8);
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

void Class_0049b820::Func_0049bbf0(int a0, int a1, int a2, float a3, float a4)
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
        ((V34_iiiffi *)this)->Call((int)&v11, (int)&v83, v5, (float)(v5 + v91), (int)&v45);
        v21 = v21 + v28;
        v5 = v5 + v91;
        *(S12 *)&v11 = *(S12 *)&v83;
    }
    v39 = v26;
}
