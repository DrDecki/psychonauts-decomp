// First pass, functions 0x004b0000 to 0x004bffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_7073b4_c;
extern char g_7073ec_c;
extern char g_707adc_c;
extern float g_707548_f;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V8_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual bool Call();
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00408960(int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040acc0(int, int, int);
    float Func_00413310();
    int Func_00420960(int, int);
    int Func_00420b20(int);
    int Func_00420b60();
    int Func_00420dc0();
    int Func_00421930(float);
    float Func_0042e540();
    int Func_00430130();
    int Func_0043d0c0(int);
    int Func_00454830(int);
    int Func_00481920(int, int);
    int Func_004a5030();
    int Func_004a50d0();
    int Func_004a8590(int);
    void Func_004b3f40(int);
    void Func_004b3fe0();
    void Func_004b4020(float);
    void Func_004b4170(float, float);
    void Func_004b41d0(int, int);
    void Func_004b4200(int);
    void Func_004b42c0();
    float Func_004b45a0();
    int Func_004b4700();
    int Func_004b4770(int, unsigned char);
    int Func_004b47e0();
    int Func_004b49e0(int, unsigned char);
    int Func_004b4a50();
    int Func_004b4ab0(int, int);
    int Func_004b4c50(int, unsigned char);
    int Func_004b4cc0();
    int Func_004b4d20(int, int, int, int);
    void Func_004b5110(int, int, int);
    int Func_004b5340();
    void Func_004b53a0(int);
    int Func_004b53b0(int);
    int Func_004b53e0();
    void Func_004b5420(int, int);
    int Func_004b5680(int);
    float Func_004b5a50();
    int Func_004b5ac0();
    int Func_004b5af0(int, int);
    void Func_004b5b30();
    int Func_004b5b40(int);
    int Func_004b5b80(int);
    void Func_004b5ba0();
    int Func_004b5bb0(float);
    void Func_004b5bd0();
    int Func_004b5d50(int, int);
    int Func_004b5d50(int, unsigned char);
    int Func_004b5dc0();
    int Func_004b5e60();
    bool Func_004b5f20();
    void Func_004b5f30(int);
    int Func_004b5f40(int);
    int Func_004b5f70();
    void Func_004b5fb0(int, int);
    void Func_004b6330(int, int);
    int Func_004b64e0();
    int Func_004b6560(int);
    int Func_004b6590();
    void Func_004b65b0(int, int);
    void Func_004b65c0(int, int);
    int Func_004b7600(int);
    void Func_004b76d0();
    void Func_004b76e0();
    void Func_004b76f0(int);
    void Func_004b7700(int);
    void Func_004b7710(int, int);
    int Func_004b7720();
    int Func_004b7730();
    int Func_004b7740();
    int Func_004b7750(int);
    int Func_004b7780();
    void Func_004b77a0();
    unsigned char Func_004b8050(int, int);
    float Func_004bc120();
    int Func_004bc230(int);
    void Func_004bc780(int);
    int Func_004bc790();
    int Func_004bc7a0();
    int Func_004bc7b0(int);
    void Func_004bc800();
    int Func_004bc880();
    int Func_004bc9d0();
    void Func_004bd5e0(int, int);
    int Func_004becb0();
    int Func_004bed10();
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_005cfa80(int);
    int Func_00685200(int, int);
    int Func_00699cd0(int, int);
    int Func_006a08b0(int);
    int Func_006a0cf0(int, float);
    int Func_006a5620(int);
};

class Class_00420960 : public Unk {
public:
    int Func_004b5af0(int a0, int a1);

    int m_0;
};

class Class_00454830 : public Unk {
public:
    void Func_004b5110(int a0, int a1, int a2);
};

class Class_004a3280 : public Unk {
public:
    int Func_004b5340();
    int Func_004b5e60();
    int Func_004b64e0();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x10];
    float m_2c;
    float m_30;
    float m_34;
    char pad38[0x4];
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
};

class Class_004b3f40 : public Unk {
public:
    void Func_004b3f40(int a0);

    char pad0[0x188];
    int m_188;
    char pad18c[0x4];
    int m_190;
};

class Class_004b3fe0 : public Unk {
public:
    void Func_004b3fe0();

