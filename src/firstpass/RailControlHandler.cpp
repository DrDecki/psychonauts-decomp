// First pass, RailControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S28 { int m[7]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70e66c_c;
extern char g_791508_c;
extern char g_791528_c;
extern char g_7933e0_c;
extern double g_78c8f8_d;
extern float g_704ae0_f;
extern float g_7808c8_f;
extern float g_7808f0_f;
extern int g_77e930;
extern int g_77e968;
extern int g_77e9e8;
extern int g_77ecd4;
extern int g_77ecd8;
extern int g_77ecfc;
extern int g_77edd8;
extern int g_781d90;
extern int g_78bc1c;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_isid {
    virtual int __cdecl Call(const char *, int, double);
};
struct V0_isii {
    virtual int Call(const char *, int, int);
};
struct X0_isii {
    virtual int __cdecl Call(const char *, int, int);
};
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_00413150(float);
    float Func_00413310();
    float Func_004134e0();
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00431dc0(int, float, int);
    int Func_00433b50(int, int);
    int Func_00433e50(int, int);
    int Func_00494c10();
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004ea720();
    int Func_00549360();
    int Func_00549370();
    int Func_00549380();
    int Func_005493a0(int);
    int Func_0054b330();
    int Func_0054b810(int);
    bool Func_0054bad0(int);
    int Func_0054be00();
    void Func_0054beb0();
    void Func_0054bec0(int);
    int Func_006927c0(int);
    int Func_00692bb0(int);
};

int Func_004135c0(int, float, int);
float Func_00433620(int, int, int, int, int);
int Func_004e69c0(int, int, const char *, const char *, int, int, float);
int Func_005cfee0(int, const char *, int, int, int);
float Func_0069be00(int, int, int);
int Func_0069bf40(int, int, int, int);
int Func_006ed06e(int, int, int);

class Class_0054be00 : public Unk {
public:
    int Func_0054be00();
    void Func_0054beb0();

    int m_0;
    char pad4[0x1];
    unsigned char m_5;
    char pad6[0x2];
    int m_8;
    char padc[0x5];
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    char pad1b[0x105];
    int m_120;
};

class Class_0054bec0 : public Unk {
public:
    void Func_0054bec0(int a0);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int CleanupReferences();
    int Construct(GameApp *);
    bool Deactivate();
    static int Detach_DisableAirControl(float);
    int Detach_DisableAttach(float);
    float GetPlayerControlInputWorldSpace_004e7db0(int, int, int, int);
    bool HC_DoHotkeys(int, int);
    bool InAction(int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_004218e0(const char *, int &);
};

class ELineCollision : public Unk {
public:
    int GetDistances(float, int, int);
    int GetSmoothedNormal(int, float, int);
    float GetT_00430690(unsigned int, float);
    unsigned char IsSkipped(unsigned int);
    int ParametricToInfoTCB(float, EVec3 *, EVec3 *, EVec3 *, unsigned int *);
    int ParametricToSegment(float, float &, unsigned int *);
};

class ELoadSaveGame : public Unk {
public:
    unsigned char AttractModeLoadTable(const char *);
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    int AddEffectiveAnimationVelocity();
    bool SafeSetAbsPosition(int, int, int);
    unsigned char SetRelRotation(int, int);
};

class ERecordPlayback : public Unk {
public:
    void initRecordAttractMode(const char *str);
    int Close();
    int StopPlayback();
    int initRecordAttractMode(int);
    int reset();

    int m_0;
    char pad4[0xf];
    unsigned char m_13;
    char pad14[0x4];
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    char pad1b[0x105];
    int m_120;
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, const char *, int, int, double, int, int);
};

class ESkeleton : public Unk {
public:
    int deactivatePreceedingAnims(ESkelAnim *);
    int removeInactiveSkelAnims();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

class RailControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00549360();
    int Func_00549370();
    int Func_00549380();
    int Func_005493a0(int a0);
    bool Activate(void *a0);
    void SetRailslide(EEntity *entity);
    void CleanupReferences();
    int DrawDebug(DisplayTextHelper &displayTextHelper);
    bool Deactivate();
    void EnableSlideEffects(bool a0);
    void AlterDesiredHeight(float a0);
    bool UpdateRailInfo();
    void HandleControls_Internal(Input &input);
    void PostHandleControls_Internal(Input &input);
    void HC_DoSlideAnim();
    void Debug_ShowTransfers();
    void Detach(int a0);
    bool Func_0054bad0(int a0);
    int EnableSlideEffects(int);
    int HC_DoRailTransfer();
    int SetRailslide(int);

    int m_0;
    char pad4[0x22c];
    int m_230;
    char pad234[0xc];
    float m_240;
    unsigned char m_244;
    char pad245[0x3];
    float m_248;
    float m_24c;
    float m_250;
    float m_254;
    float m_258;
    char pad25c[0x24];
    unsigned char m_280;
    char pad281[0x1b];
    float m_29c;
    int m_2a0;
    float m_2a4;
    float m_2a8;
    float m_2ac;
    float m_2b0;
    float m_2b4;
    float m_2b8;
    int m_2bc;
};

