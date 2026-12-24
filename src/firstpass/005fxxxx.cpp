// First pass, functions 0x005f0000 to 0x005fffff.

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
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_713434_c;
extern char g_71377c_c;
extern char g_7138c8_c;
extern char g_7138d0_c;
extern char g_7138f4_c;
extern char g_7139d4_c;
extern char g_78ceb0_c;
extern char g_7933e0_c;
extern char g_7952b8_c;
extern float g_7136ec_f;
extern float g_7136fc_f;
extern float g_7138a8_f;
extern float g_78cf30_f;
extern float g_78cf34_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77e8d8;
extern int g_77e8e4;
extern int g_77e8e8;
extern int g_77e958;
extern int g_77eccc;
extern int g_77ecfc;
extern int g_78bc20;
extern unsigned char g_78ceff_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V11_iii {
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
    virtual int Call(int, int);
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
struct V13_bi {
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
    virtual bool Call(int);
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
struct V27_isi {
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
    virtual int Call(const char *, int);
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040afb0();
    int Func_00413050(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    int Func_004156d0(int);
    int Func_00418a10(int, int);
    bool Func_0041fe70(int, int, int, int, float);
    int Func_00420d40();
    bool Func_00421560(const char *, int, int, int, int, int);
    unsigned char Func_004217f0(const char *, int);
    unsigned char Func_004218e0(const char *, int);
    int Func_00421eb0(int, bool);
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_0043a0e0(int);
    int Func_0043c2e0(int, int);
    int Func_0043c550(int);
    int Func_0043c5d0();
    int Func_0043c7f0();
    int Func_0043cd20(const char *, float, int, int);
    int Func_0043d300(float);
    int Func_00442300(int, int, int);
    int Func_00444a00(float, float);
    int Func_00444ce0(float);
    int Func_00444d40(float);
    int Func_00445b80(int);
    bool Func_0046b5e0(int);
    int Func_0046b8a0(int, int);
    unsigned char Func_0046f2d0(int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00485280();
    bool Func_0048eb00(const char *);
    int Func_004942e0(int, int);
    int Func_004ea8a0(const char *, int);
    int Func_004ea8a0(int, int);
    int Func_004fa190(int);
    int Func_005cae50();
    unsigned char Func_005cb440(const char *, int);
    unsigned char Func_005cb470(const char *, int);
    unsigned char Func_005cb510(const char *, int);
    int Func_005cff20(const char *, int, int, int);
    unsigned char Func_005d2390(int, const char *, int);
    int Func_005d4310();
    void Func_005f06c0();
    bool Func_005f0700(int);
    void Func_005f0ad0(int, unsigned char, unsigned char);
    bool Func_005f0fa0(int);
    bool Func_005f1970();
    int Func_005f19c0(int);
    void Func_005f1b50();
    void Func_005f1bc0(int, unsigned char, unsigned char);
    void Func_005f1c00();
    void Func_005f1ff0(int);
    unsigned char Func_005f22e0(int, int, int);
    void Func_005f2510();
    void Func_005f25c0(int, float);
    void Func_005f2cb0();
    void Func_005f2d20();
    void Func_005f3000(int);
    int Func_005f3260(int, bool);
    int Func_005f3260(int, unsigned char);
    void Func_005f3430(int, int);
    void Func_005f3520(int, int);
    int Func_005f3a20(int, int, int, int, int, float);
    void Func_005f3b40();
    float Func_005f3c00(int);
    bool Func_005f3c50(int, int);
    void Func_005f3c60(int, int);
    void Func_005f3c70(int, int);
    void Func_005f3cb0();
    bool Func_005f3cf0(int);
    void Func_005f3dc0(int);
    void Func_005f3de0(int);
    int Func_005f3e50(int, int);
    int Func_005f3f20(int);
    bool Func_005f3f50(int);
    int Func_005f3f90();
    int Func_005f3fb0(int, int, int);
    void Func_005f4ac0(float);
    float Func_005f5420();
    void Func_005f5450();
    void Func_005f5460();
    int Func_005f5500(int);
    int Func_005f56d0();
    int Func_005f5780();
    int Func_005f57b0(int);
    int Func_005f5830();
    void Func_005f58e0(float);
    void Func_005f5930(int);
    int Func_005f5960();
    void Func_005f5a50(int, int);
    void Func_005f5e20(int, float, int, int);
    int Func_005f5fc0(int);
    int Func_005f6360();
    int Func_005f66e0(float, float, float, float, float, float);
    void Func_005f6750(float);
    void Func_005f6790(float);
    int Func_005f67b0(int, int, int);
    int Func_005f6920(int);
    int Func_005f6960(float, float, float, float, int);
    int Func_005f6fd0(int, int);
    int Func_005f6fd0(int, unsigned char);
    int Func_005f7040();
    int Func_005f70a0(int, int);
    int Func_005f71c0(int);
    void Func_005f71f0(int, int);
    void Func_005f8230(int, int, int);
    int Func_005f87c0(int, int);
    int Func_005f8b10(int);
    int Func_005f9560();
    void Func_005f95d0(int);
    void Func_005f97a0(int);
    void Func_005f9970();
    int Func_005f9980();
    void Func_005ff880();
    int Func_0069ba90(int);
    int Func_0069bb70(int);
    int Func_0069bd70(int);
    int Func_0069f320(int, int);
    int Func_0069f590(int);
};

int Func_004135c0(int, float, int);
int Func_0041f450(int, int);
float Func_0042e090(float);
int Func_005cfee0(int, const char *, int, int, const char *, double, double, double);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005f1e00(int);
unsigned char Func_005fd150(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_005f7040();

    int m_0;
};

class Class_004130b0 : public Unk {
public:
    int Func_005f6920(int a0);
};

class Class_00420960 : public Unk {
public:
    int Func_005f3e50(int a0, int a1);
    int Func_005f70a0(int a0, int a1);
    void Func_005f71f0(int a0, int a1);
    int Func_005f87c0(int a0, int a1);

    int m_0;
    char pad4[0x10c];
    int m_110;
    float m_114;
    float m_118;
    int m_11c;
    char pad120[0xc];
    int m_12c;
    int m_130;
    float m_134;
    float m_138;
    float m_13c;
    float m_140;
    char pad144[0x4];
    float m_148;
    int m_14c;
    char pad150[0x4];
    float m_154;
    float m_158;
    float m_15c;
    char pad160[0x8];
    float m_168;
    float m_16c;
    char pad170[0x130];
    unsigned char m_2a0;
    char pad2a1[0x6f];
    float m_310;
};

class Class_00444a00 : public Unk {
public:
    void Func_005f1b50();
    void Func_005f1c00();

    char pad0[0x30];
    int m_30;
    char pad34[0x30];
    int m_64;
    char pad68[0x40];
    int m_a8;
    char padac[0x98];
    unsigned char m_144;
    unsigned char m_145;
    char pad146[0x40];
    unsigned char m_186;
};

class Class_005f06c0 : public Unk {
public:
    void Func_005f06c0();

    char pad0[0xa8];
    int m_a8;
};

class Class_005f0700 : public Unk {
public:
    bool Func_005f0700(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x20];
    int m_34;
    char pad38[0xe0];
    int m_118;
    char pad11c[0x8];
    unsigned char m_124;
};

class Class_005f1970 : public Unk {
public:
    bool Func_005f1970();

    char pad0[0xc];
    int m_c;
};

class Class_005f1bc0 : public Unk {
public:
    void Func_005f1bc0(int a0, unsigned char a1, unsigned char a2);

    char pad0[0x144];
    unsigned char m_144;
    unsigned char m_145;
};

class Class_005f25c0 : public Unk {
public:
    void Func_005f25c0(int a0, float a1);

    char pad0[0x130];
    int m_130;
    float m_134;
};

class Class_005f2cb0 : public Unk {
public:
    void Func_005f2cb0();

    int m_0;
    int m_4;
};

class Class_005f2d20 : public Unk {
public:
    void Func_005f2d20();

    int m_0;
    int m_4;
    char pad8[0x14];
    int m_1c;
};

class Class_005f3000 : public Unk {
public:
    void Func_005f3000(int a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_005f3260 : public Unk {
public:
    int Func_005f3260(int a0, unsigned char a1);
    int Func_005f3a20(int a0, int a1, int a2, int a3, int a4, float a5);
    void Func_005f3c70(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x10];
    int m_20;
    char pad24[0x8];
    int m_2c;
};

class Class_005f3430 : public Unk {
public:
    void Func_005f3430(int a0, int a1);

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_005f3520 : public Unk {
public:
    void Func_005f3520(int a0, int a1);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0x14];
    float m_24;
    unsigned char m_28;
    char pad29[0x3];
    int m_2c;
};

class Class_005f3b40 : public Unk {
public:
    void Func_005f3b40();

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_005f3c00 : public Unk {
public:
    float Func_005f3c00(int a0);

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_005f3c50 : public Unk {
public:
    bool Func_005f3c50(int a0, int a1);
};

class Class_005f3c60 : public Unk {
public:
    void Func_005f3c60(int a0, int a1);
};

class Class_005f3cb0 : public Unk {
public:
    void Func_005f3cb0();

    char pad0[0x8];
    int m_8;
    int m_c;
    char pad10[0xc];
    int m_1c;
    char pad20[0x4];
    float m_24;
    unsigned char m_28;
};

class Class_005f3cf0 : public Unk {
public:
    bool Func_005f3cf0(int a0);

    char pad0[0x24];
    float m_24;
};

class Class_005f3dc0 : public Unk {
public:
    void Func_005f3dc0(int a0);

    char pad0[0x2c];
    int m_2c;
};

class Class_005f3de0 : public Unk {
public:
    void Func_005f3de0(int a0);

    char pad0[0x2c];
    int m_2c;
};

class Class_005f5420 : public Unk {
public:
    float Func_005f5420();

    char pad0[0x114];
    float m_114;
};

class Class_005f5500 : public Unk {
public:
    int Func_005f5500(int a0);

    int m_0;
    char pad4[0x40];
    float m_44;
    char pad48[0x54];
    unsigned char m_9c;
};

class Class_005f56d0 : public Unk {
public:
    int Func_005f56d0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005f5780 : public Unk {
public:
    int Func_005f5780();
};

class Class_005f57b0 : public Unk {
public:
    int Func_005f57b0(int a0);

    char pad0[0x98];
    int m_98;
};

class Class_005f58e0 : public Unk {
public:
    void Func_005f58e0(float a0);

    char pad0[0x44];
    float m_44;
};

class Class_005f5930 : public Unk {
public:
    void Func_005f5930(int a0);
};

class Class_005f5a50 : public Unk {
public:
    void Func_005f5a50(int a0, int a1);
};

class Class_005f5e20 : public Unk {
public:
    void Func_005f5e20(int a0, float a1, int a2, int a3);

    char pad0[0x44];
    float m_44;
};

class Class_005f5fc0 : public Unk {
public:
    int Func_005f5fc0(int a0);

    S12 m_0;
};

class Class_005f6360 : public Unk {
public:
    int Func_005f6360();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005f66e0 : public Unk {
public:
    int Func_005f66e0(float a0, float a1, float a2, float a3, float a4, float a5);
    void Func_005f6750(float a0);
    void Func_005f6790(float a0);

    int m_0;
    float m_4;
    float m_8;
};

class Class_005f6960 : public Unk {
public:
    int Func_005f6960(float a0, float a1, float a2, float a3, int a4);

    int m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_005f6fd0 : public Unk {
public:
    int Func_005f6fd0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005f8230 : public Unk {
public:
    void Func_005f8230(int a0, int a1, int a2);

    S12 m_0;
};

class Class_005f95d0 : public Unk {
public:
    void Func_005f95d0(int a0);

    char pad0[0x124];
    int m_124;
    int m_128;
    char pad12c[0x2e];
    unsigned char m_15a;
    char pad15b[0x5];
    int m_160;
};

class Class_005f97a0 : public Unk {
public:
    void Func_005f97a0(int a0);

    char pad0[0x124];
    int m_124;
    int m_128;
    char pad12c[0x2e];
    unsigned char m_15a;
    char pad15b[0x5];
    int m_160;
};

class EPlayerEntity : public Unk {
public:
    void Func_005f0ad0(int a0, unsigned char a1, unsigned char a2);
    bool Func_005f0fa0(int a0);
    void Func_005f1ff0(int a0);
    unsigned char Func_005f22e0(int a0, int a1, int a2);
    void Func_005f2510();

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x6c];
    int m_80;
    char pad84[0x2c];
    int m_b0;
    int m_b4;
    char padb8[0x90];
    int m_148;
    char pad14c[0x38];
    unsigned char m_184;
    char pad185[0x2];
    unsigned char m_187;
};

class EPsiBlastEntity : public Unk {
public:
    int Func_005f3f20(int a0);
    bool Func_005f3f50(int a0);
    int Func_005f3f90();
    void Func_005f4ac0(float a0);
    void Func_005f5450();
    void Func_005f5460();

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0x10];
    int m_20;
    char pad24[0xec];
    int m_110;
    float m_114;
    float m_118;
    char pad11c[0x10];
    float m_12c;
    float m_130;
    float m_134;
    char pad138[0x14];
    int m_14c;
};

class ERBTorqueSpring : public Unk {
public:
    int Func_005f67b0(int a0, int a1, int a2);

    char pad0[0x4];
    float m_4;
    float m_8;
};

class ERopeEntity : public Unk {
public:
    int Func_005f71c0(int a0);
};

class ETelekinesisEntity : public Unk {
public:
    int Func_005f8b10(int a0);
    int Func_005f9560();
    void Func_005f9970();
    int Func_005f9980();
    void Func_005ff880();

    int m_0;
    char pad4[0x114];
    int m_118;
    char pad11c[0x4];
    int m_120;
    int m_124;
    int m_128;
};

void Class_005f06c0::Func_005f06c0()
{
    int v5;

    v5 = *(int *)(m_a8 + 0x1d4);
    if (v5 != 0) {
        ((Unk *)v5)->Func_0048eb00("Anims/DartNew/GeneralFacial/Default.pba");
    }
}

bool Class_005f0700::Func_005f0700(int a0)
{
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    S8 v144;
    S60 v140;
    int v106;
    S12 v102;
    float v96;
    float v85;
    float v80;
    float v43;
    S32 v38;
    int v34;
    int v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S192 v91;
    int v83;
    unsigned char v70;
    float v59;
    int v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_124) {
        return false;
    }
    if (*(int *)(a0 + 128) != 2) {
        return false;
    }
    if (*(int *)(a0 + 124) == 1) {
        return false;
    }
    v45 = m_10;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v93 = *(S12 *)(v45 + 104);
    *(S12 *)&v28 = *(S12 *)((Unk *)(a0 + 196))->Func_00401e20((int)&v94, (int)&v93);
    v24 = m_10;
    v59 = ((Unk *)&v28)->Func_00401900(v24 + 224);
    if (v59 > 0.0f) {
        v34 = m_10;
        ((Unk *)&v28)->Func_00413100(Func_004135c0((int)&v113, v59, v34 + 224));
    }
    *(S12 *)&v39 = *(S12 *)(v45 + 104);
    v11 = ((Unk *)&v39)->Func_00413310();  // Vector3::Normalize
    v5 = ((Unk *)&v28)->Func_00401900((int)&v39);
    if (v5 > 0.0f) {
        return false;
    }
    v43 = v5;
    *(int *)&v43 = *(int *)&v43 & 0x7fffffff;
    v80 = v43;
    v85 = *(float *)g_77eccc;
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    if (v80 > v85) {
        v96 = KD(v5) / v11;
        *(int *)&v96 = *(int *)&v96 & 0x7fffffff;
        if (v96 > 0.25f) {
            v106 = *(int *)(v45 + 184) != 0 ? *(int *)(v45 + 184) : v45 + 16;
            *(S12 *)&v117 = *(S12 *)(v106 + 48);
            ((Unk *)&v117)->Func_00401dc0((int)&v92, ((Unk *)(v45 + 224))->Func_00401e80((int)&v153, 1e+01f));
            ((Unk *)&v91)->Func_004156d0(0);
            v148 = m_34;
            v70 = ((Unk *)v148)->Func_0041fe70((int)&v92, ((Unk *)&v92)->Func_00401dc0((int)&v8, ((Unk *)&v39)->Func_00401e80((int)&v157, 1.5e+02f)), (int)&v91, (int)this, 0.0f);
            if (v70) {
                return false;
            }
            if (*(float *)g_77eccc < 0.0f) {
                return false;
            }
            v198 = v45 + 148;
            v194 = K(9) >> 5;
            v190 = 1 << (K(9) & 31);
            ((int *)v198)[v194] = ((int *)v198)[v194] | v190;
            *(int *)(v45 + 0x170) = 2;
            *(int *)(a0 + 120) = 2;
            v223 = *(int *)(m_118 + 16);
            ((Unk *)v223)->Func_0046b8a0(1, 1);
            return true;
        }
    }
    return false;
}

void EPlayerEntity::Func_005f0ad0(int a0, unsigned char a1, unsigned char a2)
{
    int v83;
    int v70;
    unsigned char v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_80;
    v59 = m_184;
    if (v59) {
        Func_00421eb0(64, a0 != 0);
    }
    Func_00442300(a0, a1, a2);
    v5 = (int)"";
    v21 = (int)"";
    if (v11 != 0 && ((V4_b *)v11)->Call()) {
        v28 = v11;
        if (!Bool((int)((*(int *)(v28 + 4) & -0x80000000) != 0))) {
            ((Unk *)v28)->Func_00444d40(0.5f);
        }
        v26 = *(int *)(v28 + 12);
        if (v26 != 0) {
            v21 = ((Unk *)v26)->Func_005cae50();
        }
    }
    if (m_80 != 0 && ((V4_b *)m_80)->Call()) {
        v39 = m_80;
        if (!Bool((int)((*(int *)(m_80 + 4) & -0x80000000) != 0))) {
            ((Unk *)v39)->Func_00444ce0(0.5f);
        }
        v45 = *(int *)(v39 + 12);
        if (v45 != 0) {
            v5 = ((Unk *)v45)->Func_005cae50();
        }
    }
    if (v11 != m_80) {
        v70 = m_c;
        v83 = m_c;
        Func_005cfee0(v83, "LookTargetChanged", v70, 0, "ss", v5, v21);
    }
}

bool EPlayerEntity::Func_005f0fa0(int a0)
{
    unsigned char v83;
    float v70;
    int v59;
    S12 v45;
    int v39;
    int v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    v28 = m_10;
    *(S12 *)&v26 = *(S12 *)(v28 + 64);
    v39 = *(int *)(a0 + 16);
    *(S12 *)&v21 = *(S12 *)(v39 + 64);
    ((Unk *)&v21)->Func_00401e20((int)&v5, (int)&v26);
    v59 = m_10;
    v11 = ((Unk *)&v5)->Func_00401900(v59 + 224);
    v70 = v11;
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    if (v70 > 2e+03f) {
        return false;
    }
    v83 = m_184;
    if (v83 && !Bool((int)((*(int *)(a0 + 4) & 0x400000) != 0)) && !Bool((int)((*(int *)(a0 + 4) & 0x800) != 0))) {
        return false;
    }
    return true;
}

bool Class_005f1970::Func_005f1970()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = m_c;
    ((Unk *)v11)->Func_005cb470("HeldItem", (int)&v5);
    if (v5 == 0 || !*(char *)v5) {
        return false;
    }
    return true;
}

void Class_00444a00::Func_005f1b50()
{
    Func_005f1c00();
    if (((unsigned int)m_64 >> 3 & 1)) {
        m_64 = m_64 & -9;
        if (m_a8 != 0 && m_30 != 0) {
            ((Unk *)m_a8)->Func_0043a0e0(m_30);
            m_30 = 0;
        }
    }
    m_186 = 1;
}

void Class_005f1bc0::Func_005f1bc0(int a0, unsigned char a1, unsigned char a2)
{
    S8 v11;
    S60 v5;

    ((Unk *)((int)this + 0x138))->Func_00426da0(a0);
    m_144 = a1;
    m_145 = a2;
}

void Class_00444a00::Func_005f1c00()
{
    S36 v5;

    ((Unk *)((int)this + 0x138))->Func_00485280();
    m_144 = 0;
    m_145 = 0;
}

int Func_005f1e00(int a0)
{
    _snprintf((char *)(int)&g_78ceb0_c, 80, "anims/dartnew/%s.jan", a0);
    g_78ceff_b = 0;
    return (int)&g_78ceb0_c;
}

void EPlayerEntity::Func_005f1ff0(int a0)
{
    ((Bits8<2, 1> *)&m_187)->v = 1;
}

unsigned char EPlayerEntity::Func_005f22e0(int a0, int a1, int a2)
{
    S12 v94;
    S60 v93;
    int v92;
    int v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S4 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v28, (const char *)(g_78bc20 + 0x989a), 2);
    *(char *)((char *)&v28 + 2) = 0;
    v91 = g_78bc20 + 0x9a34;
    v26 = ((Unk *)v91)->Func_005d4310();
    if (v26 != 0) {
        v70 = 0;
        ((Unk *)v26)->Func_005cb440("bUseLOAnims", (int)&v70);
        if (v70 != 1) {
            return 0;
        }
        v59 = 0;
        ((Unk *)v26)->Func_005cb470("sLOAnimsCustomDir", (int)&v59);
        if (v59 != 0) {
            (int)strncpy((char *)(int)&v28, (const char *)v59, 2);
        }
    } else {
        return 0;
    }
    v39 = a0;
    v45 = 0;
    while (*(char *)v39) {
        if (*(char *)v39 == 47 || *(char *)v39 == 92) {
            v45 = v39;
        }
        v39 = v39 + 1;
    }
    if (v45 == 0) {
        return 0;
    }
    ((Unk *)&v21)->Func_0042b7d0(26, 0);
    v5 = 0;
    v92 = strlen((const char *)a0) + strlen((const char *)(int)&v28) + 1;
    if (((unsigned int)v11 >> 1 & 0x7fffffff) < v92) {
        ((Unk *)&v21)->Func_00408960(1, v92);
    }
    ((Unk *)&v21)->Func_004ea8a0(a0, v45 - a0);
    ((Unk *)&v21)->Func_004ea8a0("\\", -1);
    ((Unk *)&v21)->Func_004ea8a0((int)&v28, -1);
    ((Unk *)&v21)->Func_004ea8a0(v45, -1);
    Func_0041f450(a1, (int)&v21);
    v83 = 1;
    ((Unk *)&v21)->Func_0040afb0();
    ((Unk *)&v21)->Func_00408960(0, 0);
    return v83;
}

void EPlayerEntity::Func_005f2510()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8238);
    if (v5 != 0) {
        ((V11_iii *)v5)->Call(m_b4, m_b0);
    }
    if ((m_b4 == g_77e8e8 || m_b4 == g_77e8e4) && m_b0 == g_77e8d8) {
        v11 = m_10;
        ((Unk *)v11)->Func_0046b5e0(3);
    }
    if (m_b4 == g_77e958) {
        m_148 = 0;
    }
}

void Class_005f25c0::Func_005f25c0(int a0, float a1)
{
    double v5;

    m_130 = a0;
    v5 = *(double *)(g_78bc20 + 0x150);
    m_134 = (float)v5 + a1;
}

void Class_005f2cb0::Func_005f2cb0()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        ((Unk *)g_78bc20)->Func_004fa190(((int *)m_0)[v5]);
    }
    v11 = m_0;
    _aligned_free((void *)v11);
    m_0 = -0x21524111;
}

void Class_005f2d20::Func_005f2d20()
{
    int v5;

    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        if (((int *)m_0)[v5] != 0 && Bool((int)((*(int *)(((int *)m_0)[v5] + 100) & 3) != 0))) {
            ((int *)m_0)[v5] = 0;
        }
    }
    if (m_1c != 0 && Bool((int)((*(int *)(m_1c + 100) & 3) != 0))) {
        m_1c = 0;
    }
}

void Class_005f3000::Func_005f3000(int a0)
{
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    int v8;
    S16 v157;
    S12 v153;
    S12 v117;
    int v113;
    S12 v94;
    int v93;
    int v92;
    S12 v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    A64 v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = v5;
    v21 = *(int *)(a0 + 16);
    *(S64 *)&v26 = *(S64 *)(v21 + 16);
    v28 = *(int *)(a0 + 16);
    *(S12 *)&v39 = *(S12 *)(v28 + 64);
    ((Unk *)&v39)->Func_00401dc0((int)&v59, ((V22_ii *)a0)->Call((int)&v45));
    if (m_1c != 0) {
        v70 = m_1c;
        v83 = *(int *)(v70 + 16);
        *(S12 *)&v91 = *(S12 *)(v83 + 64);
        v92 = (int)&v91;
    } else {
        v93 = *(int *)(g_78bc20 + 0x818c);
        v92 = ((Unk *)v93)->Func_005f19c0((int)&v94);
    }
    v113 = v92;
    *(S12 *)&v117 = *(S12 *)v113;
    ((Unk *)&v117)->Func_00401e20((int)&v153, (int)&v59);
    if (m_1c != 0) {
        *(int *)((int)&v157 + 12) = *(int *)(v5 + 128);
        if (m_1c == *(int *)((int)&v157 + 12)) {
            (*(float *)&v157) = 0.0f;
            *(float *)((int)&v157 + 4) = 1e+02f;
            *(float *)((int)&v157 + 8) = 0.0f;
            v8 = *(int *)(v5 + 16);
            *(S12 *)&v19 = *(S12 *)(v8 + 64);
            *(S12 *)&v153 = *(S12 *)((Unk *)&v117)->Func_00401e20((int)&v34, ((Unk *)&v19)->Func_00401dc0((int)&v24, (int)&v157));
        }
    }
    ((Unk *)&v153)->Func_00413310();  // Vector3::Normalize
    *(S12 *)((int)this + 16) = *(S12 *)((Unk *)&v153)->Func_0069ba90((int)&v38);
}

int Class_005f3260::Func_005f3260(int a0, unsigned char a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!a1 && m_2c == 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
        v11 = *(int *)(g_78bc20 + 0x818c);
        v21 = *(int *)(v11 + 12);
        Func_005cfee0(v21, "PowerFailed", 0, 0, "i", 7);
        return -1;
    }
    if (m_2c < 0) {
        a1 = 1;
    }
    m_8 = (m_8 + 1) % m_4;
    v5 = m_8;
    while (*(int *)(((int *)m_0)[m_8] + 0x110) != 0) {
        m_8 = m_8 + 1;
        if (m_8 >= m_4) {
            m_8 = m_8 - m_4;
        }
        if (m_8 == v5) {
            break;
        }
    }
    if (*(int *)(((int *)m_0)[m_8] + 0x110) == 0) {
        *(int *)(((int *)m_0)[m_8] + 0x110) = 1;
        *(float *)(((int *)m_0)[m_8] + 0x114) = 0.0f;
        v26 = *(int *)(g_78bc20 + 0x818c);
        if (a0 == v26) {
            m_c = m_8;
        }
        *(int *)(((int *)m_0)[m_8] + 0x148) = a0;
        *(int *)(((int *)m_0)[m_8] + 0x14c) = 0;
        Func_005f3c70(m_8, m_20);
        return m_8;
    }
    return -1;
}

void Class_005f3430::Func_005f3430(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (a0 == -1) {
        a0 = m_c;
    }
    v5 = ((int *)m_0)[a0];
    if (*(int *)(v5 + 0x110) == 1) {
        if (*(int *)(g_78bc20 + 0x198) != 0 && !((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8))) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8), 0, 0);
        }
        *(int *)(v5 + 0x110) = 2;
        v11 = *(int *)(g_78bc20 + 0x818c);
        v21 = *(int *)(v11 + 12);
        ((Unk *)v21)->Func_005cff20("StartPsiBlastCharge", 0, 0, 0);
    }
}

