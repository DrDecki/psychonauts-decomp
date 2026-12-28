// First pass, functions 0x00570000 to 0x0057ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S216 { int m[54]; };
struct S592 { int m[148]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_786c60_c;
extern char g_7878d0_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern float g_710598_f;
extern int g_77eaac;
extern int g_77eab0;
extern int g_780af4;
extern int g_783a30;
extern int g_78bc20;
extern int g_78c9fc;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V26_ii {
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
    virtual int Call(int);
};
struct V38_iifi {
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual int Call(int, float, int);
};
struct V39_iiffi {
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int Call(int, float, float, int);
};
struct V40_iiiffii {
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual int Call(int, int, float, float, int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_0040bb00();
    int Func_00418c80(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00418df0(int, float, int, int);
    int Func_00418e00(int, float, float, float, int, int);
    int Func_00433e50(int, int);
    int Func_00455500();
    int Func_0047e110(float, float, float);
    int Func_00492720();
    int Func_0057ba10(int);
};

int Func_0041c5c0(int, int);
void Func_00570100();
int Func_00570510(int);
int Func_005706e0(int);
int Func_00570870(int);
int Func_005709e0(int);
int Func_00570d60(int);
int Func_00571120();
int Func_00571bf0(int);
int Func_00571f70(int);
void Func_00572040(int);
int Func_005739b0(int);
int Func_00573d40(int);
int Func_00574280(int);
int Func_00575380(int);
int Func_00575410(int);
int Func_00575720(int);
int Func_005762a0(int);
void Func_005765d0();
int Func_0057b1c0(int);
int Func_0057b440(int);
int Func_0057b6e0(int);
int Func_0057c050(int);
int Func_0057c2d0(int);
int Func_0057ca40(int);
int Func_0057ec10(int);
int Func_00691e00(int, int);
int Func_00692060(int, float);
int Func_00692140(int, float);
int Func_00692220(int, float);
int Func_00692300(int, int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af080(int, int);
float Func_006af380(int, int);
int Func_006af410(int, int);
int Func_006afa10(int, int, int);
int Func_006b0180(int, int);
int FindTexture(lua_State *, int);
bool GetLuaTableParameter(lua_State *, const char *, int);
int GetScriptName(lua_State *);
int Lua_LSOToEntity(int, int, int, int);
int Lua_LSOToMesh(int, int, int);
int Lua_LSOToMeshEntity(int, int, int);
int Lua_ToColor(int, int, int, int);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class Class_0057ba10 : public Unk {
public:
    int Func_0057ba10(int a0);

    char pad0[0xa8];
    int m_a8;
};

class DebugTextHelper : public Unk {
public:
    int Construct(GameApp *, unsigned int);
};

class ECollisionTree : public Unk {
public:
    int DebugDumpMem(const char *);
};

class EDisplayOptions : public Unk {
public:
    int Construct();
};

class EFont : public Unk {
public:
    int Display3dText(const EVec3 &, const char *, float, float, const EVec4 &, const EVec2 &, unsigned int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
};

class EJoint : public Unk {
public:
    int GetSibling();
};

class ELineParticleEntity : public Unk {
public:
    int DrawCurve(EVec3 *, int, int, const EVec4 &, const int *, const float *);
    int DrawSkeleton(const EMat4 &, ESkeleton *, const EVec4 &, float, EJoint *);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int GetInclusiveTrans();
};

class EMeshDistribution : public Unk {
public:
    int Construct();
};

class EMeshManager : public Unk {
public:
    static bool Initialize();
};

class EParticleEmitterEntity : public Unk {
public:
    void SetParticleForce(float a0, float a1, float a2);
    int ReleaseDistribution();
    int SetInitialParticles(int);
    int SetTexAnimInfo(int, int, int, float, int);

    char pad0[0x120];
    int m_120;
};

class EPhysics : public Unk {
public:
    int GetTriCache(int);
    bool SafeSetAbsPosition(int, int, int);
    int SetCollision(const ESphere *, int);
};

class ERenderer : public Unk {
public:
    int Reset(unsigned int);
};

class EScriptVM : public Unk {
public:
    unsigned char CheckOrCreateTable(EScriptObject *, const char *);
    unsigned char GetScriptTableBitfield(const EScriptObject *, const char *, unsigned int);
    unsigned char SetScriptTableBitfield(int, const char *, int, int);
};

class ESplineDistribution : public Unk {
public:
    int Construct();
    int SetCurve(int, EVec3 *);
};

class ETextDistribution : public Unk {
public:
    int Construct();
    int SetText(const char *);
};

class ETriCache : public Unk {
public:
    int Fill(const ESphere &);
};

class EVolumeDistribution : public Unk {
public:
    int Construct();
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int LoadFont(const char *);
    int ShowDebugMemory(int, int);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
};

void Func_00570100()
{
}

// DrawLine_impl
int Func_00570510(int a0)
{
    float v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    S16 v91;
    int v83;
    float v70;
    float v59;
    float v45;
    S16 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 11)) {
        return 0;
    }
    v157 = Lua_ToNumberStrict(a0, 1, 0);
    v153 = Lua_ToNumberStrict(a0, 2, 0);
    v117 = Lua_ToNumberStrict(a0, 3, 0);
    v26 = v157;
    v21 = v153;
    v11 = v117;
    v24 = Lua_ToNumberStrict(a0, 4, 0);
    v19 = Lua_ToNumberStrict(a0, 5, 0);
    v8 = Lua_ToNumberStrict(a0, 6, 0);
    v70 = v24;
    v59 = v19;
    v45 = v8;
    if (v5 >= 7) {
        v34 = Lua_ToColor((int)&v91, a0, 7, 1);
    } else {
        v113 = 1.0f;
        v94 = 1.0f;
        v93 = 1.0f;
        v92 = 1.0f;
        v34 = (int)&v113;
    }
    v83 = v34;
    *(S16 *)&v39 = *(S16 *)v83;
    if (v5 >= 11) {
        v38 = Lua_ToNumberStrict(a0, 11, 1);
    } else {
        v38 = 0.0f;
    }
    v28 = v38;
    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v26, (int)&v70, (int)&v39, 0);
    return 0;
}

// DrawSphere_impl
int Func_005706e0(int a0)
{
    int v8;
    int v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S16 v59;
    int v45;
    S16 v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 8)) {
        return 0;
    }
    v113 = Lua_ToNumberStrict(a0, 1, 0);
    v94 = Lua_ToNumberStrict(a0, 2, 0);
    v93 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v113;
    v26 = v94;
    v21 = v93;
    v5 = Lua_ToNumberStrict(a0, 4, 0);
    if (v11 >= 5) {
        v8 = Lua_ToColor((int)&v59, a0, 5, 1);
    } else {
        v92 = 1.0f;
        v91 = 1.0f;
        v83 = 1.0f;
        v70 = 1.0f;
        v8 = (int)&v92;
    }
    v45 = v8;
    *(S16 *)&v39 = *(S16 *)v45;
    v157 = *(int *)(g_78bc20 + 0x1c4);
    *(S12 *)&v153 = *(S12 *)&v28;
    v117 = v5;
    ((Unk *)v157)->Func_00418cb0((int)&v153, (int)&v39);
    return 0;
}

