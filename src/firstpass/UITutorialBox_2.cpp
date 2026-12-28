// First pass, UITutorialBox.cpp.

#include "firstpass.h"

struct S16 { int m[4]; };
struct S52 { int m[13]; };
struct S256 { int m[64]; };

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_005061a0(float);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
};

class EInGamePage : public Unk {
public:
    int DrawFlashingBox(int, int, int, int, int);
};

class EMessageBox : public Unk {
public:
    void Render(unsigned int a0);
    int ItemSelected();
    float RenderGraphPaperBackground(int, int, int, int, int, int, int, int);

    char pad0[0x10];
    int m_10;
    char pad14[0x100];
    int m_114;
    int m_118;
    char pad11c[0xc];
    int m_128;
    int m_12c;
    float m_130;
    float m_134;
    char pad138[0x4];
    float m_13c;
    char pad140[0x8];
    unsigned char m_148;
    char pad149[0x3];
    float m_14c;
    float m_150;
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class GameApp : public Unk {
public:
    int KillRumble();
    int LookupLocalizedString(const char *);
};

// EMessageBox::Render(unsigned int)
void EMessageBox::Render(unsigned int a0)
{
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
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
    float v236;
    S16 v232;
    int v227;
    int v223;
    unsigned char v198;
    unsigned char v194;
    unsigned char v190;
    unsigned char v148;
    int v144;
    float v140;
    S16 v106;
    int v102;
    int v96;
    unsigned char v85;
    unsigned char v80;
    unsigned char v43;
    unsigned char v38;
    int v34;
    int v24;
    int v19;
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
    S256 v45;
    unsigned char v39;
    S52 v28;
    float v26;
    int v21;
    int v11;
    float v5;
    float v208;
    int v204;
    float v200;
    float v179;
    S52 v175;
    float v171;
    float v168;
    float v164;
    S52 v160;
    float v126;
    float v122;
    float v82;
    float v78;
    float v71;
    float v68;
    float v51;
    float v30;
    float v29;

    ((GameApp *)g_78bc20)->KillRumble();
    v126 = 197.0f;
    v122 = 1e+02f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_114, *(unsigned int *)&v21, *(unsigned int *)&v11);
    v70 = (float)(unsigned int)v21;
    v5 = (float)(unsigned int)v11;
    v171 = v70 / 2.0f;
    v168 = v5 / 2.0f;
    v82 = 3e+01f;
    v26 = m_134 * 77.0f;
    v59 = m_150;
    v200 = m_13c / 2.0f;
    if ((m_10 & 1)) {
        v59 = v82 * 2.0f + v59;
        v59 = v82 / 2.0f + v59;
    } else {
        if ((m_10 & 2)) {
            v59 = v59 + v82;
            v59 = v82 / 2.0f + v59;
        }
    }
    v91 = 0.0f;
    v83 = v59 + v26;
    v31 = 3.2e+02f;
    v25 = 2.4e+02f;
    v137 = 3.2e+02f;
    v133 = 2.5e+02f;
    v216 = m_13c + 95.0f;
    v185 = v216;
    v181 = v83;
    v208 = RenderGraphPaperBackground(*(int *)&v185, *(int *)&v181, (int)&v137, (int)&v91, (int)&v31, a0, m_148, 1);
    m_14c = v208;
    if (v208 < 1.0f) {
        return;
    }
    if (v208 >= 1.0f && !m_148) {
        ItemSelected();
        return;
    }
    v52 = K(0) * 12 + m_128;
    v88 = *(int *)(v52 + 8);
    (int)strncpy((char *)(int)&v45, (const char *)v88, 255);
    *(char *)((char *)&v45 + 254) = 0;
    ((EFont *)m_12c)->GetStringHeight((const char *)&v45, *(int *)&v204, *(int *)&v8);
    v179 = (float)v8 * m_134;
    v153 = 266.0f - v59 / 2.0f;
    v164 = v126 + v171 - v200;
    v78 = 138.0f;
    v71 = 236.0f;
    v68 = 98.0f;
    v51 = 255.0f;
    v117 = 0.0f;
    v113 = 0.0f;
    v94 = 0.0f;
    v93 = 1.0f;
    ((Unk *)&v78)->Func_005061a0(255.0f);
    v30 = 0.0f;
    v29 = 0.0f;
    v92 = 0.0f;
    v157 = 0.0f;
    v39 = 1;
    (int)strncpy((char *)(int)&v175, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD383TO/"), 50);
    *(char *)((char *)&v175 + 49) = 0;
    (int)strncpy((char *)(int)&v160, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD384TO/"), 50);
    *(char *)((char *)&v160 + 49) = 0;
    (int)strncpy((char *)(int)&v28, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD325TO/"), 50);
    *(char *)((char *)&v28 + 49) = 0;
    v24 = (int)this + 0x120;
    v19 = 0;
    for (; Bool((int)((unsigned int)v19 < ((unsigned int)*(int *)v24 >> 5 & 0x7ffffff))); v19 = v19 + 1) {
        v127 = v19 * 12 + *(int *)(v24 + 8);
        v163 = *(int *)(v127 + 8);
        ((EFont *)m_12c)->DisplayText2(v164, v153, v163, 0, (int)&v78, (int)&v117, (int)this + 0x130, a0 + 1, 0.0f, 0, 0, 0.0f, 0);
        v167 = v19 * 12 + *(int *)(v24 + 8);
        v172 = *(int *)(v167 + 8);
        ((EFont *)m_12c)->GetStringHeight((const char *)v172, *(int *)&v204, *(int *)&v8);
        if (v39) {
            v157 = (float)v204 + v157;
            v39 = 0;
        } else {
            v157 = v157 + v82;
        }
        v153 = v153 + v82;
    }
    v157 = (float)v8 + v157;
    if ((m_10 & 1)) {
        v153 = v82 / 2.0f + v153;
        v102 = (int)this + 0x118;
        v96 = 0;
        v85 = 1;
        v80 = 0;
        v34 = 0;
        v140 = ((EFont *)m_12c)->DisplayText2(3.2e+02f, v153, (int)&v175, 8, (int)&v78, (int)&v117, (int)this + 0x130, a0 + 1, 0.0f, 0, 0, 0.0f, (int)&v106) * m_130;
        if (m_118 == 0) {
            v30 = 3.2e+02f;
            v29 = v153;
            v92 = (float)(unsigned int)((EFont *)m_12c)->TextLength((const char *)&v175) * m_130;
        }
        v153 = v153 + v82;
        v102 = (int)this + 0x118;
        v96 = 1;
        v85 = 1;
        v80 = 0;
        v34 = 0;
        v140 = ((EFont *)m_12c)->DisplayText2(3.2e+02f, v153, (int)&v160, 8, (int)&v78, (int)&v117, (int)this + 0x130, a0 + 1, 0.0f, 0, 0, 0.0f, (int)&v106) * m_130;
        if (m_118 == 1) {
            v30 = 3.2e+02f;
            v29 = v153;
            v92 = (float)(unsigned int)((EFont *)m_12c)->TextLength((const char *)&v160) * m_130;
        }
    } else {
        if ((m_10 & 2)) {
            if (!(m_10 & 8)) {
                v227 = (int)this + 0x118;
                v223 = 0;
                v198 = 1;
                v194 = 0;
                v144 = 0;
                v92 = ((EFont *)m_12c)->DisplayText2(3.2e+02f, v153, (int)&v28, 8, (int)&v78, (int)&v117, (int)this + 0x130, a0 + 1, 0.0f, 0, 0, 0.0f, (int)&v232) * m_130;
            }
            v30 = 3.2e+02f;
            v29 = v153;
        }
    }
    if (!(m_10 & 8)) {
        v236 = 1e+01f;
        v7 = 17.0f;
        v12 = 1e+01f;
        v30 = v30 - (v92 / 2.0f + v7 + v12 / 2.0f);
        v29 = v29 - (v82 + v236);
        v212 = v12 + v92;
        v189 = v82;
        v176 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        ((EInGamePage *)v176)->DrawFlashingBox(*(int *)&v30, *(int *)&v29, *(int *)&v212, *(int *)&v189, a0 + 5);
    }
}
