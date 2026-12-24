// First pass, functions 0x00470000 to 0x0047ffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern int g_704eb8_a[];
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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
    int Func_00412230(int);
    int Func_00412270(int);
    int Func_00413150(float);
    int Func_00418c80(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_0041c670(int, int);
    int Func_0041cb20(int);
    int Func_0041cea0(int);
    int Func_00466750();
    int Func_00468400(int);
    int Func_00468470(int, float, int, int);
    int Func_004690f0(float);
    bool Func_0046ca80(int, int, int);
    int Func_00470290(int);
    int Func_00470630(int, int, float, float, float);
    bool Func_00470830(float, float);
    int Func_00470d90(int);
    int Func_00472290(int, float);
    int Func_00472420(int, float);
    int Func_00472460(float);
    void Func_00475670(int);
    void Func_004756e0(int);
    void Func_00475a40(int, int);
    int Func_00475e50(float);
    int Func_00475ea0(int, float);
    int Func_00475f00();
    unsigned char Func_00475f70(int);
    int Func_00475fb0();
    void Func_00476040();
    int Func_00476070();
    int Func_00476320();
    bool Func_00476340();
    int Func_00478950(const char *, int, int, int);
    int Func_00478950(int, int, int, int);
    int Func_00478cb0();
    int Func_00478d60(int);
    bool Func_00478d90(int);
    bool Func_00478d90(unsigned char);
    int Func_00478dc0(int);
    bool Func_00478e10(int, int);
    int Func_00478f90();
    void Func_00479060();
    int Func_00479470();
    bool Func_00479490();
    int Func_0047a810(int, int, int, int);
    int Func_0047ab70();
    int Func_0047ac20(int);
    bool Func_0047ac50(int);
    bool Func_0047ac50(unsigned char);
    int Func_0047ac80(int);
    bool Func_0047acd0(int, int);
    int Func_0047ae50(int, int);
    int Func_0047ae80();
    int Func_0047aea0();
    int Func_0047b130();
    int Func_0047b7e0(int, int);
    int Func_0047c100(int, int);
    int Func_0047c3d0(int);
    int Func_0047c3f0();
    int Func_0047c4b0();
    int Func_0047c5c0();
    bool Func_0047c5f0(int);
    int Func_0047c610(int);
    int Func_0047c640();
    void Func_0047d930();
    bool Func_0047d960();
    void Func_0047d980(int);
    int Func_0047d9e0(const char *, int, int, int);
    int Func_0047d9e0(int, int, int, int);
    int Func_0047dd20();
    int Func_0047ddc0(int);
    void Func_0047ddf0(int, int, int);
    bool Func_0047df30(int);
    bool Func_0047df30(unsigned char);
    int Func_0047df60(int);
    bool Func_0047dfa0(int, int);
    void Func_0047e110(float, float, float);
    int Func_0047e220();
    void Func_0047f320();
    bool Func_0047f350();
    int Func_0047f3a0(const char *, int, int, int);
    int Func_0047f3a0(int, int, int, int);
    int Func_0047f6e0();
    int Func_0047f780(int);
    void Func_0047f7b0(int, int, int);
    bool Func_0047f8f0(int);
    bool Func_0047f8f0(unsigned char);
    int Func_0047f920(int);
    bool Func_0047f960(int, int);
    int Func_0047fb30();
    int Func_004844e0(int, int);
    int Func_00484550(int, int);
    int Func_00484bb0(const char *, int, int, int);
    bool Func_00489a30();
    int Func_004fa580(int);
    int Func_0050e570();
    int Func_0050e590(int);
    int Func_00549a60(float);
    int Func_00682f90(int, int, int, const char *);
    int Func_006a5030(int);
    int Func_006a5300(int);
    int Func_006a6100(int);
};

int Func_0046fb50(int, int, int);
int Func_00470080(int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);

class Class_00454aa0 : public Unk {
public:
    int Func_0047fb30();

    char pad0[0x20];
    int m_20;
    int m_24;
};

class Class_00468400 : public Unk {
public:
    int Func_00472290(int a0, float a1);
};

class Class_0046ca80 : public Unk {
public:
    bool Func_00470830(float a0, float a1);
};

class Class_00472420 : public Unk {
public:
    int Func_00472420(int a0, float a1);
};

class Class_00475670 : public Unk {
public:
    void Func_00475670(int a0);
    void Func_00475a40(int a0, int a1);

    char pad0[0xa0];
    int m_a0;
};

class Class_004756e0 : public Unk {
public:
    void Func_004756e0(int a0);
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

class Class_00476320 : public Unk {
public:
    int Func_00476320();

    int m_0;
};

class Class_00476340 : public Unk {
public:
    bool Func_00476340();

    int m_0;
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

    char pad0[0x1c];
    int m_1c;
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

class Class_00479470 : public Unk {
public:
    int Func_00479470();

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

    char pad0[0x1c];
    int m_1c;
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

class Class_0047b7e0 : public Unk {
public:
    int Func_0047b7e0(int a0, int a1);
};

class Class_0047c100 : public Unk {
public:
    int Func_0047c100(int a0, int a1);

    char pad0[0x140];
    int m_140;
    char pad144[0x24];
    int m_168;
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

    char pad0[0x1c];
    int m_1c;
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

class Class_0047e220 : public Unk {
public:
    int Func_0047e220();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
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

    char pad0[0x1c];
    int m_1c;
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

int EPlayerPhysics::Func_00470290(int a0)
{
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool Class_0046ca80::Func_00470830(float a0, float a1)
{
    S12 v5;

    Func_00470630((int)&v5, (int)this + 0x184, a0, a1, -1.0f);
    return Func_0046ca80((int)&v5, 3, 0);
}

int EPlayerPhysicsInt::Func_00470d90(int a0)
{
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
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

void Class_00475670::Func_00475670(int a0)
{
    S36 v11;
    S16 v5;

    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)a0)->Func_00412230((int)&v5);
    *(S36 *)((int)this + 0x184) = *(S36 *)((Unk *)a0)->Func_00412270((int)&v11);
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
    *(S36 *)((int)this + 0x184) = *(S36 *)((Unk *)a0)->Func_00412270((int)&v11);
}

void Class_00475670::Func_00475a40(int a0, int a1)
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
        this;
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
    a0;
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
    this;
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

int Class_00476320::Func_00476320()
{
    return ((Unk *)m_0)->Func_00478cb0();
}

bool Class_00476340::Func_00476340()
{
    return ((Unk *)m_0)->Func_00478d90(0);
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
    this;
}

int Class_00479470::Func_00479470()
{
    return ((Unk *)m_0)->Func_0047ab70();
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

void Class_0047e110::Func_0047e110(float a0, float a1, float a2)
{
    m_30 = m_0 * a0 + m_10 * a1 + m_20 * a2 + m_30;
    m_34 = m_4 * a0 + m_14 * a1 + m_24 * a2 + m_34;
    m_38 = m_8 * a0 + m_18 * a1 + m_28 * a2 + m_38;
    m_3c = m_c * a0 + m_1c * a1 + m_2c * a2 + m_3c;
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
