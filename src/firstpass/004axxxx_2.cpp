// First pass, functions 0x004a0000 to 0x004affff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_706ee4_c;
extern float g_707164_f;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V29_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00413150(float);
    float Func_004134e0();
    int Func_0042e5c0(int, int);
    int Func_00445ad0(int, int, int);
    int Func_004a3360();
    int Func_004a50d0();
    int Func_004a6950(int);
    void Func_004ad650();
    int Func_004b5110(int, int, int);
    int Func_004fa580(int);
    int Func_0050e570();
    bool Func_00517cf0();
};

float Func_00401850(int, int);
int Func_004adce0();

class Class_004ad650 : public Unk {
public:
    void Func_004ad650();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
    char pad18[0x4];
    int m_1c;
    int m_20;
    int m_24;
};

class EMeshDistribution : public Unk {
public:
    int Func_004a3360();

    int m_0;
};

int EMeshDistribution::Func_004a3360()
{
    m_0 = (int)&g_706ee4_c;
    return Func_004a50d0();
}

void Class_004ad650::Func_004ad650()
{
    bool v236;
    int v232;
    int v227;
    bool v223;
    int v198;
    int v194;
    S12 v190;
    int v148;
    S12 v144;
    int v140;
    int v106;
    int v102;
    int v96;
    float v85;
    S12 v80;
    S12 v43;
    int v38;
    S12 v34;
    S12 v24;
    int v19;
    S24 v8;
    int v157;
    int v153;
    S12 v117;
    S12 v113;
    int v94;
    S24 v93;
    S12 v92;
    S12 v91;
    int v83;
    S16 v70;
    int v59;
    S12 v45;
    S12 v39;
    S12 v28;
    A64 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    m_8 = 0;
    if (m_14 == 0 && m_24 == 0) {
        return;
    }
    v21 = ((Unk *)g_78bc20)->Func_0050e570();
    *(S64 *)&v26 = *(S64 *)(v21 + 0x190);
    *(float *)((int)&v28 + 8) = 0.0f;
    *(float *)((int)&v28 + 4) = 0.0f;
    (*(float *)&v28) = 0.0f;
    *(float *)((int)&v39 + 8) = 0.0f;
    *(float *)((int)&v39 + 4) = 0.0f;
    (*(float *)&v39) = 0.0f;
    *(float *)((int)&v45 + 8) = 0.0f;
    *(float *)((int)&v45 + 4) = 0.0f;
    (*(float *)&v45) = 0.0f;
    ((Unk *)&v26)->Func_00445ad0((int)&v28, (int)&v39, (int)&v45);
    ((Unk *)&v45)->Func_00413150(-1.0f);
    v59 = 0;
    *(int *)((int)&v70 + 12) = Elem<24, 20>(m_0, v59);
    for (; v59 <= *(int *)(m_0 + 20); v59 = v59 + 1, *(int *)((int)&v70 + 12) = *(int *)((int)&v70 + 12) + 20) {
        if (Bool((int)(*(int *)*(int *)((int)&v70 + 12) != 0)) && *(int *)(*(int *)(*(int *)((int)&v70 + 12) + 4) + 168) != 0) {
            if (K(1)) {
                ((int *)m_4)[m_8] = *(int *)*(int *)((int)&v70 + 12);
                m_8 = m_8 + 1;
                if (Bool((int)((*(int *)(*(int *)(*(int *)((int)&v70 + 12) + 4) + 0x120) & 0x4000) != 0))) {
                    v11 = v11 + *(int *)(*(int *)(*(int *)((int)&v70 + 12) + 4) + 168);
                } else {
                    v5 = v5 + *(int *)(*(int *)(*(int *)((int)&v70 + 12) + 4) + 168) * 4;
                }
            }
            *(float *)((int)&v70 + 8) = 0.0f;
            *(float *)((int)&v70 + 4) = 0.0f;
            (*(float *)&v70) = 0.0f;
            v83 = ((Unk *)g_78bc20)->Func_0050e570();
            *(S12 *)&v91 = *(S12 *)(v83 + 8);
            *(S12 *)&v70 = *(S12 *)((Unk *)((Unk *)*(int *)(*(int *)((int)&v70 + 12) + 4))->Func_004a6950((int)&v93))->Func_0042e5c0((int)&v92, (int)&v91);
            v94 = ((Unk *)g_78bc20)->Func_0050e570();
            *(S12 *)&v113 = *(S12 *)(v94 + 8);
            *(float *)(*(int *)((int)&v70 + 12) + 16) = ((Unk *)((Unk *)&v70)->Func_00401e20((int)&v117, (int)&v113))->Func_004134e0();  // Vector3::Length
            v153 = *(int *)(*(int *)(*(int *)((int)&v70 + 12) + 4) + 0x194);
            if (v153 != 0) {
                v157 = *(int *)(*(int *)(*(int *)((int)&v70 + 12) + 4) + 0x194);
                ((V29_ii *)v157)->Call((int)&v8);
                v19 = ((Unk *)g_78bc20)->Func_0050e570();
                *(S12 *)&v24 = *(S12 *)(v19 + 8);
                ((Unk *)&v8)->Func_0042e5c0((int)&v34, (int)&v24);
                v38 = ((Unk *)g_78bc20)->Func_0050e570();
                *(S12 *)&v43 = *(S12 *)(v38 + 8);
                v85 = ((Unk *)((Unk *)&v34)->Func_00401e20((int)&v80, (int)&v43))->Func_004134e0();  // Vector3::Length
                if (*(float *)(*(int *)((int)&v70 + 12) + 16) >= v85) {
                    *(float *)(*(int *)((int)&v70 + 12) + 16) = v85 - 1.0f;
                }
            }
            if (Bool((int)((*(int *)(*(int *)(*(int *)((int)&v70 + 12) + 4) + 0x120) & 0x4000000) != 0))) {
                v96 = g_78bc20;
                v102 = ((Unk *)v96)->Func_004fa580(0);
                if (!((Unk *)v102)->Func_00517cf0()) {
                    *(unsigned char *)(g_78bc20 + 0x8475) = 1;
                }
            }
            v106 = *(int *)(g_78bc20 + 0x1cc);
            v140 = *(int *)v106;
            if (*(int *)(v140 + 0x144) != 0) {
                *(S12 *)&v144 = *(S12 *)&v70;
                v148 = ((Unk *)g_78bc20)->Func_0050e570();
                *(S12 *)&v190 = *(S12 *)(v148 + 8);
                v194 = v140 + 0x148;
                v223 = Func_00401850((int)&v144, v194) < (float)(*(float *)(v194 + 12) * *(float *)(v194 + 12));
                v227 = v140 + 0x148;
                v236 = Func_00401850((int)&v190, v227) < (float)(*(float *)(v227 + 12) * *(float *)(v227 + 12));
                if (v236 == v223) {
                    *(float *)(*(int *)((int)&v70 + 12) + 16) = *(float *)(*(int *)((int)&v70 + 12) + 16) - g_707164_f;
                }
            }
        }
    }
    m_1c = v5;
    m_20 = v11;
    v5 = 0;
    v11 = 0;
    ((Unk *)m_0)->Func_004b5110(m_4, m_8, (int)&Func_004adce0);
}
