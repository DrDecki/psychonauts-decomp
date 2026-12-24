// First pass, UIKeypad.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S32 { int m[8]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S128 { int m[32]; };

// globals, named after their address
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00464a30();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004ea720();
    int Func_005546f0(int, int);
};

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
    void DisplayKeyboard();
    void initErrorMessage(char *a0);
    void InitDisplayText(const char *str);
    int Handle_Controls(Input &input);

    char pad0[0xfe];
    unsigned char m_fe;
    char padff[0x1];
    int m_100;
    int m_104;
    float m_108;
    float m_10c;
    float m_110;
    float m_114;
    char pad118[0x1c];
    unsigned char m_134;
    char pad135[0xfe];
    unsigned char m_233;
    int m_234;
    int m_238;
    float m_23c;
    float m_240;
    unsigned char m_244;
    char pad245[0x1d];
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
    int UpdateControls(Input *);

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
