// First pass, functions 0x005a0000 to 0x005affff.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S256 { int m[64]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
struct S296 { int m[74]; };
struct S300 { int m[75]; };
struct S304 { int m[76]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };
struct S1024 { int m[256]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_791508_v4;
extern char g_791508_c;
extern char g_7952b0_c;
extern char g_7952b8_c;
extern int g_78bc20;
extern int g_78ca80;
extern int g_78ca84;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    float Func_004134e0();
    int Func_00420210();
    int Func_00465000(float);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_005061a0(float);
    int Func_0054d820(int);
    unsigned char Func_0054d8a0();
    int Func_00557790();
    int Func_005d9030();
};

int Func_0059fc60(int, int, int);
int Func_005a0030(int);
int Func_005a0920(int, int);
int Func_005a0a30(int, int, int);
int Func_005a0e40(int);
int Func_005a1090(int);
int Func_005a1500(int);
int Func_005a1640(int, int, int, int);
int Func_005a1640(int, int, int, unsigned char);
int Func_005a1860(int);
int Func_005a1a10(int);
int Func_005a1c40(int);
int Func_005a2cc0(int);
int Func_005a3130(int);
int Func_005a34d0(int);
int Func_005a4230(int);
int Func_005a4730(int);
int Func_005a4c90(int);
int Func_005a4e90(int);
int Func_005a5ae0(int);
int Func_005a6350(int);
void Func_005a6560(int, int, int, int);
int Func_005a6af0(int);
int Func_005a6dc0(int);
int Func_005a77c0(int);
int Func_005a7ac0(int);
int Func_005a7cb0(int);
int Func_005a7eb0(int);
int Func_005a8380(int);
int Func_005a8e20(int);
int Func_005a9070(int);
int Func_005a96a0(int);
int Func_005a9a70(int);
int Func_005a9dd0(int);
int Func_005aa3d0(int);
int Func_005ab660(int);
int Func_005ab8b0(int);
int Func_005abc20(int);
int Func_005abec0(int);
int Func_005adf50(int);
int Func_005ae200(int);
int Func_005ae630(int);
int Func_005aee20(int);
int Func_00691e00(int, int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af080(int, int);
int Func_006af240(int, int);
float Func_006af380(int, int);
int Func_006af3d0(int, int);
int Func_006af410(int, int);
int Func_006af570(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af650(int, int);
int Func_006af700(int, int);
int Func_006af7b0(int, int);
int Func_006afa10(int, int, int);
int Func_006b0180(int, int);
int FindTexture(lua_State *, int);
int Lua_GetFrameInfo(lua_State *);
int Lua_LSOToEntity(int, int, int, int);
int Lua_LSOToMesh(int, int, int);
int Lua_LSOToMeshEntity(int, int, int);
int Lua_LSOToScriptObject(int, int, int, int);
bool Lua_PushLSO(lua_State *, EScriptObject *);
int Lua_PushVector(lua_State *, const EVec3 &);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class E2DLinesManager : public Unk {
public:
    int AddLine(E2DLine *);
    int DrawLine(int, int, int, int, float, int, int);
};

class ECamera : public Unk {
public:
    float InitScriptCamera();
};

class EDialogChoiceControlHandler : public Unk {
public:
    int AddDisplayTexture(const char *);
};

class EDialogManager : public Unk {
public:
    unsigned char IsDialogLineDone(int);
    int SayDialogLine(int, int, int, int, int, int, int, int, float, int, int, int);
};

class EDomain : public Unk {
public:
    int FindTrigger(const char *);
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class EFont : public Unk {
public:
    int Display3dText(const EVec3 &, const char *, float, float, const EVec4 &, const EVec2 &, unsigned int);
    float GetStringHeight(const char *, int &, int &);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGoalSheet : public Unk {
public:
    int JournalAddGoal(char *, const char *, const char *, GOAL_FLAGS);
};

class EJournalDisplay : public Unk {
public:
    int AddCollectible(int, int, int, int, int, int, float);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMenuControlHandler : public Unk {
public:
    int AddCreditTextToPoly(int, int, int, int, int, int, float, float, int, float, int);
    int SetTextOnPoly(int, int, int, int, int, float, int, int, float, float, int);
};

class EMesh : public Unk {
public:
    int FindTrigger(const char *);
};

class ERankCounter : public Unk {
public:
    int InitProgressAnim(int, int, int, S16, int);
};

class ERankupCheering : public Unk {
public:
    int SetCollectibleAlpha(float, int, float);
};

class ERecordPlayback : public Unk {
public:
    int InitRecord(const char *, const char *);
};

class EScrapBookSheet : public Unk {
public:
    int RegisterMovieToScrapbook(const char *, const char *);
};

class EScriptObject : public Unk {
public:
    int GetMeshEntity();
    int GetName();
    unsigned char GetTableValue_005cb440(const char *, int &);
    unsigned char GetTableValue_005cb470(const char *, const char **);
};

class EScriptSpriteManager : public Unk {
public:
    int AddSprite_00558970(int, int, int, float, float, float, float, float, float, int, int, S16);
    int GetSprite(unsigned int);
};

class EScriptTextManager : public Unk {
public:
    int AddLine2(int, int, int, int, int, float, float, int, int, int, int, float, int);
    int AddLine3(int, int, int, int, int, int, int, int, int);
    int AdjustLine2(unsigned int, EVec2 &, EVec2 &, EVec4 &, EVec4 &, const char *);
    int GetLine3(unsigned int);
};

class EScriptVM : public Unk {
public:
    unsigned char CheckOrCreateTable(EScriptObject *, const char *);
    unsigned char GetScriptTableBitfield(const EScriptObject *, const char *, unsigned int);
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *, const char *, int &);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    unsigned char GetTableArray_005d3780(EScriptObject *, const char *, EArray<EString> *);
    unsigned char SetScriptTableArrayValue_005d1ad0(const EScriptObject *, const char *, int, const char *);
    unsigned char SetScriptTableArrayValue_005d1b70(const EScriptObject *, const char *, int, int);
    unsigned char SetScriptTableBitfield(int, int, int, int);
    unsigned char SetScriptTableValueAsFloat(const EScriptObject *, const char *, int);
    bool YieldThread(lua_State *);
};

class ETriggerBase : public Unk {
public:
    bool UnregisterListener(EScriptObject *);
};

class ETriggerMesh : public Unk {
public:
    int Construct_00488140(const char *, const EMat4 &);
    int Construct_004881b0(const char *, EEntity *);
};

class ETriggerOBB : public Unk {
public:
    int SetBox(const EBox3 &);
};

class ETutorialBoxManager : public Unk {
public:
    int AddTutuorialBox(const char *, unsigned int, const char *, const char *, EScriptObject *);
};

class EUIMenu : public Unk {
public:
    int AddMapLabel(S12, int, S16, float);
    int FindMenu(const char *);
};

class GameApp : public Unk {
public:
    int AddProceduralTextOnMeshEntity(int, int, S16, int, int, float, float);
    int LookupLocalizedString(const char *);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
};

// Trigger_GetListeners_impl
int Func_005a0030(int a0)
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v21 = Func_0059fc60(a0, 1, 0);  // GetTriggerVolumeArg
    if (v21 == 0) {
        return 0;
    }
    v11 = v21 + 16;
    v26.m[0] = v11;
    v26.m[1] = 0;
    for (; Bool((int)((unsigned int)v26.m[1] < ((unsigned int)*(int *)v26.m[0] >> 5 & 0x7ffffff))); v26.m[1] = v26.m[1] + 1) {
        Lua_PushLSO((lua_State *)a0, (EScriptObject *)(*(int *)((Iter<0, 8, 4> *)&v26)->At()));
    }
    return (unsigned int)*(int *)v11 >> 5 & 0x7ffffff;
}

// TriggerOBB_SetExtent_impl
int Func_005a0e40(int a0)
{
    int v80;
    int v43;
    int v38;
    S48 v34;
    S12 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    S12 v94;
    S12 v93;
    int v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v28 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    v92 = Func_005a0a30(a0, 1, 0);  // GetTriggerOBBArg
    if (v92 == 0) {
        return 0;
    }
    v153 = Lua_ToNumberStrict(a0, 2, 0);
    v117 = Lua_ToNumberStrict(a0, 3, 0);
    v113 = Lua_ToNumberStrict(a0, 4, 0);
    v91 = v153;
    v83 = v117;
    v70 = v113;
    v157 = v91;
    *(int *)&v157 = *(int *)&v157 & 0x7fffffff;
    v91 = v157;
    v8 = v83;
    *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
    v83 = v8;
    v19 = v70;
    *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
    v70 = v19;
    *(S24 *)&v59 = *(S24 *)(*(int *)(v92 + 56) + 4);
    ((Unk *)((Unk *)&v45)->Func_00401dc0((int)&v24, (int)&v59))->Func_00401e80((int)&v39, 0.5f);
    v80 = ((Unk *)&v39)->Func_00401dc0((int)&v93, (int)&v91);
    v43 = ((Unk *)&v39)->Func_00401e20((int)&v94, (int)&v91);
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v38 = (int)&v5;
    *(float *)(v38 + 8) = 0.0f;
    *(float *)(v38 + 4) = 0.0f;
    *(float *)v38 = 0.0f;
    *(S12 *)&v26 = *(S12 *)v43;
    ((Memb<16, S12> *)&v28)->Set(*(S12 *)v80);
    ((ETriggerOBB *)v92)->SetBox(*(const EBox3 *)&v26);
    return 0;
}

// TriggerMesh_New_impl
int Func_005a1090(int a0)
{
    int v157;
    int v153;
    int v117;
    int v113;
    A64 v94;
    int v93;
    S12 v92;
    int v91;
    int v83;
    S16 v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 4)) {
        return 0;
    }
    v11 = Lua_ToStringStrict(a0, 1, 0);
    v21 = 0;
    if (v11 != 0 && Func_006af080(a0, 2) == 4) {  // lua_type
        v26 = Lua_LSOToEntity(a0, 2, 0, 0);
        if (v26 == 0) {
            return 0;
        }
        v28 = (int)_aligned_malloc(56, 16);
        if (v28 != 0) {
            v39 = ((ETriggerMesh *)v28)->Construct_004881b0((const char *)v11, (EEntity *)v26);
        } else {
            v39 = 0;
        }
        v21 = v39;
    } else {
        if (v11 != 0 && v5 == 4) {
            if (v5 >= 2) {
                v45 = Lua_ToNumberStrict(a0, 2, 1);
                v59 = Lua_ToNumberStrict(a0, 3, 1);
                *(float *)((int)&v70 + 12) = Lua_ToNumberStrict(a0, 4, 1);
                (*(float *)&v70) = v45;
                *(float *)((int)&v70 + 4) = v59;
                *(float *)((int)&v70 + 8) = *(float *)((int)&v70 + 12);
                v83 = (int)&v70;
            } else {
                v83 = (int)&g_7952b8_c;
            }
            v91 = v83;
            *(S12 *)&v92 = *(S12 *)v91;
            v93 = (int)_aligned_malloc(56, 16);
            if (v93 != 0) {
                v113 = ((ETriggerMesh *)v93)->Construct_00488140((const char *)v11, *(const EMat4 *)(Func_00691e00((int)&v94, (int)&v92)));
            } else {
                v113 = 0;
            }
            v21 = v113;
        } else {
            Lua_GetFrameInfo((lua_State *)a0);
            return 0;
        }
    }
    if (v21 != 0 && !Bool((int)(*(int *)(v21 + 52) != 0))) {
        v117 = v21;
        v153 = v117;
        if (v153 != 0) {
            v157 = ((V0_ii *)v153)->Call(1);
        } else {
            v157 = 0;
        }
        v21 = 0;
    }
    if (v21 == 0) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    Func_005a0920(a0, v21);  // PushTriggerOBB
    return 1;
}

// GetTriggerVolumeBounds_impl
int Func_005a1500(int a0)
{
    int v93;
    S24 v92;
    S48 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v39 = Lua_ToStringStrict(a0, 1, 0);
    if (v5 >= 3) {
        v93 = Lua_LSOToMesh(a0, 3, 1);
    } else {
        v93 = 0;
    }
    v26 = v93;
    v28 = Func_005a1640(v39, v26, 0, 0);
    if (v28 == 0) {
        return 0;
    }
    ((V5_ii *)v28)->Call((int)&v21);
    ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v83, (int)&v21))->Func_00401e80((int)&v45, 0.5f);
    Lua_PushVector((lua_State *)a0, *(const EVec3 *)(((Unk *)&v45)->Func_00401e80((int)&v59, 2.0f)));
    ((Unk *)((Unk *)&v11)->Func_00401dc0((int)&v91, (int)&v21))->Func_00401e80((int)&v70, K(0.5f));
    Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v70);
    return 6;
}

