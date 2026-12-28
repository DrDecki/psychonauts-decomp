// First pass, functions 0x00590000 to 0x0059ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
};

// globals, named after their address
extern char g_791508_c;
extern char g_795870_c;
extern float g_7021cc_f;
extern float g_703a58_f;
extern float g_7109e0_f;
extern int g_78bc20;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V11_iiii {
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
    virtual int Call(int, int, int);
};
struct V12_i {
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
    virtual int Call();
};
struct V12_iiii {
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
    virtual int Call(int, int, int);
};
struct V13_bi {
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
    virtual bool Call(int);
};
struct V59_iii {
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
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004137f0(int, int);
    int Func_00420210();
    int Func_00422920();
    int Func_0042b7d0(int, int);
    int Func_005076d0(int);
    int Func_00507740();
    int Func_0054d820(int);
    unsigned char Func_0054d8a0();
    int Func_005926f0(int);
    int Func_005d0780();
    int Func_005d40b0(const char *, int);
    int Func_0069bde0(int);
};

int Func_00503950();
int Func_00590810(int);
int Func_00591020(int);
int Func_00591590(int);
int Func_005918e0(int);
int Func_00592320(int);
bool Func_005925a0(int, int, int);
int Func_005927d0(int);
int Func_005931b0(int);
int Func_00593bf0(int);
int Func_005943d0(int);
int Func_00594790(int);
int Func_00595500(int);
void Func_00597d50();
int Func_00597d60(int, int);
int Func_005980d0(int);
int Func_0059b670(int, int, unsigned char, unsigned char, int);
int Func_0059f110(int);
void Func_0059f860(int, int);
void Func_0059f970(int, int);
int Func_0059fa80();
float Func_006a7130(__int64);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af080(int, int);
float Func_006af380(int, int);
int Func_006af3d0(int, int);
int Func_006af600(int, float);
int Func_006af700(int, int);
int Func_006af7b0(int, const char *);
int Func_006af930(int, int);
int Func_006afa10(int, int, int);
int Func_006b0180(int, int);
int FindTexture(lua_State *, int);
int GetScriptName(lua_State *);
int Lua_GetFrameInfo(lua_State *);
bool Lua_GetLSOOrientation(lua_State *, int, EEuler &);
bool Lua_GetLSOPosition(lua_State *, int, EVec3 &);
int Lua_LSOToMeshEntity(int, int, int);
int Lua_ToColor(int, int, int, int);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class Class_005926f0 : public Unk {
public:
    int Func_005926f0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class EBlendAnimManager : public Unk {
public:
    int getBlendAnimCacheRef(const char *);
};

class EEntity : public Unk {
public:
    int PlaySoundCue(int, int, int);
    int PlaySoundCueWithBabble(int, int);
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class ELightManager : public Unk {
public:
    int GetLight(unsigned int);
};

class ELightTrailManager : public Unk {
public:
    int AddTrail(const EVec3 **, int, int, float, unsigned int, unsigned int, float, float, int, BLENDMODE, const EVec4 &, unsigned int);
};

class EMesh : public Unk {
public:
    bool loadBlendAnim(int, int, int, int, float, int, int);
    int stopBlendAnim(const char *, float);
};

class EMeshEntity : public Unk {
public:
    int FadeInAura(float);
    int FadeOutAura(float);
    int SetAuraColor(const EVec4 &);
    int SetColor(const EVec3 &, float);
    int SetSolidColor(const EVec4 &);
};

class ERenderSplineManager : public Unk {
public:
    int AddSpline(const EVec3 *, int, float, unsigned int, float, int, unsigned int, BLENDMODE, const EVec4 *);
};

class ESayLineDisplayManager : public Unk {
public:
    unsigned char DeleteAllDialog(int);
};

class EScriptVM : public Unk {
public:
    bool YieldThread(lua_State *);
};

class ESplinePath : public Unk {
public:
    bool SetExplicitParametricValues(float *, unsigned int);
    int setPath(int, int, int, int, bool);
};

class GameApp : public Unk {
public:
    int InvalidateCachedData();
    int KillRumble();
    unsigned char PlayVideo(int, int, int, float, int, int);
    static bool RendererInputCallback();
};

class SingletonDFConsole : public Unk {
public:
    static int AddStringf(const char *);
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
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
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
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v26 = Lua_ToNumberStrict(a0, 1, 0);
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v11 = Lua_ToNumberStrict(a0, 3, 0);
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
    ((GameApp *)g_78bc20)->InvalidateCachedData();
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
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    v28 = Lua_ToNumberStrict(a0, 1, 0);
    v26 = Lua_ToNumberStrict(a0, 2, 0);
    v21 = Lua_ToNumberStrict(a0, 3, 0);
    v11 = Lua_ToNumberStrict(a0, 4, 0);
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
    if (!_lh_checkArgs((lua_State *)a0, 1, 3)) {
        return 0;
    }
    v26 = Lua_ToNumberStrict(a0, 1, 0);
    if (v5 >= 2) {
        v45 = Lua_ToNumberStrict(a0, 2, 1);
    } else {
        v45 = 0.0f;
    }
    v11 = v45;
    if (v5 >= 3) {
        v59 = Lua_ToNumberStrict(a0, 3, 1);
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

// RenderSpline_impl
int Func_00592320(int a0)
{
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S16 v93;
    int v92;
    float v91;
    int v83;
    S16 v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 5, 10)) {
        return 0;
    }
    v26 = Func_006aef20(a0);  // lua_gettop
    v28 = FindTexture((lua_State *)a0, 1);
    v11 = Lua_ToNumberStrict(a0, 2, 0);
    v91 = Lua_ToNumberStrict(a0, 3, 0);
    v83 = (int)Lua_ToNumberStrict(a0, 4, 0);
    v5 = 2;
    if (v21 >= 6) {
        if (Func_006af080(a0, 6) == 1) {  // lua_type
            Lua_GetFrameInfo((lua_State *)a0);
            return 0;
        }
        v5 = (unsigned int)Func_006af380(a0, 6);  // lua_tonumber
    }
    v92 = (v21 >= 7 ? Lua_ToColor((int)&v93, a0, 7, 1) : (int)&g_791508_c);
    *(S16 *)&v70 = *(S16 *)v92;
    if (v83 > 100) {
        v83 = 100;
        goto L_59249f;
    }
    if (v83 < 4) {
        v83 = 4;
        goto L_59249f;
    }
    v83 = v83;
    L_59249f:;
    v117 = TlsGetValue(g_795868);
    if (v117 != (int)&g_795870_c) {
        v153 = 0;
    }
    if (v117 != 0) {
        v157 = v117;
        goto L_5924d6;
    }
    v157 = (int)&g_795870_c;
    L_5924d6:;
    v45 = 0;
    ((Unk *)&v39)->Func_00408d40(v157);
    v59 = ((Unk *)(*(int *)&v39))->Func_00408ca0(0, 4);
    if (!Func_005925a0(a0, (int)&v59, 5)) {
        v94 = 0;
        ((Unk *)&v39)->Func_00408db0();
        return v94;
    }
    ((ERenderSplineManager *)*(int *)(g_78bc20 + 0x1d0))->AddSpline((const EVec3 *)v59, Slot(v45), v11, (v28 != 0 ? *(int *)v28 : *(int *)(g_78bc20 + 0x8144)), v91, v83, 0, (BLENDMODE)v5, (const EVec4 *)&v70);
    Space<8>();
    v113 = 0;
    ((Unk *)&v39)->Func_00408db0();
    return v113;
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
            if (Lua_GetLSOPosition((lua_State *)a0, -1, *(EVec3 *)&v45)) {
                ((Unk *)a1)->Func_005926f0((int)&v45);
            } else {
                GetScriptName((lua_State *)a0);
            }
            if (v26) {
                Func_006aef40(a0, -2);  // lua_settop
            }
        } else {
            if (v21 != 0) {
                GetScriptName((lua_State *)a0);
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

inline void Cst_005927d0(int h, int &z, int l)
{
    z = 0;
    ((Unk *)l)->Func_00408d40(h);
}

struct Lk5927d0 {
    int m[3];
    ~Lk5927d0() { ((Unk *)this)->Func_00408db0(); }
};

// RenderLightTrail_impl
int Func_005927d0(int a0)
{
    int v58;
    int v56;
    float v54;
    int v48;
    int v205;
    int v201;
    S16 v176;
    float v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v31;
    int v25;
    float v12;
    int v7;

    v25 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 13, 20)) {
        return 0;
    }
    v31 = Func_006aef20(a0);  // lua_gettop
    v127 = FindTexture((lua_State *)a0, 1);
    v201 = FindTexture((lua_State *)a0, 2);
    v12 = Lua_ToNumberStrict(a0, 3, 0);
    v172 = Lua_ToNumberStrict(a0, 4, 0);
    v54 = Lua_ToNumberStrict(a0, 5, 0);
    v48 = (int)Lua_ToNumberStrict(a0, 6, 0);
    v7 = (unsigned int)Lua_ToNumberStrict(a0, 7, 0);
    if (Func_006af080(a0, 7) == 1) {  // lua_type
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    Lua_ToColor((int)&v176, a0, 8, 0);
    Lk5927d0 v46;
    ((Unk *)&v46)->Func_00408d40(K(CurHeap()));
    Space<4>();
    v205 = Func_006aef20(a0) - 11;  // lua_gettop
    v167 = ((int)new ((Heap *)CurHeap()) N4[v205]);
    Lk5927d0 v52;
    { Cst_005927d0(CurHeap(), *(int *)&v88, (int)&v52); }
    v123 = ((Unk *)(*(int *)&v52))->Func_00408ca0(0, 4);
    Space<4>();
    v163 = -1;
    v56 = 0;
    for (; v56 < v205; v56 = v56 + 1) {
        v58 = Slot(v88);
        if (!Func_005925a0(a0, (int)&v123, v56 + 12)) {
            Space<16>();
            return 0;
        }
        if (v163 != -1) {
            if (v163 != Slot(v88) - v58) {
                SingletonDFConsole::AddStringf("Sample point lines do not match!\n");
                Space<16>();
                return 0;
            }
        } else {
            v163 = Slot(v88) - v58;
            Space<16>();
        }
        ((int *)v167)[v56] = v58 * 12 + v123;
    }
    ((ELightTrailManager *)*(int *)(g_78bc20 + 0x1d8))->AddTrail((const EVec3 **)v167, v205, v163, v12, (v127 != 0 ? *(int *)v127 : *(int *)(g_78bc20 + 0x8144)), (v201 != 0 ? *(int *)v201 : 0), v172, v54, v48, (BLENDMODE)v7, *(const EVec4 *)&v176, 0);
    return 0;
}

// PlayVideo_impl
int Func_005931b0(int a0)
{
    int v70;
    int v59;
    float v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 4)) {
        return 0;
    }
    v28 = Lua_ToStringStrict(a0, 1, 0);
    if (v5 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v59 = 1;
        } else {
            v59 = 0;
        }
        v70 = v59;
    } else {
        v70 = 0;
    }
    v11 = (unsigned char)v70;
    v21 = (v5 >= 3 ? (unsigned int)Lua_ToNumberStrict(a0, 3, 1) : 0);
    v26 = (unsigned char)(v5 >= 4 ? (Lua_ToNumberStrict(a0, 4, 1) != 0.0f ? 1 : 0) : 0);
    v39 = *(int *)(g_78bc20 + 0x9a30);
    if (v39 == 1) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0("PlayVideo called before PostBeginLevel", 0);
        Func_006af600(a0, 1.0f);  // lua_pushnumber
        return 1;
    }
    ((GameApp *)g_78bc20)->KillRumble();
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d0780();
    ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 0;
    ((Bits8<1, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
    v45 = *(float *)(*(int *)(g_78bc20 + 0x198) + 0x470);
    ((GameApp *)g_78bc20)->PlayVideo(v28, (int)&Func_00503950, v11, v45, v21, v26);  // GameApp::RendererInputCallback()
    GameApp::RendererInputCallback();
    Func_006af600(a0, (float)((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v);  // lua_pushnumber
    return 1;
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
    if (!_lh_checkArgs((lua_State *)a0, 4, 5)) {
        return 0;
    }
    v11 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v11 == 0) {
        return 0;
    }
    v83 = Lua_ToNumberStrict(a0, 2, 0);
    v28 = Lua_ToNumberStrict(a0, 3, 0);
    v26 = Lua_ToNumberStrict(a0, 4, 0);
    if (v5 >= 5) {
        v113 = Lua_ToNumberStrict(a0, 5, 1);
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
    ((EMeshEntity *)v11)->SetColor(*(const EVec3 *)&v59, v21);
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
    if (!_lh_checkArgs((lua_State *)a0, 5, 10)) {
        return 0;
    }
    v26 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v26 == 0) {
        return 0;
    }
    Lua_ToColor((int)&v59, a0, 2, 0);
    if (v5 >= 6) {
        v83 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v83 = 0.0f;
    }
    v39 = v83;
    if (v5 >= 7) {
        v91 = Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v91 = 0.0f;
    }
    v70 = v91;
    if (v5 >= 8) {
        v92 = Lua_ToNumberStrict(a0, 8, 1);
    } else {
        v92 = 0.0f;
    }
    v21 = v92;
    if (v5 >= 9) {
        v93 = Lua_ToNumberStrict(a0, 9, 1);
    } else {
        v93 = 0.0f;
    }
    v28 = v93;
    if (v5 >= 10) {
        v94 = Lua_ToNumberStrict(a0, 10, 1);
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
        ((EMeshEntity *)v26)->SetAuraColor(*(const EVec4 *)&v59);
        ((EMeshEntity *)v26)->FadeInAura(v39);
    } else {
        ((EMeshEntity *)v26)->FadeOutAura(v39);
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
    if (!_lh_checkArgs((lua_State *)a0, 5, 5)) {
        return 0;
    }
    v21 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v21 == 0) {
        return 0;
    }
    v83 = Lua_ToNumberStrict(a0, 2, 0);
    v28 = Lua_ToNumberStrict(a0, 3, 0);
    v26 = Lua_ToNumberStrict(a0, 4, 0);
    v11 = Lua_ToNumberStrict(a0, 5, 0);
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
    ((EMeshEntity *)v21)->SetSolidColor(*(const EVec4 *)&v70);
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
    if (!_lh_checkArgs((lua_State *)a0, 4, 5)) {
        return 0;
    }
    if (Func_006af080(a0, 1) == 1) {  // lua_type
        return 0;
    }
    v21 = Func_006af3d0(a0, 1);  // lua_toid
    v45 = Lua_ToNumberStrict(a0, 2, 0);
    v39 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = Lua_ToNumberStrict(a0, 4, 0);
    if (v5 >= 5) {
        v83 = Lua_ToNumberStrict(a0, 5, 1);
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
    v11 = ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->GetLight(v21);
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
        ((GameApp *)g_78bc20)->InvalidateCachedData();
    }
    return 0;
}

void Func_00597d50()
{
}

// PlaySoundWithBabble
int Func_005980d0(int a0)
{
    float v118;
    int v114;
    int v110;
    float v67;
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;
    unsigned char v209;
    unsigned char v205;
    unsigned char v201;
    unsigned char v176;
    int v172;
    unsigned char v167;
    unsigned char v163;
    unsigned char v127;
    unsigned char v123;
    int v88;
    unsigned char v52;
    unsigned char v216;
    unsigned char v212;
    unsigned char v189;
    int v185;
    int v181;
    int v137;
    unsigned char v133;
    unsigned char v31;
    unsigned char v25;
    unsigned char v12;
    int v7;
    unsigned char v236;
    unsigned char v232;
    unsigned char v227;
    unsigned char v223;
    S8 v198;
    S8 v194;
    double v190;
    S8 v148;
    int v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    int v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    S28 v157;
    S60 v153;
    S60 v117;
    S60 v113;
    S60 v94;
    S60 v93;
    S60 v92;
    S60 v91;
    S60 v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 8)) {
        return 0;
    }
    v38 = Lua_ToStringStrict(a0, 1, 0);
    v26 = Lua_LSOToMeshEntity(a0, 2, 1);
    v80 = Func_00597d60(a0, 3);  // GetSoundArg
    if (v11 >= 4) {
        v46 = Lua_ToStringStrict(a0, 4, 1);
    } else {
        v46 = 0;
    }
    v43 = v46;
    if (v11 >= 5) {
        v48 = (int)Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v48 = 0;
    }
    v21 = v48;
    if (v11 >= 6) {
        if (Lua_ToNumberStrict(a0, 6, 1) != 0.0f) {
            v54 = 1;
        } else {
            v54 = 0;
        }
        v56 = v54;
    } else {
        v56 = 0;
    }
    v39 = (unsigned char)v56;
    if (v11 >= 7) {
        v58 = (int)Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v58 = 0;
    }
    v28 = v58;
    if (v11 >= 8) {
        v67 = Lua_ToNumberStrict(a0, 8, 1);
    } else {
        v67 = 0.0f;
    }
    v5 = v67;
    if (v80 == 0) {
        return 0;
    }
    v85 = 0;
    v96 = 0;
    v34 = 0;
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        v144 = 0;
        if (v26 != 0) {
            v144 = *(int *)(v26 + 168);
        }
        *(__int64 *)&v148 = ReadTSC();
        if (v144 != 0) {
            v227 = 1;
            v223 = 0;
            v232 = 0;
            if (v43 != 0) {
                v137 = *(int *)(g_78bc20 + 0x818c);
                if ((v26 == v137 || !_stricmp((const char *)v38, "dartnew")) && *(char *)v43 && *(char *)(v43 + 1)) {
                    _snprintf((char *)(int)&v34, 255, "Anims/%s/LipSync/%c%c/%s.pba", v38, *(char *)v43, *(char *)(v43 + 1), v43);
                } else {
                    _snprintf((char *)(int)&v34, 255, "Anims/%s/LipSync/%s.pba", v38, v43);
                }
                v96 = ((EMesh *)v144)->loadBlendAnim((int)&v34, 0, v223, 0, v5, 1, 1);
            }
            if (!v96) {
                _snprintf((char *)(int)&v34, 255, "Anims/%s/Babble.pba", v38);
                v232 = ((EMesh *)v144)->loadBlendAnim((int)&v34, v227, v223, 0, v5, 0, 0);
                UNUSED(K(1)); UNUSED(K(1)); v181 = *(int *)(g_78bc20 + 16); v7 = ((EBlendAnimManager *)v181)->getBlendAnimCacheRef((const char *)&v34);
                *(int *)(v26 + 48) = v7;
            }
        }
        *(__int64 *)&v198 = ReadTSC();
        if (v26 != 0) {
            if (v96) {
                v85 = ((EEntity *)v26)->PlaySoundCue(v80, v39, 1);
            } else {
                v85 = ((EEntity *)v26)->PlaySoundCueWithBabble(v80, v39);
            }
            if (v39) {
                ((V59_iii *)*(int *)(g_78bc20 + 0x198))->Call(v26, v85);
            }
        } else {
            v85 = ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(v80, 0, 1);
        }
        *(__int64 *)&v194 = ReadTSC();
        v190 = Func_006a7130(*(__int64 *)&v194 - *(__int64 *)&v148);
        if (v190 > 0.05) {
            if (v43 != 0) {
                v110 = v43;
            } else {
                v110 = (int)"UnknownSound";
            }
            if (v26 != 0) {
                v114 = v185;
                v114 = *(int *)(v26 + 32);
            } else {
                v114 = (int)"nothing(?]";
            }
            Func_006a7130(*(__int64 *)&v198 - *(__int64 *)&v148);
            Func_006a7130(*(__int64 *)&v194 - *(__int64 *)&v198);
        }
        if (v21 != 0) {
            v25 = 1;
            if (*(int *)(g_78bc20 + 0x8c6c) != 0 && (v189 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 26), v189)) {
                while (v25) {
                    v25 = ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d8a0();
                    if (v25) {
                        ((EScriptVM *)(v88 = g_78bc20 + 0x9a34, v88))->YieldThread((lua_State *)a0);
                    }
                }
                return 0;
            }
            UNUSED(K(1)); UNUSED(K(1)); v12 = 1;
            while (*(int *)(g_78bc20 + 0x198) != 0 && ((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(v80)) {
                if (*(int *)(g_78bc20 + 0x8c6c) != 0 && (v123 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25), v123)) {
                    ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(1);
                }
                if (!((EScriptVM *)(v172 = g_78bc20 + 0x9a34, v172))->YieldThread((lua_State *)a0)) {
                    if (*(int *)(g_78bc20 + 0x8c6c) != 0 && (v176 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25), v176)) {
                        ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(0);
                    }
                    return 0;
                }
                if (!v12 && v28 != 0 && (*(unsigned char *)(g_78bc20 + 0x82b0) || *(unsigned char *)(g_78bc20 + 0x209))) {
                    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(v80, 0, 0);
                    ((ESayLineDisplayManager *)*(int *)(g_78bc20 + 0x8c70))->DeleteAllDialog(0);
                    *(unsigned char *)(g_78bc20 + 0x82b0) = 0;
                    if (v96) {
                        ((EMesh *)v144)->stopBlendAnim((const char *)&v34, -1.0f);
                        v96 = 0;
                    }
                    break;
                }
                v12 = 0;
            }
            if (*(int *)(g_78bc20 + 0x8c6c) != 0 && (v201 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25), v201)) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(0);
            }
        }
    }
    Func_006af700(a0, v85);  // lua_pushid
    if (v96) {
        v118 = 1.0f;
    } else {
        v118 = 0.0f;
    }
    Func_006af600(a0, v118);  // lua_pushnumber
    return 2;
}

