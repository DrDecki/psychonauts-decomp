// First pass, functions 0x004f0000 to 0x004fffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };

// globals, named after their address
extern int g_77f4b8_a[];
extern int g_77f560_a[];
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f4;
extern int g_77f5f8;
extern int g_77f5fc;
extern int g_77f600;
extern int g_783a30;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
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
struct V14_i {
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
    virtual int Call();
};
struct V22_i {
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
    virtual int Call();
};
struct V30_ii {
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
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00418e30();
    int Func_00418e90();
    int Func_0041d390();
    unsigned char Func_0041f070(int, int);
    int Func_0041f5a0(int);
    int Func_0041f6b0(int, int);
    int Func_004297f0();
    int Func_0042efd0();
    int Func_00446330();
    int Func_00455320(int);
    int Func_00476320();
    int Func_00479470();
    int Func_0047d510(int, int);
    int Func_0047d930();
    int Func_0047ea40();
    int Func_0047f320();
    int Func_0047fcc0(const char *, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    bool Func_00483320(int, int);
    int Func_00483680();
    int Func_0048a2d0();
    int Func_004add80();
    int Func_004cada0(int);
    int Func_004e5d70();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    float Func_004f21e0(int);
    void Func_004f2370(int);
    void Func_004f2770(int);
    int Func_004f27a0();
    void Func_004f27d0();
    void Func_004f27e0(int);
    int Func_004f2f40();
    int Func_004f2f50(int);
    int Func_004f2f80();
    void Func_004f2fb0();
    void Func_004f3060();
    int Func_004f32b0();
    bool Func_004f32f0(int);
    void Func_004f3450();
    void Func_004f3460();
    int Func_004f3f20(int);
    int Func_004f52e0();
    bool Func_004f6a50();
    int Func_004f6a90();
    void Func_004f6b50();
    int Func_004fa0f0(int);
    void Func_004fa120(int);
    int Func_004fa170(int);
    void Func_004fa190(int);
    int Func_004fa240(int);
    int Func_004fa2e0();
    int Func_004fa390();
    void Func_004fa3d0(int, int);
    void Func_004fa400(int, int);
    void Func_004fa440(int, int);
    int Func_004fa490(int, int);
    int Func_004fa560(int);
    int Func_004fa580(int);
    int Func_004fa5a0();
    void Func_004fa5c0(int);
    void Func_004faca0();
    void Func_004facd0();
    int Func_004faf20();
    void Func_004faf30();
    int Func_004faf40();
    void Func_004fb260();
    int Func_004fb2d0();
    void Func_004fb380();
    void Func_004fb3d0();
    bool Func_004fecd0();
    int Func_004ff1b0(int);
    int Func_004ff9c0();
    bool Func_004ffa00();
    void Func_004ffa40(int, unsigned char);
    int Func_004ffa90(int);
    unsigned char Func_004ffc00(int, int);
    void Func_004ffca0(int, unsigned char);
    int Func_00503490(int, int, int, int, int);
    int Func_00503870();
    int Func_005065b0(int);
    int Func_00506610();
    int Func_00506710();
    bool Func_00507320(int, int, int);
    bool Func_00507420(int, int, int);
    bool Func_005074c0(int, int, int);
    int Func_00508260();
    int Func_0050d000();
    int Func_0050e550(int);
    int Func_005163b0(int, int, int, int, int, int, float, int, int);
    int Func_005caf30();
    bool Func_005cb440(const char *, int);
    bool Func_005cd2c0(int, int);
    int Func_005d05d0(const char *);
    int Func_00653df0(const char *);
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067e6b0();
    int Func_0067e6c0(int);
    int Func_0067f770();
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00685200(int, int);
};

int Func_00403600(float);
int Func_004053e0(float);
int Func_00405c20();
bool Func_00454b10();
int Func_004f23d0(int);
void Func_004f2420(int, int, int);
bool Func_004f3f90();
float Func_004f6c80(float, float);
int Func_00505b00(int, int, const char *, int);
unsigned char Func_005cec10(int, const char *, const char *, int, int, int);

class Class_004f21e0 : public Unk {
public:
    float Func_004f21e0(int a0);
};

class Class_004f2370 : public Unk {
public:
    void Func_004f2370(int a0);
};

class Class_004f27a0 : public Unk {
public:
    int Func_004f27a0();

