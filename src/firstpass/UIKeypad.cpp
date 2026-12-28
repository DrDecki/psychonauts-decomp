// First pass, UIKeypad.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S128 { int m[32]; };

// globals, named after their address
extern char g_7915fc_c;
extern float g_719dc8_f;
extern float g_719e48_f;
extern float g_78d1b8_f;
extern float g_78d1bc_f;
extern float g_78d1c4_f;
extern int g_7811b4_a[];
extern int g_78bc20;
extern int g_78d1c0;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00464a30();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004ea720();
    int Func_0052bc40(int);
    int Func_0052bcc0(int);
    int Func_0052cfe0(int);
    int Func_005546f0(int, int);
    int Func_0064b130();
};

int Func_00405b10(int, int);
int Func_0064cd60();
void decrementLastFrametime(int);
bool keyIsValid(unsigned char);
int decrementLastFrametime(float &);
bool keyIsValid(int);

class EControlHandler : public Unk {
public:
    static bool DontRunControls(int);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, const char *, int, int, int, int, int, float, int, int, float, int);
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int GetCharRects(int);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EKeyboardUI : public Unk {
public:
    int Construct();
    int Destruct();
    int Activate();
    void DisplayKeyboard();
    void initErrorMessage(char *a0);
    void InitDisplayText(const char *str);
    static int NextInputCallback(PHYSICAL_INPUT a0, bool a1, void *a2);
    int Handle_Controls(Input &input);

    unsigned char m_0;
    char pad1[0xfd];
    unsigned char m_fe;
    char padff[0x1];
    int m_100;
    int m_104;
    float m_108;
    float m_10c;
    float m_110;
    float m_114;
    char pad118[0x8];
    float m_120;
    int m_124;
    float m_128;
    unsigned char m_12c;
    char pad12d[0x3];
    int m_130;
    unsigned char m_134;
    char pad135[0xfe];
    unsigned char m_233;
    int m_234;
    int m_238;
    float m_23c;
    float m_240;
    unsigned char m_244;
    char pad245[0x1c];
    unsigned char m_261;
    unsigned char m_262;
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ENumberedKeypad : public Unk {
public:
    int Construct();
    void Destruct();
    void Startup();
    void InitKeypad(const char *str, bool a1, EScriptObject *scriptObject);
    void CleanupReferences();
    void ExitKeypad();
    void ScriptAddNumber(int a0);
    void UpdateControls(int a0);
    void Render();
    int UpdateControls(Input *);
    void Part_0064b950_1(int a100, float &a101, float a102);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    char pad30[0xfe];
    unsigned char m_12e;
    unsigned char m_12f;
    char pad130[0xfd];
    unsigned char m_22d;
    char pad22e[0x12];
    int m_240;
    int m_244;
    float m_248;
    unsigned char m_24c;
    char pad24d[0x13];
    float m_260;
    int m_264;
    unsigned char m_268;
    char pad269[0x3];
    int m_26c;
};

class EScriptObject : public Unk {
public:
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
    int OverrideIngameLoading(int);
};

// ENumberedKeypad::ENumberedKeypad()
int ENumberedKeypad::Construct()
{
    m_240 = 0;
    m_24c = 0;
    m_12f = 0;
    m_260 = 0.0f;
    m_268 = 1;
    m_26c = 0;
    return (int)this;
}

// ENumberedKeypad::~ENumberedKeypad()
void ENumberedKeypad::Destruct()
{
}

// ENumberedKeypad::Startup()
void ENumberedKeypad::Startup()
{
}

// ENumberedKeypad::InitKeypad(char const*, bool, EScriptObject*)
void ENumberedKeypad::InitKeypad(const char *str, bool a1, EScriptObject *scriptObject)
{
    int v5;

    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    m_18 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\UI\\Keypad\\MM_keypad_base.tga", 8, 0);
    m_0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_18, 0);
    m_1c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\UI\\Keypad\\MM_keypad_button_on.tga", 8, 0);
    m_8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_1c, 0);
    m_20 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\UI\\Keypad\\MM_keypad_button_off.tga", 8, 0);
    m_4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_20, 0);
    m_24 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\UI\\Keypad\\MM_keypad_shine.tga", 8, 0);
    m_c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_24, 0);
    m_28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\UI\\Keypad\\MM_keypad_big_button_off.tga", 8, 0);
    m_14 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_28, 0);
    m_2c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\textures\\UI\\Keypad\\MM_keypad_big_button_on.tga", 8, 0);
    m_10 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_2c, 0);
    ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
    m_240 = 0;
    (int)strncpy((char *)((int)this + 48), "", 255);
    m_12e = 0;
    m_244 = 0;
    m_248 = 2.5e+02f;
    m_24c = 1;
    (int)strncpy((char *)((int)this + 0x12f), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 255);
    m_22d = 0;
    v5 = (int)this + 0x250;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 1.0f;
    m_264 = 0;
    m_260 = 0.0f;
    m_268 = a1;
    *(unsigned char *)(g_78bc20 + 214) = 1;
    m_26c = (int)scriptObject;
}