int Func_005a1640(int a0, int a1, int a2, unsigned char a3)
{
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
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

    v5 = 0;
    if (!a3 && a1 != 0) {
        v5 = ((EMesh *)a1)->FindTrigger((const char *)a0);
        if (v5 != 0) {
            return v5;
        }
    }
    if (!a3 && a2 != 0 && ((EScriptObject *)a2)->GetMeshEntity() && (v83 = *(int *)((v70 = ((EScriptObject *)a2)->GetMeshEntity(), v70) + 168), v83) != 0) {
        v91 = ((EScriptObject *)a2)->GetMeshEntity();
        v11 = *(int *)(v91 + 168);
        v5 = ((EMesh *)v11)->FindTrigger((const char *)a0);
        if (v5 != 0) {
            return v5;
        }
    }
    v5 = ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->FindTrigger((const char *)a0);
    if (v5 != 0) {
        return v5;
    }
    if (!a3) {
        ((EEntityIter *)&v39)->Construct(*(int *)(g_78bc20 + 0x81b4), 1, 0);
        for (; v93 = v28, Bool((int)((unsigned int)v26 < ((unsigned int)*(int *)v93 >> 5 & 0x7ffffff))); ((Unk *)&v39)->Func_00420210()) {  // EEntityIter::operator++()
            v153 = v94;
            v153 = *(int *)((Iter<8, 8, 8> *)&v45)->At();
            if (!((V4_b *)v153)->Call()) {
                continue;
            }
            v45 = *(int *)((Iter<4, 8, 8> *)&v39)->At();
            v113 = *(int *)(v45 + 168);
            if (v113 == 0) {
                continue;
            }
            v117 = *(int *)(v45 + 168);
            v5 = ((EMesh *)v117)->FindTrigger((const char *)a0);
            if (v5 != 0) {
                v59 = v5;
                ((EEntityIter *)&v39)->Destruct();
                return v59;
            }
        }
        ((EEntityIter *)&v39)->Destruct();
    }
    return 0;
}

// RegisterTriggerVolume_impl
int Func_005a1860(int a0)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 4)) {
        return 0;
    }
    v26 = Lua_LSOToScriptObject(a0, 1, 0, 0);
    if (v26 == 0) {
        return 0;
    }
    v39 = Lua_ToStringStrict(a0, 2, 0);
    if (v5 >= 3) {
        if (Lua_ToNumberStrict(a0, 3, 1) != 0.0f) {
            v45 = 1;
        } else {
            v45 = 0;
        }
        v59 = v45;
    } else {
        v59 = 1;
    }
    v21 = (unsigned char)v59;
    if (v5 >= 4) {
        v70 = Lua_LSOToMesh(a0, 4, 1);
    } else {
        v70 = 0;
    }
    v11 = v70;
    if (v39 == 0) {
        return 0;
    }
    v28 = Func_005a1640(v39, v11, v26, 0);
    if (v28 == 0) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    ((V1_ii *)v28)->Call(v26);
    ((Bits32<0, 1> *)&*(int *)(v28 + 128))->v = v21;
    return 0;
}

// UnregisterTriggerVolume_impl
int Func_005a1a10(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v21 = Lua_LSOToScriptObject(a0, 1, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v28 = Lua_ToStringStrict(a0, 2, 0);
    if (v5 >= 3) {
        if (Lua_ToNumberStrict(a0, 3, 1) != 0.0f) {
            v39 = 1;
        } else {
            v39 = 0;
        }
        v45 = v39;
    } else {
        v45 = 0;
    }
    v11 = (unsigned char)v45;
    if (v28 == 0) {
        return 0;
    }
    v26 = Func_005a1640(v28, 0, v21, 0);
    if (v26 == 0) {
        if (!v11) {
            ((EScriptObject *)v21)->GetName();
        }
        return 0;
    }
    if (!((ETriggerBase *)v26)->UnregisterListener((EScriptObject *)v21)) {
        if (!v11) {
            ((EScriptObject *)v21)->GetName();
        }
        return 0;
    }
    return 0;
}

inline void Part_005a1c40_1(int &a100, unsigned char &a101, unsigned char &a102)
{
    a100 = *(int *)(g_78bc20 + 0x8c70);
    if (*(int *)(a100 + 60) != 0) {
        a101 = *(unsigned char *)(*(int *)(a100 + 60) + 96);
        a102 = a101;
    } else {
        a102 = 0;
    }
}

// SayLine
int Func_005a1c40(int a0)
{
    unsigned char v48;
    unsigned char v46;
    unsigned char v209;
    unsigned char v205;
    int v201;
    unsigned char v176;
    unsigned char v172;
    unsigned char v167;
    unsigned char v163;
    int v127;
    S8 v123;
    unsigned char v88;
    unsigned char v52;
    unsigned char v216;
    unsigned char v212;
    int v189;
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
    int v198;
    S20 v194;
    int v190;
    int v148;
    int v144;
    int v140;
    S12 v106;
    int v102;
    int v96;
    S12 v85;
    int v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    S12 v19;
    int v8;
    float v157;
    S12 v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    float v45;
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    unsigned char v5;
    unsigned char v208;
    unsigned char v204;
    unsigned char v200;
    int v179;
    unsigned char v175;
    unsigned char v171;
    unsigned char v168;
    unsigned char v164;
    int v160;
    float v126;
    int v122;
    float v82;
    float v78;
    float v71;
    float v68;
    float v51;
    float v30;
    float v29;
    float v219;
    float v215;
    float v211;
    float v188;
    float v184;
    int v180;
    int v138;
    int v134;
    S504 v130;
    int v89;
    unsigned char v65;
    unsigned char v60;
    unsigned char v37;
    unsigned char v32;
    unsigned short v20;
    int v9;

    if (Func_006aef20(a0) < 2 || Func_006aef20(a0) > 23) {  // lua_gettop
        return 0;
    }
    v122 = 0;
    v96 = g_78bc20 + 0x95a0;
    v26 = v96 + 0x144;
    v70 = *(unsigned char *)v26;
    v179 = Func_006af570(a0, 1);  // lua_topointer
    v180 = 0;
    v9 = Func_006aef20(a0);  // lua_gettop
    if (v179 == 0) {
        SingletonDFConsole::AddString("ScriptVM: SayLine ERROR: nil entity passed Usage: SayLine(obj, \"Text to say\",0 / 1);");
        return 0;
    }
    if (!Func_006af240(a0, 2)) {  // lua_isstring
        SingletonDFConsole::AddString("ScriptVM: SayLine ERROR: arg2 must be a string. Usage: SayLine(obj, \"Text to say\",0 / 1);");
        return 0;
    }
    v134 = Func_006af410(a0, 2);  // lua_tostring
    if (v134 == 0) {
        return 0;
    }
    if (strlen((const char *)v134) == 0) {
        return 0;
    }
    if (v9 >= 3) {
        if (Func_006af380(a0, 3) == 0.0f) {  // lua_tonumber
            v70 = 0;
        } else {
            v70 = 1;
        }
    }
    v122 = Lua_LSOToScriptObject(a0, v179, 0, 0);
    if (v122 == 0) {
        return 0;
    }
    v102 = ((EScriptObject *)v122)->GetMeshEntity();
    if ((unsigned char)((unsigned int)*(int *)(v102 + 100) >> 5 & 1)) {
        return 0;
    }
    (int)strncpy((char *)(int)&v130, (const char *)v134, 0x1f4);
    *(char *)((char *)&v130 + 499) = 0;
    v59 = 1;
    v160 = *(int *)(v26 + 4);
    *(S16 *)&v82 = *(S16 *)(v26 + 24);
    *(S16 *)&v51 = *(S16 *)(v26 + 40);
    *(S8 *)&v45 = *(S8 *)(v26 + 16);
    v215 = 0.0f;
    v211 = 1.0f;
    v188 = 0.0f;
    v184 = 0.5f;
    *(int *)&v21 = g_78ca80;
    *(int *)&v11 = g_78ca84;
    v126 = 7e+02f;
    v164 = 0;
    v138 = 0;
    v32 = 0;
    v28 = 0;
    v200 = 0;
    if (v9 >= 6) {
        v215 = Func_006af380(a0, 4);  // lua_tonumber
        v211 = Func_006af380(a0, 5);  // lua_tonumber
        v188 = Func_006af380(a0, 6);  // lua_tonumber
        v184 = 255.0f;
        ((Unk *)&v215)->Func_005061a0(255.0f);
        if (v9 >= 7) {
            v92 = Func_006af410(a0, 7);  // lua_tostring
            if (!_stricmp((const char *)v92, "Tahoma")) {
                v160 = *(int *)(g_78bc20 + 0x83b4);
            } else {
                if (!_stricmp((const char *)v92, "Arial")) {
                    v160 = *(int *)(g_78bc20 + 0x83b0);
                } else {
                    if (!_stricmp((const char *)v92, "Raz")) {
                        v160 = *(int *)(g_78bc20 + 0x83b8);
                    }
                }
            }
        }
        if (v9 >= 11) {
            v68 = Func_006af380(a0, 8);  // lua_tonumber
            v82 = Func_006af380(a0, 9);  // lua_tonumber
            v78 = Func_006af380(a0, 10);  // lua_tonumber
            v71 = Func_006af380(a0, 11);  // lua_tonumber
            ((Unk *)&v82)->Func_005061a0(255.0f);
        }
        if (v9 >= 13) {
            v51 = Func_006af380(a0, 12);  // lua_tonumber
            v30 = Func_006af380(a0, 13);  // lua_tonumber
            v29 = Func_006af380(a0, 14);  // lua_tonumber
            v219 = 255.0f;
            ((Unk *)&v51)->Func_005061a0(255.0f);
            v219 = v68;
        }
        if (v9 >= 14) {
            v45 = Func_006af380(a0, 15);  // lua_tonumber
        }
        if (v9 >= 16) {
            v39 = Func_006af380(a0, 16);  // lua_tonumber
        }
        if (v9 >= 17) {
            v126 = Func_006af380(a0, 17);  // lua_tonumber
        }
        if (v9 >= 18) {
            v164 = Func_006af380(a0, 18) == 1.0f;  // lua_tonumber
        }
        if (v9 >= 19) {
            v138 = Func_006af3d0(a0, 19);  // lua_toid
        }
        if (v9 >= 20) {
            v32 = Func_006af380(a0, 20) == 1.0f;  // lua_tonumber
        }
        if (v9 >= 21) {
            v200 = Func_006af380(a0, 21) == 1.0f;  // lua_tonumber
        }
        if (v9 >= 22) {
            v21 = Func_006af380(a0, 22);  // lua_tonumber
        }
        if (v9 == 23) {
            v11 = Func_006af380(a0, 23);  // lua_tonumber
        }
    }
    if (v164 && v200) {
        v28 = 1;
    }
    if (v164 && !v32) {
        v140 = *(int *)(g_78bc20 + 0x818c);
        v144 = *(int *)(v140 + 16);
        *(S12 *)&v153 = *(S12 *)(v144 + 64);
        v190 = ((EScriptObject *)v122)->GetMeshEntity();
        v148 = *(int *)(v190 + 16);
        *(S12 *)&v19 = *(S12 *)(v148 + 64);
        v8 = 0;
        v93 = ((EScriptObject *)v122)->GetTableValue_005cb440("iMaxChatter", *(int *)&v8);
        v157 = ((Unk *)((Unk *)&v153)->Func_00401e20((int)&v85, (int)&v19))->Func_004134e0();  // EVec3::Length
        if (v93 && (float)v8 < v157) {
            return 0;
        }
    }
    if (v164) {
        v198 = *(int *)(g_78bc20 + 0x8c70);
        if (*(int *)(v198 + 60) != 0 || *(int *)(v198 + 64) != 0) {
            v223 = 1;
        } else {
            v223 = 0;
        }
        if (v223 && (Part_005a1c40_1(v7, v227, v12), v12)) {
            v181 = *(int *)(g_78bc20 + 0x8c70);
            if (*(int *)(v181 + 60) != 0) {
                v137 = *(int *)(*(int *)(v181 + 60) + 28);
                v185 = v137;
            } else {
                v185 = 0;
            }
            if (v28 < v185) {
                return 0;
            }
        } else {
            v189 = *(int *)(g_78bc20 + 0x8c70);
            if (*(int *)(v189 + 60) != 0 || *(int *)(v189 + 64) != 0) {
                v212 = 1;
            } else {
                v212 = 0;
            }
            if (v212) {
                return 0;
            }
        }
    }
    L_5a24f0:;
    if (v215 > 1.0f) {
        v215 = 1.0f;
    }
    if (v211 > 1.0f) {
        v211 = 1.0f;
    }
    if (v188 > 1.0f) {
        v188 = 1.0f;
    }
    if (v184 > 1.0f) {
        v184 = 1.0f;
    }
    if (v82 > 1.0f) {
        v82 = 1.0f;
    }
    if (v78 > 1.0f) {
        v78 = 1.0f;
    }
    if (v71 > 1.0f) {
        v71 = 1.0f;
    }
    if (v68 > 1.0f) {
        v68 = 1.0f;
    }
    if (v51 > 1.0f) {
        v51 = 1.0f;
    }
    if (v30 > 1.0f) {
        v30 = 1.0f;
    }
    if (v29 > 1.0f) {
        v29 = 1.0f;
    }
    if (v219 > 1.0f) {
        v219 = 1.0f;
    }
    v20 = 0;
    if (((ECamera *)&v21)->InitScriptCamera() == 0.0f) {
        *(int *)&v21 = g_78ca80;
        *(int *)&v11 = g_78ca84;
    }
    v127 = g_78bc20 + 0x95a0;
    v20 = ((EDialogManager *)v127)->SayDialogLine((int)&v130, v122, v160, (int)&v82, (int)&v51, (int)&v45, (int)&v21, (int)&v215, v126, v164, v138, v28);
    if (v70) {
        v24 = 1;
        v80 = g_78bc20 + 0x9a34;
        if (*(int *)(g_78bc20 + 0x8c6c) != 0 && (v163 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 26), v163)) {
            while (v24) {
                v24 = ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d8a0();
                if (v24) {
                    ((EScriptVM *)v80)->YieldThread((lua_State *)a0);
                }
            }
            return 0;
        }
        while (!((EDialogManager *)(v201 = g_78bc20 + 0x95a0, v201))->IsDialogLineDone(v20)) {
            if (*(int *)(g_78bc20 + 0x8c6c) != 0 && (v205 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25), v205)) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(1);
            }
            ((EScriptVM *)v80)->YieldThread((lua_State *)a0);
        }
        if (*(int *)(g_78bc20 + 0x8c6c) != 0 && (v209 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25), v209)) {
            ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(0);
        }
    }
    return 0;
}