    int m_0;
    int m_4;
};

class Class_004f27d0 : public Unk {
public:
    void Func_004f27d0();
};

class Class_004f27e0 : public Unk {
public:
    void Func_004f27e0(int a0);
};

class Class_004f3060 : public Unk {
public:
    void Func_004f3060();

    char pad0[0x230];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x9];
    float m_23c;
    float m_240;
    int m_244;
    char pad248[0x30];
    int m_278;
    int m_27c;
    int m_280;
    int m_284;
    int m_288;
    int m_28c;
    int m_290;
    int m_294;
    int m_298;
    int m_29c;
    int m_2a0;
};

class Class_004f32b0 : public Unk {
public:
    int Func_004f32b0();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
};

class Class_004f3450 : public Unk {
public:
    void Func_004f3450();
};

class Class_004f3460 : public Unk {
public:
    void Func_004f3460();

    char pad0[0x240];
    float m_240;
    char pad244[0x8];
    float m_24c;
};

class Class_004f3f20 : public Unk {
public:
    int Func_004f3f20(int a0);
};

class Class_004f6a90 : public Unk {
public:
    int Func_004f6a90();

    int m_0;
};

class Class_004f6b50 : public Unk {
public:
    void Func_004f6b50();

    int m_0;
};

class Class_004fa120 : public Unk {
public:
    void Func_004fa120(int a0);

    char pad0[0x956d];
    unsigned char m_956d;
    char pad956e[0x2];
    int m_9570;
};

class Class_004fa170 : public Unk {
public:
    int Func_004fa170(int a0);
};

class Class_004fa190 : public Unk {
public:
    void Func_004fa190(int a0);

    char pad0[0x9590];
    int m_9590;
};

class Class_004fa240 : public Unk {
public:
    int Func_004fa240(int a0);

    char pad0[0x959c];
    int m_959c;
};

class Class_004fa2e0 : public Unk {
public:
    int Func_004fa2e0();

    char pad0[0x8c64];
    int m_8c64;
    char pad8c68[0x90e];
    unsigned char m_9576;
    unsigned char m_9577;
    unsigned char m_9578;
    char pad9579[0xa];
    unsigned char m_9583;
};

class Class_004fa390 : public Unk {
public:
    int Func_004fa390();

    char pad0[0x98ff];
    unsigned char m_98ff;
};

class Class_004fa3d0 : public Unk {
public:
    void Func_004fa3d0(int a0, int a1);
    void Func_004fa400(int a0, int a1);
    void Func_004fa440(int a0, int a1);
    int Func_004fa560(int a0);

    char pad0[0x8c8c];
    int m_8c8c;
};

class Class_004fa580 : public Unk {
public:
    int Func_004fa580(int a0);
    int Func_004fa5a0();
};

class Class_004faca0 : public Unk {
public:
    void Func_004faca0();
    void Func_004facd0();
    int Func_004faf20();
    void Func_004faf30();

    char pad0[0x8c80];
    int m_8c80;
};

class Class_004fb260 : public Unk {
public:
    void Func_004fb260();

    char pad0[0x816c];
    int m_816c;
    int m_8170;
    int m_8174;
    int m_8178;
    int m_817c;
    int m_8180;
    int m_8184;
};

class Class_004fb2d0 : public Unk {
public:
    int Func_004fb2d0();

    char pad0[0x1a0];
    int m_1a0;
    int m_1a4;
    int m_1a8;
    char pad1ac[0x4];
    int m_1b0;
    int m_1b4;
    char pad1b8[0x4];
    int m_1bc;
    char pad1c0[0x4];
    int m_1c4;
    int m_1c8;
    char pad1cc[0x4];
    int m_1d0;
    int m_1d4;
    int m_1d8;
};

class Class_004fb380 : public Unk {
public:
    void Func_004fb380();

