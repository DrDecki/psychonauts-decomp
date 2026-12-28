// First pass, FreezeManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern float g_783230_f;
extern int g_78bc20;

struct D_0040bb00 {
    ~D_0040bb00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00427080 {
    ~D_00427080();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00427080();
    void Func_00428050(int, int);
    int Func_00428080(int);
    int Func_00428100(int);
    void Func_00428100(unsigned short);
    void Func_00428180();
    int Func_00428230(int, int);
    int Func_00428230(int, unsigned char);
    void Func_004282a0();
    int Func_00428320();
    int Func_004283a0();
    int Func_004283f0(int);
    int Func_004284d0(int);
    int Func_005cc7c0();
    int Func_0069f380(int);
    int Func_0069f3b0(int);
};

int Func_00428470(int, int, int);
int Func_00428490(int, int, int);
int Func_006a6e30(int, int, int);
int sprintf_safe(int, int, const char *, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_00428180();
    void Func_004282a0();
    int Func_004284d0(int a0);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    unsigned short m_10;
};

class Class_00427120 : public Unk {
public:
    int Func_00428080(int a0);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    unsigned short m_10;
};

class Class_00427a20 : public Unk {
public:
    void Func_00428100(unsigned short a0);

    char pad0[0x8];
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
};

class Class_00428050 : public Unk {
public:
    void Func_00428050(int a0, int a1);

    char pad0[0xc];
    unsigned short m_c;
    char pade[0x3e];
    int m_4c;
};

class Class_00428230 : public Unk {
public:
    int Func_00428230(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00428320 : public Unk {
public:
    int Func_00428320();
    int Func_004283a0();

    int m_0;
    int m_4;
};

class Class_004283f0 : public Unk {
public:
    int Func_004283f0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class EEntity : public Unk {
public:
    int SetOwnerDomain(EDomain *);
};

class EFreezeManager : public Unk {
public:
    int Construct();
    void SetInstaThaw();
    void MoveEntitiesToDomain(EDomain *domain, EDomain *domain2);
    void CleanupReferences();
    void LevelReset();
    unsigned short AddEntity(const char *str, int a1, EDomain *domain, const EVec3 &vec3, const EQuat &quat);
    void Thaw(unsigned short a0);
    void Freeze(unsigned short a0);
    unsigned short GetClassInfo(const char *str);
    int CreateEntity(unsigned short a0);
    int CreateEntity(int);

    char pad0[0x8];
    int m_8;
    char padc[0x8];
    int m_14;
    char pad18[0x4];
    int m_1c;
    char pad20[0x20];
    unsigned char m_40;
    char pad41[0x3];
    float m_44;
    float m_48;
    int m_4c;
    int m_50;
    int m_54;
};

class EHashBase : public Unk {
public:
    int Construct(EMemType);
    int Find(const char *, void *);
    int RemoveAll();
    int Set(const char *, void *);
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsTrans(const EMat4 &, unsigned int);
    int SetRelPosition(int, int);
};

class EScriptObject : public Unk {
public:
    bool AttachToEntity(EEntity *);
    static unsigned char CallMethodf(int, const char *, const char *, int, int, int);
    int GetEntityClass();
};

class EScriptVM : public Unk {
public:
    int CreateScriptObject1(const char *, const char *, unsigned int, const char *, EEntity *);
    int DelayedRemoveScript(EScriptObject *);
    int PreloadLuaClass(const char *);
};

class FFrozenClass : public Unk {
public:
    int Construct(const char *str);

    char pad0[0xc];
    unsigned short m_c;
};

class FFrozenEntity : public Unk {
public:
    int Construct(unsigned short a0, EDomain *domain);
    void Destruct();
    void SetState(FreezeState a0);
    int Construct(int, int);
    int SetState(int);

    char pad0[0x2];
    unsigned short m_2;
    int m_4;
    char pad8[0xc];
    int m_14;
    char pad18[0x14];
    unsigned short m_2c;
    char pad2e[0x2];
    int m_30;
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
};

// FFrozenEntity::FFrozenEntity(unsigned short, EDomain*)
int FFrozenEntity::Construct(unsigned short a0, EDomain *domain)
{
    int v11;
    int v5;

    m_2 = a0;
    m_4 = 0;
    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_14 = (int)domain;
    v11 = (int)this + 24;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    m_2c = 0xffff;
    m_30 = 0;
    return (int)this;
}

// FFrozenEntity::~FFrozenEntity()
void FFrozenEntity::Destruct()
{
    SetState(0);
}

// FFrozenEntity::SetState(FreezeState)
void FFrozenEntity::SetState(FreezeState a0)
{
    if (m_30 == 1) {
        Func_006a6e30(m_4, 26, 1);  // FreeFileName
    }
    m_30 = (int)a0;
}

// FFrozenClass::FFrozenClass(char const*)
int FFrozenClass::Construct(const char *str)
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30((int)str, -1);
    m_c = 0;
    return (int)this;
}

// EFreezeManager::EFreezeManager()
int EFreezeManager::Construct()
{
    int v5;

    Func_00428080(6);
    ((Unk *)((int)this + 20))->Func_00428230(6, 0);
    v5 = (int)this + 32;
    ((EHashBase *)v5)->Construct((EMemType)0);
    m_40 = 0;
    m_44 = g_783230_f * g_783230_f;
    m_48 = g_783230_f * g_783230_f;
    m_4c = 0;
    m_50 = 100;
    m_54 = 10;
    return (int)this;
}

// EFreezeManager::SetInstaThaw()
void EFreezeManager::SetInstaThaw()
{
    m_40 = 1;
}

// EFreezeManager::MoveEntitiesToDomain(EDomain*, EDomain*)
void EFreezeManager::MoveEntitiesToDomain(EDomain *domain, EDomain *domain2)
{
    S16 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)this;
    v5 = -1;
    v26 = ((Unk *)&v11)->Func_00428320();
    while (Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff)))) {
        if (*(int *)(*(int *)(v11 + 8) + v5 * 52 + 20) == (int)domain2) {
            v21 = 0;
            v28 = v5 * 52 + *(int *)(v11 + 8);
            v39 = *(int *)(v28 + 48);
            if (v39 == 3) {
                v21 = *(int *)(*(int *)(v11 + 8) + v5 * 52 + 4);
            }
            if (domain != 0) {
                if (v21 != 0) {
                    ((EEntity *)v21)->SetOwnerDomain(domain);
                }
                *(int *)(*(int *)(v11 + 8) + v5 * 52 + 20) = (int)domain;
                ((Unk *)&v11)->Func_00428320();
            } else {
                ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)v21);
                ((Unk *)&v11)->Func_004283a0();
            }
        } else {
            ((Unk *)&v11)->Func_00428320();
        }
    }
}

