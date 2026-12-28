// First pass, Curve.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S128 { int m[32]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct NV2_32 {
    NV2_32() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
    Vec0 v1;
    char m[8];
};

// globals, named after their address
extern char g_7933e0_c;
extern double g_703698_d;
extern float g_71d6c8_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    float Func_00413310();
    float Func_004134e0();
    float Func_00422a10();
    int Func_00430130();
    int Func_00445b80(int);
    int Func_0046dd20(int, int, int);
    int Func_00494270(int, float);
    float Func_00494660();
    int Func_004d4fe0(int);
    int Func_004d5020(int, float);
    int Func_004e5470(int, int);
    int Func_0069f320(int, int);
    int Func_0069f380(int);
    int Func_0069f400(int);
    int Func_0069f9b0(int);
    int Func_0069fae0(int);
    int Func_006a0290(int, int);
    int Func_006a0bc0(int, float);
    int Func_006a0cf0(int, float);
    int Func_006a1280(int, float);
    void Func_006a12d0(float, float);
    int Func_006a1cd0();
    int Func_006a1e10(int, float);
    int Func_006a22b0(int, float);
    int Func_006a3170();
    int Func_006a3b70();
};

int Func_004135c0(int, float, int);
int Func_0069fd00(int, int, int, int, int, float);

class Class_006a0bc0 : public Unk {
public:
    int Func_006a0bc0(int a0, float a1);
};

class Class_006a0cf0 : public Unk {
public:
    int Func_006a0cf0(int a0, float a1);
};

class Class_006a1280 : public Unk {
public:
    int Func_006a1280(int a0, float a1);
};