void Class_005f3520::Func_005f3520(int a0, int a1)
{
    int v93;
    int v92;
    double v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S36 v28;
    unsigned char v26;
    float v21;
    int v11;
    int v5;

    if (a1 == -1) {
        a1 = m_c;
    }
    v5 = ((int *)m_0)[a1];
    if (*(int *)(v5 + 0x110) == 2 || *(int *)(v5 + 0x110) == 1) {
        if (*(int *)(g_78bc20 + 0x198) != 0) {
            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8), 0, 0);
        }
        if (m_28) {
            *(int *)(v5 + 0x110) = 0;
            m_c = -1;
        } else {
            v21 = 3e+03f;
            v45 = *(int *)(g_78bc20 + 0x818c);
            v59 = *(int *)(v45 + 12);
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2390(v59, "PsiBlastRange", (int)&v21);
            *(float *)(v5 + 0x144) = v21;
            v11 = 0;
            v70 = *(int *)(g_78bc20 + 0x818c);
            ((Unk *)v70)->Func_004218e0("bChainBlast", (int)&v11);
            v26 = (int)(v11 > 0);
            ((Unk *)v5)->Func_005f3fb0(a0, 0, v26);
            m_c = -1;
            if (v26 && *(int *)(v5 + 0x14c) != 0) {
                v39 = *(int *)(v5 + 0x14c);
                v83 = *(int *)(v5 + 12);
                Func_005cfee0(v83, "Chain", 0, 1, "EE", 0, *(int *)(v5 + 0x14c));
                *(float *)(v5 + 0x118) = 3e+02f;
            } else {
                *(float *)(v5 + 0x118) = 3e+02f;
            }
        }
        v91 = *(double *)(g_78bc20 + 0x150);
        m_24 = v91;
        if (m_2c > 0) {
            m_2c = m_2c - 1;
        }
        v92 = *(int *)(g_78bc20 + 0x818c);
        v93 = *(int *)(v92 + 12);
        ((Unk *)v93)->Func_005cb510("stats.psiBlastAmmo", m_2c);
    }
}