// DrawText_impl
int Func_00570870(int a0)
{
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 5)) {
        return 0;
    }
    v83 = Lua_ToNumberStrict(a0, 1, 0);
    v70 = Lua_ToNumberStrict(a0, 2, 0);
    v59 = Lua_ToNumberStrict(a0, 3, 0);
    v26 = v83;
    v21 = v70;
    v11 = v59;
    v45 = Lua_ToStringStrict(a0, 4, 0);
    if (v5 >= 5) {
        v92 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v92 = 1.0f;
    }
    v39 = v92;
    v91 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(2);
    v28 = *(int *)(v91 + 8);
    ((EFont *)v28)->Display3dText(*(const EVec3 *)&v26, (const char *)v45, v39, 6e+03f, *(const EVec4 *)&g_791508_c, *(const EVec2 *)&g_7952b0_c, 1);
    return 0;
}

// DrawCircle_impl
int Func_005709e0(int a0)
{
    int v38;
    A64 v34;
    A64 v24;
    float v19;
    int v8;
    A64 v157;
    A64 v153;
    float v117;
    int v113;
    A64 v94;
    A64 v93;
    float v92;
    A64 v91;
    float v83;
    S16 v70;
    float v59;
    S16 v45;
    float v39;
    float v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 12, 12)) {
        return 0;
    }
    v11 = Lua_ToNumberStrict(a0, 1, 0);
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    *(float *)((int)&v26 + 12) = Lua_ToNumberStrict(a0, 3, 0);
    (*(float *)&v26) = v11;
    *(float *)((int)&v26 + 4) = v21;
    *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
    v28 = Lua_ToNumberStrict(a0, 4, 0);
    v39 = Lua_ToNumberStrict(a0, 5, 0);
    *(float *)((int)&v45 + 12) = Lua_ToNumberStrict(a0, 6, 0);
    (*(float *)&v45) = v28;
    *(float *)((int)&v45 + 4) = v39;
    *(float *)((int)&v45 + 8) = *(float *)((int)&v45 + 12);
    v59 = Lua_ToNumberStrict(a0, 7, 0);
    Lua_ToColor((int)&v70, a0, 8, 0);
    v83 = Lua_ToNumberStrict(a0, 12, 0);
    memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
    v92 = (*(float *)&v45);
    if (v92 != 0.0f) {
        v113 = ((Unk *)&v91)->Func_00433e50((int)&v94, Func_00692060((int)&v93, v92));
        memcpy((void *)&v91, (void *)v113, 64);
    }
    v117 = *(float *)((int)&v45 + 4);
    if (v117 != 0.0f) {
        v8 = ((Unk *)&v91)->Func_00433e50((int)&v157, Func_00692140((int)&v153, v117));
        memcpy((void *)&v91, (void *)v8, 64);
    }
    v19 = *(float *)((int)&v45 + 8);
    if (v19 != 0.0f) {
        v38 = ((Unk *)&v91)->Func_00433e50((int)&v34, Func_00692220((int)&v24, v19));
        memcpy((void *)&v91, (void *)v38, 64);
    }
    ((Unk *)&v91)->Func_0047e110((*(float *)&v26), *(float *)((int)&v26 + 4), *(float *)((int)&v26 + 8));
    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418df0((int)&v91, v59, (int)&v70, 0);
    return 0;
}