class Class_006a12d0 : public Unk {
public:
    void Func_006a12d0(float a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
};

class Class_006a1e10 : public Unk {
public:
    int Func_006a1e10(int a0, float a1);
    int Func_006a22b0(int a0, float a1);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_006a3b70 : public Unk {
public:
    int Func_006a3b70();

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
};

class EInterpolator : public Unk {
public:
    float GetPosition(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class EPositionCurveSegment : public Unk {
public:
    void InitCatmullRom(const EVec3 *vec3);
    void InitKochanekBartels(const EVec3 *vec3, float a1, float a2, float a3);
    int InitKochanekBartels(int, float, float, float);

    S12 m_0;
};

class EQuat : public Unk {
public:
    int ToEuler(int);
};

class ERotationCurveSegment : public Unk {
public:
    int InitRotationSpline(const EVec3 *vec3);
};

class ESplinePath : public Unk {
public:
    void InitialiseParametricValues();
    int ImplicitEvaluationIncludingUpVector(unsigned int *a0, float a1, float a2, int a3, int a4, int a5);
    int ExplicitEvaluationIncludingUpVector(int a0, float a1, float a2, int a3, int a4, int a5);
    float getWayPointParametricValue(unsigned int a0);
    float getKeyParametricValue(unsigned int a0);
    int getWaypoint(unsigned int a0);
    int getKey(unsigned int a0, float a1);
    int createAdaptivePath(int a0, int a1);
    int divideAndConquer(int a0, int a1, float a2, float a3, const EPositionCurveSegment &positionCurveSegment, const EVec3 &vec3, const EVec3 &vec3_2);
    void InitialiseLinearValues();
    bool SetExplicitParametricValues(float *a0, unsigned int a1);
    void createGravityPath(int a0, const EVec3 &vec3, const EVec3 &vec3_2, float a3, float a4, const EVec3 &vec3_3);
    float getNearestPoint(const EVec3 &vec3);
    int GetMemUsage();
    int ExplicitEvaluationIncludingUpVector(unsigned int *, float, float, EVec3 *, EVec3 *, EVec3 *);
    int ImplicitEvaluationIncludingUpVector(unsigned int *, float, float, EVec3 *, EVec3 *, EVec3 *);

    int m_0;
    int m_4;
    float m_8;
    int m_c;
    int m_10;
};

class ESplinePathControlPoint : public Unk {
public:
    void Init(const EVec3 *vec3, const EVec3 *vec3_2, float a2, float a3, float a4);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

// EPositionCurveSegment::InitCatmullRom(EVec3 const*)
void EPositionCurveSegment::InitCatmullRom(const EVec3 *vec3)
{
    S36 v91;
    S60 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    m_0 = *(S12 *)((int)vec3 + 12);
    *(S12 *)((int)this + 12) = *(S12 *)((int)vec3 + 24);
    v5 = 0.5f;
    *(S12 *)((int)this + 36) = *(S12 *)Func_004135c0((int)&v28, v5, ((Unk *)((Unk *)((int)vec3 + 36))->Func_00401e20((int)&v11, (int)vec3 + 24))->Func_00401dc0((int)&v26, ((Unk *)((int)vec3 + 24))->Func_00401e20((int)&v21, (int)vec3 + 12)));
    *(S12 *)((int)this + 24) = *(S12 *)Func_004135c0((int)&v70, v5, ((Unk *)((Unk *)((int)vec3 + 24))->Func_00401e20((int)&v39, (int)vec3 + 12))->Func_00401dc0((int)&v59, ((Unk *)((int)vec3 + 12))->Func_00401e20((int)&v45, (int)vec3)));
}

// EPositionCurveSegment::InitKochanekBartels(EVec3 const*, float, float, float)
void EPositionCurveSegment::InitKochanekBartels(const EVec3 *vec3, float a1, float a2, float a3)
{
    S24 v117;
    S60 v113;
    S60 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    m_0 = *(S12 *)((int)vec3 + 12);
    *(S12 *)((int)this + 12) = *(S12 *)((int)vec3 + 24);
    v5 = (1.0f - a1) * 0.5f;
    *(S12 *)((int)this + 36) = *(S12 *)Func_004135c0((int)&v45, v5, ((Unk *)Func_004135c0((int)&v21, (float)((1.0f + a2) * (1.0f - a3)), ((Unk *)((int)vec3 + 36))->Func_00401e20((int)&v11, (int)vec3 + 24)))->Func_00401dc0((int)&v39, Func_004135c0((int)&v28, (float)((1.0f - a2) * (1.0f + a3)), ((Unk *)((int)vec3 + 24))->Func_00401e20((int)&v26, (int)vec3 + 12))));
    *(S12 *)((int)this + 24) = *(S12 *)Func_004135c0((int)&v93, v5, ((Unk *)Func_004135c0((int)&v70, (float)((1.0f - a2) * (1.0f - a3)), ((Unk *)((int)vec3 + 24))->Func_00401e20((int)&v59, (int)vec3 + 12)))->Func_00401dc0((int)&v92, Func_004135c0((int)&v91, (float)((1.0f + a2) * (1.0f + a3)), ((Unk *)((int)vec3 + 12))->Func_00401e20((int)&v83, (int)vec3))));
}

int Class_006a0bc0::Func_006a0bc0(int a0, float a1)
{
    S24 v83;
    S60 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    v5 = a1 * a1;
    v11 = v5 * a1;
    ((Unk *)((Unk *)((Unk *)Func_004135c0((int)&v21, (float)(v11 * g_703698_d - v5 * 3.0f + 1.0f), (int)this))->Func_00401dc0((int)&v28, Func_004135c0((int)&v26, (float)(KD(v11) - v5 * g_703698_d + a1), (int)this + 24)))->Func_00401dc0((int)&v45, Func_004135c0((int)&v39, (float)(v11 - v5), (int)this + 36)))->Func_00401dc0(a0, Func_004135c0((int)&v59, (float)(v11 * -2.0f + v5 * 3.0f), (int)this + 12));
    return a0;
}

int Class_006a0cf0::Func_006a0cf0(int a0, float a1)
{
    S24 v70;
    S60 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v5 = a1 * a1;
    ((Unk *)((Unk *)((Unk *)Func_004135c0((int)&v11, (float)(v5 * 6.0f - a1 * 6.0f), (int)this))->Func_00401dc0((int)&v26, Func_004135c0((int)&v21, (float)(v5 * 3.0f - a1 * 4.0f + 1.0f), (int)this + 24)))->Func_00401dc0((int)&v39, Func_004135c0((int)&v28, (float)(v5 * 3.0f - a1 * g_703698_d), (int)this + 36)))->Func_00401dc0(a0, Func_004135c0((int)&v45, (float)(v5 * -6.0f + a1 * 6.0f), (int)this + 12));
    return a0;
}

// ERotationCurveSegment::InitRotationSpline(EVec3 const*)
int ERotationCurveSegment::InitRotationSpline(const EVec3 *vec3)
{
    S16 v88;
    S16 v52;
    S16 v216;
    S16 v212;
    S16 v189;
    S16 v185;
    S16 v181;
    S16 v137;
    S16 v133;
    S16 v31;
    S16 v25;
    S16 v12;
    S16 v7;
    S16 v236;
    S16 v232;
    S16 v227;
    S16 v223;
    S16 v198;
    S16 v194;
    S16 v190;
    S16 v148;
    S16 v144;
    S16 v140;
    S16 v106;
    S16 v102;
    S16 v96;
    S16 v85;
    int v80;
    S16 v43;
    S16 v38;
    S16 v34;
    int v24;
    S16 v19;
    S16 v8;
    S16 v157;
    int v153;
    float v117;
    float v113;
    float v94;
    float v93;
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

    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 1.0f;
    v117 = 0.0f;
    v113 = 0.0f;
    v94 = 0.0f;
    v93 = 1.0f;
    v92 = 0.0f;
    v91 = 0.0f;
    v83 = 0.0f;
    v70 = 1.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    ((Unk *)&v59)->Func_0069f400((int)vec3);
    ((Unk *)&v117)->Func_0069f400((int)vec3 + 12);
    ((Unk *)&v92)->Func_0069f400((int)vec3 + 24);
    ((Unk *)&v26)->Func_0069f400((int)vec3 + 36);
    v153 = (double)((Unk *)((Unk *)&v59)->Func_006a0290((int)&v157, (int)&v117))->Func_00494660() < ((Unk *)((Unk *)&v59)->Func_004e5470((int)&v8, (int)&v117))->Func_00494660() ? ((Unk *)&v59)->Func_00494270((int)&v19, -1.0f) : (int)&v59;
    v59 = *(float *)v153;
    v45 = *(float *)(v153 + 4);
    v39 = *(float *)(v153 + 8);
    v28 = *(float *)(v153 + 12);
    v24 = (double)((Unk *)((Unk *)&v117)->Func_006a0290((int)&v34, (int)&v92))->Func_00494660() < ((Unk *)((Unk *)&v117)->Func_004e5470((int)&v38, (int)&v92))->Func_00494660() ? ((Unk *)&v92)->Func_00494270((int)&v43, -1.0f) : (int)&v92;
    v92 = *(float *)v24;
    v91 = *(float *)(v24 + 4);
    v83 = *(float *)(v24 + 8);
    v70 = *(float *)(v24 + 12);
    v80 = (double)((Unk *)((Unk *)&v92)->Func_006a0290((int)&v85, (int)&v26))->Func_00494660() < ((Unk *)((Unk *)&v92)->Func_004e5470((int)&v96, (int)&v26))->Func_00494660() ? ((Unk *)&v26)->Func_00494270((int)&v102, -1.0f) : (int)&v26;
    ((Unk *)&v26)->Func_004d4fe0(v80);
    Func_004d4fe0((int)&v117);
    ((Unk *)((int)this + 16))->Func_004d4fe0((int)&v92);
    ((Unk *)((Unk *)&v117)->Func_00445b80((int)&v212))->Func_004d5020((int)&v148, ((Unk *)&v117)->Func_00494660());
    ((Unk *)((Unk *)&v117)->Func_00445b80((int)&v216))->Func_004d5020((int)&v106, ((Unk *)&v117)->Func_00494660());
    ((Unk *)((int)this + 32))->Func_004d4fe0(((Unk *)&v117)->Func_0069f320((int)&v232, ((Unk *)((Unk *)((Unk *)((Unk *)((Unk *)&v106)->Func_0069f320((int)&v140, (int)&v92))->Func_0069fae0((int)&v144))->Func_006a0290((int)&v198, ((Unk *)((Unk *)&v148)->Func_0069f320((int)&v190, (int)&v59))->Func_0069fae0((int)&v194)))->Func_00494270((int)&v223, -0.25f))->Func_0069f9b0((int)&v227)));
    ((Unk *)((Unk *)&v92)->Func_00445b80((int)&v52))->Func_004d5020((int)&v25, ((Unk *)&v92)->Func_00494660());
    ((Unk *)((Unk *)&v92)->Func_00445b80((int)&v88))->Func_004d5020((int)&v236, ((Unk *)&v92)->Func_00494660());
    return ((Unk *)((int)this + 48))->Func_004d4fe0(((Unk *)&v92)->Func_0069f320((int)&v189, ((Unk *)((Unk *)((Unk *)((Unk *)((Unk *)&v236)->Func_0069f320((int)&v7, (int)&v26))->Func_0069fae0((int)&v12))->Func_006a0290((int)&v137, ((Unk *)((Unk *)&v25)->Func_0069f320((int)&v31, (int)&v117))->Func_0069fae0((int)&v133)))->Func_00494270((int)&v181, -0.25f))->Func_0069f9b0((int)&v185)));
}

int Class_006a1280::Func_006a1280(int a0, float a1)
{
    S16 v5;

    Func_0069fd00((int)&v5, (int)this, (int)this + 32, (int)this + 48, (int)this + 16, a1);
    ((EQuat *)&v5)->ToEuler(a0);
    return a0;
}

void Class_006a12d0::Func_006a12d0(float a0, float a1)
{
    float v5;

    m_0 = a0;
    m_4 = a1;
    v5 = 1.0f - (m_0 + m_4);
    m_8 = 1.0f / ((m_0 + m_4) * 0.5f + v5);
    m_c = m_0 * m_8 * 0.5f;
    m_10 = m_4 * m_8 * 0.5f;
}

// EInterpolator::GetPosition(float)
float EInterpolator::GetPosition(float a0)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 < m_0) {
        v11 = m_8 * a0 / m_0;
        v5 = v11 * a0 * 0.5f;
    } else {
        if (1.0f - m_4 >= a0) {
            v21 = m_8;
            v5 = (a0 - m_0) * v21 + m_c;
        } else {
            v28 = 1.0f - a0;
            v26 = m_8 * v28 / m_4;
            v5 = 1.0f - v26 * v28 * 0.5f;
        }
    }
    if (v5 > K(1.0f)) {
        v39 = 1.0f;
        goto L_6a1424;
    }
    if (v5 < K(0.0f)) {
        v39 = 0.0f;
        goto L_6a1424;
    }
    v39 = v5;
    L_6a1424:;
    return v39;
}

// ESplinePathControlPoint::Init(EVec3 const*, EVec3 const*, float, float, float)
void ESplinePathControlPoint::Init(const EVec3 *vec3, const EVec3 *vec3_2, float a2, float a3, float a4)
{
    int v93;
    int v92;
    int v91;
    S16 v83;
    A64 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S16 v26;
    int v21;
    S12 v11;
    S12 v5;

    ((EPositionCurveSegment *)((int)this + 12))->InitKochanekBartels((int)vec3, a2, a3, a4);
    if (vec3_2 != 0) {
        *(S12 *)((int)this + 76) = *(S12 *)((int)vec3_2 + 12);
        ((Unk *)((int)this + 76))->Func_00413310();  // EVec3::Normalize
        *(float *)((int)&v5 + 8) = 0.0f;
        *(float *)((int)&v5 + 4) = 0.0f;
        (*(float *)&v5) = 0.0f;
        *(float *)((int)&v11 + 8) = 0.0f;
        *(float *)((int)&v11 + 4) = 0.0f;
        (*(float *)&v11) = 0.0f;
        v21 = (int)vec3 + 12;
        if (*(float *)vec3 == *(float *)v21 && *(float *)((int)vec3 + 4) == *(float *)(v21 + 4) && *(float *)((int)vec3 + 8) == *(float *)(v21 + 8)) {
            *(int *)((int)&v26 + 12) = 0;
        } else {
            *(int *)((int)&v26 + 12) = 1;
        }
        if ((unsigned char)*(int *)((int)&v26 + 12)) {
            *(S12 *)&v5 = *(S12 *)vec3;
            *(S12 *)&v11 = *(S12 *)((int)vec3 + 12);
        } else {
            *(S12 *)&v5 = *(S12 *)((int)vec3 + 12);
            *(S12 *)&v11 = *(S12 *)((int)vec3 + 24);
        }
        *(float *)((int)&v26 + 8) = 0.0f;
        *(float *)((int)&v26 + 4) = 0.0f;
        (*(float *)&v26) = 0.0f;
        *(float *)((int)&v28 + 8) = 0.0f;
        *(float *)((int)&v28 + 4) = 0.0f;
        (*(float *)&v28) = 0.0f;
        *(float *)((int)&v39 + 8) = 0.0f;
        *(float *)((int)&v39 + 4) = 0.0f;
        (*(float *)&v39) = 0.0f;
        *(S12 *)&v39 = *(S12 *)((Unk *)&v11)->Func_00401e20((int)&v45, (int)&v5);
        ((Unk *)&v39)->Func_00413310();  // EVec3::Normalize
        *(S12 *)&v28 = *(S12 *)((int)this + 76);
        *(S12 *)&v26 = *(S12 *)((EVec3 *)&v28)->Cross((int)&v59, (int)&v39);
        memcpy((void *)&v70, (void *)&g_7933e0_c, 64);
        ((Unk *)&v70)->Func_0046dd20((int)&v26, (int)&v28, (int)&v39);
        ((Unk *)&v83)->Func_0069f380((int)&v70);
        v91 = (int)this + 60;
        *(float *)v91 = (*(float *)&v83);
        *(float *)(v91 + 4) = *(float *)((int)&v83 + 4);
        *(float *)(v91 + 8) = *(float *)((int)&v83 + 8);
        *(float *)(v91 + 12) = *(float *)((int)&v83 + 12);
        return;
    }
    v92 = (int)this + 76;
    *(float *)v92 = 0.0f;
    *(float *)(v92 + 4) = 1.0f;
    *(float *)(v92 + 8) = 0.0f;
    v93 = (int)this + 60;
    *(float *)v93 = g_795318_f;
    *(float *)(v93 + 4) = g_79531c_f;
    *(float *)(v93 + 8) = g_795320_f;
    *(float *)(v93 + 12) = g_795324_f;
}

// ESplinePath::InitialiseParametricValues()
void ESplinePath::InitialiseParametricValues()
{
    S20 v39;
    int v28;
    S12 v26;
    int v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v21 = 0;
    for (; (unsigned int)v21 < m_0; v21 = v21 + 1) {
        ((Unk *)(m_4 + v21 * 88 + 24))->Func_00401e20((int)&v26, m_4 + v21 * 88 + 12);
        *(float *)(v21 * 88 + m_4) = ((Unk *)&v26)->Func_004134e0();  // EVec3::Length
        v11 = v11 + *(float *)(m_4 + v21 * 88);
    }
    v5 = 0.0f;
    v28 = 0;
    for (; (unsigned int)v28 < m_0; v28 = v28 + 1) {
        if (v11 != 0.0f) {
            *(float *)(m_4 + v28 * 88 + 4) = *(float *)(m_4 + v28 * 88) / v11;
            v5 = v5 + *(float *)(m_4 + v28 * 88 + 4);
            *(float *)(m_4 + v28 * 88 + 8) = v5;
        } else {
            *(float *)(m_4 + v28 * 88 + 4) = 0.0f;
            *(float *)(m_4 + v28 * 88 + 8) = v5;
        }
    }
}

int Class_006a1e10::Func_006a1e10(int a0, float a1)
{
    int v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_c != 0) {
        Func_006a22b0(a0, a1);
        return a0;
    }
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = 0.0f;
    v28 = 0.0f;
    v39 = 0;
    for (; (unsigned int)v39 < m_0; v39 = v39 + 1) {
        v28 = v28 + *(float *)(m_4 + v39 * 88 + 4);
        if (v28 > a1) {
            v59 = RetF((KD(a1) - v5) / *(float *)(m_4 + v39 * 88 + 4));
            v45 = v39 * 88 + m_4;
            ((Unk *)(v45 + 12))->Func_006a0bc0(a0, v59);
            return a0;
        }
        v5 = v28;
    }
    v70 = (m_0 - 1) * 88 + m_4;
    ((Unk *)(v70 + 12))->Func_006a0bc0(a0, 1.0f);
    return a0;
}

// ESplinePath::ImplicitEvaluationIncludingUpVector(unsigned int*, float, float, EVec3*, EVec3*, EVec3*)
int ESplinePath::ImplicitEvaluationIncludingUpVector(unsigned int *a0, float a1, float a2, int a3, int a4, int a5)
{
    int v80;
    S40 v43;
    int v38;
    S36 v34;
    S12 v24;
    S12 v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    float v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_4 == 0) {
        if (m_c != 0) {
            return ExplicitEvaluationIncludingUpVector(a0, a1, a2, (EVec3 *)a3, (EVec3 *)a4, (EVec3 *)a5);
        } else {
            return -1;
        }
    }
    *(float *)a5 = 0.0f;
    *(float *)(a5 + 4) = 1.0f;
    *(float *)(a5 + 8) = 0.0f;
    *(float *)a4 = 0.0f;
    *(float *)(a4 + 4) = 0.0f;
    *(float *)(a4 + 8) = 1.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v5 = 0.0f;
    v28 = 0.0f;
    v39 = (int)a0;
    if (*(int *)v39 == -1) {
        *(int *)v39 = 0;
    }
    v45 = 0;
    for (; (unsigned int)v45 < m_0; v45 = v45 + 1) {
        *(int *)v39 = v45;
        v28 = *(float *)(m_4 + *(int *)v39 * 88 + 8);
        if (v28 >= a1) {
            v59 = 0.033333335f;
            if (*(float *)(m_4 + *(int *)v39 * 88 + 4) != 0.0f) {
                v70 = (a1 - v5) / *(float *)(m_4 + *(int *)v39 * 88 + 4);
                v94 = (a2 * v59 + a1 - v5) / *(float *)(m_4 + *(int *)v39 * 88 + 4);
            } else {
                v70 = 0.0f;
                v94 = 0.1f;
            }
            v157 = *(int *)v39 * 88 + m_4;
            ((Unk *)(v157 + 12))->Func_006a0bc0((int)&v83, v70);
            v8 = *(int *)v39 * 88 + m_4;
            ((Unk *)(v8 + 12))->Func_006a0bc0((int)&v91, v94);
            v92 = *(int *)v39 + 1;
            if ((unsigned int)v92 > m_0 - 1) {
                v92 = *(int *)v39;
            }
            *(S12 *)a5 = *(S12 *)(m_4 + *(int *)v39 * 88 + 76);
            *(S12 *)&v93 = *(S12 *)(m_4 + v92 * 88 + 76);
            ((Unk *)((Unk *)a5)->Func_00401e80((int)&v19, (float)(1.0f - v70)))->Func_00401dc0((int)&v113, ((Unk *)&v93)->Func_00401e80((int)&v24, v70));
            v38 = *(int *)v39 * 88 + m_4;
            ((Unk *)(v38 + 12))->Func_006a0cf0((int)&v117, v70);
            *(S12 *)a4 = *(S12 *)&v117;
            ((Unk *)a5)->Func_00413310();  // EVec3::Normalize
            ((Unk *)a4)->Func_00413310();  // EVec3::Normalize
            *(S12 *)a3 = *(S12 *)&v83;
            return *(int *)v39;
        }
        v5 = v28;
        *(int *)v39 = (unsigned int)(*(int *)v39 + 1) % (unsigned int)m_0;
    }
    v80 = (m_0 - 1) * 88 + m_4;
    ((Unk *)(v80 + 12))->Func_006a0bc0((int)&v153, 1.0f);
    *(S12 *)a3 = *(S12 *)&v153;
    return m_0 - 1;
}

int Class_006a1e10::Func_006a22b0(int a0, float a1)
{
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = -1;
    if (m_c == 0) {
        ((ESplinePath *)this)->ImplicitEvaluationIncludingUpVector((unsigned int *)&v26, a1, 1.0f, (EVec3 *)&v45, (EVec3 *)&v83, (EVec3 *)&v21);
    } else {
        ((ESplinePath *)this)->ExplicitEvaluationIncludingUpVector((unsigned int *)&v26, a1, 1.0f, (EVec3 *)&v45, (EVec3 *)&v83, (EVec3 *)&v21);
    }
    *(S12 *)a0 = *(S12 *)&v45;
    return a0;
}

// ESplinePath::ExplicitEvaluationIncludingUpVector(unsigned int*, float, float, EVec3*, EVec3*, EVec3*)
int ESplinePath::ExplicitEvaluationIncludingUpVector(int a0, float a1, float a2, int a3, int a4, int a5)
{
    S28 v148;
    S60 v144;
    int v140;
    S12 v106;
    S60 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    float v157;
    int v153;
    float v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    float v59;
    S12 v45;
    float v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    float v5;

    if (m_c == 0) {
        return ImplicitEvaluationIncludingUpVector((unsigned int *)a0, a1, a2, (EVec3 *)a3, (EVec3 *)a4, (EVec3 *)a5);
    }
    if (*(int *)a0 == -1) {
        v94 = 0;
        v93 = 0;
        v92 = m_c;
        v21 = (unsigned int)v92 >> 1;
        v91 = v21 + 1;
        while (!v94 && (unsigned int)v92 > 2) {
            if (a1 > *(float *)(m_10 + (v91 << 5) + 24)) {
                v92 = v93 + v92 - v91;
                v93 = v91;
                v21 = ((unsigned int)v92 >> 1) + v93;
                v91 = v21 + 1;
            } else {
                if (a1 < *(float *)(m_10 + (v21 << 5) + 24)) {
                    v92 = v21 - v93 + 1;
                    v21 = ((unsigned int)v92 >> 1) + v93;
                    v91 = v21 + 1;
                } else {
                    v94 = 1;
                }
            }
        }
        if (v92 == 2) {
            v21 = (unsigned int)v93 % (unsigned int)m_c;
            v91 = (unsigned int)(v21 + 1) % (unsigned int)m_c;
        }
    } else {
        v21 = *(int *)a0;
        v91 = v21 + 1;
        v113 = 0;
        if ((unsigned int)v91 >= m_c) {
            v91 = v91 - m_c;
        }
        while ((unsigned int)v113 < m_c && (a1 < *(float *)(m_10 + (v21 << 5) + 24) || a1 > *(float *)(m_10 + (v91 << 5) + 24))) {
            v113 = v113 + 1;
            v21 = v21 + 1;
            v91 = v91 + 1;
            if ((unsigned int)v21 >= m_c) {
                v21 = v21 - m_c;
            }
            if ((unsigned int)v91 >= m_c) {
                v91 = v91 - m_c;
            }
        }
        v21 = (unsigned int)v21 % (unsigned int)m_c;
        v91 = (unsigned int)(v21 + 1) % (unsigned int)m_c;
    }
    *(int *)a0 = v21;
    *(S12 *)&v11 = *(S12 *)(m_10 + (v21 << 5));
    *(S12 *)&v70 = *(S12 *)(m_10 + (v91 << 5));
    *(S12 *)&v26 = *(S12 *)(m_10 + (v21 << 5) + 12);
    *(S12 *)&v83 = *(S12 *)(m_10 + (v91 << 5) + 12);
    v39 = *(float *)(m_10 + (v91 << 5) + 24) - *(float *)(m_10 + (v21 << 5) + 24);
    v59 = 0.0f;
    v5 = 0.0f;
    if (v39 != 0.0f) {
        v59 = (a1 - *(float *)(m_10 + (v21 << 5) + 24)) / v39;
        v5 = (a2 * 0.033f + a1 - *(float *)(m_10 + (v21 << 5) + 24)) / v39;
    }
    ((Unk *)&v11)->Func_00401dc0((int)&v28, ((Unk *)((Unk *)&v70)->Func_00401e20((int)&v8, (int)&v11))->Func_00401e80((int)&v19, v59));
    ((Unk *)&v11)->Func_00401dc0((int)&v45, ((Unk *)((Unk *)&v70)->Func_00401e20((int)&v24, (int)&v11))->Func_00401e80((int)&v34, v5));
    *(S12 *)a3 = *(S12 *)&v28;
    if (m_0 != 0 && m_4 != 0) {
        if (a1 <= *(float *)(m_4 + *(int *)(m_10 + (v21 << 5) + 28) * 88 + 8)) {
            v153 = *(int *)(m_10 + (v21 << 5) + 28);
        } else {
            v153 = *(int *)(m_10 + (v91 << 5) + 28);
        }
        if (v153 > 0) {
            v157 = *(float *)(m_4 + v153 * 88 + 8) - *(float *)(m_4 + (v153 - 1) * 88 + 8);
            if (v157 > g_71d6c8_f) {
                v117 = (a1 - *(float *)(m_4 + (v153 - 1) * 88 + 8)) / v157;
            } else {
                v117 = 0.0f;
            }
        } else {
            if (*(float *)(m_4 + v153 * 88 + 8) > g_71d6c8_f) {
                v117 = a1 / *(float *)(m_4 + v153 * 88 + 8);
            } else {
                v117 = 0.0f;
            }
        }
        v140 = v153 * 88 + m_4;
        ((Unk *)(v140 + 12))->Func_006a0cf0((int)&v38, v117);
        *(S12 *)a4 = *(S12 *)&v38;
    } else {
        *(S12 *)a4 = *(S12 *)((Unk *)&v45)->Func_00401e20((int)&v43, (int)&v28);
    }
    *(S12 *)a5 = *(S12 *)((Unk *)&v26)->Func_00401dc0((int)&v96, ((Unk *)((Unk *)&v83)->Func_00401e20((int)&v80, (int)&v26))->Func_00401e80((int)&v85, v59));
    ((Unk *)a5)->Func_00413310();  // EVec3::Normalize
    ((Unk *)a4)->Func_00413310();  // EVec3::Normalize
    return *(int *)(m_10 + (v21 << 5) + 28);
}

// ESplinePath::getWayPointParametricValue(unsigned int)
float ESplinePath::getWayPointParametricValue(unsigned int a0)
{
    int v5;

    if ((unsigned int)m_c <= 0) {
        if ((unsigned int)a0 > 0 && (unsigned int)a0 < m_0) {
            return *(float *)(m_4 + (a0 - 1) * 88 + 8);
        } else {
            return 0.0f;
        }
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_c; v5 = v5 + 1) {
        if (*(int *)(m_10 + (v5 << 5) + 28) == a0) {
            return *(float *)(m_10 + (v5 << 5) + 24);
        }
    }
    return 1.0f;
}

// ESplinePath::getKeyParametricValue(unsigned int)
float ESplinePath::getKeyParametricValue(unsigned int a0)
{
    if ((unsigned int)m_c <= 0) {
        if ((unsigned int)a0 > 0 && (unsigned int)a0 < m_0) {
            return *(float *)(m_4 + (a0 - 1) * 88 + 8);
        } else {
            return 0.0f;
        }
    }
    if ((unsigned int)a0 < m_c) {
        return *(float *)(m_10 + (a0 << 5) + 24);
    } else {
        return 0.0f;
    }
}

// ESplinePath::getWaypoint(unsigned int)
int ESplinePath::getWaypoint(unsigned int a0)
{
    if ((unsigned int)m_c <= 0) {
        return a0;
    }
    if ((unsigned int)a0 < m_c) {
        return *(int *)(m_10 + (a0 << 5) + 28);
    } else {
        return 0;
    }
}

// ESplinePath::getKey(unsigned int, float)
int ESplinePath::getKey(unsigned int a0, float a1)
{
    int v21;
    int v11;
    int v5;

    if ((unsigned int)m_c <= 0) {
        return 0;
    }
    if ((unsigned int)a0 < m_c) {
        v5 = a0;
        v21 = v5 + 1;
        v11 = 0;
        if ((unsigned int)v21 >= m_c) {
            v21 = v21 - m_c;
        }
        while ((unsigned int)v11 < m_c && (a1 < *(float *)(m_10 + (v5 << 5) + 24) || a1 > *(float *)(m_10 + (v21 << 5) + 24))) {
            v11 = v11 + 1;
            v5 = v5 + 1;
            v21 = v21 + 1;
            if ((unsigned int)v5 >= m_c) {
                v5 = v5 - m_c;
            }
            if ((unsigned int)v21 >= m_c) {
                v21 = v21 - m_c;
            }
        }
        v5 = (unsigned int)v5 % (unsigned int)m_c;
        return v5;
    } else {
        return 0;
    }
}

// ESplinePath::createAdaptivePath(int, float)
int ESplinePath::createAdaptivePath(int a0, int a1)
{
    S16 v59;
    S48 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v45)->Func_00430130();
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    return divideAndConquer(0, a0, 0.25f, 0.5f, *(const EPositionCurveSegment *)&v45, *(const EVec3 *)&v21, *(const EVec3 *)&v39);
}

