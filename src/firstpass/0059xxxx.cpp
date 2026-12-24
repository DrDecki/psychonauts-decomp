// First pass, functions 0x00590000 to 0x0059ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S36 { int m[9]; };

// globals, named after their address
extern float g_7021cc_f;
extern float g_703a58_f;
extern float g_7109e0_f;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_0042cb10(int);
    int Func_00444940(int, float);
    int Func_00444c30(int);
    int Func_00444ce0(float);
    int Func_00444d40(float);
    int Func_00444da0(int);
    int Func_004ff9c0();
    int Func_005926f0(int);
};

int Func_00590810(int);
int Func_00591020(int);
int Func_00591590(int);
int Func_005918e0(int);
bool Func_005925a0(int, int, int);
int Func_00593bf0(int);
int Func_005943d0(int);
int Func_00594790(int);
int Func_00595500(int);
void Func_00597d50();
bool Func_005af750(int, int, int);
int Func_005af7a0(int);
bool Func_005afd10(int, int, int);
int Func_005b01b0(int, int, int);
float Func_005b0230(int, int, int);
int Func_005b0330(int, int, int, int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af080(int, int);
float Func_006af380(int, int);
int Func_006af3d0(int, int);
int Func_006af7b0(int, const char *);
int Func_006af930(int, int);
int Func_006afa10(int, int, int);
int Func_006b0180(int, int);

class Class_005926f0 : public Unk {
public:
    int Func_005926f0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

// SetShadowColor_impl
int Func_00590810(int a0)
{
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 4, 4)) {  // CheckArgs
        return 0;
    }
    v45 = Func_006af380(a0, 1);  // lua_tonumber
    if (v45 > K(1.0f)) {
        v28 = 1.0f;
        goto L_590888;
    }
    if (v45 < K(0.0f)) {
        v28 = 0.0f;
        goto L_590888;
    }
    v28 = v45;
    L_590888:;
    v59 = Func_006af380(a0, 2);  // lua_tonumber
    if (v59 > K(1.0f)) {
        v26 = 1.0f;
        goto L_5908cd;
    }
    if (v59 < K(0.0f)) {
        v26 = 0.0f;
        goto L_5908cd;
    }
    v26 = v59;
    L_5908cd:;
    v70 = Func_006af380(a0, 3);  // lua_tonumber
    if (v70 > K(1.0f)) {
        v21 = 1.0f;
        goto L_590912;
    }
    if (v70 < K(0.0f)) {
        v21 = 0.0f;
        goto L_590912;
    }
    v21 = v70;
    L_590912:;
    v83 = Func_006af380(a0, 4);  // lua_tonumber
    if (v83 > K(1.0f)) {
        v11 = 1.0f;
        goto L_590957;
    }
    if (v83 < K(0.0f)) {
        v11 = 0.0f;
        goto L_590957;
    }
    v11 = v83;
    L_590957:;
    v91 = *(int *)(g_78bc20 + 0x1cc);
    v39 = *(int *)v91;
    v92 = v39 + 116;
    *(float *)v92 = v28;
    *(float *)(v92 + 4) = v26;
    *(float *)(v92 + 8) = v21;
    *(float *)(v92 + 12) = v11;
    return 0;
}

// SetLightRigBoost_impl
int Func_00591020(int a0)
{
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 3, 3)) {  // CheckArgs
        return 0;
    }
    v26 = Func_005b0230(a0, 1, 0);  // GetNumberArg
    v21 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v11 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    if (v26 > g_703a58_f) {
        v26 = 0.75f;
        goto L_5910c8;
    }
    if (v26 < K(0.0f)) {
        v26 = 0.0f;
        goto L_5910c8;
    }
    v26 = v26;
    L_5910c8:;
    if (v21 > g_703a58_f) {
        v21 = 0.75f;
        goto L_591104;
    }
    if (v21 < K(0.0f)) {
        v21 = 0.0f;
        goto L_591104;
    }
    v21 = v21;
    L_591104:;
    if (v11 > g_703a58_f) {
        v11 = 0.75f;
        goto L_591140;
    }
    if (v11 < K(0.0f)) {
        v11 = 0.0f;
        goto L_591140;
    }
    v11 = v11;
    L_591140:;
    v39 = *(int *)(g_78bc20 + 0x1cc);
    v28 = *(int *)v39;
    v45 = v28 + 160;
    *(float *)v45 = v26;
    *(float *)(v45 + 4) = v21;
    *(float *)(v45 + 8) = v11;
    ((Unk *)g_78bc20)->Func_004ff9c0();
    return 0;
}

