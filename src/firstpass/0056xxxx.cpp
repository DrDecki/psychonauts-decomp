// First pass, functions 0x00560000 to 0x0056ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S200 { int m[50]; };

// globals, named after their address
extern char g_70f334_c;
extern char g_70f534_c;
extern char g_70f674_c;
extern char g_78cfa4_c;
extern float g_70f660_f;
extern float g_780ac8_f;
extern int g_77e9ec;
extern int g_77ea20;
extern int g_78bc20;
extern int g_78cfb4;
extern unsigned char g_78c990_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct X1_iisd {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, double);
};
struct X1_iisi {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, int);
};
struct V2_ii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V50_isfii {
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
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual int Call(const char *, float, int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    bool Func_0040d630(int, int, int);
    unsigned char Func_0040da10(int, int, int, int, float);
    int Func_004119a0(int, int);
    int Func_00412270(int);
    float Func_00413310();
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00418a10(int, int);
    int Func_00420ff0();
    int Func_00421eb0(int, int);
    int Func_00431dc0(int, float, int);
    int Func_00432a00(int, float);
    int Func_00432ca0(int, float);
    int Func_00438900(int);
    bool Func_00440b30(int, int, int, int);
    int Func_00445e40(int);
    int Func_00467350();
    int Func_0046b8a0(int, int);
    unsigned char Func_0046f2d0(int, int, int, int);
    int Func_00494c10();
    bool Func_004cdc60(S24, int, int);
    int Func_004d1200(int, int);
    int Func_004e3990(float);
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5e80();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    int Func_004ea320(int);
    int Func_004ea440();
    int Func_004ea580(float);
    int Func_004fa190(int);
    int Func_004fa5a0();
    unsigned char Func_00502170(int, int);
    bool Func_00504220();
    int Func_00507660(int);
    bool Func_00560080(float);
    bool Func_00560290(int);
    int Func_005606c0(float);
    int Func_00560ba0(int);
    int Func_00560c30(int);
    int Func_00560d00();
    int Func_00560d10();
    int Func_00560d20(int);
    int Func_00560d50();
    void Func_00560d80();
    void Func_00560f00();
    void Func_005610b0();
    void Func_00561120();
    bool Func_005623e0(int, int);
    int Func_00564330(int);
    void Func_00564810(int);
    void Func_00564850(int);
    bool Func_00564890();
    void Func_00564a20(float);
    int Func_00564a80(int);
    int Func_00564ab0();
    int Func_00564ac0();
    int Func_00564ad0();
    int Func_00564af0(int);
    void Func_00564b20();
    bool Func_00565440();
    void Func_00565fd0(unsigned char);
    bool Func_00566650(int);
    int Func_00566d50(int);
    int Func_00567530(int);
    int Func_00567630();
    int Func_00567640();
    int Func_00567650(int);
    bool Func_00567680(int);
    bool Func_00567760();
    bool Func_00567e80();
    unsigned char Func_00568a00(unsigned char, unsigned char);
    unsigned char Func_005cb440(const char *, int);
    int Func_005f95d0(int);
    int Func_005f97a0(int);
    int Func_006107e0(float);
    int Func_00614ae0(int);
    float Func_00614cd0();
    int Func_00692890(int);
    int Func_0069f400(int);
};

float Func_0042e090(float);
int Func_004ea550(float);
float Func_00560570(float, float, float, float, float);
int Func_00560620(int, int, int, float, float, float);
unsigned char Func_005642a0(int, int, int);
bool Func_00564390(int);
bool Func_00567de0(int, int, int, float);
void Func_00568a80();
int Func_0056c0f0(int);
int Func_0056d660(int);
bool Func_005af750(int, int, int);
int Func_005afff0(int, int, int, int);
int Func_005b01b0(int, int, int);
float Func_005b0230(int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, double);
float Func_0069be00(int, int, int);
int Func_006aef20(int);
int Func_006af080(int, int);
int Func_006af600(int, float);
int Func_006af6a0(int, int);

class Class_004b7600 : public Unk {
public:
    int Func_00560c30(int a0);
    int Func_00564a80(int a0);
    int Func_00567530(int a0);

    int m_0;
    char pad4[0x238];
    int m_23c;
    char pad240[0x4];
    int m_244;
    int m_248;
    char pad24c[0x9];
    unsigned char m_255;
    unsigned char m_256;
    unsigned char m_257;
    unsigned char m_258;
    unsigned char m_259;
    char pad25a[0xe];
    int m_268;
    char pad26c[0x4];
    int m_270;
};

class Class_004da990 : public Unk {
public:
    unsigned char Func_00568a00(unsigned char a0, unsigned char a1);
};

class Class_005606c0 : public Unk {
public:
    int Func_005606c0(float a0);

