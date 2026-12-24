// First pass, functions 0x00490000 to 0x0049ffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };

// globals, named after their address
extern char g_7035fc_c;
extern char g_703650_c;
extern char g_705670_c;
extern float g_705690_f;
extern float g_77efa0_f;
extern float g_77efa4_f;
extern float g_77efa8_f;
extern float g_77efac_f;
extern float g_77efb0_f;
extern float g_77efb4_f;
extern float g_786c5c_f;
extern float g_7872c0_f_a[];
extern int g_782f24;
extern int g_782f44;
extern int g_782f48;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V1_i {
    virtual void v0();
    virtual int Call();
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
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040a150(int);
    int Func_004202b0(int, int);
    int Func_0048d290(int);
    int Func_0048d2f0(int);
    void Func_00490370();
    void Func_004903c0();
    int Func_00490430();
    void Func_00490460();
    int Func_00490530();
    int Func_004905a0(int);
    int Func_004905d0();
    int Func_00490840(int);
    int Func_004908c0(int);
    int Func_00490e80(int);
    int Func_00490ef0();
    void Func_00490f50();
    int Func_004914a0();
    int Func_004914c0();
    int Func_00491620(int, int);
    int Func_00491620(int, unsigned char);
    int Func_00491690();
    void Func_00491a90();
    void Func_00491ab0(int);
    void Func_00491cb0();
    int Func_00492720();
    int Func_00492ce0(int);
    int Func_00492e20(int);
    int Func_00493e60();
    void Func_00494260();
    int Func_00494460(int);
    float Func_004944c0(int);
    float Func_00494660();
    void Func_00494b50();
    void Func_00494c10();
    unsigned char Func_00494c20(unsigned char);
    void Func_00494d40(float);
    void Func_00494db0();
    int Func_00495390();
    void Func_004953e0(int);
    void Func_00495400();
    void Func_00495420(int);
    void Func_00495440();
    int Func_004954c0();
    int Func_004954e0();
    unsigned char Func_00495500(float);
    void Func_00495540();
    void Func_00495990();
    void Func_00495a70(int);
    int Func_00495ab0();
    int Func_00495ad0();
    int Func_00495b20();
    unsigned char Func_004964f0();
    int Func_00496510();
    int Func_00497940(int);
    void Func_00498370();
    void Func_00498e30();
    int Func_00498e80(int, int);
    int Func_00498e80(int, unsigned char);
    int Func_00498ef0();
    int Func_004990f0(int, int);
    int Func_004990f0(int, unsigned char);
    int Func_00499160();
    void Func_00499360(int, int);
    void Func_00499380(int, int);
    int Func_00499400();
    int Func_00499450(int);
    int Func_00499920(int, int);
    int Func_00499bf0();
    int Func_00499e70(int);
    int Func_00499ed0(int);
    void Func_0049a2a0(int);
    bool Func_0049a480(int);
    void Func_0049a4c0(int);
    int Func_0049a9b0(unsigned short);
    int Func_0049a9f0();
    int Func_0049aa40(int, float, float);
    float Func_0049ac30(float, float, float);
    float Func_0049acf0(float, float);
    void Func_0049ae30();
    bool Func_0049ae40();
    bool Func_0049ae50();
    void Func_0049ae60();
    bool Func_0049ae70();
    void Func_0049ae80(unsigned char);
    void Func_0049aea0(unsigned char);
    int Func_0049aec0(int);
    int Func_0049aef0();
    int Func_0049af40();
    void Func_0049af60();
    int Func_0049b0b0(float);
    void Func_0049b0d0();
    bool Func_0049b4b0(int, int);
    void Func_0049b7a0(int, int, int);
    int Func_004a6170();
    int Func_004a7160();
    int Func_004a8730(float);
    int Func_005e5d70(float);
    int Func_006a5030(int);
    int Func_006a5300(int);
    int Func_006a54c0(int, int);
    int Func_006a55b0(int);
};

