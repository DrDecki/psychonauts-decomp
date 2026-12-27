// First pass, TKControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S32 { int m[8]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S200 { int m[50]; };

// globals, named after their address
extern char g_70f334_c;
extern char g_78cfa4_c;
extern float g_70f318_f;
extern float g_70f32c_f;
extern int g_77e9ec;
extern int g_77e9f8;
extern int g_78bc20;
extern int g_78c994;
extern int g_78cfb4;
extern unsigned char g_78c990_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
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
struct V32_iiii {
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
    virtual int Call(int, int, int);
};
struct V50_isfii {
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
    virtual int Call(const char *, float, int, int);
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    float Func_00413310();
    int Func_00413410(int);
    int Func_00421e00();
    int Func_0046de70(int);
    int Func_00494c10();
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00507660(int);
    int Func_00560d00();
    int Func_00560d10();
    int Func_00560d20(int);
    int Func_005610b0();
};

float Func_0042e1e0(float);
unsigned char Func_005642a0(int, int, int);
bool Func_00564390(int);

class EBubbleControlHandler : public Unk {
public:
    bool IsPowerReady_Int(int, const char *, const char *, const char *, int);
};

class ECamera : public Unk {
public:
    int SetSecondaryTarget(int, int, int);
    int SetTertiaryTarget(EMeshEntity *);
};

class EControlHandler : public Unk {
public:
    int CleanupReferences();
    int Construct(GameApp *);
    bool Deactivate();
    bool InAction(int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
    int SetEntityFlag(int, int);
    int getSplineController();
};

class ELightManager : public Unk {
public:
    int DeleteLight(ELight *);
    int UnregisterLight(ELight *);
};

class EMeshEntity : public Unk {
public:
    int IsPlayingAnim_0043d0c0(const char *);
    int LoadAnim(const char *, float, int, int);
    int SetAlpha(float, float);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    int Collide_UnsetFlags();
    unsigned char SetAbsRotation_0046f2d0(int, int, int, int);
    int SetFlag(int, int);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int);
};

class EScriptVM : public Unk {
public:
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
};

class ETKControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00560d00();
    int Func_00560d10();
    int Func_00560d20(int a0);
    int Destruct();
    void CleanupReferences();
    void CreateClaws();
    void DestroyClaws();
    void LevelCleanup();
    bool Deactivate();
    bool IsActivationPressed(const Input &input, int a1);
    bool ShouldCancel(const Input &input);
    int GetTKValue(EMeshEntity *meshEntity);
    void PointAtClaw(float a0);
    void LoadMeshes(const char *str);
    void UnloadMeshes(const char *str);
    bool ActivateClaw();
    void SetAmbientPitch(float a0);
    bool IsActivationPressed(int, int);

    int m_0;
    char pad4[0x22c];
    int m_230;
    char pad234[0x8];
    int m_23c;
    int m_240;
    int m_244;
    int m_248;
    char pad24c[0x9];
    unsigned char m_255;
    unsigned char m_256;
    unsigned char m_257;
    unsigned char m_258;
    unsigned char m_259;
    char pad25a[0xe];
    int m_268;
    int m_26c;
    int m_270;
    int m_274;
};

class ETelekinesisEntity : public Unk {
public:
    int LoadMeshes(const char *);
    bool SetState(TKState);
    int UnloadMeshes(const char *);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
    int GetCurrentCamera();
};

// ETKControlHandler::ETKControlHandler(GameApp*)
int ETKControlHandler::Construct(GameApp *gameApp)
{
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70f334_c;
    m_23c = 0;
    m_244 = 0;
    m_248 = 0;
    m_255 = 1;
    m_256 = 1;
    m_257 = 0;
    m_258 = 0;
    m_259 = 0;
    v5 = (int)this + 0x25c;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_268 = 0;
    m_270 = 0;
    memset(&*(S12 *)((int)this + 0x230), 0, 12);
    return (int)this;
}

