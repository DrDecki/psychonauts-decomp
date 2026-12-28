// First pass, TightropeControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_70f194_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern double g_703698_d;
extern float g_703fb8_f;
extern float g_70f248_f;
extern float g_70f24c_f;
extern float g_70f250_f;
extern float g_70f254_f;
extern float g_7809dc_f;
extern float g_7809e0_f;
extern float g_7809e4_f;
extern float g_7809e8_f;
extern float g_7809ec_f;
extern float g_780a18_f;
extern float g_780a1c_f;
extern float g_780a20_f;
extern float g_780a24_f;
extern float g_780a28_f;
extern int g_77e8fc;
extern int g_77e930;
extern int g_77e968;
extern int g_77e9ec;
extern int g_77ea00;
extern int g_77ecfc;
extern int g_78bc20;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X1_iisd {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, double);
};
struct X1_iisi {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, int);
};
struct V2_ii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040da60(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    float Func_00413530();
    int Func_004156d0(int);
    int Func_00431dc0(int, float, int);
    int Func_00432a00(int, float);
    int Func_00432ca0(int, float);
    int Func_00433e50(int, int);
    int Func_0045aaa0(int, float);
    int Func_0046a200(int, int);
    int Func_0046cbb0(int);
    int Func_00494c10();
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_0055e590();
    int Func_0055e5a0();
    int Func_0055e5b0();
    int Func_0055e5d0(int);
    int Func_0055fc40(int, float, float);
    int Func_00610420(int, float);
    int Func_00692bb0(int);
};

int Func_004135c0(int, float, int);
int Func_004e69c0(int, int, const char *, const char *, int, int, float);
float Func_00560570(float, float, float, float, float);
int Func_00560620(int, int, int, float, float, float);
int Func_0069bf40(int, int, int, int);
float NormalizeAngle(float);

class Class_0055fc40 : public Unk {
public:
    int Func_0055fc40(int a0, float a1, float a2);

    char pad0[0x230];
    int m_230;
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int CheckForSplines(int, int, int);
    int Construct(GameApp *);
    bool Deactivate();
    int Detach_IgnoreEntity(EEntity *, float);
    bool InAction(int);
    static bool InActions(int, int, int, int, int);
    int LevelInit();
};

class EDomain : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
};

class EEntity : public Unk {
public:
    int CheckForIntersection_00422280(const ESphere &, EHitResult *);
    unsigned char GetValue_004217f0(const char *, float &);
};

class ELineCollision : public Unk {
public:
    float DistanceToParametric(float);
    int GetDistances(float, int, int);
    float GetT_00430620(const EHitResult &);
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    bool SafeSetAbsPosition(int, int, int);
    unsigned char SetAbsPosition(int, int);
    unsigned char SetAbsTrans(const EMat4 &, unsigned int);
    unsigned char SetRelRotation(int, int);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int);
};

class EScriptVM : public Unk {
public:
    int GetLevelScriptObject();
};

class ESkeleton : public Unk {
public:
    int deactivatePreceedingAnims(ESkelAnim *);
    int removeInactiveSkelAnims();
};

class ETightropeControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_0055e590();
    int Func_0055e5a0();
    int Func_0055e5b0();
    int Func_0055e5d0(int a0);
    void LevelInit();
    void CleanupReferences();
    unsigned char Activate(void *a0);
    bool Deactivate();
    float HC_Move(float a0);
    unsigned char SnapToSpline(float a0, float a1);
    bool SnapToSpline1(float a0);
    bool PostHandleControls_Internal(Input &input);
    void InterpolateToSpline(float a0);
    int SetT(float a0);
    unsigned char Detach(bool a0);
    int DrawDebug(DisplayTextHelper &displayTextHelper);
    unsigned char Detach(int);
    void Zero9_005607a0(float *p);
    void Part_005607a0_9(int &a, int &b, int p);

    int m_0;
    char pad4[0x22c];
    int m_230;
    int m_234;
    float m_238;
    float m_23c;
    unsigned char m_240;
    unsigned char m_241;
    unsigned char m_242;
    unsigned char m_243;
};