// SetMeshSayLineParams_impl
int Func_005a2cc0(int a0)
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (Func_006aef20(a0) < 11 || Func_006aef20(a0) > 11) {  // lua_gettop
        return 0;
    }
    v21 = g_78bc20 + 0x95a0;
    v11 = v21 + 0x144;
    if (!Func_006af240(a0, 2)) {  // lua_isstring
        SingletonDFConsole::AddString("ScriptVM: PrintMessage ERROR: arg2 must be a string. Usage: SetPrintMessageParams(bBlock,\"Tahoma\",0 / 1);");
        return 0;
    }
    *(unsigned char *)v11 = 1;
    if (Func_006af380(a0, 1) == 0.0f) {  // lua_tonumber
        *(unsigned char *)v11 = 0;
    }
    v5 = Func_006af410(a0, 2);  // lua_tostring
    if (!_stricmp((const char *)v5, "Tahoma")) {
        *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b4);
    } else {
        if (!_stricmp((const char *)v5, "Arial")) {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b0);
        } else {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83ac);
        }
    }
    *(float *)(v11 + 24) = Func_006af380(a0, 3);  // lua_tonumber
    *(float *)(v11 + 28) = Func_006af380(a0, 4);  // lua_tonumber
    *(float *)(v11 + 32) = Func_006af380(a0, 5);  // lua_tonumber
    *(float *)(v11 + 36) = 255.0f;
    ((Unk *)(v11 + 24))->Func_005061a0(255.0f);
    *(float *)(v11 + 40) = Func_006af380(a0, 6);  // lua_tonumber
    *(float *)(v11 + 44) = Func_006af380(a0, 7);  // lua_tonumber
    *(float *)(v11 + 48) = Func_006af380(a0, 8);  // lua_tonumber
    *(float *)(v11 + 52) = 255.0f;
    ((Unk *)(v11 + 40))->Func_005061a0(255.0f);
    *(float *)(v11 + 16) = Func_006af380(a0, 9);  // lua_tonumber
    *(float *)(v11 + 20) = Func_006af380(a0, 10);  // lua_tonumber
    *(float *)(v11 + 0x138) = Func_006af380(a0, 11);  // lua_tonumber
    return 0;
}

// SetPrintMessageParams_impl
int Func_005a3130(int a0)
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (Func_006aef20(a0) < 13 || Func_006aef20(a0) > 13) {  // lua_gettop
        return 0;
    }
    v21 = g_78bc20 + 0x95a0;
    v11 = v21 + 8;
    if (!Func_006af240(a0, 2)) {  // lua_isstring
        SingletonDFConsole::AddString("ScriptVM: PrintMessage ERROR: arg2 must be a string. Usage: SetPrintMessageParams(self,\"Tahoma\",0 / 1);");
        return 0;
    }
    *(unsigned char *)v11 = 1;
    if (Func_006af380(a0, 1) == 0.0f) {  // lua_tonumber
        *(unsigned char *)v11 = 0;
    }
    v5 = Func_006af410(a0, 2);  // lua_tostring
    if (!_stricmp((const char *)v5, "Tahoma")) {
        *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b4);
    } else {
        if (!_stricmp((const char *)v5, "Arial")) {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b0);
        } else {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83ac);
        }
    }
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 0.0f;
    *(float *)(v11 + 24) = Func_006af380(a0, 3);  // lua_tonumber
    *(float *)(v11 + 28) = Func_006af380(a0, 4);  // lua_tonumber
    *(float *)(v11 + 32) = Func_006af380(a0, 5);  // lua_tonumber
    *(float *)(v11 + 36) = 255.0f;
    ((Unk *)(v11 + 24))->Func_005061a0(255.0f);
    *(float *)(v11 + 40) = Func_006af380(a0, 6);  // lua_tonumber
    *(float *)(v11 + 44) = Func_006af380(a0, 7);  // lua_tonumber
    *(float *)(v11 + 48) = Func_006af380(a0, 8);  // lua_tonumber
    *(float *)(v11 + 52) = 255.0f;
    ((Unk *)(v11 + 40))->Func_005061a0(255.0f);
    *(float *)(v11 + 16) = Func_006af380(a0, 9);  // lua_tonumber
    *(float *)(v11 + 20) = Func_006af380(a0, 10);  // lua_tonumber
    *(float *)(v11 + 0x138) = Func_006af380(a0, 11);  // lua_tonumber
    return 0;
}