int Func_00495460(int);
int Func_00499480(int, int, int);
int Func_004994c0(int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006a6e50(int, int);
int Func_006ed156(int, int, int);

class Class_00445f40 : public Unk {
public:
    void Func_00494c10();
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

class Class_004914c0 : public Unk {
public:
    int Func_004914c0();
    int Func_00491690();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00491a90 : public Unk {
public:
    void Func_00491a90();
    void Func_00491ab0(int a0);

    char pad0[0x5c];
    int m_5c;
};

class Class_00491cb0 : public Unk {
public:
    void Func_00491cb0();
};

class Class_00492720 : public Unk {
public:
    int Func_00492720();

    char pad0[0xac];
    unsigned char m_ac;
    unsigned char m_ad;
};

class Class_00492ce0 : public Unk {
public:
    int Func_00492ce0(int a0);
    int Func_00492e20(int a0);

    float m_0;
    float m_4;
    float m_8;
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
    unsigned char Func_00494c20(unsigned char a0);

    char pad0[0xc];
    unsigned char m_c;
    char padd[0x1];
    unsigned char m_e;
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

class Class_004954c0 : public Unk {
public:
    int Func_004954c0();
    int Func_004954e0();

    char pad0[0x4];
    int m_4;
};

class Class_00495500 : public Unk {
public:
    unsigned char Func_00495500(float a0);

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

class Class_00497940 : public Unk {
public:
    int Func_00497940(int a0);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00498370 : public Unk {
public:
    void Func_00498370();

    char pad0[0x10];
    int m_10;
};

class Class_00498e30 : public Unk {
public:
    void Func_00498e30();

    int m_0;
    int m_4;
};

class Class_00498e80 : public Unk {
public:
    int Func_00498e80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00498ef0 : public Unk {
public:
    int Func_00498ef0();

    int m_0;
};

class Class_004990f0 : public Unk {
public:
    int Func_004990f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00499160 : public Unk {
public:
    int Func_00499160();

    int m_0;
};

class Class_00499400 : public Unk {
public:
    int Func_00499400();

    int m_0;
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
    int Func_0049af40();
    void Func_0049af60();
    int Func_0049b0b0(float a0);
    void Func_0049b0d0();

    char pad0[0x1d0];
    unsigned char m_1d0;
    unsigned char m_1d1;
};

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

int Class_00490e80::Func_00490e80(int a0)
{
    int v11;
    int v5;

    if (m_1c == 0) {
        return (int)this | -1;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_10; v5 = v5 + 1) {
        v11 = v5 * 40 + m_1c;
        if (!_stricmp((const char *)a0, (const char *)v11)) {
            return v5;
        }
    }
    return v5 | -1;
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
        this;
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

int Class_004914c0::Func_004914c0()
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

int Class_004914a0::Func_00491620(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004914c0::Func_00491690()
{
    S48 v11;
    int v5;

    if (1) {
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

int Class_00492720::Func_00492720()
{
    return m_ad != 255 ? (int)this - m_ac * 176 + m_ad * 176 : 0;
}

int Class_00492ce0::Func_00492ce0(int a0)
{
    m_0 = m_0 * *(float *)a0;
    m_4 = m_4 * *(float *)(a0 + 4);
    m_8 = m_8 * *(float *)(a0 + 8);
    return (int)this;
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
    g_782f48 - m_d * 6;
}

void Class_00445f40::Func_00494c10()
{
}

unsigned char Class_00494c20::Func_00494c20(unsigned char a0)
{
    return a0 >= m_c && a0 < m_c + m_e ? 1 : 0;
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
    this;
}

void Class_00495420::Func_00495420(int a0)
{
    m_3c = a0;
}

void Class_00495440::Func_00495440()
{
    m_3c = 0;
    this;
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

int Class_004954c0::Func_004954c0()
{
    return Func_00495460(Func_004954e0());
}

int Class_004954c0::Func_004954e0()
{
    int v5;

    v5 = *(int *)(m_4 + 24);
    return v5;
}

unsigned char Class_00495500::Func_00495500(float a0)
{
    float v5;

    v5 = m_8 / (float)m_40;
    return v5 >= a0 ? 1 : 0;
}

void Class_00495540::Func_00495540()
{
    if (((Bits8<2, 2> *)&m_f)->v == 1 || ((Bits8<2, 2> *)&m_f)->v == 2) {
        ((Bits8<2, 2> *)&m_f)->v = 3;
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
    v5;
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

unsigned char Class_004964f0::Func_004964f0()
{
    return m_4;
}

int Class_00496510::Func_00496510()
{
    return (unsigned int)m_34 >> 5 & 0x7ffffff;
}

int Class_00497940::Func_00497940(int a0)
{
    *(S12 *)a0 = *(S12 *)(m_4 + (m_0 - 1) * 14 + 2);
    return a0;
}

void Class_00498370::Func_00498370()
{
    if (m_10 != 0) {
        ((V1_i *)m_10)->Call();
    }
    m_10 = 0;
}

void Class_00498e30::Func_00498e30()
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

int Class_00498ef0::Func_00498ef0()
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

int Class_004990f0::Func_004990f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00499160::Func_00499160()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(8, 0);
    return Func_00408960(0, 0);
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

int Class_00499400::Func_00499400()
{
    S24 v11;
    int v5;

    if (1) {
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
    m_0 = (int)"p_J";
    return Func_004a6170();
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
    this;
}