    char pad0[0x845c];
    float m_845c;
    unsigned char m_8460;
};

class Class_004fb3d0 : public Unk {
public:
    void Func_004fb3d0();

    char pad0[0x845c];
    float m_845c;
    char pad8460[0x1];
    unsigned char m_8461;
};

class Class_004ff9c0 : public Unk {
public:
    int Func_004ff9c0();

    char pad0[0x1cc];
    int m_1cc;
};

class Class_004ffa40 : public Unk {
public:
    void Func_004ffa40(int a0, unsigned char a1);

    char pad0[0x9034];
    unsigned char m_9034;
    char pad9035[0x8c9];
    unsigned char m_98fe;
    char pad98ff[0x1];
    unsigned char m_9900;
};

class Class_004ffc00 : public Unk {
public:
    unsigned char Func_004ffc00(int a0, int a1);

    char pad0[0x81b8];
    int m_81b8;
    char pad81bc[0xe79];
    unsigned char m_9035;
};

class Class_004ffca0 : public Unk {
public:
    void Func_004ffca0(int a0, unsigned char a1);

    char pad0[0xe5];
    unsigned char m_e5;
    char pade6[0xb6];
    int m_19c;
    char pad1a0[0x93e3];
    unsigned char m_9583;
};

class DisplayTextHelper : public Unk {
public:
    void Func_004f2770(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
};

class EFigmentControlHandler : public Unk {
public:
    int Func_004f2f40();
    int Func_004f2f50(int a0);
    int Func_004f2f80();
    void Func_004f2fb0();
    bool Func_004f32f0(int a0);
    bool Func_004f6a50();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x5];
    float m_238;
    char pad23c[0x10];
    float m_24c;
    int m_250;
    unsigned char m_254;
    char pad255[0x3];
    int m_258;
    int m_25c;
    char pad260[0xc];
    float m_26c;
    float m_270;
    float m_274;
    char pad278[0x18];
    int m_290;
    char pad294[0x20];
    int m_2b4;
};

class GameApp : public Unk {
public:
    int Func_004fa0f0(int a0);
    void Func_004fa5c0(int a0);
    bool Func_004fecd0();
    bool Func_004ffa00();

    char pad0[0x194];
    int m_194;
    char pad198[0x4];
    int m_19c;
    char pad1a0[0x4];
    int m_1a4;
    int m_1a8;
    char pad1ac[0x54];
    int m_200;
    char pad204[0x8090];
    int m_8294;
    int m_8298;
    int m_829c;
    int m_82a0;
    char pad82a4[0x70];
    int m_8314;
    int m_8318;
    int m_831c;
    int m_8320;
    char pad8324[0x5a8];
    int m_88cc;
};

float Class_004f21e0::Func_004f21e0(int a0)
{
    float v5;

    v5 = ((float *)((int)this + 12))[a0] - ((float *)(int)this)[a0] * ((float *)(int)this)[a0];
    return v5 < 0.0f ? 0.0f : v5;
}

void Class_004f2370::Func_004f2370(int a0)
{
}

int Func_004f23d0(int a0)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
        if ((1 << v5 & a0)) {
            return g_77f4b8_a[v5];
        }
    }
    return (int)"Unknown flag";
}

void Func_004f2420(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((Unk *)*(int *)(a0 + 4))->Func_00503490(*(int *)(a0 + 8), *(int *)(a0 + 12), *(int *)(a0 + 16), a1, v5);
    v5 = 0;
    *(int *)(a0 + 16) = *(int *)(a0 + 16) + *(int *)(a0 + 20);
}

void DisplayTextHelper::Func_004f2770(int a0)
{
    m_10 = a0 * m_14 + m_10;
    this;
}

int Class_004f27a0::Func_004f27a0()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

void Class_004f27d0::Func_004f27d0()
{
}

