// First pass, ScriptControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };

// globals, named after their address
extern char g_70ee5c_c;
extern int g_780908;
extern int g_78090c;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_004cf990(int, int);
    int Func_004d4ab0(int);
    int Func_004e5d70();
    void Func_00557970();
    void Func_005582f0();
    int Func_00558370();
    int Func_00558380();
    int Func_00558390(int);
};

int Func_006aef40(int, int);
int Func_006af600(int, float);
int Func_006af650(int, int);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006af8c0(int, const char *);
int Func_006af930(int, int);
int Func_006afc90(int, int);

class Class_004cada0 : public Unk {
public:
    void Func_00557970();

    int m_0;
    char pad4[0x540];
    unsigned char m_544;
};

class Class_005582f0 : public Unk {
public:
    void Func_005582f0();

    char pad0[0x534];
    int m_534;
};

class ECamera : public Unk {
public:
    float InitScriptCamera();
    void MoveScriptCameraToIdeal();
    void SetScriptCameraPath(unsigned int a0, const EMat4 *mat4);
    bool ClearScriptCameraPath();
    int CartesianToQuaternion(const EVec3 &);
    int SetPrimaryTarget(int, int);
    int SetSecondaryTarget(int, int, int);

    float m_0;
    float m_4;
    char pad8[0x308];
    unsigned char m_310;
    char pad311[0x16b];
    int m_47c;
    int m_480;
    char pad484[0x24];
    unsigned char m_4a8;
    char pad4a9[0x8b];
    int m_534;
    float m_538;
    unsigned char m_53c;
    char pad53d[0x3];
    int m_540;
    unsigned char m_544;
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int CleanupReferences();
    int Construct(GameApp *);
    bool Deactivate();
};

class EScriptControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_00558370();
    int Func_00558380();
    int Func_00558390(int a0);
    int Destruct();
    bool Activate(void *a0);
    void SetControllingScript(EScriptObject *scriptObject);
    bool Deactivate();
    unsigned char HandleControls_Internal(Input &input);
    void CleanupReferences();

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, int);
};

class EScriptVM : public Unk {
public:
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
};

// ECamera::InitScriptCamera()
float ECamera::InitScriptCamera()
{
    float v11;
    float v5;

    v5 = m_4 * m_4 + m_0 * m_0;
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

void Class_004cada0::Func_00557970()
{
    m_0 = 1;
    ((ECamera *)this)->SetPrimaryTarget(0, 0);
    ((ECamera *)this)->SetSecondaryTarget(0, 1, 0);
    ((Bits8<0, 1> *)&m_544)->v = 0;
}

// ECamera::MoveScriptCameraToIdeal()
void ECamera::MoveScriptCameraToIdeal()
{
    S12 v5;

    if (m_47c != 0 || m_480 != 0 || ((Bits8<1, 1> *)&m_4a8)->v) {
        CartesianToQuaternion(*(const EVec3 *)(Func_004cf990((int)&v5, 1)));
    }
}

// ECamera::SetScriptCameraPath(unsigned int, EMat4 const*)
void ECamera::SetScriptCameraPath(unsigned int a0, const EMat4 *mat4)
{
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    m_534 = 0;
    m_538 = 0.0f;
    ((Bits8<0, 1> *)&m_53c)->v = 1;
    m_540 = 0;
    if (a0 != 0) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(a0);
        if (v5 == 0 || *(int *)(v5 + 28) == 0) {
            return;
        }
        m_534 = a0;
        *(S12 *)&v26 = *(S12 *)(*(int *)(v5 + 28) + 12);
        if (v11 != 0.0f) {
            ((Bits8<0, 1> *)&m_310)->v = 1;
        }
        if (mat4 != 0) {
            ((Bits8<0, 1> *)&m_544)->v = 1;
            v28 = (int)this + 0x550;
            memcpy((void *)v28, (void *)mat4, 64);
            return;
        }
        ((Bits8<0, 1> *)&m_544)->v = 0;
    }
}

void Class_005582f0::Func_005582f0()
{
    m_534 = 0;
}

// ECamera::ClearScriptCameraPath()
bool ECamera::ClearScriptCameraPath()
{
    return (int)(m_534 != 0);
}

// EScriptControlHandler::EScriptControlHandler(GameApp*)
int EScriptControlHandler::Construct(GameApp *gameApp)
{
    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70ee5c_c;
    m_230 = 0;
    return (int)this;
}

int EScriptControlHandler::Func_00558370()
{
    return 11;
}

int EScriptControlHandler::Func_00558380()
{
    return (int)"script";
}