int Class_005f3260::Func_005f3a20(int a0, int a1, int a2, int a3, int a4, float a5)
{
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
    S12 v21;
    int v11;
    int v5;

    if (a2 == -1) {
        a2 = 0;
    }
    v11 = Func_005f3260(a2, a2 != 0);
    if (a1 != 0) {
        ((Unk *)a1)->Func_0069bb70((int)&v39);
        v92 = -v39;
        v91 = -v28;
        v83 = -v26;
        v70 = v92;
        v59 = v91;
        v45 = v83;
        ((Unk *)&v70)->Func_0069ba90((int)&v21);
        *(S12 *)((int)this + 16) = *(S12 *)&v21;
    }
    v5 = ((int *)m_0)[v11];
    if (a5 <= g_7136fc_f) {
        a5 = 3e+03f;
        v93 = *(int *)(g_78bc20 + 0x818c);
        v94 = *(int *)(v93 + 12);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2390(v94, "PsiBlastRange", (int)&*(int *)&a5);
    }
    *(float *)(v5 + 0x144) = a5;
    ((Unk *)v5)->Func_005f3fb0(a0, 0, 0);
    return v11;
}

void Class_005f3b40::Func_005f3b40()
{
    int v11;
    int v5;

    if (m_c != -1) {
        if (*(int *)(g_78bc20 + 0x198) != 0) {
            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c8), 0, 0);
        }
        *(int *)(((int *)m_0)[m_c] + 0x110) = 0;
        *(float *)(((int *)m_0)[m_c] + 0x114) = 0.0f;
        m_c = -1;
        v5 = *(int *)(g_78bc20 + 0x818c);
        v11 = *(int *)(v5 + 12);
        ((Unk *)v11)->Func_005cff20("EndPsiBlastCharge", 0, 0, 1);
    }
}

