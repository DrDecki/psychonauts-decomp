// First pass, ChaseCamera.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S120 { int m[30]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_7914d0_c;
extern float g_708708_f;
extern float g_70870c_f;
extern float g_708710_f;
extern float g_708714_f;
extern float g_70871c_f;
extern float g_708758_f;
extern float g_70875c_f;
extern float g_708760_f;
extern float g_70876c_f;
extern float g_7087b4_f;
extern float g_7087b8_f;
extern float g_7087dc_f;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    float Func_00413530();
    int Func_00418cb0(int, int);
    int Func_004cf990(int, int);
    int Func_004d1200(int, int);
    int Func_004d1580(int, int);
    int Func_004d15e0(int, int);
    int Func_004d16b0(int, int);
    int Func_004d1710(int, int);
    int Func_004d19d0(int, int, int, float, int);
    int Func_004d1a70(int, int, int, float, int);
    int Func_004d21f0(int, int, int);
    int Func_004d2340(int, int);
    int Func_004d2b20(int);
    int Func_004d5130(int);
    int Func_004e3b10(int);
    int Func_004e5150();
    float Func_004e5350();
    float Func_004e53b0();
    int Func_004e5410(int);
    int Func_004e5470(int, int);
    int Func_004e5b50();
    int Func_004e5b60();
    int Func_004e5b70();
    int Func_004e5b90(int);
    int Func_004e5d70();
    int Func_004fa560(int);
    int Func_006a12d0(float, float);
};

float NormalizeAngle(float);

class Class_004cada0 : public Unk {
public:
    int Func_004e3b10(int a0);
    float Func_004e5350();
    float Func_004e53b0();

    char pad0[0x480];
    int m_480;
};