    char pad0[0x230];
    int m_230;
    char pad234[0x4];
    float m_238;
};

class Class_00560f00 : public Unk {
public:
    void Func_00560f00();

    char pad0[0x230];
    int m_230;
    char pad234[0x8];
    int m_23c;
    int m_240;
    char pad244[0x30];
    int m_274;
};

class Class_005623e0 : public Unk {
public:
    bool Func_005623e0(int a0, int a1);
};

class Class_00564330 : public Unk {
public:
    int Func_00564330(int a0);
};

class Class_00564810 : public Unk {
public:
    void Func_00564810(int a0);
};

class Class_00564850 : public Unk {
public:
    void Func_00564850(int a0);
};

class Class_00564890 : public Unk {
public:
    bool Func_00564890();

    char pad0[0x240];
    int m_240;
};

class Class_00564a20 : public Unk {
public:
    void Func_00564a20(float a0);

    char pad0[0x274];
    int m_274;
};

class Class_00565fd0 : public Unk {
public:
    void Func_00565fd0(unsigned char a0);

    char pad0[0x230];
    int m_230;
    char pad234[0x4];
    float m_238;
    float m_23c;
    char pad240[0x8];
    float m_248;
};

class Class_00566650 : public Unk {
public:
    bool Func_00566650(int a0);
};

class Class_00567e80 : public Unk {
public:
    bool Func_00567e80();

    char pad0[0x230];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    unsigned char m_233;
    unsigned char m_234;
    unsigned char m_235;
};

class ETKControlHandler : public Unk {
public:
    int Func_00560d00();
    int Func_00560d10();
    int Func_00560d20(int a0);
    int Func_00560d50();
    void Func_00560d80();
    void Func_005610b0();
    void Func_00561120();

    int m_0;
    char pad4[0x238];
    int m_23c;
    char pad240[0x4];
    int m_244;
    int m_248;
    char pad24c[0x1c];
    int m_268;
    char pad26c[0x4];
    int m_270;
};

class ETightropeControlHandler : public Unk {
public:
    bool Func_00560290(int a0);
    int Func_00560ba0(int a0);

    char pad0[0x230];
    int m_230;
    char pad234[0x4];
    float m_238;
};

class ETrapezeControlHandler : public Unk {
public:
    int Func_00564ab0();
    int Func_00564ac0();
    int Func_00564ad0();
    int Func_00564af0(int a0);
    void Func_00564b20();
    bool Func_00565440();

    char pad0[0x230];
    int m_230;
    float m_234;
    float m_238;
    char pad23c[0x14];
    int m_250;
    char pad254[0x8];
    int m_25c;
    char pad260[0x14];
    int m_274;
    char pad278[0x8];
    int m_280;
};

class EWallControlHandler : public Unk {
public:
    int Func_00567630();
    int Func_00567640();
    int Func_00567650(int a0);
    bool Func_00567680(int a0);
    bool Func_00567760();

    char pad0[0x230];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    unsigned char m_233;
    unsigned char m_234;
    char pad235[0x57];
    unsigned char m_28c;
};

bool ETightropeControlHandler::Func_00560290(int a0)
{
    return Func_00560080(m_238);
}

float Func_00560570(float a0, float a1, float a2, float a3, float a4)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = KD(a1) - a0;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v5 = v21;
    v26 = v5 * a3;
    if (v26 > a4) {
        v28 = v26;
    } else {
        v28 = a4;
    }
    v11 = a2 * v28;
    if (v5 < v11) {
        v39 = v5;
    } else {
        v39 = v11;
    }
    v5 = v39;
    if (a1 > a0) {
        v45 = a0 + v5;
        return v45;
    } else {
        v59 = a0 - v5;
        return v59;
    }
}

int Func_00560620(int a0, int a1, int a2, float a3, float a4, float a5)
{
    float v70;
    float v59;
    S24 v45;
    float v39;
    S32 v28;
    S12 v26;
    float v21;
    float v11;
    S12 v5;

    ((Unk *)a2)->Func_00401e20((int)&v5, a1);
    v11 = ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    v39 = v11 * a4;
    if (v39 > a5) {
        v59 = v39;
    } else {
        v59 = a5;
    }
    v21 = a3 * v59;
    if (v11 < v21) {
        v70 = v11;
    } else {
        v70 = v21;
    }
    v11 = v70;
    ((Unk *)a1)->Func_00401dc0(a0, ((Unk *)&v5)->Func_00401e80((int)&v26, v11));
    return a0;
}

