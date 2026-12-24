// First pass, SkelAnim2.cpp.

#include "firstpass.h"

// globals, named after their address
extern float g_705690_f;
extern int g_782f24;
extern int g_782f44;
extern int g_782f48;

// member functions of any class
struct Unk {
    int Func_0048d2f0(int);
    void Func_00494c10();
    int Func_00495390();
    int Func_00495ad0();
    int Func_005e5d70(float);
};

int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_006a6e50(int, int);

class Class_00445f40 : public Unk {
public:
    void Func_00494c10();
};

class Class_00494db0 : public Unk {
public:
    int Func_00495390();

    char pad0[0x30];
    int m_30;
};

class Class_00495ad0 : public Unk {
public:
    int Func_00495ad0();

    int m_0;
    int m_4;
};

class EAnimManager : public Unk {
public:
    int Release(const ESkelAnimShared *);
};

class EBlendAnim : public Unk {
public:
    int setSkelAnim(ESkelAnim *);
};

class EListBase : public Unk {
public:
    int RemoveAt(int);
};

class ESkelAnim : public Unk {
public:
    void Destruct();
    bool HasAnims(unsigned char a0);
    bool GetAnims(unsigned char a0, int a1, int a2);
    void StartBlendOut(float a0);
    void NotifyDone();
    void SetFlags(unsigned int a0);
    void setBlendAnim(EBlendAnim *blendAnim);
    void unsetBlendAnim();
    void setEventAnim(EEventAnimInstance *eventAnimInstance);
    void unsetEventAnim();
    static int FilenameToAnimName(const char *str);
    int GetName();
    int GetFullName();
    bool IsInterruptible(float a0);
    void DisableTrans();
    void ConvertTransMode(int a0, bool a1);
    void UpdateEventAnim();
    void HACK_SetAnimCompletionName(const char *str);
    int HACK_GetAnimCompletionName();

    char pad0[0x4];
    int m_4;
    float m_8;
    unsigned char m_c;
    unsigned char m_d;
    unsigned char m_e;
    unsigned char m_f;
    char pad10[0x28];
    int m_38;
    int m_3c;
    int m_40;
    char pad44[0x4];
    unsigned char m_48;
    char pad49[0xb];
    float m_54;
    float m_58;
    int m_5c;
    int m_60;
};

// ESkelAnim::~ESkelAnim()
void ESkelAnim::Destruct()
{
    int v21;
    int v11;
    int v5;

    ((EAnimManager *)g_782f24)->Release((const ESkelAnimShared *)(m_4));
    if (m_38 != 0) {
        ((Unk *)m_38)->Func_0048d2f0(0);
        ((EBlendAnim *)m_38)->setSkelAnim(0);
    }
    v5 = m_3c;
    _aligned_free((void *)v5);
    m_3c = 0;
    v11 = m_5c;
    _aligned_free((void *)v11);
    v21 = m_60;
    _aligned_free((void *)v21);
    g_782f44 = g_782f44 - 1;
    g_782f48 = g_782f48 - m_d * 6;
}

void Class_00445f40::Func_00494c10()
{
}

// ESkelAnim::HasAnims(unsigned char) const
bool ESkelAnim::HasAnims(unsigned char a0)
{
    return a0 >= m_c && a0 < m_c + m_e;
}

// ESkelAnim::GetAnims(unsigned char, EJointAnimShared const**, EJointAnim**) const
bool ESkelAnim::GetAnims(unsigned char a0, int a1, int a2)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 >= m_c && a0 < m_c + m_d) {
        v28 = m_4;
        v5 = (unsigned int)*(int *)(v28 + 52) >> 5 & 0x7ffffff;
        v21 = v5 - 1;
        v11 = (unsigned char)(K(a0) - m_c);
        if ((unsigned int)v11 < v21) {
            v26 = v11;
        } else {
            v26 = v21;
        }
        *(int *)a1 = (v26 << 4) + *(int *)(v28 + 60);
        *(int *)a2 = (a0 - m_c) * 6 + m_60;
        return true;
    } else {
        *(int *)a1 = 0;
        *(int *)a2 = 0;
        return false;
    }
}

// ESkelAnim::StartBlendOut(float)
void ESkelAnim::StartBlendOut(float a0)
{
    ((Bits8<4, 1> *)&m_48)->v = 0;
    if (!((Bits8<3, 1> *)&m_48)->v) {
        ((Bits8<3, 1> *)&m_48)->v = 1;
        m_54 = 1.0f / (g_705690_f > a0 ? 1e-05f : a0);
    }
}

// ESkelAnim::NotifyDone()
void ESkelAnim::NotifyDone()
{
    int v11;
    int v5;

    v11 = Func_00495390();
    v5 = *(int *)(v11 + 12);
    if (v5 != 0) {
        Func_005cfee0(v5, "AnimCompleted", 0, 0, "s", HACK_GetAnimCompletionName());
    }
}