class ETightropeEntity : public Unk {
public:
    int AddVelocity(const EVec3 &);
    int SetParametricPos(float, const EVec3 &);
    int SetRazPosition(float);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// ETightropeControlHandler::ETightropeControlHandler(GameApp*)
int ETightropeControlHandler::Construct(GameApp *gameApp)
{
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70f194_c;
    m_230 = 0;
    v5 = (int)this + 0x244;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x250;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x25c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

int ETightropeControlHandler::Func_0055e590()
{
    return 7;
}

int ETightropeControlHandler::Func_0055e5a0()
{
    return (int)"Tightrope";
}

int ETightropeControlHandler::Func_0055e5b0()
{
    return m_230;
}

int ETightropeControlHandler::Func_0055e5d0(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETightropeControlHandler::LevelInit()
void ETightropeControlHandler::LevelInit()
{
    ((EControlHandler *)this)->LevelInit();
    m_230 = 0;
    m_234 = 0;
}

// ETightropeControlHandler::CleanupReferences()
void ETightropeControlHandler::CleanupReferences()
{
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}

// ETightropeControlHandler::Activate(void*)
unsigned char ETightropeControlHandler::Activate(void *a0)
{
    S8 v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    int v148;
    float v144;
    int v140;
    int v106;
    float v102;
    float v96;
    float v85;
    S12 v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    unsigned char v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    unsigned char v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    ((EControlHandler *)this)->Activate(a0);
    m_241 = 1;
    m_243 = 0;
    m_23c = 0.0f;
    m_230 = (int)a0;
    v94 = *(int *)(m_230 + 16);
    m_234 = v94;
    v113 = Func_004e5d90();
    v21 = *(int *)(v113 + 16);
    v157 = v21 + 148;
    v153 = K(0) >> 5;
    v117 = 1 << (K(0) & 31);
    ((int *)v157)[v153] = ~v117 & ((int *)v157)[v153];
    v24 = v21 + 148;
    v19 = K(52) >> 5;
    v8 = 1 << (K(52) & 31);
    ((int *)v24)[v19] = ((int *)v24)[v19] | v8;
    v34 = TlsGetValue(g_795868);
    if (v34 != (int)&g_795870_c) {
        v38 = 0;
    }
    if (v34 != 0) {
        v43 = v34;
        goto L_55e7b8;
    }
    v43 = (int)&g_795870_c;
    L_55e7b8:;
    ((Unk *)&v11)->Func_00408d40(v43);
    v5 = ((EControlHandler *)this)->CheckForSplines(0, m_230, 0);
    if (v5 == 0) {
        v59 = 0;
        ((Unk *)&v11)->Func_00408db0();
        return v59;
    }
    SetT(((ELineCollision *)*(int *)(v5 + 4))->GetT_00430620(*(const EHitResult *)v5));
    *(S12 *)&v70 = *(S12 *)(v21 + 64);
    ((ETightropeEntity *)m_230)->SetParametricPos(m_238, *(const EVec3 *)&v70);
    m_240 = ((EVec3 *)((int)this + 0x244))->Dot(*(const EVec3 *)(v21 + 200)) > 0.0f ? 1 : 0;
    if (((EControlHandler *)this)->InAction(g_77e8fc)) {
        m_242 = 1;
        v106 = v21 + 212;
        v102 = -*(float *)v106;
        v96 = -*(float *)(v106 + 4);
        v85 = -*(float *)(v106 + 8);
        v92 = v102;
        v91 = v96;
        v83 = v85;
        m_240 = ((EVec3 *)((int)this + 0x244))->Dot(*(const EVec3 *)&v92) > 0.0f ? 1 : 0;
    } else {
        ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77ea00, 0, 1, 0);
    }
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v26 = *(S12 *)(v21 + 104);
    v140 = m_230 + 0x138;
    v144 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)v140);
    v45 = v144 * g_7809dc_f;
    v148 = m_234 + 224;
    v190 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)v148);
    v39 = v190 * g_7809e4_f;
    v194 = -g_7809e0_f;
    if (v45 > v194) {
        v198 = v45;
    } else {
        v198 = v194;
    }
    v45 = v198 < g_7809e0_f ? v198 : g_7809e0_f;
    v223 = -g_7809e8_f;
    if (v39 > v223) {
        v227 = v39;
    } else {
        v227 = v223;
    }
    v39 = v227 < g_7809e8_f ? v227 : g_7809e8_f;
    ((ETightropeEntity *)m_230)->AddVelocity(*(const EVec3 *)&v45);
    *(S12 *)(v21 + 104) = g_7952b8_v3;
    v93 = 1;
    ((Unk *)&v11)->Func_00408db0();
    return v93;
}

