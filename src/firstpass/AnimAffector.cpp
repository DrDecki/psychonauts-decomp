// First pass, AnimAffector.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_7035c0_c;
extern char g_7035e0_c;
extern char g_7035fc_c;

// member functions of any class
struct Unk {
    int Func_00408e90();
    bool Func_00408ec0(int);
    int Func_00408ee0(int);
    int Func_00408f20();
    int Func_00408f30(int);
    int Func_00408f60();
    int Func_00409340(int);
};

class EAffector : public Unk {
public:
    int Func_00408e90();
    int Instantiate();
    void DestroyInstance();
    bool Func_00408ec0(int a0);
    bool Run(EMesh *mesh, int a1);
    int Func_00408ee0(int a0);

    int m_0;
};

class EAnimAffector : public Unk {
public:
    int Construct();
    int Func_00408f20();
    int Func_00408f30(int a0);
    void Destruct();
    int Instantiate();
    void DestroyInstance();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    int m_18;
    int m_1c;
};

class EInstancable : public Unk {
public:
    int Func_00409340(int a0);

    int m_0;
};

// EAnimAffector::EAnimAffector()
int EAnimAffector::Construct()
{
    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035c0_c;
    m_c = 0;
    m_10 = 0;
    m_14 = 1.0f;
    m_18 = 0;
    return (int)this;
}

int EAffector::Func_00408e90()
{
    return 0;
}

// EAffector::Instantiate()
int EAffector::Instantiate()
{
    return 0;
}

// EAffector::DestroyInstance()
void EAffector::DestroyInstance()
{
}

bool EAffector::Func_00408ec0(int a0)
{
    return false;
}

// EAffector::Run(EMesh*, float)
bool EAffector::Run(EMesh *mesh, int a1)
{
    return false;
}

int EAffector::Func_00408ee0(int a0)
{
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035fc_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EAnimAffector::Func_00408f20()
{
    return 1;
}

int EAnimAffector::Func_00408f30(int a0)
{
    Func_00408f60();  // EAnimAffector::~EAnimAffector()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EAnimAffector::~EAnimAffector()
void EAnimAffector::Destruct()
{
    int v5;

    m_0 = (int)&g_7035c0_c;
    if (m_8 == 0) {
        v5 = m_1c;
        _aligned_free((void *)v5);
    }
    m_1c = 0;
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035fc_c;
}

// EAnimAffector::Instantiate()
int EAnimAffector::Instantiate()
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(32, 16);
    v5 = v11 != 0 ? ((EAnimAffector *)v11)->Construct() : 0;
    *(int *)(v5 + 8) = (int)this;
    *(int *)(v5 + 12) = m_c;
    *(int *)(v5 + 16) = m_10;
    *(int *)(v5 + 24) = m_18;
    *(int *)(v5 + 28) = m_1c;
    return v5;
}

// EAnimAffector::DestroyInstance()
void EAnimAffector::DestroyInstance()
{
}

int EInstancable::Func_00409340(int a0)
{
    m_0 = (int)&g_7035fc_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}