    char pad0[0x184];
    int m_184;
};

class Class_004b4020 : public Unk {
public:
    void Func_004b4020(float a0);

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

class Class_004b4170 : public Unk {
public:
    void Func_004b4170(float a0, float a1);

    char pad0[0x160];
    float m_160;
    float m_164;
};

class Class_004b41d0 : public Unk {
public:
    void Func_004b41d0(int a0, int a1);

    char pad0[0x160];
    float m_160;
    float m_164;
};

class Class_004b4200 : public Unk {
public:
    void Func_004b4200(int a0);

    char pad0[0x74];
    int m_74;
    char pad78[0x8];
    int m_80;
    char pad84[0x20];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x6c];
    int m_120;
};

class Class_004b45a0 : public Unk {
public:
    float Func_004b45a0();

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x48];
    float m_dc;
    float m_e0;
    float m_e4;
    char pade8[0x38];
    int m_120;
    char pad124[0x3c];
    float m_160;
    float m_164;
};

class Class_004b4700 : public Unk {
public:
    int Func_004b4700();

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4770 : public Unk {
public:
    int Func_004b4770(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b47e0 : public Unk {
public:
    int Func_004b47e0();

    int m_0;
};

class Class_004b49e0 : public Unk {
public:
    int Func_004b49e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4a50 : public Unk {
public:
    int Func_004b4a50();

    int m_0;
};

class Class_004b4c50 : public Unk {
public:
    int Func_004b4c50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4cc0 : public Unk {
public:
    int Func_004b4cc0();

    int m_0;
};

class Class_004b4d20 : public Unk {
public:
    int Func_004b4d20(int a0, int a1, int a2, int a3);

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

class Class_004b5ac0 : public Unk {
public:
    int Func_004b5ac0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b5d50 : public Unk {
public:
    int Func_004b5d50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b5dc0 : public Unk {
public:
    int Func_004b5dc0();

    int m_0;
};

class Class_004b7600 : public Unk {
public:
    int Func_004b7600(int a0);

    int m_0;
    char pad4[0x238];
    int m_23c;
    char pad240[0x4];
    unsigned char m_244;
    unsigned char m_245;
    unsigned char m_246;
    unsigned char m_247;
    int m_248;
    float m_24c;
    char pad250[0xc];
    float m_25c;
    float m_260;
};

class Class_004b8050 : public Unk {
public:
    unsigned char Func_004b8050(int a0, int a1);
};

class Class_004bc120 : public Unk {
public:
    float Func_004bc120();

    char pad0[0x18];
    int m_18;
};

class Class_004bc230 : public Unk {
public:
    int Func_004bc230(int a0);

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

class Class_004bc800 : public Unk {
public:
    void Func_004bc800();

    char pad0[0x260];
    int m_260;
    char pad264[0x8];
    int m_26c;
    char pad270[0x6];
    unsigned char m_276;
    char pad277[0x1];
    int m_278;
};

class Class_004bc9d0 : public Unk {
public:
    int Func_004bc9d0();

    char pad0[0x2a0];
    int m_2a0;
    int m_2a4;
    int m_2a8;
    int m_2ac;
    char pad2b0[0x4];
    int m_2b4;
    int m_2b8;
    int m_2bc;
    int m_2c0;
    char pad2c4[0x4];
    int m_2c8;
};

class Class_004bd5e0 : public Unk {
public:
    void Func_004bd5e0(int a0, int a1);

    char pad0[0x1c];
    int m_1c;
    int m_20;
    char pad24[0x5c];
    int m_80;
    int m_84;
    char pad88[0x5];
    unsigned char m_8d;
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
    char pad94[0x4];
    int m_98;
    int m_9c;
    int m_a0;
};

class Class_004becb0 : public Unk {
public:
    int Func_004becb0();

    char pad0[0x24];
    int m_24;
};

class Class_004bed10 : public Unk {
public:
    int Func_004bed10();

    char pad0[0x20];
    int m_20;
};

class EBallControlHandler : public Unk {
public:
    void Func_004b76d0();
    void Func_004b76e0();
    void Func_004b76f0(int a0);
    void Func_004b7700(int a0);
    void Func_004b7710(int a0, int a1);
    int Func_004b7720();
    int Func_004b7730();
    int Func_004b7740();
    int Func_004b7750(int a0);
    int Func_004b7780();
    void Func_004b77a0();

    int m_0;
    char pad4[0x258];
    float m_25c;
};

class EBubbleControlHandler : public Unk {
public:
    int Func_004bc790();
    int Func_004bc7a0();
    int Func_004bc7b0(int a0);
    int Func_004bc880();

    int m_0;
};

class EControlHandler : public Unk {
public:
    void Func_004bc780(int a0);
};

class ELineParticleEntity : public Unk {
public:
    void Func_004b42c0();

    char pad0[0x150];
    int m_150;
    char pad154[0x24];
    int m_178;
    char pad17c[0x4];
    int m_180;
    int m_184;
    int m_188;
    char pad18c[0x4];
    int m_190;
    int m_194;
};

class ESplineDistribution : public Unk {
public:
    void Func_004b53a0(int a0);
    int Func_004b53b0(int a0);
    int Func_004b53e0();
    void Func_004b5420(int a0, int a1);
    int Func_004b5680(int a0);
    float Func_004b5a50();

    int m_0;
    char pad4[0x30];
    float m_34;
    int m_38;
    int m_3c;
    int m_40;
};

class ETableEmitterEntity : public Unk {
public:
    void Func_004b5b30();
    int Func_004b5b40(int a0);
    int Func_004b5b80(int a0);
    void Func_004b5ba0();
    int Func_004b5bb0(float a0);
    void Func_004b5bd0();

    char pad0[0x6c];
    int m_6c;
    char pad70[0x4];
    int m_74;
};

class ETextDistribution : public Unk {
public:
    bool Func_004b5f20();
    void Func_004b5f30(int a0);
    int Func_004b5f40(int a0);
    int Func_004b5f70();
    void Func_004b5fb0(int a0, int a1);
    void Func_004b6330(int a0, int a1);

    int m_0;
    char pad4[0x10];
    int m_14;
};

class EVolumeDistribution : public Unk {
public:
    int Func_004b6560(int a0);
    int Func_004b6590();
    void Func_004b65b0(int a0, int a1);
    void Func_004b65c0(int a0, int a1);

    int m_0;
};

void Class_004b3f40::Func_004b3f40(int a0)
{
    S56 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (((int *)m_190)[v5] == a0) {
            if (1) {
                v11 = v5;
                for (; v11 < v5 + 1; v11 = v11 + 1) {
                }
            }
            ((Unk *)((int)this + 0x188))->Func_0040ac00(4, v5, 1);
            *(int *)(a0 + 0x184) = 0;
        }
    }
}

void Class_004b3fe0::Func_004b3fe0()
{
    if (m_184 != 0) {
        ((Unk *)m_184)->Func_004b3f40((int)this);
        m_184 = 0;
    }
}

void Class_004b4020::Func_004b4020(float a0)
{
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0 < 0.0f || a0 > 1.0f) {
        return;
    }
    v5 = 0;
    v11 = m_b0;
    for (; v5 < m_a8; v5 = v5 + 1, v11 = v11 + 1) {
        if (v11 >= m_a4) {
            v11 = v11 - m_a4;
        }
        if ((m_120 & 32)) {
            v28 = (v11 << 6) + m_74;
            v21 = v11 * 48 + m_80;
        } else {
            if ((m_120 & 0x800)) {
                v28 = (v11 << 5) + m_70;
                v21 = v11 * 40 + m_7c;
            } else {
                v28 = v11 * 20 + m_6c;
                v21 = v11 * 28 + m_78;
            }
        }
        v26 = 1.0f / *(float *)(v21 + 24);
        v39 = (1.0f - a0) * v26;
        if (v39 < *(float *)(v21 + 16)) {
            *(float *)(v21 + 16) = v39;
        }
    }
}

void Class_004b4170::Func_004b4170(float a0, float a1)
{
    if (a0 >= 0.0f && a1 >= 0.0f) {
        m_160 = a0;
        m_164 = a1;
        return;
    }
    m_160 = 0.0f;
    m_164 = 0.0f;
}

void Class_004b41d0::Func_004b41d0(int a0, int a1)
{
    *(float *)a0 = m_160;
    *(float *)a1 = m_164;
}

void Class_004b4200::Func_004b4200(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 < 1 || !(m_120 & 32)) {
        return;
    }
    v5 = 0;
    v11 = m_b0;
    for (; v5 < m_a8; v5 = v5 + 1, v11 = v11 + 1) {
        if (v11 >= m_a4) {
            v11 = v11 - m_a4;
        }
        v26 = (v11 << 6) + m_74;
        v21 = v11 * 48 + m_80;
        if (*(int *)(v21 + 40) >= a0) {
            *(int *)(v21 + 40) = a0 - 1;
        }
    }
}

void ELineParticleEntity::Func_004b42c0()
{
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    Func_00420dc0();
    if (m_194 != 0 && Bool((int)((*(int *)(m_194 + 100) & 3) != 0))) {
        m_194 = 0;
    }
    if (m_184 != 0 && Bool((int)((*(int *)(m_184 + 100) & 3) != 0))) {
        m_184 = 0;
    }
    if (((unsigned int)m_188 >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            if (((int *)m_190)[v5] != 0) {
                v39 = m_190 + v5 * 4;
                if (Bool((int)((*(int *)(*(int *)v39 + 100) & 3) != 0))) {
                    if (1) {
                        v45 = v5;
                        for (; v45 < v5 + 1; v45 = v45 + 1) {
                        }
                    }
                    ((Unk *)((int)this + 0x188))->Func_0040acc0(4, v5, 1);
                    v5 = v5 - 1;
                }
            }
        }
    }
    if (((unsigned int)m_178 >> 5 & 0x7ffffff)) {
        v11 = 0;
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)m_178 >> 5 & 0x7ffffff) && (unsigned int)v21 < 8; v21 = v21 + 1) {
            if (((int *)m_180)[v21] != 0) {
                v59 = m_180 + v21 * 4;
                if (Bool((int)((*(int *)(*(int *)v59 + 100) & 3) != 0))) {
                    ((int *)m_180)[v21] = 0;
                    v11 = 1;
                }
            }
        }
        if (v11) {
            v26 = 0;
            v28 = 0;
            for (; (unsigned int)v28 < ((unsigned int)m_178 >> 5 & 0x7ffffff); v28 = v28 + 1) {
                if (((int *)m_180)[v28] != 0) {
                    if (((int *)m_180)[v26] == 0) {
                        v70 = m_180 + v28 * 4;
                        ((int *)m_180)[v26] = *(int *)v70;
                        ((int *)m_180)[v28] = 0;
                    }
                    v26 = v26 + 1;
                }
            }
            ((Unk *)((int)this + 0x178))->Func_004b4ab0(v26, 1);
        }
    }
    if (m_150 != 0 && ((V8_b *)m_150)->Call()) {
        Func_004a8590(0);
    }
}

float Class_004b45a0::Func_004b45a0()
{
    float v39;
    float v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    if ((m_120 & 0x400)) {
        v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
        if ((unsigned int)v21 > 2) {
            v26 = 0;
            for (; (unsigned int)v26 < v21; v26 = v26 + 1) {
                if (*(float *)(m_90 + v26 * 20 + 8) > v5) {
                    v11 = *(float *)(m_90 + v26 * 20 + 8);
                    v5 = v11;
                }
            }
        } else {
            v39 = m_e0;
            v28 = m_e4;
            v11 = v39 > v28 ? v39 : v28;
            v5 = v11;
        }
    } else {
        v11 = m_dc;
        v5 = v11;
    }
    if (m_160 > 0.0f) {
        v5 = v5 * m_160;
    }
    if (m_164 > 0.0f) {
        v11 = v11 * m_164;
    }
    return v5 > v11 ? v5 : v11;
}

int Class_004b4700::Func_004b4700()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_8; v5 = v5 + 1) {
        v11 = ((Unk *)m_0)->Func_00454830(((int *)m_4)[v5]);
        if (Bool((int)((*(int *)(*(int *)(v11 + 4) + 0x120) & 0x400000) != 0))) {
            return v5;
        }
    }
    return v5 | -1;
}

int Class_004b4770::Func_004b4770(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004b47e0::Func_004b47e0()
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

int Class_004b49e0::Func_004b49e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004b4a50::Func_004b4a50()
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

int Class_004b4c50::Func_004b4c50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004b4cc0::Func_004b4cc0()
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

int Class_004b4d20::Func_004b4d20(int a0, int a1, int a2, int a3)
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

void Class_00454830::Func_004b5110(int a0, int a1, int a2)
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
            v21 = Func_00454830(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_00454830(((int *)a0)[v28]);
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

int Class_004a3280::Func_004b5340()
{
    Func_004a5030();
    m_0 = (int)&g_7073b4_c;
    m_2c = 0.0f;
    m_30 = 1.0f;
    m_34 = 0.0f;
    m_14 = 0;
    m_3c = 0;
    m_40 = 0;
    return (int)this;
}

void ESplineDistribution::Func_004b53a0(int a0)
{
}

int ESplineDistribution::Func_004b53b0(int a0)
{
    Func_004b53e0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESplineDistribution::Func_004b53e0()
{
    int v5;

    m_0 = (int)&g_7073b4_c;
    v5 = m_40;
    _aligned_free((void *)v5);
    m_40 = 0;
    return Func_004a50d0();
}

void ESplineDistribution::Func_004b5420(int a0, int a1)
{
    m_34 = 0.0f;
    m_38 = a1;
}

int ESplineDistribution::Func_004b5680(int a0)
{
    S36 v39;
    S48 v28;
    int v26;
    int v21;
    float v11;
    S12 v5;

    ((Unk *)&v28)->Func_00430130();
    v21 = m_3c - 3;
    v26 = (int)((float)v21 * m_34);
    v11 = (float)v21 * m_34 - (float)v26;
    ((Unk *)&v28)->Func_006a08b0(v26 * 12 + m_40);
    ((Unk *)&v28)->Func_006a0cf0((int)&v5, v11);
    ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

float ESplineDistribution::Func_004b5a50()
{
    S52 v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    if (m_3c == 0) {
        return 0.0f;
    }
    v45 = m_3c;
    v39 = m_40;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = (int)&v5;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    ((Unk *)&v26)->Func_00699cd0(v39, v45);
    return ((Unk *)&v26)->Func_0042e540();
}

int Class_004b5ac0::Func_004b5ac0()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

int Class_00420960::Func_004b5af0(int a0, int a1)
{
    Func_00420960(a0, a1);
    m_0 = (int)&g_7073ec_c;
    ((Unk *)((int)this + 108))->Func_004b5d50(12, 0);
    return (int)this;
}

void ETableEmitterEntity::Func_004b5b30()
{
}

int ETableEmitterEntity::Func_004b5b40(int a0)
{
    S52 v5;

    ((Unk *)((int)this + 108))->Func_004b5dc0();
    Func_00420b60();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETableEmitterEntity::Func_004b5b80(int a0)
{
    return Func_00420b20(a0);
}

void ETableEmitterEntity::Func_004b5ba0()
{
}

int ETableEmitterEntity::Func_004b5bb0(float a0)
{
    return Func_00421930(a0);
}

void ETableEmitterEntity::Func_004b5bd0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00420dc0();
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_6c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_74;
        if (*(int *)v11 != 0 && Bool((int)((*(int *)(*(int *)v11 + 100) & 3) != 0))) {
            *(int *)v11 = 0;
            if (*(int *)(v11 + 4) != 0 && !Bool((int)((*(int *)(*(int *)(v11 + 4) + 100) & 3) != 0))) {
                v21 = *(int *)(*(int *)(v11 + 4) + 12);
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005cfa80(v21);
                *(int *)(v11 + 4) = 0;
            }
            if (*(int *)(v11 + 8) != 0 && !Bool((int)((*(int *)(*(int *)(v11 + 8) + 100) & 3) != 0))) {
                v26 = *(int *)(*(int *)(v11 + 8) + 12);
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005cfa80(v26);
                *(int *)(v11 + 8) = 0;
            }
        }
        if (*(int *)(v11 + 4) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 4) + 100) & 3) != 0))) {
            *(int *)(v11 + 4) = 0;
        }
        if (*(int *)(v11 + 8) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 8) + 100) & 3) != 0))) {
            *(int *)(v11 + 8) = 0;
        }
    }
}

