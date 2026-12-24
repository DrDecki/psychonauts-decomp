// First pass, functions 0x00510000 to 0x0051ffff.

#include "firstpass.h"

struct S40 { int m[10]; };

// globals, named after their address
extern char g_70c1dc_c;
extern char g_70c1e8_c;
extern char g_70c1f0_c;
extern char g_70c1f8_c;
extern char g_70c200_c;
extern char g_70c208_c;
extern char g_78be70_c;
extern char g_79155c_c;
extern char g_7952c4_c;
extern int g_781d90;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00446d60(int);
    int Func_00478280();
    int Func_00479a50();
    int Func_0047c100(int, int);
    int Func_004fa580(int);
    int Func_004fa5a0();
    int Func_0050b040();
    int Func_0050d000();
    int Func_0050d020();
    int Func_0050e550(int);
    void Func_005107a0();
    void Func_005117a0();
    int Func_005117b0(int, float);
    void Func_00511820();
    int Func_00511e40(int, int);
    void Func_00511ec0();
    int Func_00513bd0();
    void Func_00513c30();
    bool Func_00513cb0();
    bool Func_005143e0(int);
    int Func_005155b0(int);
    int Func_005163b0(int, int, int, int, int, int, float, int, int);
    int Func_00516700(int, int, int, int, int, int, int, int);
    int Func_00517360();
    void Func_00517b80();
    unsigned char Func_00517cf0();
    int Func_00518790(int);
    int Func_005196c0(int);
    int Func_005197f0(int);
    int Func_00519970(int);
    int Func_00519cc0(int, int, unsigned char);
    int Func_00519d00(int, unsigned char);
    int Func_00519d70(int, int, int, int);
    int Func_00519f20(const char *, int);
    int Func_0051a0c0(const char *);
    bool Func_0051a260();
    bool Func_0051a390();
    bool Func_0051a8e0();
    bool Func_0051aaf0();
    int Func_0051b660();
    void Func_0051caa0();
    int Func_0051cad0();
    int Func_0051cd80(int, int, int);
    int Func_0051d050(int);
    bool Func_0067aa10(int, int);
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067ecb0();
    int Func_0067ed00(int);
    int Func_0067edb0(int);
    int Func_0067edf0(int);
    int Func_0067ee30(int, int, int);
    int Func_0067f490(int, int, int);
    int Func_0067f770();
    int Func_0067f980(int, int, int, int, float);
    int Func_00680f80(const char *, int);
    int Func_00680f90();
    int Func_006a70c0(const char *, const char *, int);
    int Func_006a8ca0(int, int, int, int);
};

class Class_004fa580 : public Unk {
public:
    void Func_005107a0();

    char pad0[0x1cc];
    int m_1cc;
};

class Class_0050bcf0 : public Unk {
public:
    bool Func_0051a260();
    bool Func_0051a390();

    char pad0[0x194];
    int m_194;
    char pad198[0x1a0];
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
    char pad360[0x7c50];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    int m_7fbc;
    int m_7fc0;
    int m_7fc4;
    int m_7fc8;
    int m_7fcc;
    int m_7fd0;
    int m_7fd4;
    int m_7fd8;
    int m_7fdc;
    int m_7fe0;
    int m_7fe4;
    int m_7fe8;
    int m_7fec;
    int m_7ff0;
    int m_7ff4;
    int m_7ff8;
    int m_7ffc;
    int m_8000;
    int m_8004;
    int m_8008;
    int m_800c;
    int m_8010;
    int m_8014;
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    char pad8048[0x4];
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    char pad8098[0x4];
    int m_809c;
    int m_80a0;
};

class Class_0050d020 : public Unk {
public:
    int Func_00517360();

    char pad0[0x194];
    int m_194;
    char pad198[0x18];
    int m_1b0;
    char pad1b4[0x1c];
    int m_1d0;
    int m_1d4;
    char pad1d8[0x58];
    int m_230;
};

class Class_005117a0 : public Unk {
public:
    void Func_005117a0();
};