class Class_004e5410 : public Unk {
public:
    int Func_004e5410(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004e5470 : public Unk {
public:
    int Func_004e5470(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class ECamera : public Unk {
public:
    int InitChaseCamera();
    void MoveChaseCameraToIdeal();
    void SetFixedPosition(const EVec3 &vec3, bool a1, bool a2, bool a3);
    void SetFreePosition(bool a0);
    void SetFixedSpherical(const EVec3 &vec3, bool a1);
    void SetFreeSpherical(bool a0);
    void SetCorrectionAzimuth(float a0);
    void SetIdealRadius(float a0);
    void SetIdealAzimuth(float a0);
    void SetIdealAltitude(float a0);
    int GetIdealPosition(int a0);
    float getCompoundIdealRadius();
    float getCompoundIdealAltitude();
    float getMinRadius();
    bool testLineOfSight(const EVec3 &vec3, float a1);
    void updateBoundedTargetPosition(const EVec3 &vec3);
    int findVisibleSphericalNear(int a0, int a1);
    void clearLineOfSightState();
    bool testAutoRotateMode();
    int CartesianToQuaternion(const EVec3 &);
    int MoveToIdeal();
    int SetPrimaryTarget(int, int);
    unsigned char TestSceneCollision(const EVec3 &, const EVec3 &, float, unsigned int, EVec3 *, EVec3 *, ETri3 *);
    bool TestSphereInScene(const EVec3 &, float);
    float calculateGradientAltitudeDelta(float);
    int calculateSurfaceGradient(int);
    int setTargetUpVector(const EVec3 &, const EVec3 &);
    int updateBoundedTargetPosition(int);

    int m_0;
    int m_4;
    char pad8[0xc];
    float m_14;
    char pad18[0x440];
    float m_458;
    float m_45c;
    char pad460[0x1c];
    int m_47c;
    int m_480;
    char pad484[0xac];
    unsigned char m_530;
    char pad531[0x6f];
    float m_5a0;
    char pad5a4[0x320];
    int m_8c4;
    float m_8c8;
    char pad8cc[0x3c];
    int m_908;
    int m_90c;
    float m_910;
    float m_914;
    char pad918[0x8];
    float m_920;
    char pad924[0x30];
    unsigned char m_954;
    char pad955[0xf];
    unsigned char m_964;
    char pad965[0x3];
    float m_968;
    float m_96c;
    char pad970[0x4];
    float m_974;
    char pad978[0x4];
    float m_97c;
    char pad980[0x24];
    unsigned char m_9a4;
    char pad9a5[0x3];
    float m_9a8;
    char pad9ac[0x4];
    float m_9b0;
    char pad9b4[0x4];
    unsigned char m_9b8;
    char pad9b9[0x33];
    unsigned char m_9ec;
    char pad9ed[0x3];
    float m_9f0;
    float m_9f4;
    float m_9f8;
    char pad9fc[0x4];
    float m_a00;
    char pada04[0x4];
    unsigned char m_a08;
    char pada09[0x1b];
    float m_a24;
    float m_a28;
    S8 m_a2c;
    float m_a34;
    unsigned char m_a38;
};

class EPoleControlHandler : public Unk {
public:
    int Func_004e5b50();
    int Func_004e5b60();
    int Func_004e5b70();
    int Func_004e5b90(int a0);

    char pad0[0x230];
    int m_230;
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

class animState_t : public Unk {
public:
    void Init();

    char pad0[0x8];
    float m_8;
    char padc[0x8];
    float m_14;
    char pad18[0x8];
    float m_20;
    char pad24[0x8];
    float m_2c;
    char pad30[0x8];
    float m_38;
};

// ECamera::InitChaseCamera()
int ECamera::InitChaseCamera()
{
    int v21;
    int v11;
    int v5;

    m_0 = 2;
    if (m_4 == 3) {
        ((Unk *)((int)this + 0x444))->Func_006a12d0(0.25f, 0.25f);
        m_458 = 5e+01f;
        m_45c = 0.0f;
        *(S12 *)((int)this + 0x460) = *(S12 *)((int)this + 8);
        v11 = (int)this + 32;
        v5 = (int)this + 0x46c;
        *(float *)v5 = *(float *)v11;
        *(float *)(v5 + 4) = *(float *)(v11 + 4);
        *(float *)(v5 + 8) = *(float *)(v11 + 8);
        *(float *)(v5 + 12) = *(float *)(v11 + 12);
    }
    v21 = *(int *)(g_78bc20 + 0x818c);
    return SetPrimaryTarget(v21, 0);
}

// ECamera::MoveChaseCameraToIdeal()
void ECamera::MoveChaseCameraToIdeal()
{
    S24 v46;
    float v209;
    S24 v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    S12 v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    S12 v31;
    S12 v25;
    S12 v12;
    float v7;
    float v236;
    float v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    float v190;
    float v148;
    float v144;
    S12 v140;
    int v106;
    float v102;
    float v96;
    float v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S8 v34;
    S12 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    bool v94;
    float v93;
    float v92;
    float v91;
    S8 v83;
    float v70;
    S16 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    Func_004d21f0((int)&v21, m_47c, 0);
    Func_004d2340((int)&v59, m_47c);
    m_9f0 = 0.0f;
    m_9f4 = 0.0f;
    m_9f8 = 0.0f;
    m_a24 = 0.0f;
    m_a28 = 0.0f;
    ((Bits8<2, 1> *)&m_a38)->v = 1;
    m_914 = 1e+09f;
    Func_004e5150();  // ECamera::clearLineOfSightState()
    v133 = (int)this + 0x590;
    *(float *)v133 = 0.0f;
    *(float *)(v133 + 4) = 0.0f;
    *(float *)(v133 + 8) = 0.0f;
    v137 = (int)this + 0x9e0;
    *(float *)v137 = 0.0f;
    *(float *)(v137 + 4) = 0.0f;
    *(float *)(v137 + 8) = 0.0f;
    v181 = (int)this + 0x974;
    *(float *)v181 = 0.0f;
    *(float *)(v181 + 4) = 0.0f;
    *(float *)(v181 + 8) = 0.0f;
    v185 = (int)this + 0x980;
    *(float *)v185 = 0.0f;
    *(float *)(v185 + 4) = 0.0f;
    *(float *)(v185 + 8) = 0.0f;
    v189 = (int)this + 0x98c;
    *(float *)v189 = 0.0f;
    *(float *)(v189 + 4) = 0.0f;
    *(float *)(v189 + 8) = 0.0f;
    v212 = (int)this + 0x998;
    *(float *)v212 = 0.0f;
    *(float *)(v212 + 4) = 0.0f;
    *(float *)(v212 + 8) = 0.0f;
    v216 = (int)this + 0x93c;
    *(float *)v216 = 0.0f;
    *(float *)(v216 + 4) = 0.0f;
    *(float *)(v216 + 8) = 0.0f;
    v52 = (int)this + 0x948;
    *(float *)v52 = 0.0f;
    *(float *)(v52 + 4) = 0.0f;
    *(float *)(v52 + 8) = 0.0f;
    Func_004d2b20((int)&v45);
    setTargetUpVector(*(const EVec3 *)&v45, *(const EVec3 *)&v45);
    Func_004cf990((int)&v11, 1);
    updateBoundedTargetPosition((int)&v11);
    v5 = *(float *)(Func_004d1200((int)&v24, (int)&v59) + 4);
    m_a2c = *(S8 *)calculateSurfaceGradient((int)&v34);
    m_a00 = calculateGradientAltitudeDelta(v5);
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    if (Bool((int)(m_908 == 3))) {
        *(S12 *)&v39 = *(S12 *)Func_004d1580((int)&v43, ((Unk *)((int)this + 0x930))->Func_00401e20((int)&v38, (int)&v11));
    } else {
        if (((Bits8<0, 1> *)&m_964)->v && !((Bits8<0, 1> *)&m_a08)->v) {
            *(S12 *)&v39 = *(S12 *)((int)this + 0x958);
        } else {
            v92 = getMinRadius();
            v123 = getCompoundIdealRadius();
            v70 = v123 > v92 ? v123 : v92;
            v93 = *(float *)(Func_004d1200((int)&v80, (int)&v59) + 4);
            if ((((Bits8<0, 1> *)&m_a08)->v || ((Bits8<1, 1> *)&m_a08)->v) && m_5a0 != g_7087b8_f) {
                v93 = m_5a0;
            }
            v127 = getCompoundIdealAltitude();
            v102 = v92;
            v96 = v93;
            v85 = v127;
            *(S12 *)&v39 = *(S12 *)&v102;
            v94 = !TestSphereInScene(*(const EVec3 *)&v11, 0.0f) && m_14 != g_7087b8_f;
            v106 = !v94 ? findVisibleSphericalNear((int)&v140, (int)&v39) : (v172 = 1e+09f, v167 = 1e+09f, v163 = 1e+09f, v190 = v172, v148 = v167, v144 = v163, (int)&v190);
            *(S12 *)&v91 = *(S12 *)v106;
            if (v91 != g_7087b8_f) {
                *(S12 *)&v39 = *(S12 *)&v91;
                v113 = v70;
                for (; v113 > v92; v113 = v113 - g_70871c_f) {
                    v201 = v28;
                    v176 = v26;
                    v157 = v113;
                    v153 = v201;
                    v117 = v176;
                    if (testLineOfSight(*(const EVec3 *)&v157, 35.0f)) {
                        *(S12 *)&v39 = *(S12 *)&v157;
                        break;
                    }
                }
            } else {
                if (m_14 != g_7087b8_f && TestSphereInScene(*(const EVec3 *)((int)this + 20), 25.0f)) {
                    *(S12 *)&v39 = *(S12 *)Func_004d1580((int)&v198, ((Unk *)((int)this + 20))->Func_00401e20((int)&v194, (int)&v11));
                } else {
                    if (m_8c8 != g_7087b8_f && TestSphereInScene(*(const EVec3 *)((int)this + 0x8c8), 25.0f)) {
                        *(S12 *)&v39 = *(S12 *)Func_004d1580((int)&v227, ((Unk *)((int)this + 0x8c8))->Func_00401e20((int)&v223, (int)&v11));
                    } else {
                        v209 = getCompoundIdealAltitude();
                        v7 = v70;
                        v236 = v93;
                        v232 = v209;
                        *(S12 *)&v39 = *(S12 *)&v7;
                    }
                }
            }
        }
    }
    if (testAutoRotateMode()) {
        v28 = Func_004e5350();
        v8 = Func_004e53b0();
        v19 = v8 + m_920;
        if (m_96c > v19) {
            v26 = v19 - m_96c;
        }
    }
    m_a34 = v39;
    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)&v11)->Func_00401dc0((int)&v25, Func_004d15e0((int)&v12, (int)&v39));
    if (Bool((int)(m_908 == 3))) {
        *(S12 *)((int)this + 8) = *(S12 *)((Unk *)((int)this + 0x930))->Func_00401dc0((int)&v31, (int)this + 0x93c);
    }
    *(S12 *)((int)this + 0x8ec) = *(S12 *)((int)this + 8);
    *(S12 *)((int)this + 0x59c) = *(S12 *)&v39;
    m_9b0 = v28;
    CartesianToQuaternion(*(const EVec3 *)&v11);
    ((Bits8<0, 1> *)&m_530)->v = 1;
    ((Bits8<2, 1> *)&m_a38)->v = 1;
}

// ECamera::SetFixedPosition(EVec3 const&, bool, bool, bool)
void ECamera::SetFixedPosition(const EVec3 &vec3, bool a1, bool a2, bool a3)
{
    int v21;
    S12 v11;
    S12 v5;

    *(S12 *)((int)this + 0x930) = *(S12 *)&vec3;
    ((Bits8<0, 1> *)&m_954)->v = a2;
    ((Bits8<1, 1> *)&m_954)->v = a3;
    m_908 = 3;
    if (a1) {
        *(S12 *)((int)this + 0x93c) = *(S12 *)((Unk *)((int)this + 8))->Func_00401e20((int)&v5, (int)this + 0x930);
        v21 = (int)this + 0x948;
        *(float *)v21 = 0.0f;
        *(float *)(v21 + 4) = 0.0f;
        *(float *)(v21 + 8) = 0.0f;
        return;
    }
    MoveToIdeal();
}

// ECamera::SetFreePosition(bool)
void ECamera::SetFreePosition(bool a0)
{
    S44 v117;
    float v113;
    float v94;
    float v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (m_908 != 3) {
        return;
    }
    m_908 = 0;
    ((Bits8<2, 1> *)&m_a38)->v = 1;
    ((Bits8<0, 1> *)&m_954)->v = 0;
    ((Bits8<1, 1> *)&m_954)->v = 0;
    if (a0) {
        Func_004d1580((int)&v21, ((Unk *)((int)this + 8))->Func_00401e20((int)&v59, Func_004cf990((int)&v45, 1)));
        v113 = getCompoundIdealRadius();
        v94 = v11;
        v93 = getCompoundIdealAltitude();
        v39 = v113;
        v28 = v94;
        v26 = v93;
        *(S12 *)((int)this + 0x974) = *(S12 *)((Unk *)((Unk *)((int)this + 0x974))->Func_00401dc0((int)&v83, ((Unk *)&v21)->Func_00401e20((int)&v70, (int)&v39)))->Func_004e5410((int)&v91);
        return;
    }
    MoveToIdeal();
}

// ECamera::SetFixedSpherical(EVec3 const&, bool)
void ECamera::SetFixedSpherical(const EVec3 &vec3, bool a1)
{
    S56 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)((int)this + 0x958) = *(S12 *)&vec3;
    ((Bits8<0, 1> *)&m_964)->v = 1;
    if (a1) {
        Func_004d1580((int)&v5, ((Unk *)((int)this + 8))->Func_00401e20((int)&v21, Func_004cf990((int)&v11, 1)));
        *(S12 *)((int)this + 0x974) = *(S12 *)((Unk *)((Unk *)((int)this + 0x974))->Func_00401dc0((int)&v28, ((Unk *)&v5)->Func_00401e20((int)&v26, (int)this + 0x958)))->Func_004e5410((int)&v39);
        return;
    }
    MoveToIdeal();
}

// ECamera::SetFreeSpherical(bool)
void ECamera::SetFreeSpherical(bool a0)
{
    S32 v113;
    float v94;
    float v93;
    float v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (!((Bits8<0, 1> *)&m_964)->v) {
        return;
    }
    ((Bits8<0, 1> *)&m_964)->v = 0;
    if (a0) {
        *(S12 *)((int)this + 0x974) = g_7952b8_v3;
        *(S12 *)((int)this + 0x980) = g_7952b8_v3;
        Func_004d1580((int)&v21, ((Unk *)((int)this + 8))->Func_00401e20((int)&v59, Func_004cf990((int)&v45, 1)));
        v94 = getCompoundIdealRadius();
        v93 = v11;
        v92 = getCompoundIdealAltitude();
        v39 = v94;
        v28 = v93;
        v26 = v92;
        *(S12 *)((int)this + 0x974) = *(S12 *)((Unk *)((Unk *)&v21)->Func_00401e20((int)&v70, (int)&v39))->Func_004e5410((int)&v83);
        return;
    }
    MoveToIdeal();
}

// ECamera::SetCorrectionAzimuth(float)
void ECamera::SetCorrectionAzimuth(float a0)
{
    m_9f0 = 0.0f;
    m_9f4 = 0.0f;
    m_9f8 = 0.0f;
    m_a24 = 0.0f;
    Func_004e5150();  // ECamera::clearLineOfSightState()
    m_908 = 1;
    m_910 = a0;
}

// ECamera::SetIdealRadius(float)
void ECamera::SetIdealRadius(float a0)
{
    float v5;

    v5 = getCompoundIdealRadius();
    m_968 = a0;
    m_974 = 0.0f;
    m_974 = v5 - getCompoundIdealRadius();
}

// ECamera::SetIdealAzimuth(float)
void ECamera::SetIdealAzimuth(float a0)
{
    S52 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    float v11;
    int v5;

    Func_004d5130((int)&v21);  // ECamera::GetChaseAngles
    v11 = NormalizeAngle(a0);
    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v26, 1))->Func_00401dc0((int)&v39, Func_004d15e0((int)&v28, (int)&v21));
    CartesianToQuaternion(*(const EVec3 *)(Func_004cf990((int)&v45, 1)));
}