// DrawCylinder_impl
int Func_00570d60(int a0)
{
    int v80;
    A64 v43;
    A64 v38;
    float v34;
    int v24;
    A64 v19;
    A64 v8;
    float v157;
    int v153;
    A64 v117;
    A64 v113;
    float v94;
    A64 v93;
    float v92;
    S16 v91;
    float v83;
    float v70;
    float v59;
    S16 v45;
    float v39;
    float v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 14, 14)) {
        return 0;
    }
    v11 = Lua_ToNumberStrict(a0, 1, 0);
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    *(float *)((int)&v26 + 12) = Lua_ToNumberStrict(a0, 3, 0);
    (*(float *)&v26) = v11;
    *(float *)((int)&v26 + 4) = v21;
    *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
    v28 = Lua_ToNumberStrict(a0, 4, 0);
    v39 = Lua_ToNumberStrict(a0, 5, 0);
    *(float *)((int)&v45 + 12) = Lua_ToNumberStrict(a0, 6, 0);
    (*(float *)&v45) = v28;
    *(float *)((int)&v45 + 4) = v39;
    *(float *)((int)&v45 + 8) = *(float *)((int)&v45 + 12);
    v59 = Lua_ToNumberStrict(a0, 7, 0);
    v70 = Lua_ToNumberStrict(a0, 8, 0);
    v83 = Lua_ToNumberStrict(a0, 9, 0);
    Lua_ToColor((int)&v91, a0, 10, 0);
    v92 = Lua_ToNumberStrict(a0, 14, 0);
    memcpy((void *)&v93, (void *)&g_7933e0_c, 64);
    v94 = (*(float *)&v45);
    if (v94 != 0.0f) {
        v153 = ((Unk *)&v93)->Func_00433e50((int)&v117, Func_00692060((int)&v113, v94));
        memcpy((void *)&v93, (void *)v153, 64);
    }
    v157 = *(float *)((int)&v45 + 4);
    if (v157 != 0.0f) {
        v24 = ((Unk *)&v93)->Func_00433e50((int)&v19, Func_00692140((int)&v8, v157));
        memcpy((void *)&v93, (void *)v24, 64);
    }
    v34 = *(float *)((int)&v45 + 8);
    if (v34 != 0.0f) {
        v80 = ((Unk *)&v93)->Func_00433e50((int)&v43, Func_00692220((int)&v38, v34));
        memcpy((void *)&v93, (void *)v80, 64);
    }
    ((Unk *)&v93)->Func_0047e110((*(float *)&v26), *(float *)((int)&v26 + 4), *(float *)((int)&v26 + 8));
    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418e00((int)&v93, v59, v70, v83, (int)&v91, 0);
    return 0;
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
        EMeshManager::Initialize();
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
            ((ECollisionTree *)*(int *)(v28 + 128))->DebugDumpMem((const char *)v39);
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
    if (!_lh_checkArgs((lua_State *)a0, 0, 0)) {
        return 0;
    }
    v26 = *(int *)(g_78bc20 + 0x818c);
    v21 = ((GameApp *)g_78bc20)->GetCurrentCamera();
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
    ((EPhysics *)v157)->SafeSetAbsPosition(((Unk *)&v83)->Func_00401dc0((int)&v91, (int)&v5), 3, 0);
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
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v11 = Lua_LSOToMesh(a0, 1, 0);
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
    for (; v5 != 0; v5 = ((EJoint *)v5)->GetSibling()) {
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
    if (!_lh_checkArgs((lua_State *)a0, 0, 0)) {
        return 0;
    }
    v26 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v26 + 12);
    v11 = g_78bc20 + 0x9a34;
    ((EScriptVM *)v11)->CheckOrCreateTable((EScriptObject *)v21, "saved.bitfieldtest");
    ((EScriptVM *)v11)->SetScriptTableBitfield(v21, "saved.bitfieldtest", 0, 1);
    if (!((EScriptVM *)v11)->GetScriptTableBitfield((const EScriptObject *)v21, "saved.bitfieldtest", 0)) {
        SingletonDFConsole::AddString("Test 1 Failed!");
    } else {
        SingletonDFConsole::AddString("Test 1 Passed!");
    }
    ((EScriptVM *)v11)->SetScriptTableBitfield(v21, "saved.bitfieldtest", 27, 1);
    if (!((EScriptVM *)v11)->GetScriptTableBitfield((const EScriptObject *)v21, "saved.bitfieldtest", 27)) {
        SingletonDFConsole::AddString("Test 2 Failed!");
    } else {
        SingletonDFConsole::AddString("Test 2 Passed!");
    }
    ((EScriptVM *)v11)->SetScriptTableBitfield(v21, "saved.bitfieldtest", 107, 1);
    if (!((EScriptVM *)v11)->GetScriptTableBitfield((const EScriptObject *)v21, "saved.bitfieldtest", 107)) {
        SingletonDFConsole::AddString("Test 3 Failed!");
    } else {
        SingletonDFConsole::AddString("Test 3 Passed!");
    }
    ((EScriptVM *)v11)->SetScriptTableBitfield(v21, "saved.bitfieldtest", 107, 0);
    if (((EScriptVM *)v11)->GetScriptTableBitfield((const EScriptObject *)v21, "saved.bitfieldtest", 107)) {
        SingletonDFConsole::AddString("Test 4 Failed!");
    } else {
        SingletonDFConsole::AddString("Test 4 Passed!");
    }
    if (((EScriptVM *)v11)->GetScriptTableBitfield((const EScriptObject *)v21, "saved.bitfieldtest", 87)) {
        SingletonDFConsole::AddString("Test 5 Failed!");
    } else {
        SingletonDFConsole::AddString("Test 5 Passed!");
    }
    if (((EScriptVM *)v11)->GetScriptTableBitfield((const EScriptObject *)v21, "saved.bitfieldtest", 0x38c)) {
        SingletonDFConsole::AddString("Test 6 Failed!");
    } else {
        SingletonDFConsole::AddString("Test 6 Passed!");
    }
    SingletonDFConsole::AddString("All Bitfield tests complete!");
    return 0;
}

// SetTriCache_impl
int Func_00573d40(int a0)
{
    int v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 5, 5)) {
        return 0;
    }
    v45 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v45 == 0) {
        return 0;
    }
    v92 = Lua_ToNumberStrict(a0, 2, 0);
    v91 = Lua_ToNumberStrict(a0, 3, 0);
    v83 = Lua_ToNumberStrict(a0, 4, 0);
    v28 = v92;
    v26 = v91;
    v21 = v83;
    v5 = Lua_ToNumberStrict(a0, 5, 0);
    v93 = *(int *)(v45 + 16);
    v39 = ((EPhysics *)v93)->GetTriCache(1);
    if (v39 != 0) {
        *(S12 *)&v70 = *(S12 *)&v28;
        v59 = v5;
        ((ETriCache *)v39)->Fill(*(const ESphere *)&v70);
    }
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
    if (!_lh_checkArgs((lua_State *)a0, 0, 0)) {
        return 0;
    }
    ((DebugTextHelper *)&v11)->Construct((GameApp *)g_78bc20, *(int *)(g_78bc20 + 0x83b4));
    ((GameApp *)g_78bc20)->ShowDebugMemory((int)&v11, 1);
    v26 = 0;
    ((Unk *)&v5)->Func_0040bb00();
    return v26;
}

