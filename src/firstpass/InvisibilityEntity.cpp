// First pass, InvisibilityEntity.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_7130d4_c;
extern float g_7130b8_f;
extern int g_78bc20;

struct D_005ea4f0 {
    ~D_005ea4f0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_005e9920(int);
    int Func_005ea420(const char *, int, int, int);
    int Func_005ea420(int, int, int, int);
    void Func_005ea4f0();
    int Func_005ea590();
    int Func_005ea760(int);
    int Func_005ea800(int);
    int Func_005ea830(int);
};

int Func_005cfee0(int, const char *, int, int, int);

class Class_005ea420 : public Unk {
public:
    int Func_005ea420(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_005ea4f0 : public Unk {
public:
    void Func_005ea4f0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_005ea800 : public Unk {
public:
    int Func_005ea800(int a0);
    int Func_005ea830(int a0);

    char pad0[0x18];
    int m_18;
};

class EEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    unsigned char GetValue_004217f0(const char *, float &);
    int SetEntityFlag(int, int);
};

class EInvisibilityEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    void RequestRender();
    void RunAffectors();
    int Func_005e9920(int a0);
    int Destruct();
    int Init();
    void AddEntity(EMeshEntity *meshEntity, float a1);
    void RemoveEntity(EMeshEntity *meshEntity);
    int EndInvisibility();
    void CleanupReferences();

    int m_0;
    char pad4[0x54];
    int m_58;
    char pad5c[0x10];
    int m_6c;
    int m_70;
    float m_74;
};

class EMeshEntity : public Unk {
public:
    int SetIdealInvisibility(float);
};

class EScriptObject : public Unk {
public:
    unsigned char SetTableValue_005cb4d0(const char *, float);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
};

// EInvisibilityEntity::EInvisibilityEntity(EDomain*, char const*)
int EInvisibilityEntity::Construct(EDomain *domain, const char *str)
{
    int v5;

    ((EEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_7130d4_c;
    m_6c = 0;
    ((EEntity *)this)->SetEntityFlag(1, 0);
    m_58 = 0;
    v5 = (int)_aligned_malloc(48, 16);
    m_70 = v5 != 0 ? ((Unk *)v5)->Func_005ea420("Invisible List", 10, 0, 0) : 0;
    return (int)this;
}

// EInvisibilityEntity::RequestRender()
void EInvisibilityEntity::RequestRender()
{
}

// EInvisibilityEntity::RunAffectors()
void EInvisibilityEntity::RunAffectors()
{
}

int EInvisibilityEntity::Func_005e9920(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EInvisibilityEntity::~EInvisibilityEntity()
int EInvisibilityEntity::Destruct()
{
    m_0 = (int)&g_7130d4_c;
    delete (D_005ea4f0 *)m_70;
    return ((EEntity *)this)->Destruct();
}

// EInvisibilityEntity::Init()
int EInvisibilityEntity::Init()
{
    return ((EEntity *)this)->SetEntityFlag(1, 0);
}

// EInvisibilityEntity::AddEntity(EMeshEntity*, float)
void EInvisibilityEntity::AddEntity(EMeshEntity *meshEntity, float a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    if (a1 < 0.0f) {
        a1 = 15.0f;
        v28 = *(int *)(g_78bc20 + 0x818c);
        v39 = *(int *)(v28 + 12);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d2390((const EScriptObject *)v39, "InvisibilityDuration", *(float *)((int)&*(int *)&a1));
    }
    v11 = 0;
    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v21 = 0;
    for (; v21 <= *(int *)(m_70 + 20); v21 = v21 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && *(int *)(v5 + 4) == (int)meshEntity) {
            v11 = 1;
            if (a1 < g_7130b8_f) {
                ((EMeshEntity *)*(int *)(v5 + 4))->SetIdealInvisibility(0.0f);
                ((Unk *)m_70)->Func_005ea760(v5);
                v45 = *(int *)(g_78bc20 + 0x818c);
                if (*(int *)(v5 + 4) == v45) {
                    v59 = *(int *)(g_78bc20 + 0x818c);
                    v70 = *(int *)(v59 + 12);
                    Func_005cfee0(v70, "InvisibilityEnded", 0, 0, 0);
                }
            }
            break;
        }
    }
    if (!v11) {
        v26 = ((Unk *)m_70)->Func_005ea590();
        v5 = ((Unk *)m_70)->Func_005ea800(v26);
    }
    *(int *)(v5 + 4) = (int)meshEntity;
    *(float *)(v5 + 8) = (float)KD(*(double *)(g_78bc20 + 0x150)) + a1;
}

// EInvisibilityEntity::RemoveEntity(EMeshEntity*)
void EInvisibilityEntity::RemoveEntity(EMeshEntity *meshEntity)
{
    int v117;
    int v113;
    int v94;
    int v93;
    double v92;
    double v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && *(int *)(v5 + 4) == (int)meshEntity) {
            ((EMeshEntity *)*(int *)(v5 + 4))->SetIdealInvisibility(0.0f);
            ((Unk *)m_70)->Func_005ea760(v5);
            v45 = *(int *)(g_78bc20 + 0x818c);
            if (*(int *)(v5 + 4) == v45) {
                v39 = 0.0f;
                v28 = 0.0f;
                v21 = 0.0f;
                v59 = *(int *)(g_78bc20 + 0x818c);
                ((EEntity *)v59)->GetValue_004217f0("InvisibilityCoolDown", *(float *)&v39);
                v70 = *(int *)(g_78bc20 + 0x818c);
                ((EEntity *)v70)->GetValue_004217f0("lastInvisibilityActivation", *(float *)&v28);
                v83 = *(int *)(g_78bc20 + 0x818c);
                ((EEntity *)v83)->GetValue_004217f0("InvisibilityDuration", *(float *)&v21);
                v91 = *(double *)(g_78bc20 + 0x150);
                v26 = KD(v91) - v28;
                v92 = *(double *)(g_78bc20 + 0x150);
                v93 = *(int *)(g_78bc20 + 0x818c);
                v94 = *(int *)(v93 + 12);
                ((EScriptObject *)v94)->SetTableValue_005cb4d0("lastInvisibilityActivation", (float)(v92 - (v21 - v26)));
                v113 = *(int *)(g_78bc20 + 0x818c);
                v117 = *(int *)(v113 + 12);
                Func_005cfee0(v117, "InvisibilityEnded", 0, 0, 0);
            }
            return;
        }
    }
}

// EInvisibilityEntity::EndInvisibility()
int EInvisibilityEntity::EndInvisibility()
{
    int v11;
    int v5;

    m_74 = 0.0f;
    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0))) {
            if (*(int *)(v5 + 4) == Slot(*(int *)(g_78bc20 + 0x818c))) {
                ((EMeshEntity *)*(int *)(v5 + 4))->SetIdealInvisibility(0.0f);
                ((EScriptObject *)Slot(*(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12)))->SetTableValue_005cb4d0("lastInvisibilityActivation", (float)KD(*(double *)(g_78bc20 + 0x150)));
                Func_005cfee0(Slot(*(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12)), "InvisibilityEnded", 0, 0, 0);
                ((Unk *)m_70)->Func_005ea760(v5);
            }
        }
    }
    return Func_005cfee0(Slot(*(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12)), "InvisibilityEnded", 0, 0, 0);
}

// EInvisibilityEntity::CleanupReferences()
void EInvisibilityEntity::CleanupReferences()
{
    int v11;
    int v5;

    ((EEntity *)this)->CleanupReferences();
    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && Bool((int)((*(int *)(*(int *)(v5 + 4) + 100) & 3) != 0))) {
            ((Unk *)m_70)->Func_005ea760(v5);
        }
    }
}

int Class_005ea420::Func_005ea420(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 12, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 12 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_005ea4f0::Func_005ea4f0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 12 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 12) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_005ea800::Func_005ea800(int a0)
{
    int v5;

    v5 = Func_005ea830(a0);
    return v5;
}

int Class_005ea800::Func_005ea830(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 12 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}