void Class_004f27e0::Func_004f27e0(int a0)
{
    int v5;

    v5 = (int)strstr((const char *)a0, "self.value");
    if (v5 != 0) {
        sscanf((const char *)v5, "self.value = %d", (int)this);
    }
    v5 = (int)strstr((const char *)a0, "self.GIOColNum");
    if (v5 != 0) {
        sscanf((const char *)v5, "self.GIOColNum=%d", (int)this + 4);
    }
}

int EFigmentControlHandler::Func_004f2f40()
{
    return 19;
}

int EFigmentControlHandler::Func_004f2f50(int a0)
{
    Func_004f2f80();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EFigmentControlHandler::Func_004f2f80()
{
    S52 v5;

    m_0 = (int)"P/O";
    ((Unk *)((int)this + 0x2b8))->Func_004f6a90();
    return Func_004e5d70();
}

void EFigmentControlHandler::Func_004f2fb0()
{
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        if (((int *)((int)this + 0x294))[v5] != 0) {
            ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(((int *)((int)this + 0x294))[v5], 1);
        }
    }
    if (m_290 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_290, 1);
    }
    m_290 = 0;
    m_230 = 0;
    m_231 = 0;
    m_232 = 0;
}

void Class_004f3060::Func_004f3060()
{
    int v11;
    int v5;

    ((Unk *)g_78bc20)->Func_005065b0(1);
    m_244 = -1;
    m_294 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/FigViewer_BG.tga", 8, 0);
    m_28c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_294, 0);
    m_298 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\vaults\\title.tga", 8, 0);
    m_284 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_298, 0);
    m_29c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/FigViewer_QuestionMark.tga", 8, 0);
    m_288 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_29c, 0);
    m_2a0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource/Textures/MenuUI/Journal/FigViewerMask.tga", 8, 0);
    m_280 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_2a0, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource/Textures/UI/arrow.tga", 8, 0);
    m_278 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/FigViewer_SelectBox.tga", 1, 0);
    m_27c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_290 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x200, 0x200, 1, 12, 0);
    ((Unk *)g_78bc20)->Func_005065b0(0);
    m_230 = 0;
    m_231 = 0;
    m_232 = 1;
    m_240 = 0.0f;
    m_23c = 0.0f;
    v11 = (int)this + 0x2ac;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
}

int Class_004f32b0::Func_004f32b0()
{
    m_230 = 0;
    m_231 = 0;
    m_232 = 0;
    return ((V6_i *)this)->Call();
}

bool EFigmentControlHandler::Func_004f32f0(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8234);
    if (v11 != (int)this) {
        return false;
    }
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    m_274 = 0.0f;
    m_270 = 0.0f;
    m_238 = 0.0f;
    m_26c = 1e+03f;
    m_24c = 1e+03f;
    m_254 = 0;
    m_250 = 0;
    v21 = g_78bc20 + 0x9a34;
    v5 = ((Unk *)v21)->Func_005d05d0("FigmentHelper");
    if (v5 != 0) {
        ((Unk *)v5)->Func_005cb440("nFigments", (int)this + 0x25c);
    } else {
        m_25c = 50;
    }
    v26 = (int)this + 0x2a4;
    *(float *)v26 = 4.0f;
    *(float *)(v26 + 4) = 6.0f;
    m_258 = 0;
    m_230 = 1;
    m_231 = 0;
    m_232 = 0;
    v28 = (int)this + 0x2ac;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    m_2b4 = 0;
    return Func_004e5ec0(a0);
}

void Class_004f3450::Func_004f3450()
{
}

void Class_004f3460::Func_004f3460()
{
    m_240 = 0.0f;
    m_24c = 2.5e+02f;
}

int Class_004f3f20::Func_004f3f20(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)(g_78bc20 + 0x88a0) >> 5 & 0x7ffffff;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = *(int *)(g_78bc20 + 0x88a8) + v11 * 8;
        if (a0 == *(int *)(v21 + 4)) {
            return *(int *)v21;
        }
    }
    return 0;
}

bool Func_004f3f90()
{
    if (*(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x23c) <= 0.0f) {
        *(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x23c) = 6e+02f;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        *(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x240) = 0.0f;
    }
    return true;
}