// FragDebug_CanSee_impl
int Func_00575410(int a0)
{
    int v26;
    int v21;
    int v11;
    bool v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v5 = Lua_ToNumberStrict(a0, 1, 0) != 0.0f;
    if (g_77eaac < 0 || g_77eab0 < 0) {
        return 0;
    }
    if (v5) {
        v21 = g_77eab0 - g_77eaac;
        if (v21 > 1) {
            g_780af4 = g_77eab0;
            g_77eab0 = v21 / 2 + g_77eaac;
        } else {
            goto L_57553c;
        }
    } else {
        if (g_780af4 >= 0) {
            g_77eab0 = g_780af4;
            g_780af4 = -1;
            v26 = g_77eab0 - g_77eaac;
            if (v26 > 1) {
                g_780af4 = g_77eab0;
                g_77eaac = v26 / 2 + g_77eaac;
            } else {
                goto L_57553c;
            }
        } else {
            Func_00575380(a0);  // FragDebug_Reset_impl
        }
    }
    return 0;
    L_57553c:;
    return 0;
}

// SetPCDisplayOptions_impl
int Func_00575720(int a0)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    unsigned char v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 4)) {
        return 0;
    }
    v28 = (unsigned int)Lua_ToNumberStrict(a0, 1, 0);
    v26 = (unsigned int)Lua_ToNumberStrict(a0, 2, 0);
    v21 = (unsigned char)(v11 >= 3 ? (Lua_ToNumberStrict(a0, 3, 1) != 0.0f) ? 1 : 0 : 0);
    v5 = (unsigned char)(v11 >= 4 ? (Lua_ToNumberStrict(a0, 4, 1) != 0.0f) ? 1 : 0 : 0);
    ((EDisplayOptions *)&v83)->Construct();
    v83 = v28;
    v70 = v26;
    *(unsigned char *)&v45 = v5;
    *(unsigned char *)(g_78bc20 + 198) = v21;
    if (memcmp((void *)(*(int *)(g_78bc20 + 0x194) + 0x2c4), (void *)&v83, 20)) {
        *(S20 *)(*(int *)(g_78bc20 + 0x194) + 0x2c4) = *(S20 *)&v83;
        v91 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x59c);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->Reset(v91);
    }
    return 0;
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
    if (!_lh_checkArgs((lua_State *)a0, 0, 3)) {
        return 0;
    }
    if (v5 >= 1) {
        v153 = FindTexture((lua_State *)a0, 1);
    } else {
        v153 = 0;
    }
    v11 = v153;
    if (v5 >= 2) {
        v157 = FindTexture((lua_State *)a0, 2);
    } else {
        v157 = 0;
    }
    v26 = v157;
    if (v5 >= 3) {
        v8 = FindTexture((lua_State *)a0, 3);
    } else {
        v8 = 0;
    }
    v21 = v8;
    if (v11 != 0) {
        v70 = *(int *)v11;
        v59 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v59 + 0x1a4) = v70;
    } else {
        v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/FXTextures/Water/Bumps/waterNoise2.tga", 0, 0);
        v83 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v83 + 0x1a4) = v28;
    }
    if (v26 != 0) {
        v92 = *(int *)v26;
        v91 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v91 + 0x114) = v92;
    } else {
        v39 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/FXTextures/Water/Bumps/DefaultWaterBump.atx", 0, 0);
        v93 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v93 + 0x114) = v39;
    }
    if (v21 != 0) {
        v113 = *(int *)v21;
        v94 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v94 + 0x1b0) = v113;
    } else {
        v45 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/FXTextures/Water/Bumps/fresnel-refract.tga", 0, 0);
        v117 = *(int *)(g_78bc20 + 0x1a0);
        *(int *)(v117 + 0x1b0) = v45;
    }
    return 0;
}

void Func_005765d0()
{
}

// EParticleEmitterEntity::SetParticleForce(float, float, float)
void EParticleEmitterEntity::SetParticleForce(float a0, float a1, float a2)
{
    int v58;
    int v56;
    float v54;
    float v48;
    float v46;

    v46 = RetF((float)fabs(a0));
    if (v46 > g_710598_f || (v48 = RetF((float)fabs(a1)), v48 > g_710598_f) || (v54 = RetF((float)fabs(a2)), v54 > g_710598_f)) {
                m_120 = m_120 | 0x200;
                v56 = (int)this + 0x154;
                *(float *)v56 = a0;
                *(float *)(v56 + 4) = a1;
            *(float *)(v56 + 8) = a2;
    } else {
    m_120 = m_120 & -0x201;
    v58 = (int)this + 0x154;
    *(float *)v58 = 0.0f;
    *(float *)(v58 + 4) = 0.0f;
    *(float *)(v58 + 8) = 0.0f;
    }
}

// LPEDrawWaveyCircle_impl
int Func_0057b1c0(int a0)
{
    A64 v94;
    A64 v93;
    A64 v92;
    S12 v91;
    S16 v83;
    float v70;
    S16 v59;
    float v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 12, 12)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, (int)&g_786c60_c);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    *(float *)((int)&v28 + 12) = Lua_ToNumberStrict(a0, 4, 0);
    (*(float *)&v28) = v21;
    *(float *)((int)&v28 + 4) = v26;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    v39 = Lua_ToNumberStrict(a0, 5, 0);
    v45 = Lua_ToNumberStrict(a0, 6, 0);
    *(float *)((int)&v59 + 12) = Lua_ToNumberStrict(a0, 7, 0);
    (*(float *)&v59) = v39;
    *(float *)((int)&v59 + 4) = v45;
    *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
    v70 = Lua_ToNumberStrict(a0, 8, 0);
    Lua_ToColor((int)&v83, a0, 9, 0);
    (*(float *)&v91) = (*(float *)&v59);
    *(float *)((int)&v91 + 4) = *(float *)((int)&v59 + 4);
    *(float *)((int)&v91 + 8) = *(float *)((int)&v59 + 8);
    ((Unk *)Func_00691e00((int)&v94, (int)&v28))->Func_00433e50((int)&v93, Func_00692300((int)&v92, (int)&v91));
    ((V38_iifi *)v11)->Call((int)&v93, v70, (int)&v83);
    return 0;
}

