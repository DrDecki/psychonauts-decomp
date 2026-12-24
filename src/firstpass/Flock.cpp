// First pass, Flock.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S160 { int m[40]; };

// globals, named after their address
extern char g_7933e0_c;

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    float Func_004134e0();
    int Func_00418a10(int, int);
    float Func_00422a10();
    int Func_0045aaa0(int, float);
    int Func_00465000(float);
    int Func_005e6930();
    int Func_005e6a70(int);
    int Func_005e6bb0(int);
    int Func_005e6d40(int);
    int Func_005e6ff0(int);
    int Func_005e75e0(int);
    int Func_005e7750();
};

int Func_004135c0(int, float, int);

class Class_005e6930 : public Unk {
public:
    int Func_005e6930();

    float m_0;
    float m_4;
    float m_8;
};

class EFlock : public Unk {
public:
    int Construct();
    void Destruct();
    void doIt(int a0);
    void LureBoid(int a0);
    void ConvergeBoid(int a0);
    void AvoidBoid(int a0);
    void AvoidObstacles(int a0);
    void MatchFlockDir(int a0);
    void LimitBoids();

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
};

// EFlock::EFlock()
int EFlock::Construct()
{
    int v39;
    int v28;
    int v26;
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
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 48;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 112;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 124;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 136;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    return (int)this;
}

int Class_005e6930::Func_005e6930()
{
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
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

// EFlock::~EFlock()
void EFlock::Destruct()
{
}

// EFlock::doIt(EVec3 const&)
void EFlock::doIt(int a0)
{
    int v5;

    *(S12 *)((int)this + 28) = *(S12 *)a0;
    v5 = 0;
    for (; (unsigned int)v5 < (*(int *)&m_0); v5 = v5 + 1) {
        *(S12 *)(int)&((S160 *)((int)this + 72))[v5] = *(S12 *)(int)&((S160 *)((int)this + 184))[v5];
        Func_005e6a70(v5);  // EFlock::LureBoid(unsigned int)
        Func_005e6bb0(v5);  // EFlock::ConvergeBoid(unsigned int)
        Func_005e6d40(v5);  // EFlock::AvoidBoid(unsigned int)
        Func_005e75e0(v5);  // EFlock::MatchFlockDir(unsigned int)
        Func_005e6ff0(v5);  // EFlock::AvoidObstacles(unsigned int)
    }
    Func_005e7750();  // EFlock::LimitBoids()
}

// EFlock::LureBoid(unsigned int)
void EFlock::LureBoid(int a0)
{
    int v93;
    S60 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 1.0f;
    v5 = 4.096e+07f;
    v11 = -1.0f;
    *(S12 *)&v28 = *(S12 *)((Unk *)((int)this + 28))->Func_00401e20((int)&v83, (int)&((S160 *)((int)this + 48))[a0]);
    if (((Unk *)&v28)->Func_00422a10() < v5) {
        *(S12 *)&v70 = *(S12 *)&v28;
        ((Unk *)&v70)->Func_00413310();  // Vector3::Normalize
        v45 = ((Unk *)&v70)->Func_00401900((int)&((S160 *)((int)this + 184))[a0]);
        v59 = v45 < 0.0f ? -1.0f : 1.0f;
        if (K(1)) {
            ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
            ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0(Func_004135c0((int)&v91, v39, (int)&v28));
        }
    }
}

// EFlock::ConvergeBoid(unsigned int)
void EFlock::ConvergeBoid(int a0)
{
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v59 = 0;
    for (; (unsigned int)v59 < (*(int *)&m_0); v59 = v59 + 1) {
        if (v59 != a0) {
            *(S12 *)&v45 = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 48))[v59])->Func_00401e20((int)&v83, (int)&((S160 *)((int)this + 48))[a0]);
            if (((Unk *)&v45)->Func_00422a10() < m_10) {
                ((Unk *)&v21)->Func_004130b0((int)&((S160 *)((int)this + 48))[v59]);
                v26 = v26 + 1.0f;
            }
        }
    }
    if (v26 != 0.0f) {
        ((Unk *)&v21)->Func_00465000(v26);
        *(S12 *)&v45 = *(S12 *)((Unk *)&v21)->Func_00401e20((int)&v91, (int)&((S160 *)((int)this + 48))[a0]);
        ((Unk *)&v45)->Func_00413310();  // Vector3::Normalize
        v70 = 0.5f;
        ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0(Func_004135c0((int)&v92, v70, (int)&v45));
    }
}

// EFlock::AvoidBoid(unsigned int)
void EFlock::AvoidBoid(int a0)
{
    S52 v43;
    S60 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 4e+04f;
    v11 = 2e+02f;
    v59 = v11 * v11;
    v5 = 0.5f;
    v45 = 1e+02f;
    v70 = 0;
    for (; (unsigned int)v70 < (*(int *)&m_0); v70 = v70 + 1) {
        if (v70 != a0) {
            *(S12 *)&v28 = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 48))[v70])->Func_00401e20((int)&v153, (int)&((S160 *)((int)this + 48))[a0]);
            v26 = 0.0f;
            v83 = ((Unk *)&v28)->Func_00422a10();
            if (v83 != 0.0f && v83 < v59) {
                v92 = ((Unk *)&v28)->Func_004134e0();  // Vector3::Length
                v91 = ((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 184))[a0]) / v92;
                v93 = v91 < 0.0f ? -1.0f : 1.0f;
                if (v91 > v5) {
                    v113 = -(((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 160))[a0]) < 0.0f ? -1.0f : 1.0f);
                    Func_004135c0((int)&v94, 1.0f, ((Unk *)&v28)->Func_00401dc0((int)&v24, ((Unk *)((Unk *)Func_004135c0((int)&v157, v113, (int)&((S160 *)((int)this + 160))[a0]))->Func_00401e80((int)&v8, v45))->Func_00401e80((int)&v19, 3.0f)));
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0((int)&v94);
                }
                if (v83 < v39) {
                    v117 = 1.0f * (v39 - v83) / v39;
                    ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_00413100(Func_004135c0((int)&v34, v117, (int)&v28));
                }
            }
        }
    }
}