bool EFigmentControlHandler::Func_004f6a50()
{
    m_230 = 0;
    m_231 = 1;
    *(unsigned char *)(g_78bc20 + 0x204) = 1;
    return Func_004e5f90();
}

int Class_004f6a90::Func_004f6a90()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(16, 0);
    return Func_00408960(0, 0);
}

void Class_004f6b50::Func_004f6b50()
{
    m_0 = 0;
    this;
}

float Func_004f6c80(float a0, float a1)
{
    if (a0 > a1) {
        a0 = (a0 - a1) / (1.0f - a1);
    } else {
        if (-a1 > a0) {
            a0 = (a0 + a1) / (1.0f - a1);
        } else {
            a0 = 0.0f;
        }
    }
    return a0;
}

int GameApp::Func_004fa0f0(int a0)
{
    Func_00508260();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_004fa120::Func_004fa120(int a0)
{
    m_9570 = a0;
    (int)strncpy((char *)((int)this + 0x9554), (const char *)g_77f560_a[a0], 26);
    m_956d = 0;
}

int Class_004fa170::Func_004fa170(int a0)
{
    return g_77f560_a[a0];
}

void Class_004fa190::Func_004fa190(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (a0 != 0) {
        if (Bool((int)((*(int *)(a0 + 100) & 3) != 0))) {
            return;
        }
        v28 = (int)this + 0x9588;
        v5 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
        if (1) {
            v11 = v5;
            for (; v11 < v5 + 1; v11 = v11 + 1) {
                v21 = *(int *)(v28 + 8) + v11 * 4;
            }
        }
        ((int *)m_9590)[v5] = a0;
        ((V14_i *)a0)->Call();
    }
}

int Class_004fa240::Func_004fa240(int a0)
{
    int v39;
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)(*(unsigned char *)(a0 + 30) != 0))) {
        v5 = a0;
    }
    v39 = (int)this + 0x9594;
    v11 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    if (1) {
        v21 = v11;
        for (; v21 < v11 + 1; v21 = v21 + 1) {
            v26 = *(int *)(v39 + 8) + v21 * 4;
        }
    }
    ((int *)m_959c)[v11] = a0;
    return ((Unk *)a0)->Func_005caf30();
}

int Class_004fa2e0::Func_004fa2e0()
{
    int v5;

    if (m_9583 || m_9578) {
        v5 = m_8c64;
        *(unsigned char *)(v5 + 144) = 0;
        m_9577 = 1;
        return ((Unk *)m_8c64)->Func_00653df0("MainMenu");
    }
    if (m_9576) {
        m_9577 = 1;
        return ((Unk *)m_8c64)->Func_00653df0("MainMenu");
    }
    ((Unk *)m_8c64)->Func_00653df0("MainMenu");
    m_9577 = 1;
}

int Class_004fa390::Func_004fa390()
{
    m_98ff = 1;
    return ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
}

void Class_004fa3d0::Func_004fa3d0(int a0, int a1)
{
    Func_004fa400(((Unk *)g_78bc20)->Func_004fa560(a0), a1);
}

void Class_004fa3d0::Func_004fa400(int a0, int a1)
{
    int v5;

    v5 = *(int *)a0;
    ((Unk *)a0)->Func_004cada0(a1);
    if (v5 == 0 || a1 == 0) {
        Func_00503870();
    }
}

void Class_004fa3d0::Func_004fa440(int a0, int a1)
{
    int v5;

    v5 = Func_004fa560(a0);
    if (v5 == *(int *)((int)this + (a1 << 6) + 0x8c98)) {
        return;
    }
    Func_004fa490(v5, a1);
}

int Class_004fa3d0::Func_004fa560(int a0)
{
    return a0 * 0xab0 + m_8c8c;
}

int Class_004fa580::Func_004fa580(int a0)
{
    return (int)this + (a0 << 6) + 0x8c98;
}

int Class_004fa580::Func_004fa5a0()
{
    return *(int *)Func_004fa580(0);
}