int Class_004b5d50::Func_004b5d50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004b5dc0::Func_004b5dc0()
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

int Class_004a3280::Func_004b5e60()
{
    int v21;
    int v11;
    int v5;

    Func_004a5030();
    m_0 = (int)"@_K";
    v5 = (int)this + 32;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 44;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 56;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_14 = 0;
    m_10 = 0;
    m_18 = 0;
    m_8 = 6;
    m_44 = 0;
    m_48 = 0;
    return (int)this;
}

bool ETextDistribution::Func_004b5f20()
{
    return true;
}

void ETextDistribution::Func_004b5f30(int a0)
{
}

int ETextDistribution::Func_004b5f40(int a0)
{
    Func_004b5f70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETextDistribution::Func_004b5f70()
{
    int v5;

    m_0 = (int)"@_K";
    if (m_14 != 0) {
        v5 = m_14;
        _aligned_free((void *)v5);
    }
    return Func_004a50d0();
}

void ETextDistribution::Func_004b5fb0(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 32) = *(S12 *)&v21;
    (int)this + 32;
}

void ETextDistribution::Func_004b6330(int a0, int a1)
{
}

int Class_004a3280::Func_004b64e0()
{
    int v11;
    int v5;

    Func_004a5030();
    m_0 = (int)"`eK";
    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 32;
    *(float *)v11 = 5e+01f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_8 = 3;
    return (int)this;
}

