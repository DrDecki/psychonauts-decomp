// First pass, ESplineController.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };

// globals, named after their address
extern float g_712e80_f;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V9_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call(int);
};
struct V13_bi {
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
    virtual bool Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    float Func_004134e0();
    int Func_005e21a0(int, float);
    void Func_005e2330(int, float);
    int Func_005e5020(float);
    void Func_005e51a0();
    bool Func_005e5250(int);
};

void Func_005e4d00(int, int, int);

class Class_005e2330 : public Unk {
public:
    void Func_005e2330(int a0, float a1);

    char pad0[0x98];
    int m_98;
};

class Class_005e51a0 : public Unk {
public:
    void Func_005e51a0();
    bool Func_005e5250(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
};

class ESplineController : public Unk {
public:
    void createSplinePath(float a0, unsigned int a1, unsigned int a2, EVec3 *vec3, int a4);
    void init(int a0, float a1);
    void CleanupReferences();
    void createUniformPath(int a0);
    void SplineCollided(EEntity *entity);
    void setSplineEaseInOut(float a0, float a1, bool a2);
    void setSplineTraversalPosition(float a0);
    void setSplineTraversalPositionInMeters(float a0);

    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    char pad7[0x1];
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    char pad24[0x4];
    float m_28;
    float m_2c;
    float m_30;
    char pad34[0x28];
    int m_5c;
    char pad60[0x10];
    float m_70;
    float m_74;
    char pad78[0x18];
    float m_90;
    float m_94;
    int m_98;
};

class ESplinePath : public Unk {
public:
    int ExplicitEvaluationIncludingUpVector(unsigned int *, float, float, EVec3 *, EVec3 *, EVec3 *);
    int createAdaptivePath(int, float);
    int createUniformPath(unsigned int);
    int setPath(bool, int, int, int, int);
};

// ESplineController::createSplinePath(float, unsigned int, unsigned int, EVec3*, EVec3*)
void ESplineController::createSplinePath(float a0, unsigned int a1, unsigned int a2, EVec3 *vec3, int a4)
{
    if (m_98 == 0) {
        return;
    }
    a4 = 0;
    ((ESplinePath *)m_98)->setPath(a1 == 1, a2, (int)vec3, a4, 1);
    Func_005e21a0(a1, a0);  // ESplineController::init(int, float)
}

// ESplineController::init(int, float)
void ESplineController::init(int a0, float a1)
{
    int v11;
    int v5;

    m_8 = a0;
    m_18 = 0.0f;
    m_14 = 1.0f / a1;
    m_20 = 1.0f;
    m_1c = 1.0f;
    m_c = 0;
    ((Bits8<0, 1> *)&m_4)->v = 1;
    m_4 = ((Bits8<0, 7> *)&m_4)->v;
    ((Bits8<0, 1> *)&m_6)->v = 1;
    m_0 = 0;
    m_2c = 0.0f;
    m_30 = 0.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    v5 = (int)this + 120;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 132;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_10 = -1;
}

// ESplineController::CleanupReferences()
void ESplineController::CleanupReferences()
{
    if (m_5c != 0 && Bool((int)((*(int *)(m_5c + 100) & 3) != 0))) {
        m_5c = 0;
    }
    if (m_0 != 0 && Bool((int)((*(int *)(m_0 + 100) & 3) != 0))) {
        m_0 = 0;
        m_4 = ((Bits8<0, 7> *)&m_4)->v;
    }
}

// ESplineController::createUniformPath(int)
void ESplineController::createUniformPath(int a0)
{
    if (m_98 == 0) {
        return;
    }
    ((ESplinePath *)m_98)->createUniformPath(a0);
}

void Class_005e2330::Func_005e2330(int a0, float a1)
{
    if (m_98 == 0) {
        return;
    }
    ((ESplinePath *)m_98)->createAdaptivePath(a0, a1);
}

void Func_005e4d00(int a0, int a1, int a2)
{
    if (*(float *)a0 < 0.0f) {
        switch (a2) {
        case 0:
            *(float *)a0 = 0.0f;
            break;
        case 1:
            while (*(float *)a0 < 0.0f) {
                *(float *)a0 = *(float *)a0 + 1.0f;
            }
            break;
        case 2:
            while (*(float *)a0 < 0.0f) {
                *(float *)a0 = *(float *)a0 + 1.0f;
            }
            *(float *)a0 = 1.0f - *(float *)a0;
            *(float *)a1 = -*(float *)a1;
            break;
        default:
            *(float *)a0 = 0.0f;
        }
    }
    if (*(float *)a0 > 1.0f) {
        switch (a2) {
        case 0:
            *(float *)a0 = 1.0f;
            return;
        case 1:
            while (*(float *)a0 > 1.0f) {
                *(float *)a0 = *(float *)a0 - 1.0f;
            }
            return;
        case 2:
            while (*(float *)a0 > 1.0f) {
                *(float *)a0 = *(float *)a0 - 1.0f;
            }
            *(float *)a0 = 1.0f - *(float *)a0;
            *(float *)a1 = -*(float *)a1;
            return;
        }
        *(float *)a0 = 1.0f;
    }
}

// ESplineController::SplineCollided(EEntity*)
void ESplineController::SplineCollided(EEntity *entity)
{
    int v91;
    S20 v83;
    int v70;
    S20 v59;
    int v45;
    S8 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    if (!((Bits8<4, 1> *)&m_5)->v) {
        v11 = ((Unk *)((Unk *)((int)this + 132))->Func_00401e20((int)&v21, (int)this + 120))->Func_004134e0();  // EVec3::Length
        v70 = *(int *)((int)entity + 16);
        *(S12 *)&v26 = *(S12 *)(v70 + 64);
        v5 = ((Unk *)((Unk *)&v26)->Func_00401e20((int)&v28, (int)this + 120))->Func_004134e0();  // EVec3::Length
        if (v11 > 0.0f) {
            m_94 = v5 / v11 * (m_94 - m_90) + m_90;
            v91 = *(int *)((int)entity + 16);
            *(S12 *)&v45 = *(S12 *)(v91 + 64);
            *(S12 *)((int)this + 132) = *(S12 *)&v45;
        }
    }
}

// ESplineController::setSplineEaseInOut(float, float, bool)
void ESplineController::setSplineEaseInOut(float a0, float a1, bool a2)
{
    float v11;
    float v5;

    v5 = RetF((float)fabs(a0));
    if (v5 < g_712e80_f) {
        v11 = RetF((float)fabs(a1));
        if (v11 < g_712e80_f) {
            m_74 = 0.0f;
            m_70 = 0.0f;
            ((Bits8<5, 1> *)&m_5)->v = 0;
            ((Bits8<6, 1> *)&m_5)->v = 0;
            return;
        }
    }
    m_70 = a0;
    m_74 = a1;
    ((Bits8<5, 1> *)&m_5)->v = 1;
    ((Bits8<6, 1> *)&m_5)->v = a2;
}

// ESplineController::setSplineTraversalPosition(float)
void ESplineController::setSplineTraversalPosition(float a0)
{
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v83 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    m_18 = a0;
    m_90 = m_18;
    m_94 = m_18;
    if (m_28 != 0.0f) {
        m_c = ((ESplinePath *)m_98)->ExplicitEvaluationIncludingUpVector((unsigned int *)((int)this + 16), m_18, m_28, (EVec3 *)&v92, (EVec3 *)&v70, (EVec3 *)&v21);
    } else {
        m_c = ((ESplinePath *)m_98)->ExplicitEvaluationIncludingUpVector((unsigned int *)((int)this + 16), m_18, m_20, (EVec3 *)&v92, (EVec3 *)&v70, (EVec3 *)&v21);
    }
    *(S12 *)((int)this + 120) = *(S12 *)&v92;
}

// ESplineController::setSplineTraversalPositionInMeters(float)
void ESplineController::setSplineTraversalPositionInMeters(float a0)
{
    float v11;
    float v5;

    if (m_98 != 0) {
        v5 = *(float *)(m_98 + 8);
        if (v5 != 0.0f) {
            v11 = a0 * 1e+02f / v5;
            Func_005e5020(v11);  // ESplineController::setSplineTraversalPosition(float)
        }
    }
}

void Class_005e51a0::Func_005e51a0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (0 == m_18) {
        return;
    }
    v26 = m_0;
    v11 = v26;
    v5 = v11;
    while (!IsN(v5)) {
        Space<8>();
        v21 = *(int *)(v5 + 4);
        if (!((V13_bi *)m_18)->Call(v21)) {
            ((V9_ii *)m_18)->Call(v21);
            Func_005e5250(v21);
        }
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
}

bool Class_005e51a0::Func_005e5250(int a0)
{
    int v11;
    int v5;

    if (m_0 == 0) {
        return false;
    }
    v11 = m_0;
    v5 = v11;
    while (v11 != 0) {
        if (*(int *)(v11 + 4) == a0) {
            m_c = m_c - 1;
            ((int *)m_8)[m_10] = v11;
            m_10 = m_10 + 1;
            if (v11 == m_0) {
                m_0 = *(int *)v11;
            } else {
                *(int *)v5 = *(int *)v11;
            }
            return true;
        }
        v5 = v11;
        v11 = *(int *)v11;
    }
    return false;
}