// ECamera::SetIdealAltitude(float)
void ECamera::SetIdealAltitude(float a0)
{
    float v5;

    if (-g_708760_f > a0 || a0 > g_708760_f) {
        return;
    }
    v5 = getCompoundIdealAltitude();
    m_96c = a0;
    m_97c = 0.0f;
    m_97c = v5 - getCompoundIdealAltitude();
}

// ECamera::GetIdealPosition()
int ECamera::GetIdealPosition(int a0)
{
    S12 v93;
    float v92;
    float v91;
    float v83;
    S36 v70;
    S12 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    int v5;

    Func_004d5130((int)&v21);  // ECamera::GetChaseAngles
    v92 = getCompoundIdealRadius();
    v91 = v11;
    v83 = getCompoundIdealAltitude();
    v39 = v92;
    v28 = v91;
    v26 = v83;
    ((Unk *)Func_004cf990((int)&v45, 1))->Func_00401dc0(a0, Func_004d15e0((int)&v59, (int)&v39));
    return a0;
}

int Class_004cada0::Func_004e3b10(int a0)
{
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_004d1710(a0, ((Unk *)Func_004cf990((int)&v5, 1))->Func_00401e20((int)&v21, ((ECamera *)this)->GetIdealPosition((int)&v11)));
    return a0;
}