// EFlock::AvoidObstacles(unsigned int)
void EFlock::AvoidObstacles(int a0)
{
    S52 v43;
    S60 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 9e+04f;
    v11 = 3e+02f;
    v59 = v11 * v11;
    v5 = 0.5f;
    v45 = 1e+02f;
    v70 = 0;
    for (; (unsigned int)v70 < (*(int *)&m_4); v70 = v70 + 1) {
        if (K(1)) {
            *(S12 *)&v28 = *(S12 *)((Unk *)((int)this + (v70 << 4) + 0x1430))->Func_00401e20((int)&v153, (int)&((S160 *)((int)this + 48))[a0]);
            v26 = 0.0f;
            v83 = ((Unk *)&v28)->Func_00422a10();
            if (v83 != 0.0f && v83 < v59) {
                v92 = ((Unk *)&v28)->Func_004134e0();  // Vector3::Length
                v91 = ((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 184))[a0]) / v92;
                v93 = v91 < 0.0f ? -1.0f : 1.0f;
                if (v91 > v5) {
                    v113 = -(((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 160))[a0]) < 0.0f ? -1.0f : 1.0f);
                    Func_004135c0((int)&v94, 3.0f, ((Unk *)&v28)->Func_00401dc0((int)&v24, ((Unk *)((Unk *)Func_004135c0((int)&v157, v113, (int)&((S160 *)((int)this + 160))[a0]))->Func_00401e80((int)&v8, v45))->Func_00401e80((int)&v19, 3.0f)));
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0((int)&v94);
                }
                if (v83 < v39) {
                    v117 = 1.0f * (v39 - v83) / v39;
                    ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_00413100(Func_004135c0((int)&v34, v117, (int)&v28));
                }
            }
        }
    }
}

// EFlock::MatchFlockDir(unsigned int)
void EFlock::MatchFlockDir(int a0)
{
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v59 = 0;
    for (; (unsigned int)v59 < (*(int *)&m_0); v59 = v59 + 1) {
        if (v59 != a0) {
            *(S12 *)&v45 = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 48))[v59])->Func_00401e20((int)&v83, (int)&((S160 *)((int)this + 48))[a0]);
            if (((Unk *)&v45)->Func_00422a10() < m_10) {
                ((Unk *)&v21)->Func_004130b0((int)&((S160 *)((int)this + 60))[v59]);
                v26 = v26 + 1.0f;
            }
        }
    }
    if (v26 != 0.0f) {
        *(S12 *)&v45 = *(S12 *)((Unk *)&v21)->Func_0045aaa0((int)&v91, v26);
        ((Unk *)&v45)->Func_00413310();  // Vector3::Normalize
        v70 = 0.5f;
        ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0(Func_004135c0((int)&v92, v70, (int)&v45));
    }
}

// EFlock::LimitBoids()
void EFlock::LimitBoids()
{
    S52 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    int v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < (*(int *)&m_0); v5 = v5 + 1) {
        if (K(1)) {
            *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 72);
            *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 80);
            *(S12 *)&v39 = *(S12 *)(int)&((S160 *)((int)this + 60))[v5];
            v28 = 0.0f;
            v21 = ((Unk *)&v39)->Func_004134e0();  // Vector3::Length
            ((Unk *)&v39)->Func_00413310();  // Vector3::Normalize
            if (v21 != 0.0f && v21 < m_14) {
                v45 = m_14 / v21;
                *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 60) * v45;
                *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 68) * v45;
            } else {
                if (v21 > m_18) {
                    v59 = m_18 / v21;
                    *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 60) * v59;
                    *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 68) * v59;
                }
            }
            v11 = *(float *)((int)this + v5 * 160 + 64);
            if (v21 != 0.0f) {
                *(S12 *)(int)&((S160 *)((int)this + 60))[v5] = *(S12 *)((Unk *)&v39)->Func_00401e80((int)&v70, m_14);
            }
            *(float *)((int)this + v5 * 160 + 64) = v11;
            *(S12 *)(int)&((S160 *)((int)this + 184))[v5] = *(S12 *)&v39;
            v92 = 0.0f;
            v91 = 1.0f;
            v83 = 0.0f;
            *(S12 *)(int)&((S160 *)((int)this + 172))[v5] = *(S12 *)&v92;
            *(S12 *)(int)&((S160 *)((int)this + 160))[v5] = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 172))[v5])->Func_00418a10((int)&v93, (int)&((S160 *)((int)this + 184))[v5]);
        }
    }
}