// PrintMessage
int Func_005a34d0(int a0)
{
    unsigned char v140;
    unsigned char v106;
    int v102;
    unsigned char v96;
    int v85;
    int v80;
    int v43;
    unsigned char v38;
    int v34;
    unsigned char v24;
    float v19;
    float v8;
    int v157;
    S8 v153;
    float v117;
    int v113;
    float v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    S304 v28;
    int v26;
    float v21;
    unsigned short v11;
    int v5;

    if (Func_006aef20(a0) < 1 || Func_006aef20(a0) > 12) {  // lua_gettop
        return 0;
    }
    v80 = g_78bc20 + 0x95a0;
    v157 = v80 + 8;
    v24 = *(unsigned char *)v157;
    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_006af240(a0, 1)) {  // lua_isstring
        SingletonDFConsole::AddString("ScriptVM: PrintMessage ERROR: arg2 must be a string. Usage: PrintMessage(self,\"Text to say\",0 / 1);");
        return 0;
    }
    v39 = Func_006af410(a0, 1);  // lua_tostring
    if (v5 > 1 && Func_006af080(a0, 2) != 1 && Func_006af380(a0, 2) == 0.0f) {  // lua_type, lua_tonumber
        v24 = 0;
    }
    _snprintf((char *)(int)&v28, 0x12c, "%s", v39);
    *(char *)((char *)&v28 + 299) = 0;
    v113 = *(int *)(v157 + 4);
    *(S16 *)&v94 = *(S16 *)(v157 + 24);
    *(S16 *)&v83 = *(S16 *)(v157 + 40);
    *(S8 *)&v19 = *(S8 *)(v157 + 16);
    v21 = 32.0f;
    *(S8 *)&v153 = *(S8 *)(v157 + 8);
    v117 = *(float *)(v157 + 0x138);
    if (v5 >= 3) {
        if (v5 >= 3 && Func_006af080(a0, 3) != 1) {  // lua_type
            v117 = Func_006af380(a0, 3);  // lua_tonumber
        }
        if (v5 >= 4 && Func_006af080(a0, 4) != 1) {  // lua_type
            v34 = Func_006af410(a0, 4);  // lua_tostring
            if (!_stricmp((const char *)v34, "Tahoma")) {
                v113 = *(int *)(g_78bc20 + 0x83b4);
            } else {
                if (!_stricmp((const char *)v34, "Arial")) {
                    v113 = *(int *)(g_78bc20 + 0x83b0);
                }
            }
        }
        if (v5 >= 7) {
            if (Func_006af080(a0, 5) != 1) {  // lua_type
                v94 = Func_006af380(a0, 5) / 255.0f;  // lua_tonumber
            }
            if (Func_006af080(a0, 6) != 1) {  // lua_type
                v93 = Func_006af380(a0, 6) / 255.0f;  // lua_tonumber
            }
            if (Func_006af080(a0, 7) != 1) {  // lua_type
                v92 = Func_006af380(a0, 7) / 255.0f;  // lua_tonumber
            }
        }
        if (v5 >= 10) {
            if (Func_006af080(a0, 8) != 1) {  // lua_type
                v83 = Func_006af380(a0, 8) / 255.0f;  // lua_tonumber
            }
            if (Func_006af080(a0, 9) != 1) {  // lua_type
                v70 = Func_006af380(a0, 9) / 255.0f;  // lua_tonumber
            }
            if (Func_006af080(a0, 10) != 1) {  // lua_type
                v59 = Func_006af380(a0, 10) / 255.0f;  // lua_tonumber
            }
        }
        if (v5 >= 11) {
            if (Func_006af080(a0, 11) != 1) {  // lua_type
                v19 = Func_006af380(a0, 11);  // lua_tonumber
            }
            if (v5 == 12 && Func_006af080(a0, 12) != 1) {  // lua_type
                v8 = Func_006af380(a0, 12);  // lua_tonumber
            }
        }
    }
    v11 = 0;
    v85 = g_78bc20 + 0x95a0;
    v11 = ((EDialogManager *)v85)->SayDialogLine((int)&v28, 0, v113, (int)&v94, (int)&v83, (int)&v19, (int)&v153, (int)&v94, v117, 0, 0, 0);
    if (v24) {
        v43 = g_78bc20 + 0x9a34;
        v38 = 1;
        if (*(int *)(g_78bc20 + 0x8c6c) != 0) {
            v96 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 26);
            if (v96) {
                while (v38) {
                    v38 = ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d8a0();
                    if (v38) {
                        ((EScriptVM *)v43)->YieldThread((lua_State *)a0);
                    }
                }
                return 0;
            }
        }
        while (v102 = g_78bc20 + 0x95a0, !((EDialogManager *)v102)->IsDialogLineDone(v11)) {
            if (*(int *)(g_78bc20 + 0x8c6c) != 0) {
                v106 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25);
                if (v106) {
                    ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(1);
                }
            }
            ((EScriptVM *)v43)->YieldThread((lua_State *)a0);
        }
        if (*(int *)(g_78bc20 + 0x8c6c) != 0) {
            v140 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25);
            if (v140) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(0);
            }
        }
    }
    return 0;
}

// DisplayText3_impl
int Func_005a4230(int a0)
{
    float v236;
    S8 v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    unsigned char v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    unsigned char v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 18)) {
        return 0;
    }
    v92 = Lua_ToStringStrict(a0, 1, 0);
    v80 = Lua_ToNumberStrict(a0, 2, 0);
    v113 = Lua_ToNumberStrict(a0, 3, 0);
    v140 = Lua_ToNumberStrict(a0, 4, 0);
    if (v11 >= 5) {
        v236 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v236 = 0.0f;
    }
    v106 = v236;
    v28 = (v11 >= 6 ? Lua_ToNumberStrict(a0, 6, 1) : 0.0f);
    v93 = (v11 >= 7 ? Lua_ToNumberStrict(a0, 7, 1) : 0.0f);
    v39 = (v11 >= 8 ? Lua_ToNumberStrict(a0, 8, 1) : 1.0f);
    v102 = (v11 >= 9 ? Lua_ToNumberStrict(a0, 9, 1) : 1.0f);
    v96 = (v11 >= 10 ? (int)Lua_ToNumberStrict(a0, 10, 1) : 1);
    v43 = (v11 >= 11 ? Lua_ToNumberStrict(a0, 11, 1) : 255.0f);
    v26 = (v11 >= 12 ? Lua_ToNumberStrict(a0, 12, 1) : 255.0f);
    v194 = (v11 >= 13 ? Lua_ToNumberStrict(a0, 13, 1) : 255.0f);
    v5 = (v11 >= 14 ? Lua_ToNumberStrict(a0, 14, 1) : 0.0f);
    v91 = (v11 >= 15 ? Lua_ToNumberStrict(a0, 15, 1) : 0.0f);
    v85 = (v11 >= 16 ? Lua_ToNumberStrict(a0, 16, 1) : 0.0f);
    v21 = (unsigned char)(v11 >= 17 ? (Lua_ToNumberStrict(a0, 17, 1) != 0.0f ? 1 : 0) : 1);
    v94 = (unsigned char)(v11 >= 18 ? (Lua_ToNumberStrict(a0, 18, 1) != 0.0f ? 1 : 0) : 0);
    v38 = v43;
    v34 = v26;
    v24 = v194;
    v19 = 255.0f;
    v8 = v5;
    v157 = v91;
    v153 = v85;
    v117 = 255.0f;
    v227 = v39;
    v223 = v102;
    v198 = 1.0f;
    v190 = v80;
    v148 = v113;
    v144 = v140;
    v83 = v106;
    v70 = v28;
    v59 = v93;
    ((Unk *)&v38)->Func_005061a0(255.0f);
    ((Unk *)&v8)->Func_005061a0(255.0f);
    if (v92 == 0) {
        Func_006af700(a0, 0);  // lua_pushid
        return 1;
    }
    v45 = 0;
    v45 = ((EScriptTextManager *)*(int *)(g_78bc20 + 0x8c88))->AddLine3(v92, (int)&v190, (int)&v227, (int)&v38, (int)&v8, v96, (int)&v83, v21, v94);
    Func_006af700(a0, v45);  // lua_pushid
    return 1;
}

// AdjustColor3_impl
int Func_005a4730(int a0)
{
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 5, 5)) {
        return 0;
    }
    v5 = Func_006af3d0(a0, 1);  // lua_toid
    v91 = Lua_ToNumberStrict(a0, 2, 0);
    v39 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = Lua_ToNumberStrict(a0, 4, 0);
    v21 = Lua_ToNumberStrict(a0, 5, 0);
    v26 = ((EScriptTextManager *)*(int *)(g_78bc20 + 0x8c88))->GetLine3(v5);
    if (v26 == 0) {
        return 0;
    }
    v83 = v91;
    v70 = v39;
    v59 = v28;
    v45 = v21;
    ((Unk *)&v83)->Func_005061a0(255.0f);
    *(S16 *)(v26 + 0x120) = *(S16 *)&v83;
    return 0;
}

// DrawStringWorldSpace_impl
int Func_005a4c90(int a0)
{
    int v153;
    int v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    unsigned char v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 7)) {
        return 0;
    }
    v92 = Lua_ToNumberStrict(a0, 1, 0);
    v91 = Lua_ToNumberStrict(a0, 2, 0);
    v83 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v92;
    v26 = v91;
    v21 = v83;
    v59 = Lua_ToStringStrict(a0, 4, 0);
    if (v11 >= 5) {
        v94 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v94 = 2e+03f;
    }
    v70 = v94;
    if (v11 >= 6) {
        v113 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v113 = 0.0f;
    }
    v45 = v113;
    if (v11 >= 7) {
        if (Lua_ToNumberStrict(a0, 7, 1) != 0.0f) {
            v117 = 1;
        } else {
            v117 = 0;
        }
        v153 = v117;
    } else {
        v153 = 0;
    }
    v5 = (unsigned char)v153;
    v93 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(2);
    v39 = *(int *)(v93 + 8);
    if (v5) {
        v59 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)v59);
    }
    ((EFont *)v39)->Display3dText(*(const EVec3 *)&v28, (const char *)v59, v45, v70, *(const EVec4 *)&g_791508_c, *(const EVec2 *)&g_7952b0_c, 1);
    return 0;
}

// DisplayText_impl
int Func_005a4e90(int a0)
{
    S8 v137;
    int v133;
    float v31;
    unsigned char v25;
    unsigned char v12;
    unsigned char v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    int v144;
    float v140;
    float v106;
    float v102;
    float v96;
    unsigned char v85;
    float v80;
    float v43;
    float v38;
    int v34;
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    unsigned char v39;
    int v28;
    float v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 19)) {
        return 0;
    }
    v11 = Func_006aef20(a0);  // lua_gettop
    v70 = Lua_ToStringStrict(a0, 1, 0);
    v8 = Lua_ToNumberStrict(a0, 2, 0);
    v83 = Lua_ToNumberStrict(a0, 3, 0);
    v24 = 4;
    v157 = 255.0f;
    v153 = 255.0f;
    v117 = 255.0f;
    v113 = 255.0f;
    v94 = 0.0f;
    v93 = 0.0f;
    v92 = 0.0f;
    v91 = 255.0f;
    v102 = 1.0f;
    v96 = 1.0f;
    v80 = v8;
    v43 = v83;
    v59 = 0.0f;
    v26 = 0.0f;
    v21 = 0;
    v39 = 1;
    v85 = 0;
    v38 = 4e+02f;
    v34 = 0;
    v19 = 1;
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v106 = v5 >= 4 ? Lua_ToNumberStrict(a0, 4, 1) : 1.0f;
            v102 = v106;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v140 = v5 >= 5 ? Lua_ToNumberStrict(a0, 5, 1) : 1.0f;
            v96 = v140;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v144 = v5 >= 6 ? (int)Lua_ToNumberStrict(a0, 6, 1) : 1;
            v19 = v144;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v148 = v5 >= 7 ? Lua_ToNumberStrict(a0, 7, 1) : 0.0f;
            v59 = v148;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v190 = v5 >= 8 ? Lua_ToNumberStrict(a0, 8, 1) : 0.0f;
            v26 = v190;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v194 = v5 >= 9 ? Lua_ToNumberStrict(a0, 9, 1) : 255.0f;
            v157 = v194;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v198 = v5 >= 10 ? Lua_ToNumberStrict(a0, 10, 1) : 255.0f;
            v153 = v198;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v223 = v5 >= 11 ? Lua_ToNumberStrict(a0, 11, 1) : 255.0f;
            v117 = v223;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v227 = v5 >= 12 ? Lua_ToNumberStrict(a0, 12, 1) : 0.0f;
            v94 = v227;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v232 = v5 >= 13 ? Lua_ToNumberStrict(a0, 13, 1) : 0.0f;
            v93 = v232;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v236 = v5 >= 14 ? Lua_ToNumberStrict(a0, 14, 1) : 0.0f;
            v92 = v236;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v7 = (unsigned char)(v5 >= 15 ? (Lua_ToNumberStrict(a0, 15, 1) != 0.0f) ? 1 : 0 : 0);
            v21 = v7;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v12 = (unsigned char)(v5 >= 16 ? (Lua_ToNumberStrict(a0, 16, 1) != 0.0f) ? 1 : 0 : 1);
            v39 = v12;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v25 = (unsigned char)(v5 >= 17 ? (Lua_ToNumberStrict(a0, 17, 1) != 0.0f) ? 1 : 0 : 0);
            v85 = v25;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v31 = v5 >= 18 ? Lua_ToNumberStrict(a0, 18, 1) : 4e+02f;
            v38 = v31;
        }
    }
    if (v11 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v133 = v5 >= 19 ? (int)Lua_ToNumberStrict(a0, 19, 1) : 0;
            v34 = v133;
        }
    }
    ((Unk *)&v157)->Func_005061a0(255.0f);
    ((Unk *)&v94)->Func_005061a0(255.0f);
    v59 = v59 * 1e+03f;
    v26 = v26 * 1e+03f;
    v45 = v34 - 1 ? 0 : 8;
    v28 = 0;
    v28 = ((EScriptTextManager *)*(int *)(g_78bc20 + 0x8c88))->AddLine2(v70, (int)&v80, (int)&v102, (int)&v157, (int)&v94, v59, v26, v19, v39, v21, v85, v38, v45);
    Func_006af700(a0, v28);  // lua_pushid
    return 1;
}