// ENumberedKeypad::CleanupReferences()
void ENumberedKeypad::CleanupReferences()
{
    if (m_26c == 0 || !m_24c) {
        return;
    }
    if (Bool((int)(*(unsigned char *)(m_26c + 30) != 0))) {
        m_26c = 0;
    }
}

// ENumberedKeypad::ExitKeypad()
void ENumberedKeypad::ExitKeypad()
{
    int v5;

    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(((int *)((int)this + 24))[v5], 1);
    }
    m_24c = 0;
    EControlHandler::DontRunControls(0);
    *(unsigned char *)(g_78bc20 + 214) = 0;
    m_26c = 0;
}

// ENumberedKeypad::ScriptAddNumber(int)
void ENumberedKeypad::ScriptAddNumber(int a0)
{
    int v11;
    S128 v5;

    if (a0 == 0) {
        a0 = 11;
    }
    m_240 = a0 - 1;
    ((Unk *)&v5)->Func_004ea720();  // EControlState::EControlState
    *(char *)((char *)&v5 + 28) = 1;
    UpdateControls((Input *)&v5);
}

// ENumberedKeypad::UpdateControls(Input*)
void ENumberedKeypad::UpdateControls(int a0)
{
    int v117;
    int v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    unsigned char v70;
    int v59;
    unsigned char v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v92 = 0.0f;
    v91 = 0.0f;
    v83 = 0.0f;
    v94 = *(int *)(g_78bc20 + 0x818c);
    v93 = *(int *)(v94 + 16);
    *(S12 *)(v93 + 104) = *(S12 *)&v92;
    v28 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("PasswordKeypad");
    v39 = 2.1e+02f;
    if (!(g_78d1c0 & 1)) {
        g_78d1c0 = g_78d1c0 | 1;
        g_78d1bc_f = v39;
    }
    if (!(g_78d1c0 & 2)) {
        g_78d1c0 = g_78d1c0 | 2;
        g_78d1b8_f = v39;
    }
    g_78d1bc_f = g_78d1bc_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    g_78d1b8_f = g_78d1b8_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    if (m_264 != 0) {
        return;
    }
    v45 = !(g_78d1b8_f > v39) && m_268 ? 0 : 1;
    if (v45) {
        v70 = *(unsigned char *)(a0 + 28);
        if (!v70 && *(unsigned char *)(a0 + 29)) {
            v70 = 1;
            m_240 = 11;
        }
        if (v70) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(v28, 0, 0);
            v113 = (int)this + 0x250;
            *(float *)v113 = 0.0f;
            *(float *)(v113 + 4) = 1.0f;
            *(float *)(v113 + 8) = 0.0f;
            *(float *)(v113 + 12) = 1.0f;
            if (m_240 == 11 || m_240 == 9) {
                if (m_240 == 11) {
                    if (strcmp((const char *)((int)this + 0x12f), (const char *)((int)this + 48)) == 0) {
                        (int)strncpy((char *)((int)this + 48), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD373TO/"), 255);
                        m_12e = 0;
                        m_264 = 1;
                    } else {
                        m_264 = 3;
                        (int)strncpy((char *)((int)this + 48), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD374TO/"), 255);
                        m_12e = 0;
                        v117 = (int)this + 0x250;
                        *(float *)v117 = 1.0f;
                        *(float *)(v117 + 4) = 0.0f;
                        *(float *)(v117 + 8) = 0.0f;
                        *(float *)(v117 + 12) = 1.0f;
                        m_244 = 0;
                    }
                } else {
                    if (m_244 > 0) {
                        m_244 = m_244 - 1;
                        *(unsigned char *)((int)this + m_244 + 48) = 0;
                        g_78d1b8_f = 0.0f;
                    }
                }
                g_78d1b8_f = 0.0f;
                m_248 = 0.0f;
            } else {
                if (m_244 < 6) {
                    *(unsigned char *)((int)this + m_244 + 48) = *(unsigned char *)g_7811b4_a[m_240];
                    m_244 = m_244 + 1;
                    *(unsigned char *)((int)this + m_244 + 48) = 0;
                    g_78d1b8_f = 0.0f;
                    m_248 = 0.0f;
                }
            }
        }
    }
    if (!(g_78d1bc_f > v39) || !v45 || m_264 == 1 || m_264 == 2 || m_264 == 3) {
        return;
    }
    v26 = 15;
    v11 = *(int *)a0;
    if (abs(v11) < 15) {
        v11 = 0;
    }
    v21 = *(int *)(a0 + 12);
    if (abs(v21) < 15) {
        v21 = 0;
    }
    if (v21 == 0 && v11 == 0) {
        switch (*(int *)(a0 + 76)) {
        case 0x7b0c:
            v21 = -1;
            v11 = -1;
            break;
        case 0x1194:
            v21 = 1;
            v11 = -1;
            break;
        case 0x34bc:
            v21 = 1;
            v11 = 1;
            break;
        case 0x57e4:
            v21 = -1;
            v11 = 1;
        }
    }
    if (v11 == 0) {
        if (*(int *)(a0 + 76) == 0x4650) {
            v11 = 1;
        } else {
            if (*(int *)(a0 + 76) == 0) {
                v11 = -1;
            }
        }
    }
    if (v11 > 0) {
        m_240 = m_240 + 3;
        if (m_240 > 11) {
            m_240 = m_240 - 12;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    } else {
        if (v11 < 0) {
            m_240 = m_240 - 3;
            if (m_240 < 0) {
                m_240 = m_240 + 12;
            }
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        }
    }
    v5 = m_240 / 3;
    v59 = m_240 - v5 * 3;
    if (v21 == 0) {
        if (*(int *)(a0 + 76) == 0x2328) {
            v21 = 1;
        } else {
            if (*(int *)(a0 + 76) == 0x6978) {
                v21 = -1;
            }
        }
    }
    if (v21 > 0) {
        if (v59 == 2) {
            m_240 = m_240 - 2;
        } else {
            m_240 = m_240 + 1;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    } else {
        if (v21 < 0) {
            if (v59 == 0) {
                m_240 = m_240 + 2;
            } else {
                m_240 = m_240 - 1;
            }
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        }
    }
    if (v11 != 0 || v21 != 0) {
        g_78d1bc_f = 0.0f;
    } else {
        m_264 = 0;
    }
    *(int *)a0 = 0;
    *(int *)(a0 + 12) = 0;
}

inline void ENumberedKeypad::Part_0064b950_1(int a100, float &a101, float a102)
{
    int v11;
    int v5;
    v11 = ((EFont *)a100)->GetCharRects(49);
    v5 = *(int *)(v11 + 12) - *(int *)(v11 + 4);
    a101 = (float)((v5 & -0x80000000) ? -v5 : v5) * a102;
}

// ENumberedKeypad::Render()
void ENumberedKeypad::Render()
{
    float v58;
    float v56;
    float v54;
    float v48;
    float v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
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
    float v96;
    float v85;
    float v80;
    S12 v43;
    float v38;
    float v34;
    float v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    int v26;
    float v21;
    int v11;
    float v5;
    float v208;
    float v204;
    int v200;
    int v179;
    float v175;
    int v171;
    int v168;
    float v164;
    int v160;
    float v126;
    float v122;
    float v82;
    int v78;
    int v71;
    float v68;
    float v51;
    float v30;
    float v29;

    if (!m_24c) {
        return;
    }
    if (m_264 == 1 && m_24c) {
        m_260 = m_260 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        v204 = m_260 / 1.5e+03f;
        if (v204 > 1.0f) {
            if (m_26c != 0) {
                ((EScriptObject *)m_26c)->SendMessage("KeypadEntry", 0, "Granted", (EMessagePriority)0);
            }
            Func_0064b130();  // ENumberedKeypad::ExitKeypad()
            return;
        }
    } else {
        if (m_264 == 2) {
            m_260 = m_260 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
            v208 = m_260 / 1.5e+03f;
            if (v208 > 1.0f) {
                if (m_26c != 0) {
                    ((EScriptObject *)m_26c)->SendMessage("KeypadEntry", 0, "Exit", (EMessagePriority)0);
                }
                Func_0064b130();  // ENumberedKeypad::ExitKeypad()
                return;
            }
        } else {
            if (m_264 == 3) {
                m_260 = m_260 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
                v5 = m_260 / 1.5e+03f;
                if (v5 > 1.0f) {
                    if (m_26c != 0) {
                        ((EScriptObject *)m_26c)->SendMessage("KeypadEntry", 0, "Denied", (EMessagePriority)0);
                    }
                    Func_0064b130();  // ENumberedKeypad::ExitKeypad()
                    return;
                }
            }
        }
    }
    if (m_268) {
        UpdateControls((Input *)(g_78bc20 + 0x8294));
    }
    EControlHandler::DontRunControls(1);
    v29 = 195.0f;
    v164 = 1e+02f;
    v102 = 1.6f;
    v96 = 1.6f;
    v140 = 128.0f;
    v106 = 128.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_0, v29, v164, 1, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v140, (const EVec2 *)&v102, 0.0f, 0, 0, 0, 0);
    v148 = 1.6f;
    v144 = 1.6f;
    v194 = 64.0f;
    v190 = 64.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_c, (float)(v29 + 45.0f), (float)(v164 - 38.0f), 4, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v194, (const EVec2 *)&v148, 0.0f, 0, 0, 0, 0);
    v200 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b4) - 1);
    v71 = *(int *)(v200 + 8);
    v122 = v164 + 1.3e+02f;
    v160 = 4;
    v168 = 3;
    v171 = 45;
    v78 = 32;
    v11 = 0;
    for (; v11 < 4; v11 = v11 + 1) {
        v21 = v29 + 7e+01f;
        v26 = 0;
        for (; v26 < 3; v26 = v26 + 1) {
            v28 = v11 * 3 + v26;
            v39 = 0.0f;
            v45 = 2;
            if (m_240 == v28) {
                v70 = m_248 / g_719dc8_f;
                v59 = g_719e48_f * v70;
                v39 = (float)sin(v59) * 0.04f;
                v45 = 3;
            }
            if (v28 == 9 || v28 == 11) {
                v8 = 0.75f - v39;
                v157 = 0.8f - v39;
                v83 = m_240 == v28 ? m_10 : m_14;
                v153 = v21;
                v117 = v122 + 3e+01f;
                v93 = v21 - 65.0f;
                v92 = v122 - 35.0f;
                if (v28 == 11) {
                    v93 = v21 - 32.0f;
                    v153 = v21 + 32.0f;
                }
                switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
                case 1:
                case 2:
                    v117 = v117 + 3e+01f;
                    v92 = v92 - 7.0f;
                    if (v28 == 11) {
                        v93 = v93 - 9.0f;
                        v153 = v153 - 5.0f;
                    } else {
                        v93 = v93 + 9.0f;
                        v153 = v153 + 5.0f;
                    }
                    v223 = 0.15f;
                    v198 = 0.15f;
                    v8 = v8 + v223;
                    v157 = v157 + v198;
                }
                v91 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(g_7811b4_a[v28]));
                v7 = 0.0f;
                v236 = 0.0f;
                v232 = 0.0f;
                v227 = 1.0f;
                ((EFont *)v71)->DisplayText2(v153, v117, v91, 8, (int)&v7, 0, (int)&v8, v45 + 1, 0.0f, 0, 0, 0.0f, 0);
                ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052bc40((int)&v113);
                v113 = v113 - v39;
                v94 = v94 - v39;
                v25 = 64.0f;
                v12 = 64.0f;
                v181 = 1.0f;
                v137 = 1.0f;
                v133 = 1.0f;
                v31 = 1.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v83, v93, v92, v45, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v181, (const EVec2 *)&v25, (const EVec2 *)&v113, 0.0f, 0, 0, 0, 0);
            } else {
                v34 = 1.0f - v39;
                v24 = 0.85f - v39;
                v19 = m_240 == v28 ? m_8 : m_4;
                v216 = 0.0f;
                v212 = 0.0f;
                v189 = 0.0f;
                v185 = 1.0f;
                ((EFont *)v71)->DisplayText2((float)(v21 + 17.0f), (float)(v122 + 22.0f), g_7811b4_a[v28], 8, (int)&v216, 0, (int)&v34, v45 + 1, 0.0f, 0, 0, 0.0f, 0);
                v88 = 1.8f - v39;
                v52 = 1.8f - v39;
                v127 = 16.0f;
                v123 = 16.0f;
                v176 = 1.0f;
                v172 = 1.0f;
                v167 = 1.0f;
                v163 = 1.0f;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v19, v21, v122, v45, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v176, (const EVec2 *)&v127, (const EVec2 *)&v88, 0.0f, 0, 0, 0, 0);
            }
            v21 = v21 + 45.0f;
        }
        v122 = v122 + 32.0f;
    }
    v126 = v29 + 137.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052cfe0((int)&v179);
    v82 = ((EFont *)v71)->DisplayText2(v126, (float)(v164 + 1e+01f), (int)this + 48, 8, (int)this + 0x250, 0, (int)&v179, 2, 0.0f, 0, 0, 0.0f, 0);
    Part_0064b950_1(v71, v68, v175);
    if (m_244 < 6 && m_264 == 0) {
        g_78d1c4_f = g_78d1c4_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        v85 = g_78d1c4_f / 9e+02f;
        if (v85 > 1.0f) {
            v85 = 1.0f;
            g_78d1c4_f = 0.0f;
        }
        *(S16 *)&v43 = *(S16 *)((int)this + 0x250);
        v80 = g_719e48_f * 2.0f * v85;
        v38 = ((float)cos(v80) + 1.0f) / 2.0f;
        v205 = 3.0f;
        v201 = 2.0f;
        ((EFont *)v71)->DisplayText2((float)(v82 / 2.0f + v126 - 5.0f), (float)(v164 + v68), "-", 0, (int)&v43, 0, (int)&v205, 2, 0.0f, 0, 0, 0.0f, 0);
    }
    v200 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v71 = *(int *)(v200 + 8);
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052bcc0((int)&v51);
    v46 = 0.85f;
    v209 = 0.85f;
    v58 = 1.0f;
    v56 = 1.0f;
    v54 = 1.0f;
    v48 = 1.0f;
    ((EFont *)v71)->DisplayText2(v51, v30, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 0, (int)&v58, 0, (int)&v46, 2, 0.0f, 0, 0, 0.0f, 0);
    m_248 = m_248 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    if (m_248 > g_719dc8_f) {
        m_248 = 2.5e+02f;
    }
}