// LPEDrawWaveyEllipse_impl
int Func_0057b440(int a0)
{
    A64 v113;
    A64 v94;
    A64 v93;
    S12 v92;
    S16 v91;
    float v83;
    float v70;
    S16 v59;
    float v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 13, 13)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, (int)&g_786c60_c);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    *(float *)((int)&v28 + 12) = Lua_ToNumberStrict(a0, 4, 0);
    (*(float *)&v28) = v21;
    *(float *)((int)&v28 + 4) = v26;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    v39 = Lua_ToNumberStrict(a0, 5, 0);
    v45 = Lua_ToNumberStrict(a0, 6, 0);
    *(float *)((int)&v59 + 12) = Lua_ToNumberStrict(a0, 7, 0);
    (*(float *)&v59) = v39;
    *(float *)((int)&v59 + 4) = v45;
    *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
    v70 = Lua_ToNumberStrict(a0, 8, 0);
    v83 = Lua_ToNumberStrict(a0, 9, 0);
    Lua_ToColor((int)&v91, a0, 10, 0);
    (*(float *)&v92) = (*(float *)&v59);
    *(float *)((int)&v92 + 4) = *(float *)((int)&v59 + 4);
    *(float *)((int)&v92 + 8) = *(float *)((int)&v59 + 8);
    ((Unk *)Func_00691e00((int)&v113, (int)&v28))->Func_00433e50((int)&v94, Func_00692300((int)&v93, (int)&v92));
    ((V39_iiffi *)v11)->Call((int)&v94, v70, v83, (int)&v91);
    return 0;
}

// LPEDrawWaveyHelix_impl
int Func_0057b6e0(int a0)
{
    S16 v19;
    S12 v8;
    A64 v157;
    A64 v153;
    A64 v117;
    A64 v113;
    S12 v94;
    S16 v93;
    int v92;
    float v91;
    float v83;
    float v70;
    S16 v59;
    float v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 15, 15)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, (int)&g_786c60_c);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    *(float *)((int)&v28 + 12) = Lua_ToNumberStrict(a0, 4, 0);
    (*(float *)&v28) = v21;
    *(float *)((int)&v28 + 4) = v26;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    v39 = Lua_ToNumberStrict(a0, 5, 0);
    v45 = Lua_ToNumberStrict(a0, 6, 0);
    *(float *)((int)&v59 + 12) = Lua_ToNumberStrict(a0, 7, 0);
    (*(float *)&v59) = v39;
    *(float *)((int)&v59 + 4) = v45;
    *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
    v70 = Lua_ToNumberStrict(a0, 8, 0);
    v83 = Lua_ToNumberStrict(a0, 9, 0);
    v91 = Lua_ToNumberStrict(a0, 10, 0);
    v92 = (int)Lua_ToNumberStrict(a0, 11, 0);
    Lua_ToColor((int)&v93, a0, 12, 0);
    (*(float *)&v94) = (*(float *)&v59);
    *(float *)((int)&v94 + 4) = *(float *)((int)&v59 + 4);
    *(float *)((int)&v94 + 8) = *(float *)((int)&v59 + 8);
    ((Unk *)Func_00691e00((int)&v153, (int)&v28))->Func_00433e50((int)&v117, Func_00692300((int)&v113, (int)&v94));
    memcpy((void *)&v157, (void *)&g_7933e0_c, 64);
    *(S12 *)&v8 = *(S12 *)&v28;
    *(float *)((int)&v8 + 4) = *(float *)((int)&v8 + 4) + v91;
    memcpy((void *)&v157, (void *)&g_7933e0_c, 64);
    ((Unk *)&v157)->Func_0047e110((*(float *)&v8), *(float *)((int)&v8 + 4), *(float *)((int)&v8 + 8));
    *(int *)((int)&v19 + 12) = *(int *)(g_78bc20 + 0x818c);
    ((Unk *)*(int *)((int)&v19 + 12))->Func_0057ba10((int)&v19);
    (*(float *)&v157) = (*(float *)&v19);
    *(float *)((int)&v157 + 4) = *(float *)((int)&v19 + 4);
    *(float *)((int)&v157 + 8) = *(float *)((int)&v19 + 8);
    ((V40_iiiffii *)v11)->Call((int)&v117, (int)&v157, v70, v83, v92, (int)&v93);
    return 0;
}

int Class_0057ba10::Func_0057ba10(int a0)
{
    int v21;
    int v11;
    S12 v5;

    v21 = m_a8;
    v11 = ((EMat4 *)(v21 + 176))->ToEuler((int)&v5);
    *(float *)a0 = *(float *)v11;
    *(float *)(a0 + 4) = *(float *)(v11 + 4);
    *(float *)(a0 + 8) = *(float *)(v11 + 8);
    return a0;
}

// LPEDrawWaveySkeleton_impl
int Func_0057c050(int a0)
{
    int v113;
    int v94;
    A64 v93;
    int v92;
    int v91;
    float v83;
    float v70;
    S16 v59;
    int v45;
    S16 v39;
    int v28;
    S16 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 8)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, (int)&g_786c60_c);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_LSOToMesh(a0, 2, 0);
    if (v21 == 0) {
        return 0;
    }
    if (v5 >= 3) {
        v28 = Lua_ToColor((int)&v26, a0, 3, 1);
    } else {
        (*(float *)&v39) = 1.0f;
        *(float *)((int)&v39 + 4) = 1.0f;
        *(float *)((int)&v39 + 8) = 1.0f;
        *(float *)((int)&v39 + 12) = 1.0f;
        v28 = (int)&v39;
    }
    v45 = v28;
    *(S16 *)&v59 = *(S16 *)v45;
    if (v5 >= 7) {
        v70 = Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v70 = 0.0f;
    }
    v83 = v70;
    if (v5 >= 8) {
        v91 = Lua_ToStringStrict(a0, 8, 1);
    } else {
        v91 = 0;
    }
    v92 = v91;
    memcpy((void *)&v93, (void *)&g_7933e0_c, 64);
    v94 = 0;
    if (!Bool((int)((unsigned int)0 < ((unsigned int)*(int *)(v21 + 84) >> 5 & 0x7ffffff)))) {
        return 0;
    }
    if (v92 != 0) {
        v94 = ((EMesh *)v21)->FindJoint((const char *)v92);
    }
    v113 = (K(0) << 2) + *(int *)(v21 + 92);
    ((ELineParticleEntity *)v11)->DrawSkeleton(*(const EMat4 *)(((EMesh *)v21)->GetInclusiveTrans()), (ESkeleton *)(*(int *)v113), *(const EVec4 *)&v59, v83, (EJoint *)v94);
    return 0;
}

