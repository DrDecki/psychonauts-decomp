// First pass, LineCollision.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S60 { int m[15]; };

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004137f0(int, int);
    int Func_00432a00(int, float);
    int Func_00432ca0(int, float);
    int Func_00433b50(int, int);
};

float Func_00401850(int, int);
int Func_00434b70(int);
int Func_006aef20(int);
int Lua_LSOToEntity(int, int, int, int);
float Lua_ToNumberStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class Class_00431500 : public Unk {
public:
    int Func_00432a00(int a0, float a1);
    int Func_00432ca0(int a0, float a1);

    int m_0;
    char pad4[0xb8];
    int m_bc;
    char padc0[0x4];
    int m_c4;
    int m_c8;
    char padcc[0x4];
    int m_d0;
};

class ELineCollision : public Unk {
public:
    void GetDistances(float a0, int a1, int a2);
    int AddSkip(unsigned int);
    int ParametricToSegment(float, float &, unsigned int *);

    char pad0[0xbc];
    int m_bc;
    char padc0[0x4];
    int m_c4;
    char padc8[0x18];
    int m_e0;
    char pade4[0x4];
    int m_e8;
    int m_ec;
};

int Class_00431500::Func_00432a00(int a0, float a1)
{
    int v140;
    S12 v106;
    int v102;
    int v96;
    S16 v85;
    S60 v80;
    int v43;
    S12 v38;
    int v34;
    S12 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    S12 v117;
    int v113;
    int v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = ((ELineCollision *)this)->ParametricToSegment(a1, *(float *)&v5, 0);
    if (v5 > 0.5f) {
        v28 = v28 + 1;
        v5 = v5 - 1.0f;
    }
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (v28 == 0) {
        v94 = K(0) * 12 + m_c4;
        v113 = K(1) * 12 + m_c4;
        *(S12 *)&v26 = *(S12 *)((Unk *)v113)->Func_00401e20((int)&v59, v94);
    } else {
        if (v28 == ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1) {
            v153 = (unsigned int)m_bc >> 5 & 0x7ffffff;
            v157 = (v153 - 2) * 12 + m_c4;
            v8 = (unsigned int)m_bc >> 5 & 0x7ffffff;
            v19 = (v8 - 1) * 12 + m_c4;
            *(S12 *)&v26 = *(S12 *)((Unk *)v19)->Func_00401e20((int)&v70, v157);
        } else {
            v5 = v5 + 0.5f;
            v34 = (v28 - 1) * 12 + m_c4;
            ((Unk *)(v28 * 12 + m_c4))->Func_00401e20((int)&v39, v34);
            v43 = v28 * 12 + m_c4;
            ((Unk *)((v28 + 1) * 12 + m_c4))->Func_00401e20((int)&v45, v43);
            *(S12 *)&v26 = *(S12 *)((Unk *)((Unk *)&v39)->Func_00401e80((int)&v83, (float)(1.0f - v5)))->Func_00401dc0((int)&v92, ((Unk *)&v45)->Func_00401e80((int)&v91, v5));
        }
    }
    v96 = m_0;
    v102 = *(int *)(v96 + 16);
    v140 = ((Unk *)&v26)->Func_00433b50((int)&v93, 0);
    ((Unk *)(v102 + 16))->Func_004137f0(a0, v140);
    return a0;
}

int Class_00431500::Func_00432ca0(int a0, float a1)
{
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((unsigned int)m_c8 >> 5 & 0x7ffffff)) {
        *(float *)a0 = 0.0f;
        *(float *)(a0 + 4) = 1.0f;
        *(float *)(a0 + 8) = 0.0f;
        return a0;
    }
    v11 = ((ELineCollision *)this)->ParametricToSegment(a1, *(float *)&v5, 0);
    v21 = v11 * 12 + m_d0;
    v26 = m_0;
    v28 = *(int *)(v26 + 16);
    ((Unk *)(v28 + 16))->Func_004137f0(a0, v21);
    return a0;
}

// ELineCollision::GetDistances(float, float&, float&) const
void ELineCollision::GetDistances(float a0, int a1, int a2)
{
    float v19;
    int v8;
    float v157;
    float v153;
    float v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    switch (m_ec) {
    case 1:
    case 2:
        v11 = ParametricToSegment(a0, *(float *)&v21, 0);
        *(float *)a1 = 0.0f;
        *(float *)a2 = 0.0f;
        v5 = 0;
        v5 = 0;
        for (; (unsigned int)v5 < v11; v5 = v5 + 1) {
            v28 = (v5 + 1) * 12 + m_c4;
            v39 = v5 * 12 + m_c4;
            v45 = Func_00401850(v39, v28);
            __asm { fld v45
            fsqrt
            fstp v45 }
            v59 = v45;
            v70 = v59;
            *(float *)a1 = *(float *)a1 + v70;
        }
        v83 = (v5 + 1) * 12 + m_c4;
        v91 = v5 * 12 + m_c4;
        v92 = Func_00401850(v91, v83);
        __asm { fld v92
        fsqrt
        fstp v92 }
        v93 = v92;
        v26 = v93;
        *(float *)a1 = v21 * v26 + *(float *)a1;
        *(float *)a2 = (1.0f - v21) * v26 + *(float *)a2;
        v5 = v5 + 1;
        for (; (unsigned int)v5 < ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1; v5 = v5 + 1) {
            v94 = (v5 + 1) * 12 + m_c4;
            v113 = v5 * 12 + m_c4;
            v117 = Func_00401850(v113, v94);
            __asm { fld v117
            fsqrt
            fstp v117 }
            v153 = v117;
            v157 = v153;
            *(float *)a2 = *(float *)a2 + v157;
        }
        return;
    case 3:
        *(float *)a1 = a0;
        v8 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
        v19 = ((float *)(m_e8 + -4))[v8];
        *(float *)a2 = v19 - a0;
    }
}

// Spline_AddSkip_impl
int Func_00434b70(int a0)
{
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v59 = Lua_ToNumberStrict(a0, 2, 0);
    if (v5 >= 3) {
        v83 = Lua_ToNumberStrict(a0, 3, 1);
    } else {
        v83 = v59;
    }
    v26 = v83;
    v21 = *(int *)(v11 + 104);
    if (v21 == 0) {
        return 0;
    }
    if (v59 < v26) {
        v91 = v59;
    } else {
        v91 = v26;
    }
    v45 = ((ELineCollision *)v21)->ParametricToSegment(v91, *(float *)&v28, 0);
    if (v59 > v26) {
        v92 = v59;
    } else {
        v92 = v26;
    }
    v39 = ((ELineCollision *)v21)->ParametricToSegment(v92, *(float *)&v28, 0);
    v70 = v45;
    for (; (unsigned int)v70 <= v39; v70 = v70 + 1) {
        ((ELineCollision *)v21)->AddSkip(v70);
    }
    return 0;
}