int Func_0059b670(int a0, int a1, unsigned char a2, unsigned char a3, int a4)
{
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S12 v113;
    int v94;
    A64 v93;
    S12 v92;
    S12 v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    S16 v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    S12 v11;
    S12 v5;

    ((Unk *)&v5)->Func_0042b7d0(0, 0);
    (*(int *)((int)&v5 + 8)) = 0;
    ((Unk *)&v11)->Func_0042b7d0(0, 0);
    (*(int *)((int)&v11 + 8)) = 0;
    v21 = Func_006b0180(a0, a1);  // lua_getn
    v26 = 0;
    v28 = 0;
    *(int *)((int)&v39 + 12) = 0;
    for (; (unsigned int)*(int *)((int)&v39 + 12) <= v21; *(int *)((int)&v39 + 12) = *(int *)((int)&v39 + 12) + 1) {
        Func_006afa10(a0, a1, *(int *)((int)&v39 + 12));  // lua_rawgeti
        if (Func_006af080(a0, -1) != 1) {  // lua_type
            *(float *)((int)&v39 + 8) = 0.0f;
            *(float *)((int)&v39 + 4) = 0.0f;
            (*(float *)&v39) = 0.0f;
            v45 = 1;
            Func_006af7b0(a0, "locator");  // lua_pushstring
            Func_006af930(a0, -2);  // lua_gettable
            if (Func_006af080(a0, -1) == 1) {  // lua_type
                v45 = 0;
                Func_006aef40(a0, -2);  // lua_settop
            }
            if (Lua_GetLSOPosition((lua_State *)a0, -1, *(EVec3 *)&v39)) {
                v59 = ((Unk *)&v5)->Func_00408bc0(12, 1, 0);
                if ((v70 = v59 * 12 + (*(int *)((int)&v5 + 8)))) {
                    *(S12 *)v70 = *(S12 *)&v39;
                    v83 = v70;
                } else {
                    v83 = 0;
                }
                if (!v26 && Lua_GetLSOOrientation((lua_State *)a0, -1, *(EEuler *)&v91)) {
                    (*(float *)&v92) = 0.0f;
                    *(float *)((int)&v92 + 4) = 1.0f;
                    *(float *)((int)&v92 + 8) = 0.0f;
                    v94 = ((Unk *)&v91)->Func_0069bde0((int)&v93);
                    ((Unk *)v94)->Func_004137f0((int)&v113, (int)&v92);
                    v117 = ((Unk *)&v11)->Func_00408bc0(12, 1, 0);
                    if ((v153 = v117 * 12 + (*(int *)((int)&v11 + 8)))) {
                        *(S12 *)v153 = *(S12 *)&v113;
                        v157 = v153;
                    } else {
                        v157 = 0;
                    }
                } else {
                    v26 = 1;
                }
            } else {
                GetScriptName((lua_State *)a0);
            }
            if (v45) {
                Func_006aef40(a0, -2);  // lua_settop
            }
            if (*(int *)((int)&v39 + 12) == 0) {
                v28 = 1;
            }
        } else {
            if (*(int *)((int)&v39 + 12) != 0 && (*(int *)((int)&v39 + 12) != v21 || !v28)) {
                GetScriptName((lua_State *)a0);
            }
        }
        Func_006aef40(a0, -2);  // lua_settop
    }
    if (((unsigned int)(*(int *)&v5) >> 5 & 0x7ffffff) < 1) {
        v8 = 0;
        ((Unk *)&v11)->Func_00422920();
        ((Unk *)&v11)->Func_00408960(0, 0);
        ((Unk *)&v5)->Func_00422920();
        ((Unk *)&v5)->Func_00408960(0, 0);
        return v8;
    }
    if (a4 == 0) {
        v19 = *(int *)(g_78bc20 + 28);
        a4 = ((Unk *)v19)->Func_00507740();  // EPathManager::getNewPath
    }
    if (a4 != 0) {
        v24 = *(int *)(g_78bc20 + 28);
        v34 = ((Unk *)v24)->Func_005076d0(a4);  // EPathManager::getPathByReference
        if (v26) {
            v38 = 0;
        } else {
            v38 = K(0) * 12 + (*(int *)((int)&v11 + 8));
        }
        v43 = K(0) * 12 + (*(int *)((int)&v5 + 8));
        ((ESplinePath *)v34)->setPath(a2, (unsigned int)(*(int *)&v5) >> 5 & 0x7ffffff, v43, v38, !a3);
    }
    v80 = a4;
    ((Unk *)&v11)->Func_00422920();
    ((Unk *)&v11)->Func_00408960(0, 0);
    ((Unk *)&v5)->Func_00422920();
    ((Unk *)&v5)->Func_00408960(0, 0);
    return v80;
}

