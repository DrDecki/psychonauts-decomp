// First pass, PsackControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70e534_c;
extern char g_7933e0_c;
extern float g_78c8d8_f;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_004136d0(int, int);
    int Func_00433e50(int, int);
    int Func_0047e110(float, float, float);
    int Func_004e5d70();
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int);
    int Func_00548750();
};

float Func_0042e260(float, float);
int Func_00692060(int, float);
int Func_00692140(int, float);
int Func_00692220(int, float);
int Func_00692300(int, int);

class Class_00548750 : public Unk {
public:
    int Func_00548750();
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
    int RemoveTail();
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int SetScale(const EVec3 &);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
    bool SetNewAction(const char *, int);
};

class EPhysics : public Unk {
public:
    bool SetRelPosition(int, int);
    unsigned char SetRelRotation(int, int);
};

class EPsackControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int a0);
    int Destruct();
    bool Activate(void *a0);
    bool Deactivate();
    void HandleControls_Internal(Input &input);
    void SetItemsVisibility(bool a0);
    void AddToInventory(const char *str);
    int SetItemsVisibility(int);
    void Part_00547450_1(S12 a200);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
    int m_234;
    unsigned char m_238;
    char pad239[0x3];
    float m_23c;
    float m_240;
    float m_244;
    float m_248;
    float m_24c;
    float m_250;
    char pad254[0xc];
    float m_260;
    float m_264;
    float m_268;
    float m_26c;
    float m_270;
    float m_274;
    float m_278;
    char pad27c[0x18];
    int m_294;
    char pad298[0xc];
    int m_2a4;
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, int);
    int GetMeshEntity();
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
};

// EPsackControlHandler::EPsackControlHandler(GameApp*)
int EPsackControlHandler::Construct(GameApp *gameApp)
{
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70e534_c;
    m_238 = 1;
    v5 = (int)this + 0x254;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x260;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x26c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x27c;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x288;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v45 = (int)this + 0x294;
    ((EListBase *)v45)->Construct(1);
    return (int)this;
}

int EPsackControlHandler::Func_005471f0()
{
    return 2;
}

int EPsackControlHandler::Func_00547200()
{
    return (int)"psack";
}

int EPsackControlHandler::Func_00547210(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPsackControlHandler::~EPsackControlHandler()
int EPsackControlHandler::Destruct()
{
    m_0 = (int)&g_70e534_c;
    ((EListBase *)((int)this + 0x294))->Destruct();
    return Func_004e5d70();
}

// EPsackControlHandler::Activate(void*)
bool EPsackControlHandler::Activate(void *a0)
{
    int v92;
    int v91;
    float v83;
    int v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Activate(a0);
    v5 = *(int *)(m_18 + 0x818c);
    ((EMeshEntity *)v5)->SetNewAction("PsackOpen", 1);
    v11 = *(int *)(m_18 + 0x818c);
    v83 = 0.0f;
    v70 = 0;
    v59 = -1;
    v45 = 0;
    v39 = 0;
    v21 = 0;
    ((EMeshEntity *)v11)->LoadAnim("workresource\\anims\\dart\\knapOpen.jan", 0.1f, 0, (int)&v83);
    v91 = *(int *)(m_18 + 0x818c);
    v92 = *(int *)(v91 + 12);
    EScriptObject::CallMethodf(v92, "replaceSelectedItemInPsack", 0);
    return true;
}

// EPsackControlHandler::Deactivate()
bool EPsackControlHandler::Deactivate()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    SetItemsVisibility(0);
    if (m_230 != -1) {
        v26 = ((EListBase *)((int)this + 0x294))->FindIndex(m_230);
        v11 = *(int *)(v26 + 8);
        v5 = *(int *)v11;
        v28 = *(int *)(v5 + 32);
        v39 = *(int *)(m_18 + 0x818c);
        v45 = *(int *)(v39 + 12);
        EScriptObject::CallMethodf(v45, "setSelectedItem", "s", v28);
    }
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83ec), 0, 0);
    }
    while (!Bool((int)(m_294 == 0))) {
        v21 = ((EListBase *)((int)this + 0x294))->RemoveTail();
        _aligned_free((void *)v21);
    }
    m_238 = 1;
    return true;
}

inline void EPsackControlHandler::Part_00547450_1(S12 a200)
{
    *(S12 *)((int)this + 0x260) = *(S12 *)&a200;
}

