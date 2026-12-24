// First pass, JointAnimAffector.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_7035e0_c;
extern char g_7035fc_c;
extern char g_703e3c_c;

// member functions of any class
struct Unk {
    int Func_00493e60();
    int Func_00494460(int);
    float Func_004944c0(int);
    float Func_00494660();
};

class Class_00493e60 : public Unk {
public:
    int Func_00493e60();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00494460 : public Unk {
public:
    int Func_00494460(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004944c0 : public Unk {
public:
    float Func_004944c0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00494660 : public Unk {
public:
    float Func_00494660();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class EJointAnimAffector : public Unk {
public:
    int Instantiate();
    void DestroyInstance();
};

int Class_00493e60::Func_00493e60()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

// EJointAnimAffector::Instantiate()
int EJointAnimAffector::Instantiate()
{
    int v5;

    v5 = (int)_aligned_malloc(12, 16);
    return v5 != 0 ? (*(int *)v5 = (int)&g_7035fc_c, *(int *)(v5 + 4) = 0, *(int *)(v5 + 8) = 0, *(int *)v5 = (int)&g_7035e0_c, *(int *)v5 = (int)&g_703e3c_c, v5) : 0;
}

// EJointAnimAffector::DestroyInstance()
void EJointAnimAffector::DestroyInstance()
{
}

int Class_00494460::Func_00494460(int a0)
{
    m_c = m_c + *(float *)(a0 + 12);
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    return (int)this;
}

float Class_004944c0::Func_004944c0(int a0)
{
    return m_0 * *(float *)a0 + m_4 * *(float *)(a0 + 4) + m_8 * *(float *)(a0 + 8) + m_c * *(float *)(a0 + 12);
}

float Class_00494660::Func_00494660()
{
    return m_0 * m_0 + m_4 * m_4 + m_8 * m_8 + m_c * m_c;
}
