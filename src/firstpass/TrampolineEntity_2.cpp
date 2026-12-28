// First pass, TrampolineEntity.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S32 { int m[8]; };

// globals, named after their address
extern char g_795870_c;
extern int g_795868;

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_00412df0(int);
    int Func_004130b0(int);
    int Func_00413190(int, int);
    int Func_00413250(int, int);
    int Func_00465000(float);
};

int Func_006130b0(int, int, int, int);
int Func_006135b0();
float Func_0069be00(int, int, int);

int Func_006130b0(int a0, int a1, int a2, int a3)
{
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    S12 v133;
    int v31;
    int v25;
    int v12;
    int v7;
    S32 v236;
    float v232;
    int v227;
    int v223;
    int v198;
    S32 v194;
    int v190;
    S32 v148;
    int v144;
    S12 v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    int v38;
    S12 v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    float v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    int v83;
    int v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v94 = *(int *)(*(int *)(a0 + 24) + 128);
    v26 = v94 + 16;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    v93 = 0.0f;
    *(S12 *)&v21 = *(S12 *)(*(int *)(v26 + 8) + K(0) * 12);
    *(S12 *)&v93 = *(S12 *)(*(int *)(v26 + 8) + K(0) * 12);
    v113 = 1;
    for (; (unsigned int)v113 < ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff); v113 = v113 + 1) {
        v144 = v113 * 12 + *(int *)(v26 + 8);
        *(S12 *)&v21 = *(S12 *)((Unk *)&v21)->Func_00413250((int)&v24, v144);
        v190 = v113 * 12 + *(int *)(v26 + 8);
        *(S12 *)&v93 = *(S12 *)((Unk *)&v93)->Func_00413190((int)&v34, v190);
    }
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v198 = TlsGetValue(g_795868);
    if (v198 != (int)&g_795870_c) {
        v223 = 0;
    }
    if (v198 != 0) {
        v227 = v198;
        goto L_61321b;
    }
    v227 = (int)&g_795870_c;
    L_61321b:;
    v70 = 0;
    ((Unk *)&v59)->Func_00408d40(v227);
    v83 = ((Unk *)(*(int *)&v59))->Func_00408ca0(0, 4);
    v117 = 0;
    for (; (unsigned int)v117 < ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff); v117 = v117 + 1) {
        v153 = *(float *)(*(int *)(v26 + 8) + v117 * 12 + 4) - v92;
        v232 = v153;
        *(int *)&v232 = *(int *)&v232 & 0x7fffffff;
        if (v232 < 1e+01f) {
            ((Unk *)&v83)->Func_00412df0((int)&v117);
            v38 = 0;
            ((Unk *)&v83)->Func_00412df0((int)&v38);
            ((Unk *)&v45)->Func_004130b0(v117 * 12 + *(int *)(v26 + 8));
        }
    }
    Space<20>();
    ((Unk *)&v45)->Func_00465000((float)(unsigned int)(v7 = v70, v7) / 2.0f);
    v157 = 0;
    for (; v25 = v70, (unsigned int)v157 < v25; v157 = v157 + 2) {
        ((Unk *)(*(int *)(v31 = v83 + v157 * 4, v31) * 12 + *(int *)(v26 + 8)))->Func_00401e20((int)&v8, (int)&v45);
        v85 = 0.0f;
        v80 = 1.0f;
        v43 = 0.0f;
        v106 = 1.0f;
        v102 = 0.0f;
        v96 = 0.0f;
        *(int *)(v137 = v83 + v157 * 4 + 4, v137) = (unsigned int)Func_0069be00((int)&v106, (int)&v8, (int)&v85);
    }
    qsort((void *)v83, (unsigned int)v70 >> 1, 8, (int (__cdecl *)(const void *, const void *))(int)&Func_006135b0);
    if (K(1)) {
        v181 = 0;
        for (; (unsigned int)v181 < ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff); v181 = v181 + 1) {
        }
    }
    ((Unk *)a1)->Func_00408960(12, 0);
    v185 = v70;
    v189 = (unsigned int)v185 >> 1;
    if (((unsigned int)*(int *)(a1 + 4) >> 1 & 0x7fffffff) < v189) {
        ((Unk *)a1)->Func_00408960(12, v189);
    }
    v19 = 0;
    for (; v212 = v70, (unsigned int)v19 < v212; v19 = v19 + 2) {
        v123 = *(int *)(v216 = v83 + v19 * 4, v216) * 12 + *(int *)(v26 + 8);
        (v88 = (v52 = ((Unk *)a1)->Func_00408bc0(12, 1, 0), v52) * 12 + *(int *)(a1 + 8)) ? (*(S12 *)v88 = *(S12 *)v123, v88) : 0;
    }
    *(S12 *)a2 = *(S12 *)&v45;
    *(S12 *)a3 = *(S12 *)((Unk *)&v93)->Func_00401e20((int)&v140, (int)&v21);
    return ((Unk *)&v59)->Func_00408db0();
}