int Class_005606c0::Func_005606c0(float a0)
{
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = *(int *)(m_230 + 104);
    m_238 = a0;
    *(S12 *)((int)this + 0x244) = *(S12 *)((Unk *)v5)->Func_00432a00((int)&v11, m_238);
    *(S12 *)((int)this + 0x250) = *(S12 *)((Unk *)v5)->Func_00431dc0((int)&v21, m_238, 0);
    *(S12 *)((int)this + 0x25c) = *(S12 *)((Unk *)v5)->Func_00432ca0((int)&v26, m_238);
    return ((Unk *)m_230)->Func_006107e0(m_238);
}

int ETightropeControlHandler::Func_00560ba0(int a0)
{
    ((X1_iisi *)a0)->Call(0, "%s", m_230 != 0 ? (int)Enum(*(int *)(m_230 + 32)) : (int)"nil");
    ((X1_iisd *)a0)->Call(140, "t: %.2f", m_238);
    return ((V2_ii *)a0)->Call(1);
}

int Class_004b7600::Func_00560c30(int a0)
{
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70f334_c;
    m_23c = 0;
    m_244 = 0;
    m_248 = 0;
    m_255 = 1;
    m_256 = 1;
    m_257 = 0;
    m_258 = 0;
    m_259 = 0;
    v5 = (int)this + 0x25c;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_268 = 0;
    m_270 = 0;
    memset(&*(S12 *)((int)this + 0x230), 0, 12);
    return (int)this;
}

int ETKControlHandler::Func_00560d00()
{
    return 8;
}

int ETKControlHandler::Func_00560d10()
{
    return (int)"Telekinesis";
}

int ETKControlHandler::Func_00560d20(int a0)
{
    Func_00560d50();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETKControlHandler::Func_00560d50()
{
    m_0 = (int)&g_70f334_c;
    Func_005610b0();
    return Func_004e5d70();
}

void ETKControlHandler::Func_00560d80()
{
    int v5;

    Func_004e5e80();
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x230))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 0x230))[v5] + 100) & 3) != 0))) {
            ((int *)((int)this + 0x230))[v5] = 0;
        }
    }
    if (m_23c != 0 && Bool((int)((*(int *)(m_23c + 100) & 3) != 0))) {
        m_23c = 0;
    }
    if (m_244 != 0 && Bool((int)((*(int *)(m_244 + 100) & 3) != 0))) {
        m_244 = 0;
    }
    if (m_248 != 0 && Bool((int)((*(int *)(m_248 + 100) & 3) != 0))) {
        m_248 = 0;
    }
    if (m_268 != 0 && Bool((int)((*(int *)(m_268 + 100) & 3) != 0))) {
        m_268 = 0;
    }
    if (m_270 != 0 && Bool((int)((*(int *)(m_270 + 100) & 3) != 0))) {
        m_270 = 0;
    }
}

void Class_00560f00::Func_00560f00()
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S200 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        if (v5 == 0) {
            _snprintf((char *)(int)&v21, 199, "TKClaw");
        } else {
            _snprintf((char *)(int)&v21, 199, "TelekinesisClaw%d", v5);
        }
        *(char *)((char *)&v21 + 199) = 0;
        v39 = *(int *)(g_78bc20 + 0x81a8);
        v28 = ((int (*)(int, int))g_78cfb4)(v39, (int)&v21);
        *(int *)(v28 + 28) = (int)&g_78cfa4_c;
        ((V0_ii *)v28)->Call(v39);
        v26 = v28;
        m_23c = v26;
        v45 = m_23c;
        ((Unk *)v45)->Func_00421eb0(1, 0);
        v59 = *(int *)(m_23c + 16);
        ((Unk *)v59)->Func_0046b8a0(1, 0);
        v70 = *(int *)(m_23c + 16);
        ((Unk *)v70)->Func_0046b8a0(2, 0);
        ((int *)((int)this + 0x230))[v5] = m_23c;
    }
    m_240 = 0;
    m_23c = m_230;
    m_274 = 0;
}

