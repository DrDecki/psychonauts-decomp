// First pass, UI.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };

// globals, named after their address
extern char g_7915fc_c;
extern int g_78bc20;

class EHUDCounter {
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

class ERenderer {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EScriptObject {
public:
    unsigned char GetTableValue_005cb440(const char *, int &);
};

class ESpriteManager {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class EUserInterfaceManager {
public:
    int GetNumberTexture(int, unsigned int &, unsigned int &, unsigned int &, unsigned int &);
};

class EUserItems {
public:
    int hide();
    int show();
};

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