// ETightropeControlHandler::Deactivate()
bool ETightropeControlHandler::Deactivate()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v28 = v11 + 148;
    v26 = K(52) >> 5;
    v21 = 1 << (K(52) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    if (m_230 != 0) {
        v39 = m_230;
        ((ETightropeEntity *)v39)->SetRazPosition(-1.0f);
        m_230 = 0;
    }
    m_234 = 0;
    return true;
}

// ETightropeControlHandler::HC_Move(float)
float ETightropeControlHandler::HC_Move(float a0)
{
    float v236;
    float v232;
    float v227;
    int v223;
    float v198;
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
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    int v26;
    float v21;
    int v11;
    unsigned char v5;

    v39 = *(float *)(g_78bc20 + 0x148);
    if (a0 < 0.5f) {
        v21 = 0.0f;
    } else {
        if (a0 < 0.9f) {
            v8 = (a0 - 0.5f) / 0.4f;
            v21 = K(1.0f) < v8 ? 1.0f : v8;
        } else {
            v21 = 1.0f;
        }
    }
    v5 = 0;
    v19 = g_78bc20 + 0x9a34;
    v26 = ((EScriptVM *)v19)->GetLevelScriptObject();
    if (v26 != 0) {
        v45 = 0;
        ((EScriptObject *)v26)->GetTableValue_005cb440("bUseLOAnims", (int)&v45);
        if (v45 == 1) {
            v5 = 1;
        }
    }
    if (v5) {
        Func_004e69c0(Func_004e5d90(), 1, "anims/DartNew/LO/TightropeWalk.jan", "anims/DartNew/LO/TightropeRun.jan", (int)&v28, (int)&v11, 0.5f);
    } else {
        Func_004e69c0(Func_004e5d90(), 1, "anims/DartNew/TightropeWalk.jan", "anims/DartNew/TightropeRun.jan", (int)&v28, (int)&v11, 0.5f);
    }
    if (v28 == 0 || v11 == 0) {
        return 0.0f;
    }
    v34 = *(float *)(v28 + 8) / (float)*(int *)(v28 + 64);
    v24 = v11;
    ((Unk *)v24)->Func_00494c10();
    *(float *)(v24 + 8) = (float)*(int *)(v24 + 64) * v34;
    v70 = 6.0f;
    v38 = *(float *)v28;
    v96 = KD(1.0f - v21) - v38;
    v85 = v39 * v70;
    v43 = -v85;
    if (v96 > v43) {
        v80 = v96;
    } else {
        v80 = v43;
    }
    v83 = v80 < v85 ? v80 : v85;
    v102 = *(float *)v11;
    v148 = 1.0f - v102;
    v144 = v39 * v70;
    v106 = -v144;
    if (v148 > v106) {
        v140 = v148;
    } else {
        v140 = v106;
    }
    v59 = v140 < v144 ? v140 : v144;
    v190 = *(float *)v28;
    v194 = v28;
    ((Unk *)v194)->Func_00494c10();
    *(float *)v194 = v83 + v190;
    v198 = *(float *)v11;
    v223 = v11;
    ((Unk *)v223)->Func_00494c10();
    *(float *)v223 = v59 + v198;
    v227 = *(float *)v11;
    if (v227 == 1.0f) {
        v91 = *(int *)(v11 + 48);
        ((ESkeleton *)v91)->deactivatePreceedingAnims((ESkelAnim *)v11);
        ((ESkeleton *)v91)->removeInactiveSkelAnims();
    }
    v92 = v39 * 3e+01f;
    v93 = (float)(v92 / (float)*(int *)(v11 + 64)) * v21 + (float)(v92 / (float)*(int *)(v28 + 64)) * (1.0f - v21);
    *(float *)(v28 + 8) = (float)*(int *)(v28 + 64) * v93 + *(float *)(v28 + 8);
    *(float *)(v11 + 8) = (float)*(int *)(v11 + 64) * v93 + *(float *)(v11 + 8);
    while ((float)*(int *)(v28 + 64) < *(float *)(v28 + 8)) {
        *(float *)(v28 + 8) = *(float *)(v28 + 8) - (float)*(int *)(v28 + 64);
    }
    while ((float)*(int *)(v11 + 64) < *(float *)(v11 + 8)) {
        *(float *)(v11 + 8) = *(float *)(v11 + 8) - (float)*(int *)(v11 + 64);
    }
    v117 = g_70f254_f * v21 + g_70f250_f * ((double)1.0f - v21);
    if (v117 > m_23c) {
        v232 = v39 * g_70f24c_f + m_23c;
        m_23c = v117 < v232 ? v117 : v232;
    } else {
        v236 = m_23c - v39 * g_70f248_f;
        m_23c = v117 > v236 ? v117 : v236;
    }
    v153 = m_23c * v39 * (m_240 ? 1.0f : -1.0f);
    v94 = *(int *)(m_230 + 104);
    ((ELineCollision *)v94)->GetDistances(m_238, (int)&v157, (int)&v113);
    return ((ELineCollision *)v94)->DistanceToParametric((float)(v157 + v153));
}