int EScriptControlHandler::Func_00558390(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EScriptControlHandler::~EScriptControlHandler()
int EScriptControlHandler::Destruct()
{
    m_0 = (int)&g_70ee5c_c;
    return Func_004e5d70();
}

// EScriptControlHandler::Activate(void*)
bool EScriptControlHandler::Activate(void *a0)
{
    if (m_230 == 0) {
        SingletonDFConsole::AddString("ScriptControlHandler ERROR: There is no controlling script set up for the script control handler");
        return false;
    }
    ((EScriptVM *)(m_18 + 0x9a34))->QueueScriptMessage_005cff50("ActivateScriptController", "", (EScriptObject *)(m_230), 0, (EMessagePriority)1);
    return ((EControlHandler *)this)->Activate(a0);
}

// EScriptControlHandler::SetControllingScript(EScriptObject*)
void EScriptControlHandler::SetControllingScript(EScriptObject *scriptObject)
{
    m_230 = (int)scriptObject;
}

// EScriptControlHandler::Deactivate()
bool EScriptControlHandler::Deactivate()
{
    if (m_230 != 0) {
        ((EScriptVM *)(m_18 + 0x9a34))->QueueScriptMessage_005cff50("DeactivateScriptController", "", (EScriptObject *)(m_230), 0, (EMessagePriority)1);
    }
    m_230 = 0;
    return ((EControlHandler *)this)->Deactivate();
}

// EScriptControlHandler::HandleControls_Internal(Input&)
unsigned char EScriptControlHandler::HandleControls_Internal(Input &input)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_230 == 0) {
        return ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
    v5 = m_18 + 0x9a34;
    v11 = *(int *)(v5 + 8);
    Func_006af8c0(v11, "ControlTable");  // lua_getglobal
    Func_006af7b0(v11, "forward");  // lua_pushstring
    Func_006af650(v11, *(int *)&input);  // lua_pushint
    Func_006afc90(v11, -3);  // lua_settable
    Func_006af7b0(v11, "side");  // lua_pushstring
    Func_006af650(v11, *(int *)((int)&input + 12));  // lua_pushint
    Func_006afc90(v11, -3);  // lua_settable
    Func_006af7b0(v11, "rotatex");  // lua_pushstring
    Func_006af650(v11, *(int *)((int)&input + 8));  // lua_pushint
    Func_006afc90(v11, -3);  // lua_settable
    Func_006af7b0(v11, "rotatey");  // lua_pushstring
    Func_006af650(v11, *(int *)((int)&input + 4));  // lua_pushint
    Func_006afc90(v11, -3);  // lua_settable
    Func_006af7b0(v11, "button_pressed");  // lua_pushstring
    Func_006af930(v11, -2);  // lua_gettable
    v21 = 0;
    for (; (unsigned int)v21 < 12; v21 = v21 + 1) {
        Func_006af7b0(v11, *(int *)&((S8 *)&g_780908)[v21]);  // lua_pushstring
        if (*(unsigned char *)(g_78bc20 + 0x209) && *(int *)&((S8 *)&g_78090c)[v21] == 0) {
            Func_006af600(v11, 1.0f);  // lua_pushnumber
        } else {
            Func_006af600(v11, (float)*(unsigned char *)((int)&input + *(int *)&((S8 *)&g_78090c)[v21] + 28));  // lua_pushnumber
        }
        Func_006afc90(v11, -3);  // lua_settable
    }
    Func_006af7b0(v11, "pov");  // lua_pushstring
    Func_006af650(v11, *(int *)((int)&input + 108));  // lua_pushint
    Func_006afc90(v11, -3);  // lua_settable
    Func_006aef40(v11, -2);  // lua_settop
    Func_006af7b0(v11, "button_released");  // lua_pushstring
    Func_006af930(v11, -2);  // lua_gettable
    v26 = 0;
    for (; (unsigned int)v26 < 12; v26 = v26 + 1) {
        Func_006af7b0(v11, *(int *)&((S8 *)&g_780908)[v26]);  // lua_pushstring
        Func_006af600(v11, (float)*(unsigned char *)((int)&input + *(int *)&((S8 *)&g_78090c)[v26] + 40));  // lua_pushnumber
        Func_006afc90(v11, -3);  // lua_settable
    }
    Func_006aef40(v11, -2);  // lua_settop
    Func_006af7b0(v11, "button_state");  // lua_pushstring
    Func_006af930(v11, -2);  // lua_gettable
    v28 = 0;
    for (; (unsigned int)v28 < 12; v28 = v28 + 1) {
        Func_006af7b0(v11, *(int *)&((S8 *)&g_780908)[v28]);  // lua_pushstring
        Func_006af600(v11, (float)*(unsigned char *)((int)&input + *(int *)&((S8 *)&g_78090c)[v28] + 16));  // lua_pushnumber
        Func_006afc90(v11, -3);  // lua_settable
    }
    Func_006aef40(v11, -2);  // lua_settop
    Func_006aef40(v11, -2);  // lua_settop
    return EScriptObject::CallMethodf(m_230, "handleScriptControls", 0);
}

// EScriptControlHandler::CleanupReferences()
void EScriptControlHandler::CleanupReferences()
{
    ((EControlHandler *)this)->CleanupReferences();
    if (m_230 != 0 && Bool((int)(*(unsigned char *)(m_230 + 30) != 0))) {
        m_230 = 0;
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
}
