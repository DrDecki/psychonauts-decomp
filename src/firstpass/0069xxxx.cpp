// First pass, functions 0x00690000 to 0x0069ffff.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S12 g_7952e0_v3;
extern S12 g_7952ec_v3;
extern char g_71d3ac_c;
extern char g_7933e0_c;
extern char g_793420_c;
extern char g_793450_c;
extern double g_793448_d;
extern float g_71d628_f;
extern float g_793444_f;

struct D_0068f500 {
    ~D_0068f500();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068f560 {
    ~D_0068f560();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068f670 {
    ~D_0068f670();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068f6d0 {
    ~D_0068f6d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0068fd30 {
    ~D_0068fd30();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00413100(int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413570();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_0042e2a0(int);
    int Func_0042e6f0();
    int Func_00433b50(int, int);
    int Func_00433c40(int, float);
    int Func_00433e00(int);
    int Func_00433e50(int, int);
    int Func_00465000(float);
    int Func_0060f590(int);
    int Func_006904d0(int, int, int, int);
    void Func_006905a0();
    int Func_00690640();
    void Func_00690810(int);
    void Func_006908c0(int);
    int Func_006908f0(int);
    int Func_00690920(int, int, int, int);
    void Func_006909f0();
    int Func_00690a90();
    void Func_00690c60(int);
    void Func_00690d10(int);
    int Func_00690d40(int);
    int Func_00690d80(int);
    int Func_00690db0(int, int, int, int);
    void Func_00690e80();
    int Func_00690f20();
    void Func_006910f0(int);
    void Func_006911a0(int);
    int Func_006911d0(int);
    int Func_00691210(int);
    int Func_00691240(int, int, int, int);
    void Func_00691310();
    int Func_006913b0();
    void Func_00691580(int);
    int Func_00691630(int);
    int Func_00691670(int);
    int Func_006916a0(int, int, int, int);
    void Func_00691770();
    int Func_00691810();
    void Func_006919e0(int);
    int Func_00691a90(int);
    int Func_00691ad0(int);
    int Func_00691b00(int);
    int Func_00691b40(int);
    int Func_00691b80(int, int, int, int);
    void Func_00691c50();
    int Func_00692700(int);
    int Func_00692720(int, int);
    int Func_00692760(int);
    int Func_006927c0(int);
    void Func_00692bb0(int);
    int Func_00692c10(int);
    void Func_00692c50(int, int);
    int Func_00692e80(int, int);
    int Func_00692f20(int, int);
    int Func_00692f80(int, int);
    int Func_00692fe0(int, int);
    void Func_00693100();
    void Func_00693220(int);
    int Func_00693280(int, int);
    int Func_0069f380(int);
    int Func_0069f3b0(int);
    int Func_0069f650(int);
    int Func_0069f6e0(int);
};

int Func_004135c0(int, float, int);
int Func_00691d70(int, float, float, float);
int Func_00691e00(int, int);
int Func_00691eb0(int, float, float, float);
int Func_00691f40(int, int);
int Func_00691ff0(int, int, float, float);
int Func_00692060(int, float);
int Func_00692140(int, float);
int Func_00692220(int, float);
int Func_00692300(int, int);
int Func_00692480(int, int, int, int);
int Func_006924d0(int, float, float, float, float);
int Func_00692540(int, float, float, float, float);
int Func_00692660(int, float, float, float, float);
int Func_006926c0(int, int);
int Func_0069c750(int, int, int);
int __stdcall Func_006eccfa(int, int, int, int);
int __stdcall Func_006ecd00(int, float, float, float, float);
int __stdcall Func_006ecd06(int, float, float, float, float);
int __stdcall Func_006ecd0c(int, int);
int __stdcall Func_006ecd12(int, int);
int __stdcall Func_006ecd18(int, int, int);
int __stdcall Func_006ecd1e(int, int, int);
int Func_006ed156(int, int, int);

class Class_004137f0 : public Unk {
public:
    int Func_00692e80(int a0, int a1);
    int Func_00692fe0(int a0, int a1);
};

class Class_0042e2a0 : public Unk {
public:
    int Func_006927c0(int a0);
};

class Class_00433e50 : public Unk {
public:
    int Func_00692760(int a0);
    int Func_00692f20(int a0, int a1);
    int Func_00692f80(int a0, int a1);
    void Func_00693220(int a0);
};

class Class_004d4f50 : public Unk {
public:
    int Func_00693280(int a0, int a1);
};

class Class_006904a0 : public Unk {
public:
    int Func_00691b00(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006904d0 : public Unk {
public:
    int Func_006904d0(int a0, int a1, int a2, int a3);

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

class Class_006905a0 : public Unk {
public:
    void Func_006905a0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00690640 : public Unk {
public:
    int Func_00690640();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00690810 : public Unk {
public:
    void Func_00690810(int a0);
    void Func_006908c0(int a0);
    int Func_006908f0(int a0);
    int Func_00691b40(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_00690920 : public Unk {
public:
    int Func_00690920(int a0, int a1, int a2, int a3);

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

class Class_006909f0 : public Unk {
public:
    void Func_006909f0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00690a90 : public Unk {
public:
    int Func_00690a90();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00690c60 : public Unk {
public:
    void Func_00690c60(int a0);
    void Func_00690d10(int a0);
    int Func_00690d40(int a0);
    int Func_00690d80(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_00690db0 : public Unk {
public:
    int Func_00690db0(int a0, int a1, int a2, int a3);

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

class Class_00690e80 : public Unk {
public:
    void Func_00690e80();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00690f20 : public Unk {
public:
    int Func_00690f20();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_006910f0 : public Unk {
public:
    void Func_006910f0(int a0);
    void Func_006911a0(int a0);
    int Func_006911d0(int a0);
    int Func_00691210(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_00691240 : public Unk {
public:
    int Func_00691240(int a0, int a1, int a2, int a3);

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

class Class_00691310 : public Unk {
public:
    void Func_00691310();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_006913b0 : public Unk {
public:
    int Func_006913b0();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00691580 : public Unk {
public:
    void Func_00691580(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00691630 : public Unk {
public:
    int Func_00691630(int a0);
    int Func_00691670(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006916a0 : public Unk {
public:
    int Func_006916a0(int a0, int a1, int a2, int a3);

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

class Class_00691770 : public Unk {
public:
    void Func_00691770();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00691810 : public Unk {
public:
    int Func_00691810();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_006919e0 : public Unk {
public:
    void Func_006919e0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00691a90 : public Unk {
public:
    int Func_00691a90(int a0);
    int Func_00691ad0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00691b80 : public Unk {
public:
    int Func_00691b80(int a0, int a1, int a2, int a3);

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

class Class_00691c50 : public Unk {
public:
    void Func_00691c50();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00692700 : public Unk {
public:
    int Func_00692700(int a0);
};

class Class_00692720 : public Unk {
public:
    int Func_00692720(int a0, int a1);
};

class Class_00692bb0 : public Unk {
public:
    void Func_00692bb0(int a0);
};

class Class_00692c10 : public Unk {
public:
    int Func_00692c10(int a0);
};

class Class_00692c50 : public Unk {
public:
    void Func_00692c50(int a0, int a1);

    S12 m_0;
    float m_c;
    char pad10[0xc];
    float m_1c;
    float m_20;
    char pad24[0x8];
    float m_2c;
};

class Class_00693100 : public Unk {
public:
    void Func_00693100();
};

class EChannel : public Unk {
public:
    int Construct();
    int Destruct();
};

class ESoundBank : public Unk {
public:
    int Construct();
    int Destruct();
};

class ESoundCue : public Unk {
public:
    int Construct();
    int Destruct();
};

class ESoundManager : public Unk {
public:
    int Construct(int a0);

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0x3];
    int m_c;
    char pad10[0x24];
    unsigned char m_34;
    char pad35[0x3];
    int m_38;
};

class ESoundSource : public Unk {
public:
    int Construct();
    int Destruct();
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class EWaveBank : public Unk {
public:
    int Construct();
    int Destruct();
};

int Class_006904d0::Func_006904d0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 << 4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)((v5 << 4) + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_006905a0::Func_006905a0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = (v5 << 4) + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 16) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f500 *)v11)->~D_0068f500();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00690640::Func_00690640()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 << 4, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c << 4);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)((v28 << 4) + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = (v5 << 4) + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 16) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EWaveBank *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_00690810::Func_00690810(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0068f500 *)a0)->~D_0068f500();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 16;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_00690810::Func_006908c0(int a0)
{
    int v5;

    v5 = Func_00691b40(a0);
    if (v5 != 0) {
        Func_00690810(v5);
    }
}

int Class_00690810::Func_006908f0(int a0)
{
    int v5;

    v5 = Func_00691b40(a0);
    return v5;
}

int Class_00690920::Func_00690920(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 << 4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)((v5 << 4) + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_006909f0::Func_006909f0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = (v5 << 4) + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 16) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f560 *)v11)->~D_0068f560();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00690a90::Func_00690a90()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 << 4, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c << 4);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)((v28 << 4) + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = (v5 << 4) + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 16) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ESoundBank *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_00690c60::Func_00690c60(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0068f560 *)a0)->~D_0068f560();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 16;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_00690c60::Func_00690d10(int a0)
{
    int v5;

    v5 = Func_00690d40(a0);
    if (v5 != 0) {
        Func_00690c60(v5);
    }
}

int Class_00690c60::Func_00690d40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = (v5 << 4) + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00690c60::Func_00690d80(int a0)
{
    int v5;

    v5 = Func_00690d40(a0);
    return v5;
}

int Class_00690db0::Func_00690db0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 40, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 40 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00690e80::Func_00690e80()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 40 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 40) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f670 *)v11)->~D_0068f670();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00690f20::Func_00690f20()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 40, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 40);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 40 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 40 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 40) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ESoundCue *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_006910f0::Func_006910f0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0068f670 *)a0)->~D_0068f670();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 40;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_006910f0::Func_006911a0(int a0)
{
    int v5;

    v5 = Func_006911d0(a0);
    if (v5 != 0) {
        Func_006910f0(v5);
    }
}

int Class_006910f0::Func_006911d0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 40 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_006910f0::Func_00691210(int a0)
{
    int v5;

    v5 = Func_006911d0(a0);
    return v5;
}

int Class_00691240::Func_00691240(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 36, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 36 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00691310::Func_00691310()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 36 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 36) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068fd30 *)v11)->~D_0068fd30();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_006913b0::Func_006913b0()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 36, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 36);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 36 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 36 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 36) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ESoundSource *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_00691580::Func_00691580(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0068fd30 *)a0)->~D_0068fd30();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 36;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00691630::Func_00691630(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 36 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691630::Func_00691670(int a0)
{
    int v5;

    v5 = Func_00691630(a0);
    return v5;
}

int Class_006916a0::Func_006916a0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 28, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 28 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00691770::Func_00691770()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 28 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 28) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0068f6d0 *)v11)->~D_0068f6d0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00691810::Func_00691810()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 28, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 28);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 28 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 28 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 28) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EChannel *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_006919e0::Func_006919e0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0068f6d0 *)a0)->~D_0068f6d0();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 28;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00691a90::Func_00691a90(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 28 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691a90::Func_00691ad0(int a0)
{
    int v5;

    v5 = Func_00691a90(a0);
    return v5;
}

int Class_006904a0::Func_00691b00(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 20 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00690810::Func_00691b40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = (v5 << 4) + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691b80::Func_00691b80(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 20, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 20 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00691c50::Func_00691c50()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 20 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

// ESoundManager::ESoundManager(bool)
int ESoundManager::Construct(int a0)
{
    m_0 = (int)&g_71d3ac_c;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_34 = 0;
    m_38 = 0;
    *(S12 *)((int)this + 60) = g_7952b8_v3;
    *(S12 *)((int)this + 72) = g_7952ec_v3;
    *(S12 *)((int)this + 84) = g_7952e0_v3;
    return (int)this;
}

int Func_00691d70(int a0, float a1, float a2, float a3)
{
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = a1;
    *(float *)(a0 + 52) = a2;
    *(float *)(a0 + 56) = a3;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691e00(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1;
    v11 = *(float *)(a1 + 4);
    v5 = *(float *)(a1 + 8);
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = v21;
    *(float *)(a0 + 52) = v11;
    *(float *)(a0 + 56) = v5;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691eb0(int a0, float a1, float a2, float a3)
{
    *(float *)a0 = a1;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = a2;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = a3;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691f40(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1;
    v11 = *(float *)(a1 + 4);
    v5 = *(float *)(a1 + 8);
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = v5;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691ff0(int a0, int a1, float a2, float a3)
{
    S24 v28;
    S60 v26;
    S36 v21;
    S36 v11;
    S36 v5;

    ((Unk *)&g_793420_c)->Func_00433c40((int)&v5, a3);
    ((Unk *)&v5)->Func_00433e00(((Unk *)Func_0069c750((int)&v11, a1, a1))->Func_00433c40((int)&v21, (float)(a2 - a3)));
    ((Unk *)a0)->Func_0060f590((int)&v5);
    return a0;
}

int Func_00692060(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = v5;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = -v5;
    *(float *)(a0 + 40) = v11;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692140(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = -v5;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = v5;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = v11;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692220(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = -v5;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692300(int a0, int a1)
{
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

    v45 = *(float *)a1;
    v21 = cos(v45 * g_793448_d);
    v59 = *(float *)a1;
    v11 = sin(g_793448_d * v59);
    v70 = *(float *)(a1 + 4);
    v26 = cos(v70 * g_793448_d);
    v83 = *(float *)(a1 + 4);
    v5 = sin(v83 * g_793448_d);
    v91 = *(float *)(a1 + 8);
    v28 = cos(v91 * g_793448_d);
    v92 = *(float *)(a1 + 8);
    v39 = sin(v92 * g_793448_d);
    *(float *)a0 = v28 * v26;
    *(float *)(a0 + 4) = v39 * v26;
    *(float *)(a0 + 8) = -v5;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = KD(v11 * v5 * (double)v28) - v39 * v21;
    *(float *)(a0 + 20) = v28 * v21 + (double)v39 * (v5 * v11);
    *(float *)(a0 + 24) = v26 * v11;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = v39 * v11 + (double)v28 * (v5 * v21);
    *(float *)(a0 + 36) = KD(v21 * v5 * (double)v39) - v28 * v11;
    *(float *)(a0 + 40) = v26 * v21;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692480(int a0, int a1, int a2, int a3)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006eccfa((int)&v5, a1, a2, a3);  // d3dx9_40.dll!D3DXMatrixLookAtRH
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Func_006924d0(int a0, float a1, float a2, float a3, float a4)
{
    A64 v11;
    float v5;

    v5 = a1 / 2.0f * g_793444_f;
    memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
    Func_006ecd00((int)&v11, v5, a2, a3, a4);  // d3dx9_40.dll!D3DXMatrixPerspectiveFovRH
    memcpy((void *)a0, (void *)&v11, 64);
    return a0;
}

int Func_00692540(int a0, float a1, float a2, float a3, float a4)
{
    A64 v83;
    float v70;
    float v59;
    double v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = a1 / 2.0f;
    v11 = v5 * 0.5f;
    v21 = tan(v11 * g_793448_d);
    v26 = 1.0f / v21;
    if (a2 > g_71d628_f) {
        v28 = a2;
    } else {
        v28 = 1e-05f;
    }
    v39 = v26 / v28;
    if (a3 - a4 < -g_71d628_f) {
        v45 = a3 - a4;
    } else {
        v45 = -g_71d628_f;
    }
    v59 = a4 / v45;
    v70 = v59 * a3;
    memcpy((void *)&v83, (void *)&g_793450_c, 64);
    (*(float *)&v83) = 1.0f / v39;
    (*(float *)((int)&v83 + 20)) = 1.0f / v26;
    (*(float *)((int)&v83 + 44)) = 1.0f / v70;
    (*(float *)((int)&v83 + 56)) = -1.0f;
    *(float *)((int)((int)&v83 + 56) + 4) = 1.0f / a3;
    memcpy((void *)a0, (void *)&v83, 64);
    return a0;
}

int Func_00692660(int a0, float a1, float a2, float a3, float a4)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006ecd06((int)&v5, a1, a2, a3, a4);  // d3dx9_40.dll!D3DXMatrixOrthoRH
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Func_006926c0(int a0, int a1)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006ecd0c((int)&v5, a1);  // d3dx9_40.dll!D3DXMatrixReflect
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Class_00692700::Func_00692700(int a0)
{
    Func_006ecd12((int)this, a0);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    return (int)this;
}

int Class_00692720::Func_00692720(int a0, int a1)
{
    Func_006ecd12((int)this, a0);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    *(S12 *)((int)this + 48) = *(S12 *)a1;
    return (int)this;
}

int Class_00433e50::Func_00692760(int a0)
{
    int v11;
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    if (!Func_006ecd18((int)&v5, (int)&v11, (int)this)) {  // d3dx9_40.dll!D3DXMatrixInverse
        memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    }
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Class_0042e2a0::Func_006927c0(int a0)
{
    S12 v70;
    A64 v5;
    S12 v21;
    float v26;
    float v28;
    float v39;
    S12 v45;

    v70 = *(S12 *)((int)this + 0x30);
    Func_0042e2a0((int)&v5);
    *(float *)((int)&v5 + 0xc) = 0.0f;
    *(float *)((int)&v5 + 0x1c) = 0.0f;
    *(float *)((int)&v5 + 0x2c) = 0.0f;
    ((Unk *)&v5)->Func_004137f0((int)&v21, (int)&v70);
    v26 = -*(float *)&v21;
    v28 = -*(float *)((int)&v21 + 4);
    v39 = -*(float *)((int)&v21 + 8);
    *(float *)&v45 = v26;
    *(float *)((int)&v45 + 4) = v28;
    *(float *)((int)&v45 + 8) = v39;
    *(float *)((int)&v5 + 0x30) = *(float *)&v45;
    *(float *)((int)&v5 + 0x34) = *(float *)((int)&v45 + 4);
    *(float *)((int)&v5 + 0x38) = *(float *)((int)&v45 + 8);
    *(A64 *)a0 = v5;
    return a0;
}

void Class_00692bb0::Func_00692bb0(int a0)
{
    int v21;
    A64 v11;
    S16 v5;

    (*(float *)&v5) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 12) = 1.0f;
    ((Unk *)&v5)->Func_0069f650(a0);
    v21 = ((Unk *)&v5)->Func_0069f3b0((int)&v11);
    memcpy(this, (void *)v21, 64);
}

int Class_00692c10::Func_00692c10(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    ((Unk *)&v26)->Func_0069f380((int)this);
    ((Unk *)&v26)->Func_0069f6e0(a0);
    return a0;
}

void Class_00692c50::Func_00692c50(int a0, int a1)
{
    S56 v102;
    float v96;
    S32 v85;
    int v80;
    float v43;
    float v38;
    float v34;
    S24 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    S12 v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v80 = ((Unk *)a0)->Func_00413410((int)&v26);
    v43 = -*(float *)v80;
    v38 = -*(float *)(v80 + 4);
    v34 = -*(float *)(v80 + 8);
    v45 = v43;
    v39 = v38;
    v28 = v34;
    *(S12 *)((int)this + 32) = *(S12 *)&v45;
    m_2c = 0.0f;
    ((EVec3 *)a1)->Cross((int)&v11, (int)this + 32);
    v5 = ((Unk *)&v11)->Func_004134e0();  // EVec3::Length
    if (v5 < g_71d628_f) {
        ((Unk *)a1)->Func_00413410((int)&v21);
        v96 = m_20;
        *(int *)&v96 = *(int *)&v96 & 0x7fffffff;
        if (v96 > 0.5f) {
            v83 = 0.0f;
            v70 = 1.0f;
            v59 = 0.0f;
            *(S12 *)&v21 = *(S12 *)&v83;
        } else {
            v93 = 1.0f;
            v92 = 0.0f;
            v91 = 0.0f;
            *(S12 *)&v21 = *(S12 *)&v93;
        }
        ((EVec3 *)&v21)->Cross((int)&v94, (int)this + 32);
        *(S12 *)&v11 = *(S12 *)((Unk *)&v94)->Func_00433b50((int)&v113, 0);
    } else {
        ((Unk *)&v11)->Func_00465000(v5);
    }
    m_0 = *(S12 *)&v11;
    m_c = 0.0f;
    ((EVec3 *)((int)this + 32))->Cross((int)&v117, (int)this);
    *(S12 *)((int)this + 16) = *(S12 *)&v117;
    m_1c = 0.0f;
    v19 = 0.0f;
    v8 = 0.0f;
    v157 = 0.0f;
    v153 = 1.0f;
    *(S16 *)((int)this + 48) = *(S16 *)&v19;
    (int)this + 48;
}

int Class_004137f0::Func_00692e80(int a0, int a1)
{
    float v59;
    S24 v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v28 = *(S12 *)Func_004137f0((int)&v39, a1);
    v5 = ((Unk *)&v28)->Func_00413570();
    ((Unk *)&v28)->Func_00465000(v5);
    v59 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)((int)this + 48));
    v11 = *(float *)(a1 + 12) * v5 - v59;
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

int Class_00433e50::Func_00692f20(int a0, int a1)
{
    int v21;
    A64 v11;
    A64 v5;

    Func_00433e50((int)&v5, a1);
    v21 = Func_00692760((int)&v11);
    ((Unk *)&v5)->Func_00433e50(a0, v21);
    return a0;
}

int Class_00433e50::Func_00692f80(int a0, int a1)
{
    A64 v21;
    int v11;
    A64 v5;

    v11 = Func_00692760((int)&v5);
    ((Unk *)v11)->Func_00433e50((int)&v21, a1);
    ((Unk *)&v21)->Func_00433e50(a0, (int)this);
    return a0;
}

int Class_004137f0::Func_00692fe0(int a0, int a1)
{
    S52 v92;
    S12 v91;
    S16 v83;
    int v70;
    int v59;
    S4 v45;
    int v39;
    S32 v28;
    S60 v26;
    int v21;
    S60 v11;
    S60 v5;

    ((Unk *)&v45)->Func_0042e6f0();
    v59 = 0;
    for (; v59 < 6; v59 = v59 + 1) {
        *(S16 *)((int)&v39 + (v59 << 4)) = *(S16 *)Func_00692e80((int)&v83, a1 + (v59 << 4) + 4);
    }
    v70 = 0;
    for (; v70 < 8; v70 = v70 + 1) {
        *(S12 *)((int)&v21 + v70 * 12) = *(S12 *)Func_004136d0((int)&v91, (int)&((S12 *)(a1 + 100))[v70]);  // EMat4::TransformPoint
    }
    (*(unsigned char *)&v45) = *(unsigned char *)a1;
    memcpy((void *)a0, (void *)&v45, 220);
    return a0;
}

void Class_00693100::Func_00693100()
{
    S44 v91;
    float v83;
    S20 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v21 = (int)this;
    v11 = (int)this + 16;
    v5 = (int)this + 32;
    v39 = *(float *)v11;
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    if (v39 < g_71d628_f) {
        *(float *)v11 = 0.0f;
    }
    v45 = *(float *)(v11 + 4);
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    if (v45 < g_71d628_f) {
        *(float *)(v11 + 4) = 0.0f;
    }
    v59 = *(float *)(v11 + 8);
    *(int *)&v59 = *(int *)&v59 & 0x7fffffff;
    if (v59 < g_71d628_f) {
        *(float *)(v11 + 8) = 0.0f;
    }
    ((Unk *)v11)->Func_00413310();  // EVec3::Normalize
    ((Unk *)v21)->Func_00413100(Func_004135c0((int)&v26, (v83 = ((EVec3 *)v21)->Dot(*(const EVec3 *)v11)), v11));
    ((Unk *)v21)->Func_00413310();  // EVec3::Normalize
    ((EVec3 *)v21)->Cross((int)&v28, v11);
    *(S12 *)v5 = *(S12 *)&v28;
}

void Class_00433e50::Func_00693220(int a0)
{
    int v21;
    A64 v11;
    A64 v5;

    v21 = Func_00433e50((int)&v11, Func_00692300((int)&v5, a0));
    memcpy(this, (void *)v21, 64);
}

int Class_004d4f50::Func_00693280(int a0, int a1)
{
    S16 v5;

    Func_006ecd1e((int)&v5, a1, (int)this);  // d3dx9_40.dll!D3DXVec4Transform
    *(S16 *)a0 = *(S16 *)&v5;
    return a0;
}