int Class_0055fc40::Func_0055fc40(int a0, float a1, float a2)
{
    S12 v83;
    float v70;
    S28 v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    int v11;
    S12 v5;

    v45 = Func_004e5d90();
    v11 = *(int *)(v45 + 16);
    ((Unk *)m_230)->Func_00610420((int)&v5, a1);
    *(S12 *)&v21 = *(S12 *)(v11 + 64);
    *(S12 *)&v5 = *(S12 *)((Unk *)((Unk *)&v5)->Func_00401e20((int)&v26, (int)&v21))->Func_0045aaa0((int)&v28, a2);
    ((Unk *)&v5)->Func_00413100(Func_004135c0((int)&v39, (v70 = ((EVec3 *)&v5)->Dot(*(const EVec3 *)(v11 + 224))), v11 + 224));
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

// ETightropeControlHandler::SnapToSpline(float, float)
unsigned char ETightropeControlHandler::SnapToSpline(float a0, float a1)
{
    S12 v153;
    float v117;
    S16 v113;
    A64 v94;
    A64 v93;
    int v92;
    int v91;
    A64 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v26;
    S16 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    if (!((EControlHandler *)this)->InAction(g_77e8fc)) {
        Func_0069bf40((int)&v21, v11 + 200, (int)this + 0x244, v11 + 224);
        v26 = (*(float *)((int)&v21 + 12));
        *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
        if (v26 > 9e+01f) {
            (*(float *)((int)&v21 + 12)) = NormalizeAngle(((*(float *)((int)&v21 + 12)) + 1.8e+02f));
        }
        v39 = a1 * 6.0f * (*(float *)((int)&v21 + 12));
        v45 = -v39;
        if ((*(float *)((int)&v21 + 12)) > v45) {
            v59 = (*(float *)((int)&v21 + 12));
        } else {
            v59 = v45;
        }
        if (v59 < v39) {
            v70 = v59;
        } else {
            v70 = v39;
        }
        (*(float *)((int)&v21 + 12)) = v70;
        memcpy((void *)&v83, (void *)&g_7933e0_c, 64);
        ((Unk *)&v83)->Func_00692bb0((int)&v21);
        if (*(int *)(v11 + 184) != 0) {
            v91 = *(int *)(v11 + 184);
        } else {
            v91 = v11 + 16;
        }
        v92 = v91;
        ((EMat4 *)v92)->GetRotation((int)&v93);
        ((Unk *)&v83)->Func_00433e50((int)&v94, (int)&v93);
        ((EPhysics *)v11)->SetRelRotation((int)&v94, 0);
    }
    *(int *)((int)&v113 + 12) = *(int *)(m_230 + 104);
    if (a0 <= 0.0f || (*(int *)((int)&v113 + 8) = (unsigned int)*(int *)(*(int *)((int)&v113 + 12) + 224) >> 5 & 0x7ffffff, *(float *)((int)&v113 + 4) = ((float *)(*(int *)(*(int *)((int)&v113 + 12) + 232) + -4))[*(int *)((int)&v113 + 8)], a0 >= *(float *)((int)&v113 + 4))) {
        return Detach(0);
    }
    ((ELineCollision *)*(int *)((int)&v113 + 12))->GetDistances(a0, (int)&v117, (int)&v113);
    if (v117 < g_780a18_f || (*(float *)&v113) < g_780a18_f) {
        Func_0055fc40((int)&v153, a0, a1);
        return Detach(0);
    }
    if (SnapToSpline1(a0)) {
        SetT(a0);
    }
}

// ETightropeControlHandler::SnapToSpline1(float)
bool ETightropeControlHandler::SnapToSpline1(float a0)
{
    S20 v43;
    S60 v38;
    S60 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    float v93;
    float v92;
    float v91;
    int v83;
    S20 v70;
    int v59;
    S48 v45;
    S60 v39;
    S60 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v157 = Func_004e5d90();
    v94 = *(int *)(v157 + 16);
    *(S12 *)&v93 = *(S12 *)(v94 + 64);
    ((Unk *)m_230)->Func_00610420((int)&v26, a0);
    if ((unsigned char)(v93 == v26 && v92 == v21 && v91 == v11 ? 1 : 0)) {
        return true;
    }
    if (((EPhysics *)v94)->SafeSetAbsPosition(((Unk *)m_230)->Func_00610420((int)&v113, a0), 0, 1)) {
        return true;
    }
    v8 = *(int *)(g_78bc20 + 0x1cc);
    v19 = *(int *)v8;
    v24 = *(int *)(v19 + 0x168);
    v83 = v24;
    ((Unk *)&v70)->Func_004156d0(Func_004e5d90());
    ((Unk *)(v94 + 224))->Func_00401e80((int)&v5, 6e+01f);
    ((Unk *)&v70)->Func_0046cbb0(((Unk *)&v26)->Func_00401dc0((int)&v117, (int)&v5));
    if (((EDomain *)v83)->CheckForCollision(*(ECollide *)&v70)) {
        return false;
    }
    ((Unk *)&v70)->Func_0040da60(((Unk *)&v26)->Func_00401dc0((int)&v153, (int)&v5), (int)&v26);
    ((EDomain *)v83)->CheckForCollision(*(ECollide *)&v70);
    ((EPhysics *)v94)->SetAbsPosition((int)&v59, 1);
    return true;
}

// ETightropeControlHandler::PostHandleControls_Internal(Input&)
bool ETightropeControlHandler::PostHandleControls_Internal(Input &input)
{
    return SnapToSpline1(m_238);
}

// ETightropeControlHandler::InterpolateToSpline(float)
void ETightropeControlHandler::InterpolateToSpline(float a0)
{
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    unsigned char v83;
    A64 v70;
    A64 v59;
    float v45;
    S16 v39;
    S12 v28;
    float v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v21 = 0;
    if (!((EControlHandler *)this)->InAction(g_77e8fc)) {
        if (m_240) {
            v26 = 1.0f;
        } else {
            v26 = -1.0f;
        }
        ((Unk *)((int)this + 0x244))->Func_00401e80((int)&v28, v26);
        Func_0069bf40((int)&v39, v11 + 200, (int)&v28, v11 + 224);
        v45 = Func_00560570(0.0f, (*(float *)((int)&v39 + 12)), a0, g_780a24_f, g_780a28_f);
        if (v45 == (*(float *)((int)&v39 + 12))) {
            v21 = 1;
        }
        (*(float *)((int)&v39 + 12)) = v45;
        memcpy((void *)&v59, (void *)&g_7933e0_c, 64);
        ((Unk *)&v59)->Func_00692bb0((int)&v39);
        ((Unk *)(v11 + 16))->Func_00433e50((int)&v70, (int)&v59);
        memcpy((void *)&v59, (void *)&v70, 64);
        ((EPhysics *)v11)->SetAbsTrans(*(const EMat4 *)&v59, 11);
    }
    v83 = 0;
    ((Unk *)m_230)->Func_00610420((int)&v91, m_238);
    *(S12 *)&v92 = *(S12 *)(v11 + 64);
    Func_00560620((int)&v93, (int)&v92, (int)&v91, a0, g_780a1c_f, g_780a20_f);
    if (((Unk *)((Unk *)&v93)->Func_00401e20((int)&v94, (int)&v91))->Func_00413530() < 2.0f) {
        v83 = 1;
    }
    if (!((EPhysics *)v11)->SafeSetAbsPosition((int)&v93, 3, 0)) {
        v83 = 0;
    }
    if (v83 && v21) {
        m_241 = 0;
    }
}

float Func_00560570(float a0, float a1, float a2, float a3, float a4)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = KD(a1) - a0;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v5 = v21;
    v26 = v5 * a3;
    if (v26 > a4) {
        v28 = v26;
    } else {
        v28 = a4;
    }
    v11 = a2 * v28;
    if (v5 < v11) {
        v39 = v5;
    } else {
        v39 = v11;
    }
    v5 = v39;
    if (a1 > a0) {
        v45 = a0 + v5;
        return v45;
    } else {
        v59 = a0 - v5;
        return v59;
    }
}