// EFreezeManager::CleanupReferences()
void EFreezeManager::CleanupReferences()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)this;
    v5 = -1;
    v21 = ((Unk *)&v11)->Func_00428320();
    while (Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff)))) {
        if (Slot(*(int *)(Slot(v5 * 52 + *(int *)(v11 + 8)) + 48)) == 3 && *(int *)(*(int *)(v11 + 8) + v5 * 52 + 4) != 0 && Bool((int)((*(int *)(*(int *)(Slot(v5 * 52 + *(int *)(v11 + 8)) + 4) + 100) & 3) != 0))) {
            ((Unk *)&v11)->Func_004283a0();
        } else {
            ((Unk *)&v11)->Func_00428320();
        }
    }
    Space<16>();
}

// EFreezeManager::LevelReset()
void EFreezeManager::LevelReset()
{
    S8 v11;
    S60 v5;

    Func_00428180();
    ((EHashBase *)((int)this + 32))->RemoveAll();
    ((Unk *)((int)this + 20))->Func_004282a0();
    m_4c = 0;
}

// EFreezeManager::AddEntity(char const*, char const*&, EDomain*, EVec3 const&, EQuat const&)
unsigned short EFreezeManager::AddEntity(const char *str, int a1, EDomain *domain, const EVec3 &vec3, const EQuat &quat)
{
    int v39;
    int v28;
    int v26;
    unsigned short v21;
    int v11;
    unsigned short v5;

    v5 = GetClassInfo(str);
    v26 = (v5 << 4) + m_1c;
    v28 = Func_00428470(52, (int)this, (int)&v21);
    v11 = v28 != 0 ? ((FFrozenEntity *)v28)->Construct(v5, (int)domain) : 0;
    ((FFrozenEntity *)v11)->SetState(1);
    *(int *)(v11 + 4) = *(int *)a1;
    *(int *)a1 = 0;
    *(S12 *)(v11 + 8) = *(S12 *)&vec3;
    v39 = v11 + 24;
    *(float *)v39 = *(float *)&quat;
    *(float *)(v39 + 4) = *(float *)((int)&quat + 4);
    *(float *)(v39 + 8) = *(float *)((int)&quat + 8);
    *(float *)(v39 + 12) = *(float *)((int)&quat + 12);
    *(unsigned short *)(v11 + 44) = *(unsigned short *)(v26 + 12);
    (*(unsigned short *)(v26 + 12))++;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->PreloadLuaClass(str);
    return v21;
}

