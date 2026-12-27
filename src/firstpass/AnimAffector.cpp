// First pass, AnimAffector.cpp.

#include "firstpass.h"

struct N16 {
    char m[16];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_7035c0_c;
extern char g_7035e0_c;
extern char g_7035fc_c;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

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
    bool Read(EStream &stream);
    bool Run(EMesh *mesh, float a1);
    int Instantiate();
    void DestroyInstance();
    void Part_00408fc0_1(int a100, int a200, int a201);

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

class EMesh : public Unk {
public:
    int SetPosition(const EVec3 &);
    int SetRotationRad(const EEuler &);
    int SetScale(const EVec3 &);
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

inline void EAnimAffector::Part_00408fc0_1(int a100, int a200, int a201)
{
    ((V2_iii *)a100)->Call(a200, K(16) * a201);
}

// EAnimAffector::Read(EStream&)
bool EAnimAffector::Read(EStream &stream)
{
    ((V2_iii *)&stream)->Call((int)this + 12, 4);
    ((V2_iii *)&stream)->Call((int)this + 16, 4);
    ((V2_iii *)&stream)->Call((int)this + 24, 4);
    m_1c = K((int)new N16[m_18]);
    Part_00408fc0_1((int)&stream, m_1c, m_18);
    return true;
}

// EAnimAffector::Run(EMesh*, float)
bool EAnimAffector::Run(EMesh *mesh, float a1)
{
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (!((Bits8<1, 1> *)&*(unsigned char *)((int)mesh + 148))->v) {
        return true;
    }
    m_14 = a1 / 16.666666f + m_14;
    if ((float)m_10 < m_14) {
        ((Bits8<4, 1> *)&*(unsigned char *)((int)mesh + 148))->v = 1;
        m_14 = (float)m_10;
    }
    v21 = (int)m_14;
    v5 = 0;
    if (v21 == m_10) {
        v5 = m_18 - 1;
    } else {
        while (v21 >= *(int *)((v5 << 4) + m_1c)) {
            v5 = v5 + 1;
        }
    }
    if (v5 <= 0) {
        return true;
    }
    UNUSED(K(1));
    v11 = (v5 << 4) + m_1c;
    v45 = (v5 - 1 << 4) + m_1c;
    if (*(int *)v45 == v21) {
        v39 = *(float *)(v45 + 4);
        v28 = *(float *)(v45 + 8);
        v26 = *(float *)(v45 + 12);
    } else {
        v21 = v21 - *(int *)v45;
        v91 = (float)(*(int *)v11 - *(int *)v45);
        v83 = *(float *)(v11 + 4) - *(float *)(v45 + 4);
        v92 = *(float *)(v11 + 8) - *(float *)(v45 + 8);
        v59 = *(float *)(v11 + 12) - *(float *)(v45 + 12);
        v70 = (float)v21 / v91;
        v39 = v83 * v70 + *(float *)(v45 + 4);
        v28 = v92 * v70 + *(float *)(v45 + 8);
        v26 = v59 * v70 + *(float *)(v45 + 12);
    }
    switch (m_c) {
    case 0:
        v113 = v39;
        v94 = v28;
        v93 = v26;
        ((EMesh *)mesh)->SetPosition(*(const EVec3 *)&v113);
        break;
    case 1:
        v24 = v39;
        v19 = v28;
        v8 = v26;
        v157 = v24;
        v153 = v19;
        v117 = v8;
        ((EMesh *)mesh)->SetRotationRad(*(const EEuler *)&v157);
        break;
    case 2:
        v43 = v39;
        v38 = v28;
        v34 = v26;
        ((EMesh *)mesh)->SetScale(*(const EVec3 *)&v43);
    }
    return true;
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