// LPEDrawWaveyCurve_impl
int Func_0057c2d0(int a0)
{
    S20 v117;
    int v113;
    int v94;
    S16 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S592 v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 60)) {
        return 0;
    }
    v91 = Lua_LSOToEntity(a0, 1, 0, (int)&g_786c60_c);
    if (v91 == 0) {
        return 0;
    }
    v39 = 2;
    v83 = Func_006b0180(a0, 2) + 1;  // lua_getn
    v113 = 50;
    v94 = (int)&v70;
    while ((v113 = v113 - 1) >= 0) {
        *(float *)(v94 + 8) = 0.0f;
        *(float *)(v94 + 4) = 0.0f;
        *(float *)v94 = 0.0f;
        v94 = v94 + 12;
    }
    v92 = 0;
    for (; v92 < v83; v92 = v92 + 1) {
        Func_006afa10(a0, 2, v92);  // lua_rawgeti
        if (Func_006af080(a0, -1) == 1) {  // lua_type
            GetScriptName((lua_State *)a0);
            Func_006aef40(a0, -2);  // lua_settop
            return 0;
        }
        if (!GetLuaTableParameter((lua_State *)a0, "xpos", v92)) {
            Func_006aef40(a0, -2);  // lua_settop
            return 0;
        } else {
            *(float *)((int)&v70 + v92 * 12) = Func_006af380(a0, -1);  // lua_tonumber
            Func_006aef40(a0, -2);  // lua_settop
        }
        if (!GetLuaTableParameter((lua_State *)a0, "ypos", v92)) {
            Func_006aef40(a0, -2);  // lua_settop
            return 0;
        } else {
            *(float *)((int)&v59 + v92 * 12) = Func_006af380(a0, -1);  // lua_tonumber
            Func_006aef40(a0, -2);  // lua_settop
        }
        if (!GetLuaTableParameter((lua_State *)a0, "zpos", v92)) {
            Func_006aef40(a0, -2);  // lua_settop
            return 0;
        } else {
            *(float *)((int)&v45 + v92 * 12) = Func_006af380(a0, -1);  // lua_tonumber
            Func_006aef40(a0, -2);  // lua_settop
        }
        Func_006aef40(a0, -2);  // lua_settop
    }
    v28 = 1.0f;
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    Func_0041c5c0((int)&v93, *(int *)(v91 + 236));
    ((ELineParticleEntity *)v91)->DrawCurve((EVec3 *)&v70, v83, 10, *(const EVec4 *)&v93, 0, 0);
    return 0;
}

