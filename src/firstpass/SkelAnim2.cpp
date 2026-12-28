// First pass, SkelAnim2.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };

struct N6 {
    char m[6];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern S12 g_7952b8_v3;
extern float g_705690_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_782f24;
extern int g_782f28;
extern int g_782f44;
extern int g_782f48;

// member functions of any class
struct Unk {
    int Func_0048d2f0(int);
    void Func_00494c10();
    int Func_00494db0();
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
    int sync(int, float, float);
};

class EListBase : public Unk {
public:
    int InsertBefore(int, int);
    int RemoveAt(int);
};

class ESkelAnim : public Unk {
public:
    int Construct(const ESkelAnimShared *skelAnimShared, EJoint *joint);
    void Destruct();
    bool HasAnims(unsigned char a0);
    bool GetAnims(unsigned char a0, int a1, int a2);
    void StartBlendOut(float a0);
    void NotifyDone();
    unsigned char ProcessFrame(float a0);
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
    void SetStackPosition(unsigned short a0);
    bool LoadEventAnim(bool a0, int a1, EEntity *entity);
    void UpdateEventAnim();
    void HACK_SetAnimCompletionName(const char *str);
    int HACK_GetAnimCompletionName();
    int SetFlags(int);
    void Part_004948a0_1();
    void Part_004948a0_2();
    void Part_004948a0_3();
    void NextP_00495600(int &cur, int &list);
    void SetX_00495600(int a, float &v45, float &v59);
    int Part_00495850_1(int a100);
    void Part_00495850_2();

    float m_0;
    int m_4;
    float m_8;
    unsigned char m_c;
    unsigned char m_d;
    unsigned char m_e;
    unsigned char m_f;
    float m_10;
    char pad14[0x1c];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    unsigned char m_48;
    char pad49[0x3];
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    int m_5c;
    int m_60;
};

class ESkelAnimShared : public Unk {
public:
    unsigned short GetLoadedDeltaTransLength();
    unsigned char GetNumJoints();
    int GetNumLoadedJoints();
};

class ESkeleton : public Unk {
public:
    int deactivatePreceedingAnims(ESkelAnim *);
};

inline void ESkelAnim::Part_004948a0_1()
{
    int v28;
    v28 = (int)this + 32;
    *(float *)v28 = g_795318_f;
    *(float *)(v28 + 4) = g_79531c_f;
    *(float *)(v28 + 8) = g_795320_f;
    *(float *)(v28 + 12) = g_795324_f;
}

inline void ESkelAnim::Part_004948a0_2()
{
    int v26;
    v26 = (int)this + 32;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 12) = 1.0f;
}

inline void ESkelAnim::Part_004948a0_3()
{
    int v21;
    v21 = (int)this + 20;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
}

// ESkelAnim::ESkelAnim(ESkelAnimShared const*, EJoint*)
int ESkelAnim::Construct(const ESkelAnimShared *skelAnimShared, EJoint *joint)
{
    int v5;

    m_4 = (int)skelAnimShared;
    m_c = 0;
    Part_004948a0_3();
    Part_004948a0_2();
    m_30 = *(int *)((int)joint + 168);
    m_34 = (int)joint;
    m_38 = 0;
    m_3c = 0;
    m_44 = 0;
    ((Bits8<2, 2> *)&m_f)->v = 0;
    m_40 = 0;
    m_8 = 0.0f;
    m_0 = 0.0f;
    m_4c = 1.0f;
    m_50 = 1.0f;
    m_54 = 1e+04f;
    m_58 = 0.0f;
    ((Bits8<0, 1> *)&m_f)->v = 1;
    ((Bits8<1, 1> *)&m_48)->v = 0;
    ((Bits8<4, 1> *)&m_48)->v = 0;
    ((Bits8<5, 1> *)&m_48)->v = 0;
    ((Bits8<3, 1> *)&m_48)->v = 0;
    ((Bits8<6, 1> *)&m_48)->v = 0;
    ((Bits8<2, 1> *)&m_48)->v = 0;
    ((Bits8<0, 1> *)&m_48)->v = 0;
    m_48 = ((Bits8<0, 7> *)&m_48)->v;
    ((Bits8<1, 1> *)&m_f)->v = 0;
    Part_004948a0_1();
    *(S12 *)((int)this + 20) = g_7952b8_v3;
    m_5c = 0;
    m_c = SlotB(*(unsigned char *)((int)joint + 172));
    m_d = ((ESkelAnimShared *)m_4)->GetNumJoints();
    m_e = ((ESkelAnimShared *)m_4)->GetNumLoadedJoints();
    m_60 = K((int)new N6[m_d]);
    g_782f48 = m_d * 6 + g_782f48;
    SetFlags(*(int *)(Slot(m_4) + 20));
    m_40 = ParW(*(unsigned short *)((int)skelAnimShared + 38));
    g_782f44 = g_782f44 + 1;
    v5 = m_4;
    return (int)this;
}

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

