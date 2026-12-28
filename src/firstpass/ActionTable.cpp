// First pass, ActionTable.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S56 { int m[14]; };

// globals, named after their address
extern int g_782f24;
extern int g_78bc20;

struct D_00407b00 {
    ~D_00407b00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00407c20 {
    ~D_00407c20();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00407b00();
    int Func_004087c0(int, int);
    int Func_004087c0(int, unsigned char);
    void Func_00408830();
    int Func_00408880(int, int);
    int Func_00408880(int, unsigned char);
    int Func_004088f0(int);
    void Func_00408960(int, int);
    void Func_00408a80();
    void Func_00408b00();
    int Func_00408bc0(int, int, int);
    int Func_00408bc0(int, int, unsigned char);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    void Func_00408db0();
};

int Func_00406bb0(int);
int Func_00406bd0(int);
int Func_00407760(int, int, int);
bool Func_00407870(int, int, int, int);
int Func_00408b80(int, int, int);
int Func_00408c60(int, int, int);
int Func_006b0070(int, int);
int Func_006ed156(int, int, int);

class Class_00407c40 : public Unk {
public:
    int Func_004087c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00407c90 : public Unk {
public:
    void Func_00408830();
    void Func_00408960(int a0, int a1);
    void Func_00408a80();
    void Func_00408b00();
    int Func_00408bc0(int a0, int a1, unsigned char a2);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00408880 : public Unk {
public:
    int Func_00408880(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004088f0 : public Unk {
public:
    int Func_004088f0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00408ca0 : public Unk {
public:
    int Func_00408ca0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
};

class Class_00408d40 : public Unk {
public:
    int Func_00408d40(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00408db0 : public Unk {
public:
    void Func_00408db0();

    int m_0;
    int m_4;
    int m_8;
};

class EActionListItem : public Unk {
public:
    void Destruct();

    int m_0;
    int m_4;
};

class EActionPos : public Unk {
public:
    int Construct(EActionListItem *actionListItem);

    int m_0;
    int m_4;
    unsigned char m_8;
};

class EActionState : public Unk {
public:
    int Construct(const char *str, bool a1);
    int Destruct();

    int m_0;
    unsigned char m_4;
};

class EActionTable : public Unk {
public:
    int Construct();
    void Destruct();
    int GetState(unsigned short a0);
    int GetStateName(unsigned short a0);
    unsigned short GetStateIndex(const char *str);
    int GetBeginStateEntry(unsigned short a0);
    int GetEndStateEntry(unsigned short a0);
    int GetEntry(unsigned short a0, unsigned short a1);
    void PreloadAnims();
    int GetEntry(int, int);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    char pad10[0x8];
    int m_18;
    unsigned short m_1c;
    unsigned short m_1e;
};

class EAnimManager : public Unk {
public:
    int Preload(const char *, float, unsigned int);
};

class EErrorManager : public Unk {
public:
    bool SafeOutputDebugString(const char *);
};

int Func_00407760(int a0, int a1, int a2)
{
    int v59;
    int v45;
    char v39;
    char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = *(int *)(a0 + 16) + *(int *)(a0 + 24);
    v21 = 0;
    v45 = *(int *)(a0 + 20);
    v59 = *(int *)(a0 + 24);
    v11 = v45 - v59;
    v5 = 0;
    while ((unsigned int)v21 < v11 && (unsigned int)v5 < a2) {
        v28 = *(unsigned char *)(v26 + v21);
        if (!v28 || v28 == 10 || v28 == 13) {
            break;
        }
        *(unsigned char *)(a1 + v5) = v28;
        v21 = v21 + 1;
        v5 = v5 + 1;
    }
    if (v5 == a2) {
        v5 = v5 - 1;
    }
    *(unsigned char *)(a1 + v5) = 0;
    v5 = v5 + 1;
    while ((unsigned int)v21 < v11) {
        v39 = *(unsigned char *)(v26 + v21);
        if (v39 && v39 != 10 && v39 != 13) {
            break;
        }
        v21 = v21 + 1;
    }
    ((V2_iii *)a0)->Call(0, v21);
    return v5;
}

bool Func_00407870(int a0, int a1, int a2, int a3)
{
    *(int *)a2 = -1;
    *(int *)a3 = 0;
    if (K(0)) {
    } else {
        if (!_stricmp((const char *)a0, "APPLYGRAVITY")) {
            *(int *)a3 = 8;
        } else {
            if (!_stricmp((const char *)a0, "COLLIDER")) {
                *(int *)a3 = 2;
            } else {
                if (!_stricmp((const char *)a0, "COLLIDEE")) {
                    *(int *)a3 = 1;
                } else {
                    if (!_stricmp((const char *)a0, "JUMPING")) {
                        *(int *)a2 = 20;
                    } else {
                        if (!_stricmp((const char *)a0, "MOUNTINGBALL")) {
                            *(int *)a2 = 7;
                        } else {
                            if (!_stricmp((const char *)a0, "RIDINGBALL")) {
                                *(int *)a2 = 8;
                            } else {
                                if (!_stricmp((const char *)a0, "IgnoreGravity")) {
                                    *(int *)a2 = 54;
                                } else {
                                    if (!_stricmp((const char *)a0, "CLIMBING")) {
                                        *(int *)a2 = 4;
                                    } else {
                                        if (!_stricmp((const char *)a0, "HANGING")) {
                                            *(int *)a2 = 6;
                                        } else {
                                            if (!_stricmp((const char *)a0, "DROPDOWNLEDGE")) {
                                                *(int *)a2 = 5;
                                            } else {
                                                if (!_stricmp((const char *)a0, "PSIFLOAT")) {
                                                    *(int *)a2 = 14;
                                                } else {
                                                    if (!_stricmp((const char *)a0, "MOUNTING_LEDGE")) {
                                                        *(int *)a2 = 12;
                                                    } else {
                                                        if (!_stricmp((const char *)a0, "ONGROUND")) {
                                                            *(int *)a2 = 0;
                                                        } else {
                                                            if (!_stricmp((const char *)a0, "LADDERDISMOUNTTOP")) {
                                                                *(int *)a2 = 35;
                                                            } else {
                                                                if (!_stricmp((const char *)a0, "LADDERMOUNTTOP")) {
                                                                    *(int *)a2 = 34;
                                                                } else {
                                                                    if (!_stricmp((const char *)a0, "FIREDPSIBLAST")) {
                                                                        *(int *)a2 = 22;
                                                                    } else {
                                                                        if (!_stricmp((const char *)a0, "KeepBase")) {
                                                                            *(int *)a2 = 58;
                                                                        } else {
                                                                            return false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(unsigned char *)a1 = (int)(*(int *)a2 != -1);
    return true;
}

// EActionListItem::~EActionListItem()
void EActionListItem::Destruct()
{
    int v11;
    int v5;

    if (m_0 == 3) {
        if (m_4 != -1) {
            v5 = g_78bc20 + 0x9a34;
            v11 = *(int *)(v5 + 8);
            Func_006b0070(v11, m_4);  // lua_unref
        }
        return;
    }
    if (m_0 == 1 || m_0 == 7) {
        Func_00406bd0(m_4);
    }
}

// EActionPos::EActionPos(EActionListItem*)
int EActionPos::Construct(EActionListItem *actionListItem)
{
    m_0 = (int)actionListItem;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

// EActionState::EActionState(char const*, bool)
int EActionState::Construct(const char *str, bool a1)
{
    int v11;
    int v5;

    m_4 = a1;
    v11 = strlen((const char *)str);
    v5 = Func_00406bb0(v11 + 1);
    (int)strncpy((char *)v5, (const char *)str, v11 + 1);
    m_0 = v5;
    return (int)this;
}

// EActionState::~EActionState()
int EActionState::Destruct()
{
    return Func_00406bd0(m_0);
}

// EActionTable::EActionTable()
int EActionTable::Construct()
{
    Func_004087c0(16, 0);
    ((Unk *)((int)this + 16))->Func_00408880(16, 0);
    m_1c = 0xffff;
    m_1e = 0xffff;
    return (int)this;
}

// EActionTable::~EActionTable()
void EActionTable::Destruct()
{
    S56 v26;
    int v21;
    S56 v11;
    int v5;

    v5 = m_c;
    _aligned_free((void *)v5);
    v21 = (int)this + 16;
    ((Unk *)v21)->Func_00408b00();
    ((Unk *)v21)->Func_00408960(0, 0);
    Func_00408a80();
    Func_00408960(0, 0);
}

// EActionTable::GetState(unsigned short)
int EActionTable::GetState(unsigned short a0)
{
    if ((unsigned int)a0 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return m_8 + a0 * 8;
}

// EActionTable::GetStateName(unsigned short)
int EActionTable::GetStateName(unsigned short a0)
{
    if ((unsigned int)a0 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return *(int *)(m_8 + a0 * 8);
}

// EActionTable::GetStateIndex(char const*)
unsigned short EActionTable::GetStateIndex(const char *str)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (strcmp((const char *)((int)str), (const char *)(*(int *)(m_8 + v5 * 8))) == 0) {
            return (unsigned short)v5;
        }
    }
    return 0xffff;
}

// EActionTable::GetBeginStateEntry(unsigned short)
int EActionTable::GetBeginStateEntry(unsigned short a0)
{
    return GetEntry(m_1c, a0);
}

// EActionTable::GetEndStateEntry(unsigned short)
int EActionTable::GetEndStateEntry(unsigned short a0)
{
    return GetEntry(m_1e, a0);
}

// EActionTable::GetEntry(unsigned short, unsigned short)
int EActionTable::GetEntry(unsigned short a0, unsigned short a1)
{
    int v11;
    unsigned short v5;

    if (!(unsigned char)((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff) && (unsigned int)a1 < ((unsigned int)m_0 >> 5 & 0x7ffffff) ? 1 : 0)) {
        return 0;
    }
    v5 = *(unsigned short *)(m_c + ((int)Enum(a0 * ((unsigned int)m_0 >> 5 & 0x7ffffff)) + a1) * 2);
    if (v5 == 0xffff) {
        return 0;
    } else {
        v11 = (int)&((unsigned short *)m_c)[a0 * ((unsigned int)m_0 >> 5 & 0x7ffffff) + a1];
        return *(unsigned short *)v11 * 24 + m_18;
    }
}

// EActionTable::PreloadAnims()
void EActionTable::PreloadAnims()
{
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = (int)this + 16;
    v5 = 0;
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
        if (*(int *)(v5 * 24 + *(int *)(v11 + 8)) == 7 || *(int *)(v5 * 24 + *(int *)(v11 + 8)) == 1) {
            v21 = *(int *)(v5 * 24 + *(int *)(v11 + 8)) == 1 ? 0.0f : *(float *)(*(int *)(v11 + 8) + v5 * 24 + 8);
            v26 = v5 * 24 + *(int *)(v11 + 8);
            ((EAnimManager *)g_782f24)->Preload((const char *)(*(int *)(v26 + 4)), v21, 1);
        }
    }
}

int Class_00407c40::Func_004087c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_00408830()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(8, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_00408880::Func_00408880(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_004088f0::Func_004088f0(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(8, 1);
    v5 = v21 != 0 ? (*(S8 *)v21 = *(S8 *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

void Class_00407c90::Func_00408960(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = a0 == 0 ? -1 : ((unsigned int)m_4 >> 1 & 0x7fffffff) * a0;
    v5 = a1 != 0 ? (v39 = m_0 & 31, v26 = (int)_aligned_malloc(a0 * a1, 16), v26) : 0;
    v11 = m_8;
    if (((unsigned int)m_0 >> 5 & 0x7ffffff) > a1) {
        ((Bits32<5, 27> *)&m_0)->v = a1;
    }
    if (((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        Func_006ed156(v5, v11, ((unsigned int)m_0 >> 5 & 0x7ffffff) * a0);  // msvcr90.dll!memcpy
    }
    v28 = v11;
    _aligned_free((void *)v28);
    ((Bits32<1, 31> *)&m_4)->v = a1;
    m_8 = v5;
}

void Class_00407c90::Func_00408a80()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_00407c20 *)v11)->~D_00407c20();
        }
    }
    Func_00408960(8, 0);
}

void Class_00407c90::Func_00408b00()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 24 + m_8;
            ((D_00407b00 *)v11)->~D_00407b00();
        }
    }
    Func_00408960(24, 0);
}

int Func_00408b80(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(8, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5 * 8;
}

int Class_00407c90::Func_00408bc0(int a0, int a1, unsigned char a2)
{
    S24 v21;
    int v11;
    int v5;

    v11 = ((unsigned int)m_0 >> 5 & 0x7ffffff) + a1;
    if ((unsigned int)v11 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        Func_00408960(a0, v11 + (a2 ? 0 : ((unsigned int)(v11 * 3) >> 3) + 16));
    }
    v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
    ((Bits32<5, 27> *)&m_0)->v = v11;
    return v5;
}

int Func_00408c60(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(24, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 24 + *(int *)(a1 + 8);
}

int Class_00408ca0::Func_00408ca0(int a0, int a1)
{
    int v11;
    int v5;

    a1 = a1 != 0 ? a1 : a0 != 1 && a0 != 2 ? 4 : a0;
    v5 = m_8 + a1 + -1 & ~(a1 - 1);
    v11 = v5 + a0;
    if ((unsigned int)v11 > m_4 && !((EErrorManager *)this)->SafeOutputDebugString((const char *)v11)) {
        return 0;
    } else {
        m_8 = v11;
        return m_10 + v5;
    }
}

int Class_00408d40::Func_00408d40(int a0)
{
    int v5;

    m_0 = a0;
    v5 = *(int *)(a0 + 8);
    m_8 = v5;
    m_4 = *(int *)(m_0 + 148);
    *(int *)(m_0 + 148) = *(int *)(m_0 + 148) + 1;
    ((int *)(m_0 + 20))[m_4] = (int)this;
    return (int)this;
}

void Class_00408db0::Func_00408db0()
{
    int v11;
    int v5;

    if (m_4 >= 0) {
        v11 = m_8;
        v5 = m_0;
        ((EErrorManager *)v5)->SafeOutputDebugString((const char *)v11);
        *(int *)(v5 + 8) = v11;
        *(int *)(m_0 + 148) = *(int *)(m_0 + 148) - 1;
        ((int *)(m_0 + 20))[m_4] = 0;
    }
}