int EVolumeDistribution::Func_004b6560(int a0)
{
    Func_004b6590();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EVolumeDistribution::Func_004b6590()
{
    m_0 = (int)"`eK";
    return Func_004a50d0();
}

void EVolumeDistribution::Func_004b65b0(int a0, int a1)
{
}

void EVolumeDistribution::Func_004b65c0(int a0, int a1)
{
}

int Class_004b7600::Func_004b7600(int a0)
{
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)"PwK";
    v5 = (int)this + 0x230;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    m_23c = 0;
    m_244 = 0;
    m_245 = 0;
    m_246 = 0;
    m_247 = 0;
    m_248 = 0;
    m_24c = 0.0f;
    v11 = (int)this + 0x250;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_25c = 0.0f;
    m_260 = 0.0f;
    return (int)this;
}

void EBallControlHandler::Func_004b76d0()
{
}

void EBallControlHandler::Func_004b76e0()
{
}

void EBallControlHandler::Func_004b76f0(int a0)
{
}

void EBallControlHandler::Func_004b7700(int a0)
{
}

void EBallControlHandler::Func_004b7710(int a0, int a1)
{
}

int EBallControlHandler::Func_004b7720()
{
    return 0;
}

int EBallControlHandler::Func_004b7730()
{
    return 3;
}