// ESplinePath::divideAndConquer(int, int, float, float, EPositionCurveSegment const&, EVec3 const&, EVec3 const&)
int ESplinePath::divideAndConquer(int a0, int a1, float a2, float a3, const EPositionCurveSegment &positionCurveSegment, const EVec3 &vec3, const EVec3 &vec3_2)
{
    S24 v28;
    S12 v26;
    S128 v21;
    S12 v11;
    int v5;

    v5 = 2;
    a0 = a0 + 1;
    if (a0 > v5) {
        return _snprintf((char *)(int)&v21, 128, "%i = (%.3f,%.3f)", a0, a3 - a2 * 2.0f, a2 * 2.0f + a3);
    }
    ((Unk *)((Unk *)&vec3)->Func_00401dc0((int)&v26, (int)&vec3_2))->Func_00401e80((int)&v11, 0.5f);
    divideAndConquer(a0, v5, (float)(a2 * 0.5f), (float)(a3 - a2), positionCurveSegment, vec3, *(const EVec3 *)&v11);
    return divideAndConquer(a0, v5, (float)(a2 * 0.5f), (float)(a3 + a2), positionCurveSegment, *(const EVec3 *)&v11, vec3_2);
}

// ESplinePath::InitialiseLinearValues()
void ESplinePath::InitialiseLinearValues()
{
    S40 v91;
    int v83;
    int v70;
    S12 v59;
    float v45;
    float v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    float v5;

    m_8 = 0.0f;
    v11 = 0;
    for (; (unsigned int)v11 < m_c - 1; v11 = v11 + 1) {
        v26 = (unsigned int)(v11 + 1) % (unsigned int)m_c;
        ((Unk *)((v11 << 5) + m_10))->Func_00401e20((int)&v21, (v26 << 5) + m_10);
        m_8 = ((Unk *)&v21)->Func_004134e0() + m_8;  // EVec3::Length
    }
    v5 = 0.0f;
    *(float *)(m_10 + 24) = 0.0f;
    v28 = 1;
    for (; (unsigned int)v28 < m_c; v28 = v28 + 1) {
        v70 = (unsigned int)(v28 - 1) % (unsigned int)m_c;
        ((Unk *)((v28 << 5) + m_10))->Func_00401e20((int)&v59, (v70 << 5) + m_10);
        v45 = ((Unk *)&v59)->Func_004134e0();  // EVec3::Length
        v39 = v45 / m_8 + v5;
        if (v39 > 1.0f) {
            v39 = 1.0f;
        }
        if (m_8 != 0.0f) {
            *(float *)(m_10 + (v28 << 5) + 24) = v39;
        } else {
            *(float *)(m_10 + (v28 << 5) + 24) = v5;
        }
        v5 = *(float *)(m_10 + (v28 << 5) + 24);
        *(float *)(m_4 + *(int *)(m_10 + (v28 << 5) + 28) * 88 + 8) = v5;
    }
    *(float *)(m_4 + *(int *)(m_10 + (m_c - 1 << 5) + 28) * 88 + 8) = 1.0f;
    *(float *)(m_10 + (m_c - 1 << 5) + 24) = 1.0f;
    v5 = 0.0f;
    v83 = 0;
    for (; (unsigned int)v83 < m_0; v83 = v83 + 1) {
        *(float *)(m_4 + v83 * 88 + 4) = *(float *)(m_4 + v83 * 88 + 8) - v5;
        v5 = *(float *)(m_4 + v83 * 88 + 8);
    }
}