void ETKControlHandler::Func_005610b0()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x230))[v5] != 0) {
            ((Unk *)g_78bc20)->Func_004fa190(((int *)((int)this + 0x230))[v5]);
            ((int *)((int)this + 0x230))[v5] = 0;
        }
    }
}

void ETKControlHandler::Func_00561120()
{
    S52 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        v11 = ((Unk *)m_23c)->Func_00420ff0();
        ((Unk *)v11)->Func_00507660(0);  // ESplineController::setPath
        SetAt<Bits8<0, 1>, 4>(v11, 0);
    }
}

bool Class_005623e0::Func_005623e0(int a0, int a1)
{
    int v5;

    v5 = *(int *)(g_78bc20 + 0x823c);
    if ((*(unsigned char *)(a0 + 33) && Slot(*(int *)(v5 + K(1) * 116 + 0x2e4)) == a1) || (*(unsigned char *)(a0 + 30) && Slot(*(int *)(v5 + K(0) * 116 + 0x2e4)) == a1) || (*(unsigned char *)(a0 + 35) && Slot(*(int *)(v5 + K(2) * 116 + 0x2e4)) == a1)) {
        return true;
    }
    return false;
}

unsigned char Func_005642a0(int a0, int a1, int a2)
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

int Class_00564330::Func_00564330(int a0)
{
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v11 = *(int *)(a0 + 12);
    if (v11 == 0) {
        return 0;
    }
    v5 = 0;
    if (((Unk *)v11)->Func_005cb440("Telekinesis", (int)&v5)) {
        return v5;
    } else {
        return 0;
    }
}

bool Func_00564390(int a0)
{
    int v11;
    int v5;

    v11 = *(int *)(a0 + 12);
    if (v11 == 0) {
        return false;
    }
    v5 = 0;
    if (((Unk *)v11)->Func_005cb440("Telekinesis", (int)&v5) && v5 != 0 && (*(int *)(Slot(*(int *)(a0 + 16)) + 0x110) == 2 || *(int *)(Slot(*(int *)(a0 + 16)) + 0x110) == 1 || *(int *)(Slot(*(int *)(a0 + 16)) + 0x110) == 3 || (g_78c990_b && !Bool((int)((K(2) & *(int *)(Slot(*(int *)(a0 + 16)) + 84)) != 0))))) {
        return true;
    }
    return false;
}

void Class_00564810::Func_00564810(int a0)
{
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        ((Unk *)((int *)((int)this + 0x230))[v5])->Func_005f97a0(a0);
    }
}

void Class_00564850::Func_00564850(int a0)
{
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        ((Unk *)((int *)((int)this + 0x230))[v5])->Func_005f95d0(a0);
    }
}

bool Class_00564890::Func_00564890()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        v11 = *(int *)(((int *)((int)this + 0x230))[m_240] + 0x110);
        if (v11 == 0) {
            return true;
        }
        m_240 = (m_240 + 1) % 3;
    }
    return false;
}

void Class_00564a20::Func_00564a20(float a0)
{
    if (m_274 != 0) {
        ((V50_isfii *)*(int *)(g_78bc20 + 0x198))->Call("TK Distance", a0, m_274, *(int *)(g_78bc20 + 0x841c));
    }
}

int Class_004b7600::Func_00564a80(int a0)
{
    Func_004e5c70(a0);
    m_0 = (int)&g_70f534_c;
    return (int)this;
}

int ETrapezeControlHandler::Func_00564ab0()
{
    return 4;
}

int ETrapezeControlHandler::Func_00564ac0()
{
    return (int)"trapeze";
}

int ETrapezeControlHandler::Func_00564ad0()
{
    return m_230;
}

int ETrapezeControlHandler::Func_00564af0(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ETrapezeControlHandler::Func_00564b20()
{
    m_234 = 0.0f;
    m_238 = 0.0f;
}

bool ETrapezeControlHandler::Func_00565440()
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

    Func_004e5f90();
    Func_004ea320(0);
    v11 = m_250;
    ((Unk *)v11)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v11, 0);
    v21 = m_250;
    ((Unk *)v21)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v21, 0);
    v26 = m_25c;
    ((Unk *)v26)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v26, 0);
    v28 = m_25c;
    ((Unk *)v28)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v28, 0);
    v39 = m_250;
    ((Bits8<1, 1> *)&*(unsigned char *)(v39 + 72))->v = 0;
    v45 = m_25c;
    ((Bits8<1, 1> *)&*(unsigned char *)(v45 + 72))->v = 0;
    v59 = m_274;
    ((Bits8<1, 1> *)&*(unsigned char *)(v59 + 72))->v = 0;
    v70 = m_280;
    ((Bits8<1, 1> *)&*(unsigned char *)(v70 + 72))->v = 0;
    v5 = Func_004e5d90();
    v83 = *(int *)(v5 + 24);
    if (v83 != 0) {
        Func_00566d50(0);
        ((Unk *)v5)->Func_00440b30(g_77e9ec, 0, 1, 0);
    }
    m_230 = 0;
    return true;
}