// AdjustTextLine_impl
int Func_005a5ae0(int a0)
{
    S8 v236;
    int v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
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
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v28 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 12)) {
        return 0;
    }
    v26 = Func_006af3d0(a0, 1);  // lua_toid
    v39 = Func_006aef20(a0);  // lua_gettop
    v24 = 2;
    v45 = -1.0f;
    v8 = -1.0f;
    v11 = -1.0f;
    v59 = -1.0f;
    v5 = -1.0f;
    v70 = -1.0f;
    v157 = -1.0f;
    v21 = -1.0f;
    v43 = -1.0f;
    v19 = -1.0f;
    v96 = 0;
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v102 = v28 >= 2 ? Lua_ToNumberStrict(a0, 2, 1) : -1.0f;
            v45 = v102;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v106 = v28 >= 2 ? Lua_ToNumberStrict(a0, 2, 1) : -1.0f;
            v8 = v106;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v140 = v28 >= 2 ? Lua_ToNumberStrict(a0, 2, 1) : -1.0f;
            v11 = v140;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v144 = v28 >= 5 ? Lua_ToNumberStrict(a0, 5, 1) : -1.0f;
            v59 = v144;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v148 = v28 >= 6 ? Lua_ToNumberStrict(a0, 6, 1) : -1.0f;
            v5 = v148;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v190 = v28 >= 6 ? Lua_ToNumberStrict(a0, 6, 1) : -1.0f;
            v70 = v190;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v194 = v28 >= 8 ? Lua_ToNumberStrict(a0, 8, 1) : -1.0f;
            v157 = v194;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v198 = v28 >= 8 ? Lua_ToNumberStrict(a0, 8, 1) : -1.0f;
            v21 = v198;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v223 = v28 >= 10 ? Lua_ToNumberStrict(a0, 10, 1) : -1.0f;
            v43 = v223;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v227 = v28 >= 11 ? Lua_ToNumberStrict(a0, 11, 1) : -1.0f;
            v19 = v227;
        }
    }
    if (v39 >= v24) {
        if (Func_006af080(a0, v24++) != 1) {  // lua_type
            v232 = v28 >= 12 ? Lua_ToStringStrict(a0, 12, 1) : 0;
            v96 = v232;
        }
    }
    if ((unsigned int)v26 < 0) {
        return 0;
    }
    v38 = v45;
    v34 = v8;
    v85 = v11;
    v80 = v59;
    v153 = v5;
    v117 = v70;
    v113 = v157;
    v94 = 255.0f;
    v93 = v21;
    v92 = v43;
    v91 = v19;
    v83 = 255.0f;
    ((Unk *)&v153)->Func_005061a0(255.0f);
    ((Unk *)&v93)->Func_005061a0(255.0f);
    ((EScriptTextManager *)*(int *)(g_78bc20 + 0x8c88))->AdjustLine2(v26, *(EVec2 *)&v38, *(EVec2 *)&v85, *(EVec4 *)&v153, *(EVec4 *)&v93, (const char *)v96);
    return 0;
}

// CollectiblePickedUp_impl
int Func_005a6350(int a0)
{
    int v83;
    S1024 v70;
    int v59;
    int v45;
    S296 v39;
    unsigned char v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v21 = Lua_LSOToScriptObject(a0, 1, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v45 = g_78bc20 + 0x9a34;
    v83 = *(int *)(g_78bc20 + 0x818c);
    v59 = *(int *)(v83 + 12);
    (int)strncpy((char *)(int)&v39, "saved.", 0x12c);
    (int)strncat((char *)(int)&v39, (const char *)(g_78bc20 + 0x989a), 50);
    v28 = 0;
    if (((EScriptVM *)v45)->GetScriptTableValueFromFloat((const EScriptObject *)v21, "GIOColNum", *(int *)&v11)) {
        if (v11 == -1) {
            _snprintf((char *)(int)&v70, 0x400, "GIO Collectible '%s' has not had it's collectible number set", ((EScriptObject *)v21)->GetName());
            *(char *)((char *)&v70 + 1023) = 0;
            return 0;
        }
        Func_005a6560(a0, v21, v11, (int)&v39);
        (int)strncat((char *)(int)&v39, ".GIOCollectibles", 50);
        v28 = 0;
    } else {
        if (((EScriptVM *)v45)->GetScriptTableValueFromFloat((const EScriptObject *)v21, "RegCollectibleNumber", *(int *)&v11)) {
            (int)strncat((char *)(int)&v39, ".Collectibles", 50);
            v28 = 0;
        } else {
            ((EScriptObject *)v21)->GetName();
            return 0;
        }
    }
    if (!((EScriptVM *)v45)->SetScriptTableBitfield(v59, (int)&v39, v11, 1)) {
        ((EScriptVM *)v45)->CheckOrCreateTable((EScriptObject *)v59, (const char *)&v39);
        ((EScriptVM *)v45)->SetScriptTableBitfield(v59, (int)&v39, v11, 1);
    }
    return 0;
}

void Func_005a6560(int a0, int a1, int a2, int a3)
{
    S56 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S264 v39;
    int v28;
    S12 v26;
    S264 v21;
    int v11;
    int v5;

    v93 = *(int *)(g_78bc20 + 0x818c);
    v83 = *(int *)(v93 + 12);
    _snprintf((char *)(int)&v39, 0x104, "%s.figmentTextures", a3);
    *(char *)((char *)&v39 + 259) = 0;
    v70 = g_78bc20 + 0x9a34;
    if (!((EScriptVM *)v70)->GetScriptTableValue_005d25e0((const EScriptObject *)a1, "textureName", (const char **)&v59)) {
        return;
    }
    ((Unk *)&v26)->Func_00484550(0, 0);
    v45 = -1;
    v5 = 0;
    if (((EScriptVM *)v70)->GetTableArray_005d3780((EScriptObject *)v83, (const char *)&v39, (EArray<EString> *)&v26)) {
        v92 = (int)&v26;
        v91 = 0;
        for (; Bool((int)((unsigned int)v91 < ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff))); v91 = v91 + 1) {
            v94 = v91 * 12 + *(int *)(v92 + 8);
            v113 = *(int *)(v94 + 8);
            if (strcmp((const char *)(v113), (const char *)(v59)) == 0) {
                v45 = v5;
                break;
            }
            v5 = v5 + 1;
        }
    }
    if (v45 == -1) {
        ((EScriptVM *)v70)->CheckOrCreateTable((EScriptObject *)v83, (const char *)&v39);
        ((EScriptVM *)v70)->SetScriptTableArrayValue_005d1ad0((const EScriptObject *)v83, (const char *)&v39, v5, (const char *)v59);
        v45 = v5;
    }
    _snprintf((char *)(int)&v21, 0x104, "%s.figmentTextureLookup", a3);
    *(char *)((char *)&v21 + 259) = 0;
    ((EScriptVM *)v70)->CheckOrCreateTable((EScriptObject *)v83, (const char *)&v21);
    ((EScriptVM *)v70)->SetScriptTableArrayValue_005d1b70((const EScriptObject *)v83, (const char *)&v21, a2, v45);
    ((Unk *)&v26)->Func_00485280();
    ((Unk *)&v26)->Func_00408960(0, 0);
}

// UI_AddFigment_impl
int Func_005a6af0(int a0)
{
    int v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 7, 7)) {
        return 0;
    }
    v28 = FindTexture((lua_State *)a0, 1);
    v26 = Lua_ToNumberStrict(a0, 2, 0);
    v59 = Lua_ToNumberStrict(a0, 3, 0);
    v39 = Lua_ToNumberStrict(a0, 4, 0);
    v45 = Lua_ToNumberStrict(a0, 5, 0);
    v21 = Lua_ToNumberStrict(a0, 6, 0);
    v11 = (int)Lua_ToNumberStrict(a0, 7, 0);
    if (v28 != 0) {
        v92 = v39 / 255.0f;
        v91 = v45 / 255.0f;
        v83 = v21 / 255.0f;
        v70 = 1.0f;
        v94 = v26;
        v93 = v59;
        *(S16 *)&v19 = *(S16 *)&v92;
        v157 = *(int *)*(int *)(v28 + 4);
        v153 = *(int *)&v94;
        v117 = *(int *)&v93;
        v113 = g_78bc20 + 0x8930;
        ((ERankCounter *)*(int *)(v113 + 16))->InitProgressAnim(v153, v117, v157, *(S16 *)&v19, v11);
    }
    return 0;
}

// RecordControllerInput_impl
int Func_005a6dc0(int a0)
{
    int v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 0, 2)) {
        return 0;
    }
    if (v5 >= 1) {
        v28 = Lua_ToStringStrict(a0, 1, 1);
    } else {
        v28 = 0;
    }
    v11 = v28;
    if (v5 == 1) {
        ((ERecordPlayback *)*(int *)(g_78bc20 + 0x8c6c))->InitRecord((const char *)v11, 0);
    } else {
        if (v5 == 2) {
            if (v5 >= 2) {
                v39 = Lua_ToStringStrict(a0, 2, 1);
            } else {
                v39 = 0;
            }
            v26 = v39;
            (int)strncpy((char *)(int)&v21, "workresource\\Levels\\", 255);
            (int)strncat((char *)(int)&v21, (const char *)v26, 100);
            if (!(int)strchr((const char *)(int)&v21, 46)) {
                (int)strncat((char *)(int)&v21, ".plb", 50);
            }
            *(char *)((char *)&v21 + 254) = 0;
            ((ERecordPlayback *)*(int *)(g_78bc20 + 0x8c6c))->InitRecord((const char *)v11, (const char *)&v21);
        } else {
            ((ERecordPlayback *)*(int *)(g_78bc20 + 0x8c6c))->InitRecord("demo", 0);
        }
    }
    return 0;
}