// RailControlHandler::RailControlHandler(GameApp*)
int RailControlHandler::Construct(GameApp *gameApp)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70e66c_c;
    m_230 = 0;
    v5 = (int)this + 0x234;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x25c;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x268;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x274;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x284;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x290;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    m_2a0 = 0;
    return (int)this;
}

int RailControlHandler::Func_00549360()
{
    return 16;
}

int RailControlHandler::Func_00549370()
{
    return (int)"RailSlide";
}

int RailControlHandler::Func_00549380()
{
    return m_230;
}

int RailControlHandler::Func_005493a0(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// RailControlHandler::Activate(void*)
bool RailControlHandler::Activate(void *a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    ((EControlHandler *)this)->Activate(a0);
    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 16);
    SetRailslide((int)a0);
    v28 = v5 + 148;
    v26 = K(51) >> 5;
    v21 = 1 << (K(51) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    v59 = v5 + 148;
    v45 = K(55) >> 5;
    v39 = 1 << (K(55) & 31);
    ((int *)v59)[v45] = ((int *)v59)[v45] | v39;
    ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9e8, 0, 1, 0);
    Func_004e5d90();
    m_240 = g_7808c8_f;
    *(S12 *)((int)this + 0x234) = *(S12 *)(v5 + 236);
    m_29c = -1.0f;
    m_2a0 = 0;
    m_2bc = 0;
    return true;
}

// RailControlHandler::SetRailslide(EEntity*)
void RailControlHandler::SetRailslide(EEntity *entity)
{
    int v117;
    S28 v113;
    int v94;
    int v93;
    S28 v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    m_230 = (int)entity;
    m_248 = 2.8e+02f;
    m_250 = 1.3e+03f;
    m_24c = 7e+02f;
    m_254 = 1e+03f;
    v11 = 0;
    ((EEntity *)m_230)->GetValue_004218e0("bLooping", *(int *)&v11);
    m_244 = (int)(v11 != 0);
    ((EEntity *)m_230)->GetValue_004217f0("fMinSpeed", *(float *)((int)this + 0x248));
    ((EEntity *)m_230)->GetValue_004217f0("fMaxSpeed", *(float *)((int)this + 0x250));
    ((EEntity *)m_230)->GetValue_004217f0("fMinSpeedAccel", *(float *)((int)this + 0x24c));
    ((EEntity *)m_230)->GetValue_004217f0("fMaxSpeedAccel", *(float *)((int)this + 0x254));
    v5 = 0;
    ((EEntity *)m_230)->GetValue_004218e0("bOneWay", *(int *)&v5);
    if (v5 == 0) {
        m_258 = 0.0f;
        return;
    }
    v39 = *(int *)(m_230 + 104);
    v83 = K(0) * 12 + *(int *)(v39 + 196);
    v91 = *(int *)(*(int *)v39 + 16);
    ((Unk *)(v91 + 16))->Func_004136d0((int)&v70, v83);  // EMat4::TransformPoint
    v117 = ((unsigned int)*(int *)(v39 + 188) >> 5 & 0x7ffffff) - 2;
    v93 = (v117 + 1) * 12 + *(int *)(v39 + 196);
    v94 = *(int *)(*(int *)v39 + 16);
    ((Unk *)(v94 + 16))->Func_004136d0((int)&v28, v93);  // EMat4::TransformPoint
    if (v59 > v26) {
        m_258 = 1.0f;
    } else {
        m_258 = -1.0f;
    }
    if (v5 < 0) {
        m_258 = m_258 * -1.0f;
    }
}

// RailControlHandler::CleanupReferences()
void RailControlHandler::CleanupReferences()
{
    ((EControlHandler *)this)->CleanupReferences();
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
    if (m_2a0 != 0 && Bool((int)((*(int *)(m_2a0 + 100) & 3) != 0))) {
        m_2a0 = 0;
    }
}

// RailControlHandler::DrawDebug(DisplayTextHelper&)
int RailControlHandler::DrawDebug(DisplayTextHelper &displayTextHelper)
{
    int v21;
    int v11;
    int v5;

    if (m_2a0 != 0) {
        v5 = *(int *)(m_2a0 + 32);
        v11 = *(int *)(m_230 + 32);
        return ((X0_isii *)&displayTextHelper)->Call("Rail: %s -> %s", v11, v5);
    }
    v21 = *(int *)(m_230 + 32);
    return ((X0_isid *)&displayTextHelper)->Call("Rail: %s (%.1f)", v21, m_29c);
}