int Func_00560620(int a0, int a1, int a2, float a3, float a4, float a5)
{
    float v70;
    float v59;
    S24 v45;
    float v39;
    S32 v28;
    S12 v26;
    float v21;
    float v11;
    S12 v5;

    ((Unk *)a2)->Func_00401e20((int)&v5, a1);
    v11 = ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    v39 = v11 * a4;
    if (v39 > a5) {
        v59 = v39;
    } else {
        v59 = a5;
    }
    v21 = a3 * v59;
    if (v11 < v21) {
        v70 = v11;
    } else {
        v70 = v21;
    }
    v11 = v70;
    ((Unk *)a1)->Func_00401dc0(a0, ((Unk *)&v5)->Func_00401e80((int)&v26, v11));
    return a0;
}

// ETightropeControlHandler::SetT(float)
int ETightropeControlHandler::SetT(float a0)
{
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = *(int *)(m_230 + 104);
    m_238 = a0;
    *(S12 *)((int)this + 0x244) = *(S12 *)((Unk *)v5)->Func_00432a00((int)&v11, m_238);
    *(S12 *)((int)this + 0x250) = *(S12 *)((Unk *)v5)->Func_00431dc0((int)&v21, m_238, 0);
    *(S12 *)((int)this + 0x25c) = *(S12 *)((Unk *)v5)->Func_00432ca0((int)&v26, m_238);
    return ((ETightropeEntity *)m_230)->SetRazPosition(m_238);
}