// Add2DLine_impl
int Func_005a77c0(int a0)
{
    int x972;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S8 v59;
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 8, 10)) {
        return 0;
    }
    v80 = Lua_ToNumberStrict(a0, 1, 0);
    v26 = Lua_ToNumberStrict(a0, 2, 0);
    v38 = Lua_ToNumberStrict(a0, 3, 0);
    v34 = Lua_ToNumberStrict(a0, 4, 0);
    v43 = Lua_ToNumberStrict(a0, 5, 0);
    v39 = Lua_ToNumberStrict(a0, 6, 0);
    v19 = Lua_ToNumberStrict(a0, 7, 0);
    v24 = Lua_ToNumberStrict(a0, 8, 0);
    v28 = (v21 >= 9 ? Lua_ToNumberStrict(a0, 9, 1) : 1.0f);
    v5 = (v21 >= 10 ? (unsigned int)Lua_ToNumberStrict(a0, 10, 1) : 20);
    ((Unk *)&v8)->Func_00557790();
    v157 = v80;
    v153 = v26;
    v117 = v38;
    v113 = v34;
    v93 = v43 / 255.0f;
    v92 = v39 / 255.0f;
    v91 = v19 / 255.0f;
    v83 = 1.0f;
    v94 = v28;
    v70 = v24 * 1e+03f;
    v45 = v5;
    v11 = ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->AddLine((E2DLine *)&v8);
    Func_006af650(a0, v11);  // lua_pushint
    return 1;
}

// Draw2DLine_impl
int Func_005a7ac0(int a0)
{
    float v24;
    float v19;
    int v8;
    float v157;
    float v153;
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
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 7, 9)) {
        return 0;
    }
    v94 = Lua_ToNumberStrict(a0, 1, 0);
    v11 = Lua_ToNumberStrict(a0, 2, 0);
    v92 = Lua_ToNumberStrict(a0, 3, 0);
    v45 = Lua_ToNumberStrict(a0, 4, 0);
    v93 = Lua_ToNumberStrict(a0, 5, 0);
    v28 = Lua_ToNumberStrict(a0, 6, 0);
    v39 = Lua_ToNumberStrict(a0, 7, 0);
    if (v5 >= 8) {
        v19 = Lua_ToNumberStrict(a0, 8, 1);
    } else {
        v19 = 1.0f;
    }
    v26 = v19;
    if (v5 >= 9) {
        v24 = Lua_ToNumberStrict(a0, 9, 1);
    } else {
        v24 = 255.0f;
    }
    v21 = v24;
    v91 = v93;
    v83 = v28;
    v70 = v39;
    v59 = v21;
    ((Unk *)&v91)->Func_005061a0(255.0f);
    v117 = v92;
    v113 = v45;
    v157 = v94;
    v153 = v11;
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(int *)&v157, *(int *)&v153, *(int *)&v117, *(int *)&v113, v26, (int)&v91, 20);
    return 1;
}

// AddSprite_impl
int Func_005a7cb0(int a0)
{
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
    int v26;
    int v21;
    int v11;
    float v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 7)) {
        return 0;
    }
    v26 = FindTexture((lua_State *)a0, 1);
    v70 = Lua_ToNumberStrict(a0, 2, 0);
    v45 = Lua_ToNumberStrict(a0, 3, 0);
    if (v21 >= 4) {
        v92 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v92 = 0.5f;
    }
    v39 = v92;
    if (v21 >= 5) {
        v93 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v93 = 1.0f;
    }
    v5 = v93;
    if (v21 >= 6) {
        v94 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v94 = 1.0f;
    }
    v28 = v94;
    if (v21 >= 7) {
        v113 = Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v113 = 0.0f;
    }
    v59 = v113;
    v91 = v70;
    v83 = v45;
    v11 = ((EScriptSpriteManager *)*(int *)(g_78bc20 + 0x8c7c))->AddSprite_00558970(*(int *)v26, *(int *)&v91, *(int *)&v83, v5, v28, v39, v59, 1.0f, 1.0f, 0, 1, g_791508_v4);
    Func_006af700(a0, v11);  // lua_pushid
    return 1;
}

// AddSpriteHandle_impl
int Func_005a7eb0(int a0)
{
    int v198;
    int v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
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
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    unsigned char v39;
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v26 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 14)) {
        return 0;
    }
    v45 = FindTexture((lua_State *)a0, 1);
    v8 = Lua_ToNumberStrict(a0, 2, 0);
    v93 = Lua_ToNumberStrict(a0, 3, 0);
    if (v26 >= 4) {
        v140 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v140 = 1.0f;
    }
    v70 = v140;
    if (v26 >= 5) {
        v144 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v144 = 1.0f;
    }
    v11 = v144;
    if (v26 >= 6) {
        v148 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v148 = 1.0f;
    }
    v92 = v148;
    if (v26 >= 7) {
        v190 = Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v190 = 0.0f;
    }
    v157 = v190;
    if (v26 >= 8) {
        if (Lua_ToNumberStrict(a0, 8, 1) != 0.0f) {
            v194 = 1;
        } else {
            v194 = 0;
        }
        v198 = v194;
    } else {
        v198 = 0;
    }
    v39 = (unsigned char)v198;
    v5 = (v26 >= 9 ? (unsigned int)Lua_ToNumberStrict(a0, 9, 1) : 1);
    v83 = (v26 >= 10 ? Lua_ToNumberStrict(a0, 10, 1) : 1.0f);
    v28 = (v26 >= 11 ? Lua_ToNumberStrict(a0, 11, 1) : 1.0f);
    v19 = (v26 >= 12 ? Lua_ToNumberStrict(a0, 12, 1) : 255.0f);
    v91 = (v26 >= 13 ? Lua_ToNumberStrict(a0, 13, 1) : 255.0f);
    v59 = (v26 >= 14 ? Lua_ToNumberStrict(a0, 14, 1) : 255.0f);
    if (v70 > K(1.0f)) {
        v38 = 1.0f;
        goto L_5a81a4;
    }
    if (v70 < K(0.0f)) {
        v38 = 0.0f;
        goto L_5a81a4;
    }
    v38 = v70;
    L_5a81a4:;
    v43 = v59 / 255.0f;
    if (v43 > K(1.0f)) {
        v80 = 1.0f;
        goto L_5a81e4;
    }
    if (v43 < K(0.0f)) {
        v80 = 0.0f;
        goto L_5a81e4;
    }
    v80 = v43;
    L_5a81e4:;
    v85 = v91 / 255.0f;
    if (v85 > K(1.0f)) {
        v96 = 1.0f;
        goto L_5a8224;
    }
    if (v85 < K(0.0f)) {
        v96 = 0.0f;
        goto L_5a8224;
    }
    v96 = v85;
    L_5a8224:;
    v102 = v19 / 255.0f;
    if (v102 > K(1.0f)) {
        v106 = 1.0f;
        goto L_5a8264;
    }
    if (v102 < K(0.0f)) {
        v106 = 0.0f;
        goto L_5a8264;
    }
    v106 = v102;
    L_5a8264:;
    v153 = v106;
    v117 = v96;
    v113 = v80;
    v94 = v38;
    v34 = v8;
    v24 = v93;
    v21 = ((EScriptSpriteManager *)*(int *)(g_78bc20 + 0x8c7c))->AddSprite_00558970(*(int *)v45, *(int *)&v34, *(int *)&v24, v11, v92, -1.0f, v157, v83, v28, v39, v5, *(S16 *)&v153);
    Func_006af700(a0, v21);  // lua_pushid
    return 1;
}

inline float Clm30_005a8380(float x)
{
    if (x > K(1.0f)) {
        return 1.0f;
    } else {
        if (x < K(0.0f)) {
            return 0.0f;
        } else {
            return x;
        }
    }
}

inline float Clm42_005a8380(float x)
{
    if (x > K(1.0f)) {
        return 1.0f;
    } else {
        if (x < K(0.0f)) {
            return 0.0f;
        } else {
            return x;
        }
    }
}

inline float Clm54_005a8380(float x)
{
    if (x > K(1.0f)) {
        return 1.0f;
    } else {
        if (x < K(0.0f)) {
            return 0.0f;
        } else {
            return x;
        }
    }
}

// SpriteAdjust_impl
int Func_005a8380(int a0)
{
    float v8;
    float v157;
    float v153;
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
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 12)) {
        return 0;
    }
    v21 = Func_006af3d0(a0, 1);  // lua_toid
    v11 = Func_006aef20(a0);  // lua_gettop
    v26 = ((EScriptSpriteManager *)*(int *)(g_78bc20 + 0x8c7c))->GetSprite(v21);
    if (v26 == 0) {
        return 0;
    }
    v28 = 2;
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v39 = v5 >= 2 ? Lua_ToNumberStrict(a0, 2, 1) : *(float *)(v26 + 8);
            *(float *)(v26 + 8) = v39;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v45 = v5 >= 3 ? Lua_ToNumberStrict(a0, 3, 1) : *(float *)(v26 + 12);
            *(float *)(v26 + 12) = v45;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v59 = v5 >= 4 ? Lua_ToNumberStrict(a0, 4, 1) : *(float *)(v26 + 60);
            if (v59 > 1.0f) {
                v59 = v59 / 255.0f;
            }
            *(float *)(v26 + 60) = v59;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v70 = v5 >= 5 ? Lua_ToNumberStrict(a0, 5, 1) : *(float *)(v26 + 28);
            *(float *)(v26 + 28) = v70;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v83 = v5 >= 6 ? Lua_ToNumberStrict(a0, 6, 1) : *(float *)(v26 + 32);
            *(float *)(v26 + 32) = v83;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v91 = v5 >= 7 ? Lua_ToNumberStrict(a0, 7, 1) : *(float *)(v26 + 44);
            *(float *)(v26 + 44) = v91;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v92 = v5 >= 8 ? Lua_ToNumberStrict(a0, 8, 1) : *(float *)(v26 + 72);
            *(float *)(v26 + 72) = v92;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v93 = v5 >= 9 ? Lua_ToNumberStrict(a0, 9, 1) : *(float *)(v26 + 76);
            *(float *)(v26 + 76) = v93;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v94 = v5 >= 10 ? Lua_ToNumberStrict(a0, 10, 1) : (float)(*(float *)(v26 + 48) * 255.0f);
            v94 = v94 / 255.0f;
            v153 = Clm30_005a8380(v94);
            *(float *)(v26 + 48) = v153;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v113 = v5 >= 11 ? Lua_ToNumberStrict(a0, 11, 1) : (float)(*(float *)(v26 + 52) * 255.0f);
            v113 = v113 / 255.0f;
            v157 = Clm42_005a8380(v113);
            *(float *)(v26 + 52) = v157;
        }
    }
    if (v11 >= v28) {
        if (Func_006af080(a0, v28++) != 1) {  // lua_type
            v117 = v5 >= 12 ? Lua_ToNumberStrict(a0, 12, 1) : (float)(*(float *)(v26 + 56) * 255.0f);
            v117 = v117 / 255.0f;
            v8 = Clm54_005a8380(v117);
            *(float *)(v26 + 56) = v8;
        }
    }
    return 0;
}