// RailControlHandler::Deactivate()
bool RailControlHandler::Deactivate()
{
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

    ((EControlHandler *)this)->Deactivate();
    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 16);
    v28 = v5 + 148;
    v26 = K(51) >> 5;
    v21 = 1 << (K(51) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    v59 = v5 + 148;
    v45 = K(55) >> 5;
    v39 = 1 << (K(55) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    v91 = v5 + 148;
    v83 = K(0) >> 5;
    v70 = 1 << (K(0) & 31);
    ((int *)v91)[v83] = ~v70 & ((int *)v91)[v83];
    *(S12 *)(v5 + 236) = *(S12 *)((int)this + 0x234);
    EnableSlideEffects(0);
    m_230 = 0;
    return true;
}

// RailControlHandler::EnableSlideEffects(bool)
void RailControlHandler::EnableSlideEffects(bool a0)
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = ((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c4));
    v5 = Func_004e5d90();
    if (a0) {
        v21 = *(int *)(v5 + 12);
        EScriptObject::CallMethodf(v21, "setRailFXEnabled", "b", 1);
        if (a0 != v11) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c4), 0, 0);
        }
        return;
    }
    v26 = *(int *)(v5 + 12);
    EScriptObject::CallMethodf(v26, "setRailFXEnabled", "b", 0);
    if (a0 != v11) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c4), 0, 0);
    }
}

// RailControlHandler::AlterDesiredHeight(float)
void RailControlHandler::AlterDesiredHeight(float a0)
{
    m_240 = m_240 + a0;
}

// RailControlHandler::UpdateRailInfo()
bool RailControlHandler::UpdateRailInfo()
{
    S12 v153;
    S12 v117;
    int v113;
    int v94;
    int v93;
    float v92;
    int v91;
    float v83;
    S12 v70;
    A64 v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    if (m_230 == 0) {
        return false;
    }
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v21 = *(int *)(m_230 + 104);
    *(S12 *)&v26 = *(S12 *)(v11 + 64);
    ((Unk *)&v26)->Func_00401e20((int)&v39, Func_004135c0((int)&v28, m_240, v11 + 224));
    v45 = *(int *)(m_230 + 16);
    ((Unk *)(v45 + 16))->Func_006927c0((int)&v59);
    ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&v39);  // EMat4::TransformPoint
    *(S12 *)&v39 = *(S12 *)&v70;
    v92 = Func_00433620((int)&v39, v21, (int)&v91, (int)&v83, 1);
    if (v92 > 5e+02f) {
        return false;
    }
    m_280 = ((ELineCollision *)v21)->IsSkipped(v91);
    m_29c = ((ELineCollision *)*(int *)(m_230 + 104))->GetT_00430690(v91, v83);
    ((ELineCollision *)v21)->ParametricToInfoTCB(m_29c, (EVec3 *)((int)this + 0x25c), (EVec3 *)((int)this + 0x268), (EVec3 *)((int)this + 0x274), 0);
    ((Unk *)((int)this + 0x268))->Func_00413310();  // EVec3::Normalize
    v93 = v91;
    v94 = v93 * 12 + *(int *)(v21 + 196);
    v113 = *(int *)(*(int *)v21 + 16);
    ((Unk *)(v113 + 16))->Func_004136d0((int)&v117, v94);  // EMat4::TransformPoint
    *(S12 *)((int)this + 0x284) = *(S12 *)&v117;
    *(S12 *)((int)this + 0x290) = *(S12 *)((ELineCollision *)v21)->GetSmoothedNormal((int)&v153, m_29c, 0);
    return true;
}

// RailControlHandler::HandleControls_Internal(Input&)
void RailControlHandler::HandleControls_Internal(Input &input)
{
    int v92;
    int v91;
    float v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    S12 v11;
    float v5;

    if (!((EControlHandler *)this)->InAction(g_77e968) && m_2a0 == 0) {
        if (*(unsigned char *)((int)&input + 28)) {
            v21 = 1;
            ((EEntity *)m_230)->GetValue_004218e0("bSticky", *(int *)&v21);
            v28 = 0.0f;
            v39 = 0.0f;
            v45 = 0.0f;
            ((EControlHandler *)this)->GetPlayerControlInputWorldSpace_004e7db0((int)&input, (int)&v45, 0, 0);
            *(S12 *)&v11 = *(S12 *)&v45;
            v59 = Func_004e5d90();
            v70 = *(int *)(v59 + 16);
            v5 = ((EVec3 *)&v11)->Dot(*(const EVec3 *)(v70 + 212));
            if (v21 == 0) {
                Func_0054b810(3);  // RailControlHandler::Detach(RailControlHandler::EDetach)
            } else {
                v83 = v5;
                *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
                if (v83 > 0.866f) {
                    Func_0054b810(v5 > 0.0f ? 2 : 1);  // RailControlHandler::Detach(RailControlHandler::EDetach)
                } else {
                    ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e968, 0, 1, 0);
                }
            }
        }
        if (*(unsigned char *)((int)&input + 31)) {
            v26 = Func_004e5d90();
            v91 = *(int *)(v26 + 12);
            v92 = *(int *)(v26 + 12);
            Func_005cfee0(v92, "MeleePress", v91, 0, 0);
        }
    }
    if (m_2a0 != 0) {
        HC_DoRailTransfer();
    }
}