void Class_00565fd0::Func_00565fd0(unsigned char a0)
{
    S8 v38;
    int v34;
    float v24;
    float v19;
    float v8;
    S12 v157;
    int v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    float v5;

    v45 = *(int *)(m_230 + 16);
    v113 = 1.0f;
    v94 = 0.0f;
    v93 = 0.0f;
    v153 = *(int *)(m_230 + 16);
    ((Unk *)(v153 + 0x180))->Func_004137f0((int)&v11, (int)&v113);
    *(S12 *)&v39 = *(S12 *)(v45 + 212);
    v34 = v45 + 200;
    v24 = -*(float *)v34;
    v19 = -*(float *)(v34 + 4);
    v8 = -*(float *)(v34 + 8);
    v28 = v24;
    v26 = v19;
    v21 = v8;
    v5 = Func_0069be00((int)&v11, (int)&v39, (int)&v28) * m_248;
    m_238 = v5;
    if (a0) {
        v70 = 0.19f;
        v59 = m_23c;
        v83 = ((Unk *)v45)->Func_00614cd0();
        m_23c = m_238 * m_248 + v83 * v70;
        v92 = *(int *)(m_230 + 12);
        v91 = ((Unk *)((Unk *)m_230)->Func_00614ae0((int)&v117))->Func_004134e0();  // Vector3::Length
        if ((int)(v59 < 0.0f) != (int)(m_23c < 0.0f)) {
            Func_005cfee0(v92, "PlayerSwing", 0, 1, "f", v91);
        }
    }
}

bool Class_00566650::Func_00566650(int a0)
{
    return false;
}

int Class_004b7600::Func_00567530(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70f674_c;
    v21 = (int)this + 0x238;
    v11 = 3;
    v5 = v21;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    v26 = (int)this + 0x25c;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x268;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x274;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    v45 = (int)this + 0x280;
    *(float *)v45 = 1.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    return (int)this;
}

int EWallControlHandler::Func_00567630()
{
    return 9;
}

int EWallControlHandler::Func_00567640()
{
    return (int)"wall";
}

int EWallControlHandler::Func_00567650(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool EWallControlHandler::Func_00567680(int a0)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_004e5ec0(a0);
    Func_004ea320(1);
    ((Unk *)Func_004e5d90())->Func_00440b30(g_77ea20, 0, 1, 0);
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x274) = *(S12 *)&v21;
    v39 = 1.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x280) = *(S12 *)&v39;
    m_28c = 0;
    m_234 = 0;
    m_233 = 0;
    m_232 = 0;
    m_231 = 0;
    m_230 = 0;
    return true;
}

bool EWallControlHandler::Func_00567760()
{
    S32 v11;
    int v5;

    Func_004e5f90();
    Func_004ea320(0);
    v5 = Func_004e5d90();
    ((Unk *)v5)->Func_00445e40(44);
    ((Unk *)v5)->Func_00445e40(45);
    return true;
}

bool Func_00567de0(int a0, int a1, int a2, float a3)
{
    int v39;
    S24 v28;
    int v26;
    S12 v21;
    S12 v11;
    unsigned char v5;

    v26 = *(int *)(a0 + 80);
    v39 = *(int *)(a0 + 88);
    v5 = ((Unk *)v39)->Func_0040da10(a2, ((Unk *)a2)->Func_00401dc0((int)&v21, ((Unk *)(a0 + 200))->Func_00401e80((int)&v11, a3)), a1, v26, 0.0f);
    if (!v5) {
        *(int *)(a1 + 172) = 0;
    }
    return v5 && (*(int *)(a1 + 172) & 4);
}

