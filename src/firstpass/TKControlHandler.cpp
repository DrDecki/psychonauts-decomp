// First pass, TKControlHandler.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S200 { int m[50]; };

// globals, named after their address
extern char g_70f334_c;
extern char g_78cfa4_c;
extern int g_78bc20;
extern int g_78cfb4;
extern unsigned char g_78c990_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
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
    float Func_00413310();
    int Func_004e5d70();
    int Func_00507660(int);
    int Func_00560d00();
    int Func_00560d10();
    int Func_00560d20(int);
    int Func_005610b0();
};

unsigned char Func_005642a0(int, int, int);
bool Func_00564390(int);

class EControlHandler : public Unk {
public:
    int CleanupReferences();
    int Construct(GameApp *);
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
    int getSplineController();
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsRotation_0046f2d0(int, int, int, int);
    int SetFlag(int, int);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int);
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
    bool IsActivationPressed(const Input &input, int a1);
    int GetTKValue(EMeshEntity *meshEntity);
    void LoadMeshes(const char *str);
    void UnloadMeshes(const char *str);
    bool ActivateClaw();
    void SetAmbientPitch(float a0);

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
    char pad26c[0x4];
    int m_270;
    int m_274;
};

class ETelekinesisEntity : public Unk {
public:
    int LoadMeshes(const char *);
    int UnloadMeshes(const char *);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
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