float Class_005f3c00::Func_005f3c00(int a0)
{
    if (a0 == -1) {
        a0 = m_c;
    }
    if (*(int *)(((int *)m_0)[a0] + 0x110) != 0) {
        return ((Unk *)((int *)m_0)[a0])->Func_005f5420();
    } else {
        return 0.0f;
    }
}

bool Class_005f3c50::Func_005f3c50(int a0, int a1)
{
    return true;
}

void Class_005f3c60::Func_005f3c60(int a0, int a1)
{
}

void Class_005f3260::Func_005f3c70(int a0, int a1)
{
    int v5;

    if (a0 >= 0 && a0 < m_4) {
        v5 = ((int *)m_0)[a0];
        return;
    } else {
        v5 = 0;
    }
}

void Class_005f3cb0::Func_005f3cb0()
{
    m_8 = 0;
    m_c = -1;
    m_1c = 0;
    m_24 = 0.0f;
    m_28 = 0;
}

bool Class_005f3cf0::Func_005f3cf0(int a0)
{
    double v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v21 = 0.0f;
    v26 = *(int *)(g_78bc20 + 0x818c);
    ((Unk *)v26)->Func_004217f0("PsiBlastRate", (int)&v21);
    if (v21 > g_7136fc_f) {
        v5 = 1.0f / v21;
    }
    v28 = *(double *)(g_78bc20 + 0x150);
    v11 = KD(v28) - m_24;
    if (a0 != 0) {
        *(float *)a0 = v11 / v5;
        if (*(float *)a0 > 1.0f) {
            *(float *)a0 = 1.0f;
        } else {
            if (*(float *)a0 < 0.0f) {
                *(float *)a0 = 0.0f;
            }
        }
    }
    if (v11 > v5) {
        return true;
    } else {
        return false;
    }
}