// RailControlHandler::PostHandleControls_Internal(Input&)
void RailControlHandler::PostHandleControls_Internal(Input &input)
{
    int v176;
    S12 v172;
    S12 v167;
    S12 v163;
    S12 v127;
    S12 v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    unsigned char v181;
    int v137;
    int v133;
    unsigned char v31;
    unsigned char v25;
    float v12;
    S16 v7;
    int v236;
    float v232;
    int v227;
    float v223;
    int v198;
    int v194;
    S12 v190;
    S12 v148;
    S12 v144;
    float v140;
    float v106;
    S12 v102;
    S12 v96;
    float v85;
    A64 v80;
    A64 v43;
    int v38;
    int v34;
    A64 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S16 v117;
    int v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    float v28;
    S12 v26;
    S12 v11;
    S12 v5;
    S12 v208;
    int v204;
    S12 v200;
    int v179;
    float v175;
    S12 v171;
    S12 v168;
    S12 v164;
    int v160;
    S12 v126;
    S12 v122;
    S12 v82;
    float v78;
    float v71;
    S12 v68;
    float v51;
    int v30;
    int v29;

    v29 = Func_004e5d90();
    v30 = *(int *)(v29 + 16);
    v51 = *(float *)(g_78bc20 + 0x148);
    *(S12 *)&v68 = *(S12 *)(v30 + 104);
    if (m_2a0 != 0) {
        return;
    }
    v71 = m_29c;
    if (!UpdateRailInfo()) {
        Func_0054b810(0);  // RailControlHandler::Detach(RailControlHandler::EDetach)
        return;
    }
    if (m_280 && !((EControlHandler *)this)->InAction(g_77e968)) {
        Func_0054b810(0);  // RailControlHandler::Detach(RailControlHandler::EDetach)
        return;
    }
    if (v71 < 0.0f) {
        v71 = m_29c;
    }
    if (((EControlHandler *)this)->HC_DoHotkeys((int)&input, 1)) {
        return;
    }
    ((Unk *)Func_004135c0((int)&v122, (v78 = ((EVec3 *)((int)this + 0x274))->Dot(*(const EVec3 *)(v30 + 212))), v30 + 212))->Func_00401e80((int)&v82, ((Unk *)&v68)->Func_00413530());
    ((Unk *)&v82)->Func_004130b0(Func_004135c0((int)&v126, -*(float *)g_77ecfc, v30 + 236));
    ((Unk *)&v82)->Func_00413310();  // EVec3::Normalize
    v160 = Func_004e5d90();
    *(S12 *)(v160 + 0x160) = *(S12 *)&v82;
    *(unsigned char *)(v160 + 0x146) = 0;
    *(S12 *)&v164 = *(S12 *)((int)this + 0x268);
    *(S12 *)&v168 = *(S12 *)(v30 + 104);
    ((Unk *)&v168)->Func_004130b0(((Unk *)(v30 + 200))->Func_00401e80((int)&v171, 8e+01f));
    v175 = ((EVec3 *)&v168)->Dot(*(const EVec3 *)&v164);
    if (v175 < 0.0f) {
        ((Unk *)&v164)->Func_00413150(-1.0f);
    }
    if (m_258 == 0.0f) {
        v179 = (int)&v164;
    } else {
        v179 = Func_004135c0((int)&v200, m_258, (int)this + 0x268);
    }
    v204 = v179;
    *(S12 *)&v208 = *(S12 *)v204;
    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    (*(float *)&v5) = 0.0f;
    ((EControlHandler *)this)->GetPlayerControlInputWorldSpace_004e7db0((int)&input, (int)&v5, 0, 0);
    *(S12 *)&v11 = *(S12 *)&v5;
    ((Unk *)&v68)->Func_004130b0(((Unk *)(v30 + 224))->Func_00401e80((int)&v26, (*(float *)g_77ecd4 * v51)));
    ((Unk *)&v68)->Func_004130b0(((Unk *)&v11)->Func_00401e80((int)&v39, (*(float *)g_77ecd8 * v51)));
    v45 = ((EVec3 *)&v68)->Dot(*(const EVec3 *)&v208);
    if (m_248 != 0.0f && v45 < m_248) {
        v59 = KD(m_248) - v45;
        v70 = v51 * m_24c;
        if (v59 < v70) {
            v83 = v59;
        } else {
            v83 = v70;
        }
        v45 = v45 + v83;
    }
    if (m_250 != 0.0f && v45 > m_250) {
        v91 = KD(v45) - m_250;
        v92 = v51 * m_254;
        if (v91 < v92) {
            v93 = v91;
        } else {
            v93 = v92;
        }
        v45 = v45 - v93;
    }
    v113 = ((Unk *)&v208)->Func_00401e80((int)&v94, v45);
    *(S12 *)(v30 + 104) = *(S12 *)v113;
    Func_0069bf40((int)&v117, v30 + 200, (int)&v164, v30 + 224);
    v153 = v51 * 6.0f * (*(float *)((int)&v117 + 12));
    v157 = -v153;
    if ((*(float *)((int)&v117 + 12)) > v157) {
        v8 = (*(float *)((int)&v117 + 12));
    } else {
        v8 = v157;
    }
    if (v8 < v153) {
        v19 = v8;
    } else {
        v19 = v153;
    }
    (*(float *)((int)&v117 + 12)) = v19;
    memcpy((void *)&v24, (void *)&g_7933e0_c, 64);
    ((Unk *)&v24)->Func_00692bb0((int)&v117);
    if (*(int *)(v30 + 184) != 0) {
        v34 = *(int *)(v30 + 184);
    } else {
        v34 = v30 + 16;
    }
    v38 = v34;
    ((EMat4 *)v38)->GetRotation((int)&v43);
    ((Unk *)&v24)->Func_00433e50((int)&v80, (int)&v43);
    ((EPhysics *)v30)->SetRelRotation((int)&v80, 0);
    v85 = 0.0f;
    ((EEntity *)m_230)->GetValue_004217f0("fGravityAngle", *(float *)&v85);
    if (v85 != 0.0f) {
        *(S12 *)&v96 = *(S12 *)((int)this + 0x268);
        *(S12 *)&v102 = *(S12 *)(v30 + 104);
        if (((EVec3 *)&v96)->Dot(*(const EVec3 *)&v102) < 0.0f) {
            ((Unk *)&v96)->Func_00413150(-1.0f);
        }
        v106 = v85;
        v140 = tan(v106 * g_78c8f8_d);
        ((Unk *)((Unk *)((int)this + 0x290))->Func_00401e20((int)&v190, ((Unk *)&v96)->Func_00401e80((int)&v148, v140)))->Func_00433b50((int)&v144, 0);
        *(S12 *)(v30 + 236) = *(S12 *)&v144;
    }
    v194 = *(int *)(m_230 + 104);
    if (m_244) {
        if (m_29c < 0.0f) {
            v198 = (unsigned int)*(int *)(v194 + 224) >> 5 & 0x7ffffff;
            v223 = ((float *)(*(int *)(v194 + 232) + -4))[v198];
            m_29c = m_29c + v223;
        } else {
            v227 = (unsigned int)*(int *)(v194 + 224) >> 5 & 0x7ffffff;
            v232 = ((float *)(*(int *)(v194 + 232) + -4))[v227];
            if (m_29c > v232) {
                v236 = (unsigned int)*(int *)(v194 + 224) >> 5 & 0x7ffffff;
                *(float *)((int)&v7 + 12) = ((float *)(*(int *)(v194 + 232) + -4))[v236];
                m_29c = m_29c - *(float *)((int)&v7 + 12);
            }
        }
    } else {
        if (m_29c <= 0.0f || (*(int *)((int)&v7 + 8) = (unsigned int)*(int *)(v194 + 224) >> 5 & 0x7ffffff, *(float *)((int)&v7 + 4) = ((float *)(*(int *)(v194 + 232) + -4))[*(int *)((int)&v7 + 8)], m_29c >= *(float *)((int)&v7 + 4))) {
            Func_0054b810(0); return;  // RailControlHandler::Detach(RailControlHandler::EDetach)
        }
        ((ELineCollision *)v194)->GetDistances(m_29c, (int)&v12, (int)&v7);
        if (v12 < g_7808f0_f || (*(float *)&v7) < g_7808f0_f) {
            Func_0054b810(0);  // RailControlHandler::Detach(RailControlHandler::EDetach)
            return;
        }
    }
    if (((EControlHandler *)this)->InAction(g_77e9e8)) {
        Func_0054b330();  // RailControlHandler::HC_DoSlideAnim()
    }
    v25 = ((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c4));
    v31 = 0;
    if (((EControlHandler *)this)->InAction(g_77e968)) {
        v133 = K(20) >> 5;
        v137 = 1 << (K(20) & 31);
        v181 = (int)((((int *)(v30 + 148))[v133] & v137) != 0);
        if (!v181) {
            ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9e8, 0, 1, 0);
            v185 = KD(m_240) - g_7808c8_f;
            v189 = v51 * 5e+02f;
            if (v185 < v189) {
                v212 = v185;
            } else {
                v212 = v189;
            }
            m_240 = m_240 - v212;
        }
        EnableSlideEffects(0);
    } else {
        v216 = KD(m_240) - g_7808c8_f;
        v52 = v51 * 5e+02f;
        if (v216 < v52) {
            v88 = v216;
        } else {
            v88 = v52;
        }
        m_240 = m_240 - v88;
        EnableSlideEffects(1);
    }
    *(S12 *)&v123 = *(S12 *)(v30 + 224);
    ((EPhysics *)v30)->SafeSetAbsPosition(((Unk *)((int)this + 0x25c))->Func_00401dc0((int)&v163, ((Unk *)&v123)->Func_00401e80((int)&v127, m_240)), 3, 0);
    *(S12 *)&v167 = *(S12 *)(v30 + 64);
    v176 = ((Unk *)&v167)->Func_00401e20((int)&v172, (int)this + 0x25c);
    m_240 = ((EVec3 *)v176)->Dot(*(const EVec3 *)&v123);
}

