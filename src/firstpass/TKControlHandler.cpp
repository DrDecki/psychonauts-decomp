// First pass, TKControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S32 { int m[8]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S200 { int m[50]; };

__declspec(align(16)) struct A64 { int m[16]; };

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
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    float Func_00413310();
    int Func_00413410(int);
    int Func_004136d0(int, int);
    bool Func_00420920(int);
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

int Func_00420850(int);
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
    bool Activate(void *);
    int CleanupReferences();
    int Construct(GameApp *);
    bool Deactivate();
    bool InAction(int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
    int IsSimulationCulled();
    int SetEntityFlag(int, int);
    int getSplineController();
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
};

class ELightManager : public Unk {
public:
    int AddLight();
    int DeleteLight(ELight *);
    int RegisterLight(ELight *);
    int UnregisterLight(ELight *);
};

class EMesh : public Unk {
public:
    int GetInclusiveTrans();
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
    int SetRelPosition(int, int);
};

class EProjectedLight : public Unk {
public:
    int Construct();
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb410(const char *, float &);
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
    bool Activate(void *a0);
    bool Deactivate();
    bool IsActivationPressed(const Input &input, int a1);
    bool ShouldCancel(const Input &input);
    int GetTKValue(EMeshEntity *meshEntity);
    void PointAtClaw(float a0);
    void LoadMeshes(const char *str);
    void UnloadMeshes(const char *str);
    bool ActivateClaw();
    bool TargetAlreadyTKed(EMeshEntity *meshEntity, bool a1);
    void SetAmbientPitch(float a0);
    bool IsActivationPressed(int, int);
    bool TargetAlreadyTKed(int, int);
    int Part_00561180_1(int a100);
    unsigned char Part_00561180_91(int p);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x154];
    int m_170;
    char pad174[0xbc];
    int m_230;
    char pad234[0x8];
    int m_23c;
    int m_240;
    int m_244;
    int m_248;
    float m_24c;
    float m_250;
    unsigned char m_254;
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
    int ReleaseTarget(int);
    bool SetState(TKState);
    int SetTargetEntity(EMeshEntity *);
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
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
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

inline int ETKControlHandler::Part_00561180_1(int a100)
{
    return ((EProjectedLight *)a100)->Construct();
}

inline unsigned char ETKControlHandler::Part_00561180_91(int p)
{
    int q = *(int *)(p + 28);
    if (*(int *)(q + 4) == 1) return 1;
    if (K(0)) return 0;
    int r = *(int *)(p + 28);
    return ((Unk *)r)->Func_00420920(Func_00420850(1));
}