void Class_005f3dc0::Func_005f3dc0(int a0)
{
    m_2c = a0;
}

void Class_005f3de0::Func_005f3de0(int a0)
{
    int v21;
    int v11;
    int v5;

    m_2c = m_2c + a0;
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 12);
    ((Unk *)v21)->Func_005cb440("stats.psiBlastMaxAmmo", (int)&v5);
    if (m_2c < 0) {
        m_2c = 0;
        return;
    }
    if (m_2c > v5) {
        m_2c = v5;
    }
}

int Class_00420960::Func_005f3e50(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_71377c_c;
    m_110 = 0;
    m_114 = 0.0f;
    m_118 = 0.0f;
    (*(unsigned char *)&m_11c) = 0;
    v5 = (int)this + 0x120;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x12c;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x138;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_14c = 0;
    return (int)this;
}

int EPsiBlastEntity::Func_005f3f20(int a0)
{
    Func_005f3f90();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool EPsiBlastEntity::Func_005f3f50(int a0)
{
    int v5;

    Func_0043c550(a0);
    v5 = m_20;
    return Func_00421560("PsiBlast", v5, 0, 0, 1, 1);
}

int EPsiBlastEntity::Func_005f3f90()
{
    m_0 = (int)&g_71377c_c;
    return Func_0043c5d0();
}

void EPsiBlastEntity::Func_005f4ac0(float a0)
{
    int v26;
    int v21;
    float v11;
    int v5;

    Func_0043d300(a0);
    v5 = *(int *)(g_78bc20 + 0x818c);
    switch (m_110) {
    case 2:
        v11 = m_114;
        m_114 = m_114 + a0;
        if (m_114 >= g_7136ec_f) {
            if (v11 < g_7136ec_f) {
                v21 = *(int *)(v5 + 12);
                Func_005cfee0(v21, "MaxPsiBlastCharge", 0, 0, 0);
            }
            m_114 = 1e+03f;
        }
        return;
    case 3:
        m_110 = 4;
    case 4:
    case 5:
    case 7:
        m_114 = m_114 + a0;
        if (m_114 > m_118) {
            v26 = m_c;
            Func_005cfee0(v26, "BlastDead", 0, 0, "fff", m_12c, m_130, m_134);
            m_110 = 0;
            return;
        }
        Func_005f5450();
    }
}

float Class_005f5420::Func_005f5420()
{
    return m_114 / g_7136ec_f;
}

void EPsiBlastEntity::Func_005f5450()
{
}

void EPsiBlastEntity::Func_005f5460()
{
    Func_0043c7f0();
    if (m_14c != 0 && Bool((int)((*(int *)(m_14c + 100) & 3) != 0))) {
        m_14c = 0;
    }
}

int Class_005f5500::Func_005f5500(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S16 v5;

    m_0 = a0;
    ((Unk *)((int)this + 4))->Func_005f56d0();
    m_44 = 1.0f;
    v11 = (int)this + 72;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    *(float *)(v11 + 8) = 1.0f;
    v21 = (int)this + 84;
    *(float *)v21 = 1.0f;
    *(float *)(v21 + 4) = 1.0f;
    *(float *)(v21 + 8) = 1.0f;
    v26 = (int)this + 96;
    *(float *)v26 = 1.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 1.0f;
    v28 = (int)this + 108;
    *(float *)v28 = 1.0f;
    *(float *)(v28 + 4) = 1.0f;
    *(float *)(v28 + 8) = 1.0f;
    v39 = (int)this + 120;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    v45 = (int)this + 132;
    *(float *)v45 = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    ((Unk *)((int)this + 144))->Func_005f6fd0(0, 0);
    m_9c = 0;
    *(S12 *)((int)this + 4) = g_7952b8_v3;
    *(S12 *)((int)this + 16) = g_7952b8_v3;
    v59 = (int)this + 28;
    *(float *)v59 = g_795318_f;
    *(float *)(v59 + 4) = g_79531c_f;
    *(float *)(v59 + 8) = g_795320_f;
    *(float *)(v59 + 12) = g_795324_f;
    *(S12 *)((int)this + 44) = g_7952b8_v3;
    *(S12 *)((int)this + 56) = g_7952b8_v3;
    return (int)this;
}

int Class_005f56d0::Func_005f56d0()
{
    int v26;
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
    v26 = (int)this + 52;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    return (int)this;
}

int Class_005f5780::Func_005f5780()
{
    S52 v5;

    Func_005f5830();
    return ((Unk *)((int)this + 144))->Func_005f7040();
}

int Class_005f57b0::Func_005f57b0(int a0)
{
    int v39;
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = (int)this + 144;
    v11 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    if (K(1)) {
        v21 = v11;
        for (; v21 < v11 + 1; v21 = v21 + 1) {
            v26 = *(int *)(v39 + 8) + v21 * 4;
        }
    }
    v5 = v11;
    ((int *)m_98)[v5] = a0;
    return v5;
}

void Class_005f58e0::Func_005f58e0(float a0)
{
    m_44 = a0 * g_7138a8_f;
    if (m_44 <= 0.0f) {
        m_44 = 1e+01f;
    }
    Func_005f5960();
}

void Class_005f5930::Func_005f5930(int a0)
{
    *(S12 *)((int)this + 108) = *(S12 *)a0;
    Func_005f5960();
}

void Class_005f5a50::Func_005f5a50(int a0, int a1)
{
    *(S12 *)((int)this + 120) = *(S12 *)a0;
    *(S12 *)((int)this + 132) = *(S12 *)a1;
}

void Class_005f5e20::Func_005f5e20(int a0, float a1, int a2, int a3)
{
    S28 v157;
    S60 v153;
    int v117;
    int v113;
    S44 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S16 v83;
    S12 v70;
    S16 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a3)->Func_005f5fc0(a2);
    ((Unk *)(a3 + 12))->Func_004130b0(((Unk *)(a0 + 12))->Func_00401e80((int)&v28, (float)(a1 / m_44)));
    ((Unk *)a3)->Func_004130b0(((Unk *)(a2 + 12))->Func_00401e80((int)&v39, a1));
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    ((Unk *)&v26)->Func_0069f590(((Unk *)(a2 + 52))->Func_00401e80((int)&v45, a1));
    v117 = ((Unk *)&v26)->Func_0069f320((int)&v59, a2 + 24);
    v113 = a3 + 24;
    *(float *)v113 = *(float *)v117;
    *(float *)(v113 + 4) = *(float *)(v117 + 4);
    *(float *)(v113 + 8) = *(float *)(v117 + 8);
    *(float *)(v113 + 12) = *(float *)(v117 + 12);
    ((Unk *)(a3 + 40))->Func_004130b0(((Unk *)a0)->Func_00401e80((int)&v70, a1));
    *(S12 *)(a3 + 52) = *(S12 *)((Unk *)(a3 + 24))->Func_004942e0((int)&v93, ((Unk *)((int)this + 84))->Func_00413050((int)&v92, ((Unk *)((Unk *)(a3 + 24))->Func_00445b80((int)&v83))->Func_004942e0((int)&v91, a3 + 40)));
}

