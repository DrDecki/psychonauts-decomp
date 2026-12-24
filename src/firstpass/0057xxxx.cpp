// First pass, functions 0x00570000 to 0x0057ffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S60 { int m[15]; };

// globals, named after their address
extern int g_783a30;
extern int g_78bc20;
extern int g_78c9fc;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_0040bb00();
    int Func_004141a0(int);
    int Func_004378b0();
    int Func_00455500();
    bool Func_0046ca80(int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00492720();
    int Func_004ed150(int, int);
    int Func_004fa5a0();
    int Func_005079c0(int, int);
    int Func_0057ba10(int);
    unsigned char Func_005d12b0(int, const char *);
    unsigned char Func_005d1cb0(int, const char *, int, int);
    unsigned char Func_005d1e30(int, const char *, int);
    int Func_00692890(int);
};

int Func_004022e0(const char *);
bool Func_00454b10();
void Func_00570100();
int Func_00571120();
int Func_00571bf0(int);
int Func_00571f70(int);
void Func_00572040(int);
int Func_005739b0(int);
int Func_00574280(int);
int Func_005762a0(int);
void Func_005765d0();
bool Func_005af750(int, int, int);
int Func_005b01e0(int, int, int);
int Func_005b06a0(int, int);
int Func_006aef20(int);

class Class_0057ba10 : public Unk {
public:
    int Func_0057ba10(int a0);

    char pad0[0xa8];
    int m_a8;
};

void Func_00570100()
{
}

// DebugDumpCollisionMem_impl
int Func_00571120()
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (g_783a30 == 0) {
        Func_00454b10();
    }
    v45 = g_783a30;
    v26 = v45;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_00455500();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_00455500()) {
        v59 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        v28 = *(int *)(v59 + 24);
        if (v28 != 0 && *(int *)(v28 + 128) != 0) {
            v70 = *(int *)v28;
            v39 = (int)strrchr((const char *)v70, 92);
            if (v39 != 0) {
                v39 = v39 + 1;
            } else {
                v39 = *(int *)v28;
            }
            ((Unk *)*(int *)(v28 + 128))->Func_004141a0(v39);
        }
    }
    return 0;
}

// DebugResetRaz_impl
int Func_00571bf0(int a0)
{
    int v157;
    S36 v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 0, 0)) {  // CheckArgs
        return 0;
    }
    v26 = *(int *)(g_78bc20 + 0x818c);
    v21 = ((Unk *)g_78bc20)->Func_004fa5a0();
    v92 = *(int *)(v26 + 16);
    v117 = -*(float *)(v21 + 88);
    v113 = -*(float *)(v21 + 104);
    v94 = -*(float *)(v21 + 120);
    v45 = v117;
    v39 = v113;
    v28 = v94;
    ((Unk *)((Unk *)&v45)->Func_00401e80((int)&v59, 2.8e+02f))->Func_00401e20((int)&v5, ((Unk *)(v92 + 224))->Func_00401e80((int)&v70, 8e+01f));
    *(S12 *)&v83 = *(S12 *)(v21 + 8);
    v157 = *(int *)(v26 + 16);
    ((Unk *)v157)->Func_0046ca80(((Unk *)&v83)->Func_00401dc0((int)&v91, (int)&v5), 3, 0);
    return 0;
}

// DumpSkeletonInfo_impl
int Func_00571f70(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005b01e0(a0, 1, 0);  // GetTriggerA8Arg
    if (v11 == 0) {
        return 0;
    }
    g_78c9fc = 0;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 84) >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v28 = ((int *)*(int *)(v11 + 92))[v21];
        v26 = *(int *)(v28 + 8);
        v39 = Elem<4, 96>(*(int *)(v26 + 168), *(unsigned char *)(v26 + 172));
        v45 = *(int *)(v39 + 92);
        Func_00572040(v26);
    }
    return 0;
}

void Func_00572040(int a0)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((Bits8<2, 1> *)&*(unsigned char *)(a0 + 175))->v) {
        v70 = a0 + 176;
    } else {
        v70 = 0;
    }
    v5 = v70;
    for (; v5 != 0; v5 = ((Unk *)v5)->Func_004378b0()) {  // EBone::GetNext
        v11 = ((Unk *)v5)->Func_00492720();
        if (v11 != 0) {
            v21 = Elem<4, 96>(*(int *)(v5 + 168), *(unsigned char *)(v5 + 172));
            v26 = *(int *)(v21 + 92);
            v28 = Elem<4, 96>(*(int *)(v11 + 168), *(unsigned char *)(v11 + 172));
            v39 = *(int *)(v28 + 92);
        } else {
            v45 = Elem<4, 96>(*(int *)(v5 + 168), *(unsigned char *)(v5 + 172));
            v59 = *(int *)(v45 + 92);
        }
        g_78c9fc = g_78c9fc + 1;
        Func_00572040(v5);
    }
}