// SetGlareColor_impl
int Func_00591590(int a0)
{
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 4, 4)) {  // CheckArgs
        return 0;
    }
    v28 = Func_005b0230(a0, 1, 0);  // GetNumberArg
    v26 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v21 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    v11 = Func_005b0230(a0, 4, 0);  // GetNumberArg
    if (v28 > K(1.0f)) {
        v28 = 1.0f;
        goto L_591643;
    }
    if (v28 < K(0.0f)) {
        v28 = 0.0f;
        goto L_591643;
    }
    v28 = v28;
    L_591643:;
    if (v26 > K(1.0f)) {
        v26 = 1.0f;
        goto L_591677;
    }
    if (v26 < K(0.0f)) {
        v26 = 0.0f;
        goto L_591677;
    }
    v26 = v26;
    L_591677:;
    if (v21 > K(1.0f)) {
        v21 = 1.0f;
        goto L_5916ab;
    }
    if (v21 < K(0.0f)) {
        v21 = 0.0f;
        goto L_5916ab;
    }
    v21 = v21;
    L_5916ab:;
    if (v11 > K(1.0f)) {
        v11 = 1.0f;
        goto L_5916df;
    }
    if (v11 < K(0.0f)) {
        v11 = 0.0f;
        goto L_5916df;
    }
    v11 = v11;
    L_5916df:;
    v45 = *(int *)(g_78bc20 + 0x1cc);
    v39 = *(int *)v45;
    v59 = v39 + 212;
    *(float *)v59 = v28;
    *(float *)(v59 + 4) = v26;
    *(float *)(v59 + 8) = v21;
    *(float *)(v59 + 12) = v11;
    return 0;
}

// SetMotionBlurInput_impl
int Func_005918e0(int a0)
{
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 3)) {  // CheckArgs
        return 0;
    }
    v26 = Func_005b0230(a0, 1, 0);  // GetNumberArg
    if (v5 >= 2) {
        v45 = Func_005b0230(a0, 2, 1);  // GetNumberArg
    } else {
        v45 = 0.0f;
    }
    v11 = v45;
    if (v5 >= 3) {
        v59 = Func_005b0230(a0, 3, 1);  // GetNumberArg
    } else {
        v59 = 0.0f;
    }
    v21 = v59;
    if (v26 > K(1.0f)) {
        v26 = 1.0f;
        goto L_5919a6;
    }
    if (v26 < K(0.0f)) {
        v26 = 0.0f;
        goto L_5919a6;
    }
    v26 = v26;
    L_5919a6:;
    if (v11 > K(1.0f)) {
        v11 = 1.0f;
        goto L_5919e2;
    }
    if (v11 < g_7021cc_f) {
        v11 = -1.0f;
        goto L_5919e2;
    }
    v11 = v11;
    L_5919e2:;
    if (v21 > K(1.0f)) {
        v21 = 1.0f;
        goto L_591a1e;
    }
    if (v21 < g_7021cc_f) {
        v21 = -1.0f;
        goto L_591a1e;
    }
    v21 = v21;
    L_591a1e:;
    v39 = *(int *)(g_78bc20 + 0x1cc);
    v28 = *(int *)v39;
    *(float *)(v28 + 240) = v26;
    *(float *)(v28 + 244) = v11;
    *(float *)(v28 + 248) = v21;
    return 0;
}