struct Lk59f110 {
    int m[3];
    ~Lk59f110() { ((Unk *)this)->Func_00408db0(); }
};

struct Kn4_0059f110 { char m[4]; void *operator new[](size_t size, Heap *heap) { Space<8>(); return (void *)heap->Func_00408ca0(size, 0); } };

// SplineSetValues_impl
int Func_0059f110(int a0)
{
    int v54;
    int v48;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;

    v88 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 2)) {
        return 0;
    }
    v48 = Func_006af3d0(a0, 1);  // lua_toid
    if (v48 == 0) {
        return 0;
    }
    Lk59f110 v46;
    ((Unk *)&v46)->Func_00408d40((int)Enum(CurHeap()));
    v127 = Func_006b0180(a0, 2);  // lua_getn
    v52 = 0;
    Space<4>();
    v123 = ((int)new ((Heap *)CurHeap()) Kn4_0059f110[v127 + 1]);
    v54 = 0;
    for (; (unsigned int)v54 <= v127; v54 = v54 + 1) {
        Func_006afa10(a0, 2, v54);  // lua_rawgeti
        ((float *)v123)[v52] = Func_006af380(a0, -1);  // lua_tonumber
        v52 = v52 + 1;
        Func_006aef40(a0, -2);  // lua_settop
    }
    Space<16>();
    v163 = ((Unk *)Slot(*(int *)(g_78bc20 + 28)))->Func_005076d0(v48);  // EPathManager::getPathByReference
    Space<8>();
    if (v163 != 0) {
        ((ESplinePath *)v163)->SetExplicitParametricValues((float *)v123, v52);
    }
    return 0;
}