// RailControlHandler::HC_DoSlideAnim()
void RailControlHandler::HC_DoSlideAnim()
{
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    int v38;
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
    int v92;
    float v91;
    int v83;
    float v70;
    int v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    float v11;
    S12 v5;

    v70 = *(float *)(g_78bc20 + 0x148);
    v28 = Func_004e5d90();
    Func_004e69c0(v28, 0, "Anims/DartNew/RailSlideUphill.jan", "Anims/DartNew/RailSlide45angle.jan", (int)&v45, (int)&v21, -1.0f);
    if (v45 == 0 || v21 == 0) {
        return;
    }
    v83 = *(int *)(v21 + 48);
    ((ESkeleton *)v83)->deactivatePreceedingAnims((ESkelAnim *)v21);
    ((ESkeleton *)v83)->removeInactiveSkelAnims();
    v92 = v45;
    ((Unk *)v92)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v92, 0);
    ((Bits8<0, 1> *)&*(unsigned char *)(v45 + 72))->v = 1;
    v94 = *(float *)(v45 + 8) / (float)*(int *)(v45 + 64);
    v93 = v21;
    ((Unk *)v93)->Func_00494c10();
    *(float *)(v93 + 8) = (float)*(int *)(v93 + 64) * v94;
    v11 = 0.0f;
    v59 = *(int *)(v28 + 16);
    *(S12 *)&v5 = *(S12 *)((int)this + 0x290);
    if (K(1)) {
        v91 = -Func_0069be00((int)&v5, v59 + 224, v59 + 212);
        v113 = -g_704ae0_f;
        if (v91 > v113) {
            v117 = v91;
        } else {
            v117 = v113;
        }
        v11 = ((v117 < g_704ae0_f ? v117 : 45.0f) + 45.0f) / 9e+01f;
    }
    v39 = v11;
    v153 = *(float *)v45;
    v24 = KD(v39) - v153;
    v19 = v70 * 4.0f;
    v157 = -v19;
    if (v24 > v157) {
        v8 = v24;
    } else {
        v8 = v157;
    }
    v26 = v8 < v19 ? v8 : v19;
    v34 = *(float *)v45;
    v38 = v45;
    ((Unk *)v38)->Func_00494c10();
    *(float *)v38 = v26 + v34;
    v39 = 1.0f;
    v43 = *(float *)v21;
    v102 = KD(v39) - v43;
    v96 = v70 * 2.0f;
    v80 = -v96;
    if (v102 > v80) {
        v85 = v102;
    } else {
        v85 = v80;
    }
    v26 = v85 < v96 ? v85 : v96;
    v106 = *(float *)v21;
    v140 = v21;
    ((Unk *)v140)->Func_00494c10();
    *(float *)v140 = v26 + v106;
}