bool Func_005925a0(int a0, int a1, int a2)
{
    int v70;
    S36 v59;
    float v45;
    float v39;
    float v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = Func_006b0180(a0, a2);  // lua_getn
    v11 = 1;
    v21 = 0;
    for (; (unsigned int)v21 <= v5; v21 = v21 + 1) {
        Func_006afa10(a0, a2, v21);  // lua_rawgeti
        if (Func_006af080(a0, -1) != 1) {  // lua_type
            v28 = 0.0f;
            v39 = 0.0f;
            v45 = 0.0f;
            v26 = 1;
            Func_006af7b0(a0, "locator");  // lua_pushstring
            Func_006af930(a0, -2);  // lua_gettable
            if (Func_006af080(a0, -1) == 1) {  // lua_type
                v26 = 0;
                Func_006aef40(a0, -2);  // lua_settop
            }
            if (Func_005afd10(a0, -1, (int)&v45)) {  // GetObjectPosition
                ((Unk *)a1)->Func_005926f0((int)&v45);
            } else {
                Func_005af7a0(a0);  // LuaOwnerName
            }
            if (v26) {
                Func_006aef40(a0, -2);  // lua_settop
            }
        } else {
            if (v21 != 0) {
                Func_005af7a0(a0);  // LuaOwnerName
            }
        }
        Func_006aef40(a0, -2);  // lua_settop
    }
    v70 = *(int *)(a1 + 4);
    if ((unsigned int)v70 < 1) {
        return false;
    }
    return true;
}

int Class_005926f0::Func_005926f0(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(12, 1);
    v5 = v21 != 0 ? (*(S12 *)v21 = *(S12 *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

// SetEntityColor_impl
int Func_00593bf0(int a0)
{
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
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 4, 5)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005b01b0(a0, 1, 0);  // GetTriggerArg
    if (v11 == 0) {
        return 0;
    }
    v83 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v28 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    v26 = Func_005b0230(a0, 4, 0);  // GetNumberArg
    if (v5 >= 5) {
        v113 = Func_005b0230(a0, 5, 1);  // GetNumberArg
    } else {
        v113 = 0.0f;
    }
    v70 = v113;
    if (v26 > K(1.0f)) {
        v91 = 1.0f;
        goto L_593cd6;
    }
    if (v26 < K(0.0f)) {
        v91 = 0.0f;
        goto L_593cd6;
    }
    v91 = v26;
    L_593cd6:;
    if (v28 > K(1.0f)) {
        v92 = 1.0f;
        goto L_593d0a;
    }
    if (v28 < K(0.0f)) {
        v92 = 0.0f;
        goto L_593d0a;
    }
    v92 = v28;
    L_593d0a:;
    if (v83 > K(1.0f)) {
        v93 = 1.0f;
        goto L_593d3e;
    }
    if (v83 < K(0.0f)) {
        v93 = 0.0f;
        goto L_593d3e;
    }
    v93 = v83;
    L_593d3e:;
    v59 = v93;
    v45 = v92;
    v39 = v91;
    v94 = g_7109e0_f * v70;
    if (v94 > K(0.0f)) {
        v117 = v94;
    } else {
        v117 = 0.0f;
    }
    v21 = v117;
    ((Unk *)v11)->Func_00444940((int)&v59, v21);
    return 0;
}

// SetEntityAura_impl
int Func_005943d0(int a0)
{
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 5, 10)) {  // CheckArgs
        return 0;
    }
    v26 = Func_005b01b0(a0, 1, 0);  // GetTriggerArg
    if (v26 == 0) {
        return 0;
    }
    Func_005b0330((int)&v59, a0, 2, 0);  // GetColorArg
    if (v5 >= 6) {
        v83 = Func_005b0230(a0, 6, 1);  // GetNumberArg
    } else {
        v83 = 0.0f;
    }
    v39 = v83;
    if (v5 >= 7) {
        v91 = Func_005b0230(a0, 7, 1);  // GetNumberArg
    } else {
        v91 = 0.0f;
    }
    v70 = v91;
    if (v5 >= 8) {
        v92 = Func_005b0230(a0, 8, 1);  // GetNumberArg
    } else {
        v92 = 0.0f;
    }
    v21 = v92;
    if (v5 >= 9) {
        v93 = Func_005b0230(a0, 9, 1);  // GetNumberArg
    } else {
        v93 = 0.0f;
    }
    v28 = v93;
    if (v5 >= 10) {
        v94 = Func_005b0230(a0, 10, 1);  // GetNumberArg
    } else {
        v94 = 0.0f;
    }
    v11 = v94;
    if (v39 > K(0.0f)) {
        v113 = v39;
    } else {
        v113 = 0.0f;
    }
    v39 = v113;
    if (v45 != 0.0f) {
        ((Unk *)v26)->Func_00444c30((int)&v59);
        ((Unk *)v26)->Func_00444ce0(v39);
    } else {
        ((Unk *)v26)->Func_00444d40(v39);
    }
    return 0;
}