void Func_0059f860(int a0, int a1)
{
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

    v5 = 0;
    for (; (unsigned int)v5 < *(int *)(*(int *)(a0 + 24) + 160); v5 = v5 + 1) {
        if (*(int *)(a0 + 20) != 0) {
            v70 = v26;
            v70 = *(int *)(*(int *)(a0 + 20) + 32);
        } else {
            v70 = (int)"-";
        }
        v28 = *(int *)(a0 + 24);
        v39 = *(int *)v28;
        if (v39 != 0) {
            v45 = *(int *)(a0 + 24);
            v59 = *(int *)v45;
            v83 = v59;
        } else {
            v83 = (int)"-";
        }
        ((V12_i *)(*(int *)(a0 + 152) + v5 * 144))->Call();
    }
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)*(int *)(a0 + 72) >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v21 = ((int *)*(int *)(a0 + 80))[v11];
        Func_0059f860(v21, a1 + 1);
    }
}

void Func_0059f970(int a0, int a1)
{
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

    v11 = a0 + 28;
    if (!K(0)) {
        v153 = v28;
        v153 = *(int *)(v11 + 16);
    } else {
        v153 = v39;
        v153 = *(int *)(v11 + 20);
    }
    v5 = v153;
    for (; Bool((int)(v5 != 0)); v70 = (int)&v5, v59 = v11, v45 = *(int *)v70, *(int *)v70 = *(int *)*(int *)v70) {
        v83 = *(int *)(v5 + 8);
        Func_0059f860(v83, a1 + 1);
    }
    v26 = a0 + 4;
    if (!K(0)) {
        v157 = v91;
        v157 = *(int *)(v26 + 16);
    } else {
        v157 = v92;
        v157 = *(int *)(v26 + 20);
    }
    v21 = v157;
    for (; Bool((int)(v21 != 0)); v113 = (int)&v21, v94 = v26, v93 = *(int *)v113, *(int *)v113 = *(int *)*(int *)v113) {
        v117 = *(int *)(v21 + 8);
        Func_0059f970(v117, a1 + 1);
    }
}

int Func_0059fa80()
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0059f970(*(int *)(g_78bc20 + 0x81b4), 1);
    ((EEntityIter *)&v26)->Construct(*(int *)(g_78bc20 + 0x81b4), 1, 0);
    for (; v45 = v21, Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff))); ((Unk *)&v26)->Func_00420210()) {  // EEntityIter::operator++()
        v91 = v59;
        v91 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
        if (!((V4_b *)v91)->Call()) {
            continue;
        }
        v28 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
        v70 = *(int *)(v28 + 168);
        if (v70 == 0) {
            continue;
        }
        v83 = *(int *)(v28 + 168);
        Func_0059f860(v83, 1);
    }
    return ((EEntityIter *)&v26)->Destruct();
}