int ETKControlHandler::Func_00560d00()
{
    return 8;
}

int ETKControlHandler::Func_00560d10()
{
    return (int)"Telekinesis";
}

int ETKControlHandler::Func_00560d20(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETKControlHandler::~ETKControlHandler()
int ETKControlHandler::Destruct()
{
    m_0 = (int)&g_70f334_c;
    Func_005610b0();  // ETKControlHandler::DestroyClaws()
    return Func_004e5d70();
}

// ETKControlHandler::CleanupReferences()
void ETKControlHandler::CleanupReferences()
{
    int v5;

    ((EControlHandler *)this)->CleanupReferences();
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x230))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 0x230))[v5] + 100) & 3) != 0))) {
            ((int *)((int)this + 0x230))[v5] = 0;
        }
    }
    if (m_23c != 0 && Bool((int)((*(int *)(m_23c + 100) & 3) != 0))) {
        m_23c = 0;
    }
    if (m_244 != 0 && Bool((int)((*(int *)(m_244 + 100) & 3) != 0))) {
        m_244 = 0;
    }
    if (m_248 != 0 && Bool((int)((*(int *)(m_248 + 100) & 3) != 0))) {
        m_248 = 0;
    }
    if (m_268 != 0 && Bool((int)((*(int *)(m_268 + 100) & 3) != 0))) {
        m_268 = 0;
    }
    if (m_270 != 0 && Bool((int)((*(int *)(m_270 + 100) & 3) != 0))) {
        m_270 = 0;
    }
}

// ETKControlHandler::CreateClaws()
void ETKControlHandler::CreateClaws()
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S200 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        if (v5 == 0) {
            _snprintf((char *)(int)&v21, 199, "TKClaw");
        } else {
            _snprintf((char *)(int)&v21, 199, "TelekinesisClaw%d", v5);
        }
        *(char *)((char *)&v21 + 199) = 0;
        v39 = *(int *)(g_78bc20 + 0x81a8);
        v28 = ((int (*)(int, int))g_78cfb4)(v39, (int)&v21);
        *(int *)(v28 + 28) = (int)&g_78cfa4_c;
        ((V0_ii *)v28)->Call(v39);
        v26 = v28;
        m_23c = v26;
        v45 = m_23c;
        ((EEntity *)v45)->SetEntityFlag(1, 0);
        v59 = *(int *)(m_23c + 16);
        ((EPhysics *)v59)->SetFlag(1, 0);
        v70 = *(int *)(m_23c + 16);
        ((EPhysics *)v70)->SetFlag(2, 0);
        ((int *)((int)this + 0x230))[v5] = m_23c;
    }
    m_240 = 0;
    m_23c = m_230;
    m_274 = 0;
}

// ETKControlHandler::DestroyClaws()
void ETKControlHandler::DestroyClaws()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x230))[v5] != 0) {
            ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(((int *)((int)this + 0x230))[v5]));
            ((int *)((int)this + 0x230))[v5] = 0;
        }
    }
}

// ETKControlHandler::LevelCleanup()
void ETKControlHandler::LevelCleanup()
{
    S52 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        v11 = ((EEntity *)m_23c)->getSplineController();
        ((Unk *)v11)->Func_00507660(0);  // ESplineController::setPath
        SetAt<Bits8<0, 1>, 4>(v11, 0);
    }
}