inline void ETightropeControlHandler::Zero9_005607a0(float *p)
{
    p[2] = 0.0f;
    p[1] = 0.0f;
    p[0] = 0.0f;
}

inline void ETightropeControlHandler::Part_005607a0_9(int &a, int &b, int p)
{
    a = 0xca1771;
    b = p;
}

// ETightropeControlHandler::Detach(bool)
unsigned char ETightropeControlHandler::Detach(bool a0)
{
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    S12 v96;
    int v85;
    int v80;
    int v43;
    int v38;
    float v34;
    float v24;
    float v19;
    EVec2 v8;
    float v153;
    S12 v117;
    S16 v113;
    S40 v94;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    S12 v21;
    float v11;
    int v5;

    v85 = Func_004e5d90();
    v5 = *(int *)(v85 + 16);
    if (m_230 != 0) {
        *(S12 *)&v26 = *(S12 *)(v5 + 64);
        ((Unk *)*(int *)(m_230 + 104))->Func_00431dc0((int)&v21, m_238, 0);
        v102 = ((Unk *)&v26)->Func_00401e20((int)&v117, (int)&v21);
        v11 = ((EVec3 *)v102)->Dot(*(const EVec3 *)(v5 + 224));
        if (v11 < 0.0f) {
            v28 = 2.8e+02f;
            v70 = 1.1e+03f;
            v106 = v28 * *(float *)g_77ecfc;
            *(int *)&v106 = *(int *)&v106 & 0x7fffffff;
            v45 = v106;
            v83 = v45;
            v140 = -v11 * *(float *)g_77ecfc;
            *(int *)&v140 = *(int *)&v140 & 0x7fffffff;
            v83 = v83 + v140;
            v144 = (double)g_7809ec_f * -v11;
            v148 = (v144 < g_703fb8_f ? v144 : 3e+02f) * *(float *)g_77ecfc;
            *(int *)&v148 = *(int *)&v148 & 0x7fffffff;
            v83 = v83 + v148;
            v190 = v83 * g_703698_d;
            __asm { fld v190
            fsqrt
            fstp v190 }
            v59 = v190;
            v59 = v59 - v70;
            v39 = 1.0f;
            ((EEntity *)m_230)->GetValue_004217f0("fSpringiness", *(float *)&v39);
            v8.Set(0.0f, v59 * v39);
            v153 = 0.0f;
            ((Unk *)(v5 + 104))->Func_004130b0((int)&v8);
        }
    }
    if (m_230 != 0 && a0) {
        ((Unk *)v5)->Func_0046a200((int)&v113, 0);
        Zero9_005607a0((float *)((int)&v94 + 24));
        if ((((EEntity *)m_230)->CheckForIntersection_00422280(*(const ESphere *)&v113, (EHitResult *)&v94)) && Slot(*(int *)v94.m[1]) == m_230) {
            v34 = 0.0f;
            v24 = 0.0f;
            v19 = 0.0f;
            *(S12 *)(v5 + 104) = *(S12 *)&v34;
            Part_005607a0_9(v80, v43, m_230);
            v38 = (int)&v94;
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)5, (void *)&v80);
        } else {
            ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
            goto L_560b0b;
        }
    } else {
        L_560b0b:;
        if (m_230 != 0) {
            ((EControlHandler *)this)->Detach_IgnoreEntity((EEntity *)(m_230), 0.3f);
        }
        if (!EControlHandler::InActions((int)this, g_77e9ec, g_77e968, g_77e930, 0)) {
            ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
        }
        return ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
}

// ETightropeControlHandler::DrawDebug(DisplayTextHelper&)
int ETightropeControlHandler::DrawDebug(DisplayTextHelper &displayTextHelper)
{
    ((X1_iisi *)&displayTextHelper)->Call(0, "%s", m_230 != 0 ? (int)Enum(*(int *)(m_230 + 32)) : (int)"nil");
    ((X1_iisd *)&displayTextHelper)->Call(140, "t: %.2f", m_238);
    return ((V2_ii *)&displayTextHelper)->Call(1);
}