// ESplinePath::SetExplicitParametricValues(float*, unsigned int)
bool ESplinePath::SetExplicitParametricValues(float *a0, unsigned int a1)
{
    S40 v93;
    S12 v92;
    int v91;
    float v83;
    int v70;
    S12 v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    if (a1 != m_0 + 1) {
        return false;
    }
    UNUSED(K(1));
    v5 = 0;
    for (; (unsigned int)v5 < a1 - 1; v5 = v5 + 1) {
        if (((unsigned int)v5 > 0 && ((float *)a0)[v5] <= ((float *)((int)a0 + -4))[v5]) || ((float *)a0)[v5] < 0.0f || ((float *)a0)[v5] > 1.0f) {
            ((float *)a0)[v5] < 0.0f || ((float *)a0)[v5] > 1.0f ? (int)"out of range [0,1]" : (int)"less than its predecessor";
            Func_006a1cd0();  // ESplinePath::InitialiseParametricValues()
            Func_006a3170();  // ESplinePath::InitialiseLinearValues()
            return false;
        }
        *(float *)(m_4 + v5 * 88 + 4) = ((float *)((int)a0 + 4))[v5] - ((float *)a0)[v5];
        v39 = v11;
        v28 = 0.0f;
        for (; (unsigned int)m_c > 0 && (unsigned int)v11 < m_c - 1; v11 = v11 + 1) {
            if (*(int *)(m_10 + (v11 << 5) + 28) != v5) {
                break;
            }
            v45 = (unsigned int)(v11 + 1) % (unsigned int)m_c;
            ((Unk *)((v11 << 5) + m_10))->Func_00401e20((int)&v59, (v45 << 5) + m_10);
            v28 = ((Unk *)&v59)->Func_004134e0() + v28;  // EVec3::Length
        }
        v26 = (unsigned int)v5 > 0 ? *(float *)(m_4 + (v5 - 1) * 88 + 8) : 0.0f;
        v21 = *(float *)(m_4 + v5 * 88 + 4) - v26;
        if ((unsigned int)m_c > 0) {
            *(float *)(m_10 + (v39 << 5) + 24) = v26;
            v70 = v39 + 1;
            for (; (unsigned int)v70 < m_c; v70 = v70 + 1) {
                if (*(int *)(m_10 + (v70 << 5) + 28) != v5) {
                    break;
                }
                v91 = (unsigned int)(v70 - 1) % (unsigned int)m_c;
                ((Unk *)((v70 << 5) + m_10))->Func_00401e20((int)&v92, (v91 << 5) + m_10);
                v83 = ((Unk *)&v92)->Func_004134e0();  // EVec3::Length
                if (v28 != 0.0f) {
                    *(float *)(m_10 + (v70 << 5) + 24) = v83 / v28 * v21 + v26;
                } else {
                    *(float *)(m_10 + (v70 << 5) + 24) = v26;
                }
                v26 = *(float *)(m_10 + (v70 << 5) + 24);
                if (m_4 != 0) {
                    *(float *)(m_4 + *(int *)(m_10 + (v70 << 5) + 28) * 88 + 8) = v26;
                }
            }
        } else {
            v26 = v26 + *(float *)(m_4 + v5 * 88 + 4);
            *(float *)(m_4 + v5 * 88 + 8) = v26;
        }
    }
    if ((unsigned int)m_c > 1) {
        *(float *)(m_10 + (m_c - 1 << 5) + 24) = 1.0f;
    }
    if (m_4 != 0) {
        *(float *)(m_4 + (m_0 - 1) * 88 + 8) = 1.0f;
    }
    return true;
}