int Class_005f5fc0::Func_005f5fc0(int a0)
{
    int v11;
    int v5;

    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)(a0 + 12);
    v11 = a0 + 24;
    v5 = (int)this + 24;
    *(float *)v5 = *(float *)v11;
    *(float *)(v5 + 4) = *(float *)(v11 + 4);
    *(float *)(v5 + 8) = *(float *)(v11 + 8);
    *(float *)(v5 + 12) = *(float *)(v11 + 12);
    *(S12 *)((int)this + 40) = *(S12 *)(a0 + 40);
    *(S12 *)((int)this + 52) = *(S12 *)(a0 + 52);
    return (int)this;
}

int Class_005f6360::Func_005f6360()
{
    int v5;

    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    v5 = (int)this + 12;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    return (int)this;
}

int Class_005f66e0::Func_005f66e0(float a0, float a1, float a2, float a3, float a4, float a5)
{
    int v5;

    m_0 = (int)&g_713434_c;
    m_0 = (int)&g_7138c8_c;
    v5 = (int)this + 12;
    *(float *)v5 = a0;
    *(float *)(v5 + 4) = a1;
    *(float *)(v5 + 8) = a2;
    *(float *)(v5 + 12) = a3;
    Func_005f6750(a4);
    Func_005f6790(a5);
    return (int)this;
}