// RegisterCollectible_impl
int Func_005a8e20(int a0)
{
    int v70;
    S1024 v59;
    int v45;
    int v39;
    S304 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v21 = Lua_LSOToScriptObject(a0, 1, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v39 = g_78bc20 + 0x9a34;
    v70 = *(int *)(g_78bc20 + 0x818c);
    v45 = *(int *)(v70 + 12);
    (int)strncpy((char *)(int)&v28, "saved.", 0x12c);
    (int)strncat((char *)(int)&v28, (const char *)(g_78bc20 + 0x989a), 50);
    *(char *)((char *)&v28 + 299) = 0;
    if (((EScriptVM *)v39)->GetScriptTableValueFromFloat((const EScriptObject *)v21, "GIOColNum", *(int *)&v11)) {
        if (v11 == -1) {
            _snprintf((char *)(int)&v59, 0x400, "GIO Collectible '%s' has not had it's collectible number set", ((EScriptObject *)v21)->GetName());
            Func_006af650(a0, 0);  // lua_pushint
            return 1;
        }
        (int)strncat((char *)(int)&v28, ".GIOCollectibles", 50);
    } else {
        v11 = *(int *)(g_78bc20 + 0x83a4);
        *(int *)(g_78bc20 + 0x83a4) = *(int *)(g_78bc20 + 0x83a4) + 1;
        ((EScriptVM *)v39)->SetScriptTableValueAsFloat((const EScriptObject *)v21, "RegCollectibleNumber", v11);
        (int)strncat((char *)(int)&v28, ".Collectibles", 50);
    }
    if (!((EScriptVM *)v39)->GetScriptTableBitfield((const EScriptObject *)v45, (const char *)&v28, v11)) {
        Func_006af650(a0, 1);  // lua_pushint
    } else {
        Func_006af650(a0, 0);  // lua_pushint
    }
    return 1;
}

// DialogChoiceAddOatmealTextures_impl
int Func_005a9070(int a0)
{
    int v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    if (Func_006af080(a0, 1) != 4) {  // lua_type
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x88d0))->Func_005d9030();
    v5 = Func_006aef20(a0);  // lua_gettop
    v39 = Func_006b0180(a0, 1);  // lua_getn
    v21 = (int)Func_006af380(a0, 1);  // lua_tonumber
    v45 = v21;
    for (; v45 <= v39; v45 = v45 + 1) {
        _snprintf((char *)(int)&v28, 255, "[%i]", v45);
        *(char *)((char *)&v28 + 254) = 0;
        Func_006af7b0(a0, (int)&v28);  // lua_pushstring
        Func_006afa10(a0, 1, v45);  // lua_rawgeti
        if (Func_006af080(a0, -1) != 1) {  // lua_type
            v59 = Func_006af410(a0, -1);  // lua_tostring
            if (v59 != 0) {
                ((EDialogChoiceControlHandler *)*(int *)(g_78bc20 + 0x88d0))->AddDisplayTexture((const char *)v59);
            }
        }
        Func_006aef40(a0, -3);  // lua_settop
    }
    Func_006aef40(a0, v5);  // lua_settop
    return 0;
}

// DialogChoiceSetLineColor_impl
int Func_005a96a0(int a0)
{
    int v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    v26 = (int)Lua_ToNumberStrict(a0, 1, 0);
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v11 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = Lua_ToNumberStrict(a0, 4, 0);
    if (v26 > 0) {
        v26 = v26 - 1;
    }
    if (v26 < 0) {
        v26 = 0;
    }
    v21 = v21 / 255.0f;
    v11 = v11 / 255.0f;
    v28 = v28 / 255.0f;
    if (v26 < (int)((unsigned int)*(int *)(*(int *)(g_78bc20 + 0x88d0) + 0x230) >> 5 & 0x7ffffff)) {
        *(unsigned char *)(*(int *)(*(int *)(g_78bc20 + 0x88d0) + 0x238) + (v26 << 5) + 28) = 1;
        v39 = *(int *)(*(int *)(g_78bc20 + 0x88d0) + 0x238) + (v26 << 5) + 12;
        *(float *)v39 = v21;
        *(float *)(v39 + 4) = v11;
        *(float *)(v39 + 8) = v28;
        *(float *)(v39 + 12) = 1.0f;
    }
    return 0;
}

// SetDialogBubbleFontColors_impl
int Func_005a9a70(int a0)
{
    float v43;
    float v38;
    float v34;
    int v24;
    S12 v19;
    int v8;
    S12 v157;
    int v153;
    S8 v117;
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
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 6)) {
        return 0;
    }
    v113 = Lua_ToNumberStrict(a0, 1, 0);
    v5 = Lua_ToNumberStrict(a0, 2, 0);
    v21 = Lua_ToNumberStrict(a0, 3, 0);
    if (v11 >= 4) {
        v34 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v34 = 178.0f;
    }
    v83 = v34;
    if (v11 >= 5) {
        v38 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v38 = 226.0f;
    }
    v26 = v38;
    if (v11 >= 6) {
        v43 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v43 = 71.0f;
    }
    v70 = v43;
    v94 = v113;
    v93 = v5;
    v92 = v21;
    v91 = 255.0f;
    ((Unk *)&v94)->Func_005061a0(255.0f);
    v59 = v83;
    v45 = v26;
    v39 = v70;
    v28 = 255.0f;
    ((Unk *)&v59)->Func_005061a0(255.0f);
    *(S16 *)&v24 = *(S16 *)&v59;
    *(S16 *)&v8 = *(S16 *)&v94;
    v153 = *(int *)(g_78bc20 + 0x88d0);
    *(S16 *)(v153 + 0x2e0) = *(S16 *)&v8;
    *(S16 *)(v153 + 0x2f0) = *(S16 *)&v24;
    return 0;
}

// JournalAddGoal_impl
int Func_005a9dd0(int a0)
{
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

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 5)) {
        return 0;
    }
    v59 = Lua_ToStringStrict(a0, 1, 0);
    if (v11 >= 2) {
        v91 = Lua_ToStringStrict(a0, 2, 1);
    } else {
        v91 = 0;
    }
    v26 = v91;
    if (v11 >= 3) {
        v92 = Lua_ToStringStrict(a0, 3, 1);
    } else {
        v92 = (int)"No Summary";
    }
    v28 = v92;
    if (v11 >= 4) {
        v93 = (int)Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v93 = 0;
    }
    v39 = v93;
    if (v11 >= 5) {
        v94 = (int)Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v94 = 1;
    }
    v5 = v94;
    if (v5 == 0) {
        return 0;
    }
    v45 = (int)(v39 == 1);
    v45 = (v5 - 1 ? 0 : 2) | v45;
    v21 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
    if (v21 != 0) {
        v83 = *(int *)(v21 + 0x184);
        v70 = ((EGoalSheet *)v83)->JournalAddGoal((char *)v26, (const char *)v59, (const char *)v28, (GOAL_FLAGS)v45);
        Func_006af7b0(a0, v70);  // lua_pushstring
        return 1;
    } else {
        return 0;
    }
}

// JournalAddMovie_impl
int Func_005aa3d0(int a0)
{
    int v59;
    S20 v45;
    int v39;
    S504 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v21 = Lua_ToStringStrict(a0, 1, 0);
    v5 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
    if (v5 != 0) {
        v39 = *(int *)(v5 + 0x188);
        (int)strncpy((char *)(int)&v28, (const char *)v21, 0x1f4);
        *(char *)((char *)&v28 + 499) = 0;
        (int)_strlwr((char *)(int)&v28);
        if ((int)strstr((const char *)(int)&v28, "intro") || (int)strstr((const char *)(int)&v28, "slac")) {
            (int)strncpy((char *)(int)&v45, "CA", 20);
        } else {
            v59 = (int)strrchr((const char *)(int)&v28, 47);
            if (v59 == 0) {
                v59 = (int)strrchr((const char *)(int)&v28, 47);
            }
            if (v59 == 0) {
                v59 = (int)&v28;
            }
            if (v59 != 0) {
                v59 = v59 + 1;
                (*(unsigned char *)&v45) = *(unsigned char *)v59;
                v59 = v59 + 1;
                *(char *)((char *)&v45 + 1) = *(unsigned char *)v59;
                *(char *)((char *)&v45 + 2) = 0;
            }
            (int)_strupr((char *)(int)&v45);
        }
        if (v39 != 0) {
            ((EScrapBookSheet *)v39)->RegisterMovieToScrapbook((const char *)v21, (const char *)&v45);
        }
    }
    return 0;
}

// SetQuickMenuTextColor_impl
int Func_005ab660(int a0)
{
    int v91;
    S12 v83;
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
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v11 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("QuickMenu");
    if (v11 == 0) {
        return 0;
    }
    v28 = Lua_ToNumberStrict(a0, 1, 0);
    v26 = Lua_ToNumberStrict(a0, 2, 0);
    v21 = Lua_ToNumberStrict(a0, 3, 0);
    v70 = v28 / 255.0f;
    v59 = v26 / 255.0f;
    v45 = v21 / 255.0f;
    v39 = 1.0f;
    *(S16 *)&v91 = *(S16 *)&v70;
    *(S16 *)(v11 + 0x144) = *(S16 *)&v91;
    return 0;
}

// AddTutorialBox_impl
int Func_005ab8b0(int a0)
{
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 5)) {
        return 0;
    }
    v59 = Lua_ToStringStrict(a0, 1, 0);
    v39 = (v26 >= 2 ? FindTexture((lua_State *)a0, 2) : 0);
    v21 = (v26 >= 3 ? Lua_ToStringStrict(a0, 3, 1) : 0);
    v11 = (v26 >= 4 ? Lua_ToStringStrict(a0, 4, 1) : 0);
    v45 = (v26 >= 5 ? Lua_LSOToScriptObject(a0, 5, 0, 0) : 0);
    v70 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 26);
    if (v70 || SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25))) {
        return 0;
    }
    if (v59 == 0) {
        Func_006af700(a0, -1);  // lua_pushid
        return 1;
    }
    v28 = (v39 != 0 ? *(int *)*(int *)(v39 + 4) : 0);
    v5 = ((ETutorialBoxManager *)*(int *)(g_78bc20 + 0x88dc))->AddTutuorialBox((const char *)v59, v28, (const char *)v21, (const char *)v11, (EScriptObject *)v45);
    Func_006af700(a0, v5);  // lua_pushid
    return 1;
}

