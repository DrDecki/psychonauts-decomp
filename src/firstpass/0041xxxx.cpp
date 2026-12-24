// First pass, functions 0x00410000 to 0x0041ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_782fb4_c;
extern float g_7831e4_f;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    bool Func_0040da10(int, int, int, int, float);
    bool Func_0040db70(int);
    int Func_00410d00();
    void Func_00411070(int);
    void Func_004118c0(int, float);
    void Func_00411960(int);
    int Func_004121d0();
    int Func_00412210();
    int Func_00412230(int);
    void Func_004123d0(int, int);
    int Func_00412730(int, int);
    int Func_00412730(int, unsigned char);
    int Func_004127a0();
    int Func_00412b80(int, unsigned char);
    int Func_00412bf0();
    int Func_00412df0(int);
    void Func_00412ed0(int);
    int Func_00412f90();
    int Func_00412ff0();
    int Func_00413050(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    int Func_00413190(int, int);
    int Func_00413250(int, int);
    float Func_00413310();
    float Func_00413530();
    int Func_00413610(int, int, int, int);
    int Func_004137f0(int, int);
    int Func_004138a0(int, int);
    int Func_00413970();
    int Func_004139f0(int, float);
    int Func_00413a90(int);
    void Func_00413b50(int);
    void Func_00413c30(int);
    void Func_00413d00(int);
    int Func_00413e20(int, float);
    int Func_00413f60();
    void Func_004141a0(int);
    int Func_00414770(int, int);
    void Func_00414850(int, int, int);
    int Func_00414990(int, int);
    void Func_00414a40(unsigned short, int);
    int Func_004184e0(int, int);
    int Func_004184e0(int, unsigned char);
    int Func_00418550();
    int Func_00418770(int, int);
    int Func_00418a10(int, int);
    int Func_00418a90(int, int);
    int Func_00418b70(int, float);
    int Func_00418c30();
    int Func_00418c60();
    void Func_00418c80(int, int, int, int);
    void Func_00418c90(int, int, int, int);
    void Func_00418ca0(int, int, int, int);
    void Func_00418cb0(int, int);
    void Func_00418cc0(int, int, int);
    void Func_00418df0(int, int, int, int);
    void Func_00418e00(int, int, int, int, int, int);
    void Func_00418e10(int, int, int);
    void Func_00418e20();
    void Func_00418e30();
    int Func_00418e40();
    void Func_00418e60();
    void Func_00418e70(int, int, int);
    void Func_00418e80();
    void Func_00418e90();
    int Func_00418ee0();
    void Func_00418fd0();
    bool Func_00418ff0();
    void Func_00419600(int, int);
    int Func_004196b0(int, int);
    void Func_00419790(int);
    unsigned char Func_0041b0c0(int, int);
    int Func_0041b160();
    void Func_0041b430();
    int Func_0041b510();
    int Func_0041b5d0();
    void Func_0041b5f0();
    int Func_0041b650(int, int);
    int Func_0041b650(int, unsigned char);
    int Func_0041b6c0();
    int Func_0041b8c0(const char *, int, int, int);
    int Func_0041b8c0(int, int, int, int);
    int Func_0041bc00(int);
    void Func_0041bcb0(int);
    int Func_0041bce0();
    int Func_0041bd90(int);
    int Func_0041bdd0(int);
    void Func_0041be00(int, int, int);
    bool Func_0041bf40(int);
    bool Func_0041bf40(unsigned char);
    bool Func_0041bf70(int, int);
    int Func_0041c0e0(int, int);
    int Func_0041c670(int, int);
    bool Func_0041c9b0(int);
    int Func_0041cb20(int);
    int Func_0041ebc0();
    void Func_0041ec80();
    bool Func_0041ed00(int, int);
    void Func_0041ee10(int);
    int Func_0041f670(int);
    int Func_0041f6b0(int, int);
    bool Func_0041fe50(int);
    bool Func_0041fe70(int, int, int, int, float);
    int Func_0041fea0(int, int);
    int Func_0041fea0(int, unsigned char);
    int Func_004370f0(int, int);
    int Func_00438ca0(int);
    int Func_00682ee0(int);
    int Func_0069d410(int, int);
    bool Func_006a4b80(int);
    int Func_006a5030(int);
    int Func_006a5300(int);
    int Func_006a5de0(int);
};

float Func_00410fa0(int, int);
int Func_00412f30(int, int, int);
int Func_00412f60(int, int, int);
int Func_004135c0(int, float, int);
bool Func_004183d0(int, int, int, int);
int Func_00418ea0(int, int, int);
void Func_0041f450(int, int);
int Func_005cd9f0(int);
bool Func_00695000(int, int);
int Func_006a6e30(int, int, int);

class Class_00408bc0 : public Unk {
public:
    int Func_00412f90();

    char pad0[0x8];
    int m_8;
    int m_c;
};

class Class_00410d00 : public Unk {
public:
    int Func_00410d00();

    float m_0;
    float m_4;
    float m_8;
    char padc[0x18];
    float m_24;
    float m_28;
    float m_2c;
    char pad30[0x8];
    unsigned char m_38;
};