// EPsackControlHandler::HandleControls_Internal(Input&)
void EPsackControlHandler::HandleControls_Internal(Input &input)
{
    int v114;
    int v110;
    int v67;
    S20 v58;
    int v56;
    int v54;
    int v48;
    int v46;
    S12 v209;
    S12 v205;
    S16 v201;
    int v176;
    A64 v172;
    int v167;
    S16 v163;
    S16 v127;
    S12 v123;
    S12 v88;
    S16 v52;
    float v216;
    float v212;
    int v189;
    A64 v185;
    A64 v181;
    float v137;
    A64 v133;
    int v31;
    int v25;
    int v12;
    S12 v7;
    S12 v236;
    float v232;
    S12 v227;
    int v223;
    A64 v198;
    int v194;
    A64 v190;
    A64 v148;
    float v144;
    int v140;
    A64 v106;
    A64 v102;
    float v96;
    int v85;
    A64 v80;
    A64 v43;
    float v38;
    A64 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S16 v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    int v45;
    A64 v39;
    A64 v28;
    float v26;
    int v21;
    A64 v11;
    A64 v5;
    float v208;
    A64 v200;
    float v179;
    float v175;
    float v171;
    S16 v168;
    S12 v164;
    int v160;
    int v126;
    int v78;
    int v71;
    int v68;
    int v51;
    int v30;
    int v29;

    if (m_238) {
        v29 = *(int *)(m_18 + 0x818c);
        v30 = *(int *)(v29 + 12);
        EScriptObject::CallMethodf(v30, "passInventoryToPsack", 0);
        if (*(int *)(g_78bc20 + 0x198) != 0) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83ec), 0, 0);
        }
        v51 = m_294;
        v68 = v51;
        m_244 = 3.6e+02f / (float)v68;
        v71 = *(int *)(m_18 + 0x818c);
        v78 = *(int *)(v71 + 16);
        Part_00547450_1(*(S12 *)(v78 + 64));
        v126 = *(int *)(m_18 + 0x818c);
        v160 = *(int *)(v126 + 168);
        *(int *)((int)&v168 + 12) = ((EMat4 *)(v160 + 176))->ToEuler((int)&v164);
        (*(float *)&v168) = *(float *)*(int *)((int)&v168 + 12);
        *(float *)((int)&v168 + 4) = *(float *)(*(int *)((int)&v168 + 12) + 4);
        *(float *)((int)&v168 + 8) = *(float *)(*(int *)((int)&v168 + 12) + 8);
        *(S12 *)((int)this + 0x26c) = *(S12 *)&v168;
        m_278 = Func_0042e260(1.5e+02f, -2e+02f);
        m_24c = 0.0f;
        m_250 = 0.0f;
        m_248 = 0.0f;
        m_234 = 0;
        m_238 = 0;
        m_230 = 0;
        m_23c = 0.0f;
        m_240 = 0.0f;
        SetItemsVisibility(1);
    }
    if (m_248 < 1.0f && m_234 == 0) {
        v171 = *(float *)(m_18 + 0x148);
        m_248 = v171 / 0.5f + m_248;
        if (m_248 > 1.0f) {
            m_248 = 1.0f;
        }
    } else {
        if (m_248 > 0.0f && m_234 == 1) {
            v175 = *(float *)(m_18 + 0x148);
            m_248 = m_248 - v175 / 0.5f;
            if (m_248 < 0.0f) {
                m_248 = 0.0f;
                SetItemsVisibility(0);
            }
        }
    }
    v179 = 0.0f;
    memcpy((void *)&v200, (void *)&g_7933e0_c, 64);
    ((Unk *)&v200)->Func_0047e110(m_260, KD(m_264 + 55.0f), m_268);
    v208 = m_270;
    if (v208 != 0.0f) {
        v21 = ((Unk *)&v200)->Func_00433e50((int)&v11, Func_00692140((int)&v5, v208));
        memcpy((void *)&v200, (void *)v21, 64);
    }
    ((Unk *)&v200)->Func_0047e110(0.0f, 0.0f, -16.0f);
    v26 = -m_278;
    if (v26 != 0.0f) {
        v45 = ((Unk *)&v200)->Func_00433e50((int)&v39, Func_00692060((int)&v28, v26));
        memcpy((void *)&v200, (void *)v45, 64);
    }
    ((Unk *)&v200)->Func_0047e110(0.0f, 0.0f, (m_248 * 1e+02f));
    v70 = *(float *)(m_18 + 0x148) * 1e+03f;
    m_24c = v70 / 16.666666f * 1e+01f + m_24c;
    m_250 = v70 / 16.666666f * 2.5f + m_250;
    v83 = m_24c;
    v91 = m_250;
    if (m_23c != m_240) {
        if (m_23c > m_240) {
            m_240 = v70 / 16.666666f * 3.0f + m_240;
            if (m_240 > m_23c) {
                m_240 = m_23c;
            }
        } else {
            m_240 = m_240 - v70 / 16.666666f * 3.0f;
            if (m_240 < m_23c) {
                m_240 = m_23c;
            }
        }
    }
    v92 = 0;
    v93 = v70 / 5e+02f;
    *(float *)((int)&v94 + 12) = m_248 * 5e+01f;
    (*(float *)&v94) = 0.0f;
    *(float *)((int)&v94 + 4) = *(float *)((int)&v94 + 12);
    *(float *)((int)&v94 + 8) = 0.0f;
    v113 = m_2a4;
    v117 = v113;
    while (v117 != 0) {
        v153 = v117;
        v117 = *(int *)v117;
        v157 = *(int *)(v153 + 8);
        if (m_230 == v92 && m_234 == 1) {
            v8 = *(int *)(m_18 + 0x818c);
            v19 = *(int *)(v8 + 168);
            v24 = ((EMesh *)v19)->FindJoint("handJEndRt_1");
            if (v24 != 0) {
                memcpy((void *)&v34, (void *)&g_7933e0_c, 64);
                ((Unk *)&v34)->Func_0047e110(m_260, m_264, m_268);
                v38 = m_26c;
                if (v38 != 0.0f) {
                    v85 = ((Unk *)&v34)->Func_00433e50((int)&v80, Func_00692060((int)&v43, v38));
                    memcpy((void *)&v34, (void *)v85, 64);
                }
                v96 = m_270;
                if (v96 != 0.0f) {
                    v140 = ((Unk *)&v34)->Func_00433e50((int)&v106, Func_00692140((int)&v102, v96));
                    memcpy((void *)&v34, (void *)v140, 64);
                }
                v144 = m_274;
                if (v144 != 0.0f) {
                    v194 = ((Unk *)&v34)->Func_00433e50((int)&v190, Func_00692220((int)&v148, v144));
                    memcpy((void *)&v34, (void *)v194, 64);
                }
                v223 = ((Unk *)&v34)->Func_00433e50((int)&v198, v24);
                memcpy((void *)&v34, (void *)v223, 64);
                ((Unk *)((int)this + 0x254))->Func_00401e20((int)&v227, (int)((int)&v34 + 48));
                v232 = (m_248 - 0.5f) * 2.0f;
                if (v232 < 0.0f) {
                    v232 = 0.0f;
                }
                v12 = ((Unk *)((int)&v34 + 48))->Func_00401dc0((int)&v7, ((Unk *)&v227)->Func_00401e80((int)&v236, v232));
                v25 = *(int *)v157;
                v31 = *(int *)(v25 + 16);
                ((EPhysics *)v31)->SetRelPosition(v12, 1);
            }
        } else {
            memcpy((void *)&v133, (void *)&v200, 64);
            v137 = (double)m_240 + ((1.0f - m_248) * 2.7e+02f + v179);
            if (v137 != 0.0f) {
                v189 = ((Unk *)&v133)->Func_00433e50((int)&v185, Func_00692220((int)&v181, v137));
                memcpy((void *)&v133, (void *)v189, 64);
            }
            v212 = v83 * g_78c8d8_f;
            v216 = sin(v212);
            *(float *)((int)&v52 + 12) = v216;
            (*(float *)&v52) = 0.0f;
            *(float *)((int)&v52 + 4) = 0.0f;
            *(float *)((int)&v52 + 8) = *(float *)((int)&v52 + 12) * 5.0f;
            ((Unk *)&v133)->Func_004136d0((int)&v123, ((Unk *)&v94)->Func_00401dc0((int)&v88, (int)&v52));  // EMat4::TransformPoint
            *(int *)((int)&v127 + 12) = *(int *)v157;
            *(int *)((int)&v127 + 8) = *(int *)(*(int *)((int)&v127 + 12) + 16);
            ((EPhysics *)*(int *)((int)&v127 + 8))->SetRelPosition((int)&v123, 1);
            *(float *)((int)&v163 + 12) = 0.0f;
            (*(float *)&v127) = v91;
            *(float *)((int)&v127 + 4) = 0.0f;
            (*(float *)&v163) = *(float *)((int)&v163 + 12);
            *(float *)((int)&v163 + 4) = (*(float *)&v127);
            *(float *)((int)&v163 + 8) = *(float *)((int)&v127 + 4);
            v167 = *(int *)(*(int *)v157 + 16);
            ((EPhysics *)v167)->SetRelRotation(Func_00692300((int)&v172, (int)&v163), 0);
            if (v92 == m_230) {
                *(S12 *)((int)this + 0x254) = *(S12 *)&v123;
            }
        }
        v176 = *(int *)v157;
        *(int *)((int)&v201 + 12) = *(int *)(v176 + 168);
        *(S12 *)&v201 = *(S12 *)(*(int *)((int)&v201 + 12) + 0x1b0);
        if (m_248 == 1.0f && v92 == m_230) {
            if ((*(float *)&v201) < 2.0f) {
                (*(float *)&v205) = v93;
                *(float *)((int)&v205 + 4) = v93;
                *(float *)((int)&v205 + 8) = v93;
                ((Unk *)&v201)->Func_004130b0((int)&v205);
                if ((*(float *)&v201) > 2.0f) {
                    (*(float *)&v201) = 2.0f;
                    *(float *)((int)&v201 + 4) = 2.0f;
                    *(float *)((int)&v201 + 8) = 2.0f;
                }
            }
        } else {
            if ((*(float *)&v201) > 0.5f) {
                (*(float *)&v209) = v93;
                *(float *)((int)&v209 + 4) = v93;
                *(float *)((int)&v209 + 8) = v93;
                ((Unk *)&v201)->Func_00413100((int)&v209);
                if ((*(float *)&v201) < 0.5f) {
                    (*(float *)&v201) = 0.5f;
                    *(float *)((int)&v201 + 4) = 0.5f;
                    *(float *)((int)&v201 + 8) = 0.5f;
                }
            }
        }
        v46 = *(int *)v157;
        ((EMesh *)*(int *)(v46 + 168))->SetScale(*(const EVec3 *)&v201);
        v179 = v179 + m_244;
        v83 = v83 + m_244;
        v91 = v91 + m_244;
        v92 = v92 + 1;
    }
    if (m_234 != 1 && m_23c == m_240) {
        if (*(int *)((int)&input + 12) < 0 || *(int *)((int)&input + 108) == 0x6978) {
            m_230 = m_230 - 1;
            m_23c = m_23c + m_244;
            if (m_230 < 0) {
                v48 = m_294;
                m_230 = v48 - 1;
            }
        }
        if (*(int *)((int)&input + 12) > 0 || *(int *)((int)&input + 108) == 0x2328) {
            m_230 = m_230 + 1;
            m_23c = m_23c - m_244;
            v54 = m_294;
            if (m_230 == v54) {
                m_230 = 0;
            }
        }
    }
    if (*(unsigned char *)((int)&input + 30)) {
        v56 = *(int *)(m_18 + 0x818c);
        (*(float *)&v58) = 0.0f;
        *(int *)((int)&v58 + 4) = 0;
        *(int *)((int)&v58 + 8) = -1;
        (*(unsigned char *)((int)&v58 + 12)) = 0;
        (*(unsigned char *)((int)&v58 + 13)) = 0;
        (*(int *)((int)&v58 + 16)) = 0;
        ((EMeshEntity *)v56)->LoadAnim("workresource\\anims\\dart\\knapClose.jan", 0.1f, 0, (int)&v58);
        v67 = *(int *)(m_18 + 0x818c);
        ((EMeshEntity *)v67)->SetNewAction("PsackClose", 1);
        m_234 = 1;
        v110 = m_294;
        if (v110 == 0) {
            m_230 = -1;
        }
        return;
    }
    if (*(unsigned char *)((int)&input + 33) || *(unsigned char *)((int)&input + 28) || *(unsigned char *)((int)&input + 29) || *(unsigned char *)((int)&input + 31) || *(unsigned char *)((int)&input + 32)) {
        v114 = *(int *)(m_18 + 0x818c);
        ((EMeshEntity *)v114)->SetNewAction("PsackClose", 1);
        m_234 = 1;
        m_230 = -1;
    }
}

// EPsackControlHandler::SetItemsVisibility(bool)
void EPsackControlHandler::SetItemsVisibility(bool a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_2a4;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        v28 = *(int *)v11;
        ((EEntity *)v28)->SetEntityFlag(1, a0);
    }
}

// EPsackControlHandler::AddToInventory(char const*)
void EPsackControlHandler::AddToInventory(const char *str)
{
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_18 + 0x9a34;
    v21 = ((EScriptVM *)v28)->FindScriptByName(str);
    if (v21 == 0) {
        return;
    }
    v11 = ((EScriptObject *)v21)->GetMeshEntity();
    if (v11 == 0) {
        return;
    }
    v26 = (int)_aligned_malloc(28, 16);
    v5 = v26 != 0 ? ((Unk *)v26)->Func_00548750() : 0;
    *(int *)v5 = v11;
    ((EListBase *)((int)this + 0x294))->AddTail_006a5300((void *)v5);
    SingletonDFConsole::AddString("Got Script Item for inventory");
}

int Class_00548750::Func_00548750()
{
    int v11;
    int v5;

    v5 = (int)this + 4;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 16;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}