class Class_005117b0 : public Unk {
public:
    int Func_005117b0(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00511820 : public Unk {
public:
    void Func_00511820();
};

class Class_00511e40 : public Unk {
public:
    int Func_00511e40(int a0, int a1);

    char pad0[0x7a];
    unsigned char m_7a;
    char pad7b[0x119];
    int m_194;
    char pad198[0x7f90];
    int m_8128;
};

class Class_00511ec0 : public Unk {
public:
    void Func_00511ec0();

    char pad0[0x194];
    int m_194;
    char pad198[0x34];
    int m_1cc;
    char pad1d0[0x7f00];
    int m_80d0;
    char pad80d4[0x58];
    int m_812c;
};

class Class_00513bd0 : public Unk {
public:
    int Func_00513bd0();

    char pad0[0xc5];
    unsigned char m_c5;
    unsigned char m_c6;
    unsigned char m_c7;
};

class Class_00513c30 : public Unk {
public:
    void Func_00513c30();

    char pad0[0xc1];
    unsigned char m_c1;
};

class Class_005155b0 : public Unk {
public:
    int Func_005155b0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00517b80 : public Unk {
public:
    void Func_00517b80();

    char pad0[0x194];
    int m_194;
    char pad198[0x8e9c];
    unsigned char m_9034;
};

class Class_00517cf0 : public Unk {
public:
    unsigned char Func_00517cf0();

    char pad0[0x2c];
    int m_2c;
};

class Class_00519cc0 : public Unk {
public:
    int Func_00519cc0(int a0, int a1, unsigned char a2);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    unsigned char m_10;
};

class Class_00519d00 : public Unk {
public:
    int Func_00519d00(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0051a8e0 : public Unk {
public:
    bool Func_0051a8e0();

    char pad0[0x194];
    int m_194;
    char pad198[0x1a0];
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
};

class Class_0051aaf0 : public Unk {
public:
    bool Func_0051aaf0();

    char pad0[0x194];
    int m_194;
    char pad198[0x7e18];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    int m_7fbc;
    int m_7fc0;
    int m_7fc4;
    int m_7fc8;
    int m_7fcc;
    int m_7fd0;
    int m_7fd4;
    int m_7fd8;
    int m_7fdc;
    int m_7fe0;
    int m_7fe4;
    int m_7fe8;
    int m_7fec;
    int m_7ff0;
    int m_7ff4;
    int m_7ff8;
    int m_7ffc;
    int m_8000;
    int m_8004;
    int m_8008;
    int m_800c;
    int m_8010;
    int m_8014;
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    int m_8048;
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    int m_8098;
};

class Class_0051caa0 : public Unk {
public:
    void Func_0051caa0();

    int m_0;
};

class Class_0051cd80 : public Unk {
public:
    int Func_0051cd80(int a0, int a1, int a2);
};

class Class_0051d050 : public Unk {
public:
    int Func_0051d050(int a0);

    char pad0[0x194];
    int m_194;
};

class EBindingsSettings : public Unk {
public:
    int Func_005196c0(int a0);
};

class EGlobalSettings : public Unk {
public:
    int Func_00518790(int a0);
};

class EGraphicsSettings : public Unk {
public:
    int Func_005197f0(int a0);
};

class ESoundSettings : public Unk {
public:
    int Func_00519970(int a0);
};

void Class_004fa580::Func_005107a0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_1cc;
    v5 = *(int *)v28;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v26 = Func_004fa580(v11);
        if (!(*(int *)(v26 + 4) & 9) || *(int *)v26 == 0 || *(int *)(v26 + 48) != 0) {
            continue;
        }
        v21 = *(int *)v26;
        Func_0050e550(v21);
        ((Unk *)v5)->Func_0047c100(2, v11);
    }
    Func_0050e550(Func_004fa5a0());
}

void Class_005117a0::Func_005117a0()
{
}

int Class_005117b0::Func_005117b0(int a0, float a1)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / a1;
    v28 = v5 * m_0;
    v26 = v5 * m_4;
    v21 = v5 * m_8;
    v11 = v5 * m_c;
    *(float *)a0 = v28;
    *(float *)(a0 + 4) = v26;
    *(float *)(a0 + 8) = v21;
    *(float *)(a0 + 12) = v11;
    return a0;
}

void Class_00511820::Func_00511820()
{
}

int Class_00511e40::Func_00511e40(int a0, int a1)
{
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Glare To Screen", (int)&g_78be70_c);
    if (m_7a) {
        ((Unk *)m_194)->Func_0067f980((int)&g_79155c_c, 1, 0, 0, 1.0f);
    }
    Func_00516700(m_8128, -1, 5, 1, a0, a1, 0, 0);
    return ((Unk *)&v5)->Func_00680f90();
}

void Class_00511ec0::Func_00511ec0()
{
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
    float v157;
    float v153;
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
    int v21;
    int v11;
    int v5;

    v8 = m_1cc;
    v11 = *(int *)v8;
    v5 = m_80d0;
    ((Unk *)g_78bc20)->Func_005163b0(-1, v5, 2, 0, 0, 0, 0.0f, 0, 0);
    v21 = 0;
    for (; v21 < *(int *)(v11 + 0x11c) + 1; v21 = v21 + 1) {
        v59 = *(float *)(v11 + 240);
        v26 = *(float *)(v11 + 244);
        v45 = *(float *)(v11 + 248);
        if (!*(unsigned char *)(v11 + 237)) {
            v59 = 1.0f;
            *(unsigned char *)(v11 + 237) = 1;
        }
        if (v59 != 0.0f) {
            ((Unk *)g_78bc20)->Func_005163b0(v5, m_812c, 3, 0, 0, 0, v59, 0, 0);
        }
        if (v26 > 0.0f) {
            ((Unk *)g_78bc20)->Func_005163b0(v5, m_812c, 5, 0, 0, 0, v26, 0, 0);
        } else {
            if (v26 < 0.0f) {
                ((Unk *)g_78bc20)->Func_005163b0(v5, m_812c, 7, 0, 0, 0, -v26, 0, 0);
            }
        }
        if (v45 > 0.0f) {
            v94 = 1.0f;
            v93 = 1.0f;
            v92 = 1.0f;
            v91 = v45;
            ((Unk *)g_78bc20)->Func_005163b0(*(int *)(g_78bc20 + 0x80a4), m_812c, 5, 0, 0, (int)&v94, 0.0f, 0, 0);
        } else {
            if (v45 < 0.0f) {
                v157 = 1.0f;
                v153 = 1.0f;
                v117 = 1.0f;
                v113 = -v45;
                ((Unk *)g_78bc20)->Func_005163b0(*(int *)(g_78bc20 + 0x80a4), m_812c, 7, 0, 0, (int)&v157, 0.0f, 0, 0);
            }
        }
        v24 = (*(float *)(v11 + 0x108) - 1.0f) * 1.6e+02f * -0.5f;
        v19 = (*(float *)(v11 + 0x108) - 1.0f) * 1.2e+02f * -0.5f;
        v39 = v24;
        v28 = v19;
        v38 = *(float *)(v11 + 0x108);
        v34 = *(float *)(v11 + 0x108);
        v83 = v38;
        v70 = v34;
        ((Unk *)g_78bc20)->Func_005163b0(m_812c, m_80d0, 2, 0, 0, 0, 0.0f, 0, 0);
        if (*(int *)(v11 + 0x10c) != 0) {
            ((Unk *)g_78bc20)->Func_00516700(m_80d0, m_812c, 2, *(int *)(v11 + 0x10c), (int)&v39, (int)&v83, 0, 0);
        } else {
            ((Unk *)g_78bc20)->Func_005163b0(m_80d0, m_812c, 2, (int)&v39, (int)&v83, 0, 0.0f, 0, 0);
        }
    }
    ((Unk *)m_194)->Func_0067f770();
    *(int *)(v11 + 0x11c) = 0;
}

int Class_00513bd0::Func_00513bd0()
{
    int v5;

    v5 = 0;
    if (m_c5) {
        v5 = v5 | 1;
    }
    if (m_c6) {
        v5 = v5 | 2;
    }
    if (m_c7) {
        v5 = v5 | 4;
    }
    return v5;
}

void Class_00513c30::Func_00513c30()
{
    int v5;

    v5 = ((Unk *)g_781d90)->Func_006a70c0("LiPo_SS", "bmp", 4);
    if (!m_c1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067aa10(-2, ((Unk *)g_781d90)->Func_006a8ca0(v5, 4, 0, 0));
        return;
    }
    if (!Func_00513cb0()) {
        return;
    }
    Func_005143e0(v5);
}

int Class_005155b0::Func_005155b0(int a0)
{
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    m_c = m_c + *(float *)(a0 + 12);
    return (int)this;
}

int Class_0050d020::Func_00517360()
{
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Create Downsampled Z-Buffer", (int)&g_78be70_c);
    ((Unk *)m_194)->Func_0067f490(Func_0050d000(), Func_0050d020(), 0);
    ((Unk *)m_194)->Func_0067f980((int)&g_7952c4_c, 0, 1, 1, 1.0f);
    ((Unk *)m_1d0)->Func_00479a50();
    ((Unk *)m_1d4)->Func_00478280();
    ((Unk *)m_1b0)->Func_00446d60(0);
    ((Unk *)m_1b0)->Func_00446d60(1);
    m_230 = 0;
    ((Unk *)m_194)->Func_0067f770();
    return ((Unk *)&v5)->Func_00680f90();
}

void Class_00517b80::Func_00517b80()
{
    ((Unk *)m_194)->Func_0067e5e0();
    Func_005163b0(-1, Func_0050d000(), 2, 0, 0, 0, 0.0f, 0, 0);
    ((Unk *)m_194)->Func_0067f770();
    ((Unk *)m_194)->Func_0067e630();
    m_9034 = 0;
    this;
}

unsigned char Class_00517cf0::Func_00517cf0()
{
    return m_2c != 0 && !*(unsigned char *)(g_78bc20 + 0x9034) ? 1 : 0;
}

int EGlobalSettings::Func_00518790(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBindingsSettings::Func_005196c0(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EGraphicsSettings::Func_005197f0(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESoundSettings::Func_00519970(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00519cc0::Func_00519cc0(int a0, int a1, unsigned char a2)
{
    m_0 = a0;
    m_4 = 4;
    m_10 = a2;
    m_8 = a1;
    m_c = a1;
    return (int)this;
}

int Class_00519d00::Func_00519d00(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

bool Class_0050bcf0::Func_0051a260()
{
    m_338 = Func_00519f20("XRay.vsh", (int)&g_70c1dc_c);
    m_33c = Func_00519f20("DiffuseColor.vsh", (int)&g_70c208_c);
    m_340 = Func_00519f20("Sprite.vsh", (int)&g_70c1e8_c);
    m_344 = Func_00519f20("PointSprite.vsh", (int)&g_70c1f8_c);
    m_34c = Func_00519f20("ParticleBB.vsh", (int)&g_70c200_c);
    m_350 = Func_00519f20("ParticleBBNonUniform.vsh", (int)&g_70c200_c);
    m_358 = Func_00519f20("CheapWater.vsh", (int)&g_70c208_c);
    m_354 = Func_00519f20("Water.vsh", (int)&g_70c208_c);
    m_348 = Func_00519f20("ZSprite.vsh", (int)&g_70c200_c);
    m_35c = Func_00519f20("BaseTexture.vsh", (int)&g_70c1f0_c);
    Func_0051b660();
    return true;
}

bool Class_0050bcf0::Func_0051a390()
{
    unsigned char v5;

    v5 = *(unsigned char *)(m_194 + 0x2d9);
    if (v5) {
        m_7fb0 = Func_0051a0c0("DiffuseColor.fpo");
        m_7fb4 = Func_0051a0c0("DiffuseColorAlpha.fpo");
        m_7fb8 = Func_0051a0c0("Color1Tex.fpo");
        m_7fbc = Func_0051a0c0("Color1TexBright.fpo");
        m_7fc0 = Func_0051a0c0("Color1TexDetail.fpo");
        m_7fc4 = Func_0051a0c0("Color1TexDetailBright.fpo");
        m_7fc8 = Func_0051a0c0("Color1TexLM.fpo");
        m_7fcc = Func_0051a0c0("Color1TexLMBright.fpo");
        m_7fd0 = Func_0051a0c0("Color1TexLMDetail.fpo");
        m_7fd4 = Func_0051a0c0("Color1TexLMDetailBright.fpo");
        m_7fd8 = Func_0051a0c0("Color2Tex.fpo");
        m_7fdc = Func_0051a0c0("Color2TexBright.fpo");
        m_7fe0 = Func_0051a0c0("Color2TexDetail.fpo");
        m_7fe4 = Func_0051a0c0("Color2TexDetailBright.fpo");
        m_7fe8 = Func_0051a0c0("Color2TexLM.fpo");
        m_7fec = Func_0051a0c0("Color2TexLMBright.fpo");
        m_7ff0 = Func_0051a0c0("Color2TexLMDetail.fpo");
        m_7ff4 = Func_0051a0c0("Color2TexLMDetailBright.fpo");
        m_7ff8 = Func_0051a0c0("Color2TexMask.fpo");
        m_7ffc = Func_0051a0c0("Color3Tex.fpo");
        m_8000 = Func_0051a0c0("Color3TexBright.fpo");
        m_8004 = Func_0051a0c0("Color3TexDetail.fpo");
        m_8008 = Func_0051a0c0("Color3TexDetailBright.fpo");
        m_800c = Func_0051a0c0("Color3TexLM.fpo");
        m_8010 = Func_0051a0c0("Color3TexLMBright.fpo");
        m_802c = Func_0051a0c0("LuminanceTexture.fpo");
        m_8030 = Func_0051a0c0("AlphaCombineBlit.fpo");
        m_8034 = Func_0051a0c0("AlphaInverseCombineBlit.fpo");
        m_8038 = Func_0051a0c0("SubtractBlit.fpo");
        m_803c = Func_0051a0c0("ConstantAlphaBlit.fpo");
        m_8044 = Func_0051a0c0("DestAlpha.fpo");
        m_8054 = Func_0051a0c0("ReflectCube.fpo");
        m_8058 = Func_0051a0c0("ReflectCubeBright.fpo");
        m_8014 = Func_0051a0c0("DiffuseLightBump.fpo");
        m_8018 = Func_0051a0c0("AttenLight.fpo");
        m_801c = Func_0051a0c0("AttenLightBase.fpo");
        m_8020 = Func_0051a0c0("AttenLightLM.fpo");
        m_8024 = Func_0051a0c0("AttenLightBump.fpo");
        m_8028 = Func_0051a0c0("FilterBlit.fpo");
        m_8040 = Func_0051a0c0("DistortionBlit.fpo");
        m_805c = Func_0051a0c0("SpecularLightPower2.fpo");
        m_8060 = Func_0051a0c0("SpecularLightPower4.fpo");
        m_8064 = Func_0051a0c0("SpecularLightPower8.fpo");
        m_8068 = Func_0051a0c0("SpecularLightPower16.fpo");
        m_806c = Func_0051a0c0("SpecularLightPower32.fpo");
        m_8070 = Func_0051a0c0("SpecularLightPower2Bright.fpo");
        m_8074 = Func_0051a0c0("SpecularLightPower4Bright.fpo");
        m_8078 = Func_0051a0c0("SpecularLightPower8Bright.fpo");
        m_807c = Func_0051a0c0("SpecularLightPower16Bright.fpo");
        m_8080 = Func_0051a0c0("SpecularLightPower32Bright.fpo");
        m_8084 = Func_0051a0c0("LightmapBump.fpo");
        m_8088 = Func_0051a0c0("LightmapInterp.fpo");
        m_808c = Func_0051a0c0("ProjectBase.fpo");
        m_804c = Func_0051a0c0("Water.fpo");
        m_8050 = Func_0051a0c0("CheapWater.fpo");
        m_8090 = Func_0051a0c0("DistortionAlpha.fpo");
        m_8094 = Func_0051a0c0("EdgeEnhancement.fpo");
        m_80a0 = ((Unk *)g_78bc20)->Func_0051a0c0("ScreenWipeSub.fpo");
        m_809c = ((Unk *)g_78bc20)->Func_0051a0c0("ScreenWipeAdd.fpo");
    }
    return true;
}

bool Class_0051a8e0::Func_0051a8e0()
{
    ((Unk *)m_194)->Func_0067ecb0();
    Func_0051cad0();
    if (m_338 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_338);
        m_338 = 0;
    }
    if (m_33c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_33c);
        m_33c = 0;
    }
    if (m_340 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_340);
        m_340 = 0;
    }
    if (m_344 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_344);
        m_344 = 0;
    }
    if (m_348 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_348);
        m_348 = 0;
    }
    if (m_34c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_34c);
        m_34c = 0;
    }
    if (m_350 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_350);
        m_350 = 0;
    }
    if (m_354 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_354);
        m_354 = 0;
    }
    if (m_358 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_358);
        m_358 = 0;
    }
    if (m_35c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_35c);
        m_35c = 0;
    }
    return true;
}