void Class_005f66e0::Func_005f6750(float a0)
{
    float v5;

    v5 = *(float *)g_77ecfc;
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    m_4 = a0 * v5 * g_78cf34_f;
}

void Class_005f66e0::Func_005f6790(float a0)
{
    m_8 = a0;
}

int ERBTorqueSpring::Func_005f67b0(int a0, int a1, int a2)
{
    S32 v34;
    int v24;
    float v19;
    float v8;
    float v157;
    S24 v153;
    float v117;
    float v113;
    S48 v94;
    S60 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    S16 v59;
    S16 v45;
    S16 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)&v21)->Func_0069bd70(((Unk *)((int)this + 12))->Func_0069f320((int)&v45, ((Unk *)(a1 + 24))->Func_00445b80((int)&v39)));
    v11 = Func_0042e090(v11) * m_4;
    ((Unk *)a2)->Func_005f6920((int)&v21);
    ((Unk *)((Unk *)(a1 + 24))->Func_00445b80((int)&v59))->Func_004942e0((int)&v5, a1 + 52);
    v113 = m_4;
    __asm { fld v113
    fsqrt
    fstp v113 }
    v117 = v113;
    Func_004135c0((int)&v26, (float)(m_8 * 2.0f * v117), a0 + 96);
    v24 = ((Unk *)&v26)->Func_00413050((int)&v70, (int)&v5);
    v19 = -*(float *)v24;
    v8 = -*(float *)(v24 + 4);
    v157 = -*(float *)(v24 + 8);
    v92 = v19;
    v91 = v8;
    v83 = v157;
    ((Unk *)(a1 + 24))->Func_004942e0((int)&v28, (int)&v92);
    return ((Unk *)a2)->Func_004130b0((int)&v28);
}

int Class_004130b0::Func_005f6920(int a0)
{
    S12 v11;
    S12 v5;

    return Func_004130b0(((Unk *)a0)->Func_00401e80((int)&v5, (float)(*(float *)(a0 + 12) * g_78cf30_f)));
}

int Class_005f6960::Func_005f6960(float a0, float a1, float a2, float a3, int a4)
{
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    m_0 = (int)&g_713434_c;
    m_0 = (int)&g_7138d0_c;
    v26 = (int)this + 16;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 28;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_4 = a0;
    m_8 = a1;
    m_c = a2;
    *(S12 *)((int)this + 28) = *(S12 *)a4;
    v21 = 0.0f;
    v11 = a3;
    v5 = 0.0f;
    *(S12 *)((int)this + 16) = *(S12 *)&v21;
    return (int)this;
}

int Class_005f6fd0::Func_005f6fd0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005f7040()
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

int Class_00420960::Func_005f70a0(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_7138f4_c;
    m_110 = 0;
    v5 = (int)this + 0x114;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x120;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_134 = 0.0f;
    m_138 = 4e+01f;
    v21 = (int)this + 0x13c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x148;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_154 = 5e+01f;
    m_158 = 0.3f;
    m_15c = 2.0f;
    Func_005f71f0((int)&g_7952b8_c, (int)&g_7952b8_c);
    return (int)this;
}

