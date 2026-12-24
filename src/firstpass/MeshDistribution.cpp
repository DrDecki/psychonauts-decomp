// First pass, MeshDistribution.cpp.

#include "firstpass.h"

struct S24 { int m[6]; };
struct S52 { int m[13]; };

// globals, named after their address
extern char g_706ee4_c;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V29_ii {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    float Func_0042e540();
    bool Func_004a3310();
    void Func_004a3320(int);
    int Func_004a3330(int);
};

class EMeshDistribution : public Unk {
public:
    int Construct();
    bool Func_004a3310();
    void Func_004a3320(int a0);
    int Func_004a3330(int a0);
    int Destruct();
    void InitFrame(int a0, int a1);
    void GetParticles(PARTICLE *particle, int a1);
    bool CleanupReferences();
    float GetMaxExtent();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    int m_18;
    int m_1c;
};

class EParticleDistribution : public Unk {
public:
    int GetTangent(int a0);
    void RequestRender(const EMat4 &mat4);
    int Construct();
    int Destruct();
};

// EMeshDistribution::EMeshDistribution()
int EMeshDistribution::Construct()
{
    ((EParticleDistribution *)this)->Construct();
    m_0 = (int)&g_706ee4_c;
    m_10 = 0.0f;
    m_14 = 0.0f;
    m_1c = 0;
    m_4 = 1;
    m_8 = 2;
    return (int)this;
}

// EParticleDistribution::GetTangent()
int EParticleDistribution::GetTangent(int a0)
{
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    return a0;
}

// EParticleDistribution::RequestRender(EMat4 const&)
void EParticleDistribution::RequestRender(const EMat4 &mat4)
{
}

bool EMeshDistribution::Func_004a3310()
{
    return false;
}

void EMeshDistribution::Func_004a3320(int a0)
{
}

int EMeshDistribution::Func_004a3330(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMeshDistribution::~EMeshDistribution()
int EMeshDistribution::Destruct()
{
    m_0 = (int)&g_706ee4_c;
    return ((EParticleDistribution *)this)->Destruct();
}

// EMeshDistribution::InitFrame(float, int)
void EMeshDistribution::InitFrame(int a0, int a1)
{
    m_18 = a1;
}

// EMeshDistribution::GetParticles(PARTICLE*, int)
void EMeshDistribution::GetParticles(PARTICLE *particle, int a1)
{
}

// EMeshDistribution::CleanupReferences()
bool EMeshDistribution::CleanupReferences()
{
    if (m_1c != 0 && Bool((int)((*(int *)(m_1c + 100) & 3) != 0))) {
        m_1c = 0;
        return true;
    }
    return false;
}

// EMeshDistribution::GetMaxExtent()
float EMeshDistribution::GetMaxExtent()
{
    S52 v11;
    S24 v5;

    if (m_1c == 0) {
        return 0.0f;
    }
    return ((Unk *)((V29_ii *)m_1c)->Call((int)&v5))->Func_0042e540();
}