// ECamera::getCompoundIdealRadius()
float ECamera::getCompoundIdealRadius()
{
    float v21;
    float v11;
    float v5;

    v5 = m_968 + m_974;
    if (m_9f0 < 0.0f && v5 > g_708710_f) {
        v11 = (0.0f - m_9f0) / (0.0f - g_70870c_f);
        v5 = g_708710_f * v11 + (double)v5 * (1.0f - v11);
    }
    if (m_9f0 > 0.0f && v5 < g_708714_f) {
        v21 = (0.0f - m_9f0) / (0.0f - g_708708_f);
        v5 = g_708714_f * v21 + (double)v5 * (1.0f - v21);
    }
    if (((Bits8<0, 1> *)&m_a08)->v) {
        v5 = 2.2e+02f;
    }
    return v5;
}

// ECamera::getCompoundIdealAltitude()
float ECamera::getCompoundIdealAltitude()
{
    float v11;
    float v5;

    v5 = m_96c + m_97c + m_9f0 + m_9f8 + m_a00;
    if (((Bits8<0, 1> *)&m_a08)->v) {
        v5 = -8.0f;
    }
    v11 = -g_708760_f;
    if (v5 > g_708760_f) {
        v5 = 6e+01f;
        goto L_4e3cfd;
    }
    if (v5 < v11) {
        v5 = v11;
        goto L_4e3cfd;
    }
    v5 = v5;
    L_4e3cfd:;
    return v5;
}