// AddMapLabel_impl
int Func_005abc20(int a0)
{
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    S8 v93;
    int v92;
    int v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 6)) {
        return 0;
    }
    if (v5 >= 2) {
        v34 = Lua_ToNumberStrict(a0, 2, 1);
    } else {
        v34 = 231.0f;
    }
    v59 = v34;
    if (v5 >= 3) {
        v38 = Lua_ToNumberStrict(a0, 3, 1);
    } else {
        v38 = 203.0f;
    }
    v83 = v38;
    if (v5 >= 4) {
        v43 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v43 = 0.0f;
    }
    v28 = v43;
    if (v5 >= 5) {
        v80 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v80 = 255.0f;
    }
    v39 = v80;
    if (v5 >= 6) {
        v85 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v85 = 3e+01f;
    }
    v45 = v85;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v92 = 0;
    v91 = Func_006af570(a0, 1);  // lua_topointer
    if (v91 == 0) {
        return 0;
    }
    v70 = Lua_LSOToScriptObject(a0, v91, 0, 0);
    if (v70 != 0) {
        v19 = *(int *)v70;
        v8 = *(int *)(v19 + 16);
        *(S12 *)&v94 = *(S12 *)(v8 + 64);
        *(S12 *)&v26 = *(S12 *)&v94;
        ((EScriptObject *)v70)->GetTableValue_005cb470("label", (const char **)&v92);
    } else {
        return 0;
    }
    ((Unk *)&v26)->Func_00465000(1e+02f);
    v157 = v59 / 255.0f;
    v153 = v83 / 255.0f;
    v117 = v28 / 255.0f;
    v113 = v39 / 255.0f;
    ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->AddMapLabel(*(S12 *)&v26, v92, *(S16 *)&v157, v45);
    return 0;
}

// CollectibleToJournalDisplay_impl
int Func_005abec0(int a0)
{
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 6)) {
        return 0;
    }
    v11 = FindTexture((lua_State *)a0, 1);
    v39 = Lua_ToStringStrict(a0, 2, 0);
    v28 = Lua_ToNumberStrict(a0, 3, 0);
    v45 = Lua_ToNumberStrict(a0, 4, 0);
    v21 = Lua_ToNumberStrict(a0, 5, 0);
    v26 = Lua_ToNumberStrict(a0, 6, 0);
    v70 = v21;
    v59 = v26;
    v91 = v28;
    v83 = v45;
    v153 = *(int *)&v70;
    v117 = *(int *)&v59;
    v113 = *(int *)&v91;
    v94 = *(int *)&v83;
    v93 = *(int *)*(int *)(v11 + 4);
    v92 = g_78bc20 + 0x8930;
    ((EJournalDisplay *)*(int *)(v92 + 24))->AddCollectible(v39, v93, v113, v94, v153, v117, 4.3e+03f);
    ((ERankupCheering *)*(int *)(g_78bc20 + 0x8950))->SetCollectibleAlpha(5e+02f, 1, 0.0f);
    return 0;
}

// AddCreditsTextToMesh_impl
int Func_005adf50(int a0)
{
    int v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    int v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 11)) {
        return 0;
    }
    v70 = Lua_ToStringStrict(a0, 1, 0);
    v28 = Lua_ToStringStrict(a0, 2, 0);
    if (v26 >= 3) {
        v157 = Lua_LSOToMeshEntity(a0, 3, 1);
    } else {
        v157 = 0;
    }
    v39 = v157;
    if (v26 >= 4) {
        v8 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v8 = 1.0f;
    }
    v92 = v8;
    if (v26 >= 5) {
        v19 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v19 = 1.0f;
    }
    v21 = v19;
    if (v26 >= 6) {
        v24 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v24 = 1.0f;
    }
    v45 = v24;
    if (v26 >= 7) {
        v34 = Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v34 = 1.0f;
    }
    v91 = v34;
    if (v26 >= 8) {
        v38 = Lua_ToNumberStrict(a0, 8, 1);
    } else {
        v38 = 4e+01f;
    }
    v59 = v38;
    if (v26 >= 9) {
        v43 = Lua_ToNumberStrict(a0, 9, 1);
    } else {
        v43 = 4e+01f;
    }
    v11 = v43;
    if (v26 >= 10) {
        v80 = Lua_ToNumberStrict(a0, 10, 1);
    } else {
        v80 = 5e+02f;
    }
    v5 = v80;
    if (v26 >= 11) {
        v85 = (int)Lua_ToNumberStrict(a0, 11, 1);
    } else {
        v85 = -1;
    }
    v93 = v85;
    if (v39 == 0) {
        return 0;
    }
    v113 = v92;
    v94 = v92;
    v153 = v45;
    v117 = v91;
    v83 = ((EMenuControlHandler *)*(int *)(g_78bc20 + 0x88c8))->AddCreditTextToPoly(v70, v28, *(int *)&v153, *(int *)&v117, *(int *)&v113, *(int *)&v94, v11, v59, v39, v5, v93);
    Func_006af600(a0, (float)v83);  // lua_pushnumber
    return 1;
}

// SetCreditsText_impl
int Func_005ae200(int a0)
{
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    int v83;
    int v70;
    int v59;
    float v45;
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 11)) {
        return 0;
    }
    v59 = Lua_ToStringStrict(a0, 1, 0);
    v28 = Lua_ToStringStrict(a0, 2, 0);
    v70 = (int)Lua_ToNumberStrict(a0, 3, 0);
    if (v26 >= 4) {
        v157 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v157 = 1.0f;
    }
    v92 = v157;
    if (v26 >= 5) {
        v8 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v8 = 1.0f;
    }
    v21 = v8;
    if (v26 >= 6) {
        v19 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v19 = 1.0f;
    }
    v39 = v19;
    if (v26 >= 7) {
        v24 = Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v24 = 1.0f;
    }
    v91 = v24;
    if (v26 >= 8) {
        v34 = Lua_ToNumberStrict(a0, 8, 1);
    } else {
        v34 = 4e+01f;
    }
    v45 = v34;
    if (v26 >= 9) {
        v38 = Lua_ToNumberStrict(a0, 9, 1);
    } else {
        v38 = 4e+01f;
    }
    v11 = v38;
    if (v26 >= 10) {
        v43 = Lua_ToNumberStrict(a0, 10, 1);
    } else {
        v43 = 5e+02f;
    }
    v5 = v43;
    if (v26 >= 11) {
        v80 = (int)Lua_ToNumberStrict(a0, 11, 1);
    } else {
        v80 = -1;
    }
    v93 = v80;
    v113 = v39;
    v94 = v91;
    v153 = v92;
    v117 = v21;
    v83 = ((EMenuControlHandler *)*(int *)(g_78bc20 + 0x88c8))->SetTextOnPoly(v59, v28, v70, *(int *)&v153, *(int *)&v117, v45, *(int *)&v113, *(int *)&v94, v11, v5, v93);
    Func_006af600(a0, (float)v83);  // lua_pushnumber
    return 1;
}

// GetStringDims_impl
int Func_005ae630(int a0)
{
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    S56 v96;
    int v85;
    int v80;
    int v43;
    S256 v38;
    int v34;
    int v24;
    int v19;
    float v8;
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    int v93;
    int v92;
    unsigned char v91;
    float v83;
    float v70;
    S12 v59;
    float v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 6)) {
        return 0;
    }
    v93 = (int)Lua_ToNumberStrict(a0, 1, 0);
    v92 = Lua_ToStringStrict(a0, 2, 0);
    if (v21 >= 3) {
        v102 = Lua_ToNumberStrict(a0, 3, 1);
    } else {
        v102 = 1.0f;
    }
    v11 = v102;
    if (v21 >= 4) {
        v106 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v106 = 1.0f;
    }
    v113 = v106;
    if (v21 >= 5) {
        v140 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v140 = 4e+01f;
    }
    v28 = v140;
    if (v21 >= 6) {
        v144 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v144 = 5e+02f;
    }
    v26 = v144;
    v117 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(v93 - 1);
    v39 = *(int *)(v117 + 8);
    if (v39 == 0) {
        return 0;
    }
    ((Unk *)&v59)->Func_00484550(0, 0);
    v5 = ((EFont *)v39)->WordWrap((const char *)v92, v26, *(EArray<EString> *)&v59, v11);
    v45 = 0.0f;
    v83 = 0.0f;
    v91 = 1;
    v70 = 0.0f;
    v94 = v28 * v113;
    v157 = (int)&v59;
    v153 = 0;
    for (; Bool((int)((unsigned int)v153 < ((unsigned int)*(int *)v157 >> 5 & 0x7ffffff))); v153 = v153 + 1) {
        v80 = v153 * 12 + *(int *)(v157 + 8);
        v85 = *(int *)(v80 + 8);
        (int)strncpy((char *)(int)&v38, (const char *)v85, 255);
        *(char *)((char *)&v38 + 254) = 0;
        ((EFont *)v39)->GetStringHeight((const char *)&v38, *(int *)&v19, *(int *)&v24);
        v8 = (float)v19 * v113;
        v70 = (float)v24 * v113;
        if (v91) {
            v148 = v8;
        } else {
            v148 = v94;
        }
        v45 = v45 + v148;
        if (v91) {
            v83 = (float)v19 * v113;
            v91 = 0;
        }
    }
    v45 = v45 + v70;
    Func_006af600(a0, v5);  // lua_pushnumber
    Func_006af600(a0, v45);  // lua_pushnumber
    v43 = 2;
    ((Unk *)&v59)->Func_00485280();
    ((Unk *)&v59)->Func_00408960(0, 0);
    return v43;
}

// AddFontTexturedMesh_impl
int Func_005aee20(int a0)
{
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 9)) {
        return 0;
    }
    v26 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v26 == 0) {
        return 0;
    }
    v92 = Lua_ToStringStrict(a0, 2, 0);
    if (v11 >= 3) {
        v157 = Lua_ToNumberStrict(a0, 3, 1);
    } else {
        v157 = 255.0f;
    }
    v28 = v157;
    if (v11 >= 4) {
        v8 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v8 = 255.0f;
    }
    v91 = v8;
    if (v11 >= 5) {
        v19 = Lua_ToNumberStrict(a0, 5, 1);
    } else {
        v19 = 255.0f;
    }
    v21 = v19;
    if (v11 >= 6) {
        v24 = Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v24 = 0.95f;
    }
    v5 = v24;
    if (v11 >= 7) {
        v34 = Lua_ToNumberStrict(a0, 7, 1);
    } else {
        v34 = 0.95f;
    }
    v93 = v34;
    if (v11 >= 8) {
        v38 = Lua_ToNumberStrict(a0, 8, 1);
    } else {
        v38 = 6e+02f;
    }
    v94 = v38;
    if (v11 >= 9) {
        v43 = Lua_ToNumberStrict(a0, 9, 1);
    } else {
        v43 = 2.4e+02f;
    }
    v83 = v43;
    v70 = v28;
    v59 = v91;
    v45 = v21;
    v39 = 255.0f;
    ((Unk *)&v70)->Func_005061a0(255.0f);
    v117 = v5;
    v113 = v93;
    ((GameApp *)g_78bc20)->AddProceduralTextOnMeshEntity(v26, v92, *(S16 *)&v70, *(int *)&v117, *(int *)&v113, v94, v83);
    return 0;
}