// RailControlHandler::Debug_ShowTransfers()
void RailControlHandler::Debug_ShowTransfers()
{
    int v153;
    int v117;
    int v113;
    int v94;
    S12 v93;
    int v92;
    int v91;
    unsigned char v83;
    S12 v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S12 v21;
    S8 v11;
    float v5;

    v28 = 1;
    *(char *)((char *)&v11 + 7) = 0;
    v94 = Func_004e5d90();
    v113 = *(int *)(v94 + 16);
    v26 = ((EVec3 *)(v113 + 200))->Dot(*(const EVec3 *)((int)this + 0x268)) > 0.0f ? true : false;
    ((Unk *)*(int *)(m_230 + 104))->Func_00431dc0((int)&v21, m_29c, 0);
    v117 = *(int *)(m_230 + 12);
    if (EScriptObject::CallMethodf(v117, "getSideDismountPos", "iif/fe", 1, v26, m_29c, (int)&v5, (int)&v11) && (*(int *)&v11) != 0) {
        ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_00431dc0((int)&v70, v5, 0);
        v59 = ((ELineCollision *)*(int *)((*(int *)&v11) + 104))->ParametricToSegment(v5, *(float *)&v45, 0);
        v39 = ((ELineCollision *)*(int *)((*(int *)&v11) + 104))->IsSkipped(v59);
        ((Unk *)g_78bc1c)->Func_00418c90((int)&v21, (int)&v70, v39 ? (int)&g_791528_c : (int)&g_791508_c, 0);
    }
    v153 = *(int *)(m_230 + 12);
    if (EScriptObject::CallMethodf(v153, "getSideDismountPos", "iif/fe", 0, v26, m_29c, (int)&v5, (int)&v11) && (*(int *)&v11) != 0) {
        ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_00431dc0((int)&v93, v5, 0);
        v92 = ((ELineCollision *)*(int *)((*(int *)&v11) + 104))->ParametricToSegment(v5, *(float *)&v91, 0);
        v83 = ((ELineCollision *)*(int *)((*(int *)&v11) + 104))->IsSkipped(v92);
        ((Unk *)g_78bc1c)->Func_00418c90((int)&v21, (int)&v93, v83 ? (int)&g_791528_c : (int)&g_791508_c, 0);
    }
}