// ECamera::getMinRadius()
float ECamera::getMinRadius()
{
    float v11;
    float v5;

    v11 = getCompoundIdealRadius();
    v5 = 4.5e+02f;
    return v11 < v5 ? v11 : v5;
}

// ECamera::testLineOfSight(EVec3 const&, float)
bool ECamera::testLineOfSight(const EVec3 &vec3, float a1)
{
    S12 v157;
    float v153;
    S12 v117;
    float v113;
    S12 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_004cf990((int)&v26, 1))->Func_00401dc0((int)&v21, Func_004d15e0((int)&v28, (int)&vec3));
    v113 = KD(g_708758_f) - g_7087dc_f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = v113;
    ((Unk *)((int)this + 0x8e0))->Func_00401dc0((int)&v11, Func_004d16b0((int)&v70, (int)&v59));
    v153 = K(g_70875c_f - g_7087dc_f);
    v92 = 0.0f;
    v91 = 0.0f;
    v83 = v153;
    ((Unk *)((int)this + 0x8e0))->Func_00401dc0((int)&v5, Func_004d16b0((int)&v93, (int)&v92));
    if (!TestSceneCollision(*(const EVec3 *)&v11, *(const EVec3 *)&v21, a1, 0, 0, 0, 0)) {
        return true;
    }
    if (!TestSceneCollision(*(const EVec3 *)&v5, *(const EVec3 *)&v21, a1, 0, 0, 0, 0)) {
        return true;
    }
    return false;
}

