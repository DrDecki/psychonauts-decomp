// First pass, TableEmitterEntity.cpp.

#include "firstpass.h"

struct S48 { int m[12]; };
struct S52 { int m[13]; };

// globals, named after their address
extern char g_7073ec_c;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_004b5b40(int);
    int Func_004b5d50(int, int);
    int Func_004b5d50(int, unsigned char);
    int Func_004b5dc0();
};

class Class_00407c90 : public Unk {
public:
    int Func_004b5dc0();

    int m_0;
};

class Class_004b5d50 : public Unk {
public:
    int Func_004b5d50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class EEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
};

class EScriptVM : public Unk {
public:
    int DelayedRemoveScript(EScriptObject *);
};

class ETableEmitterEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    void RunAffectors();
    int Func_004b5b40(int a0);
    int InitEntity(EDomain *domain);
    void RequestRender();
    int ProcessFrame(float a0);
    void CleanupReferences();

    int m_0;
    char pad4[0x68];
    int m_6c;
    char pad70[0x4];
    int m_74;
};

class EmitterData : public Unk {
public:
    int Construct();

    int m_0;
    int m_4;
    int m_8;
};

// EmitterData::EmitterData()
int EmitterData::Construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

// ETableEmitterEntity::ETableEmitterEntity(EDomain*, char const*)
int ETableEmitterEntity::Construct(EDomain *domain, const char *str)
{
    ((EEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_7073ec_c;
    ((Unk *)((int)this + 108))->Func_004b5d50(12, 0);
    return (int)this;
}

// ETableEmitterEntity::RunAffectors()
void ETableEmitterEntity::RunAffectors()
{
}

int ETableEmitterEntity::Func_004b5b40(int a0)
{
    S52 v5;

    ((Unk *)((int)this + 108))->Func_004b5dc0();
    ((EEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETableEmitterEntity::InitEntity(EDomain*)
int ETableEmitterEntity::InitEntity(EDomain *domain)
{
    return ((EEntity *)this)->InitEntity(domain);
}

// ETableEmitterEntity::RequestRender()
void ETableEmitterEntity::RequestRender()
{
}

// ETableEmitterEntity::ProcessFrame(float)
int ETableEmitterEntity::ProcessFrame(float a0)
{
    return ((EEntity *)this)->ProcessFrame(a0);
}

// ETableEmitterEntity::CleanupReferences()
void ETableEmitterEntity::CleanupReferences()
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((EEntity *)this)->CleanupReferences();
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_6c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_74;
        if (*(int *)v11 != 0 && Bool((int)((*(int *)(*(int *)v11 + 100) & 3) != 0))) {
            *(int *)v11 = 0;
            if (*(int *)(v11 + 4) != 0 && !Bool((int)((*(int *)(*(int *)(v11 + 4) + 100) & 3) != 0))) {
                v21 = *(int *)(*(int *)(v11 + 4) + 12);
                ((EScriptVM *)(g_78bc20 + 0x9a34))->DelayedRemoveScript((EScriptObject *)v21);
                *(int *)(v11 + 4) = 0;
            }
            if (*(int *)(v11 + 8) != 0 && !Bool((int)((*(int *)(*(int *)(v11 + 8) + 100) & 3) != 0))) {
                v26 = *(int *)(*(int *)(v11 + 8) + 12);
                ((EScriptVM *)(g_78bc20 + 0x9a34))->DelayedRemoveScript((EScriptObject *)v26);
                *(int *)(v11 + 8) = 0;
            }
        }
        if (*(int *)(v11 + 4) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 4) + 100) & 3) != 0))) {
            *(int *)(v11 + 4) = 0;
        }
        if (*(int *)(v11 + 8) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 8) + 100) & 3) != 0))) {
            *(int *)(v11 + 8) = 0;
        }
    }
}

int Class_004b5d50::Func_004b5d50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b5dc0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}
