// First pass, UIIngameMenu.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_0040bb00();
    int Func_004cfe20(int, int, int);
    int Func_0063f020(int, int, int, float, S16);
    int Func_0063f5a0(int);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int GetCharRects(int);
    int TextLength(const char *);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMapRenderWindow : public Unk {
public:
    void drawLabels();
    int drawLabelBackets(int, int, int, int, int, float, S16, float);
};

// EMapRenderWindow::drawLabels()
void EMapRenderWindow::drawLabels()
{
    int v236;
    float v232;
    float v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    float v144;
    float v140;
    S8 v106;
    float v102;
    float v96;
    float v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    S12 v157;
    S8 v153;
    int v117;
    S16 v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;

    return;
    v5 = 49794.0f;
    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b4) - 1);
    v11 = *(int *)(v28 + 8);
    v190 = ((EFont *)v11)->GetCharRects(72);
    v148 = *(int *)(v190 + 12) - *(int *)(v190 + 4);
    v21 = (float)((v148 & -0x80000000) ? -v148 : v148);
    v198 = ((EFont *)v11)->GetCharRects(66);
    v194 = *(int *)(v198 + 8) - *(int *)v198;
    v26 = (float)((v194 & -0x80000000) ? -v194 : v194);
    v45 = (int)this + 108;
    v39 = 0;
    for (; Bool((int)((unsigned int)v39 < ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff))); v39 = v39 + 1) {
        ((Unk *)&v157)->Func_0063f5a0(v39 * 48 + *(int *)(v45 + 8));
        ((Unk *)*(int *)(g_78bc20 + 0x8fa0))->Func_004cfe20((int)&v43, (int)&v157, 0);
        v92 = v34 != 0.0f ? v34 : 1.0f;
        v91 = v94 * 1e+03f / v92;
        v232 = v43;
        v227 = v38;
        v102 = v232;
        v96 = v227;
        Func_0063f020((int)&v19, *(int *)&v102, *(int *)&v96, (float)(v91 * 0.2f), *(S16 *)&v113);
        v236 = v117;
        v59 = ((EFont *)v11)->TextLength((const char *)v236);
        v24 = v91 * 1e+01f;
        if (v43 < 3.2e+02f) {
            v19 = v19 - (float)(unsigned int)v59 * v91;
            v19 = v19 - v24;
        }
        *(int *)&v83 = *(int *)&v19;
        v70 = *(int *)&v8;
        *(int *)&v85 = *(int *)&v19;
        v80 = *(int *)&v8;
        v85 = v83 + v24 + (float)(unsigned int)v59 * v91;
        drawLabelBackets((int)&v106, *(int *)&v83, v70, *(int *)&v85, v80, (float)(v91 * 0.2f), *(S16 *)&v113, (float)((v21 + 1e+01f) * v91));
        v144 = v91;
        v140 = v91;
        ((EFont *)v11)->DisplayText2((float)(v91 * 7.0f + v19), (float)(v91 * 3.0f + v8), Slot(v117), 0, (int)&v113, 0, (int)&v144, 50, 0.0f, 0, 0, 0.0f, 0);
        ((Unk *)&v153)->Func_0040bb00();
    }
    Space<52>();
}