bool Class_00567e80::Func_00567e80()
{
    S20 v85;
    S60 v80;
    S60 v43;
    int v38;
    S12 v34;
    S36 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    int v113;
    S12 v94;
    S20 v93;
    int v92;
    S56 v91;
    S60 v83;
    int v70;
    S12 v59;
    int v45;
    S12 v39;
    int v28;
    S20 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v38 = Func_004e5d90();
    v113 = *(int *)(v38 + 16);
    ((Unk *)&v93)->Func_004156d0(0);
    ((Unk *)&v93)->Func_004119a0(Func_004e5d90(), 0);
    ((Unk *)(v113 + 224))->Func_00401e80((int)&v21, 15.0f);
    ((Unk *)(v113 + 224))->Func_00401e80((int)&v11, (float)(-g_70f660_f + g_780ac8_f));
    ((Unk *)(v113 + 212))->Func_00401e80((int)&v94, 6e+01f);
    *(S12 *)&v117 = *(S12 *)(v113 + 64);
    ((Unk *)&v117)->Func_00401dc0((int)&v5, ((Unk *)(v113 + 224))->Func_00401e80((int)&v153, 75.0f));
    m_235 = 0;
    m_231 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401e20((int)&v157, (int)&v94), 1.4e+02f);
    m_232 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401dc0((int)&v8, (int)&v94), 1.4e+02f);
    m_233 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401dc0((int)&v19, (int)&v21), 1.4e+02f);
    m_235 = (int)((v28 & 1) != 0);
    if (m_235) {
        memcpy((void *)((int)this + 0x238), (void *)((Unk *)&v93)->Func_00412270((int)&v24), 36);
    }
    m_234 = Func_00567de0(v113, (int)&v93, ((Unk *)&v5)->Func_00401dc0((int)&v34, (int)&v11), 1.4e+02f);
    v70 = 0;
    m_230 = Func_00567de0(v113, (int)&v93, (int)&v5, 1.4e+02f);
    *(S12 *)((int)this + 0x25c) = *(S12 *)&v92;
    *(S12 *)((int)this + 0x268) = *(S12 *)&v45;
    return ((Unk *)&v93)->Func_0040d630(6, (int)this + 0x268, 0);
}

unsigned char Class_004da990::Func_00568a00(unsigned char a0, unsigned char a1)
{
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 16);
    if (a1) {
        Func_004ea440();
        Func_004ea550(0.0f);
        ((Unk *)v5)->Func_00467350();
    }
    if (a0) {
        Func_004ea580(0.5f);
    }
    return ((Unk *)g_78bc20)->Func_00502170(0, 0);
}

void Func_00568a80()
{
}

// EntityVisibleFromCamera_impl
int Func_0056c0f0(int a0)
{
    int v59;
    int v45;
    S24 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v26 = ((Unk *)g_78bc20)->Func_004fa5a0();
    if (Func_006af080(a0, 1) == 1) {  // lua_type
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        return 1;
    }
    v28 = Func_005afff0(a0, 1, 0, 0);  // GetEntityArg
    if (v28 == 0) {
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        return 1;
    }
    if (!((V4_b *)v28)->Call()) {
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        return 1;
    }
    v21 = v28;
    v45 = *(int *)(v21 + 168);
    v59 = *(int *)(v21 + 168);
    v5 = ((Unk *)v26)->Func_004cdc60(*(S24 *)((Unk *)v59)->Func_00438900((int)&v39), v45 + 0x1f4, 0);
    Func_006af6a0(a0, v5);  // lua_pushuint
    return 1;
}

// SetChaseCameraAzimuth_impl
int Func_0056d660(int a0)
{
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    S16 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 2)) {  // CheckArgs
        return 0;
    }
    v5 = Func_005b0230(a0, 1, 0);  // GetNumberArg
    if (v11 >= 2) {
        v117 = Func_005b01b0(a0, 2, 1);  // GetTriggerArg
    } else {
        v117 = 0;
    }
    v21 = v117;
    if (!((Unk *)g_78bc20)->Func_00504220()) {
        return 0;
    }
    if (v21 != 0) {
        v94 = *(int *)(v21 + 168);
        v93 = ((Unk *)(v94 + 176))->Func_00692890((int)&v92);
        v91 = *(float *)v93;
        v83 = *(float *)(v93 + 4);
        v70 = *(float *)(v93 + 8);
        ((Unk *)&v28)->Func_0069f400((int)&v91);
        ((Unk *)((Unk *)g_78bc20)->Func_004fa5a0())->Func_004d1200((int)&v59, (int)&v28);
        v5 = Func_0042e090((float)(v45 + v5));
    }
    v26 = ((Unk *)g_78bc20)->Func_004fa5a0();
    ((Unk *)v26)->Func_004e3990(v5);
    return 0;
}