int EBallControlHandler::Func_004b7740()
{
    return (int)"ball";
}

int EBallControlHandler::Func_004b7750(int a0)
{
    Func_004b7780();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBallControlHandler::Func_004b7780()
{
    m_0 = (int)"PwK";
    return Func_004e5d70();
}

void EBallControlHandler::Func_004b77a0()
{
    int v5;

    m_25c = 0.0f;
    v5 = (int)this + 0x230;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

unsigned char Class_004b8050::Func_004b8050(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)Func_004e5d90())->Func_0043d0c0(a0);
    if (v5 == 0) {
        return 0;
    }
    return (float)(*(float *)(v5 + 8) / (float)*(int *)(v5 + 64)) < 0.6f ? 1 : 0;
}

float Class_004bc120::Func_004bc120()
{
    float v26;
    int v21;
    int v11;
    float v5;

    v21 = *(int *)(m_18 + 0x818c);
    v11 = *(int *)(v21 + 16);
    v26 = ((Unk *)(v11 + 0x118))->Func_00401900(v11 + 224);
    v5 = (1.0f / v26 - 1.0f) * g_707548_f;
    return v5;
}

int Class_004bc230::Func_004bc230(int a0)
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

    v70 = m_0;
    v59 = m_4;
    v45 = m_8;
    v39 = m_10;
    v28 = m_14;
    v26 = m_18;
    v21 = m_20;
    v11 = m_24;
    v5 = m_28;
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = v39;
    *(float *)(a0 + 20) = v28;
    *(float *)(a0 + 24) = v26;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = v21;
    *(float *)(a0 + 36) = v11;
    *(float *)(a0 + 40) = v5;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