int ERopeEntity::Func_005f71c0(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00420960::Func_005f71f0(int a0, int a1)
{
    S16 v92;
    S60 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    S12 v5;

    ((Unk *)a1)->Func_00401e20((int)&v11, a0);
    *(S12 *)((int)this + 0x13c) = *(S12 *)a0;
    *(S12 *)((int)this + 0x148) = *(S12 *)a1;
    v28 = 0.0f;
    v26 = 1.0f;
    v21 = 0.0f;
    ((Unk *)&v11)->Func_00418a10((int)&v39, (int)&v28);
    *(S12 *)((int)this + 0x114) = *(S12 *)&v39;
    ((Unk *)((int)this + 0x114))->Func_00413310();  // Vector3::Normalize
    ((Unk *)((int)this + 0x114))->Func_00418a10((int)&v5, (int)&v11);
    ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    *(S12 *)&v83 = *(S12 *)&v5;
    v45 = -((Unk *)&v83)->Func_00401900(a0);
    *(S16 *)((int)this + 0x120) = *(S16 *)&v83;
}

void Class_005f8230::Func_005f8230(int a0, int a1, int a2)
{
    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a1;
    *(S12 *)((int)this + 24) = *(S12 *)a2;
    (int)this + 24;
}

int Class_00420960::Func_005f87c0(int a0, int a1)
{
    int v157;
    int v153;
    int v117;
    int v113;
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

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_7139d4_c;
    (*(int *)&m_114) = 0;
    m_11c = 0;
    m_12c = 0;
    m_130 = 0;
    m_13c = 1.3e+03f;
    m_140 = 3e+02f;
    m_148 = 0.0f;
    v5 = (int)this + 0x14c;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    F(unsigned char, 0x159) = 0;
    F(unsigned char, 0x15a) = 0;
    F(unsigned char, 0x15e) = 1;
    F(unsigned char, 0x15f) = 1;
    m_168 = 1e+02f;
    m_16c = 1e+03f;
    v21 = 7;
    v11 = (int)this + 0x188;
    while ((v21 = v21 - 1) >= 0) {
        *(float *)(v11 + 8) = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        *(float *)v11 = 0.0f;
        v11 = v11 + 12;
    }
    v26 = (int)this + 0x1dc;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x1e8;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x1f4;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 0x200;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    v59 = (int)this + 0x210;
    memcpy((void *)v59, (void *)&g_7933e0_c, 64);
    v70 = (int)this + 0x250;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    v83 = (int)this + 0x25c;
    *(float *)(v83 + 8) = 0.0f;
    *(float *)(v83 + 4) = 0.0f;
    *(float *)v83 = 0.0f;
    v91 = (int)this + 0x268;
    *(float *)(v91 + 8) = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)v91 = 0.0f;
    v92 = (int)this + 0x278;
    *(float *)(v92 + 8) = 0.0f;
    *(float *)(v92 + 4) = 0.0f;
    *(float *)v92 = 0.0f;
    v93 = (int)this + 0x288;
    *(float *)(v93 + 8) = 0.0f;
    *(float *)(v93 + 4) = 0.0f;
    *(float *)v93 = 0.0f;
    v94 = (int)this + 0x294;
    *(float *)(v94 + 8) = 0.0f;
    *(float *)(v94 + 4) = 0.0f;
    *(float *)v94 = 0.0f;
    m_2a0 = 1;
    v113 = (int)this + 0x2a4;
    *(float *)(v113 + 8) = 0.0f;
    *(float *)(v113 + 4) = 0.0f;
    *(float *)v113 = 0.0f;
    v117 = (int)this + 0x2b0;
    *(float *)(v117 + 8) = 0.0f;
    *(float *)(v117 + 4) = 0.0f;
    *(float *)v117 = 0.0f;
    v157 = 7;
    v153 = (int)this + 0x2bc;
    while ((v157 = v157 - 1) >= 0) {
        *(float *)(v153 + 8) = 0.0f;
        *(float *)(v153 + 4) = 0.0f;
        *(float *)v153 = 0.0f;
        v153 = v153 + 12;
    }
    m_310 = 0.0f;
    return (int)this;
}

int ETelekinesisEntity::Func_005f8b10(int a0)
{
    Func_005f9980();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETelekinesisEntity::Func_005f9560()
{
    Func_00420d40();
    ((Unk *)g_78bc20)->Func_004fa190(m_128);
    ((Unk *)g_78bc20)->Func_004fa190(m_120);
    ((Unk *)g_78bc20)->Func_004fa190(m_124);
    return ((Unk *)g_78bc20)->Func_004fa190(m_118);
}

void Class_005f95d0::Func_005f95d0(int a0)
{
    int v117;
    float v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_15a) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/FXTextures/TK_Reticle.tga", 1, 0);
        m_160 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
        ((V27_isi *)m_128)->Call("characters/CharacterProps/Raz_MeleeArmRt_2.plb", 1);
        v11 = *(int *)(m_128 + 16);
        ((Unk *)v11)->Func_0046b8a0(2, 0);
        v21 = *(int *)(m_128 + 16);
        ((Unk *)v21)->Func_0046b8a0(1, 0);
        v26 = *(int *)(m_128 + 16);
        ((Unk *)v26)->Func_0046b8a0(4, 0);
        ((Unk *)m_128)->Func_00444a00(0.0f, 0.0f);
        ((V27_isi *)m_124)->Call("GlobalModels/GO_GlobalObjects/TK_Arrow.plb", 1);
        v28 = *(int *)(m_124 + 16);
        ((Unk *)v28)->Func_0046b8a0(2, 0);
        v39 = *(int *)(m_124 + 16);
        ((Unk *)v39)->Func_0046b8a0(1, 0);
        v45 = *(int *)(m_124 + 16);
        ((Unk *)v45)->Func_0046b8a0(4, 0);
        ((Unk *)m_124)->Func_00444a00(0.0f, 0.0f);
        v117 = m_124;
        v113 = 0.0f;
        v94 = 0;
        v93 = -1;
        v92 = 0;
        v91 = 0;
        v59 = 0;
        ((Unk *)v117)->Func_0043cd20("Anims/Objects/TK_Arrow_Idle.jan", 0.0f, 1, (int)&v113);
        m_15a = 0;
    }
}

void Class_005f97a0::Func_005f97a0(int a0)
{
    int v117;
    float v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!strncmp((const char *)a0, "BV", 2)) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/FXTextures/TK_ReticleBV.tga", 0, 0);
        m_160 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
        ((V27_isi *)m_128)->Call("characters/CharacterProps/Raz_MeleeArmRt_2BV.plb", 3);
        v11 = *(int *)(m_128 + 16);
        ((Unk *)v11)->Func_0046b8a0(2, 0);
        v21 = *(int *)(m_128 + 16);
        ((Unk *)v21)->Func_0046b8a0(1, 0);
        v26 = *(int *)(m_128 + 16);
        ((Unk *)v26)->Func_0046b8a0(4, 0);
        ((Unk *)m_128)->Func_00444a00(0.0f, 0.0f);
        ((V27_isi *)m_124)->Call("GlobalModels/FX_Models/TKReticleBV.plb", 3);
        v28 = *(int *)(m_124 + 16);
        ((Unk *)v28)->Func_0046b8a0(2, 0);
        v39 = *(int *)(m_124 + 16);
        ((Unk *)v39)->Func_0046b8a0(1, 0);
        v45 = *(int *)(m_124 + 16);
        ((Unk *)v45)->Func_0046b8a0(4, 0);
        ((Unk *)m_124)->Func_00444a00(0.0f, 0.0f);
        v117 = m_124;
        v113 = 0.0f;
        v94 = 0;
        v93 = -1;
        v92 = 0;
        v91 = 0;
        v59 = 0;
        ((Unk *)v117)->Func_0043cd20("Anims/Objects/TK_Arrow_Idle.jan", 0.0f, 1, (int)&v113);
        m_15a = 1;
    }
}

void ETelekinesisEntity::Func_005f9970()
{
}

int ETelekinesisEntity::Func_005f9980()
{
    m_0 = (int)&g_7139d4_c;
    return Func_0043c5d0();
}

unsigned char Func_005fd150(int a0, int a1, int a2)
{
    int v39;
    int v28;
    S60 v26;
    int v21;
    S12 v11;
    S12 v5;

    v21 = *(int *)(a0 + 16);
    *(S12 *)(v21 + 236) = *(S12 *)a1;
    ((Unk *)a2)->Func_00418a10((int)&v11, a1);
    ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
    ((Unk *)a1)->Func_00418a10((int)&v5, (int)&v11);
    ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    v39 = *(int *)(a0 + 16);
    return ((Unk *)v39)->Func_0046f2d0((int)&v11, (int)&v5, a1, 0);
}

void ETelekinesisEntity::Func_005ff880()
{
}
