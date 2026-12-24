// First pass, TightropeControlHandler.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };

// globals, named after their address
extern char g_70f194_c;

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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    float Func_00413310();
    int Func_00431dc0(int, float, int);
    int Func_00432a00(int, float);
    int Func_00432ca0(int, float);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_0055e590();
    int Func_0055e5a0();
    int Func_0055e5b0();
    int Func_0055e5d0(int);
};

float Func_00560570(float, float, float, float, float);
int Func_00560620(int, int, int, float, float, float);

class EControlHandler : public Unk {
public:
    int Construct(GameApp *);
    bool Deactivate();
    int LevelInit();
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
    bool Deactivate();
    bool PostHandleControls_Internal(Input &input);
    int SetT(float a0);
    int DrawDebug(DisplayTextHelper &displayTextHelper);
    bool SnapToSpline1(float);

    int m_0;
    char pad4[0x22c];
    int m_230;
    int m_234;
    float m_238;
};

class ETightropeEntity : public Unk {
public:
    int SetRazPosition(float);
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

// ETightropeControlHandler::PostHandleControls_Internal(Input&)
bool ETightropeControlHandler::PostHandleControls_Internal(Input &input)
{
    return SnapToSpline1(m_238);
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

// ETightropeControlHandler::DrawDebug(DisplayTextHelper&)
int ETightropeControlHandler::DrawDebug(DisplayTextHelper &displayTextHelper)
{
    ((X1_iisi *)&displayTextHelper)->Call(0, "%s", m_230 != 0 ? (int)Enum(*(int *)(m_230 + 32)) : (int)"nil");
    ((X1_iisd *)&displayTextHelper)->Call(140, "t: %.2f", m_238);
    return ((V2_ii *)&displayTextHelper)->Call(1);
}
