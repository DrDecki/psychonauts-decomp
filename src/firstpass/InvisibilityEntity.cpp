// First pass, InvisibilityEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7130d4_c;
extern char g_7933e0_c;
extern float g_7130b8_f;
extern int g_78bc20;

struct D_005ea4f0 {
    ~D_005ea4f0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00418b70(int, float);
    int Func_005e9920(int);
    int Func_005ea420(const char *, int, int, int);
    int Func_005ea420(int, int, int, int);
    void Func_005ea4f0();
    int Func_005ea590();
    void Func_005ea760(int);
    int Func_005ea800(int);
    int Func_005ea830(int);
};

int Func_005cfee0(int, const char *, int, int, int);
int Func_006ed156(int, int, int);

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

class Class_005ea590 : public Unk {
public:
    int Func_005ea590();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_005ea760 : public Unk {
public:
    void Func_005ea760(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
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
    int ProcessFrame(float);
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
    void ProcessFrame(float a0);
    int HopThroughLasso();
    int EndInvisibility();
    void CleanupReferences();
    int AddEntity(int, float);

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
    float GetCurInvisibility();
    float GetIdealInvisibility();
    int SetIdealInvisibility(float);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb410(const char *, float &);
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

// EInvisibilityEntity::ProcessFrame(float)
void EInvisibilityEntity::ProcessFrame(float a0)
{
    int v38;
    int v34;
    S16 v24;
    S16 v8;
    int v157;
    int v153;
    S8 v117;
    double v113;
    int v94;
    int v93;
    int v92;
    int v83;
    int v70;
    double v59;
    int v45;
    int v39;
    S16 v28;
    int v26;
    float v21;
    double v11;
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    ((EEntity *)this)->ProcessFrame(a0);
    v11 = *(double *)(g_78bc20 + 0x150);
    v21 = v11;
    v26 = 0;
    v26 = *(int *)(m_70 + 24);
    *(int *)((int)&v28 + 12) = 0;
    for (; *(int *)((int)&v28 + 12) <= *(int *)(m_70 + 20); *(int *)((int)&v28 + 12) = *(int *)((int)&v28 + 12) + 1, v26 = v26 + 12) {
        if (Bool((int)(*(int *)v26 != 0)) && *(float *)(v26 + 8) <= v21) {
            if (*(int *)(v26 + 4) != 0) {
                *(float *)((int)&v28 + 8) = ((EMeshEntity *)*(int *)(v26 + 4))->GetIdealInvisibility();
                ((EMeshEntity *)*(int *)(v26 + 4))->SetIdealInvisibility(0.0f);
                *(int *)((int)&v28 + 4) = *(int *)(g_78bc20 + 0x818c);
                if (*(int *)(v26 + 4) == *(int *)((int)&v28 + 4) && *(float *)((int)&v28 + 8) > 0.0f) {
                    (*(float *)&v28) = 0.0f;
                    v39 = *(int *)(g_78bc20 + 0x818c);
                    ((EEntity *)v39)->GetValue_004217f0("InvisibilityCoolDown", *(float *)&v28);
                    v59 = *(double *)(g_78bc20 + 0x150);
                    v70 = *(int *)(g_78bc20 + 0x818c);
                    v83 = *(int *)(v70 + 12);
                    ((EScriptObject *)v83)->SetTableValue_005cb4d0("lastInvisibilityActivation", ((*(float *)&v28) + v59));
                    v92 = *(int *)(g_78bc20 + 0x818c);
                    v93 = *(int *)(v92 + 12);
                    Func_005cfee0(v93, "InvisibilityEnded", 0, 0, 0);
                }
            }
            ((Unk *)m_70)->Func_005ea760(v26);
        }
    }
    v94 = *(int *)(g_78bc20 + 0x818c);
    if (((EMeshEntity *)v94)->GetCurInvisibility() == 0.0f) {
        return;
    }
    v113 = *(double *)(g_78bc20 + 0x150);
    *(float *)((int)&v117 + 4) = KD(v113) - m_74;
    (*(float *)&v117) = 15.0f;
    v153 = *(int *)(g_78bc20 + 0x818c);
    v157 = *(int *)(v153 + 12);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d2390((const EScriptObject *)v157, "InvisibilityDuration", *(float *)&v117);
    (*(float *)&v8) = 1.0f;
    *(float *)((int)&v8 + 4) = 1.0f;
    *(float *)((int)&v8 + 8) = 1.0f;
    *(float *)((int)&v8 + 12) = 1.0f;
    if ((*(float *)&v117) - 5.0f < *(float *)((int)&v117 + 4)) {
        *(S16 *)&v8 = *(S16 *)((Unk *)&v8)->Func_00418b70((int)&v24, (((*(float *)&v117) - *(float *)((int)&v117 + 4)) / 5.0f));
    }
    if (*(float *)((int)&v117 + 4) > (*(float *)&v117)) {
        return;
    }
    v34 = *(int *)(g_78bc20 + 0x818c);
    v38 = *(int *)(v34 + 168);
}

// EInvisibilityEntity::HopThroughLasso()
int EInvisibilityEntity::HopThroughLasso()
{
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = 0.0f;
    v5 = 8.0f;
    v45 = 2.0f;
    v26 = KD(*(double *)(g_78bc20 + 0x150));
    v28 = *(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12);
    ((EScriptObject *)v28)->GetTableValue_005cb410("lastInvisibilityActivation", *(float *)&v39);
    ((EScriptObject *)v28)->GetTableValue_005cb410("InvisibilityDuration", *(float *)&v5);
    ((EScriptObject *)v28)->GetTableValue_005cb410("InvisibilityCoolDown", *(float *)&v45);
    v21 = KD(KD(*(double *)(g_78bc20 + 0x150))) - v39;
    if (v21 > v5) {
        v21 = v5;
    }
    ((EScriptObject *)Slot(*(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12)))->SetTableValue_005cb4d0("lastInvisibilityActivation", (float)(KD(*(double *)(g_78bc20 + 0x150)) - (v5 - v21)));
    v11 = ((EMeshEntity *)Slot(*(int *)(g_78bc20 + 0x818c)))->GetCurInvisibility();
    ((EMeshEntity *)Slot(*(int *)(g_78bc20 + 0x818c)))->SetIdealInvisibility(1.0f);
    m_74 = KD(*(double *)(g_78bc20 + 0x150));
    return AddEntity(Slot(*(int *)(g_78bc20 + 0x818c)), v21);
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

int Class_005ea590::Func_005ea590()
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 12, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 12);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 12 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 12 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 12) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? (memset(&*(S12 *)v59, 0, 12), v59) : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_005ea760::Func_005ea760(int a0)
{
    int v5;

    *(int *)a0 = 0;
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 12;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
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
