// First pass, UI.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };

// globals, named after their address
extern char g_7915fc_c;
extern float g_714448_f;
extern int g_77ea38;
extern int g_77ea64;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_005061a0(float);
};

int bezier(int, float, int, int, int, int);

class EArrowHead : public Unk {
public:
    void Render();
    void Part_00618960_1(float &a100, float &a101, float &a102, float &a103);
    void Part_00618960_2(float &a100, float &a101);
    void Part_00618960_3(float a100, float a101, float &a102, float &a103);
    void Part_00618960_4(float &a100);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0xa];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x1];
    unsigned char m_21;
    char pad22[0x2];
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    char pad3c[0x14];
    float m_50;
    float m_54;
    char pad58[0x8];
    float m_60;
    float m_64;
    float m_68;
    char pad6c[0x8];
    float m_74;
    char pad78[0x4];
    float m_7c;
    char pad80[0x168];
    int m_1e8;
    float m_1ec;
    unsigned char m_1f0;
};

class EGameTextureManager : public Unk {
public:
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EHUDCounter : public Unk {
public:
    void Render();

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x1d4];
    int m_1f4;
    char pad1f8[0x4];
    float m_1fc;
    float m_200;
};

class EJournalDisplay : public Unk {
public:
    void Render();
    int ProcessCollectible();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    char pad10[0x18];
    unsigned char m_28;
    char pad29[0x10b];
    float m_134;
    float m_138;
    unsigned char m_13c;
    char pad13d[0x7];
    float m_144;
};

class EMeshEntity : public Unk {
public:
    bool InAction(int);
};

class EPSICards : public Unk {
public:
    void Render();
    void Part_00619710_1(float &a100, float &a101, float &a102, float &a103);
    void Part_00619710_2(float &a100, float &a101);
    void Part_00619710_3(float a100, float a101, float &a102, float &a103);
    void Part_00619710_4(float &a100);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0xa];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x1];
    unsigned char m_21;
    char pad22[0x2];
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    char pad3c[0x14];
    float m_50;
    float m_54;
    char pad58[0x8];
    float m_60;
    float m_64;
    float m_68;
    char pad6c[0x8];
    float m_74;
    char pad78[0x4];
    float m_7c;
    char pad80[0x168];
    int m_1e8;
    float m_1ec;
    unsigned char m_1f0;
};

class ERankCounter : public Unk {
public:
    void Render();
    int clearAllFigments();
    int drawFigments();
    int updateRankup();
    void Part_0061b370_1(float &a100, float &a101);
    void Part_0061b370_2(float &a100, float &a101, float &a102, float &a103);
    void Part_0061b370_3(float a100, float a101, float &a102, float &a103);
    void Part_0061b370_4(float &a100, float &a101, float &a102, float &a103);
    void Part_0061b370_5(float a100, float &a101, float &a102, float &a103, float &a104);

    int m_0;
    char pad4[0x16];
    unsigned char m_1a;
    char pad1b[0x1];
    float m_1c;
    char pad20[0x30];
    float m_50;
    float m_54;
    char pad58[0x10];
    float m_68;
    char pad6c[0x198];
    unsigned char m_204;
    char pad205[0x3];
    int m_208;
    int m_20c;
    char pad210[0x4];
    int m_214;
    float m_218;
    float m_21c;
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int &);
};