// ESkelAnim::ProcessFrame(float)
unsigned char ESkelAnim::ProcessFrame(float a0)
{
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    float v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned char v5;

    v39 = 0;
    v26 = m_30;
    v21 = *(int *)(v26 + 12);
    v5 = !((Bits8<3, 1> *)&m_48)->v && !((Bits8<4, 1> *)&m_48)->v ? true : false;
    g_782f28 = g_782f28 + 1;
    m_e = ((ESkelAnimShared *)m_4)->GetNumLoadedJoints();
    if (a0 != 0.0f && ((Bits8<3, 1> *)&m_48)->v && m_0 > 0.0f) {
        if (((Bits8<0, 1> *)&m_f)->v) {
            v39 = 1;
            v83 = m_0 - m_54 * a0;
            m_0 = K(0.0f) > v83 ? 0.0f : v83;
            ((Bits8<0, 1> *)&m_f)->v = m_0 != 0.0f ? true : false;
            if (!((Bits8<0, 1> *)&m_f)->v) {
                Func_00494db0();  // ESkelAnim::NotifyDone()
            }
        }
    } else {
        if (((Bits8<4, 1> *)&m_48)->v) {
            v39 = 1;
        } else {
            if (a0 != 0.0f && m_0 < m_50) {
                v39 = 1;
                v92 = m_50;
                v91 = m_54 * a0 + m_0;
                m_0 = v92 < v91 ? v92 : v91;
                if (m_0 >= 1.0f) {
                    if (((Bits8<1, 1> *)&*(unsigned char *)(m_4 + 104))->v) {
                        m_0 = m_50 - g_705690_f;
                    } else {
                        ((ESkeleton *)v26)->deactivatePreceedingAnims((ESkelAnim *)this);
                    }
                }
            }
        }
    }
    v11 = ((ESkelAnimShared *)m_4)->GetLoadedDeltaTransLength();
    if ((float)v11 >= m_8) {
        m_10 = m_8;
    } else {
        v94 = m_10;
        v93 = (float)v11;
        m_10 = v94 > v93 ? v94 : v93;
    }
    v28 = m_8;
    if (((Bits8<5, 1> *)&m_48)->v) {
    } else {
        if (((Bits8<6, 1> *)&m_48)->v && m_0 < m_50) {
        } else {
            v113 = *(float *)(v21 + 0x1d8);
            m_8 = a0 * 3e+01f * v113 * m_4c + m_8;
        }
    }
    if ((float)m_40 <= m_8) {
        if (((Bits8<0, 1> *)&m_48)->v) {
            while ((float)m_40 <= m_8 && m_40 != 0) {
                m_8 = m_8 - (float)m_40;
            }
        } else {
            v59 = ((Bits8<1, 1> *)&*(unsigned char *)(m_4 + 104))->v;
            v45 = (float)m_40 > v28 ? true : false;
            if (v45 && !v59) {
                if (((Bits8<7, 1> *)&m_48)->v) {
                    v70 = m_8 - (float)m_40;
                    if (m_8 != v28) {
                        v117 = KD(m_10) - v70;
                        m_10 = K(0.0f) > v117 ? 0.0f : v117;
                    }
                }
                ((Bits8<3, 1> *)&m_48)->v = ((Bits8<2, 1> *)&m_48)->v;
                if (!((Bits8<3, 1> *)&m_48)->v) {
                    Func_00494db0();  // ESkelAnim::NotifyDone()
                }
                v39 = 1;
            }
            m_8 = (float)m_40;
            if (v59) {
                v153 = m_8 - 0.01f;
                m_8 = K(0.0f) > v153 ? 0.0f : v153;
            }
        }
    } else {
        v39 = 1;
    }
    if (m_38 != 0) {
        ((EBlendAnim *)m_38)->sync(((Bits8<0, 1> *)&m_f)->v, ((Bits8<0, 1> *)&m_48)->v ? m_58 : 1.0f, (float)(m_8 / 3e+01f));
    }
    if (v39) {
        m_58 = 0.0f;
    }
    return v39;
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

inline void ESkelAnim::NextP_00495600(int &cur, int &list)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&cur;
    v11 = list;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)(*(int *)v21 + 4);
}