// RailControlHandler::Detach(RailControlHandler::EDetach)
void RailControlHandler::Detach(int a0)
{
    int v240;
    int v156;
    int v152;
    float v118;
    int v114;
    int v110;
    unsigned char v67;
    unsigned char v58;
    unsigned char v56;
    unsigned char v54;
    int v48;
    int v46;
    float v209;
    int v205;
    int v201;
    unsigned char v176;
    unsigned char v172;
    unsigned char v167;
    unsigned char v163;
    int v127;
    int v123;
    S12 v88;
    float v52;
    float v189;
    int v185;
    float v181;
    S12 v137;
    unsigned char v133;
    unsigned char v31;
    unsigned char v25;
    unsigned char v12;
    int v7;

    switch (a0) {
    case 0:
        if (((EControlHandler *)this)->InAction(g_77e968)) {
            v123 = Func_004e5d90();
            v7 = *(int *)(v123 + 16);
            ((EPhysics *)v7)->AddEffectiveAnimationVelocity();
            ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
        }
        break;
    case 1:
    case 2:
    case 3:
        if ((v12 = UpdateRailInfo(), UNUSED(K(1)), UNUSED(K(1)), v12) && Func_0054bad0(a0)) {
            if (a0 == 1) {
                v46 = Func_004e5d90();
                v209 = 0.0f;
                v205 = 0;
                v201 = -1;
                v176 = 0;
                v172 = 0;
                v127 = 0;
                m_2bc = ((EMeshEntity *)v46)->LoadAnim("anims/dartnew/RailTumbleLeft.jan", 0.0f, 0, (int)&v209);
            } else {
                v152 = Func_004e5d90();
                v118 = 0.0f;
                v114 = 0;
                v110 = -1;
                v67 = 0;
                v58 = 0;
                v48 = 0;
                m_2bc = ((EMeshEntity *)v152)->LoadAnim("anims/dartnew/RailTumbleRight.jan", 0.0f, 0, (int)&v118);
            }
            if (m_2bc != 0) {
                v52 = (float)*(int *)(m_2bc + 64) / 3e+01f;
                v189 = m_2b8 - m_2b4;
                v156 = m_2bc;
                ((Unk *)v156)->Func_00494c10();
                *(float *)(v156 + 76) = KD(v52) / v189;
            }
            return;
        }
        v181 = a0 == 2 ? 1.0f : a0 == 1 ? -1.0f : 0.0f;
        if (a0 != 3) {
            EControlHandler::Detach_DisableAirControl(1.0f);
        }
        ((EControlHandler *)this)->Detach_DisableAttach(0.5f);
        v240 = Func_004e5d90();
        v185 = *(int *)(v240 + 16);
        *(S12 *)&v137 = *(S12 *)(v185 + 104);
        ((Unk *)&v137)->Func_004130b0(((Unk *)(v185 + 212))->Func_00401e80((int)&v88, (float)(v181 * 4e+02f)));
        *(S12 *)(v185 + 104) = *(S12 *)&v137;
        ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e968, 0, 1, 0);
    }
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    Space<12>();
}