class EScriptVM : public Unk {
public:
    int GetLevelScriptObject();
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class EUserInterfaceManager : public Unk {
public:
    int GetNumberTexture(int, unsigned int &, unsigned int &, unsigned int &, unsigned int &);
};

class EUserItems : public Unk {
public:
    int hide();
    int show();
};

inline void EArrowHead::Part_00618960_1(float &a100, float &a101, float &a102, float &a103)
{
    float v5;
    v5 = m_1c;
    a100 = 1.0f;
    a101 = 1.0f;
    a102 = 1.0f;
    a103 = v5;
}

inline void EArrowHead::Part_00618960_2(float &a100, float &a101)
{
    float v11;
    float v5;
    v11 = m_68;
    v5 = m_68;
    a100 = v11;
    a101 = v5;
}

inline void EArrowHead::Part_00618960_3(float a100, float a101, float &a102, float &a103)
{
    float v11;
    float v5;
    v11 = a100 / 2.0f;
    v5 = a101 / 2.0f;
    a102 = v11;
    a103 = v5;
}

inline void EArrowHead::Part_00618960_4(float &a100)
{
    float v5;
    v5 = m_1ec;
    a100 = v5;
}

// EArrowHead::Render()
void EArrowHead::Render()
{
    int v205;
    S8 v201;
    S8 v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    S8 v236;
    int v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    int v148;
    int v144;
    int v140;
    int v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    int v19;
    int v8;
    float v157;
    float v153;
    int v117;
    float v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v113 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) * 0.001f;
    ((V3_i *)this)->Call();
    if (*(int *)(g_78bc20 + 0x89a0) == 0) {
        return;
    }
    if (m_1a == 1) {
        ((EUserItems *)this)->hide();
    } else {
        ((EUserItems *)this)->show();
    }
    if (*(float *)(g_78bc20 + 0x8960) > m_1c) {
        m_1c = *(float *)(g_78bc20 + 0x8960);
    }
    v205 = g_78bc20 + 0x9a34;
    v94 = ((EScriptVM *)v205)->GetLevelScriptObject();
    v45 = 0;
    if (v94 != 0) {
        ((EScriptObject *)v94)->GetTableValue_005cb440("bBossBattle", *(int *)&v45);
    }
    if (v45 > 0) {
        m_1c = 0.0f;
    }
    if (((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64) || SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279))) {
        return;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x89a0), *(unsigned int *)&v39, *(unsigned int *)&v28);
    v93 = (float)(unsigned int)v39;
    v26 = (float)(unsigned int)v28;
    v93 = v93 / 2.0f;
    v26 = v26 / 2.0f;
    v11 = v93;
    v5 = v26;
    Part_00618960_1(v92, v91, v83, v70);
    m_34 = m_34 + m_60;
    m_38 = m_38 + m_64;
    v21 = (unsigned int)m_34;
    v117 = (unsigned int)m_38;
    v59 = 2;
    if (m_1f0) {
        v8 = 0;
        for (; v8 < 5; v8 = v8 + 1) {
            if (*(unsigned char *)((int)this + v8 * 52 + 0x104) == 1 && *(unsigned char *)((int)this + v8 * 52 + 0x105) == 1) {
                v157 = 1.2f;
                v153 = 1.2f;
                v19 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(g_78bc20 + 0x89a4), 0);
                if (v19 != 0) {
                    v163 = 0.6f;
                    v127 = 0.6f;
                    v172 = 64.0f;
                    v167 = 64.0f;
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v19, *(float *)((int)this + v8 * 52 + 248), *(float *)((int)this + v8 * 52 + 252), 2, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v172, (const EVec2 *)&v163, m_30, 0, 0, 0, 0);
                }
                m_74 = 5.2f;
            }
        }
    }
    Part_00618960_2(v157, v153);
    if (m_1e8 == 5) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89a0), m_50, m_54, 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
    } else {
        if (m_1c > 0.0f) {
            *(S8 *)&v96 = *(S8 *)(g_78bc20 + 0x8c08);
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89a0), (float)(unsigned int)(v21 - 5), (float)(unsigned int)v117, 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
            Part_00618960_3(v96, v85, v194, v190);
            v227 = 4e+01f;
            v223 = (float)(unsigned int)v21 + 5e+01f;
            v102 = (float)(unsigned int)v117 + 15.0f;
            m_7c = m_7c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
            v34 = m_7c / 4e+02f;
            if (v34 > 1.0f) {
                v34 = 1.0f;
            }
            v198 = v34 * g_714448_f;
            v24 = (1.0f + (float)cos(v198)) / 2.0f * 0.35f;
            v43 = 1.0f + v24;
            v38 = 1.0f + v24;
            v80 = v194 * v43;
            ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->GetNumberTexture(m_c, *(unsigned int *)&v106, *(unsigned int *)&v140, *(unsigned int *)&v144, *(unsigned int *)&v148);
            v232 = 0;
            for (; v232 < 4; v232 = v232 + 1) {
                if (((int *)&v148)[v232] != 0) {
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)&v148)[v232], v223, v102, 3, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v194, (const EVec2 *)&v43, 0.0f, 0, 0, 0, 0);
                    v223 = v223 - v80;
                }
            }
            if (*(int *)(g_78bc20 + 0x89a8) != 0 && m_21) {
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x89a8), *(unsigned int *)&v39, *(unsigned int *)&v28);
                v11 = v93 / 2.0f;
                v5 = v26 / 2.0f;
                v88 = 0.5f;
                m_24 = m_24 + v113;
                v181 = m_24 / v88;
                if (v181 > 1.0f) {
                    v181 = 1.0f;
                }
                v31 = 0.0f;
                v123 = 0.0f;
                m_28 = m_28 + v113;
                v31 = m_28 / (v88 + 0.2f);
                if (v31 > 1.0f) {
                    v31 = 1.0f;
                }
                m_2c = m_2c + v113;
                v123 = m_2c / (v88 + 0.7f);
                if (v123 > 1.0f) {
                    v123 = 1.0f;
                }
                v25 = 0.9f;
                v12 = 0.0f;
                v52 = 3.8f;
                v216 = 0.0f;
                v137 = 8.0f;
                v133 = 0.0f;
                Part_00618960_4(v212);
                v189 = 0.0f;
                v7 = 0.45f;
                bezier((int)&v236, v181, (int)&v25, (int)&v52, (int)&v137, (int)&v212);
                v185 = (*(float *)&v236);
                v157 = v185;
                v153 = v185;
                v70 = v7 - v181;
                if (v70 > 1.0f) {
                    v70 = 1.0f;
                }
                if (v70 < 0.0f) {
                    v70 = 0.0f;
                }
                v21 = v21 + 16;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89a8), (float)(unsigned int)v21, (float)(unsigned int)v117, 5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
                if (v181 > 0.1f) {
                    *(S8 *)&v236 = *(S8 *)bezier((int)&v176, v31, (int)&v25, (int)&v52, (int)&v137, (int)&v212);
                    v185 = (*(float *)&v236);
                    v157 = v185;
                    v153 = v185;
                    v70 = v7 - v31;
                    if (v70 > 1.0f) {
                        v70 = 1.0f;
                    }
                    if (v70 < 0.0f) {
                        v70 = 0.0f;
                    }
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89a8), (float)(unsigned int)v21, (float)(unsigned int)v117, 5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
                    *(S8 *)&v236 = *(S8 *)bezier((int)&v201, v123, (int)&v25, (int)&v52, (int)&v137, (int)&v212);
                    v185 = (*(float *)&v236);
                    v157 = v185;
                    v153 = v185;
                    v70 = v7 - v123;
                    if (v70 > 1.0f) {
                        v70 = 1.0f;
                    }
                    if (v70 < 0.0f) {
                        v70 = 0.0f;
                    }
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89a8), (float)(unsigned int)v21, (float)(unsigned int)v117, 5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
                }
                if (v123 == 1.0f) {
                    m_21 = 0;
                }
            }
        }
    }
    m_60 = 0.0f;
    m_64 = 0.0f;
}