// ESkelAnim::SetFlags(unsigned int)
void ESkelAnim::SetFlags(unsigned int a0)
{
    int v5;

    v5 = a0 & 3;
    if (v5 > 3) {
        GetName();
        v5 = 0;
    }
    ((Bits8<2, 2> *)&m_f)->v = (unsigned char)v5;
    ((Bits8<7, 1> *)&m_48)->v = a0 & 4 ? true : false;
}

int Class_00494db0::Func_00495390()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_30;
    v11 = *(int *)(v5 + 12);
    v21 = v11;
    while (*(int *)(v21 + 16) != 0) {
        v21 = *(int *)(v21 + 16);
    }
    v26 = *(int *)(v21 + 20);
    return v26;
}

// ESkelAnim::setBlendAnim(EBlendAnim*)
void ESkelAnim::setBlendAnim(EBlendAnim *blendAnim)
{
    m_38 = (int)blendAnim;
}

// ESkelAnim::unsetBlendAnim()
void ESkelAnim::unsetBlendAnim()
{
    m_38 = 0;
}

// ESkelAnim::setEventAnim(EEventAnimInstance*)
void ESkelAnim::setEventAnim(EEventAnimInstance *eventAnimInstance)
{
    m_3c = (int)eventAnimInstance;
}

// ESkelAnim::unsetEventAnim()
void ESkelAnim::unsetEventAnim()
{
    m_3c = 0;
}

// ESkelAnim::FilenameToAnimName(char const*)
int ESkelAnim::FilenameToAnimName(const char *str)
{
    int v11;
    int v5;

    v5 = (int)str;
    v11 = (int)strrchr((const char *)str, 92);
    if (v11 != 0) {
        v5 = v11 + 1;
    }
    v11 = (int)strrchr((const char *)str, 47);
    if (v11 != 0) {
        v5 = v11 + 1;
    }
    return v5;
}

// ESkelAnim::GetName() const
int ESkelAnim::GetName()
{
    return ESkelAnim::FilenameToAnimName((const char *)(GetFullName()));
}

// ESkelAnim::GetFullName() const
int ESkelAnim::GetFullName()
{
    int v5;

    v5 = *(int *)(m_4 + 24);
    return v5;
}

// ESkelAnim::IsInterruptible(float) const
bool ESkelAnim::IsInterruptible(float a0)
{
    float v5;

    v5 = m_8 / (float)m_40;
    return v5 >= a0;
}

// ESkelAnim::DisableTrans()
void ESkelAnim::DisableTrans()
{
    if (((Bits8<2, 2> *)&m_f)->v == 1 || ((Bits8<2, 2> *)&m_f)->v == 2) {
        ((Bits8<2, 2> *)&m_f)->v = 3;
    }
}

// ESkelAnim::ConvertTransMode(ETranslateMode, bool)
void ESkelAnim::ConvertTransMode(int a0, bool a1)
{
    int v5;

    a0 = a0 & 3;
    if (((Bits8<2, 2> *)&m_f)->v == a0) {
        return;
    }
    ((Bits8<2, 2> *)&m_f)->v = (unsigned char)a0;
    if (a1) {
        v5 = m_4;
        *(int *)(v5 + 20) = *(int *)(v5 + 20) & -4 | a0;
    }
}

// ESkelAnim::UpdateEventAnim()
void ESkelAnim::UpdateEventAnim()
{
    int v39;
    int v28;
    unsigned char v26;
    float v21;
    float v11;
    int v5;

    if (((Bits8<0, 1> *)&m_48)->v) {
        v21 = m_58;
    } else {
        v21 = 1.0f;
    }
    v28 = m_3c;
    v26 = ((Bits8<0, 1> *)&m_f)->v;
    v11 = m_8 / 3e+01f;
    if (*(float *)(v28 + 68) > v11) {
        v5 = 0;
        for (; (unsigned int)v5 < 16; v5 = v5 + 1) {
            ((int *)v28)[v5] = 0;
        }
    }
    *(float *)(v28 + 68) = v11;
    *(float *)(v28 + 72) = v26 ? v21 : 0.0f;
    v39 = *(int *)(*(int *)(m_3c + 64) + 8);
    if (v39 != 0) {
        ((Unk *)m_3c)->Func_005e5d70(0.0f);
    }
}

// ESkelAnim::HACK_SetAnimCompletionName(char const*)
void ESkelAnim::HACK_SetAnimCompletionName(const char *str)
{
    int v5;

    v5 = Func_006a6e50((int)str, 9);  // StrDup
    (int)_strlwr((char *)v5);
    m_5c = v5;
}

// ESkelAnim::HACK_GetAnimCompletionName()
int ESkelAnim::HACK_GetAnimCompletionName()
{
    return m_5c;
}

int Class_00495ad0::Func_00495ad0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)(*(int *)v26 + 4);
    return ((EListBase *)m_0)->RemoveAt(v5);
}