// ECamera::updateBoundedTargetPosition(EVec3 const&)
void ECamera::updateBoundedTargetPosition(const EVec3 &vec3)
{
    S24 v102;
    int v96;
    S12 v85;
    float v80;
    int v43;
    int v38;
    float v34;
    int v24;
    S12 v19;
    float v8;
    int v157;
    int v153;
    S36 v117;
    int v113;
    S12 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    S12 v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if (((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v59, (int)this + 0x8d4))->Func_00413530() > 1.0f) {
        if (m_8c8 == g_7087b8_f) {
            *(S12 *)((int)this + 0x8c8) = *(S12 *)&vec3;
        } else {
            Func_004d1a70((int)&v21, (int)&vec3, (int)this + 0x8c8, 45.0f, 2);
            if ((*(float *)&v21) != g_7087b8_f) {
                *(S12 *)((int)this + 0x8c8) = *(S12 *)&v21;
            } else {
                if (m_8c8 == g_7087b8_f) {
                    *(S12 *)((int)this + 0x8c8) = *(S12 *)&vec3;
                }
            }
            if (TestSceneCollision(vec3, *(const EVec3 *)((int)this + 0x8c8), 0.0f, 0, 0, 0, 0)) {
                Func_004d19d0((int)&v26, (int)&vec3, (int)this + 0x8c8, 45.0f, 0);
                if ((*(float *)&v26) != g_7087b8_f) {
                    *(S12 *)((int)this + 0x8c8) = *(S12 *)&v26;
                }
            }
        }
        *(S12 *)((int)this + 0x8d4) = *(S12 *)&vec3;
    }
    if (((Unk *)((Unk *)((int)this + 0x8c8))->Func_00401e20((int)&v70, (int)this + 0x738))->Func_00413530() > (float)(g_70876c_f * g_70876c_f)) {
        v92 = 0.0f;
        v91 = 0.0f;
        v83 = 1.4e+02f;
        Func_004d16b0((int)&v39, (int)&v92);
        Func_004d1a70((int)&v28, ((Unk *)((int)this + 0x8c8))->Func_00401dc0((int)&v93, (int)&v39), (int)this + 0x8c8, 45.0f, 0);
        *(S12 *)(int)&((S12 *)((int)this + 0x744))[m_8c4] = *(S12 *)&v28;
        m_8c4 = m_8c4 + 1;
        if (m_8c4 >= 32) {
            m_8c4 = 0;
        }
        *(S12 *)((int)this + 0x738) = *(S12 *)((int)this + 0x8c8);
    }
    if ((int)this == ((Unk *)g_78bc20)->Func_004fa560(0) && (int)this != ((GameApp *)g_78bc20)->GetCurrentCamera()) {
        v153 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        v157 = *(int *)v153;
        if (v157 == 0) {
            v34 = 45.0f;
            v24 = *(int *)(g_78bc20 + 0x1c4);
            *(S12 *)&v19 = *(S12 *)((int)this + 0x8c8);
            v8 = v34;
            ((Unk *)v24)->Func_00418cb0((int)&v19, (int)&g_7914d0_c);
        }
    }
    if ((int)this == ((Unk *)g_78bc20)->Func_004fa560(0) && (int)this != ((GameApp *)g_78bc20)->GetCurrentCamera()) {
        v38 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        v43 = *(int *)v38;
        if (v43 == 0) {
            v45 = 0;
            for (; v45 < 32; v45 = v45 + 1) {
                if (*(float *)((int)this + v45 * 12 + 0x744) != g_7087b8_f) {
                    v96 = *(int *)(g_78bc20 + 0x1c4);
                    *(S12 *)&v85 = *(S12 *)(int)&((S12 *)((int)this + 0x744))[v45];
                    v80 = 1e+01f;
                    ((Unk *)v96)->Func_00418cb0((int)&v85, (int)&g_7914d0_c);
                }
            }
        }
    }
    ((Unk *)((int)this + 0x8c8))->Func_00401dc0((int)&v11, ((Unk *)((int)this + 0x504))->Func_00401e80((int)&v94, 0.15f));
    Func_004d19d0((int)&v5, (int)this + 0x8c8, (int)&v11, 45.0f, 2);
    v113 = (*(float *)&v5) == g_7087b8_f ? (int)&v11 : (int)&v5;
    *(S12 *)((int)this + 0x8e0) = *(S12 *)v113;
}