inline void EPSICards::Part_00619710_1(float &a100, float &a101, float &a102, float &a103)
{
    float v5;
    v5 = m_1c;
    a100 = 1.0f;
    a101 = 1.0f;
    a102 = 1.0f;
    a103 = v5;
}

inline void EPSICards::Part_00619710_2(float &a100, float &a101)
{
    float v11;
    float v5;
    v11 = m_68;
    v5 = m_68;
    a100 = v11;
    a101 = v5;
}

inline void EPSICards::Part_00619710_3(float a100, float a101, float &a102, float &a103)
{
    float v11;
    float v5;
    v11 = a100 / 2.0f;
    v5 = a101 / 2.0f;
    a102 = v11;
    a103 = v5;
}

inline void EPSICards::Part_00619710_4(float &a100)
{
    float v5;
    v5 = m_1ec;
    a100 = v5;
}

// EPSICards::Render()
void EPSICards::Render()
{
    int v205;
    S8 v201;
    S8 v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    S8 v236;
    int v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    int v148;
    int v144;
    int v140;
    int v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    int v19;
    int v8;
    float v157;
    float v153;
    int v117;
    float v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v113 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) * 0.001f;
    ((V3_i *)this)->Call();
    if (*(int *)(g_78bc20 + 0x89bc) == 0) {
        return;
    }
    if (m_1a == 1) {
        ((EUserItems *)this)->hide();
    } else {
        ((EUserItems *)this)->show();
    }
    if (*(float *)(g_78bc20 + 0x8960) > m_1c) {
        m_1c = *(float *)(g_78bc20 + 0x8960);
    }
    v205 = g_78bc20 + 0x9a34;
    v94 = ((EScriptVM *)v205)->GetLevelScriptObject();
    v45 = 0;
    if (v94 != 0) {
        ((EScriptObject *)v94)->GetTableValue_005cb440("bBossBattle", *(int *)&v45);
    }
    if (v45 > 0) {
        m_1c = 0.0f;
    }
    if (((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64) || SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279))) {
        return;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x89bc), *(unsigned int *)&v39, *(unsigned int *)&v28);
    v93 = (float)(unsigned int)v39;
    v26 = (float)(unsigned int)v28;
    v93 = v93 / 2.0f;
    v26 = v26 / 2.0f;
    v11 = v93;
    v5 = v26;
    Part_00619710_1(v92, v91, v83, v70);
    m_34 = m_34 + m_60;
    m_38 = m_38 + m_64;
    v21 = (unsigned int)m_34;
    v117 = (unsigned int)m_38;
    v59 = 2;
    if (m_1f0) {
        v8 = 0;
        for (; v8 < 5; v8 = v8 + 1) {
            if (*(unsigned char *)((int)this + v8 * 52 + 0x104) == 1 && *(unsigned char *)((int)this + v8 * 52 + 0x105) == 1) {
                v157 = 1.2f;
                v153 = 1.2f;
                v19 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(g_78bc20 + 0x89c4), 0);
                if (v19 != 0) {
                    v163 = 0.6f;
                    v127 = 0.6f;
                    v172 = 64.0f;
                    v167 = 64.0f;
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v19, *(float *)((int)this + v8 * 52 + 248), *(float *)((int)this + v8 * 52 + 252), 2, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v172, (const EVec2 *)&v163, m_30, 0, 0, 0, 0);
                }
                m_74 = 5.2f;
            }
        }
    }
    Part_00619710_2(v157, v153);
    if (m_1e8 == 5) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89bc), m_50, m_54, 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
    } else {
        if (m_1c > 0.0f) {
            *(S8 *)&v96 = *(S8 *)(g_78bc20 + 0x8c08);
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89bc), (float)(unsigned int)v21, (float)(unsigned int)v117, 2, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
            Part_00619710_3(v96, v85, v194, v190);
            v227 = 4e+01f;
            v223 = (float)(unsigned int)v21 + 4e+01f;
            v102 = (float)(unsigned int)v117 + 15.0f;
            m_7c = m_7c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
            v34 = m_7c / 4e+02f;
            if (v34 > 1.0f) {
                v34 = 1.0f;
            }
            v198 = v34 * g_714448_f;
            v24 = (1.0f + (float)cos(v198)) / 2.0f * 0.35f;
            v43 = 1.0f + v24;
            v38 = 1.0f + v24;
            v80 = v194 * v43;
            ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->GetNumberTexture(m_c, *(unsigned int *)&v106, *(unsigned int *)&v140, *(unsigned int *)&v144, *(unsigned int *)&v148);
            v232 = 0;
            for (; v232 < 4; v232 = v232 + 1) {
                if (((int *)&v148)[v232] != 0) {
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)&v148)[v232], v223, v102, 3, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v194, (const EVec2 *)&v43, 0.0f, 0, 0, 0, 0);
                    v223 = v223 - v80;
                }
            }
            if (*(int *)(g_78bc20 + 0x89c0) != 0 && m_21) {
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x89c0), *(unsigned int *)&v39, *(unsigned int *)&v28);
                v11 = v93 / 2.0f;
                v5 = v26 / 2.0f;
                v88 = 0.5f;
                m_24 = m_24 + v113;
                v181 = m_24 / v88;
                if (v181 > 1.0f) {
                    v181 = 1.0f;
                }
                v31 = 0.0f;
                v123 = 0.0f;
                m_28 = m_28 + v113;
                v31 = m_28 / (v88 + 0.2f);
                if (v31 > 1.0f) {
                    v31 = 1.0f;
                }
                m_2c = m_2c + v113;
                v123 = m_2c / (v88 + 0.7f);
                if (v123 > 1.0f) {
                    v123 = 1.0f;
                }
                v25 = 0.9f;
                v12 = 0.0f;
                v52 = 3.8f;
                v216 = 0.0f;
                v137 = 8.0f;
                v133 = 0.0f;
                Part_00619710_4(v212);
                v189 = 0.0f;
                v7 = 0.45f;
                bezier((int)&v236, v181, (int)&v25, (int)&v52, (int)&v137, (int)&v212);
                v185 = (*(float *)&v236);
                v157 = v185;
                v153 = v185;
                v70 = v7 - v181;
                if (v70 > 1.0f) {
                    v70 = 1.0f;
                }
                if (v70 < 0.0f) {
                    v70 = 0.0f;
                }
                v21 = v21 + 16;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89c0), (float)(unsigned int)v21, (float)(unsigned int)v117, 5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
                if (v181 > 0.1f) {
                    *(S8 *)&v236 = *(S8 *)bezier((int)&v176, v31, (int)&v25, (int)&v52, (int)&v137, (int)&v212);
                    v185 = (*(float *)&v236);
                    v157 = v185;
                    v153 = v185;
                    v70 = v7 - v31;
                    if (v70 > 1.0f) {
                        v70 = 1.0f;
                    }
                    if (v70 < 0.0f) {
                        v70 = 0.0f;
                    }
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89c0), (float)(unsigned int)v21, (float)(unsigned int)v117, 5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
                    *(S8 *)&v236 = *(S8 *)bezier((int)&v201, v123, (int)&v25, (int)&v52, (int)&v137, (int)&v212);
                    v185 = (*(float *)&v236);
                    v157 = v185;
                    v153 = v185;
                    v70 = v7 - v123;
                    if (v70 > 1.0f) {
                        v70 = 1.0f;
                    }
                    if (v70 < 0.0f) {
                        v70 = 0.0f;
                    }
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89c0), (float)(unsigned int)v21, (float)(unsigned int)v117, 5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v11, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
                }
                if (v123 == 1.0f) {
                    m_21 = 0;
                }
            }
        }
    }
    m_60 = 0.0f;
    m_64 = 0.0f;
}