// PESetDistribution_impl
int Func_0057ca40(int a0)
{
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    S48 v31;
    int v25;
    float v12;
    float v7;
    float v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    int v38;
    float v34;
    float v24;
    float v19;
    S12 v8;
    float v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;
    float v208;
    int v204;
    float v200;
    float v179;
    float v175;
    float v171;
    float v168;
    int v164;
    float v160;
    float v126;
    float v122;
    float v82;
    int v78;
    float v71;
    float v68;
    int v51;
    int v30;
    int v29;
    int v219;
    int v215;
    int v211;
    S12 v188;
    S12 v184;
    S216 v180;
    int v138;
    int v134;
    float v130;
    int v89;
    int v65;
    float v60;
    int v37;
    int v32;
    int v20;
    int v9;

    v20 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 60)) {
        return 0;
    }
    v9 = Lua_LSOToEntity(a0, 1, 0, (int)&g_7878d0_c);
    if (v9 == 0) {
        return 0;
    }
    v37 = (unsigned int)Func_006af380(a0, 2);  // lua_tonumber
    if (v37 != 0) {
        if (Func_006aef20(a0) < 3 || Func_006aef20(a0) > 60) {  // lua_gettop
            return 0;
        }
        v32 = (unsigned int)Func_006af380(a0, 3);  // lua_tonumber
    }
    v34 = 0.0f;
    v24 = 0.0f;
    v19 = 0.0f;
    *(S12 *)&v8 = *(S12 *)&v34;
    v157 = 1.0f;
    v190 = *(int *)(v9 + 16);
    ((EPhysics *)v190)->SetCollision((const ESphere *)&v8, 1);
    switch (v37) {
    case 0:
        ((EParticleEmitterEntity *)v9)->ReleaseDistribution();
        break;
    case 1:
        if (Func_006aef20(a0) < 7 || Func_006aef20(a0) > 60) {  // lua_gettop
            return 0;
        }
        v211 = (unsigned int)Func_006af380(a0, 4);  // lua_tonumber
        v65 = (unsigned int)Func_006af380(a0, 5);  // lua_tonumber
        v60 = 0.0f;
        v130 = 0.0f;
        switch (v65) {
        case 0:
            v134 = 6;
            break;
        case 1:
            v134 = 8;
            v60 = Func_006af380(a0, 6);  // lua_tonumber
            v130 = Func_006af380(a0, 7);  // lua_tonumber
        }
        v215 = Func_006aef20(a0) - v134 + 1;  // lua_gettop
        if (v215 < 6 || (v215 % 3)) {
            SingletonDFConsole::AddString("PESetDistribution: Not enough coordinates");
            return 0;
        }
        v194 = *(int *)(v9 + 0x150);
        if (v194 == 0 || (v223 = *(int *)((v198 = *(int *)(v9 + 0x150), v198) + 8), v223) != 1) {
            ((EParticleEmitterEntity *)v9)->ReleaseDistribution();
            v38 = (int)_aligned_malloc(68, 16);
            v89 = (v38 != 0 ? ((ESplineDistribution *)v38)->Construct() : 0);
            *(int *)(v9 + 0x150) = v89;
        } else {
            v89 = *(int *)(v9 + 0x150);
        }
        if (v32 != 0) {
            *(int *)(v89 + 4) = v32;
        }
        v232 = 20;
        v227 = (int)&v188;
        while ((v232 = v232 - 1) >= 0) {
            *(float *)(v227 + 8) = 0.0f;
            *(float *)(v227 + 4) = 0.0f;
            *(float *)v227 = 0.0f;
            v227 = v227 + 12;
        }
        v219 = 0;
        for (; v219 < v215 / 3; v219 = v219 + 1) {
            v29 = v219 + 1;
            v25 = (int)&v188 + (v219 + 1) * 12;
            v12 = Func_006af380(a0, v219 * 3 + v134);  // lua_tonumber
            v7 = Func_006af380(a0, v219 * 3 + v134 + 1);  // lua_tonumber
            v236 = Func_006af380(a0, v219 * 3 + v134 + 2);  // lua_tonumber
            *(float *)v25 = v12;
            *(float *)(v25 + 4) = v7;
            *(float *)(v25 + 8) = v236;
        }
        switch (v211) {
        case 0:
        case 2:
            *(S12 *)&v188 = *(S12 *)((Unk *)&v184)->Func_00401dc0((int)&v80, ((Unk *)&v184)->Func_00401e20((int)&v43, (int)&v180));
            *(S12 *)((int)&v188 + (v215 / 3 + 1) * 12) = *(S12 *)((Unk *)((int)&v188 + v215 / 3 * 12))->Func_00401dc0((int)&v96, ((Unk *)((int)&v188 + v215 / 3 * 12))->Func_00401e20((int)&v85, (int)&v188 + (v215 / 3 - 1) * 12));
            break;
        case 1:
            *(S12 *)&v188 = *(S12 *)((int)&v188 + v215 / 3 * 12);
            *(S12 *)((int)&v188 + (v215 / 3 + 1) * 12) = *(S12 *)&v184;
        }
        ((ESplineDistribution *)v89)->SetCurve(v215 / 3 + 2, (EVec3 *)&v188);
        *(int *)(v89 + 20) = v65;
        *(float *)(v89 + 36) = v60;
        *(float *)(v89 + 40) = v130;
        break;
    case 2:
        if (Func_006aef20(a0) < 6 || Func_006aef20(a0) > 6) {  // lua_gettop
            return 0;
        }
        v30 = Lua_LSOToEntity(a0, 4, 0, 0);
        if (v30 == 0) {
            SingletonDFConsole::AddString("PESetDistribution: Unable to find target entity");
            return 0;
        }
        if (!((V4_b *)v30)->Call()) {
            SingletonDFConsole::AddString("PESetDistribution: Entity is not mesh entity");
            return 0;
        }
        v78 = v30;
        v133 = *(int *)(v9 + 0x150);
        if (v133 == 0 || (v181 = *(int *)((v137 = *(int *)(v9 + 0x150), v137) + 8), v181) != 2) {
            ((EParticleEmitterEntity *)v9)->ReleaseDistribution();
            v102 = (int)_aligned_malloc(32, 16);
            v51 = (v102 != 0 ? ((EMeshDistribution *)v102)->Construct() : 0);
            *(int *)(v9 + 0x150) = v51;
        } else {
            v51 = *(int *)(v9 + 0x150);
        }
        if (v32 != 0) {
            *(int *)(v51 + 4) = v32;
        }
        v71 = Func_006af380(a0, 5);  // lua_tonumber
        v68 = Func_006af380(a0, 6);  // lua_tonumber
        *(int *)(v51 + 28) = v78;
        *(float *)(v51 + 16) = v71;
        *(float *)(v51 + 20) = v68;
        break;
    case 3:
        v122 = 0.0f;
        v126 = 0.0f;
        v160 = 0.0f;
        if (Func_006aef20(a0) < 8 || Func_006aef20(a0) > 8) {  // lua_gettop
            return 0;
        }
        v160 = Func_006af380(a0, 4);  // lua_tonumber
        v126 = Func_006af380(a0, 5);  // lua_tonumber
        v122 = Func_006af380(a0, 6);  // lua_tonumber
        v168 = Func_006af380(a0, 7);  // lua_tonumber
        v82 = Func_006af380(a0, 8);  // lua_tonumber
        v185 = *(int *)(v9 + 0x150);
        if (v185 == 0 || (v212 = *(int *)((v189 = *(int *)(v9 + 0x150), v189) + 8), v212) != 3) {
            ((EParticleEmitterEntity *)v9)->ReleaseDistribution();
            v106 = (int)_aligned_malloc(44, 16);
            v164 = (v106 != 0 ? ((EVolumeDistribution *)v106)->Construct() : 0);
            *(int *)(v9 + 0x150) = v164;
        } else {
            v164 = *(int *)(v9 + 0x150);
        }
        if (v32 != 0) {
            *(int *)(v164 + 4) = v32;
        }
        *(S12 *)(v164 + 20) = *(S12 *)&v160;
        *(float *)(v164 + 32) = v168;
        *(float *)(v164 + 36) = v82;
        *(int *)(v164 + 16) = 0;
        *(int *)(v164 + 8) = 3;
        break;
    case 4:
        v175 = 0.0f;
        v179 = 0.0f;
        v200 = 0.0f;
        if (Func_006aef20(a0) < 9 || Func_006aef20(a0) > 9) {  // lua_gettop
            return 0;
        }
        v200 = Func_006af380(a0, 4);  // lua_tonumber
        v179 = Func_006af380(a0, 5);  // lua_tonumber
        v175 = Func_006af380(a0, 6);  // lua_tonumber
        v5 = Func_006af380(a0, 7);  // lua_tonumber
        v171 = Func_006af380(a0, 8);  // lua_tonumber
        v208 = Func_006af380(a0, 9);  // lua_tonumber
        v216 = *(int *)(v9 + 0x150);
        if (v216 == 0 || (v88 = *(int *)((v52 = *(int *)(v9 + 0x150), v52) + 8), v88) != 4) {
            ((EParticleEmitterEntity *)v9)->ReleaseDistribution();
            v140 = (int)_aligned_malloc(44, 16);
            v204 = (v140 != 0 ? ((EVolumeDistribution *)v140)->Construct() : 0);
            *(int *)(v9 + 0x150) = v204;
        } else {
            v204 = *(int *)(v9 + 0x150);
        }
        if (v32 != 0) {
            *(int *)(v204 + 4) = v32;
        }
        *(S12 *)(v204 + 20) = *(S12 *)&v200;
        *(float *)(v204 + 32) = v5;
        *(float *)(v204 + 36) = v171;
        *(float *)(v204 + 40) = v208;
        *(int *)(v204 + 16) = 1;
        *(int *)(v204 + 8) = 4;
        break;
    case 5:
        v11 = 0.0f;
        v21 = 0.0f;
        v26 = 0.0f;
        v39 = 0.0f;
        v45 = 0.0f;
        v59 = 0.0f;
        if (Func_006aef20(a0) < 9 || Func_006aef20(a0) > 9) {  // lua_gettop
            return 0;
        }
        v26 = Func_006af380(a0, 4);  // lua_tonumber
        v21 = Func_006af380(a0, 5);  // lua_tonumber
        v11 = Func_006af380(a0, 6);  // lua_tonumber
        v59 = Func_006af380(a0, 7);  // lua_tonumber
        v45 = Func_006af380(a0, 8);  // lua_tonumber
        v39 = Func_006af380(a0, 9);  // lua_tonumber
        v123 = *(int *)(v9 + 0x150);
        if (v123 == 0 || (v163 = *(int *)((v127 = *(int *)(v9 + 0x150), v127) + 8), v163) != 5) {
            ((EParticleEmitterEntity *)v9)->ReleaseDistribution();
            v144 = (int)_aligned_malloc(44, 16);
            v28 = (v144 != 0 ? ((EVolumeDistribution *)v144)->Construct() : 0);
            *(int *)(v9 + 0x150) = v28;
        } else {
            v28 = *(int *)(v9 + 0x150);
        }
        if (v32 != 0) {
            *(int *)(v28 + 4) = v32;
        }
        *(S12 *)(v28 + 20) = *(S12 *)&v26;
        *(S12 *)(v28 + 32) = *(S12 *)&v59;
        *(int *)(v28 + 16) = 2;
        *(int *)(v28 + 8) = 5;
        break;
    case 6:
        if (Func_006aef20(a0) < 5 || Func_006aef20(a0) > 5) {  // lua_gettop
            return 0;
        }
        v148 = (int)_aligned_malloc(76, 16);
        v92 = (v148 != 0 ? ((ETextDistribution *)v148)->Construct() : 0);
        v70 = Func_006af410(a0, 4);  // lua_tostring
        v93 = Func_006af410(a0, 5);  // lua_tostring
        v167 = *(int *)(g_78bc20 + 0x21c);
        v113 = v167;
        v83 = 0;
        while (v113 != 0 && v83 == 0) {
            v172 = v113;
            v113 = *(int *)v113;
            v117 = *(int *)(v172 + 8);
            v176 = *(int *)(v117 + 0x130);
            if (!_stricmp((const char *)v176, (const char *)v70)) {
                v83 = v117;
            }
        }
        if (v83 == 0) {
            v153 = ((GameApp *)g_78bc20)->LoadFont((const char *)v70);
            v113 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(v153 - 1);
            v83 = *(int *)(v113 + 8);
        }
        *(int *)(v92 + 28) = v83;
        ((ETextDistribution *)v92)->SetText((const char *)v93);
        v94 = 0;
        v91 = v93;
        while (*(char *)v91) {
            if (*(char *)v91 != 10) {
                v94 = v94 + 1;
            }
            v91 = v91 + 1;
        }
        if (v94 != 0) {
            ((V26_ii *)v9)->Call(v94);
            v201 = *(int *)(v9 + 164);
            ((EParticleEmitterEntity *)v9)->SetInitialParticles(v201);
        }
        v205 = *(int *)(v9 + 0x150);
        if (v205 != 0) {
            v209 = *(int *)(v9 + 0x150);
            *(int *)(v92 + 68) = v209;
        } else {
            ((EParticleEmitterEntity *)v9)->ReleaseDistribution();
        }
        *(int *)(v9 + 0x150) = v92;
        *(int *)(v92 + 72) = v9;
        ((EParticleEmitterEntity *)v9)->SetTexAnimInfo(2, 0, 0, 0.0f, 0);
        v46 = *(int *)(v83 + 0x11c);
        *(int *)(v9 + 184) = v46;
    }
    return 0;
}

// PESetGlare_impl
int Func_0057ec10(int a0)
{
    unsigned char v26;
    int v21;
    int v11;
    bool v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, (int)&g_7878d0_c);
    if (v11 == 0) {
        return 0;
    }
    v5 = Lua_ToNumberStrict(a0, 2, 0) != 0.0f;
    v26 = (unsigned char)(v21 >= 3 ? (Lua_ToNumberStrict(a0, 3, 1) != 0.0f ? 1 : 0) : 0);
    if (v5) {
        *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x80000;
    } else {
        *(int *)(v11 + 0x120) = ~K(0x80000) & *(int *)(v11 + 0x120);
    }
    if (v5 && v26) {
        *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x100000;
    } else {
        *(int *)(v11 + 0x120) = ~K(0x100000) & *(int *)(v11 + 0x120);
    }
    return 0;
}