// SetEntitySolidColor_impl
int Func_00594790(int a0)
{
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
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 5, 5)) {  // CheckArgs
        return 0;
    }
    v21 = Func_005b01b0(a0, 1, 0);  // GetTriggerArg
    if (v21 == 0) {
        return 0;
    }
    v83 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v28 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    v26 = Func_005b0230(a0, 4, 0);  // GetNumberArg
    v11 = Func_005b0230(a0, 5, 0);  // GetNumberArg
    if (v11 > K(1.0f)) {
        v91 = 1.0f;
        goto L_594863;
    }
    if (v11 < K(0.0f)) {
        v91 = 0.0f;
        goto L_594863;
    }
    v91 = v11;
    L_594863:;
    if (v26 > K(1.0f)) {
        v92 = 1.0f;
        goto L_594897;
    }
    if (v26 < K(0.0f)) {
        v92 = 0.0f;
        goto L_594897;
    }
    v92 = v26;
    L_594897:;
    if (v28 > K(1.0f)) {
        v93 = 1.0f;
        goto L_5948cb;
    }
    if (v28 < K(0.0f)) {
        v93 = 0.0f;
        goto L_5948cb;
    }
    v93 = v28;
    L_5948cb:;
    if (v83 > K(1.0f)) {
        v94 = 1.0f;
        goto L_5948ff;
    }
    if (v83 < K(0.0f)) {
        v94 = 0.0f;
        goto L_5948ff;
    }
    v94 = v83;
    L_5948ff:;
    v70 = v94;
    v59 = v93;
    v45 = v92;
    v39 = v91;
    ((Unk *)v21)->Func_00444da0((int)&v70);
    return 0;
}

// SetLightColor_impl
int Func_00595500(int a0)
{
    float v91;
    float v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 4, 5)) {  // CheckArgs
        return 0;
    }
    if (Func_006af080(a0, 1) == 1) {  // lua_type
        return 0;
    }
    v21 = Func_006af3d0(a0, 1);  // lua_torawvalue
    v45 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v39 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    v28 = Func_005b0230(a0, 4, 0);  // GetNumberArg
    if (v5 >= 5) {
        v83 = Func_005b0230(a0, 5, 1);  // GetNumberArg
    } else {
        v83 = 0.0f;
    }
    v26 = v83;
    if (v45 > K(1.0f)) {
        v45 = 1.0f;
        goto L_5955f1;
    }
    if (v45 < K(0.0f)) {
        v45 = 0.0f;
        goto L_5955f1;
    }
    v45 = v45;
    L_5955f1:;
    if (v39 > K(1.0f)) {
        v39 = 1.0f;
        goto L_595625;
    }
    if (v39 < K(0.0f)) {
        v39 = 0.0f;
        goto L_595625;
    }
    v39 = v39;
    L_595625:;
    if (v28 > K(1.0f)) {
        v28 = 1.0f;
        goto L_595659;
    }
    if (v28 < K(0.0f)) {
        v28 = 0.0f;
        goto L_595659;
    }
    v28 = v28;
    L_595659:;
    if (v26 > K(0.0f)) {
        v91 = v26;
    } else {
        v91 = 0.0f;
    }
    v26 = v91;
    v11 = ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042cb10(v21);
    if (v11 == 0) {
        return 0;
    }
    if (v26 == 0.0f) {
        v59 = v11 + 20;
        *(float *)v59 = v45;
        *(float *)(v59 + 4) = v39;
        *(float *)(v59 + 8) = v28;
    } else {
        v70 = v11 + 92;
        *(float *)v70 = v45;
        *(float *)(v70 + 4) = v39;
        *(float *)(v70 + 8) = v28;
        *(float *)(v11 + 104) = v26;
    }
    if (!(*(int *)(v11 + 12) & 1)) {
        ((Unk *)g_78bc20)->Func_004ff9c0();
    }
    return 0;
}

void Func_00597d50()
{
}