void EControlHandler::Func_004bc780(int a0)
{
}

int EBubbleControlHandler::Func_004bc790()
{
    return 1;
}

int EBubbleControlHandler::Func_004bc7a0()
{
    return (int)"bubble";
}

int EBubbleControlHandler::Func_004bc7b0(int a0)
{
    Func_004bc880();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_004bc800::Func_004bc800()
{
    int v5;

    *(int *)(m_260 + 32) = 0;
    m_26c = -1;
    m_278 = -1;
    m_276 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 * 116 + 0x2e0) = 0;
        *(int *)((int)this + v5 * 116 + 0x2e4) = -1;
    }
}

int EBubbleControlHandler::Func_004bc880()
{
    m_0 = (int)&g_707adc_c;
    return Func_004e5d70();
}

int Class_004bc9d0::Func_004bc9d0()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(*(int *)((int)this + v5 * 116 + 0x34c), 1);
        *(int *)((int)this + v5 * 116 + 0x34c) = 0;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2a0, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2a4, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2a8, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2ac, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2b4, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2bc, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2c0, 1);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2c8, 1);
    return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_2b8, 1);
}

void Class_004bd5e0::Func_004bd5e0(int a0, int a1)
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

    m_98 = 0;
    if (a0 >= 0) {
        ((int *)((int)this + 156))[m_98] = a0;
        m_98 = m_98 + 1;
        m_8d = 1;
    } else {
        m_8d = 0;
    }
    if (a1 >= 0) {
        v5 = a1 - (a0 + 1);
        v11 = (v5 + 7) / 8;
        while (v11 != 0) {
            v21 = m_98 > 0 ? ((int *)((int)this + 152))[m_98] : -1;
            v59 = a1 - 1;
            v45 = v21 + 8;
            ((int *)((int)this + 156))[m_98] = v45 < v59 ? v45 : v59;
            m_98 = m_98 + 1;
            v11 = v11 - 1;
        }
        ((int *)((int)this + 156))[m_98] = m_1c - 1;
        m_98 = m_98 + 1;
        m_8e = 1;
    } else {
        v26 = m_1c - (a0 + 1);
        v28 = (v26 + 7) / 8;
        while (v28 != 0) {
            v39 = m_98 > 0 ? ((int *)((int)this + 152))[m_98] : -1;
            v83 = m_1c - 1;
            v70 = v39 + 8;
            ((int *)((int)this + 156))[m_98] = v70 < v83 ? v70 : v83;
            m_98 = m_98 + 1;
            v28 = v28 - 1;
        }
        m_8e = 0;
    }
    if (a0 >= 0 && m_98 > 1) {
        if (a1 < 0 || m_98 > 2) {
            m_90 = 1;
            m_80 = m_9c + 1;
            m_84 = m_a0;
            m_20 = m_80;
            return;
        }
    }
    m_90 = 0;
    m_80 = 0;
    m_84 = m_9c;
    m_20 = 0;
}

int Class_004becb0::Func_004becb0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_24;
    if (v21 == -1) {
        v26 = 0;
    } else {
        v5 = ((Unk *)((int)this + 4))->Func_006a5620(v21);  // ResourceList::GetFromBack
        if (v5 == 0) {
            v26 = 0;
        } else {
            v11 = *(int *)(v5 + 8);
            v26 = v11;
        }
    }
    return v26;
}

int Class_004bed10::Func_004bed10()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_20;
    if (v21 == -1) {
        v26 = 0;
    } else {
        v5 = ((Unk *)((int)this + 4))->Func_006a5620(v21);  // ResourceList::GetFromBack
        if (v5 == 0) {
            v26 = 0;
        } else {
            v11 = *(int *)(v5 + 8);
            v26 = v11;
        }
    }
    return v26;
}