// TestBitfields_impl
int Func_005739b0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 0, 0)) {  // CheckArgs
        return 0;
    }
    v26 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v26 + 12);
    v11 = g_78bc20 + 0x9a34;
    ((Unk *)v11)->Func_005d12b0(v21, "saved.bitfieldtest");
    ((Unk *)v11)->Func_005d1cb0(v21, "saved.bitfieldtest", 0, 1);
    if (!((Unk *)v11)->Func_005d1e30(v21, "saved.bitfieldtest", 0)) {
        Func_004022e0("Test 1 Failed!");
    } else {
        Func_004022e0("Test 1 Passed!");
    }
    ((Unk *)v11)->Func_005d1cb0(v21, "saved.bitfieldtest", 27, 1);
    if (!((Unk *)v11)->Func_005d1e30(v21, "saved.bitfieldtest", 27)) {
        Func_004022e0("Test 2 Failed!");
    } else {
        Func_004022e0("Test 2 Passed!");
    }
    ((Unk *)v11)->Func_005d1cb0(v21, "saved.bitfieldtest", 107, 1);
    if (!((Unk *)v11)->Func_005d1e30(v21, "saved.bitfieldtest", 107)) {
        Func_004022e0("Test 3 Failed!");
    } else {
        Func_004022e0("Test 3 Passed!");
    }
    ((Unk *)v11)->Func_005d1cb0(v21, "saved.bitfieldtest", 107, 0);
    if (((Unk *)v11)->Func_005d1e30(v21, "saved.bitfieldtest", 107)) {
        Func_004022e0("Test 4 Failed!");
    } else {
        Func_004022e0("Test 4 Passed!");
    }
    if (((Unk *)v11)->Func_005d1e30(v21, "saved.bitfieldtest", 87)) {
        Func_004022e0("Test 5 Failed!");
    } else {
        Func_004022e0("Test 5 Passed!");
    }
    if (((Unk *)v11)->Func_005d1e30(v21, "saved.bitfieldtest", 0x38c)) {
        Func_004022e0("Test 6 Failed!");
    } else {
        Func_004022e0("Test 6 Passed!");
    }
    Func_004022e0("All Bitfield tests complete!");
    return 0;
}

// DebugDumpMemory_impl
int Func_00574280(int a0)
{
    S60 v28;
    int v26;
    int v21;
    S28 v11;
    S12 v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 0, 0)) {  // CheckArgs
        return 0;
    }
    ((Unk *)&v11)->Func_005079c0(g_78bc20, *(int *)(g_78bc20 + 0x83b4));
    ((Unk *)g_78bc20)->Func_004ed150((int)&v11, 1);
    v26 = 0;
    ((Unk *)&v5)->Func_0040bb00();
    return v26;
}

// SetupWaterTextures_impl
int Func_005762a0(int a0)
{
    int v8;
    int v157;
    int v153;
    int v117;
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
    if (!Func_005af750(a0, 0, 3)) {  // CheckArgs
        return 0;
    }
    if (v5 >= 1) {
        v153 = Func_005b06a0(a0, 1);  // GetResourceArg
    } else {
        v153 = 0;
    }
    v11 = v153;
    if (v5 >= 2) {
        v157 = Func_005b06a0(a0, 2);  // GetResourceArg
    } else {
        v157 = 0;
    }
    v26 = v157;
    if (v5 >= 3) {
        v8 = Func_005b06a0(a0, 3);  // GetResourceArg
    } else {
        v8 = 0;
    }
    v21 = v8;
    if (v11 != 0) {
        v70 = *(int *)v11;
        v59 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v59 + 0x1a4) = v70;
    } else {
        v28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/FXTextures/Water/Bumps/waterNoise2.tga", 0, 0);
        v83 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v83 + 0x1a4) = v28;
    }
    if (v26 != 0) {
        v92 = *(int *)v26;
        v91 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v91 + 0x114) = v92;
    } else {
        v39 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/FXTextures/Water/Bumps/DefaultWaterBump.atx", 0, 0);
        v93 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v93 + 0x114) = v39;
    }
    if (v21 != 0) {
        v113 = *(int *)v21;
        v94 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v94 + 0x1b0) = v113;
    } else {
        v45 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/FXTextures/Water/Bumps/fresnel-refract.tga", 0, 0);
        v117 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v117 + 0x1b0) = v45;
    }
    return 0;
}

void Func_005765d0()
{
}

int Class_0057ba10::Func_0057ba10(int a0)
{
    int v21;
    int v11;
    S12 v5;

    v21 = m_a8;
    v11 = ((Unk *)(v21 + 176))->Func_00692890((int)&v5);
    *(float *)a0 = *(float *)v11;
    *(float *)(a0 + 4) = *(float *)(v11 + 4);
    *(float *)(a0 + 8) = *(float *)(v11 + 8);
    return a0;
}
