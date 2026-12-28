// First pass, ScriptControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70ee5c_c;
extern float g_78c93c_f;
extern int g_780908;
extern int g_78090c;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_004136d0(int, int);
    int Func_004cf990(int, int);
    int Func_004d4ab0(int);
    int Func_004e5d70();
    void Func_00557970();
    void Func_005582f0();
    int Func_00558370();
    int Func_00558380();
    int Func_00558390(int);
    int Func_0069f320(int, int);
    int Func_0069f380(int);
    int Func_0069f400(int);
};

float Func_006a40b0(float, float, float);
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
    void UpdateScriptCamera(const Input *input, float a1);
    void MoveScriptCameraToIdeal();
    void SetScriptCameraPath(unsigned int a0, const EMat4 *mat4);
    bool ClearScriptCameraPath();
    int CartesianToQuaternion(const EVec3 &);
    int SetPrimaryTarget(int, int);
    int SetSecondaryTarget(int, int, int);

    float m_0;
    float m_4;
    char pad8[0x28];
    float m_30;
    char pad34[0x2dc];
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

class ECameraPath : public Unk {
public:
    bool GetSegmentPosition(float, int, int &, int &, float &);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int CleanupReferences();
    int Construct(GameApp *);
    bool Deactivate();
};

class EInterpolator : public Unk {
public:
    float GetPosition(float);
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
};