__forceinline void ESkelAnim::SetX_00495600(int a, float &v45, float &v59)
{
    int v11;
    float v5;
    v11 = a;
    m_0 = (double)v45 * (1.0f - v59);
    *(float *)v11 = m_0 >= 1.0f ? 1.0f : (v5 = v59 / (1.0f - m_0), K(1.0f) < v5 ? 1.0f : v5);
}

// ESkelAnim::SetStackPosition(unsigned short)
void ESkelAnim::SetStackPosition(unsigned short a0)
{
    int v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v70 = m_30;
    v11 = v70 + 36;
    v5 = !Bool(1) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    for (; Bool((int)(v5 != 0)); NextP_00495600(v5, v11)) {
        if (Slot(*(int *)(v5 + 8)) == (int)this) {
            break;
        }
    }
    v21 = 0;
    v28 = v11;
    v26 = v5;
    NextR(v26, v28);
    while (Bool((int)(v26 != 0)) && *(int *)(Slot(*(int *)(v26 + 8)) + 68) <= m_44) {
        NextR(v26, v28);
        v21 = v21 + 1;
    }
    v21 = K(v21) - a0;
    if (v21 <= 0) {
        return;
    }
    while (v21 > 0) {
        NextR(v5, v11);
        v21 = v21 - 1;
        v39 = Slot(*(int *)(v5 + 8));
        ((Unk *)&v11)->Func_00495ad0();
        ((EListBase *)v11)->InsertBefore(v5, v39);
        v59 = *(float *)v39;
        v45 = m_0;
        Space<16>();
        SetX_00495600(v39, v45, v59);
    }
}

inline int ESkelAnim::Part_00495850_1(int a100)
{
    int v26;
    *(float *)(a100 + 68) = 0.0f;
    *(float *)(a100 + 72) = 1.0f;
    v26 = 0;
    for (; (unsigned int)v26 < 16; v26 = v26 + 1) {
        ((int *)a100)[v26] = 0;
    }
    return a100;
}

inline void ESkelAnim::Part_00495850_2()
{
    int v11;
    int v5;
    v11 = m_3c;
    v5 = 0;
    for (; (unsigned int)v5 < 16; v5 = v5 + 1) {
        ((int *)v11)[v5] = 0;
    }
}

// ESkelAnim::LoadEventAnim(bool, int, EEntity*)
bool ESkelAnim::LoadEventAnim(bool a0, int a1, EEntity *entity)
{
    int v21;
    int v11;
    int v5;

    v5 = m_3c;
    _aligned_free((void *)v5);
    m_3c = 0;
    v21 = *(int *)(m_4 + 88);
    if (v21 != 0) {
        v11 = (int)_aligned_malloc(88, 16);
        m_3c = v11 != 0 ? Part_00495850_1(v11) : 0;
        Part_00495850_2();
        *(int *)(m_3c + 64) = Slot(*(int *)(m_4 + 88));
        *(int *)(m_3c + 84) = (int)entity;
        *(unsigned char *)(m_3c + 76) = a0;
        if (a0 && a1 > 0) {
            *(float *)(m_3c + 80) = (float)a1 / 3e+01f;
        }
        return true;
    } else {
        m_3c = 0;
        return false;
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