// ETKControlHandler::Deactivate()
bool ETKControlHandler::Deactivate()
{
    unsigned char v38;
    int v34;
    int v24;
    float v19;
    int v8;
    int v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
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

    ((EControlHandler *)this)->Deactivate();
    if (g_78c994 != 0) {
        ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->UnregisterLight((ELight *)g_78c994);
        ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->DeleteLight((ELight *)g_78c994);
        g_78c994 = 0;
    }
    v5 = *(int *)(m_23c + 0x110);
    if (g_78c990_b) {
        if (v5 != 7) {
            ((ETelekinesisEntity *)m_23c)->SetState((TKState)7);
        }
    } else {
        if (v5 != 8 && v5 != 9) {
            v21 = *(int *)(m_23c + 0x11c);
            v11 = 0;
            if (v21 != 0) {
                v26 = *(int *)(v21 + 12);
                if (v26 != 0) {
                    v28 = *(int *)(v21 + 12);
                    ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("TKRelease", "2", (EScriptObject *)v28, 0, (EMessagePriority)0);
                    ((EEntity *)v21)->GetValue_004218e0("Telekinesis", *(int *)&v11);
                }
                v39 = *(int *)(v21 + 16);
                if ((*(int *)(v39 + 184) != 0 ? *(int *)(*(int *)(v39 + 184) + 64) : 0) == (v59 = *(int *)((v45 = *(int *)(m_23c + 0x128), v45) + 16), v59)) {
                    ((Unk *)v21)->Func_00421e00();
                    v70 = *(int *)(v21 + 16);
                    ((Unk *)v70)->Func_0046de70(0);
                }
            }
            ((ETelekinesisEntity *)m_23c)->SetState((TKState)7);
            v83 = *(int *)(m_23c + 0x128);
            ((EMeshEntity *)v83)->SetAlpha(0.0f, (float)(g_70f32c_f * 0.5f));
            v91 = *(int *)(m_23c + 0x124);
            ((EMeshEntity *)v91)->SetAlpha(0.0f, (float)(g_70f32c_f * 0.5f));
            if (v11 != 3) {
                v92 = *(int *)(m_23c + 0x128);
                v19 = 0.0f;
                v8 = 0;
                v157 = -1;
                v153 = 0;
                v117 = 0;
                v93 = 0;
                ((EMeshEntity *)v92)->LoadAnim("Anims/DartNew/MeleeArms/TK/Drop.jan", 0.0f, 0, (int)&v19);
            }
        }
    }
    if (!((EControlHandler *)this)->InAction(g_77e9f8)) {
        ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
    }
    v24 = Func_004e5d90();
    v34 = *(int *)(v24 + 16);
    ((EPhysics *)v34)->Collide_UnsetFlags();
    ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->SetSecondaryTarget(m_268, m_26c, 1);
    ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->SetTertiaryTarget((EMeshEntity *)(m_270));
    v38 = *(unsigned char *)(m_23c + 0x2a0);
    if (v38) {
        ((V32_iiii *)Func_004e5d90())->Call(0, 1, 1);
    }
    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x841c), 0, 0);
    m_274 = 0;
    return true;
}

// ETKControlHandler::IsActivationPressed(Input const&, EPsiPower)
bool ETKControlHandler::IsActivationPressed(const Input &input, int a1)
{
    int v5;

    v5 = *(int *)(g_78bc20 + 0x823c);
    if ((*(unsigned char *)((int)&input + 33) && Slot(*(int *)(v5 + K(1) * 116 + 0x2e4)) == a1) || (*(unsigned char *)((int)&input + 30) && Slot(*(int *)(v5 + K(0) * 116 + 0x2e4)) == a1) || (*(unsigned char *)((int)&input + 35) && Slot(*(int *)(v5 + K(2) * 116 + 0x2e4)) == a1)) {
        return true;
    }
    return false;
}