inline void ERankCounter::Part_0061b370_1(float &a100, float &a101)
{
    float v11;
    float v5;
    v11 = m_68;
    v5 = m_68;
    a100 = v11;
    a101 = v5;
}

inline void ERankCounter::Part_0061b370_2(float &a100, float &a101, float &a102, float &a103)
{
    float v5;
    v5 = m_1c;
    a100 = 1.0f;
    a101 = 1.0f;
    a102 = 1.0f;
    a103 = v5;
}

inline void ERankCounter::Part_0061b370_3(float a100, float a101, float &a102, float &a103)
{
    float v11;
    float v5;
    v11 = a100 / 2.0f;
    v5 = a101 / 2.0f;
    a102 = v11;
    a103 = v5;
}

inline void ERankCounter::Part_0061b370_4(float &a100, float &a101, float &a102, float &a103)
{
    float v5;
    v5 = m_1c;
    a100 = 1.0f;
    a101 = 1.0f;
    a102 = 1.0f;
    a103 = v5;
}

inline void ERankCounter::Part_0061b370_5(float a100, float &a101, float &a102, float &a103, float &a104)
{
    float v5;
    v5 = a100;
    a101 = 0.0f;
    a102 = 0.0f;
    a103 = 0.0f;
    a104 = v5;
}