bool RailControlHandler::Func_0054bad0(int a0)
{
    int v38;
    float v34;
    float v24;
    S20 v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    int v93;
    S12 v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    unsigned char v39;
    int v28;
    int v26;
    unsigned char v21;
    float v11;
    float v5;

    v157 = Func_004e5d90();
    v83 = *(int *)(v157 + 16);
    if (a0 == 3) {
        return false;
    }
    v21 = a0 == 1;
    v39 = ((EVec3 *)(v83 + 200))->Dot(*(const EVec3 *)((int)this + 0x268)) > 0.0f ? true : false;
    v70 = m_29c;
    v8 = *(int *)(m_230 + 12);
    if (!EScriptObject::CallMethodf(v8, "getSideDismountPos", "iif/fe", v21, v39, v70, (int)&v59, (int)&v26)) {
        return false;
    }
    if (v26 == 0) {
        return false;
    }
    v11 = -1.0f;
    ((EEntity *)m_230)->GetValue_004217f0("fJumpTime", *(float *)&v11);
    if (v11 <= 0.0f) {
        ((Unk *)*(int *)(v26 + 104))->Func_00431dc0((int)&v92, v59, 0);
        *(S12 *)&v113 = *(S12 *)(v83 + 64);
        v91 = ((Unk *)((Unk *)&v113)->Func_00401e20((int)&v117, (int)&v92))->Func_004134e0();  // EVec3::Length
        v11 = 1.0f / *(float *)g_77edd8 * v91;
        if (v11 > 1.0f) {
            v24 = v11;
            __asm { fld v24
            fsqrt
            fstp v24 }
            v11 = v24;
        }
    }
    *(S12 *)&v153 = *(S12 *)(v83 + 104);
    v34 = ((EVec3 *)&v153)->Dot(*(const EVec3 *)((int)this + 0x268));
    v5 = v34 * v11 + v70;
    v38 = *(int *)(m_230 + 12);
    if (!EScriptObject::CallMethodf(v38, "getSideDismountPos", "iif/fe", v21, v39, v5, (int)&v45, (int)&v28)) {
        return false;
    }
    if (v26 == 0 || v26 != v28) {
        return false;
    }
    v94 = ((ELineCollision *)*(int *)(v28 + 104))->ParametricToSegment(v45, *(float *)&v93, 0);
    if (((ELineCollision *)*(int *)(v28 + 104))->IsSkipped(v94)) {
        return false;
    }
    m_2a4 = v70;
    m_2a8 = v5;
    m_2ac = v59;
    m_2b0 = v45;
    m_2b4 = KD(*(double *)(g_78bc20 + 0x150));
    m_2b8 = m_2b4 + v11;
    m_2a0 = v26;
    return true;
}

int Class_0054be00::Func_0054be00()
{
    int v5;

    ((Unk *)((int)this + 0x124))->Func_004ea720();  // EControlState::EControlState
    m_13 = 0;
    m_19 = 0;
    m_1a = 0;
    m_12 = 1;
    m_16 = 0;
    m_5 = 0;
    m_17 = 0;
    m_18 = 0;
    m_8 = 0;
    m_11 = 0;
    m_120 = 0;
    m_0 = 0;
    Func_006ed06e((int)this + 27, 0, 255);  // msvcr90.dll!memset
    m_14 = 0;
    m_15 = 0;
    Func_0054beb0();
    return (int)this;
}

void Class_0054be00::Func_0054beb0()
{
}

void Class_0054bec0::Func_0054bec0(int a0)
{
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = (int)strrchr((const char *)a0, 47);
    if (v5 != 0) {
        v5 = v5 + 1;
    } else {
        v5 = a0;
    }
    (int)strncpy((char *)(int)&v21, (const char *)v5, 255);
    *(char *)((char *)&v21 + 254) = 0;
    v26 = (int)strchr((const char *)(int)&v21, 46);
    if (v26 != 0) {
        *(unsigned char *)v26 = 0;
    }
    ((ERecordPlayback *)this)->initRecordAttractMode((int)&v21);
    ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->AttractModeLoadTable((const char *)a0);
}

// ERecordPlayback::initRecordAttractMode(char const*)
void ERecordPlayback::initRecordAttractMode(const char *str)
{
    int v157;
    int v153;
    int v117;
    double v113;
    int v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v11 = (int)strrchr((const char *)str, 92);
    if (v11 != 0) {
        v11 = v11 + 1;
        v91 = *(int *)v11;
        v83 = 0;
    } else {
        v91 = *(int *)str;
        v83 = 0;
    }
    _snprintf((char *)(int)&v28, 255, "d:\\workresource\\InputRecord\\%s_RlsBuild.paf", (int)&v91);
    *(char *)((char *)&v28 + 254) = 0;
    if (m_1a == 1) {
        StopPlayback();
    }
    Close();
    m_120 = ((V0_iiii *)g_781d90)->Call((int)&v28, 0xb00, 9);
    m_0 = ((V0_isii *)g_781d90)->Call("RecLog.txt", 0xb00, 4);
    if (m_120 == 0) {
        m_13 = 1;
        m_19 = 0;
        return;
    } else {
        m_19 = 1;
    }
    v39 = (int)strrchr((const char *)str, 92);
    if (v39 != 0) {
        v39 = v39 + 1;
    } else {
        v39 = (int)str;
    }
    v21 = strlen((const char *)v39);
    v92 = m_120;
    ((V3_iii *)v92)->Call((int)&v21, K(4) * K(1));
    v94 = v21;
    v93 = m_120;
    ((V3_iii *)v93)->Call(v39, K(1) * v94);
    v5 = *(double *)(g_78bc20 + 0x150) * 1e+03f;
    v113 = *(double *)(g_78bc20 + 0x150);
    v5 = v113;
    v117 = m_120;
    ((V3_iii *)v117)->Call((int)&v5, K(4) * K(1));
    v157 = g_78bc20 + 0x190;
    v153 = m_120;
    ((V3_iii *)v153)->Call(v157, K(4) * K(1));
    m_18 = 1;
    reset();
}