// ETKControlHandler::ShouldCancel(Input const&)
bool ETKControlHandler::ShouldCancel(const Input &input)
{
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(unsigned char *)((int)&input + 29)) {
        return true;
    }
    if (!m_255 && (*(unsigned char *)((int)&input + 28) || IsActivationPressed((int)&input, 1) || m_259) && (v11 = *(int *)(m_23c + 0x11c), v11) != 0 && ((v21 = *(int *)(m_23c + 0x110), v21) == 6 || (v26 = *(int *)(m_23c + 0x110), v26) == 4)) {
        return true;
    }
    v5 = *(int *)(g_78bc20 + 0x823c);
    if (IsActivationPressed((int)&input, 6)) {
        v39 = 0;
        v28 = 1.0f;
        if (v39 == 0) {
            v39 = (int)&v28;
        }
        ((EBubbleControlHandler *)v5)->IsPowerReady_Int(6, "PsiShieldDuration", "PsiShieldDuration", "lastShieldActivation", v39);
        if ((bool)(*(float *)v39 > 0.0f ? 1 : 0)) {
            return true;
        }
    }
    if (!m_255 || *(unsigned char *)((int)&input + 21) > 32 && (v45 = *(int *)(v5 + K(1) * 116 + 0x2e4), v45) == 1 || *(unsigned char *)((int)&input + 18) > 32 && (v59 = *(int *)(v5 + K(0) * 116 + 0x2e4), v59) == 1 || *(unsigned char *)((int)&input + 23) > 32 && (v70 = *(int *)(v5 + K(2) * 116 + 0x2e4), v70) == 1) {
        return false;
    }
    return true;
}

unsigned char Func_005642a0(int a0, int a1, int a2)
{
    int v39;
    int v28;
    S60 v26;
    int v21;
    S12 v11;
    S12 v5;

    v21 = *(int *)(a0 + 16);
    *(S12 *)(v21 + 236) = *(S12 *)a1;
    ((EVec3 *)a2)->Cross((int)&v11, a1);
    ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    ((EVec3 *)a1)->Cross((int)&v5, (int)&v11);
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    v39 = *(int *)(a0 + 16);
    return ((EPhysics *)v39)->SetAbsRotation_0046f2d0((int)&v11, (int)&v5, a1, 0);
}

// ETKControlHandler::GetTKValue(EMeshEntity*)
int ETKControlHandler::GetTKValue(EMeshEntity *meshEntity)
{
    int v11;
    int v5;

    if (meshEntity == 0) {
        return 0;
    }
    v11 = *(int *)((int)meshEntity + 12);
    if (v11 == 0) {
        return 0;
    }
    v5 = 0;
    if (((EScriptObject *)v11)->GetTableValue_005cb440("Telekinesis", (int)&v5)) {
        return v5;
    } else {
        return 0;
    }
}

bool Func_00564390(int a0)
{
    int v11;
    int v5;

    v11 = *(int *)(a0 + 12);
    if (v11 == 0) {
        return false;
    }
    v5 = 0;
    if (((EScriptObject *)v11)->GetTableValue_005cb440("Telekinesis", (int)&v5) && v5 != 0 && (*(int *)(Slot(*(int *)(a0 + 16)) + 0x110) == 2 || *(int *)(Slot(*(int *)(a0 + 16)) + 0x110) == 1 || *(int *)(Slot(*(int *)(a0 + 16)) + 0x110) == 3 || (g_78c990_b && !Bool((int)((K(2) & *(int *)(Slot(*(int *)(a0 + 16)) + 84)) != 0))))) {
        return true;
    }
    return false;
}