class EQuat : public Unk {
public:
    int Slerp(int, int, float, int);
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

// ECamera::UpdateScriptCamera(Input const*, float)
void ECamera::UpdateScriptCamera(const Input *input, float a1)
{
    S12 v189;
    int v185;
    int v181;
    S16 v137;
    S16 v133;
    S16 v31;
    int v25;
    int v12;
    S16 v7;
    S16 v236;
    S16 v232;
    int v227;
    A64 v223;
    S16 v198;
    S16 v194;
    S12 v190;
    float v148;
    S12 v144;
    S12 v140;
    float v106;
    int v102;
    S12 v96;
    S12 v85;
    S12 v43;
    S12 v38;
    float v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S12 v153;
    S16 v117;
    int v113;
    int v94;
    S16 v93;
    S16 v92;
    int v91;
    A64 v83;
    S16 v70;
    int v59;
    S12 v45;
    int v39;
    float v28;
    int v26;
    unsigned char v21;
    int v11;
    float v5;

    v5 = a1 * g_78c93c_f;
    if (m_47c == 0 && m_480 == 0 && !((Bits8<1, 1> *)&m_4a8)->v) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    v21 = (unsigned char)v11;
    if (m_534 != 0) {
        v26 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_534);
        if (v26 == 0) {
            return;
        }
        if (((Bits8<0, 1> *)&m_53c)->v) {
            ((Bits8<0, 1> *)&m_53c)->v = 0;
            m_538 = a1;
        } else {
            m_538 = m_538 + a1;
        }
        v28 = m_538 / *(float *)(v26 + 4);
        if (v28 >= 1.0f) {
            v39 = (*(int *)(v26 + 32) - 1) * 36 + *(int *)(v26 + 28);
            if (((Bits8<0, 1> *)&m_544)->v) {
                v59 = ((Unk *)((int)this + 0x550))->Func_004136d0((int)&v45, v39);  // EMat4::TransformPoint
                *(S12 *)((int)this + 8) = *(S12 *)v59;
            } else {
                *(S12 *)((int)this + 8) = *(S12 *)v39;
            }
            if (!v21) {
                if (((Bits8<0, 1> *)&m_544)->v) {
                    ((Unk *)&v70)->Func_0069f400(v39 + 12);
                    v91 = ((EMat4 *)((int)this + 0x550))->GetRotation((int)&v83);
                    ((Unk *)&v92)->Func_0069f380(v91);
                    v94 = ((Unk *)&v92)->Func_0069f320((int)&v93, (int)&v70);
                    v113 = (int)this + 32;
                    *(float *)v113 = *(float *)v94;
                    *(float *)(v113 + 4) = *(float *)(v94 + 4);
                    *(float *)(v113 + 8) = *(float *)(v94 + 8);
                    *(float *)(v113 + 12) = *(float *)(v94 + 12);
                } else {
                    ((Unk *)&v117)->Func_0069f400(v39 + 12);
                    *(int *)((int)&v153 + 8) = (int)this + 32;
                    *(float *)*(int *)((int)&v153 + 8) = (*(float *)&v117);
                    *(float *)(*(int *)((int)&v153 + 8) + 4) = *(float *)((int)&v117 + 4);
                    *(float *)(*(int *)((int)&v153 + 8) + 8) = *(float *)((int)&v117 + 8);
                    *(float *)(*(int *)((int)&v153 + 8) + 12) = *(float *)((int)&v117 + 12);
                }
            }
            m_534 = 0;
        } else {
            if (v28 >= 0.0f) {
                *(float *)((int)&v153 + 4) = ((EInterpolator *)(v26 + 8))->GetPosition(v28);
                ((ECameraPath *)v26)->GetSegmentPosition(*(float *)((int)&v153 + 4), m_540, *(int *)&v8, *(int *)&v157, *(float *)&v153);
                UNUSED(K(1));
                UNUSED(K(1));
                v19 = v8 * 36 + *(int *)(v26 + 28);
                v24 = v157 * 36 + *(int *)(v26 + 28);
                if (((Bits8<0, 1> *)&m_544)->v) {
                    v34 = (*(float *)&v153);
                    ((Unk *)((Unk *)v19)->Func_00401e80((int)&v85, K(1.0f - v34)))->Func_00401dc0((int)&v43, ((Unk *)v24)->Func_00401e80((int)&v38, v34));
                    v102 = ((Unk *)((int)this + 0x550))->Func_004136d0((int)&v96, (int)&v43);  // EMat4::TransformPoint
                    *(S12 *)((int)this + 8) = *(S12 *)v102;
                } else {
                    v106 = (*(float *)&v153);
                    ((Unk *)((Unk *)v19)->Func_00401e80((int)&v190, (1.0f - v106)))->Func_00401dc0((int)&v144, ((Unk *)v24)->Func_00401e80((int)&v140, v106));
                    *(S12 *)((int)this + 8) = *(S12 *)&v144;
                }
                if (!v21) {
                    if (((Bits8<0, 1> *)&m_544)->v) {
                        ((Unk *)&v194)->Func_0069f400(v24 + 12);
                        ((Unk *)&v198)->Func_0069f400(v19 + 12);
                        v227 = ((EMat4 *)((int)this + 0x550))->GetRotation((int)&v223);
                        ((Unk *)&v232)->Func_0069f380(v227);
                        v12 = ((Unk *)&v232)->Func_0069f320((int)&v7, ((EQuat *)&v198)->Slerp((int)&v236, (int)&v194, (*(float *)&v153), 1));
                        v25 = (int)this + 32;
                        *(float *)v25 = *(float *)v12;
                        *(float *)(v25 + 4) = *(float *)(v12 + 4);
                        *(float *)(v25 + 8) = *(float *)(v12 + 8);
                        *(float *)(v25 + 12) = *(float *)(v12 + 12);
                    } else {
                        ((Unk *)&v31)->Func_0069f400(v24 + 12);
                        ((Unk *)&v133)->Func_0069f400(v19 + 12);
                        v181 = ((EQuat *)&v133)->Slerp((int)&v137, (int)&v31, (*(float *)&v153), 1);
                        v185 = (int)this + 32;
                        *(float *)v185 = *(float *)v181;
                        *(float *)(v185 + 4) = *(float *)(v181 + 4);
                        *(float *)(v185 + 8) = *(float *)(v181 + 8);
                        *(float *)(v185 + 12) = *(float *)(v181 + 12);
                    }
                }
                m_30 = Func_006a40b0(*(float *)(v19 + 24), *(float *)(v24 + 24), (*(float *)&v153));
                m_540 = v8;
            }
        }
    }
    if (v21) {
        CartesianToQuaternion(*(const EVec3 *)(Func_004cf990((int)&v189, 1)));
    }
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
