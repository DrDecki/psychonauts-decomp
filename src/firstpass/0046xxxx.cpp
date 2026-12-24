// First pass, functions 0x00460000 to 0x0046ffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S64 { int m[16]; };

// globals, named after their address
extern char g_782fb4_c;
extern char g_7933e0_c;
extern float g_7037ac_f;
extern float g_704d9c_f;
extern float g_77eb50_f_a[];
extern int g_786a70;
extern int g_786a74;
extern int g_786a78;
extern int g_786ac0;
extern int g_78bc28;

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

extern "C" __declspec(dllimport) int __stdcall GetForegroundWindow();

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040bf90(int);
    int Func_0040c060(int);
    int Func_0040c410(int);
    int Func_0040f0d0(int, int);
    int Func_00411070(int);
    int Func_004130b0(int);
    float Func_00413310();
    int Func_004156d0(int);
    int Func_00418a10(int, int);
    int Func_00433b50(int, int);
    int Func_00438f30(int);
    int Func_00445ad0(int, int, int);
    bool Func_00462a10(int, int, int, int, int, int);
    bool Func_00462b50(int);
    bool Func_00462b80(int, int, int);
    bool Func_00462bf0(int, int, int);
    void Func_004634b0();
    void Func_004637a0();
    int Func_00464a80(int, unsigned char);
    int Func_00464af0();
    int Func_00464b50(int, unsigned char);
    int Func_00464cc0(int, unsigned char);
    int Func_00464db0(int, unsigned char);
    int Func_00464ea0();
    int Func_00464ef0();
    int Func_00465000(float);
    int Func_00465200(int, int, int);
    int Func_00465290(int);
    int Func_00466120(int);
    int Func_00466560(int);
    void Func_00466590(int);
    int Func_00466750();
    void Func_004667d0();
    int Func_00466850(int, int);
    void Func_00466c50(int, int);
    void Func_00466cf0(unsigned char);
    int Func_00466d10();
    void Func_00466d50();
    void Func_00466d80();
    void Func_00466db0();
    void Func_00466de0(int, int, int);
    void Func_00466f10();
    void Func_00467320();
    int Func_00467350();
    void Func_004673d0(int, int, int);
    int Func_00467400(int, int, int, int);
    int Func_00467520(int, int);
    unsigned char Func_00467910();
    void Func_00468400(int);
    int Func_00468610(int, int);
    int Func_00469050(int);
    int Func_004690f0(int);
    int Func_00469110();
    int Func_00469780(int, int);
    void Func_0046b7d0(int);
    int Func_0046b880();
    int Func_0046b8a0(int, int);
    void Func_0046b8a0(int, unsigned char);
    int Func_0046b8d0(int);
    int Func_0046b9e0(int);
    void Func_0046bb80();
    bool Func_0046c760(int, int, int, int, int);
    bool Func_0046ca80(int, unsigned short, unsigned char);
    int Func_0046cbb0(int);
    int Func_0046d610();
    int Func_0046dc60();
    int Func_0046dcc0();
    void Func_0046dd20(int, int, int);
    void Func_0046ddb0(int);
    void Func_0046de30(float);
    void Func_0046e1b0();
    unsigned char Func_0046ea80(int, int, int);
    bool Func_0046eb20(int, int, int);
    bool Func_0046f120(int, int);
    bool Func_0046f1b0(int, int);
    bool Func_0046f650();
    int Func_0046f6b0(int, int, int);
    void Func_0046fa20();
    int Func_0046faf0(int);
    int Func_00470cb0(int);
    int Func_006a5090();
    int Func_006a5300(int);
    int Func_006a55b0(int);
    int Func_006a5670(int, int);
};

int Func_0040edd0(int);
int Func_0040edf0(int, int);
int Func_00460130(int, int, int, int);
bool Func_00465440();
void Func_00465660(int);
void Func_00465670(int);
void Func_00465de0(int);
float Func_00466070(int);
void Func_00466080(int, float);
int Func_004660a0(int);
int Func_004660e0(int);
void Func_004696b0(int, int);
void Func_0046d1e0(int, int, int, int, int);