// EKeyboardUI::EKeyboardUI()
int EKeyboardUI::Construct()
{
    int v11;
    int v5;

    ((Unk *)((int)this + 0x254))->Func_005546f0(0, 0);
    m_100 = 0;
    while (*(char *)(m_100 + 0x719dd0)) {
        m_100 = m_100 + 1;
    }
    m_100 = m_100 + 3;
    v5 = (int)this + 0x108;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    v11 = (int)this + 0x110;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    return (int)this;
}

// EKeyboardUI::~EKeyboardUI()
int EKeyboardUI::Destruct()
{
    S52 v5;

    return ((Unk *)((int)this + 0x254))->Func_00464a30();
}

// EKeyboardUI::Activate()
int EKeyboardUI::Activate()
{
    int v5;

    m_0 = 0;
    m_104 = 0;
    v5 = (int)this + 0x118;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    m_124 = 0;
    m_128 = 2e+02f;
    m_12c = 0;
    m_120 = 2e+02f;
    m_134 = 0;
    (*(unsigned char *)&m_234) = 0;
    m_130 = -1;
    m_234 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("ChalkWrite");
    m_238 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("ChalkErase");
    m_244 = 1;
    m_23c = 0.0f;
    m_240 = 0.0f;
    m_261 = 0;
    m_262 = 0;
    return Func_00405b10((int)&Func_0064cd60, (int)this);  // EKeyboardUI::NextInputCallback(PHYSICAL_INPUT, bool, void*)
}