// ERankCounter::Render()
void ERankCounter::Render()
{
    int v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    int v232;
    int v227;
    int v223;
    int v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((V3_i *)this)->Call();
    if (m_1a == 1) {
        ((EUserItems *)this)->hide();
    } else {
        ((EUserItems *)this)->show();
    }
    if (*(float *)(g_78bc20 + 0x8960) > m_1c) {
        m_1c = *(float *)(g_78bc20 + 0x8960);
    }
    v185 = g_78bc20 + 0x9a34;
    v96 = ((EScriptVM *)v185)->GetLevelScriptObject();
    v117 = 0;
    if (v96 != 0) {
        ((EScriptObject *)v96)->GetTableValue_005cb440("bBossBattle", *(int *)&v117);
    }
    if (v117 > 0) {
        m_1c = 0.0f;
        clearAllFigments();
    }
    if (!m_204) {
        updateRankup();
    }
    if (m_1c == 0.0f) {
        return;
    }
    if (((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64) || SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279))) {
        return;
    }
    Part_0061b370_1(v194, v190);
    Space<4>();
    v85 = 226.0f;
    v80 = 177.0f;
    v43 = 0.0f;
    v38 = 0.0f;
    ((Unk *)&v85)->Func_005061a0(255.0f);
    v38 = m_1c;
    v153 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x89c8), *(unsigned int *)&v91, *(unsigned int *)&v83);
    v34 = (float)(unsigned int)v91;
    v70 = (float)(unsigned int)v83;
    v34 = v34 / 2.0f;
    v70 = v70 / 2.0f;
    v26 = v34;
    v21 = v70;
    Part_0061b370_2(v25, v12, v7, v236);
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89c8), m_50, m_54, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v25, (const EVec2 *)&v26, (const EVec2 *)&v194, 0.0f, 0, 0, 0, 0);
    if (m_1c > 0.7f) {
        m_21c = m_21c + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
        m_218 = m_218 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    }
    v11 = m_218 / 4e+02f;
    if (v11 > 1.0f) {
        v11 = 1.0f;
    }
    v148 = v11 * g_714448_f;
    v5 = (1.0f + (float)cos(v148)) / 2.0f * 0.35f;
    v140 = 0.93f;
    *(S8 *)&v93 = *(S8 *)(g_78bc20 + 0x8c08);
    v39 = v5 + v140;
    v28 = v5 + v140;
    Part_0061b370_3(v93, v92, v106, v102);
    v144 = m_50 + 81.0f;
    v113 = m_54 + 7.0f;
    v59 = (v106 - 4.0f) * v39;
    memset(&*(S16 *)&v24, 0, 16);
    ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->GetNumberTexture(m_214, *(unsigned int *)&v24, *(unsigned int *)&v19, *(unsigned int *)&v8, *(unsigned int *)&v157);
    v94 = 0;
    v198 = 0;
    for (; v198 < 4; v198 = v198 + 1) {
        if (((int *)&v24)[v198] != 0) {
            v94 = v94 + 1;
        }
    }
    v45 = (float)(v94 - 1) * v59 / 2.0f;
    v144 = v144 - v45;
    v223 = 0;
    for (; v223 < 4; v223 = v223 + 1) {
        if (((int *)&v24)[v223] != 0) {
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)&v24)[v223], v144, v113, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v85, (const EVec2 *)&v106, (const EVec2 *)&v39, 0.0f, 0, 0, 0, 0);
            v144 = v144 + v59;
        }
    }
    v11 = m_21c / 4e+02f;
    if (v11 > 1.0f) {
        v11 = 1.0f;
    }
    if (m_204) {
        m_214 = m_20c;
    }
    v144 = m_50 + 1.4e+02f;
    v113 = m_54 + 15.0f;
    v140 = 0.8f;
    v148 = v11 * g_714448_f;
    v5 = (1.0f + (float)cos(v148)) / 2.0f * 0.4f;
    v39 = v5 + v140;
    v28 = v5 + v140;
    v59 = v106 * v39;
    Part_0061b370_4(v85, v80, v43, v38);
    ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->GetNumberTexture(m_208, *(unsigned int *)&v24, *(unsigned int *)&v19, *(unsigned int *)&v8, *(unsigned int *)&v157);
    v94 = 0;
    v227 = 0;
    for (; v227 < 4; v227 = v227 + 1) {
        if (((int *)&v24)[v227] != 0) {
            v94 = v94 + 1;
        }
    }
    v45 = (float)(v94 - 1) * v93 / 4.0f;
    v144 = v144 - v45;
    v232 = 0;
    for (; v232 < 4; v232 = v232 + 1) {
        if (((int *)&v24)[v232] != 0) {
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)&v24)[v232], v144, (float)(v113 - 2.0f), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v85, (const EVec2 *)&v106, (const EVec2 *)&v39, 0.0f, 0, 0, 0, 0);
            Part_0061b370_5(v38, v181, v137, v133, v31);
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)&v24)[v232], (float)(v144 + 1.0f), (float)(v113 - 1.0f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v181, (const EVec2 *)&v106, (const EVec2 *)&v39, 0.0f, 0, 0, 0, 0);
            v144 = v144 + v59;
        }
    }
    drawFigments();
}