// ECamera::findVisibleSphericalNear(EVec3 const&)
int ECamera::findVisibleSphericalNear(int a0, int a1)
{
    float v181;
    float v137;
    float v133;
    S120 v31;
    float v25;
    float v12;
    float v7;
    S24 v236;
    float v232;
    float v227;
    float v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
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

    v92 = 1.8e+02f;
    v157 = 1e+01f;
    v153 = 1.0f;
    v45 = 3e+01f;
    v11 = 3.0f;
    v21 = 1.0f;
    if (testLineOfSight(*(const EVec3 *)a1, 35.0f)) {
        *(S12 *)a0 = *(S12 *)a1;
        return a0;
    }
    v5 = v157;
    v91 = v11;
    v93 = 0;
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    while (!v93 && v5 < v92) {
        v8 = 0.0f;
        for (; !v93 && v91 - v11 + g_7087b4_f > v8; v8 = v8 + v11) {
            v19 = 1.0f;
            for (; !v93 && -1.0f - g_7087b4_f < v19; v19 = v19 - 2.0f) {
                v24 = 1.0f;
                for (; !v93 && -1.0f - g_7087b4_f < v24; v24 = v24 - 2.0f) {
                    v83 = 0.0f;
                    v70 = v24 * v5;
                    v59 = v19 * v8;
                    v227 = RetF(-v45 - *(float *)(a1 + 8));
                    v223 = KD(v45) - *(float *)(a1 + 8);
                    if (v59 > v223) {
                        v232 = v223;
                        goto L_4e462c;
                    }
                    if (v59 < v227) {
                        v232 = v227;
                        goto L_4e462c;
                    }
                    v232 = v59;
                    L_4e462c:;
                    v59 = v232;
                    if (testLineOfSight(*(const EVec3 *)(((Unk *)((Unk *)a1)->Func_00401dc0((int)&v96, (int)&v83))->Func_004e5410((int)&v102)), 35.0f)) {
                        v93 = 1;
                    }
                }
                if (v8 == 0.0f) {
                    break;
                }
            }
        }
        v34 = 0.0f;
        for (; !v93 && v5 - v157 + g_7087b4_f > v34; v34 = v34 + v157) {
            v38 = 1.0f;
            for (; !v93 && -1.0f - g_7087b4_f < v38; v38 = v38 - 2.0f) {
                v43 = 1.0f;
                for (; !v93 && -1.0f - g_7087b4_f < v43; v43 = v43 - 2.0f) {
                    v83 = 0.0f;
                    v70 = v38 * v34;
                    v59 = v43 * v91;
                    v12 = K(-v45 - *(float *)(a1 + 8));
                    v7 = KD(v45) - *(float *)(a1 + 8);
                    if (v59 > v7) {
                        v25 = v7;
                        goto L_4e47c6;
                    }
                    if (v59 < v12) {
                        v25 = v12;
                        goto L_4e47c6;
                    }
                    v25 = v59;
                    L_4e47c6:;
                    v59 = v25;
                    if (testLineOfSight(*(const EVec3 *)(((Unk *)((Unk *)a1)->Func_00401dc0((int)&v106, (int)&v83))->Func_004e5410((int)&v140)), 35.0f)) {
                        v93 = 1;
                    }
                }
                if (v34 == 0.0f) {
                    break;
                }
            }
        }
        if (v93) {
            break;
        }
        v5 = v5 + v157;
        v91 = v91 + v11;
    }
    if (v93) {
        if (v59 != 0.0f) {
            *(S12 *)&v39 = *(S12 *)&v83;
            v26 = v26 - v11 * (v59 == 0.0f ? 0.0f : v59 > 0.0f ? 1.0f : -1.0f);
            v80 = v21;
            for (; v80 < v11; v80 = v80 + v21) {
                v26 = v21 * (v59 == 0.0f ? 0.0f : v59 > 0.0f ? 1.0f : -1.0f) + v26;
                if (testLineOfSight(*(const EVec3 *)(((Unk *)((Unk *)a1)->Func_00401dc0((int)&v144, (int)&v39))->Func_004e5410((int)&v148)), 35.0f)) {
                    *(S12 *)&v83 = *(S12 *)&v39;
                    break;
                }
            }
        }
        if (v70 != 0.0f) {
            *(S12 *)&v39 = *(S12 *)&v83;
            v28 = v28 - v157 * (v70 == 0.0f ? 0.0f : v70 > 0.0f ? 1.0f : -1.0f);
            v85 = v153;
            for (; v85 < v157; v85 = v85 + v153) {
                v28 = v153 * (v70 == 0.0f ? 0.0f : v70 > 0.0f ? 1.0f : -1.0f) + v28;
                if (testLineOfSight(*(const EVec3 *)(((Unk *)((Unk *)a1)->Func_00401dc0((int)&v190, (int)&v39))->Func_004e5410((int)&v194)), 35.0f)) {
                    *(S12 *)&v83 = *(S12 *)&v39;
                    break;
                }
            }
        }
        ((Unk *)((Unk *)a1)->Func_00401dc0((int)&v198, (int)&v83))->Func_004e5410(a0);
        return a0;
    }
    v181 = 1e+09f;
    v137 = 1e+09f;
    v133 = 1e+09f;
    *(float *)a0 = v181;
    *(float *)(a0 + 4) = v137;
    *(float *)(a0 + 8) = v133;
    return a0;
}