class Class_00462a10 : public Unk {
public:
    bool Func_00462a10(int a0, int a1, int a2, int a3, int a4, int a5);
};

class Class_00462b50 : public Unk {
public:
    bool Func_00462b50(int a0);
};

class Class_00462b80 : public Unk {
public:
    bool Func_00462b80(int a0, int a1, int a2);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_00462bf0 : public Unk {
public:
    bool Func_00462bf0(int a0, int a1, int a2);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_004634b0 : public Unk {
public:
    void Func_004634b0();

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_004637a0 : public Unk {
public:
    void Func_004637a0();

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_00464a80 : public Unk {
public:
    int Func_00464a80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464af0 : public Unk {
public:
    int Func_00464af0();

    int m_0;
};

class Class_00464b50 : public Unk {
public:
    int Func_00464b50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464cc0 : public Unk {
public:
    int Func_00464cc0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464db0 : public Unk {
public:
    int Func_00464db0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464ea0 : public Unk {
public:
    int Func_00464ea0();
};

class Class_00464ef0 : public Unk {
public:
    int Func_00464ef0();

    int m_0;
    int m_4;
};

class Class_00465000 : public Unk {
public:
    int Func_00465000(float a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00465200 : public Unk {
public:
    int Func_00465200(int a0, int a1, int a2);

    S12 m_0;
    float m_c;
};

class Class_00465290 : public Unk {
public:
    int Func_00465290(int a0);
};

class Class_00466590 : public Unk {
public:
    void Func_00466590(int a0);
    void Func_00466de0(int a0, int a1, int a2);
    void Func_00466f10();
    void Func_0046b8a0(int a0, unsigned char a1);

    char pad0[0x50];
    int m_50;
    char pad54[0x4];
    int m_58;
    char pad5c[0x40];
    int m_9c;
    char pada0[0x4];
    int m_a4;
    char pada8[0x10];
    int m_b8;
    int m_bc;
    int m_c0;
    char padc4[0x34];
    int m_f8;
    char padfc[0xc];
    unsigned short m_108;
    unsigned char m_10a;
    char pad10b[0x25];
    float m_130;
};

class Class_00466d50 : public Unk {
public:
    void Func_00466d50();
};

class Class_00466d80 : public Unk {
public:
    void Func_00466d80();
};

class Class_00466db0 : public Unk {
public:
    void Func_00466db0();

    char pad0[0xc0];
    int m_c0;
};

class Class_00467320 : public Unk {
public:
    void Func_00467320();

    char pad0[0xa0];
    int m_a0;
};

class Class_00467350 : public Unk {
public:
    int Func_00467350();
};

class Class_004673d0 : public Unk {
public:
    void Func_004673d0(int a0, int a1, int a2);
};

class Class_00467910 : public Unk {
public:
    unsigned char Func_00467910();

    char pad0[0xb8];
    int m_b8;
};

class Class_00468400 : public Unk {
public:
    void Func_00468400(int a0);
};

class Class_00468610 : public Unk {
public:
    int Func_00468610(int a0, int a1);
};

class Class_00469050 : public Unk {
public:
    int Func_00469050(int a0);

    char pad0[0xc0];
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    char padc3[0xd];
    unsigned char m_d0;
    unsigned char m_d1;
    unsigned char m_d2;
};

class Class_0046b7d0 : public Unk {
public:
    void Func_0046b7d0(int a0);

    char pad0[0x50];
    int m_50;
    int m_54;
    char pad58[0xb8];
    int m_110;
};

class Class_0046b880 : public Unk {
public:
    int Func_0046b880();

    char pad0[0x110];
    int m_110;
};

class Class_0046bb80 : public Unk {
public:
    void Func_0046bb80();

    char pad0[0x50];
    int m_50;
};

class Class_0046ca80 : public Unk {
public:
    bool Func_0046ca80(int a0, unsigned short a1, unsigned char a2);
};

class Class_0046cbb0 : public Unk {
public:
    int Func_0046cbb0(int a0);

    char pad0[0x2c];
    float m_2c;
    float m_30;
    char pad34[0x4];
    int m_38;
};

class Class_0046d610 : public Unk {
public:
    int Func_0046d610();
};

class Class_0046dc60 : public Unk {
public:
    int Func_0046dc60();

    int m_0;
    int m_4;
};

class Class_0046dcc0 : public Unk {
public:
    int Func_0046dcc0();

    int m_0;
    int m_4;
};

class Class_0046dd20 : public Unk {
public:
    void Func_0046dd20(int a0, int a1, int a2);

    S64 m_0;
};

class Class_0046ddb0 : public Unk {
public:
    void Func_0046ddb0(int a0);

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

class Class_0046e1b0 : public Unk {
public:
    void Func_0046e1b0();
};

class Class_0046ea80 : public Unk {
public:
    unsigned char Func_0046ea80(int a0, int a1, int a2);

    char pad0[0xc0];
    int m_c0;
};

class Class_0046f650 : public Unk {
public:
    bool Func_0046f650();

    int m_0;
    char pad4[0xbc];
    int m_c0;
};

class Class_0046fa20 : public Unk {
public:
    void Func_0046fa20();

    char pad0[0x40];
    int m_40;
    int m_44;
    unsigned short m_48;
};

class Class_0046faf0 : public Unk {
public:
    int Func_0046faf0(int a0);

    int m_0;
    int m_4;
};

class EPhysics : public Unk {
public:
    int Func_00466560(int a0);
    void Func_004667d0();
    void Func_00466c50(int a0, int a1);
    void Func_00466cf0(unsigned char a0);
    int Func_004690f0(int a0);
    void Func_0046de30(float a0);

    char pad0[0x50];
    int m_50;
    char pad54[0x4];
    int m_58;
    char pad5c[0x8];
    int m_64;
    char pad68[0x5c];
    int m_c4;
    char padc8[0x30];
    int m_f8;
    char padfc[0x8];
    float m_104;
};

int Func_00460130(int a0, int a1, int a2, int a3)
{
    S64 v28;
    S12 v26;
    int v21;
    S12 v11;
    float v5;

    v21 = 0;
    ((Unk *)a2)->Func_00418a10((int)&v11, a0);
    ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
    v5 = ((Unk *)&v11)->Func_00401900(a3);
    if (v5 < 0.0f) {
        v21 = 1;
    }
    *(S12 *)&v11 = *(S12 *)((Unk *)a1)->Func_00418a10((int)&v26, a2);
    ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
    v5 = ((Unk *)&v11)->Func_00401900(a3);
    if (v5 < 0.0f) {
        v21 = 2;
    }
    return v21;
}

bool Class_00462a10::Func_00462a10(int a0, int a1, int a2, int a3, int a4, int a5)
{
    return true;
}

bool Class_00462b50::Func_00462b50(int a0)
{
    if (*(int *)(a0 + 16) != 0) {
        *(int *)(a0 + 16) = 0;
        return true;
    }
    return false;
}

bool Class_00462b80::Func_00462b80(int a0, int a1, int a2)
{
    int v11;
    int v5;

    if (a1 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a1 << 7) + m_54;
    v11 = ((Unk *)(v5 + 104))->Func_006a5670(a0, 0);
    if (v11 == 0) {
        ((Unk *)(v5 + 104))->Func_006a5300(a0);  // ResourceList::PushFront
    }
    return true;
}

bool Class_00462bf0::Func_00462bf0(int a0, int a1, int a2)
{
    int v11;
    int v5;

    if (a1 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a1 << 7) + m_54;
    v11 = ((Unk *)(v5 + 104))->Func_006a5670(a0, 0);
    if (v11 != 0) {
        ((Unk *)(v5 + 104))->Func_006a55b0(v11);  // ResourceList::RemoveNode
    } else {
        return false;
    }
    return true;
}

void Class_004634b0::Func_004634b0()
{
    int v11;
    int v5;

    if (((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 7) + m_54;
            ((Unk *)v11)->Func_004634b0();
        }
    }
}

void Class_004637a0::Func_004637a0()
{
    int v11;
    int v5;

    ((Unk *)((int)this + 104))->Func_006a5090();  // ContextListBase::Clear
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = (v5 << 7) + m_54;
        ((Unk *)v11)->Func_004637a0();
    }
}

int Class_00464a80::Func_00464a80(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00464af0::Func_00464af0()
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

int Class_00464b50::Func_00464b50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00464cc0::Func_00464cc0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00464db0::Func_00464db0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00464ea0::Func_00464ea0()
{
    int v11;
    int v5;

    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 32;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

int Class_00464ef0::Func_00464ef0()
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

int Class_00465000::Func_00465000(float a0)
{
    float v5;

    v5 = 1.0f / a0;
    m_0 = m_0 * v5;
    m_4 = m_4 * v5;
    m_8 = m_8 * v5;
    return (int)this;
}

int Class_00465200::Func_00465200(int a0, int a1, int a2)
{
    S56 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    ((Unk *)a1)->Func_00401e20((int)&v11, a0);
    ((Unk *)a2)->Func_00401e20((int)&v5, a0);
    m_0 = *(S12 *)((Unk *)&v5)->Func_00418a10((int)&v21, (int)&v11);
    Func_00413310();  // Vector3::Normalize
    m_c = -((Unk *)a0)->Func_00401900((int)this);
    return (int)this;
}

int Class_00465290::Func_00465290(int a0)
{
    S28 v45;
    int v39;
    int v28;
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v39 = ((Unk *)((int)this + 12))->Func_00401e20((int)&v5, (int)this);
    v28 = ((Unk *)((int)this + 24))->Func_00401e20((int)&v11, (int)this);
    ((Unk *)v28)->Func_00418a10((int)&v21, v39);
    ((Unk *)&v21)->Func_00433b50(a0, 0);
    return a0;
}

bool Func_00465440()
{
    return (int)(GetForegroundWindow() == g_786a70);
}

void Func_00465660(int a0)
{
    g_786a74 = a0;
    a0;
}

void Func_00465670(int a0)
{
    g_786a78 = a0;
    a0;
}

void Func_00465de0(int a0)
{
    _aligned_free((void *)a0);
}

float Func_00466070(int a0)
{
    return g_77eb50_f_a[a0];
}

void Func_00466080(int a0, float a1)
{
    g_77eb50_f_a[a0] = a1;
}

int Func_004660a0(int a0)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x180, 16);
    if (v5 != 0) {
        v11 = ((Unk *)v5)->Func_00466120(a0);
    } else {
        v11 = 0;
    }
    return v11;
}

int Func_004660e0(int a0)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x1e0, 16);
    if (v5 != 0) {
        v11 = ((Unk *)v5)->Func_00470cb0(a0);
    } else {
        v11 = 0;
    }
    return v11;
}

int EPhysics::Func_00466560(int a0)
{
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00466590::Func_00466590(int a0)
{
    int v5;

    m_58 = *(int *)(a0 + 88);
    Func_0046f120(a0 + 16, 11);
    *(S12 *)((int)this + 236) = *(S12 *)(a0 + 236);
    m_f8 = *(int *)(a0 + 248);
    *(int *)(a0 + 248) = 0;
    m_130 = *(float *)(a0 + 0x130);
    m_9c = *(int *)(a0 + 156);
    if (*(int *)(a0 + 184) != 0) {
        m_b8 = *(int *)(a0 + 184);
        *(int *)(a0 + 184) = 0;
        if (m_b8 != 0) {
            Func_0046b8a0(0x400000, 1);
        }
    }
    v5 = *(int *)(a0 + 192);
    for (; v5 != 0; v5 = *(int *)(v5 + 188)) {
        *(int *)(*(int *)(v5 + 184) + 64) = (int)this;
    }
    m_c0 = *(int *)(a0 + 192);
    *(int *)(a0 + 192) = 0;
    Func_00466850(*(int *)(a0 + 92), 1);
    if (*(int *)(a0 + 92) != 0) {
        ((Unk *)a0)->Func_00466850(0, 0);
    }
    while (*(int *)(a0 + 100) != 0) {
        ((Unk *)*(int *)(a0 + 100))->Func_00466850((int)this, 0);
    }
    m_10a = *(unsigned char *)(a0 + 0x10a);
    m_108 = *(unsigned short *)(a0 + 0x108);
    ((Bits32<5, 3> *)&m_a4)->v = (unsigned int)*(int *)(a0 + 164) >> 5 & 7;
}

void EPhysics::Func_004667d0()
{
    int v5;

    Func_00466db0();
    Func_00466f10();
    while (m_64 != 0) {
        ((Unk *)m_64)->Func_00466850(0, 0);
    }
    Func_00466850(0, 0);
    v5 = m_c4;
    for (; v5 != 0; v5 = *(int *)(v5 + 8)) {
        *(int *)(v5 + 4) = 0;
    }
    m_c4 = 0;
}

void EPhysics::Func_00466c50(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = m_50;
        ((Unk *)*(int *)a0)->Func_0040c060(v5);
    }
    m_58 = (int)&g_782fb4_c;
    if (a1 != 0) {
        v11 = m_50;
        v21 = *(int *)(v11 + 52);
        m_58 = *(int *)v21;
        v26 = m_50;
        ((Unk *)m_58)->Func_0040bf90(v26);
    }
    if (m_f8 != 0) {
        ((Unk *)m_f8)->Func_0040f0d0(a0, a1);
    }
}

void EPhysics::Func_00466cf0(unsigned char a0)
{
    if (!a0) {
        Func_0046bb80();
    }
}

void Class_00466d50::Func_00466d50()
{
    int v5;

    v5 = (int)this + 116;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

void Class_00466d80::Func_00466d80()
{
    int v5;

    v5 = (int)this + 128;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

void Class_00466db0::Func_00466db0()
{
    while (m_c0 != 0) {
        ((Unk *)m_c0)->Func_00466f10();
    }
}

void Class_00466590::Func_00466de0(int a0, int a1, int a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_b8 != 0 ? *(int *)(m_b8 + 64) : 0;
    if (v5 != 0) {
        if (v5 != a0) {
            v21 = m_50;
            v26 = *(int *)(v5 + 80);
            v28 = *(int *)(a0 + 80);
        }
        return;
    }
    v39 = *(int *)(a0 + 80);
    v45 = m_50;
    *(int *)(v45 + 24) = v39;
    v11 = (int)_aligned_malloc(80, 16);
    m_b8 = v11 != 0 ? ((Unk *)v11)->Func_0046f6b0(a0, (int)this + 16, a2) : 0;
    m_bc = *(int *)(a0 + 192);
    *(int *)((m_b8 != 0 ? *(int *)(m_b8 + 64) : 0) + 192) = (int)this;
    Func_0046b8a0(0x400000, 1);
    if (a1 != 0) {
        Func_0046eb20(a1, 11, 0);
    }
}

void Class_00466590::Func_00466f10()
{
    int v70;
    int v59;
    S12 v45;
    int v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    if (m_b8 == 0) {
        return;
    }
    v21 = m_b8 != 0 ? *(int *)(m_b8 + 64) : 0;
    *(S12 *)&v28 = *(S12 *)(v21 + 116);
    *(S12 *)&v26 = *(S12 *)(v21 + 104);
    ((Unk *)&v26)->Func_00401dc0((int)&v11, (int)&v28);
    *(S12 *)((int)this + 104) = *(S12 *)&v11;
    v59 = (int)this + 128;
    *(float *)v59 = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)(v59 + 8) = 0.0f;
    v5 = (m_b8 != 0 ? *(int *)(m_b8 + 64) : 0) + 192;
    for (; *(int *)v5 != 0; v5 = *(int *)v5 + 188) {
        if (*(int *)v5 == (int)this) {
            break;
        }
    }
    *(int *)v5 = m_bc;
    m_bc = 0;
    v39 = m_b8;
    _aligned_free((void *)v39);
    m_b8 = 0;
    Func_0046b8a0(0x400000, 0);
    v70 = m_50;
    *(int *)(v70 + 24) = 0;
    v70;
}

void Class_00467320::Func_00467320()
{
    m_a0 = 0;
    Func_00466f10();
    Func_00466db0();
}

int Class_00467350::Func_00467350()
{
    S12 v21;
    S12 v11;
    float v5;

    v5 = ((Unk *)((int)this + 116))->Func_00401900((int)this + 224);
    if (v5 > 3e+02f) {
        ((Unk *)((int)this + 116))->Func_004130b0(((Unk *)((int)this + 224))->Func_00401e80((int)&v11, (float)(3e+02f - v5)));
    }
    return ((Unk *)((int)this + 104))->Func_004130b0((int)this + 116);
}

void Class_004673d0::Func_004673d0(int a0, int a1, int a2)
{
    Func_00467400(a0, a1, a1, a2);
}

unsigned char Class_00467910::Func_00467910()
{
    return m_b8 != 0 && *(int *)(m_b8 + 68) != 0 ? 1 : 0;
}

void Class_00468400::Func_00468400(int a0)
{
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((Unk *)a0)->Func_00401e80((int)&v11, (float)(1.0f - g_7037ac_f)))->Func_00401dc0((int)&v5, ((Unk *)((int)this + 116))->Func_00401e80((int)&v21, 0.3f));
    *(S12 *)((int)this + 116) = *(S12 *)&v5;
    (int)this + 116;
}

int Class_00468610::Func_00468610(int a0, int a1)
{
    int v5;

    v5 = (int)this + 0x134;
    *(float *)(a0 + 48) = *(float *)v5;
    *(float *)(a0 + 52) = *(float *)(v5 + 4);
    *(float *)(a0 + 56) = *(float *)(v5 + 8);
    return 5;
}

int Class_00469050::Func_00469050(int a0)
{
    int v21;
    int v11;
    S32 v5;

    Func_004156d0(a0);
    m_c0 = 0;
    m_c1 = 0;
    m_c2 = 1;
    v11 = (int)this + 196;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_d0 = 0;
    m_d1 = 0;
    m_d2 = 0;
    v21 = (int)this + 196;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    return (int)this;
}

int EPhysics::Func_004690f0(int a0)
{
    return Func_00469110();
}

void Func_004696b0(int a0, int a1)
{
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    S16 v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (*(int *)(a0 + 20) == 0) {
        return;
    }
    v26 = *(int *)(a1 + 52);
    v28 = *(int *)(*(int *)(a0 + 20) + 52);
    if (*(int *)v26 != *(int *)v28) {
        return;
    }
    ((Unk *)g_78bc28)->Func_00411070(0);
    v45 = *(int *)(a1 + 16);
    ((Unk *)v45)->Func_00469780(*(int *)(a0 + 20), a0 + 24);
    v91 = a0 + 24;
    v83 = -*(float *)v91;
    v70 = -*(float *)(v91 + 4);
    v59 = -*(float *)(v91 + 8);
    v21 = v83;
    v11 = v70;
    v5 = v59;
    v92 = *(int *)(*(int *)(a0 + 20) + 16);
    ((Unk *)v92)->Func_00469780(a1, (int)&v21);
}

void Class_0046b7d0::Func_0046b7d0(int a0)
{
    int v26;
    int v21;
    S24 v11;
    int v5;

    if (m_110 == 5) {
        return;
    }
    if (m_110 == a0) {
        return;
    }
    v5 = m_110;
    m_110 = a0;
    if ((m_54 & 1)) {
        if (a0 == 4) {
            v21 = m_50;
            Func_0040edf0(v21, Func_00467520((int)&v11, 0));
        } else {
            if (v5 == 4) {
                v26 = m_50;
                Func_0040edd0(v26);
            }
        }
    }
    Func_0046bb80();
}

int Class_0046b880::Func_0046b880()
{
    return m_110;
}

void Class_00466590::Func_0046b8a0(int a0, unsigned char a1)
{
    if (a1) {
        Func_0046b9e0(a0);
        return;
    }
    Func_0046b8d0(a0);
}

void Class_0046bb80::Func_0046bb80()
{
    int v11;
    int v5;

    if (g_786ac0 == 0) {
        v5 = m_50;
        v11 = *(int *)*(int *)(v5 + 52);
        ((Unk *)v11)->Func_0040c410(m_50);
    }
}

bool Class_0046ca80::Func_0046ca80(int a0, unsigned short a1, unsigned char a2)
{
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (!Func_0046c760((int)&v21, a0, a1, a2, 0)) {
        return false;
    }
    Func_0046f1b0((int)&v21, 1);
    return true;
}

int Class_0046cbb0::Func_0046cbb0(int a0)
{
    float v21;
    float v11;
    float v5;

    *(S12 *)((int)this + 20) = *(S12 *)a0;
    *(S12 *)((int)this + 8) = *(S12 *)((int)this + 20);
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 32) = *(S12 *)&v21;
    m_2c = 0.0f;
    m_38 = m_38 | 0x200;
    m_30 = 0.0f;
    return (int)this;
}

void Func_0046d1e0(int a0, int a1, int a2, int a3, int a4)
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

    *(int *)a4 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)a3 = *(S12 *)&v21;
    if (*(float *)a0 > *(float *)(a1 + 12)) {
        *(float *)a3 = 1.0f;
        v26 = *(float *)(a1 + 12);
    } else {
        if (*(float *)a0 < *(float *)a1) {
            *(float *)a3 = -1.0f;
            v28 = *(float *)a1;
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v28 = *(float *)a0;
        }
        v26 = v28;
    }
    *(float *)a2 = v26;
    if (*(float *)(a0 + 4) > *(float *)(a1 + 16)) {
        *(float *)(a3 + 4) = 1.0f;
        v39 = *(float *)(a1 + 16);
    } else {
        if (*(float *)(a0 + 4) < *(float *)(a1 + 4)) {
            *(float *)(a3 + 4) = -1.0f;
            v45 = *(float *)(a1 + 4);
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v45 = *(float *)(a0 + 4);
        }
        v39 = v45;
    }
    *(float *)(a2 + 4) = v39;
    if (*(float *)(a0 + 8) > *(float *)(a1 + 20)) {
        *(float *)(a3 + 8) = 1.0f;
        v59 = *(float *)(a1 + 20);
    } else {
        if (*(float *)(a0 + 8) < *(float *)(a1 + 8)) {
            *(float *)(a3 + 8) = -1.0f;
            v70 = *(float *)(a1 + 8);
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v70 = *(float *)(a0 + 8);
        }
        v59 = v70;
    }
    *(float *)(a2 + 8) = v59;
}

int Class_0046d610::Func_0046d610()
{
    int v5;

    v5 = (int)this;
    while ((*(int *)(v5 + 184) != 0 ? *(int *)(*(int *)(v5 + 184) + 64) : 0) != 0) {
        v5 = *(int *)(v5 + 184) != 0 ? *(int *)(*(int *)(v5 + 184) + 64) : 0;
    }
    return v5 + 236;
}

int Class_0046dc60::Func_0046dc60()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (1) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

int Class_0046dcc0::Func_0046dcc0()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (1) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

void Class_0046dd20::Func_0046dd20(int a0, int a1, int a2)
{
    m_0 = *(S64 *)&g_7933e0_c;
    (*(float *)&m_0) = *(float *)a0;
    F(float, 0x10) = *(float *)a1;
    F(float, 0x20) = *(float *)a2;
    F(float, 0x4) = *(float *)(a0 + 4);
    F(float, 0x14) = *(float *)(a1 + 4);
    F(float, 0x24) = *(float *)(a2 + 4);
    F(float, 0x8) = *(float *)(a0 + 8);
    F(float, 0x18) = *(float *)(a1 + 8);
    F(float, 0x28) = *(float *)(a2 + 8);
}

void Class_0046ddb0::Func_0046ddb0(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_10 = *(float *)(a0 + 16);
    m_14 = *(float *)(a0 + 20);
    m_18 = *(float *)(a0 + 24);
    m_20 = *(float *)(a0 + 32);
    m_24 = *(float *)(a0 + 36);
    m_28 = *(float *)(a0 + 40);
}

void EPhysics::Func_0046de30(float a0)
{
    m_104 = g_704d9c_f < a0 ? 0.001f : a0;
}

void Class_0046e1b0::Func_0046e1b0()
{
    int v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S36 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = (int)this + 16;
    ((Unk *)v5)->Func_00445ad0((int)this + 212, (int)this + 224, (int)this + 200);
    if (Func_00466d10()) {
        v70 = Func_00466d10();
        if (((Bits8<0, 1> *)&*(unsigned char *)(v70 + 0x10c))->v) {
            v93 = (int)this + 212;
            v92 = -*(float *)v93;
            v91 = -*(float *)(v93 + 4);
            v83 = -*(float *)(v93 + 8);
            v26 = v92;
            v21 = v91;
            v11 = v83;
            *(S12 *)((int)this + 212) = *(S12 *)&v26;
            return;
        }
    }
    v153 = (int)this + 200;
    v117 = -*(float *)v153;
    v113 = -*(float *)(v153 + 4);
    v94 = -*(float *)(v153 + 8);
    v45 = v117;
    v39 = v113;
    v28 = v94;
    *(S12 *)((int)this + 200) = *(S12 *)&v45;
}

unsigned char Class_0046ea80::Func_0046ea80(int a0, int a1, int a2)
{
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    a1 = a1 | 1;
    v11 = m_c0;
    for (; v11 != 0; v11 = *(int *)(v11 + 188)) {
        if ((a1 & 3) != 3 && ((Unk *)v11)->Func_00467910()) {
            a1 = a1 | 3;
        }
        v21 = *(int *)(v11 + 184) != 0 ? *(int *)(v11 + 184) : v11 + 16;
        ((Unk *)v11)->Func_0046eb20(v21, a1, 0);
    }
    return v5;
}

bool Class_0046f650::Func_0046f650()
{
    int v5;

    ((V6_i *)this)->Call();
    v5 = m_c0;
    for (; v5 != 0; v5 = *(int *)(v5 + 188)) {
        ((Unk *)*(int *)(v5 + 184))->Func_0046fa20();
    }
    return Func_0046f120((int)this + 16, 11);
}

void Class_0046fa20::Func_0046fa20()
{
    int v11;
    int v5;

    if (m_48 == 0xffff) {
        return;
    }
    v11 = ((Unk *)m_40)->Func_00466d10();
    v5 = *(int *)(v11 + 168);
    if (v5 != 0) {
        m_44 = ((Unk *)v5)->Func_00438f30(m_48);
        return;
    }
    m_44 = 0;
}

int Class_0046faf0::Func_0046faf0(int a0)
{
    S16 v5;

    (int)memmove((void *)(*(int *)a0 + *(int *)(a0 + 4) * 4), (const void *)m_0, m_4 << 2);
    *(int *)(a0 + 4) = *(int *)(a0 + 4) + m_4;
    return ((Unk *)(a0 + 8))->Func_00411070(*(int *)(a0 + 4) << 2);
}
