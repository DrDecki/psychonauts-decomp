// First pass, functions 0x00580000 to 0x0058ffff.

#include "firstpass.h"

// globals, named after their address
extern int g_78bc20;
extern unsigned char g_780b00_b;

// member functions of any class
struct Unk {
    int Func_0045c8a0(int, int);
    int Func_00462a20(int);
    bool Func_00462b50(int);
    int Func_00463510(int);
    int Func_0047c3f0();
    void Func_00583850(int);
};

int Func_005831c0(int, int, int, int, int, int, int, int, int);
int Func_00585d70(int);
int Func_00586800(int);
int Func_00586970(int);
int Func_00587960(int);
void Func_0058a4d0();
void Func_0058f480();
bool Func_005af750(int, int, int);
int Func_005afff0(int, int, int, int);
int Func_005b01e0(int, int, int);
int Func_005b02b0(int, int, int);
bool Func_005b05f0(int, int, int);
int Func_006aef20(int);

class Class_00583850 : public Unk {
public:
    void Func_00583850(int a0);

    char pad0[0x8c];
    int m_8c;
    int m_90;
    char pad94[0x10];
    int m_a4;
};

void Class_00583850::Func_00583850(int a0)
{
    ((Bits32<24, 8> *)&m_90)->v = 1 << a0 | 1;
    ((Bits32<24, 8> *)&m_8c)->v = (unsigned int)m_90 >> 24 & 255;
    ((Bits32<5, 3> *)&m_a4)->v = a0;
    this;
}

// DisconnectNavLink_impl
int Func_00585d70(int a0)
{
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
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

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 2, 4)) {  // CheckArgs
        return 0;
    }
    v45 = Func_005b01e0(a0, 1, 1);  // GetTriggerA8Arg
    v59 = Func_005b02b0(a0, 2, 0);  // GetStringArg
    if (v5 >= 3) {
        v94 = Func_005b01e0(a0, 3, 1);  // GetTriggerA8Arg
    } else {
        v94 = 0;
    }
    v11 = v94;
    if (v5 >= 4) {
        v113 = Func_005b02b0(a0, 4, 1);  // GetStringArg
    } else {
        v113 = 0;
    }
    v21 = v113;
    v93 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v93;
    v39 = *(int *)(v26 + 0x168);
    v28 = ((Unk *)v26)->Func_0047c3f0();
    v83 = v28;
    v70 = v28;
    if (v45 != 0) {
        v83 = *(int *)(v45 + 52);
    }
    if (v83 != 0) {
        v91 = ((Unk *)v83)->Func_00462a20(v59);
        if (v91 != 0) {
            ((Unk *)v83)->Func_00462b50(v91);
        }
    }
    if (v11 != 0) {
        v70 = *(int *)(v11 + 52);
    }
    if (v21 != 0 && v70 != 0) {
        v92 = ((Unk *)v70)->Func_00462a20(v21);
        if (v92 != 0) {
            ((Unk *)v70)->Func_00462b50(v92);
        }
    }
    return 0;
}

// ListNavObstacles_impl
int Func_00586800(int a0)
{
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v28 = Func_005afff0(a0, 1, 0, 0);  // GetEntityArg
    if (v28 == 0) {
        return 0;
    }
    v157 = *(int *)(g_78bc20 + 0x1cc);
    v70 = *(int *)v157;
    v94 = *(int *)(v70 + 0x168);
    v93 = ((Unk *)v70)->Func_0047c3f0();
    v153 = v93;
    v117 = v93;
    v92 = 0;
    v26 = 0;
    v91 = 0;
    v21 = 0;
    v113 = 0;
    v83 = 255;
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    Func_005831c0(v94, v28, (int)&v59, 0, (int)&v92, (int)&v153, (int)&v83, (int)&v5, 0);
    if (v153 != 0 && v83 != 255) {
        ((Unk *)v153)->Func_00463510(v83);
    }
    return 0;
}

// RenderReachable_impl
int Func_00586970(int a0)
{
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v26 = Func_005afff0(a0, 1, 0, 0);  // GetEntityArg
    if (v26 == 0) {
        return 0;
    }
    v94 = *(int *)(g_78bc20 + 0x1cc);
    v113 = *(int *)v94;
    v83 = *(int *)(v113 + 0x168);
    v70 = 0;
    v21 = 0;
    v91 = 0;
    v59 = 255;
    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    v117 = *(int *)(v26 + 16);
    v59 = *(int *)(v117 + 140) & 255;
    v5 = (unsigned int)*(int *)(v117 + 140) >> 8 & 0xffff;
    if (v59 != 255 && g_780b00_b) {
        v153 = *(int *)(g_78bc20 + 0x1cc);
        v92 = *(int *)v153;
        v93 = ((Unk *)v92)->Func_0047c3f0();
        if (v93 != 0) {
            ((Unk *)v93)->Func_0045c8a0(v59, v5);
        }
    }
    return 0;
}

// GetEntityGround_impl
int Func_00587960(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005afff0(a0, 1, 0, 0);  // GetEntityArg
    if (v11 == 0) {
        return 0;
    }
    v21 = *(int *)(v11 + 16);
    if (*(int *)(v21 + 92) != 0) {
        v28 = v26;
        v28 = *(int *)(*(int *)(v21 + 92) + 80);
    } else {
        v28 = 0;
    }
    Func_005b05f0(a0, v28, 0);  // PushEntity
    return 1;
}

void Func_0058a4d0()
{
}

void Func_0058f480()
{
}