void GameApp::Func_004fa5c0(int a0)
{
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v21 = 0;
    for (; v21 <= 7; v21 = v21 + 1) {
        if (*(unsigned char *)(a0 + v21 + 16) || *(unsigned char *)(a0 + v21 + 52)) {
            if (Func_005cec10((int)this + 0x9a34, "DebugAnalogInput", "ii/b", v21, *(unsigned char *)(a0 + v21 + 16), (int)&v5) && v5) {
                *(unsigned char *)(a0 + v21 + 28) = 0;
                *(unsigned char *)(a0 + v21 + 16) = 0;
            }
        }
    }
    v11 = 224;
    v26 = 0;
    for (; v26 < 12; v26 = v26 + 1) {
        if (*(unsigned char *)(a0 + v26 + 28)) {
            *(unsigned char *)(v26 + 0x78bc6c) = 1;
        }
        if (!*(unsigned char *)(v26 + 0x78bc6c)) {
            continue;
        }
        v39 = *(unsigned char *)(a0 + v26 + 16);
        v28 = *(unsigned char *)(a0 + v26 + 52);
        if (v39 > 224 || v28 > v39) {
            v45 = (int)(v39 > 224);
            if (Func_005cec10((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v26, v45, (int)&v5) && v5) {
                *(unsigned char *)(a0 + v26 + 28) = 0;
                *(unsigned char *)(a0 + v26 + 16) = 0;
            }
            *(unsigned char *)(v26 + 0x78bc6c) = 0;
        }
    }
    v59 = 0;
    for (; v59 < 4; v59 = v59 + 1) {
        if (*(int *)(a0 + 108) == v59 * 0x2328) {
            if (Func_005cec10((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v59 + 12, 0, (int)&v5) && v5) {
                *(int *)(a0 + 108) = -1;
                break;
            }
        }
    }
    if (!*(unsigned char *)(g_78bc20 + 0x9576)) {
        if (m_8294 == 0 && m_8314 != 0) {
            m_8294 = m_8314;
        }
        if (m_82a0 == 0 && m_8320 != 0) {
            m_82a0 = m_8320;
        }
        if (m_829c == 0 && m_831c != 0) {
            m_829c = m_831c;
        }
        if (m_8298 == 0 && m_8318 != 0) {
            m_8298 = m_8318;
        }
    }
}

void Class_004faca0::Func_004faca0()
{
    Func_004facd0();
    Func_004faf20();
    Func_004faf30();
    Func_004faf40();
}

void Class_004faca0::Func_004facd0()
{
    int v24;
    int v19;
    S16 v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    int v26;
    S40 v21;
    float v11;
    float v5;

    if (m_8c80 != 0) {
        ((Unk *)m_8c80)->Func_00507320(g_77f5e0, g_78bc20 + 173, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e4, g_78bc20 + 174, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e8, g_78bc20 + 175, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5f8, g_78bc20 + 235, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5ec, g_78bc20 + 238, 0);
        v59 = g_78bc20 + 239;
        v45 = g_77f5f0;
        v39 = m_8c80;
        v26 = v39 + *(int *)(v39 + 12) * 0x1724 + 20;
        if (v26 != 0) {
            ((Unk *)v26)->Func_00507420(v45, v59, 0);
        }
        v93 = g_78bc20 + 185;
        v92 = g_77f5f4;
        v91 = m_8c80;
        v70 = v91 + *(int *)(v91 + 12) * 0x1724 + 20;
        if (v70 != 0) {
            ((Unk *)v70)->Func_00507420(v92, v93, 0);
        }
        v153 = g_77f5fc;
        v117 = m_8c80;
        v94 = v117 + *(int *)(v117 + 12) * 0x1724 + 20;
        if (v94 != 0) {
            ((Unk *)v94)->Func_005074c0(v153, (int)&v5, 0);
        }
        Func_004053e0(v5);
        v24 = g_77f600;
        v19 = m_8c80;
        v157 = v19 + *(int *)(v19 + 12) * 0x1724 + 20;
        if (v157 != 0) {
            ((Unk *)v157)->Func_005074c0(v24, (int)&v11, 0);
        }
        Func_00403600(v11);
    }
}

int Class_004faca0::Func_004faf20()
{
    return Func_00405c20();
}

void Class_004faca0::Func_004faf30()
{
}

void Class_004fb260::Func_004fb260()
{
    m_816c = 0;
    m_8170 = 0;
    m_8174 = 0;
    m_8178 = 0;
    m_817c = 0;
    m_8180 = 0;
    m_8184 = 0;
    this;
}

int Class_004fb2d0::Func_004fb2d0()
{
    ((Unk *)m_1b0)->Func_00446330();
    ((Unk *)m_1b4)->Func_004add80();
    ((Unk *)m_1a4)->Func_0047d930();
    ((Unk *)m_1a8)->Func_0047f320();
    ((Unk *)m_1bc)->Func_004297f0();
    ((Unk *)m_1a0)->Func_0048a2d0();
    ((Unk *)m_1d0)->Func_00479470();
    ((Unk *)m_1d4)->Func_00476320();
    ((Unk *)m_1d8)->Func_0042efd0();
    ((Unk *)m_1c4)->Func_00418e30();
    return ((Unk *)m_1c8)->Func_00418e90();
}

void Class_004fb380::Func_004fb380()
{
    if (m_845c > 0.0f) {
        m_8460 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(0);
    }
}

void Class_004fb3d0::Func_004fb3d0()
{
    if (m_845c > 0.0f) {
        m_8461 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(6);
    }
}

bool GameApp::Func_004fecd0()
{
    int v5;

    v5 = Func_004fa5a0();
    Func_0050e550(v5);
    ((Unk *)m_194)->Func_0067f770();
    ((Unk *)m_194)->Func_0067e5e0();
    Func_005163b0(Func_0050d000(), -1, 2, 0, 0, 0, 0.0f, 0, 0);
    ((Unk *)m_1a8)->Func_0047ea40();
    ((Unk *)m_1a4)->Func_0047d510(0, 0);
    ((Unk *)m_88cc)->Func_004f52e0();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e6b0();
    ((Unk *)m_194)->Func_0067e630();
    ((Unk *)m_194)->Func_0067e6c0(1);
    Func_00506710();
    return true;
}

int Class_004ff9c0::Func_004ff9c0()
{
    int v21;
    int v11;
    int v5;

    v11 = m_1cc;
    v5 = *(int *)v11;
    v21 = *(int *)(v5 + 0x168);
    return ((Unk *)v21)->Func_0041d390();
}

bool GameApp::Func_004ffa00()
{
    ((Unk *)m_19c)->Func_00483680();
    Func_00506610();
    Func_004ff1b0(0);
    m_200 = 0;
    return true;
}

void Class_004ffa40::Func_004ffa40(int a0, unsigned char a1)
{
    if (a0 != 0) {
        (int)strncpy((char *)((int)this + 0x9901), (const char *)a0, 0x12c);
    }
    m_9900 = 1;
    m_9034 = 1;
    m_98fe = a1;
}

unsigned char Class_004ffc00::Func_004ffc00(int a0, int a1)
{
    S52 v21;
    int v11;
    unsigned char v5;

    Func_00505b00((int)&v21, 50, "SkyBox%i", a1);
    if (((Unk *)m_81b8)->Func_0041f5a0((int)&v21)) {
        return 0;
    }
    v11 = ((Unk *)m_81b8)->Func_0041f6b0((int)&v21, 0);
    v5 = ((Unk *)v11)->Func_0041f070(a0, 2);
    if (v5) {
        Func_004ffa90(a1);
        ((Bits8<4, 1> *)&m_9035)->v = 1;
    }
    return v5;
}

void Class_004ffca0::Func_004ffca0(int a0, unsigned char a1)
{
    if (!m_e5 && m_9583) {
        ((Unk *)m_19c)->Func_00483320(a0, a1);
        if (g_783a30 == 0) {
            Func_00454b10();
        }
        ((Unk *)g_783a30)->Func_00455320(a0);
        ((Unk *)((int)this + 0x9a34))->Func_005cd2c0(a0, 0);
    }
}
