// First pass, DialogManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern float g_712660_f;
extern int g_78bc20;

class EDialogLine {
public:
    int Construct();
    int Create(int, int, float, int, int, int, int, int, float);
};

class EDialogManager {
public:
    void PrintProductionNote(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x2a4];
    int m_2ac;
    char pad2b0[0xc];
    int m_2bc;
};

class EFont {
public:
    int TextLength(int);
};

class EListBase {
public:
    int AddTail_006a5300(int);
    int FindIndex(int);
};

class GameApp {
public:
    int LookupLocalizedString(int);
};

// EDialogManager::PrintProductionNote(char const*)
void EDialogManager::PrintProductionNote(int a0)
{
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    int v94;
    float v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S8 v39;
    S8 v28;
    S16 v26;
    S16 v21;
    int v11;
    float v5;

    return;
    v117 = (int)_aligned_malloc(84, 16);
    v59 = v117 != 0 ? ((EDialogLine *)v117)->Construct() : 0;
    v153 = m_2ac;
    v45 = v153;
    (*(float *)&v26) = 1.0f;
    *(float *)((char *)&v26 + 4) = 1.0f;
    *(float *)((char *)&v26 + 8) = 1.0f;
    *(float *)((char *)&v26 + 12) = 1.0f;
    (*(float *)&v21) = 0.0f;
    *(float *)((char *)&v21 + 4) = 0.0f;
    *(float *)((char *)&v21 + 8) = 0.0f;
    *(float *)((char *)&v21 + 12) = 1.0f;
    (*(float *)&v39) = 1.0f;
    *(float *)((char *)&v39 + 4) = 1.0f;
    v157 = m_2bc;
    v11 = v157;
    v5 = 0.0f;
    if (v11 != 0) {
        v8 = v11;
        v11 = *(int *)v11;
        v83 = *(int *)(v8 + 8);
        *(S8 *)&v93 = *(S8 *)(v83 + 44);
        v19 = *(int *)(v83 + 32);
        v91 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(v19 - 1);
        v70 = *(int *)(v91 + 8);
        v5 = *(float *)(v83 + 36);
        v24 = m_2bc;
        v11 = v24;
        while (v11 != 0) {
            v34 = v11;
            v11 = *(int *)v11;
            v94 = *(int *)(v34 + 8);
            v38 = *(int *)(v94 + 20);
            v113 = (float)(unsigned int)((EFont *)v70)->TextLength(v38) * v93;
            v5 = v113 + g_712660_f + v5;
        }
    }
    if (v5 < 6.4e+02f) {
        v5 = 6.4e+02f;
    }
    (*(float *)&v28) = v5;
    *(float *)((char *)&v28 + 4) = 0.0f;
    ((EDialogLine *)v59)->Create(((GameApp *)g_78bc20)->LookupLocalizedString(a0), (unsigned short)v45, 5e+03f, *(int *)(g_78bc20 + 0x83ac), (int)&v26, (int)&v21, (int)&v39, (int)&v28, 3.3e+02f);
    if (v45 > 0) {
        *(int *)v59 = 2;
    } else {
        m_4 = 0;
    }
    ((EListBase *)((int)this + 0x2ac))->AddTail_006a5300(v59);
}