// EFreezeManager::Thaw(unsigned short)
void EFreezeManager::Thaw(unsigned short a0)
{
    S8 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = (unsigned short)(a0 & 0x7fff) * 52 + m_8;
    v45 = *(int *)(v11 + 48);
    v39 = v45 == 1;
    v26 = CreateEntity(a0);
    if (v26 == 0) {
        return;
    }
    v5 = *(int *)(v11 + 4);
    ((FFrozenEntity *)v11)->SetState(3);
    m_4c = m_4c + 1;
    *(int *)(v11 + 4) = v26;
    v28 = *(int *)(*(int *)(v11 + 4) + 12);
    if (v39) {
        v21 = EScriptObject::CallMethodf(v28, "onThaw", "iin", a0, *(unsigned short *)(v11 + 44), 0);
    } else {
        v21 = EScriptObject::CallMethodf(v28, "onThaw", "iii", a0, *(unsigned short *)(v11 + 44), v5);
    }
    if (!v21) {
        Func_00428100(a0);
        m_4c = m_4c - 1;
    }
}

// EFreezeManager::Freeze(unsigned short)
void EFreezeManager::Freeze(unsigned short a0)
{
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S16 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    double v21;
    unsigned char v11;
    int v5;

    v5 = (unsigned short)(a0 & 0x7fff) * 52 + m_8;
    if (Bool((int)((*(int *)(*(int *)(v5 + 4) + 100) & 3) != 0))) {
        Func_00428100(a0);
        m_4c = m_4c - 1;
        return;
    }
    v21 = 0.0f;
    v26 = *(int *)(*(int *)(v5 + 4) + 12);
    v11 = EScriptObject::CallMethodf(v26, "onFreeze", "ii/d", a0, *(unsigned short *)(44 + v5), (int)&v21);
    if (v11) {
        if (!(v21 != -(double)(1.0f))) {
            return;
        } else {
            if (!(v21 != -(float)(2.0f))) {
                ((EScriptVM *)(g_78bc20 + 0x9a34))->DelayedRemoveScript((EScriptObject *)v26);
                Func_00428100(a0);
                m_4c = m_4c - 1;
            } else {
                if (K(0.0f) > v21 || v21 > 4294967295.0) {
                    v21 = 0.0f;
                }
                v28 = (unsigned int)v21;
                ((EScriptVM *)(g_78bc20 + 0x9a34))->DelayedRemoveScript((EScriptObject *)v26);
                v91 = *(int *)(*(int *)(v5 + 4) + 52);
                *(int *)(v5 + 20) = v91;
                v92 = *(int *)(*(int *)(v5 + 4) + 16);
                v93 = *(int *)(v92 + 184) != 0 ? *(int *)(v92 + 184) : v92 + 16;
                ((Unk *)&v70)->Func_0069f380(v93);
                v94 = v5 + 24;
                *(float *)v94 = v70;
                *(float *)(v94 + 4) = v59;
                *(float *)(v94 + 8) = v45;
                *(float *)(v94 + 12) = v39;
                *(int *)(v5 + 4) = 0;
                ((FFrozenEntity *)v5)->SetState(2);
                m_4c = m_4c - 1;
                *(int *)(v5 + 4) = v28;
            }
        }
        return;
    }
    Func_00428100(a0);
    m_4c = m_4c - 1;
}

// EFreezeManager::GetClassInfo(char const*)
unsigned short EFreezeManager::GetClassInfo(const char *str)
{
    int v11;
    int v5;

    v5 = ((EHashBase *)((int)this + 32))->Find(str, (void *)(-1));
    if (v5 == -1) {
        v5 = (unsigned int)m_14 >> 5 & 0x7ffffff;
        v11 = Func_00428490(16, (int)this + 20, 0);
        v11 != 0 ? ((FFrozenClass *)v11)->Construct(str) : 0;
        ((EHashBase *)((int)this + 32))->Set(str, (void *)v5);
    }
    return (unsigned short)v5;
}