// ETKControlHandler::Activate(void*)
bool ETKControlHandler::Activate(void *a0)
{
    int v56;
    int v54;
    unsigned char v48;
    int v46;
    int v209;
    int v205;
    unsigned char v201;
    int v176;
    S20 v172;
    int v167;
    float v163;
    int v127;
    int v123;
    int v88;
    int v52;
    S12 v216;
    S12 v212;
    int v189;
    S16 v185;
    int v181;
    S12 v137;
    S12 v133;
    A64 v31;
    int v25;
    int v12;
    unsigned char v7;
    unsigned char v236;
    int v232;
    int v227;
    S12 v223;
    S12 v198;
    S12 v194;
    int v190;
    int v148;
    S12 v144;
    int v140;
    int v106;
    int v102;
    int v96;
    unsigned char v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    unsigned char v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    int v94;
    float v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Activate(a0);
    v5 = *(int *)(m_18 + 0x818c);
    m_248 = v5;
    m_23c = 0;
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        v21 = *(int *)(((int *)((int)this + 0x230))[m_240] + 0x110);
        if (v21 == 0) {
            m_23c = ((int *)((int)this + 0x230))[m_240];
            break;
        }
        m_240 = (m_240 + 1) % 3;
    }
    if (m_23c == 0) {
        if (m_170 == -1) {
            m_170 = 0;
        }
        v26 = *(unsigned char *)(m_23c + 0x2a0);
        if (!v26) {
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_170), 0);
        }
        ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
        return false;
    }
    v28 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v39 = *(int *)(v28 + 0x480);
    m_268 = v39;
    v45 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v59 = *(int *)(v45 + 0x90c);
    m_26c = v59;
    v70 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v83 = *(int *)(v70 + 0x484);
    m_270 = v83;
    m_259 = 0;
    v91 = Func_004e5d90();
    v92 = *(int *)(v91 + 12);
    if (!((EScriptObject *)v92)->GetTableValue_005cb410("TK_Min_Distance", *(float *)((int)this + 0x24c))) {
        m_24c = 1e+02f;
    }
    if (!((EScriptObject *)v92)->GetTableValue_005cb410("TK_Max_Distance", *(float *)((int)this + 0x250))) {
        m_250 = 1e+03f;
    }
    v93 = m_24c;
    v94 = m_23c;
    *(float *)(v94 + 0x168) = v93;
    v113 = m_250;
    v117 = m_23c;
    *(float *)(v117 + 0x16c) = v113;
    v153 = *(int *)(m_18 + 0x818c);
    v157 = *(int *)(v153 + 128);
    if (v157 == 0 || !Part_00561180_91(v157) || !SlotB(*(unsigned char *)(m_23c + 0x2a0))) { m_244 = 0; } else { m_244 = v157; }
    L_5615f1:;
    if (m_244 != 0 && Func_00564390(m_244) && !TargetAlreadyTKed(m_244, 1) && (Slot(*(int *)(Slot(*(int *)(m_244 + 16)) + 92)) != 0 || !Bool((int)((K(8) & *(int *)(Slot(*(int *)(m_244 + 16)) + 84)) != 0)) || Bool((int)((K(4) & *(int *)(Slot(*(int *)(m_244 + 16)) + 84)) != 0)) || (unsigned char)((EEntity *)m_244)->IsSimulationCulled())) {
        if (TargetAlreadyTKed(m_244, 0)) {
            v34 = *(int *)(m_244 + 16);
            if (*(int *)(v34 + 184) != 0) {
                v38 = *(int *)(*(int *)(v34 + 184) + 64);
            } else {
                v38 = 0;
            }
            v43 = *(int *)(v38 + 80);
            v80 = *(int *)(v43 + 28);
            if (v80 == (int)&g_78cfa4_c) {
                v85 = 1;
            } else {
                if (K(0)) {
                    v85 = 0;
                } else {
                    v96 = *(int *)(v43 + 28);
                    v85 = ((Unk *)v96)->Func_00420920((int)&g_78cfa4_c);  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
                }
            }
            if (!v85) {
                v102 = *(int *)(v43 + 16);
                if (*(int *)(v102 + 184) != 0) {
                    v106 = *(int *)(*(int *)(v102 + 184) + 64);
                } else {
                    v106 = 0;
                }
                v43 = *(int *)(v106 + 80);
            }
            v140 = v43;
            ((ETelekinesisEntity *)v140)->ReleaseTarget(1);
            ((ETelekinesisEntity *)v140)->SetState((TKState)0);
            *(S12 *)&v144 = *(S12 *)(v140 + 0x294);
            v148 = (int)&v144;
            v190 = *(int *)(m_244 + 16);
            *(S12 *)&v194 = *(S12 *)(v190 + 200);
            ((EVec3 *)&v194)->Cross((int)&v198, v148);
            ((Unk *)&v198)->Func_00413310();  // EVec3::Normalize
            *(S12 *)&v194 = *(S12 *)((EVec3 *)v148)->Cross((int)&v223, (int)&v198);
            ((Unk *)&v194)->Func_00413310();  // EVec3::Normalize
            v227 = *(int *)(m_244 + 16);
            ((EPhysics *)v227)->SetAbsRotation_0046f2d0((int)&v198, (int)&v194, v148, 0);
        }
        ((ETelekinesisEntity *)m_23c)->SetTargetEntity((EMeshEntity *)(m_244));
    } else {
        if (m_244 != 0) {
            v232 = *(int *)(m_244 + 12);
            ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("TKFail", "", (EScriptObject *)v232, 0, (EMessagePriority)0);
            m_244 = 0;
        }
        if (m_256) {
            if (m_170 == -1) {
                m_170 = 0;
            }
            v236 = *(unsigned char *)(m_23c + 0x2a0);
            if (!v236) {
                ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_170), 0);
            }
            ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
            return false;
        }
        v7 = *(unsigned char *)(m_23c + 0x2a0);
        if (v7) {
            v12 = Func_004e5d90();
            v25 = *(int *)(v12 + 168);
            memcpy((void *)&v31, (void *)((EMesh *)v25)->GetInclusiveTrans(), 64);
            (*(float *)&v133) = 0.0f;
            *(float *)((int)&v133 + 4) = 15.0f;
            *(float *)((int)&v133 + 8) = 2e+02f;
            *(S12 *)&v133 = *(S12 *)((Unk *)&v31)->Func_004136d0((int)&v137, (int)&v133);  // EMat4::TransformPoint
            v181 = m_23c;
            *(int *)((int)&v185 + 12) = *(int *)(v181 + 16);
            ((EPhysics *)*(int *)((int)&v185 + 12))->SetRelPosition((int)&v133, 1);
        } else {
            (*(float *)&v185) = 0.0f;
            *(float *)((int)&v185 + 4) = 15.0f;
            *(float *)((int)&v185 + 8) = 0.0f;
            v189 = m_23c;
            *(S12 *)&v212 = *(S12 *)(v189 + 0x2a4);
            v52 = ((Unk *)&v212)->Func_00401dc0((int)&v216, (int)&v185);
            v88 = m_23c;
            v123 = *(int *)(v88 + 16);
            ((EPhysics *)v123)->SetRelPosition(v52, 1);
        }
        ((ETelekinesisEntity *)m_23c)->SetTargetEntity(0);
        v127 = *(int *)(m_23c + 0x128);
        ((EMeshEntity *)v127)->SetAlpha(1.0f, KD(g_70f32c_f * 0.75f));
        v167 = *(int *)(m_23c + 0x128);
        (*(float *)&v172) = 0.0f;
        *(int *)((int)&v172 + 4) = 0;
        *(int *)((int)&v172 + 8) = -1;
        (*(unsigned char *)((int)&v172 + 12)) = 0;
        (*(unsigned char *)((int)&v172 + 13)) = 0;
        (*(int *)((int)&v172 + 16)) = 0;
        ((EMeshEntity *)v167)->LoadAnim("Anims/DartNew/MeleeArms/TK/Idle.jan", 0.0f, 1, (int)&v172);
    }
    v176 = *(int *)(m_23c + 0x11c);
    if (v176 != 0) {
        ((ETelekinesisEntity *)m_23c)->SetState((TKState)3);
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8420), 0, 0);
    } else {
        if (m_256) {
            if (m_170 == -1) {
                m_170 = 0;
            }
            v201 = *(unsigned char *)(m_23c + 0x2a0);
            if (!v201) {
                ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_170), 0);
            }
            ((EMeshEntity *)Func_004e5d90())->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
            return false;
        }
        ((ETelekinesisEntity *)m_23c)->SetState((TKState)5);
    }
    v205 = Func_004e5d90();
    v209 = *(int *)(v205 + 16);
    ((EPhysics *)v209)->Collide_UnsetFlags();
    Func_004e5d90();
    v46 = m_23c;
    *(int *)(v46 + 0x12c) = 0;
    v48 = *(unsigned char *)(m_23c + 0x2a0);
    if (v48) {
        v54 = Func_004e5d90();
        ((V32_iiii *)v54)->Call(m_23c, 1, 1);
    }
    g_78c994 = ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->AddLight();
    *(int *)(g_78c994 + 8) = 5;
    *(int *)(g_78c994 + 12) = *(int *)(g_78c994 + 12) | 129;
    v56 = (int)_aligned_malloc(0x10c, 16);
    *(int *)(g_78c994 + 120) = v56 != 0 ? Part_00561180_1(v56) : 0;
    *(float *)*(int *)(g_78c994 + 120) = 0.0f;
    *(float *)(*(int *)(g_78c994 + 120) + 4) = 128.0f;
    *(float *)(*(int *)(g_78c994 + 120) + 8) = 128.0f;
    *(int *)(*(int *)(g_78c994 + 120) + 24) = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/FXTextures/TK_Reticle.tga", 1, 0);
    *(int *)(*(int *)(g_78c994 + 120) + 20) = 4;
    ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->RegisterLight((ELight *)g_78c994);
    m_254 = 1;
    if (m_170 == -1) {
        m_170 = 0;
    }
    m_274 = ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x841c), 0, 0);
    if (m_274 != 0) {
        ((V50_isfii *)*(int *)(g_78bc20 + 0x198))->Call("TK Distance", 0.0f, m_274, *(int *)(g_78bc20 + 0x841c));
    }
    return true;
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

// ETKControlHandler::TargetAlreadyTKed(EMeshEntity*, bool)
bool ETKControlHandler::TargetAlreadyTKed(EMeshEntity *meshEntity, bool a1)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        v21 = *(int *)(((int *)((int)this + 0x230))[v5] + 0x110);
        if (v21 != 0) {
            v11 = *(int *)(((int *)((int)this + 0x230))[v5] + 0x11c);
            if (v11 != 0 && (!a1 || (v26 = *(int *)(((int *)((int)this + 0x230))[v5] + 0x110), v26) != 9)) {
                if (v11 == (int)meshEntity || (v28 = *(int *)((int)meshEntity + 16), (*(int *)(v28 + 184) != 0 ? *(int *)(*(int *)(v28 + 184) + 64) : 0) != 0) && (v39 = *(int *)((int)meshEntity + 16), (*(int *)(v39 + 184) != 0 ? (void)(v45 = *(int *)(*(int *)(v39 + 184) + 64)) : (void)(v45 = 0)), v59 = *(int *)(v45 + 80), v11 == v59)) {
                    return true;
                }
            }
        }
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