// EKeyboardUI::DisplayKeyboard()
void EKeyboardUI::DisplayKeyboard()
{
    S56 v140;
    int v106;
    int v102;
    float v96;
    int v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_240 = m_240 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v59 = m_240 / 6e+02f;
    if (v59 >= 1.0f) {
        v59 = 1.0f;
    }
    m_23c = v59;
    v93 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
    v45 = *(int *)(v93 + 8);
    v11 = m_108;
    v5 = m_10c;
    v85 = ((EFont *)v45)->GetCharRects(71);
    v80 = *(int *)(v85 + 8) - *(int *)v85;
    v70 = (float)((v80 & -0x80000000) ? -v80 : v80);
    v83 = (v70 + 2e+01f) * m_110;
    v92 = m_114 * 4e+01f;
    v96 = m_23c;
    v19 = 1.0f;
    v8 = 1.0f;
    v157 = 1.0f;
    v153 = v96;
    ((EFont *)v45)->DisplayText2((float)(v83 * 9.0f / 2.0f + v11), (float)(v5 - v92), (int)this, 8, (int)&v19, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
    if (m_134) {
        v93 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
        v45 = *(int *)(v93 + 8);
        v43 = 1.0f;
        v38 = 0.0f;
        v34 = 0.0f;
        v24 = 1.0f;
        ((EFont *)v45)->DisplayText2(3.4e+02f, 1.1e+02f, (int)this + 0x135, 9, (int)&v43, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
    }
    v39 = 0.49411765f;
    v28 = 0.6862745f;
    v26 = 0.0f;
    v21 = 1.0f;
    v91 = 2e+02f;
    if (m_104 < 8) {
        ((Unk *)&v113)->Func_00484550(0, 0);
        ((EFont *)v45)->WordWrap((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC021TO/")), 4.5e+02f, *(EArray<EString> *)&v113, 1.0f);
        v117 = 0;
        for (; v117 < (int)((unsigned int)(*(int *)&v113) >> 5 & 0x7ffffff); v117 = v117 + 1) {
            v102 = v117 * 12 + v94;
            v106 = *(int *)(v102 + 8);
            ((EFont *)v45)->DisplayText2(3.2e+02f, v91, v106, 9, (int)&v39, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
            v91 = v91 + 3e+01f;
        }
        ((Unk *)&v113)->Func_00485280();
        ((Unk *)&v113)->Func_00408960(0, 0);
    }
    v91 = 3.9e+02f;
    if (m_104 > 0) {
        ((EFont *)v45)->DisplayText2(3.2e+02f, v91, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC022TO/"), 9, (int)&v39, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
    }
    v91 = v91 + 4e+01f;
    ((EFont *)v45)->DisplayText2(3.2e+02f, v91, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC023TO/"), 9, (int)&v39, 0, 0, 1, 0.0f, 0, 0, 0.0f, 0);
}

// EKeyboardUI::initErrorMessage(char*)
void EKeyboardUI::initErrorMessage(char *a0)
{
    (int)strncpy((char *)((int)this + 0x135), (const char *)a0, 255);
    m_233 = 0;
    m_134 = 1;
}

// EKeyboardUI::InitDisplayText(char const*)
void EKeyboardUI::InitDisplayText(const char *str)
{
    (int)strncpy((char *)(int)this, (const char *)str, 255);
    m_fe = 0;
    m_104 = strlen((const char *)(int)this);
}

// decrementLastFrametime(float&)
void decrementLastFrametime(int a0)
{
    if (*(float *)a0 > 0.0f) {
        *(float *)a0 = *(float *)a0 - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    }
    if (*(float *)a0 < 0.0f) {
        *(float *)a0 = 0.0f;
    }
}

// EKeyboardUI::NextInputCallback(PHYSICAL_INPUT, bool, void*)
int EKeyboardUI::NextInputCallback(PHYSICAL_INPUT a0, bool a1, void *a2)
{
    int v11;
    unsigned char v5;

    v5 = 0;
    v11 = (int)a2;
    if ((int)a0 == 42) {
        *(unsigned char *)(v11 + 0x261) = *(char *)(v11 + 0x261) & -2;
        *(unsigned char *)(v11 + 0x261) = K(*(char *)(v11 + 0x261)) | (int)(a1 != 0);
    } else {
        if ((int)a0 == 54) {
            *(unsigned char *)(v11 + 0x261) = *(char *)(v11 + 0x261) & -3;
            *(unsigned char *)(v11 + 0x261) = K(*(char *)(v11 + 0x261)) | (int)(a1 != 0) << 1;
        } else {
            if (a1) {
                *(unsigned char *)(v11 + 0x262) = 0;
                if (*(float *)(v11 + 0x128) <= 0.0f) {
                    *(float *)(v11 + 0x128) = 5e+01f;
                    switch ((int)a0) {
                    case 14:
                        *(unsigned char *)(v11 + 0x262) = 8;
                        break;
                    case 28:
                        *(unsigned char *)(v11 + 0x262) = 13;
                        if (*(int *)(v11 + 0x104) > 0) {
                            v5 = 1;
                        }
                        break;
                    case 1:
                        *(unsigned char *)(v11 + 0x262) = 27;
                        v5 = 1;
                    }
                }
            }
        }
    }
    return !v5;
}

// keyIsValid(unsigned char)
bool keyIsValid(unsigned char a0)
{
    int v21;
    int v11;
    int v5;

    if (!a0) {
        return false;
    }
    v5 = 63;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        if (a0 == *(char *)(v11 + 0x719dd0)) {
            return true;
        }
    }
    v5 = 55;
    v21 = 0;
    for (; v21 < v5; v21 = v21 + 1) {
        if (a0 == *(unsigned char *)(v21 + 0x719e10)) {
            return true;
        }
    }
    if (a0 == 13 || a0 == 27 || a0 == 8) {
        return true;
    }
    return false;
}

// EKeyboardUI::Handle_Controls(Input&)
int EKeyboardUI::Handle_Controls(Input &input)
{
    unsigned char v11;
    unsigned char v5;

    decrementLastFrametime(*(float *)((int)this + 0x120));
    decrementLastFrametime(*(float *)((int)this + 0x128));
    v11 = *(unsigned char *)(g_78bc20 + 0x200);
    if (!keyIsValid(v11)) {
        return 0;
    }
    if (!m_262) {
        m_262 = v11;
    }
    if (m_244 && !m_262) {
        return 0;
    }
    v5 = m_262;
    m_262 = 0;
    if (m_244) {
        m_244 = 0;
        if (v5 != 8 && v5 != 27 && v5 != 13) {
            m_104 = 0;
            *(unsigned char *)((int)this + m_104) = 0;
        }
    }
    switch (v5) {
    case 0:
        return 0;
    case 13:
        if (m_104 > 0) {
            return 2;
        }
        return 0;
    case 27:
        return 3;
    case 8:
        if (m_104 > 0) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_238, 0, 0);
            m_104 = m_104 - 1;
            *(unsigned char *)((int)this + m_104) = 0;
        }
        return 0;
    }
    if (m_104 < 8) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_234, 0, 0);
        *(unsigned char *)((int)this + m_104) = v5;
        m_104 = m_104 + 1;
        *(unsigned char *)((int)this + m_104) = 0;
        return 1;
    }
    return 0;
}