// ETKControlHandler::PointAtClaw(float)
void ETKControlHandler::PointAtClaw(float a0)
{
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    int v148;
    int v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    int v85;
    float v80;
    S8 v43;
    float v38;
    S44 v34;
    float v24;
    float v19;
    S32 v8;
    int v157;
    int v153;
    int v117;
    S12 v113;
    S12 v94;
    S12 v93;
    int v92;
    float v91;
    S12 v83;
    S12 v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    v39 = Func_004e5d90();
    v117 = Func_004e5d90();
    v92 = *(int *)(v117 + 16);
    *(S12 *)&v94 = *(S12 *)(v92 + 64);
    v153 = *(int *)(m_23c + 0x120);
    v157 = *(int *)(v153 + 16);
    *(S12 *)&v93 = *(S12 *)(v157 + 64);
    ((Unk *)&v93)->Func_00401e20((int)&v21, (int)&v94);
    if (a0 < g_70f318_f || ((Unk *)&v21)->Func_00413310() < g_70f318_f) {  // EVec3::Normalize
        return;
    }
    *(S12 *)&v11 = *(S12 *)(v92 + 224);
    v19 = ((EVec3 *)&v21)->Dot(*(const EVec3 *)&v11);
    v24 = RetF((float)fabs(v19));
    if (1.0f - v24 < g_70f318_f) {
        return;
    }
    ((EVec3 *)&v21)->Cross((int)&v113, (int)&v11);
    ((Unk *)&v113)->Func_00413410((int)&v83);
    ((EVec3 *)&v11)->Cross((int)&v70, (int)&v83);
    if (((Unk *)&v70)->Func_00413310() < g_70f318_f) {  // EVec3::Normalize
        return;
    }
    v38 = ((EVec3 *)&v70)->Dot(*(const EVec3 *)(v92 + 200));
    v59 = Func_0042e1e0(v38);
    ((EPhysics *)v92)->SetAbsRotation_0046f2d0((int)&v83, (int)&v70, (int)&v11, 0);
    v45 = ((EMeshEntity *)v39)->IsPlayingAnim_0043d0c0("TkCycle.jan");
    v28 = ((EMeshEntity *)v39)->IsPlayingAnim_0043d0c0("tk_turn.jan");
    if (v28 == 0) {
        if (v45 == 0 || (v80 = *(float *)v45, v80 < 1.0f)) {
            return;
        }
        v190 = 0.0f;
        v148 = 0;
        v144 = -1;
        v140 = 0;
        v106 = 0;
        v85 = 0;
        v28 = ((EMeshEntity *)v39)->LoadAnim("anims/Dartnew/tk_turn.jan", 0.05f, 1, (int)&v190);
        if (v28 == 0) {
            return;
        }
        ((Unk *)v28)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v28, 1);
        ((Unk *)v45)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v45, 1);
    }
    v5 = 1e+01f;
    v194 = v59 / (a0 * 3e+01f);
    v91 = K(1.0f) < v194 ? 1.0f : v194;
    v26 = *(float *)v28;
    v232 = KD(v91) - v26;
    v227 = v5 * a0;
    v198 = -v227;
    if (v232 > v198) {
        v223 = v232;
    } else {
        v223 = v198;
    }
    v26 = v26 + (v223 < v227 ? v223 : v227);
    ((Unk *)v28)->Func_00494c10();
    *(float *)v28 = v26;
    if (v45 != 0) {
        ((Unk *)v45)->Func_00494c10();
        *(float *)v45 = 1.0f - v26;
    }
}

// ETKControlHandler::LoadMeshes(char const*)
void ETKControlHandler::LoadMeshes(const char *str)
{
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        ((ETelekinesisEntity *)((int *)((int)this + 0x230))[v5])->LoadMeshes(str);
    }
}

// ETKControlHandler::UnloadMeshes(char const*)
void ETKControlHandler::UnloadMeshes(const char *str)
{
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        ((ETelekinesisEntity *)((int *)((int)this + 0x230))[v5])->UnloadMeshes(str);
    }
}

// ETKControlHandler::ActivateClaw()
bool ETKControlHandler::ActivateClaw()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        v11 = *(int *)(((int *)((int)this + 0x230))[m_240] + 0x110);
        if (v11 == 0) {
            return true;
        }
        m_240 = (m_240 + 1) % 3;
    }
    return false;
}

// ETKControlHandler::SetAmbientPitch(float)
void ETKControlHandler::SetAmbientPitch(float a0)
{
    if (m_274 != 0) {
        ((V50_isfii *)*(int *)(g_78bc20 + 0x198))->Call("TK Distance", a0, m_274, *(int *)(g_78bc20 + 0x841c));
    }
}