bool Class_0051aaf0::Func_0051aaf0()
{
    ((Unk *)m_194)->Func_0067ed00(0);
    if (m_7fb0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb0);
        m_7fb0 = 0;
    }
    if (m_7fb4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb4);
        m_7fb4 = 0;
    }
    if (m_7fb8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb8);
        m_7fb8 = 0;
    }
    if (m_7fbc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fbc);
        m_7fbc = 0;
    }
    if (m_7fc0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc0);
        m_7fc0 = 0;
    }
    if (m_7fc4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc4);
        m_7fc4 = 0;
    }
    if (m_7fc8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc8);
        m_7fc8 = 0;
    }
    if (m_7fcc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fcc);
        m_7fcc = 0;
    }
    if (m_7fd0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd0);
        m_7fd0 = 0;
    }
    if (m_7fd4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd4);
        m_7fd4 = 0;
    }
    if (m_7fd8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd8);
        m_7fd8 = 0;
    }
    if (m_7fdc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fdc);
        m_7fdc = 0;
    }
    if (m_7fe0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe0);
        m_7fe0 = 0;
    }
    if (m_7fe4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe4);
        m_7fe4 = 0;
    }
    if (m_7fe8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe8);
        m_7fe8 = 0;
    }
    if (m_7fec != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fec);
        m_7fec = 0;
    }
    if (m_7ff0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff0);
        m_7ff0 = 0;
    }
    if (m_7ff4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff4);
        m_7ff4 = 0;
    }
    if (m_7ff8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff8);
        m_7ff8 = 0;
    }
    if (m_7ffc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ffc);
        m_7ffc = 0;
    }
    if (m_8000 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8000);
        m_8000 = 0;
    }
    if (m_8004 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8004);
        m_8004 = 0;
    }
    if (m_8008 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8008);
        m_8008 = 0;
    }
    if (m_800c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_800c);
        m_800c = 0;
    }
    if (m_8010 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8010);
        m_8010 = 0;
    }
    if (m_8014 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8014);
        m_8014 = 0;
    }
    if (m_8018 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8018);
        m_8018 = 0;
    }
    if (m_801c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_801c);
        m_801c = 0;
    }
    if (m_8020 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8020);
        m_8020 = 0;
    }
    if (m_8024 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8024);
        m_8024 = 0;
    }
    if (m_8028 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8028);
        m_8028 = 0;
    }
    if (m_802c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_802c);
        m_802c = 0;
    }
    if (m_8030 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8030);
        m_8030 = 0;
    }
    if (m_8034 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8034);
        m_8034 = 0;
    }
    if (m_8038 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8038);
        m_8038 = 0;
    }
    if (m_803c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_803c);
        m_803c = 0;
    }
    if (m_8040 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8040);
        m_8040 = 0;
    }
    if (m_8044 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8044);
        m_8044 = 0;
    }
    if (m_8048 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8048);
        m_8048 = 0;
    }
    if (m_804c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_804c);
        m_804c = 0;
    }
    if (m_8050 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8050);
        m_8050 = 0;
    }
    if (m_8054 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8054);
        m_8054 = 0;
    }
    if (m_8058 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8058);
        m_8058 = 0;
    }
    if (m_805c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_805c);
        m_805c = 0;
    }
    if (m_8060 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8060);
        m_8060 = 0;
    }
    if (m_8064 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8064);
        m_8064 = 0;
    }
    if (m_8068 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8068);
        m_8068 = 0;
    }
    if (m_806c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_806c);
        m_806c = 0;
    }
    if (m_8070 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8070);
        m_8070 = 0;
    }
    if (m_8074 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8074);
        m_8074 = 0;
    }
    if (m_8078 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8078);
        m_8078 = 0;
    }
    if (m_807c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_807c);
        m_807c = 0;
    }
    if (m_8080 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8080);
        m_8080 = 0;
    }
    if (m_8084 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8084);
        m_8084 = 0;
    }
    if (m_8088 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8088);
        m_8088 = 0;
    }
    if (m_808c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_808c);
        m_808c = 0;
    }
    if (m_8090 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8090);
        m_8090 = 0;
    }
    if (m_8094 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8094);
        m_8094 = 0;
    }
    if (m_8098 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8098);
        m_8098 = 0;
    }
    return true;
}

void Class_0051caa0::Func_0051caa0()
{
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
    m_0 = 0;
    this;
}

int Class_0051cd80::Func_0051cd80(int a0, int a1, int a2)
{
    int v5;

    switch (a0) {
    case 0:
        v5 = (int)"Modules\\Fog\\FogNone.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Fog\\FogLayered.vsh";
    }
    return Func_00519d70(v5, a1, a2, 0);
}

int Class_0051d050::Func_0051d050(int a0)
{
    return ((Unk *)m_194)->Func_0067ee30(2, a0, 1);
}