class Class_00411070 : public Unk {
public:
    void Func_00411070(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004118c0 : public Unk {
public:
    void Func_004118c0(int a0, float a1);

    int m_0;
    char pad4[0x4];
    float m_8;
    float m_c;
    unsigned short m_10;
    unsigned short m_12;
    int m_14;
};

class Class_00411960 : public Unk {
public:
    void Func_00411960(int a0);
};

class Class_004121d0 : public Unk {
public:
    int Func_004121d0();

    char pad0[0x8c];
    int m_8c;
};

class Class_00412210 : public Unk {
public:
    int Func_00412210();
    void Func_004123d0(int a0, int a1);

    char pad0[0x84];
    int m_84;
    char pad88[0x4];
    int m_8c;
};

class Class_00412230 : public Unk {
public:
    int Func_00412230(int a0);
};

class Class_00412730 : public Unk {
public:
    int Func_00412730(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004127a0 : public Unk {
public:
    int Func_004127a0();

    int m_0;
};

class Class_00412b80 : public Unk {
public:
    int Func_00412b80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00412bf0 : public Unk {
public:
    int Func_00412bf0();

    int m_0;
};

class Class_00412ed0 : public Unk {
public:
    void Func_00412ed0(int a0);

    int m_0;
    int m_4;
};

class Class_00413050 : public Unk {
public:
    int Func_00413050(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004130b0 : public Unk {
public:
    int Func_004130b0(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413100 : public Unk {
public:
    int Func_00413100(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413150 : public Unk {
public:
    int Func_00413150(float a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413190 : public Unk {
public:
    int Func_00413190(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413250 : public Unk {
public:
    int Func_00413250(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413530 : public Unk {
public:
    float Func_00413530();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413610 : public Unk {
public:
    int Func_00413610(int a0, int a1, int a2, int a3);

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

class Class_004137f0 : public Unk {
public:
    int Func_004137f0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
};

class Class_004138a0 : public Unk {
public:
    int Func_004138a0(int a0, int a1);

    S12 m_0;
    char padc[0x18];
    float m_24;
};

class Class_00413970 : public Unk {
public:
    int Func_00413970();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004139f0 : public Unk {
public:
    int Func_004139f0(int a0, float a1);

    S12 m_0;
};

class Class_00413a90 : public Unk {
public:
    int Func_00413a90(int a0);

    S12 m_0;
};

class Class_00413b50 : public Unk {
public:
    void Func_00413b50(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00413c30 : public Unk {
public:
    void Func_00413c30(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00413d00 : public Unk {
public:
    void Func_00413d00(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00413e20 : public Unk {
public:
    int Func_00413e20(int a0, float a1);
};

class Class_00413f60 : public Unk {
public:
    int Func_00413f60();

    char pad0[0x1c];
    int m_1c;
    char pad20[0x18];
    int m_38;
};

class Class_004141a0 : public Unk {
public:
    void Func_004141a0(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x8];
    int m_1c;
};

class Class_00414850 : public Unk {
public:
    void Func_00414850(int a0, int a1, int a2);

    char pad0[0xc];
    int m_c;
    char pad10[0x8];
    int m_18;
};

class Class_00414990 : public Unk {
public:
    int Func_00414990(int a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x8];
    int m_18;
};

class Class_00414a40 : public Unk {
public:
    void Func_00414a40(unsigned short a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x8];
    int m_18;
    int m_1c;
};

class Class_004184e0 : public Unk {
public:
    int Func_004184e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00418550 : public Unk {
public:
    int Func_00418550();

    int m_0;
};

class Class_00418a90 : public Unk {
public:
    int Func_00418a90(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00418b70 : public Unk {
public:
    int Func_00418b70(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00418c30 : public Unk {
public:
    int Func_00418c30();

    int m_0;
};

class Class_00418c60 : public Unk {
public:
    int Func_00418c60();
};

class Class_00418c80 : public Unk {
public:
    void Func_00418c80(int a0, int a1, int a2, int a3);
};

class Class_00418c90 : public Unk {
public:
    void Func_00418c90(int a0, int a1, int a2, int a3);
};

class Class_00418ca0 : public Unk {
public:
    void Func_00418ca0(int a0, int a1, int a2, int a3);
};

class Class_00418cb0 : public Unk {
public:
    void Func_00418cb0(int a0, int a1);
};

class Class_00418cc0 : public Unk {
public:
    void Func_00418cc0(int a0, int a1, int a2);
};

class Class_00418df0 : public Unk {
public:
    void Func_00418df0(int a0, int a1, int a2, int a3);
};

class Class_00418e00 : public Unk {
public:
    void Func_00418e00(int a0, int a1, int a2, int a3, int a4, int a5);
};

class Class_00418e10 : public Unk {
public:
    void Func_00418e10(int a0, int a1, int a2);
};

class Class_00418e20 : public Unk {
public:
    void Func_00418e20();
};

class Class_00418e30 : public Unk {
public:
    void Func_00418e30();
};

class Class_00418e40 : public Unk {
public:
    int Func_00418e40();

    int m_0;
};

class Class_00418e60 : public Unk {
public:
    void Func_00418e60();
};

class Class_00418e70 : public Unk {
public:
    void Func_00418e70(int a0, int a1, int a2);
};

class Class_00418e80 : public Unk {
public:
    void Func_00418e80();
};

class Class_00418e90 : public Unk {
public:
    void Func_00418e90();
};

class Class_00418ee0 : public Unk {
public:
    int Func_00418ee0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00418fd0 : public Unk {
public:
    void Func_00418fd0();

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_00418ff0 : public Unk {
public:
    bool Func_00418ff0();

    int m_0;
};

class Class_00419600 : public Unk {
public:
    void Func_00419600(int a0, int a1);
};

class Class_00419790 : public Unk {
public:
    void Func_00419790(int a0);

    int m_0;
};

class Class_0041b0c0 : public Unk {
public:
    unsigned char Func_0041b0c0(int a0, int a1);

    int m_0;
};

class Class_0041b160 : public Unk {
public:
    int Func_0041b160();

    int m_0;
};

class Class_0041b430 : public Unk {
public:
    void Func_0041b430();

    int m_0;
};

class Class_0041b510 : public Unk {
public:
    int Func_0041b510();

    char pad0[0x54];
    int m_54;
    char pad58[0xc];
    float m_64;
    float m_68;
};

class Class_0041b5d0 : public Unk {
public:
    int Func_0041b5d0();
    void Func_0041b5f0();

    char pad0[0x50];
    int m_50;
    int m_54;
};

class Class_0041b650 : public Unk {
public:
    int Func_0041b650(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0041b6c0 : public Unk {
public:
    int Func_0041b6c0();

    int m_0;
};

class Class_0041b8c0 : public Unk {
public:
    int Func_0041b8c0(int a0, int a1, int a2, int a3);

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

class Class_0041bcb0 : public Unk {
public:
    void Func_0041bcb0(int a0);
    int Func_0041bd90(int a0);
    int Func_0041bdd0(int a0);
    void Func_0041be00(int a0, int a1, int a2);

    char pad0[0x18];
    int m_18;
};

class Class_0041bf40 : public Unk {
public:
    bool Func_0041bf40(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_0041c0e0 : public Unk {
public:
    int Func_0041c0e0(int a0, int a1);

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

class Class_0041c670 : public Unk {
public:
    int Func_0041c670(int a0, int a1);

    int m_0;
    char pad4[0x3c];
    unsigned char m_40;
    char pad41[0x3];
    int m_44;
    unsigned char m_48;
    char pad49[0x1b];
    int m_64;
    int m_68;
};

class Class_0041c9b0 : public Unk {
public:
    bool Func_0041c9b0(int a0);
};

class Class_0041cb20 : public Unk {
public:
    int Func_0041cb20(int a0);

    char pad0[0x14];
    int m_14;
    char pad18[0x14];
    int m_2c;
};

class Class_0041ebc0 : public Unk {
public:
    int Func_0041ebc0();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x24];
    int m_30;
    int m_34;
    char pad38[0x4];
    int m_3c;
    int m_40;
};

class Class_0041ec80 : public Unk {
public:
    void Func_0041ec80();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0041ed00 : public Unk {
public:
    bool Func_0041ed00(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0041ee10 : public Unk {
public:
    void Func_0041ee10(int a0);
};

class Class_0041f6b0 : public Unk {
public:
    int Func_0041f6b0(int a0, int a1);

    int m_0;
    char pad4[0x60];
    int m_64;
};

class Class_0041fe50 : public Unk {
public:
    bool Func_0041fe50(int a0);

    int m_0;
};

class Class_0041fe70 : public Unk {
public:
    bool Func_0041fe70(int a0, int a1, int a2, int a3, float a4);

    int m_0;
};

class Class_0041fea0 : public Unk {
public:
    int Func_0041fea0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

int Class_00410d00::Func_00410d00()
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
    m_24 = 0.0f;
    m_28 = 0.0f;
    m_2c = 0.0f;
    ((Bits8<0, 1> *)&m_38)->v = 0;
    ((Bits8<1, 1> *)&m_38)->v = 0;
    ((Bits8<2, 1> *)&m_38)->v = 0;
    return (int)this;
}

float Func_00410fa0(int a0, int a1)
{
    S60 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a0)->Func_00401e20((int)&v5, a1);
    v11 = ((Unk *)(a1 + 24))->Func_00401900((int)&v5);
    if (v11 < 0.0f) {
    } else {
        if (v11 > *(float *)(a1 + 36)) {
            *(S12 *)&v5 = *(S12 *)((Unk *)a0)->Func_00401e20((int)&v26, a1 + 12);
        } else {
            ((Unk *)a1)->Func_00401dc0((int)&v21, Func_004135c0((int)&v28, v11, a1 + 24));
            *(S12 *)&v5 = *(S12 *)((Unk *)a0)->Func_00401e20((int)&v39, (int)&v21);
        }
    }
    return ((Unk *)&v5)->Func_00413530();
}

void Class_00411070::Func_00411070(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(m_0 + 148) - 1;
    for (; v5 > m_4; v5 = v5 - 1) {
        v11 = ((int *)(m_0 + 20))[v5];
        *(int *)(*(int *)v11 + 148) = *(int *)(*(int *)v11 + 148) - 1;
        ((int *)(*(int *)v11 + 20))[*(int *)(v11 + 4)] = 0;
        *(int *)(v11 + 4) = -2;
    }
    if (a0 != 0) {
        v26 = m_8 + a0;
        v21 = m_0;
        ((Unk *)v21)->Func_006a4b80(v26);
        *(int *)(v21 + 8) = v26;
    }
}

void Class_004118c0::Func_004118c0(int a0, float a1)
{
    m_0 = *(int *)(a0 + 124);
    m_8 = a1 == 0.0f ? 0.0f : *(float *)(a0 + 44) / a1;
    m_c = 0.0f;
    m_10 = *(unsigned short *)(a0 + 128);
    m_12 = *(unsigned short *)(a0 + 132);
    m_14 = *(int *)(a0 + 168);
    *(S12 *)((int)this + 24) = *(S12 *)(a0 + 144);
}

void Class_00411960::Func_00411960(int a0)
{
    S12 v11;
    S12 v5;

    ((Unk *)a0)->Func_004137f0((int)&v5, (int)this + 24);
    *(S12 *)((int)this + 24) = *(S12 *)&v5;
}

int Class_004121d0::Func_004121d0()
{
    int v5;

    v5 = m_8c;
    if (v5 == 0) {
        return 0;
    }
    while (*(int *)(v5 + 16) != 0) {
        v5 = *(int *)(v5 + 16);
    }
    return v5;
}

int Class_00412210::Func_00412210()
{
    return m_8c;
}

int Class_00412230::Func_00412230(int a0)
{
    *(S16 *)a0 = *(S16 *)((int)this + 176);
    return a0;
}

void Class_00412210::Func_004123d0(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v21 = m_84;
    v11 = *(int *)(*(int *)(Func_00412210() + 24) + 128);
    v5 = v21 * 20 + *(int *)(v11 + 12);
    *(int *)a0 = *(int *)(v5 + 16) & 255;
    *(int *)a1 = (unsigned int)*(int *)(v5 + 16) >> 8 & 0x7fffff;
}

int Class_00412730::Func_00412730(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004127a0::Func_004127a0()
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

int Class_00412b80::Func_00412b80(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00412bf0::Func_00412bf0()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}

void Class_00412ed0::Func_00412ed0(int a0)
{
    S16 v5;

    (int)memmove((void *)(*(int *)a0 + *(int *)(a0 + 4) * 4), (const void *)m_0, m_4 << 2);
    *(int *)(a0 + 4) = *(int *)(a0 + 4) + m_4;
    ((Unk *)(a0 + 8))->Func_00411070(*(int *)(a0 + 4) << 2);
}

int Func_00412f30(int a0, int a1, int a2)
{
    S12 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00412ff0();
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5 * 8;
}

int Func_00412f60(int a0, int a1, int a2)
{
    S12 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00412f90();
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 12 + *(int *)(a1 + 8);
}

int Class_00408bc0::Func_00412f90()
{
    S32 v11;
    int v5;

    if (m_c == -2) {
        v5 = Func_00408bc0(12, 1, 0);
    } else {
        v5 = m_c;
        m_c = *(int *)(m_8 + v5 * 12 + 8);
    }
    *(int *)(m_8 + v5 * 12 + 8) = -1;
    return v5;
}

int Class_00413050::Func_00413050(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1 * m_0;
    v11 = *(float *)(a1 + 4) * m_4;
    v5 = *(float *)(a1 + 8) * m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004130b0::Func_004130b0(int a0)
{
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    return (int)this;
}

int Class_00413100::Func_00413100(int a0)
{
    m_0 = m_0 - *(float *)a0;
    m_4 = m_4 - *(float *)(a0 + 4);
    m_8 = m_8 - *(float *)(a0 + 8);
    return (int)this;
}

int Class_00413150::Func_00413150(float a0)
{
    m_0 = m_0 * a0;
    m_4 = m_4 * a0;
    m_8 = m_8 * a0;
    return (int)this;
}

int Class_00413190::Func_00413190(int a0, int a1)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_8;
    v5 = *(float *)(a1 + 8);
    if (v11 > v5) {
        v45 = v11;
    } else {
        v45 = v5;
    }
    v26 = m_4;
    v21 = *(float *)(a1 + 4);
    if (v26 > v21) {
        v59 = v26;
    } else {
        v59 = v21;
    }
    v39 = m_0;
    v28 = *(float *)a1;
    if (v39 > v28) {
        v70 = v39;
    } else {
        v70 = v28;
    }
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    return a0;
}

int Class_00413250::Func_00413250(int a0, int a1)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_8;
    v5 = *(float *)(a1 + 8);
    if (v11 < v5) {
        v45 = v11;
    } else {
        v45 = v5;
    }
    v26 = m_4;
    v21 = *(float *)(a1 + 4);
    if (v26 < v21) {
        v59 = v26;
    } else {
        v59 = v21;
    }
    v39 = m_0;
    v28 = *(float *)a1;
    if (v39 < v28) {
        v70 = v39;
    } else {
        v70 = v28;
    }
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    return a0;
}

float Class_00413530::Func_00413530()
{
    return m_0 * m_0 + m_4 * m_4 + m_8 * m_8;
}

int Func_004135c0(int a0, float a1, int a2)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a2 * a1;
    v11 = *(float *)(a2 + 4) * a1;
    v5 = *(float *)(a2 + 8) * a1;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_00413610::Func_00413610(int a0, int a1, int a2, int a3)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = 0.0f;
    m_10 = *(float *)a1;
    m_14 = *(float *)(a1 + 4);
    m_18 = *(float *)(a1 + 8);
    m_1c = 0.0f;
    m_20 = *(float *)a2;
    m_24 = *(float *)(a2 + 4);
    m_28 = *(float *)(a2 + 8);
    m_2c = 0.0f;
    m_30 = *(float *)a3;
    m_34 = *(float *)(a3 + 4);
    m_38 = *(float *)(a3 + 8);
    m_3c = 1.0f;
    return (int)this;
}

int Class_004137f0::Func_004137f0(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = m_20 * *(float *)(a1 + 8) + (m_10 * *(float *)(a1 + 4) + m_0 * *(float *)a1);
    v11 = m_24 * *(float *)(a1 + 8) + (m_14 * *(float *)(a1 + 4) + m_4 * *(float *)a1);
    v5 = m_28 * *(float *)(a1 + 8) + (m_18 * *(float *)(a1 + 4) + m_8 * *(float *)a1);
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004138a0::Func_004138a0(int a0, int a1)
{
    S32 v26;
    int v21;
    int v11;
    S12 v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v11 = (int)this + 12;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 24;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a1;
    *(S12 *)((int)this + 24) = *(S12 *)((Unk *)a1)->Func_00401e20((int)&v5, a0);
    m_24 = ((Unk *)((int)this + 24))->Func_00413310();  // Vector3::Normalize
    return (int)this;
}

int Class_00413970::Func_00413970()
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
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    v11 = (int)this + 12;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    return (int)this;
}

int Class_004139f0::Func_004139f0(int a0, float a1)
{
    S12 v39;
    int v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v28 = (int)this + 12;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_0 = *(S12 *)a0;
    v21 = a1;
    v11 = a1;
    v5 = a1;
    *(S12 *)((int)this + 12) = *(S12 *)((Unk *)a0)->Func_00401dc0((int)&v26, (int)&v21);
    return (int)this;
}

int Class_00413a90::Func_00413a90(int a0)
{
    S24 v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v39 = (int)this + 12;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v70 = *(float *)(a0 + 12);
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a0 + 12);
    v21 = v70;
    v11 = v59;
    v5 = v45;
    m_0 = *(S12 *)((Unk *)a0)->Func_00401e20((int)&v26, (int)&v21);
    *(S12 *)((int)this + 12) = *(S12 *)((Unk *)a0)->Func_00401dc0((int)&v28, (int)&v21);
    return (int)this;
}

void Class_00413b50::Func_00413b50(int a0)
{
    if (*(float *)a0 < m_0) {
        m_0 = *(float *)a0;
    } else {
        if (*(float *)a0 > m_c) {
            m_c = *(float *)a0;
        }
    }
    if (*(float *)(a0 + 4) < m_4) {
        m_4 = *(float *)(a0 + 4);
    } else {
        if (*(float *)(a0 + 4) > m_10) {
            m_10 = *(float *)(a0 + 4);
        }
    }
    if (*(float *)(a0 + 8) < m_8) {
        m_8 = *(float *)(a0 + 8);
        return;
    }
    if (*(float *)(a0 + 8) > m_14) {
        m_14 = *(float *)(a0 + 8);
    }
}

void Class_00413c30::Func_00413c30(int a0)
{
    if (*(float *)a0 < m_0) {
        m_0 = *(float *)a0;
    }
    if (*(float *)(a0 + 4) < m_4) {
        m_4 = *(float *)(a0 + 4);
    }
    if (*(float *)(a0 + 8) < m_8) {
        m_8 = *(float *)(a0 + 8);
    }
    if (*(float *)(a0 + 12) > m_c) {
        m_c = *(float *)(a0 + 12);
    }
    if (*(float *)(a0 + 16) > m_10) {
        m_10 = *(float *)(a0 + 16);
    }
    if (*(float *)(a0 + 20) > m_14) {
        m_14 = *(float *)(a0 + 20);
    }
}

void Class_00413d00::Func_00413d00(int a0)
{
    if (*(float *)a0 - *(float *)(a0 + 12) < m_0) {
        m_0 = *(float *)a0 - *(float *)(a0 + 12);
    } else {
        if (*(float *)a0 + *(float *)(a0 + 12) > m_c) {
            m_c = *(float *)a0 + *(float *)(a0 + 12);
        }
    }
    if (*(float *)(a0 + 4) - *(float *)(a0 + 12) < m_4) {
        m_4 = *(float *)(a0 + 4) - *(float *)(a0 + 12);
    } else {
        if (*(float *)(a0 + 4) + *(float *)(a0 + 12) > m_10) {
            m_10 = *(float *)(a0 + 4) + *(float *)(a0 + 12);
        }
    }
    if (*(float *)(a0 + 8) - *(float *)(a0 + 12) < m_8) {
        m_8 = *(float *)(a0 + 8) - *(float *)(a0 + 12);
        return;
    }
    if (*(float *)(a0 + 8) + *(float *)(a0 + 12) > m_14) {
        m_14 = *(float *)(a0 + 8) + *(float *)(a0 + 12);
    }
}

int Class_00413e20::Func_00413e20(int a0, float a1)
{
    int v70;
    int v59;
    int v45;
    S24 v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    v21 = a1;
    v11 = a1;
    v5 = a1;
    v70 = ((Unk *)((int)this + 12))->Func_00401dc0((int)&v26, (int)&v21);
    v59 = Func_00401e20((int)&v28, (int)&v21);
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    v45 = a0 + 12;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    *(S12 *)a0 = *(S12 *)v59;
    *(S12 *)(a0 + 12) = *(S12 *)v70;
    return a0;
}

int Class_00413f60::Func_00413f60()
{
    int v11;
    int v5;

    ((Unk *)((int)this + 4))->Func_004184e0(13, 0);
    ((Unk *)((int)this + 16))->Func_00418770(13, 0);
    m_1c = 0;
    v11 = (int)this + 32;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v5 = v11 + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    *(S12 *)v11 = g_7952b8_v3;
    *(S12 *)(v11 + 12) = g_7952b8_v3;
    m_38 = -1;
    return (int)this;
}

void Class_004141a0::Func_004141a0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = ((unsigned int)m_4 >> 5 & 0x7ffffff) * 20;
    v5 = ((unsigned int)m_10 >> 5 & 0x7ffffff) * 12;
    v21 = *(int *)(m_1c + 20) * 24 + *(int *)(m_1c + 24) * 4 + *(int *)(m_1c + 28) * 4;
    v11 = v26 + v5 + v21;
}

void Class_00414850::Func_00414850(int a0, int a1, int a2)
{
    S12 v93;
    int v92;
    int v91;
    S36 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = a0 * 20 + m_c;
    *(S12 *)a1 = *(S12 *)(m_18 + *(unsigned short *)(v5 + 4) * 12);
    *(S12 *)(a1 + 12) = *(S12 *)(m_18 + *(unsigned short *)(v5 + 6) * 12);
    *(S12 *)(a1 + 24) = *(S12 *)(m_18 + *(unsigned short *)(v5 + 8) * 12);
    v92 = ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v91 = ((Unk *)(a1 + 24))->Func_00401e20((int)&v26, a1);
    ((Unk *)v91)->Func_00418a10((int)&v28, v92);
    Func_004135c0((int)&v11, *(float *)(v5 + 12), (int)&v28);
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    *(S12 *)&v70 = *(S12 *)&v11;
    v39 = -((Unk *)&v70)->Func_00401900(a1);
    *(S16 *)a2 = *(S16 *)&v70;
    a2;
}

int Class_00414990::Func_00414990(int a0, int a1)
{
    S12 v91;
    int v83;
    int v70;
    S36 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a1 * 20 + m_c;
    v26 = *(unsigned short *)(v5 + 4) * 12 + m_18;
    v11 = *(unsigned short *)(v5 + 6) * 12 + m_18;
    v21 = *(unsigned short *)(v5 + 8) * 12 + m_18;
    v83 = ((Unk *)v11)->Func_00401e20((int)&v28, v26);
    v70 = ((Unk *)v21)->Func_00401e20((int)&v39, v26);
    ((Unk *)v70)->Func_00418a10((int)&v45, v83);
    Func_004135c0(a0, *(float *)(v5 + 12), (int)&v45);
    return a0;
}

void Class_00414a40::Func_00414a40(unsigned short a0, int a1)
{
    S24 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v59 = a0 * 12 + m_18;
    v21 = ((Unk *)m_1c)->Func_0069d410(v59, 0);
    v5 = *(int *)(m_1c + 36) + (v21 & -0x400001) * 4;
    v26 = *(int *)v5 & 0x7ffff;
    v11 = (unsigned int)*(int *)v5 >> 19 & 0x1fff;
    v28 = 0;
    for (; (unsigned int)v28 < v11; v28 = v28 + 1) {
        v39 = ((int *)*(int *)(m_1c + 40))[v26 + v28];
        v45 = v39 * 20 + m_c;
        if (*(unsigned short *)(v45 + 4) == a0 || *(unsigned short *)(v45 + 6) == a0 || *(unsigned short *)(v45 + 8) == a0) {
            ((Unk *)a1)->Func_00412df0((int)&v39);
        }
    }
}

bool Func_004183d0(int a0, int a1, int a2, int a3)
{
    int v70;
    S8 v59;
    int v45;
    S36 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a1;
    v5 = *(int *)(v11 + 16) + a2 * 4;
    v21 = 0;
    for (; (unsigned int)v21 < a3; v21 = v21 + 1) {
        v28 = ((int *)v5)[v21];
        ((Unk *)*(int *)(v11 + 20))->Func_00414770((int)&v39, v28);
        v26 = Elem<12, 20>(*(int *)(v11 + 20), v28);
        if (*(unsigned short *)(v26 + 10) == *(unsigned short *)(v11 + 40)) {
            continue;
        }
        *(unsigned short *)(v26 + 10) = *(unsigned short *)(v11 + 40);
        if (!(*(int *)v26 & *(int *)(v11 + 8))) {
            continue;
        }
        if (!(1 << ((unsigned int)*(int *)v26 >> 22 & 3) & *(int *)(v11 + 12))) {
            continue;
        }
        if (Func_00695000((int)&v39, v11 + 24)) {
            v70 = *(int *)v11;
            v45 = ((Unk *)v70)->Func_00408ca0(4, 0);
            *(int *)v45 = v28;
            *(int *)(v11 + 44) = *(int *)(v11 + 44) + 1;
        }
    }
    return true;
}

int Class_004184e0::Func_004184e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00418550::Func_00418550()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(20, 0);
    return Func_00408960(0, 0);
}

int Class_00418a90::Func_00418a90(int a0, int a1)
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

int Class_00418b70::Func_00418b70(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = a1 * m_0;
    v21 = a1 * m_4;
    v11 = a1 * m_8;
    v5 = a1 * m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00418c30::Func_00418c30()
{
    m_0 = 0;
    ((Unk *)((int)this + 4))->Func_00412730(0, 0);
    return (int)this;
}

int Class_00418c60::Func_00418c60()
{
    S52 v5;

    return ((Unk *)((int)this + 4))->Func_004127a0();
}

void Class_00418c80::Func_00418c80(int a0, int a1, int a2, int a3)
{
}

void Class_00418c90::Func_00418c90(int a0, int a1, int a2, int a3)
{
}

void Class_00418ca0::Func_00418ca0(int a0, int a1, int a2, int a3)
{
}

void Class_00418cb0::Func_00418cb0(int a0, int a1)
{
}

void Class_00418cc0::Func_00418cc0(int a0, int a1, int a2)
{
}

void Class_00418df0::Func_00418df0(int a0, int a1, int a2, int a3)
{
}

void Class_00418e00::Func_00418e00(int a0, int a1, int a2, int a3, int a4, int a5)
{
}

void Class_00418e10::Func_00418e10(int a0, int a1, int a2)
{
}

void Class_00418e20::Func_00418e20()
{
}

void Class_00418e30::Func_00418e30()
{
}

int Class_00418e40::Func_00418e40()
{
    m_0 = 0;
    return (int)this;
}

void Class_00418e60::Func_00418e60()
{
}

void Class_00418e70::Func_00418e70(int a0, int a1, int a2)
{
}

void Class_00418e80::Func_00418e80()
{
}

void Class_00418e90::Func_00418e90()
{
}

int Func_00418ea0(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(16, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return (v5 << 4) + *(int *)(a1 + 8);
}

int Class_00418ee0::Func_00418ee0()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0041b8c0("Decals", 4, 1, 23) : 0;
    return (int)this;
}

void Class_00418fd0::Func_00418fd0()
{
    ((Unk *)m_0)->Func_0041bce0();
    m_c = 0;
}

bool Class_00418ff0::Func_00418ff0()
{
    return ((Unk *)m_0)->Func_0041bf40(0);
}

void Class_00419600::Func_00419600(int a0, int a1)
{
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = *(int *)(a1 + 44);
    v11 = v28;
    while (v11 != 0) {
        v39 = v11;
        v11 = *(int *)v11;
        v21 = *(int *)(v39 + 8);
        if (((Bits8<0, 1> *)&*(unsigned char *)(v21 + 148))->v) {
            Func_004196b0(a0, v21);
        }
    }
    v45 = *(int *)(a1 + 20);
    v5 = v45;
    while (v5 != 0) {
        v59 = v5;
        v5 = *(int *)v5;
        v26 = *(int *)(v59 + 8);
        v70 = *(unsigned char *)(v26 + 72);
        if (!v70) {
            Func_00419600(a0, v26);
        }
    }
}

void Class_00419790::Func_00419790(int a0)
{
    int v5;

    if (a0 != 0) {
        v5 = ((Unk *)m_0)->Func_0041bd90(a0);
        if (v5 != 0) {
            ((Unk *)m_0)->Func_0041bcb0(a0);
        }
    }
}

unsigned char Class_0041b0c0::Func_0041b0c0(int a0, int a1)
{
    unsigned char v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = 0;
    v11 = Elem<24, 108>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0))) {
            if (a0 == 0 || *(int *)(v11 + 68) == a0) {
                if (a1 == 0 || *(int *)(v11 + 4) == a1) {
                    ((Unk *)m_0)->Func_0041bc00(v11);
                    v21 = 1;
                }
            }
        }
    }
    return v21;
}

int Class_0041b160::Func_0041b160()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v21 = *(int *)(m_0 + 12) * 108 + v21;
    v5 = 0;
    v11 = Elem<24, 108>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0))) {
            v26 = 0;
            for (; v26 < *(int *)(v11 + 84); v26 = v26 + 1) {
                if (*(int *)(*(int *)(v11 + 80) + v26 * 12 + 8) != 0) {
                    v21 = v21 + *(int *)(*(int *)(v11 + 80) + v26 * 12 + 4) * 3 * 2 + 20;
                }
            }
        }
    }
    return v21;
}

void Class_0041b430::Func_0041b430()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = Elem<24, 108>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(v11 + 64) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 64) + 100) & 3) != 0))) {
            ((Unk *)m_0)->Func_0041bc00(v11);
        }
    }
}

int Class_0041b510::Func_0041b510()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 16;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 52;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    ((Unk *)((int)this + 72))->Func_0041b650(0, 0);
    m_54 = 0;
    m_64 = 0.0f;
    m_68 = 0.0f;
    return (int)this;
}

int Class_0041b5d0::Func_0041b5d0()
{
    S52 v5;

    Func_0041b5f0();
    return ((Unk *)((int)this + 72))->Func_0041b6c0();
}

void Class_0041b5d0::Func_0041b5f0()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_54; v5 = v5 + 1) {
        v11 = v5 * 12 + m_50;
        if (*(int *)(v11 + 8) != 0) {
            ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682ee0(*(int *)(v11 + 8));
        }
    }
}

int Class_0041b650::Func_0041b650(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_0041b6c0::Func_0041b6c0()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}

int Class_0041b8c0::Func_0041b8c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 108, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 108 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0041bcb0::Func_0041bcb0(int a0)
{
    int v5;

    v5 = Func_0041bd90(a0);
    if (v5 != 0) {
        Func_0041bc00(v5);
    }
}

int Class_0041bcb0::Func_0041bd90(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 108 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0041bcb0::Func_0041bdd0(int a0)
{
    int v5;

    v5 = Func_0041bd90(a0);
    return v5;
}

void Class_0041bcb0::Func_0041be00(int a0, int a1, int a2)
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
            v21 = Func_0041bdd0(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0041bdd0(((int *)a0)[v28]);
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

bool Class_0041bf40::Func_0041bf40(unsigned char a0)
{
    return Func_0041bf70(m_1c, a0);
}

int Class_0041c0e0::Func_0041c0e0(int a0, int a1)
{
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

    v117 = m_30 * *(float *)(a1 + 12) + (m_20 * *(float *)(a1 + 8) + (m_10 * *(float *)(a1 + 4) + m_0 * *(float *)a1));
    v113 = m_34 * *(float *)(a1 + 12) + (m_24 * *(float *)(a1 + 8) + (m_14 * *(float *)(a1 + 4) + m_4 * *(float *)a1));
    v94 = m_38 * *(float *)(a1 + 12) + (m_28 * *(float *)(a1 + 8) + (m_18 * *(float *)(a1 + 4) + m_8 * *(float *)a1));
    v93 = m_3c * *(float *)(a1 + 12) + (m_2c * *(float *)(a1 + 8) + (m_1c * *(float *)(a1 + 4) + m_c * *(float *)a1));
    v92 = m_30 * *(float *)(a1 + 28) + (m_20 * *(float *)(a1 + 24) + (m_10 * *(float *)(a1 + 20) + m_0 * *(float *)(a1 + 16)));
    v91 = m_34 * *(float *)(a1 + 28) + (m_24 * *(float *)(a1 + 24) + (m_14 * *(float *)(a1 + 20) + m_4 * *(float *)(a1 + 16)));
    v83 = m_38 * *(float *)(a1 + 28) + (m_28 * *(float *)(a1 + 24) + (m_18 * *(float *)(a1 + 20) + m_8 * *(float *)(a1 + 16)));
    v70 = m_3c * *(float *)(a1 + 28) + (m_2c * *(float *)(a1 + 24) + (m_1c * *(float *)(a1 + 20) + m_c * *(float *)(a1 + 16)));
    v59 = m_30 * *(float *)(a1 + 44) + (m_20 * *(float *)(a1 + 40) + (m_10 * *(float *)(a1 + 36) + m_0 * *(float *)(a1 + 32)));
    v45 = m_34 * *(float *)(a1 + 44) + (m_24 * *(float *)(a1 + 40) + (m_14 * *(float *)(a1 + 36) + m_4 * *(float *)(a1 + 32)));
    v39 = m_38 * *(float *)(a1 + 44) + (m_28 * *(float *)(a1 + 40) + (m_18 * *(float *)(a1 + 36) + m_8 * *(float *)(a1 + 32)));
    v28 = m_3c * *(float *)(a1 + 44) + (m_2c * *(float *)(a1 + 40) + (m_1c * *(float *)(a1 + 36) + m_c * *(float *)(a1 + 32)));
    v26 = m_30 * *(float *)(a1 + 60) + (m_20 * *(float *)(a1 + 56) + (m_10 * *(float *)(a1 + 52) + m_0 * *(float *)(a1 + 48)));
    v21 = m_34 * *(float *)(a1 + 60) + (m_24 * *(float *)(a1 + 56) + (m_14 * *(float *)(a1 + 52) + m_4 * *(float *)(a1 + 48)));
    v11 = m_38 * *(float *)(a1 + 60) + (m_28 * *(float *)(a1 + 56) + (m_18 * *(float *)(a1 + 52) + m_8 * *(float *)(a1 + 48)));
    v5 = m_3c * *(float *)(a1 + 60) + (m_2c * *(float *)(a1 + 56) + (m_1c * *(float *)(a1 + 52) + m_c * *(float *)(a1 + 48)));
    *(float *)a0 = v117;
    *(float *)(a0 + 4) = v113;
    *(float *)(a0 + 8) = v94;
    *(float *)(a0 + 12) = v93;
    *(float *)(a0 + 16) = v92;
    *(float *)(a0 + 20) = v91;
    *(float *)(a0 + 24) = v83;
    *(float *)(a0 + 28) = v70;
    *(float *)(a0 + 32) = v59;
    *(float *)(a0 + 36) = v45;
    *(float *)(a0 + 40) = v39;
    *(float *)(a0 + 44) = v28;
    *(float *)(a0 + 48) = v26;
    *(float *)(a0 + 52) = v21;
    *(float *)(a0 + 56) = v11;
    *(float *)(a0 + 60) = v5;
    return a0;
}

int Class_0041c670::Func_0041c670(int a0, int a1)
{
    int v39;
    S20 v28;
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    m_0 = a1 != 0 ? a1 : (int)&g_782fb4_c;
    v11 = (int)this + 4;
    ((Unk *)v11)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v26 = (int)this + 28;
    ((Unk *)v26)->Func_006a5030(1);  // ContextListBase::ContextListBase
    ((Unk *)((int)this + 52))->Func_0041fea0(0, 0);
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    ((Unk *)((int)this + 76))->Func_00413970();
    m_64 = a0;
    m_68 = 0;
    v39 = (int)this + 108;
    ((Unk *)v39)->Func_006a5030(1);  // ContextListBase::ContextListBase
    return (int)this;
}

bool Class_0041c9b0::Func_0041c9b0(int a0)
{
    int v5;

    v5 = (int)this;
    for (; v5 != 0; v5 = *(int *)(v5 + 104)) {
        if (v5 == a0) {
            return true;
        }
    }
    return false;
}

int Class_0041cb20::Func_0041cb20(int a0)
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

    v39 = m_2c;
    v21 = v39;
    while (v21 != 0) {
        v45 = v21;
        v21 = *(int *)v21;
        v26 = *(int *)(v45 + 8);
        v5 = ((Unk *)v26)->Func_00438ca0(a0);
        if (v5 != 0) {
            return v5;
        }
    }
    v59 = m_14;
    v11 = v59;
    while (v11 != 0) {
        v70 = v11;
        v11 = *(int *)v11;
        v28 = *(int *)(v70 + 8);
        v5 = ((Unk *)v28)->Func_0041cb20(a0);
        if (v5 != 0) {
            return v5;
        }
    }
    return 0;
}

int Class_0041ebc0::Func_0041ebc0()
{
    int v21;
    int v11;
    int v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 36;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_30 = -1;
    m_34 = -1;
    m_3c = 0;
    m_40 = 0;
    return (int)this;
}

void Class_0041ec80::Func_0041ec80()
{
    if (m_0 != 0) {
        Func_006a6e30(m_0, 26, 1);  // FreeFileName
        m_0 = 0;
    }
    if (m_4 != 0) {
        Func_006a6e30(m_4, 26, 1);  // FreeFileName
        m_4 = 0;
    }
    if (m_8 != 0) {
        Func_006a6e30(m_8, 26, 1);  // FreeFileName
        m_8 = 0;
    }
}

bool Class_0041ed00::Func_0041ed00(int a0, int a1)
{
    int v5;

    m_0 = ((Unk *)a0)->Func_006a5de0(26);
    m_4 = ((Unk *)a0)->Func_006a5de0(26);
    Func_005cd9f0(m_4);
    ((V2_iii *)a0)->Call((int)&v5, 4);
    if (v5 != 0) {
        m_8 = ((Unk *)a0)->Func_006a5de0(26);
    }
    ((V2_iii *)a0)->Call((int)this + 12, 12);
    ((V2_iii *)a0)->Call((int)this + 24, 12);
    ((V2_iii *)a0)->Call((int)this + 36, 12);
    ((Unk *)((int)this + 24))->Func_00413150(g_7831e4_f);
    ((V2_iii *)a0)->Call((int)this + 56, 4);
    if ((unsigned int)a1 < 0x12f) {
        return true;
    }
    ((V2_iii *)a0)->Call((int)this + 48, 4);
    ((V2_iii *)a0)->Call((int)this + 52, 4);
    return true;
}

void Class_0041ee10::Func_0041ee10(int a0)
{
    ((Unk *)((int)this + 28))->Func_006a5300(a0);  // ResourceList::PushFront
    ((Unk *)a0)->Func_004370f0(0, (int)this);
}

void Func_0041f450(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v26 = *(int *)(a0 + 8);
    *(int *)(a0 + 8) = *(int *)(a1 + 8);
    *(int *)(a1 + 8) = v26;
    v21 = *(int *)a0 & 31;
    ((Bits32<0, 5> *)&*(int *)a0)->v = *(int *)a1 & 31;
    ((Bits32<0, 5> *)&*(int *)a1)->v = v21;
    v5 = *(int *)(a0 + 4) & 1;
    ((Bits32<0, 1> *)&*(int *)(a0 + 4))->v = *(int *)(a1 + 4) & 1;
    ((Bits32<0, 1> *)&*(int *)(a1 + 4))->v = v5;
    v21 = (unsigned int)*(int *)a0 >> 5 & 0x7ffffff;
    ((Bits32<5, 27> *)&*(int *)a0)->v = (unsigned int)*(int *)a1 >> 5 & 0x7ffffff;
    ((Bits32<5, 27> *)&*(int *)a1)->v = v21;
    v11 = (unsigned int)*(int *)(a0 + 4) >> 1 & 0x7fffffff;
    ((Bits32<1, 31> *)&*(int *)(a0 + 4))->v = (unsigned int)*(int *)(a1 + 4) >> 1 & 0x7fffffff;
    ((Bits32<1, 31> *)&*(int *)(a1 + 4))->v = v11;
}

int Class_0041f6b0::Func_0041f6b0(int a0, int a1)
{
    int v11;
    int v5;

    if (a1 == 0) {
        a1 = m_0;
    }
    v11 = (int)_aligned_malloc(132, 16);
    v5 = v11 != 0 ? ((Unk *)v11)->Func_0041c670(m_64, a1) : 0;
    ((Unk *)v5)->Func_0041f670(a0);  // ResourceContext::SetName
    *(int *)(v5 + 104) = (int)this;
    ((Unk *)((int)this + 4))->Func_006a5300(v5);  // ResourceList::PushFront
    return v5;
}

bool Class_0041fe50::Func_0041fe50(int a0)
{
    return ((Unk *)m_0)->Func_0040db70(a0);
}

bool Class_0041fe70::Func_0041fe70(int a0, int a1, int a2, int a3, float a4)
{
    return ((Unk *)m_0)->Func_0040da10(a0, a1, a2, a3, a4);
}

int Class_0041fea0::Func_0041fea0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}