// ESplinePath::createGravityPath(int, EVec3 const&, EVec3 const&, float, float, EVec3 const&)
void ESplinePath::createGravityPath(int a0, const EVec3 &vec3, const EVec3 &vec3_2, float a3, float a4, const EVec3 &vec3_3)
{
    int v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v93 = m_10;
    _aligned_free((void *)v93);
    m_c = a0;
    m_10 = (int)new NV2_32[m_c];
    v21 = (double)((EVec3 *)&vec3_2)->Dot(vec3_3) - ((EVec3 *)&vec3)->Dot(vec3_3);
    ((Unk *)((Unk *)&vec3_2)->Func_00401e20((int)&Tm<12>(), (int)&vec3))->Func_00401e20((int)&v28, Func_004135c0((int)&Tm<12>(), v21, (int)&vec3_3));
    v26 = ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    v45 = (v21 - a4 * a3 * a3 * 0.5f) / a3;
    v11 = v26 / a3;
    v39 = v45 / -a4;
    v59 = v45 * v39 + a4 * 0.5f * v39 * v39;
    v5 = 0;
    v5 = 0;
    for (; v5 < a0 - 1; v5 = v5 + 1) {
        v83 = (float)v5 / (float)(a0 - 1);
        v92 = v83 * a3;
        *(S12 *)(m_10 + (v5 << 5) + 12) = *(S12 *)&vec3_3;
        *(float *)(m_10 + (v5 << 5) + 24) = v83;
        v91 = v45 * v92 + a4 * 0.5f * v92 * v92;
        ((Unk *)((Unk *)&vec3)->Func_00401dc0((int)&Tm<12>(), Func_004135c0((int)&Tm<12>(), (float)(v92 * v11), (int)&v28)))->Func_00401dc0((int)&v70, Func_004135c0((int)&Tm<12>(), v91, (int)&vec3_3));
        *(S12 *)(m_10 + (v5 << 5)) = *(S12 *)&v70;
        if (v92 < v39) {
            *(int *)(m_10 + (v5 << 5) + 28) = 0;
        } else {
            *(int *)(m_10 + (v5 << 5) + 28) = 1;
        }
    }
    *(S12 *)(m_10 + (v5 << 5) + 12) = *(S12 *)&vec3_3;
    *(float *)(m_10 + (v5 << 5) + 24) = 1.0f;
    *(S12 *)(m_10 + (v5 << 5)) = *(S12 *)&vec3_2;
    *(int *)(m_10 + (v5 << 5) + 28) = 1;
    m_0 = 2;
    Space<104>();
}

// ESplinePath::getNearestPoint(EVec3 const&)
float ESplinePath::getNearestPoint(const EVec3 &vec3)
{
    S24 v45;
    S12 v39;
    S12 v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (m_c != 0) {
        v5 = 0;
        v11 = ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v28, m_10))->Func_00422a10();
        v21 = 1;
        for (; (unsigned int)v21 < m_c; v21 = v21 + 1) {
            v26 = ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v39, (v21 << 5) + m_10))->Func_00422a10();
            if (v26 < v11) {
                v5 = v21;
                v11 = v26;
            }
        }
        return *(float *)(m_10 + (v5 << 5) + 24);
    } else {
        return 0.5f;
    }
}

int Class_006a3b70::Func_006a3b70()
{
    int v5;

    v5 = 0;
    if (m_10 != 0) {
        v5 = (m_c << 5) + v5;
    }
    v5 = m_0 * 88 + v5;
    return v5;
}

// ESplinePath::GetMemUsage()
int ESplinePath::GetMemUsage()
{
    int v21;
    int v11;
    S16 v5;

    ((Unk *)((int)this + 12))->Func_00430130();
    v11 = (int)this + 60;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 76;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}