// ECamera::clearLineOfSightState()
void ECamera::clearLineOfSightState()
{
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    ((Bits8<0, 1> *)&m_9a4)->v = 0;
    ((Bits8<0, 1> *)&m_9b8)->v = 0;
    ((Bits8<1, 1> *)&m_9b8)->v = 0;
    v26 = (int)this + 0x9bc;
    v21 = 1e+09f;
    v11 = 1e+09f;
    v5 = 1e+09f;
    *(float *)v26 = v21;
    *(float *)(v26 + 4) = v11;
    *(float *)(v26 + 8) = v5;
    v59 = (int)this + 0x9d4;
    v45 = 1e+09f;
    v39 = 1e+09f;
    v28 = 1e+09f;
    *(float *)v59 = v45;
    *(float *)(v59 + 4) = v39;
    *(float *)(v59 + 8) = v28;
    ((Bits8<0, 1> *)&m_9ec)->v = 0;
    m_9a8 = 3e+01f;
}

// ECamera::testAutoRotateMode()
bool ECamera::testAutoRotateMode()
{
    return m_480 != 0 && (m_90c & 1);
}

float Class_004cada0::Func_004e5350()
{
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_004cf990((int)&v11, 1))->Func_00401e20((int)&v5, Func_004d21f0((int)&v21, m_480, 0));
    return *(float *)(Func_004d1580((int)&v26, (int)&v5) + 4);
}

float Class_004cada0::Func_004e53b0()
{
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_004cf990((int)&v11, 1))->Func_00401e20((int)&v5, Func_004d21f0((int)&v21, m_480, 0));
    return *(float *)(Func_004d1580((int)&v26, (int)&v5) + 8);
}

int Class_004e5410::Func_004e5410(int a0)
{
    float v26;
    float v21;
    float v11;
    S8 v5;

    v26 = m_0;
    v21 = NormalizeAngle(m_4);
    v11 = NormalizeAngle(m_8);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    return a0;
}

int Class_004e5470::Func_004e5470(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = KD(m_0) - *(float *)a1;
    v21 = KD(m_4) - *(float *)(a1 + 4);
    v11 = KD(m_8) - *(float *)(a1 + 8);
    v5 = KD(m_c) - *(float *)(a1 + 12);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

// animState_t::Init()
void animState_t::Init()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 5; v5 = v5 + 1) {
        *(float *)((int)this + v5 * 12 + 4) = 0.0f;
        *(float *)((int)this + v5 * 12 + 8) = 0.0f;
        *(int *)((int)this + v5 * 12) = 0;
    }
    m_38 = 0.0f;
    m_2c = 0.0f;
    m_20 = 0.0f;
    m_14 = 0.0f;
    m_8 = 0.0f;
}

int EPoleControlHandler::Func_004e5b50()
{
    return 6;
}

int EPoleControlHandler::Func_004e5b60()
{
    return (int)"pole";
}

int EPoleControlHandler::Func_004e5b70()
{
    return m_230;
}

int EPoleControlHandler::Func_004e5b90(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}