// EFreezeManager::CreateEntity(unsigned short)
int EFreezeManager::CreateEntity(unsigned short a0)
{
    int v157;
    A64 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S60 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (unsigned short)(a0 & 0x7fff) * 52 + m_8;
    v11 = (*(unsigned short *)(v5 + 2) << 4) + m_1c;
    v21 = *(int *)(v11 + 8);
    v26 = (int)strrchr((const char *)v21, 46);
    if (v26 != 0) {
        v28 = v26 + 1;
    } else {
        v28 = v21;
    }
    v26 = v28;
    sprintf_safe((int)&v39, 60, "gio_%.25s_%d", v26, *(unsigned short *)(v5 + 44));
    v45 = 0;
    v59 = *(int *)(v5 + 48);
    if (v59 == 1) {
        v45 = *(int *)(v5 + 4);
    }
    v70 = g_78bc20 + 0x9a34;
    v83 = ((EScriptVM *)v70)->CreateScriptObject1((const char *)v21, (const char *)&v39, 8, (const char *)v45, 0);
    v91 = ((EScriptObject *)v83)->GetEntityClass();
    v92 = *(int *)(v5 + 20);
    v93 = ((int (*)(int, int))*(int *)(v91 + 16))(v92, (int)&v39);
    *(int *)(v93 + 28) = v91;
    ((V0_ii *)v93)->Call(v92);
    v94 = v93;
    ((EScriptObject *)v83)->AttachToEntity((EEntity *)v94);
    v113 = *(int *)(v94 + 16);
    v117 = (unsigned short)(a0 & 0x7fff) * 52 + m_8;
    ((EPhysics *)v113)->SetAbsTrans(*(const EMat4 *)(((Unk *)(v117 + 24))->Func_0069f3b0((int)&v153)), 11);
    v157 = m_8 + (unsigned short)(a0 & 0x7fff) * 52 + 8;
    ((EPhysics *)v113)->SetRelPosition(v157, 1);
    *(S12 *)(v113 + 236) = *(S12 *)(v113 + 224);
    ((Unk *)v83)->Func_005cc7c0();
    return v94;
}

void Class_00428050::Func_00428050(int a0, int a1)
{
    *(int *)a0 = m_4c;
    *(int *)a1 = ParW(m_c);
}

int Class_00427120::Func_00428080(int a0)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    m_c = 0;
    m_e = 0x7fff;
    m_10 = 0;
    return (int)this;
}

void Class_00427a20::Func_00428100(unsigned short a0)
{
    unsigned short v11;
    int v5;

    v11 = a0 & 0x7fff;
    v5 = v11 * 52 + m_8;
    ((D_00427080 *)v5)->~D_00427080();
    *(unsigned short *)v5 = (m_e & 0x7fff) << 1 | 1;
    m_e = v11;
    m_c--;
}

void Class_00407c90::Func_00428180()
{
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (!(*(unsigned short *)(m_8 + v5 * 52) & 1)) {
            v11 = v5 * 52 + m_8;
            ((D_00427080 *)v11)->~D_00427080();
        }
    }
    if (K(0)) {
        m_0 = m_0 & 31;
    } else {
        Func_00408960(52, 0);
    }
    m_e = 0x7fff;
    m_c = 0;
}

int Class_00428230::Func_00428230(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004282a0()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = (v5 << 4) + m_8;
            ((D_0040bb00 *)v21)->~D_0040bb00();
        }
    }
    Func_00408960(16, 0);
}

int Class_00428320::Func_00428320()
{
    while (K(1)) {
        m_4 = m_4 + 1;
        if ((unsigned int)m_4 >= ((unsigned int)*(int *)m_0 >> 5 & 0x7ffffff)) {
            m_4 = (unsigned int)*(int *)m_0 >> 5 & 0x7ffffff;
            break;
        }
        if (!(*(unsigned short *)(*(int *)(m_0 + 8) + m_4 * 52) & 1)) {
            break;
        }
    }
    return (int)this;
}

int Class_00428320::Func_004283a0()
{
    Space<4>();
    ((Unk *)m_0)->Func_00428100(ParW(((Unk *)m_0)->Func_004283f0(m_4 * 52 + *(int *)(m_0 + 8))));
    Space<8>();
    return Func_00428320();
}

int Class_004283f0::Func_004283f0(int a0)
{
    unsigned short v5;

    if ((*(unsigned short *)a0 & 1)) {
        return 0xffff;
    }
    v5 = (a0 - m_8) / 52;
    if ((unsigned int)v5 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return 0xffff;
    }
    return (unsigned short)((unsigned short)(*(unsigned short *)a0 >> 1 & 0) & 0) | (unsigned short)(v5 & 0x7fff);
}

int Func_00428470(int a0, int a1, int a2)
{
    S44 v5;

    return ((Unk *)a1)->Func_004284d0(a2);
}

int Func_00428490(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(16, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return (v5 << 4) + *(int *)(a1 + 8);
}

int Class_00407c90::Func_004284d0(int a0)
{
    S32 v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_e == 0x7fff) {
        if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= ((unsigned int)m_4 >> 1 & 0x7fffffff) && K(0)) {
            return 0;
        } else {
            if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= 0x7fff) {
                return 0;
            }
        }
        v21 = Func_00408bc0(52, 1, 0);
    } else {
        v21 = m_e;
        m_e = *(unsigned short *)(m_8 + v21 * 52) >> 1 & 0x7fff;
    }
    v11 = v21 * 52 + m_8;
    v5 = m_10;
    m_10++;
    *(unsigned short *)v11 = (v5 & 0x7fff) << 1;
    m_c++;
    *(unsigned short *)a0 = (unsigned short)(v5 & 0) | (unsigned short)(v21 & 0x7fff);
    return v11;
}