// EHUDCounter::Render()
void EHUDCounter::Render()
{
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    int v113;
    float v94;
    float v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    if (m_1a == 1) {
        ((EUserItems *)this)->hide();
    } else {
        ((EUserItems *)this)->show();
    }
    v102 = *(int *)(g_78bc20 + 0x818c);
    v91 = *(int *)(v102 + 12);
    v92 = 0;
    ((EScriptObject *)v91)->GetTableValue_005cb440("stats.rank", *(int *)&v92);
    if (v92 != m_1f4) {
        m_1f4 = v92;
        m_1a = 0;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x89d4), *(unsigned int *)&v83, *(unsigned int *)&v70);
    v106 = m_1c;
    v8 = 1.0f;
    v157 = 1.0f;
    v153 = 1.0f;
    v117 = v106;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89d4), m_1fc, m_200, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v8, 0, 0, 0.0f, 0, 0, 0, 0);
    *(S8 *)&v59 = *(S8 *)(g_78bc20 + 0x8c08);
    v94 = 0.5f;
    v93 = 0.5f;
    ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->GetNumberTexture(v92, *(unsigned int *)&v39, *(unsigned int *)&v28, *(unsigned int *)&v26, *(unsigned int *)&v21);
    v11 = (float)(unsigned int)v83 + m_1fc + 1e+01f;
    v5 = 0.0f;
    v11 = v11 - (v59 + 1e+01f) * v94;
    v113 = 0;
    for (; v113 < 4; v113 = v113 + 1) {
        if (((int *)&v39)[v113] != 0) {
            v144 = v5 + v94;
            v140 = v5 + v93;
            v24 = v144;
            v19 = v140;
            v190 = v59 / 2.0f;
            v148 = v45 / 2.0f;
            v38 = v190;
            v34 = v148;
            v194 = m_1c;
            v96 = 1.0f;
            v85 = 1.0f;
            v80 = 1.0f;
            v43 = v194;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(((int *)&v39)[v113], v11, m_200, 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v96, (const EVec2 *)&v38, (const EVec2 *)&v24, 0.0f, 0, 0, 0, 0);
            v11 = (v59 / 2.0f + 12.0f) * (v94 + v5) + v11;
        }
    }
}

// EJournalDisplay::Render()
void EJournalDisplay::Render()
{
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
    unsigned char v5;

    m_4 = m_4 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    if (m_0 <= 0.0f) {
        m_0 = 1e-05f;
    }
    v28 = m_4 / m_0;
    if (v28 >= 1.0f) {
        v28 = 1.0f;
    }
    v26 = m_c != 0.0f ? m_c - v28 : v28;
    if (m_28) {
        ProcessCollectible();
    } else {
        m_144 = v26;
    }
    if (v26 <= 0.0f) {
        m_13c = 0;
        return;
    }
    v5 = 0;
    if (m_c == 0.0f) {
        v28 = m_4 / m_8;
        if (v28 >= 1.0f) {
            m_c = 1.0f;
            m_4 = 0.0f;
            v5 = 1;
        }
    }
    v21 = 0.0f;
    v11 = 0.0f;
    v91 = 0.75f;
    v83 = 0.75f;
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = v26;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x89d4), m_134, m_138, 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v70, (const EVec2 *)&v21, (const EVec2 *)&v91, 0.0f, 0, 0, 0, 0);
}
