// First pass, Intersect.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern double g_703698_d;
extern double g_71d648_d;
extern float g_703df0_f;
extern float g_71d63c_f;
extern float g_71d650_f;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413530();
    int Func_00413970();
    int Func_00413e20(int, float);
    float Func_00422a10();
    int Func_0042e5c0(int, int);
    int Func_00475ea0(int, float);
    float Func_004c6650();
    int Func_006970c0(int);
    int Func_006971f0(int, float);
    int Func_006976d0(int, int);
    unsigned char Func_006977b0(int, int, int);
    int Func_00697c10(int, int);
    int Func_00697db0(int);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
bool Func_00401b30(int, int, int);
bool Func_00401d00(int, int);
int Func_004135c0(int, float, int);
float Func_00693960(int, int, int, int);
float Func_00696cc0(int, int);
float Func_00696d00(int);
int Func_0069b960(float, float, float, int, int);
unsigned char SphereLineCollision(int, int, float);

class Class_006970c0 : public Unk {
public:
    int Func_006970c0(int a0);

    float m_0;
    float m_4;
    char pad8[0x8];
    float m_10;
};

class Class_006971f0 : public Unk {
public:
    int Func_006971f0(int a0, float a1);
};

class Class_006976d0 : public Unk {
public:
    int Func_006976d0(int a0, int a1);
};

class Class_006977b0 : public Unk {
public:
    unsigned char Func_006977b0(int a0, int a1, int a2);
};

class Class_00697c10 : public Unk {
public:
    int Func_00697c10(int a0, int a1);

    float m_0;
    float m_4;
};

class DFMath : public Unk {
public:
    static float Distance_00693430(const EVec2 &vec2, const ELine2 &line2, int a2);
    static float Distance_00693500(const EVec2 &vec2, const ESeg2 &seg2, int a2);
    static float SqrDistance_00693680(const EVec3 &vec3, const ELine3 &line3, int a2);
    static float Distance_00693710(const EVec3 &vec3, const ELine3 &line3, float *a2);
    static float SqrDistance_00693750(const EVec3 &vec3, const ESeg3 &seg3, int a2);
    static float Distance_00693820(const EVec3 &vec3, const ESeg3 &seg3, float *a2);
    static float SqrDistance_00693860(const EVec3 &vec3, const EFastSeg3 &fastSeg3, int a2);
    static float Distance_00693920(const EVec3 &vec3, const EFastSeg3 &fastSeg3, float *a2);
    static float SqrDistance_00694020(const ELine3 &line3, const ELine3 &line3_2, int a2, int a3);
    static float Distance_006941c0(const ELine3 &line3, const ELine3 &line3_2, float *a2, float *a3);
    static float SqrDistance_00694200(const ELine3 &line3, const EFastSeg3 &fastSeg3, int a2, int a3);
    static float Distance_00694480(const EVec3 &vec3, const ESphere &sphere);
    static float SqrDistance_006944f0(const EVec3 &vec3, const EBox3 &box3);
    static float Distance_00694520(const EVec3 &vec3, const EBox3 &box3);
    static float SqrDistance_00694550(const EBox3 &box3, const EBox3 &box3_2);
    static float Distance_00694690(const EBox3 &box3, const EBox3 &box3_2);
    static bool TestIntersection_006946c0(const EFastSeg3 &fastSeg3, float a1, const EBox3 &box3);
    static bool FindIntersection_00694730(const EFastSeg3 &fastSeg3, float a1, const EBox3 &box3, float &a3);
    static bool TestIntersection_00694790(const EVec3 &vec3, const EVec3 &vec3_2, float a2, float a3, const ESSECube &sseCube);
    static bool TestIntersectionCullBackfacing(const ESeg3 &seg3, const EPlane &plane);
    static void FindIntersection_006948e0(const EFastSeg3 &fastSeg3, const EPlane &plane, int a2, int a3);
    static int FindIntersection_00694980(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const ETri3 &tri3, int a4, int a5);
    static int FindIntersectionCullBackfacing_00694b30(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const ETri3 &tri3, int a4, int a5);
    static bool TestIntersection_00694ca0(const ESeg3 &seg3, const ESphere &sphere);
    static bool FindIntersection_00694cc0(const ESeg3 &seg3, const ESphere &sphere, int a2);
    static bool FindIntersectionCullBackfacing_00694db0(const ESeg3 &seg3, const ESphere &sphere, int a2);
    static bool FindIntersection_00694ea0(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const EBox3 &box3, int a4, int a5);
    static int FindIntersection_00695400(const ETri3 &tri3, const ESphere &sphere, int a2, int a3, int a4);
    static bool TestIntersection_00695be0(const ETri3 &tri3, const ETri3 &tri3_2);
    static bool TestIntersection_00695fe0(const ESphere &sphere, const EBox3 &box3);
    static bool TestIntersection_00696190(const EBox3 &box3, const ECube &cube);
    static bool TestIntersection_00696240(const EBox3 &box3, const ESSECube &sseCube);
    static bool TestIntersection_00696300(const EBox3 &box3, const EBox3 &box3_2);
    static bool FindIntersection_006963a0(const EBox3 &box3, const EBox3 &box3_2, int a2);
    static bool TestIntersection_00696520(const EBox3 &box3, const ECylinder &cylinder);
    static bool TestIntersection_00696690(const EBox3 &box3, const EFrustum &frustum);
    static bool TestIntersection_006967b0(const ECylinder &cylinder, const ECylinder &cylinder2);
    static int FindIntersection_Capsule_Edgevert(const EFastSeg3 &fastSeg3, const EFastSeg3 &fastSeg3_2, float a2, int a3, int a4);
    static int FindIntersection_00696d40(const EFastSeg3 &fastSeg3, float a1, const ETri3 &tri3, const EPlane &plane, bool a4, int a5, float &a6);
    static bool FindIntersection_00694cc0(const ESeg3 &, const ESphere &, float &);
    static bool FindIntersection_00694ea0(const EVec3 &, const EVec3 &, float, const EBox3 &, float &, float &);
    static int FindIntersection_Capsule_Edgevert(const EFastSeg3 &, const EFastSeg3 &, float, float &, float &);
    static float SqrDistance_00693680(const EVec3 &, const ELine3 &, float *);
    static float SqrDistance_00693750(const EVec3 &, const ESeg3 &, float *);
    static float SqrDistance_00693860(const EVec3 &, const EFastSeg3 &, float *);
    static float SqrDistance_00694020(const ELine3 &, const ELine3 &, float *, float *);
};

class ECamera : public Unk {
public:
    float InitScriptCamera();
};

class ETri3 : public Unk {
public:
    void CalculateProjection(const EVec3 &vec3, int a1, int a2);
    int CalculateProjection(const EVec3 &, float &, float &);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

// DFMath::Distance(EVec2 const&, ELine2 const&, float*)
float DFMath::Distance_00693430(const EVec2 &vec2, const ELine2 &line2, int a2)
{
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    S20 v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = (int)&line2 + 8;
    v59 = KD(*(float *)v70) - *(float *)&line2;
    v45 = KD(*(float *)(v70 + 4)) - *(float *)((int)&line2 + 4);
    v39 = v59;
    v28 = v45;
    v26 = ((Unk *)&v39)->Func_004c6650();
    v92 = KD(*(float *)&vec2) - *(float *)&line2;
    v91 = KD(*(float *)((int)&vec2 + 4)) - *(float *)((int)&line2 + 4);
    v21 = v92;
    v11 = v91;
    v93 = v39 * v21 + v28 * v11;
    v5 = Func_00401640(v93, v26);
    if (a2 != 0) {
        *(float *)a2 = v5;
    }
    v94 = v21 * v28 - v11 * v39;
    v113 = v94;
    *(int *)&v113 = *(int *)&v113 & 0x7fffffff;
    return v113;
}

// DFMath::Distance(EVec2 const&, ESeg2 const&, float*)
float DFMath::Distance_00693500(const EVec2 &vec2, const ESeg2 &seg2, int a2)
{
    float v34;
    float v24;
    int v19;
    S8 v8;
    int v157;
    float v153;
    float v117;
    S40 v113;
    float v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S8 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v83 = KD(*(float *)&vec2) - *(float *)&seg2;
    v70 = KD(*(float *)((int)&vec2 + 4)) - *(float *)((int)&seg2 + 4);
    v11 = v83;
    v5 = v70;
    v91 = (int)&seg2 + 8;
    v92 = *(float *)v91 * v11 + *(float *)(v91 + 4) * v5;
    v21 = Func_00401640(v92, *(float *)((int)&seg2 + 16));
    if (v21 < g_71d63c_f) {
        if (a2 != 0) {
            *(float *)a2 = 0.0f;
        }
        v94 = KD(*(float *)&seg2) - *(float *)&vec2;
        v93 = KD(*(float *)((int)&seg2 + 4)) - *(float *)((int)&vec2 + 4);
        v28 = v94;
        v26 = v93;
        return ((ECamera *)&v28)->InitScriptCamera();
    } else {
        if (1.0f - g_71d63c_f < v21) {
            if (a2 != 0) {
                *(float *)a2 = 1.0f;
            }
            v157 = ((Unk *)&seg2)->Func_006970c0((int)&v39);
            v153 = KD(*(float *)v157) - *(float *)&vec2;
            v117 = KD(*(float *)(v157 + 4)) - *(float *)((int)&vec2 + 4);
            v59 = v153;
            v45 = v117;
            return ((ECamera *)&v59)->InitScriptCamera();
        } else {
            if (a2 != 0) {
                *(float *)a2 = v21;
            }
            v19 = (int)&seg2 + 8;
            v24 = v11 * *(float *)(v19 + 4) - v5 * *(float *)v19;
            v34 = v24;
            *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
            return v34;
        }
    }
}

// DFMath::SqrDistance(EVec3 const&, ELine3 const&, float*)
float DFMath::SqrDistance_00693680(const EVec3 &vec3, const ELine3 &line3, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    ((Unk *)&vec3)->Func_00401e20((int)&v21, (int)&line3);
    ((Unk *)((int)&line3 + 12))->Func_00401e20((int)&v11, (int)&line3);
    v5 = ((Unk *)&v11)->Func_00413530();
    v26 = Func_00401640(((EVec3 *)&v21)->Dot(*(const EVec3 *)&v11), v5);
    ((Unk *)&v21)->Func_00413100(Func_004135c0((int)&v28, v26, (int)&v11));
    if (a2 != 0) {
        *(float *)a2 = v26;
    }
    return ((Unk *)&v21)->Func_00422a10();
}

// DFMath::Distance(EVec3 const&, ELine3 const&, float*)
float DFMath::Distance_00693710(const EVec3 &vec3, const ELine3 &line3, float *a2)
{
    float v11;
    float v5;

    v5 = DFMath::SqrDistance_00693680(vec3, line3, a2);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

// DFMath::SqrDistance(EVec3 const&, ESeg3 const&, float*)
float DFMath::SqrDistance_00693750(const EVec3 &vec3, const ESeg3 &seg3, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)&vec3)->Func_00401e20((int)&v5, (int)&seg3);
    ((Unk *)((int)&seg3 + 12))->Func_00401e20((int)&v21, (int)&seg3);
    v11 = ((EVec3 *)&v5)->Dot(*(const EVec3 *)&v21);
    if (v11 <= 0.0f) {
        v11 = 0.0f;
    } else {
        v26 = *(float *)((int)&seg3 + 36) * *(float *)((int)&seg3 + 36);
        if (v11 >= v26) {
            v11 = 1.0f;
            ((Unk *)&v5)->Func_00413100((int)&v21);
        } else {
            v11 = v11 / v26;
            ((Unk *)&v5)->Func_00413100(Func_004135c0((int)&v28, v11, (int)&v21));
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    return ((Unk *)&v5)->Func_00422a10();
}

// DFMath::Distance(EVec3 const&, ESeg3 const&, float*)
float DFMath::Distance_00693820(const EVec3 &vec3, const ESeg3 &seg3, float *a2)
{
    float v11;
    float v5;

    v5 = DFMath::SqrDistance_00693750(vec3, seg3, a2);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

// DFMath::SqrDistance(EVec3 const&, EFastSeg3 const&, float*)
float DFMath::SqrDistance_00693860(const EVec3 &vec3, const EFastSeg3 &fastSeg3, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)&vec3)->Func_00401e20((int)&v5, (int)&fastSeg3);
    ((Unk *)((int)&fastSeg3 + 12))->Func_00401e20((int)&v21, (int)&fastSeg3);
    v11 = ((EVec3 *)&v5)->Dot(*(const EVec3 *)&v21);
    if (v11 <= 0.0f) {
        v11 = 0.0f;
    } else {
        v26 = ((Unk *)&v21)->Func_00422a10();
        if (v11 >= v26) {
            v11 = 1.0f;
            ((Unk *)&v5)->Func_00413100((int)&v21);
        } else {
            v11 = v11 / v26;
            ((Unk *)&v5)->Func_00413100(Func_004135c0((int)&v28, v11, (int)&v21));
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    return ((Unk *)&v5)->Func_00422a10();
}

// DFMath::Distance(EVec3 const&, EFastSeg3 const&, float*)
float DFMath::Distance_00693920(const EVec3 &vec3, const EFastSeg3 &fastSeg3, float *a2)
{
    float v11;
    float v5;

    v5 = DFMath::SqrDistance_00693860(vec3, fastSeg3, a2);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

float Func_00693960(int a0, int a1, int a2, int a3)
{
    float v34;
    float v24;
    S36 v19;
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
    S12 v59;
    S12 v45;
    S12 v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    *(S12 *)&v59 = *(S12 *)a1;
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v45, a1);
    ((Unk *)(a1 + 24))->Func_00401e20((int)&v39, a1);
    ((Unk *)&v59)->Func_00401e20((int)&v21, a0);
    v70 = ((Unk *)&v45)->Func_00422a10();
    v93 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v39);
    v91 = ((Unk *)&v39)->Func_00422a10();
    v92 = ((EVec3 *)&v21)->Dot(*(const EVec3 *)&v45);
    v83 = ((EVec3 *)&v21)->Dot(*(const EVec3 *)&v39);
    v26 = ((Unk *)&v21)->Func_00422a10();
    v24 = KD(v70 * v91) - v93 * v93;
    *(int *)&v24 = *(int *)&v24 & 0x7fffffff;
    v28 = v24;
    v11 = v93 * v83 - v91 * v92;
    v94 = v93 * v92 - v70 * v83;
    if (v11 + v94 <= v28) {
        if (v11 < 0.0f) {
            if (v94 < 0.0f) {
                if (v92 < 0.0f) {
                    v94 = 0.0f;
                    if (-v92 >= v70) {
                        v11 = 1.0f;
                        v5 = v92 * g_703698_d + v70 + v26;
                    } else {
                        v11 = -v92 / v70;
                        v5 = v92 * v11 + v26;
                    }
                } else {
                    v11 = 0.0f;
                    if (v83 >= 0.0f) {
                        v94 = 0.0f;
                        v5 = v26;
                    } else {
                        if (-v83 >= v91) {
                            v94 = 1.0f;
                            v5 = v83 * g_703698_d + v91 + v26;
                        } else {
                            v94 = -v83 / v91;
                            v5 = v83 * v94 + v26;
                        }
                    }
                }
            } else {
                v11 = 0.0f;
                if (v83 >= 0.0f) {
                    v94 = 0.0f;
                    v5 = v26;
                } else {
                    if (-v83 >= v91) {
                        v94 = 1.0f;
                        v5 = v83 * g_703698_d + v91 + v26;
                    } else {
                        v94 = -v83 / v91;
                        v5 = v83 * v94 + v26;
                    }
                }
            }
        } else {
            if (v94 < 0.0f) {
                v94 = 0.0f;
                if (v92 >= 0.0f) {
                    v11 = 0.0f;
                    v5 = v26;
                } else {
                    if (-v92 >= v70) {
                        v11 = 1.0f;
                        v5 = v92 * g_703698_d + v70 + v26;
                    } else {
                        v11 = -v92 / v70;
                        v5 = v92 * v11 + v26;
                    }
                }
            } else {
                v113 = 1.0f / v28;
                v11 = v11 * v113;
                v94 = v94 * v113;
                v5 = (v70 * v11 + v93 * v94 + v92 * g_703698_d) * v11 + (v93 * v11 + v91 * v94 + v83 * g_703698_d) * v94 + v26;
            }
        }
    } else {
        if (v11 < 0.0f) {
            v157 = v93 + v92;
            v8 = v91 + v83;
            if (v8 > v157) {
                v153 = v8 - v157;
                v117 = KD(v70) - v93 * g_703698_d + v91;
                if (v153 >= v117) {
                    v11 = 1.0f;
                    v94 = 0.0f;
                    v5 = v92 * g_703698_d + v70 + v26;
                } else {
                    v11 = v153 / v117;
                    v94 = 1.0f - v11;
                    v5 = (v70 * v11 + v93 * v94 + v92 * g_703698_d) * v11 + (v93 * v11 + v91 * v94 + v83 * g_703698_d) * v94 + v26;
                }
            } else {
                v11 = 0.0f;
                if (v8 <= 0.0f) {
                    v94 = 1.0f;
                    v5 = v83 * g_703698_d + v91 + v26;
                } else {
                    if (v83 >= 0.0f) {
                        v94 = 0.0f;
                        v5 = v26;
                    } else {
                        v94 = -v83 / v91;
                        v5 = v83 * v94 + v26;
                    }
                }
            }
        } else {
            if (v94 < 0.0f) {
                v157 = v93 + v83;
                v8 = v70 + v92;
                if (v8 > v157) {
                    v153 = v8 - v157;
                    v117 = KD(v70) - v93 * g_703698_d + v91;
                    if (v153 >= v117) {
                        v94 = 1.0f;
                        v11 = 0.0f;
                        v5 = v83 * g_703698_d + v91 + v26;
                    } else {
                        v94 = v153 / v117;
                        v11 = 1.0f - v94;
                        v5 = (v70 * v11 + v93 * v94 + v92 * g_703698_d) * v11 + (v93 * v11 + v91 * v94 + v83 * g_703698_d) * v94 + v26;
                    }
                } else {
                    v94 = 0.0f;
                    if (v8 <= 0.0f) {
                        v11 = 1.0f;
                        v5 = v92 * g_703698_d + v70 + v26;
                    } else {
                        if (v92 >= 0.0f) {
                            v11 = 0.0f;
                            v5 = v26;
                        } else {
                            v11 = -v92 / v70;
                            v5 = v92 * v11 + v26;
                        }
                    }
                }
            } else {
                v153 = v91 + v83 - v93 - v92;
                if (v153 <= 0.0f) {
                    v11 = 0.0f;
                    v94 = 1.0f;
                    v5 = v83 * g_703698_d + v91 + v26;
                } else {
                    v117 = KD(v70) - v93 * g_703698_d + v91;
                    if (v153 >= v117) {
                        v11 = 1.0f;
                        v94 = 0.0f;
                        v5 = v92 * g_703698_d + v70 + v26;
                    } else {
                        v11 = v153 / v117;
                        v94 = 1.0f - v11;
                        v5 = (v70 * v11 + v93 * v94 + v92 * g_703698_d) * v11 + (v93 * v11 + v91 * v94 + v83 * g_703698_d) * v94 + v26;
                    }
                }
            }
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    if (a3 != 0) {
        *(float *)a3 = v94;
    }
    v34 = v5;
    *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
    return v34;
}

// DFMath::SqrDistance(ELine3 const&, ELine3 const&, float*, float*)
float DFMath::SqrDistance_00694020(const ELine3 &line3, const ELine3 &line3_2, int a2, int a3)
{
    float v117;
    S36 v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)&line3)->Func_00401e20((int)&v28, (int)&line3_2);
    ((Unk *)((int)&line3 + 12))->Func_00401e20((int)&v39, (int)&line3);
    ((Unk *)((int)&line3_2 + 12))->Func_00401e20((int)&v21, (int)&line3_2);
    v59 = ((Unk *)&v39)->Func_00422a10();
    v92 = -((EVec3 *)&v39)->Dot(*(const EVec3 *)&v21);
    v83 = ((Unk *)&v21)->Func_00422a10();
    v91 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v39);
    v26 = ((Unk *)&v28)->Func_00422a10();
    v117 = KD(v59 * v83) - v92 * v92;
    *(int *)&v117 = *(int *)&v117 & 0x7fffffff;
    v45 = v117;
    if (v45 >= g_71d63c_f) {
        v70 = -((EVec3 *)&v28)->Dot(*(const EVec3 *)&v21);
        v94 = 1.0f / v45;
        v11 = (v92 * v70 - v83 * v91) * v94;
        v93 = (v92 * v91 - v59 * v70) * v94;
        v5 = (v59 * v11 + v92 * v93 + v91 * g_703698_d) * v11 + (v92 * v11 + v83 * v93 + v70 * g_703698_d) * v93 + v26;
    } else {
        v11 = Func_00401640(-v91, v59);
        v93 = 0.0f;
        v5 = v91 * v11 + v26;
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    if (a3 != 0) {
        *(float *)a3 = v93;
    }
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    return v5;
}

// DFMath::Distance(ELine3 const&, ELine3 const&, float*, float*)
float DFMath::Distance_006941c0(const ELine3 &line3, const ELine3 &line3_2, float *a2, float *a3)
{
    float v11;
    float v5;

    v5 = DFMath::SqrDistance_00694020(line3, line3_2, a2, a3);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

// DFMath::SqrDistance(ELine3 const&, EFastSeg3 const&, float*, float*)
float DFMath::SqrDistance_00694200(const ELine3 &line3, const EFastSeg3 &fastSeg3, int a2, int a3)
{
    S36 v24;
    float v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)&line3)->Func_00401e20((int)&v28, (int)&fastSeg3);
    ((Unk *)((int)&line3 + 12))->Func_00401e20((int)&v39, (int)&line3);
    ((Unk *)((int)&fastSeg3 + 12))->Func_00401e20((int)&v21, (int)&fastSeg3);
    v59 = ((Unk *)&v39)->Func_00422a10();
    v92 = -((EVec3 *)&v39)->Dot(*(const EVec3 *)&v21);
    v83 = ((Unk *)&v21)->Func_00422a10();
    v91 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v39);
    v26 = ((Unk *)&v28)->Func_00422a10();
    v19 = KD(v59 * v83) - v92 * v92;
    *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
    v45 = v19;
    if (v45 >= g_71d63c_f) {
        v70 = -((EVec3 *)&v28)->Dot(*(const EVec3 *)&v21);
        v94 = 1.0f / v45;
        v93 = (v92 * v91 - v59 * v70) * v94;
        if (v93 < 0.0f) {
            v93 = 0.0f;
            v11 = -Func_00401640(v91, v59);
            ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v153, v11, (int)&v39));
            v5 = ((Unk *)&v28)->Func_00422a10();
        } else {
            if (v93 > 1.0f) {
                v93 = 1.0f;
                ((Unk *)&v28)->Func_00401e20((int)&v117, (int)&v21);
                v113 = v91 + v92;
                v11 = -Func_00401640(v113, v59);
                ((Unk *)&v117)->Func_004130b0(Func_004135c0((int)&v157, v11, (int)&v39));
                v5 = ((Unk *)&v117)->Func_00422a10();
            } else {
                v11 = (v92 * v70 - v83 * v91) * v94;
                v5 = (v59 * v11 + v92 * v93 + v91 * g_703698_d) * v11 + (v92 * v11 + v83 * v93 + v70 * g_703698_d) * v93 + v26;
            }
        }
    } else {
        v11 = Func_00401640(-v91, v59);
        v93 = 0.0f;
        v5 = v91 * v11 + v26;
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    if (a3 != 0) {
        *(float *)a3 = v93;
    }
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    return v5;
}

// DFMath::Distance(EVec3 const&, ESphere const&)
float DFMath::Distance_00694480(const EVec3 &vec3, const ESphere &sphere)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = Func_00401850((int)&vec3, (int)&sphere);
    v11 = *(float *)((int)&sphere + 12);
    if (v5 < RetF(v11 * v11)) {
        return 0.0f;
    } else {
        v21 = v5;
        __asm { fld v21
        fsqrt
        fstp v21 }
        v26 = v21;
        return (v26 - *(float *)((int)&sphere + 12));
    }
}

// DFMath::SqrDistance(EVec3 const&, EBox3 const&)
float DFMath::SqrDistance_006944f0(const EVec3 &vec3, const EBox3 &box3)
{
    S24 v21;
    S12 v11;
    S12 v5;

    return ((Unk *)((Unk *)((Unk *)&box3)->Func_0042e5c0((int)&v5, (int)&vec3))->Func_00401e20((int)&v11, (int)&vec3))->Func_00422a10();
}

// DFMath::Distance(EVec3 const&, EBox3 const&)
float DFMath::Distance_00694520(const EVec3 &vec3, const EBox3 &box3)
{
    float v11;
    float v5;

    v5 = DFMath::SqrDistance_006944f0(vec3, box3);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

// DFMath::SqrDistance(EBox3 const&, EBox3 const&)
float DFMath::SqrDistance_00694550(const EBox3 &box3, const EBox3 &box3_2)
{
    float v21;
    float v11;
    float v5;

    v5 = (*(float *)&box3 > *(float *)((int)&box3_2 + 12) ? *(float *)&box3 - *(float *)((int)&box3_2 + 12) : ((*(float *)&box3_2 > *(float *)((int)&box3 + 12) ? *(float *)&box3_2 - *(float *)((int)&box3 + 12) : 0.0f)));
    v11 = (*(float *)((int)&box3 + 4) > *(float *)((int)&box3_2 + 16) ? *(float *)((int)&box3 + 4) - *(float *)((int)&box3_2 + 16) : ((*(float *)((int)&box3_2 + 4) > *(float *)((int)&box3 + 16) ? *(float *)((int)&box3_2 + 4) - *(float *)((int)&box3 + 16) : 0.0f)));
    v21 = (*(float *)((int)&box3 + 8) > *(float *)((int)&box3_2 + 20) ? *(float *)((int)&box3 + 8) - *(float *)((int)&box3_2 + 20) : ((*(float *)((int)&box3_2 + 8) > *(float *)((int)&box3 + 20) ? *(float *)((int)&box3_2 + 8) - *(float *)((int)&box3 + 20) : 0.0f)));
    return (v5 * v5 + v11 * v11 + v21 * v21);
}

// DFMath::Distance(EBox3 const&, EBox3 const&)
float DFMath::Distance_00694690(const EBox3 &box3, const EBox3 &box3_2)
{
    float v11;
    float v5;

    v5 = DFMath::SqrDistance_00694550(box3, box3_2);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

// DFMath::TestIntersection(EFastSeg3 const&, float, EBox3 const&)
bool DFMath::TestIntersection_006946c0(const EFastSeg3 &fastSeg3, float a1, const EBox3 &box3)
{
    S56 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v39)->Func_00413970();
    v39 = *(float *)&box3 - a1;
    v28 = *(float *)((int)&box3 + 4) - a1;
    v26 = *(float *)((int)&box3 + 8) - a1;
    v21 = *(float *)((int)&box3 + 12) + a1;
    v11 = *(float *)((int)&box3 + 16) + a1;
    v5 = *(float *)((int)&box3 + 20) + a1;
    return Func_00401d00((int)&fastSeg3, (int)&v39);
}

// DFMath::FindIntersection(EFastSeg3 const&, float, EBox3 const&, float&)
bool DFMath::FindIntersection_00694730(const EFastSeg3 &fastSeg3, float a1, const EBox3 &box3, float &a3)
{
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    S60 v11;
    S24 v5;

    ((Unk *)&box3)->Func_00413e20((int)&v5, a1);
    ((Unk *)((int)&fastSeg3 + 12))->Func_00401e20((int)&v28, (int)&fastSeg3);
    return DFMath::FindIntersection_00694ea0(*(const EVec3 *)&fastSeg3, *(const EVec3 *)&v28, 1.0f, *(const EBox3 *)&v5, a3, *(float *)&v26);
}

// DFMath::TestIntersection(EVec3 const&, EVec3 const&, float, float, ESSECube const&)
bool DFMath::TestIntersection_00694790(const EVec3 &vec3, const EVec3 &vec3_2, float a2, float a3, const ESSECube &sseCube)
{
    S12 v70;
    S60 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    S12 v5;

    v21 = a3 * 0.5f + *(float *)((int)&sseCube + 12);
    v39 = v21;
    v28 = v21;
    v26 = v21;
    ((Unk *)&vec3_2)->Func_00401e80((int)&v11, (float)(a2 * 0.5f));
    ((Unk *)((Unk *)&vec3)->Func_00401dc0((int)&v45, (int)&v11))->Func_00401e20((int)&v5, (int)&sseCube);
    return Func_00401b30((int)&v39, (int)&v11, (int)&v5);
}

inline double Part_00694820_9(int a100, int a101)
{
    return ((EVec3 *)a100)->Dot(*(const EVec3 *)a101) + *(float *)(a101 + 12);
}

// DFMath::TestIntersectionCullBackfacing(ESeg3 const&, EPlane const&)
bool DFMath::TestIntersectionCullBackfacing(const ESeg3 &seg3, const EPlane &plane)
{
    float v11;
    float v5;

    if (((EVec3 *)((int)&seg3 + 24))->Dot(*(const EVec3 *)&plane) > g_71d63c_f) {
        return false;
    }
    v11 = Part_00694820_9((int)&seg3, (int)&plane);
    v5 = Part_00694820_9((int)&seg3 + 12, (int)&plane);
    if ((v11 > g_71d63c_f && v5 > g_71d63c_f) || (-g_71d63c_f > v11 && -g_71d63c_f > v5)) {
        return false;
    }
    return true;
}

inline float Part_006948e0_1(int a100, int a101)
{
    return ((EVec3 *)a100)->Dot(*(const EVec3 *)a101) + *(float *)(a101 + 12);
}

// DFMath::FindIntersection(EFastSeg3 const&, EPlane const&, float&, bool&)
void DFMath::FindIntersection_006948e0(const EFastSeg3 &fastSeg3, const EPlane &plane, int a2, int a3)
{
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    v5 = Part_006948e0_1((int)&fastSeg3, (int)&plane);
    v11 = (v5 == 0.0f ? 1.0f : (((Unk *)((int)&fastSeg3 + 12))->Func_00401e20((int)&v21, (int)&fastSeg3), ((EVec3 *)&plane)->Dot(*(const EVec3 *)&v21)));
    *(float *)a2 = v5 / -v11;
    *(unsigned char *)a3 = (unsigned char)(v5 < 0.0f ? 1 : 0);
}

// DFMath::FindIntersection(EVec3 const&, EVec3 const&, float, ETri3 const&, float&, EVec2*)
int DFMath::FindIntersection_00694980(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const ETri3 &tri3, int a4, int a5)
{
    int v94;
    S24 v93;
    float v92;
    S36 v91;
    float v83;
    S12 v70;
    S12 v59;
    float v45;
    S12 v39;
    float v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)((int)&tri3 + 12))->Func_00401e20((int)&v70, (int)&tri3);
    ((Unk *)((int)&tri3 + 24))->Func_00401e20((int)&v39, (int)&tri3);
    ((EVec3 *)&vec3_2)->Cross((int)&v26, (int)&v70);
    v28 = ((EVec3 *)&v39)->Dot(*(const EVec3 *)&v26);
    v92 = v28;
    *(int *)&v92 = *(int *)&v92 & 0x7fffffff;
    if (v92 < g_71d63c_f) {
        return 0;
    }
    ((Unk *)&vec3)->Func_00401e20((int)&v59, (int)&tri3);
    v5 = 1.0f / v28;
    v11 = ((EVec3 *)&v59)->Dot(*(const EVec3 *)&v26) * v5;
    if (v11 < 0.0f || v11 > 1.0f) {
        return 0;
    }
    ((EVec3 *)&v59)->Cross((int)&v21, (int)&v39);
    v45 = ((EVec3 *)&vec3_2)->Dot(*(const EVec3 *)&v21) * v5;
    if (v45 < 0.0f || v45 + v11 > 1.0f) {
        return 0;
    }
    v83 = ((EVec3 *)&v70)->Dot(*(const EVec3 *)&v21) * v5;
    if (v83 >= 0.0f && v83 <= a2) {
        if (a5 != 0) {
            *(float *)a5 = v45;
            *(float *)(a5 + 4) = v11;
        }
        *(float *)a4 = v83;
        if (v28 < 0.0f) {
            v94 = 1;
        } else {
            v94 = 0;
        }
        return v94 | 0x3000;
    }
    return 0;
}

// DFMath::FindIntersectionCullBackfacing(EVec3 const&, EVec3 const&, float, ETri3 const&, float&, EVec2*)
int DFMath::FindIntersectionCullBackfacing_00694b30(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const ETri3 &tri3, int a4, int a5)
{
    S60 v91;
    float v83;
    float v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    ((Unk *)((int)&tri3 + 12))->Func_00401e20((int)&v59, (int)&tri3);
    ((Unk *)((int)&tri3 + 24))->Func_00401e20((int)&v28, (int)&tri3);
    ((EVec3 *)&vec3_2)->Cross((int)&v21, (int)&v59);
    v26 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v21);
    if (v26 < g_71d63c_f) {
        return 0;
    }
    ((Unk *)&vec3)->Func_00401e20((int)&v45, (int)&tri3);
    v5 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v21);
    if (v5 < 0.0f || v5 > v26) {
        return 0;
    }
    ((EVec3 *)&v45)->Cross((int)&v11, (int)&v28);
    v39 = ((EVec3 *)&vec3_2)->Dot(*(const EVec3 *)&v11);
    if (v39 < 0.0f || v39 + v5 > v26) {
        return 0;
    }
    v70 = ((EVec3 *)&v59)->Dot(*(const EVec3 *)&v11);
    if (v70 >= 0.0f) {
        v70 = v70 / v26;
        if (v70 <= a2) {
            if (a5 != 0) {
                v83 = 1.0f / v26;
                *(float *)a5 = v83 * v39;
                *(float *)(a5 + 4) = v83 * v5;
            }
            *(float *)a4 = v70;
            return 0x3000;
        }
    }
    return 0;
}

// DFMath::TestIntersection(ESeg3 const&, ESphere const&)
bool DFMath::TestIntersection_00694ca0(const ESeg3 &seg3, const ESphere &sphere)
{
    int v5;

    return DFMath::FindIntersection_00694cc0(seg3, sphere, *(float *)&v5);
}

// DFMath::FindIntersection(ESeg3 const&, ESphere const&, float&)
bool DFMath::FindIntersection_00694cc0(const ESeg3 &seg3, const ESphere &sphere, int a2)
{
    float v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&sphere)->Func_00401e20((int)&v28, (int)&seg3);
    v26 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v28);
    v21 = *(float *)((int)&sphere + 12) * *(float *)((int)&sphere + 12);
    if (v26 <= v21) {
        *(float *)a2 = 0.0f;
        return true;
    }
    v11 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)((int)&seg3 + 24));
    if (v11 < 0.0f) {
        return false;
    }
    v39 = v26 - v11 * v11;
    if (v39 > v21) {
        return false;
    }
    v59 = KD(v21) - v39;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v5 = v59;
    *(float *)a2 = v11 - v5;
    return *(float *)a2 < *(float *)((int)&seg3 + 36);
}

// DFMath::FindIntersectionCullBackfacing(ESeg3 const&, ESphere const&, float&)
bool DFMath::FindIntersectionCullBackfacing_00694db0(const ESeg3 &seg3, const ESphere &sphere, int a2)
{
    float v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&sphere)->Func_00401e20((int)&v28, (int)&seg3);
    v21 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)((int)&seg3 + 24));
    if (v21 < 0.0f) {
        return false;
    }
    v26 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v28);
    v11 = *(float *)((int)&sphere + 12) * *(float *)((int)&sphere + 12);
    if (v26 <= v11) {
        *(float *)a2 = 0.0f;
        return true;
    }
    v39 = v26 - v21 * v21;
    if (v39 > v11) {
        return false;
    }
    v59 = KD(v11) - v39;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v5 = v59;
    *(float *)a2 = v21 - v5;
    return *(float *)a2 < *(float *)((int)&seg3 + 36);
}

// DFMath::FindIntersection(EVec3 const&, EVec3 const&, float, EBox3 const&, float&, float&)
bool DFMath::FindIntersection_00694ea0(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const EBox3 &box3, int a4, int a5)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v11 = g_71d650_f;
    v5 = g_703df0_f;
    v21 = 0;
    for (; v21 < 3; v21 = v21 + 1) {
        v26 = 1.0f / ((float *)&vec3_2)[v21];
        v39 = (((float *)((int)&box3 + 12))[v21] - ((float *)&vec3)[v21] + g_71d648_d) * v26;
        v28 = (((float *)&box3)[v21] - ((float *)&vec3)[v21] + g_71d648_d) * v26;
        if (v39 > v28) {
            v45 = v39;
            v39 = v28;
            v28 = v45;
        }
        if (v39 > v11) {
            v11 = v39;
        }
        if (v28 < v5) {
            v5 = v28;
        }
        if (v11 > v5) {
            return false;
        }
        if (v11 > a2) {
            return false;
        }
        if (v5 < 0.0f) {
            return false;
        }
    }
    if (K(0.0f) > v11) {
        v59 = 0.0f;
    } else {
        v59 = v11;
    }
    *(float *)a4 = v59;
    if (a2 < v5) {
        v70 = a2;
    } else {
        v70 = v5;
    }
    *(float *)a5 = v70;
    return true;
}

// DFMath::FindIntersection(ETri3 const&, ESphere const&, float*, float*, float*)
int DFMath::FindIntersection_00695400(const ETri3 &tri3, const ESphere &sphere, int a2, int a3, int a4)
{
    float v26;
    float v21;
    int v11;
    float v5;

    v21 = Func_00693960((int)&sphere, (int)&tri3, (int)&v5, (int)&v26);
    if (*(float *)((int)&sphere + 12) * *(float *)((int)&sphere + 12) < v21) {
        return 0;
    }
    if (v5 == 0.0f) {
        if (v26 == 0.0f) {
            v11 = 0x1000;
        } else {
            if (v26 < 1.0f) {
                v11 = 0x2002;
            } else {
                v11 = 0x1002;
            }
        }
    } else {
        if (v5 < 1.0f) {
            if (v26 == 0.0f) {
                v11 = 0x2000;
            } else {
                if (v5 + v26 - g_71d63c_f < 1.0f) {
                    v11 = 0x3000;
                } else {
                    v11 = 0x2001;
                }
            }
        } else {
            v11 = 0x1001;
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v21;
    }
    if (a3 != 0) {
        *(float *)a3 = v5;
    }
    if (a4 != 0) {
        *(float *)a4 = v26;
    }
    return v11;
}

// ETri3::CalculateProjection(EVec3 const&, float&, float&) const
void ETri3::CalculateProjection(const EVec3 &vec3, int a1, int a2)
{
    float v21;
    float v11;
    float v5;

    v21 = ((EVec3 *)&vec3)->Dot(*(const EVec3 *)this);
    v11 = ((EVec3 *)&vec3)->Dot(*(const EVec3 *)((int)this + 12));
    v5 = ((EVec3 *)&vec3)->Dot(*(const EVec3 *)((int)this + 24));
    *(float *)a1 = v21;
    *(float *)a2 = *(float *)a1;
    if (v11 < *(float *)a1) {
        *(float *)a1 = v11;
    } else {
        if (v11 > *(float *)a2) {
            *(float *)a2 = v11;
        }
    }
    if (v5 < *(float *)a1) {
        *(float *)a1 = v5;
        return;
    }
    if (v5 > *(float *)a2) {
        *(float *)a2 = v5;
    }
}

// DFMath::TestIntersection(ETri3 const&, ETri3 const&)
bool DFMath::TestIntersection_00695be0(const ETri3 &tri3, const ETri3 &tri3_2)
{
    S24 v85;
    S60 v80;
    S60 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    float v19;
    float v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    float v45;
    int v39;
    float v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v113 = 0.0f;
    v117 = 0.0f;
    v153 = 0.0f;
    ((Unk *)((int)&tri3 + 12))->Func_00401e20((int)&v26, (int)&tri3);
    ((Unk *)((int)&tri3 + 24))->Func_00401e20((int)&v21, (int)&tri3 + 12);
    ((Unk *)&tri3)->Func_00401e20((int)&v11, (int)&tri3 + 24);
    ((EVec3 *)&v26)->Cross((int)&v93, (int)&v21);
    v28 = ((EVec3 *)&v93)->Dot(*(const EVec3 *)&tri3);
    ((ETri3 *)&tri3_2)->CalculateProjection(*(const EVec3 *)&v93, *(float *)&v5, *(float *)&v94);
    if (v28 < v5 || v28 > v94) {
        return false;
    }
    ((Unk *)((int)&tri3_2 + 12))->Func_00401e20((int)&v91, (int)&tri3_2);
    ((Unk *)((int)&tri3_2 + 24))->Func_00401e20((int)&v83, (int)&tri3_2 + 12);
    ((Unk *)&tri3_2)->Func_00401e20((int)&v70, (int)&tri3_2 + 24);
    ((EVec3 *)&v91)->Cross((int)&v157, (int)&v83);
    ((EVec3 *)&v93)->Cross((int)&v59, (int)&v157);
    if (((EVec3 *)&v59)->Dot(*(const EVec3 *)&v59) >= (float)(((EVec3 *)&v93)->Dot(*(const EVec3 *)&v93) * ((EVec3 *)&v157)->Dot(*(const EVec3 *)&v157) * g_71d63c_f)) {
        v19 = ((EVec3 *)&v157)->Dot(*(const EVec3 *)&tri3_2);
        ((ETri3 *)&tri3)->CalculateProjection(*(const EVec3 *)&v157, *(float *)&v45, *(float *)&v8);
        if (v19 < v45 || v19 > v8) {
            return false;
        }
        v39 = 0;
        for (; v39 < 3; v39 = v39 + 1) {
            v92 = 0;
            for (; v92 < 3; v92 = v92 + 1) {
                *(S12 *)&v153 = *(S12 *)((EVec3 *)((int)&v26 + v92 * 12))->Cross((int)&v24, (int)&v91 + v39 * 12);
                ((ETri3 *)&tri3)->CalculateProjection(*(const EVec3 *)&v153, *(float *)&v45, *(float *)&v8);
                ((ETri3 *)&tri3)->CalculateProjection(*(const EVec3 *)&v153, *(float *)&v5, *(float *)&v94);
                if (v8 < v5 || v94 < v45) {
                    return false;
                }
            }
        }
    } else {
        v92 = 0;
        for (; v92 < 3; v92 = v92 + 1) {
            *(S12 *)&v153 = *(S12 *)((EVec3 *)&v93)->Cross((int)&v34, (int)&v26 + v92 * 12);
            ((ETri3 *)&tri3)->CalculateProjection(*(const EVec3 *)&v153, *(float *)&v45, *(float *)&v8);
            ((ETri3 *)&tri3)->CalculateProjection(*(const EVec3 *)&v153, *(float *)&v5, *(float *)&v94);
            if (v8 < v5 || v94 < v45) {
                return false;
            }
        }
        v39 = 0;
        for (; v39 < 3; v39 = v39 + 1) {
            *(S12 *)&v153 = *(S12 *)((EVec3 *)&v157)->Cross((int)&v38, (int)&v91 + v39 * 12);
            ((ETri3 *)&tri3)->CalculateProjection(*(const EVec3 *)&v153, *(float *)&v45, *(float *)&v8);
            ((ETri3 *)&tri3_2)->CalculateProjection(*(const EVec3 *)&v153, *(float *)&v5, *(float *)&v94);
            if (v8 < v5 || v94 < v45) {
                return false;
            }
        }
    }
    return true;
}

// DFMath::TestIntersection(ESphere const&, EBox3 const&)
bool DFMath::TestIntersection_00695fe0(const ESphere &sphere, const EBox3 &box3)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = *(float *)((int)&sphere + 12) * *(float *)((int)&sphere + 12);
    if (*(float *)&sphere < *(float *)&box3) {
        v21 = KD(*(float *)&sphere) - *(float *)&box3;
        v11 = v11 + RetF(v21 * v21);
    } else {
        if (*(float *)&sphere > *(float *)((int)&box3 + 12)) {
            v26 = KD(*(float *)&sphere) - *(float *)((int)&box3 + 12);
            v11 = v11 + RetF(v26 * v26);
        }
    }
    if (v11 > v5) {
        return false;
    }
    if (*(float *)((int)&sphere + 4) < *(float *)((int)&box3 + 4)) {
        v28 = KD(*(float *)((int)&sphere + 4)) - *(float *)((int)&box3 + 4);
        v11 = v11 + RetF(v28 * v28);
    } else {
        if (*(float *)((int)&sphere + 4) > *(float *)((int)&box3 + 16)) {
            v39 = KD(*(float *)((int)&sphere + 4)) - *(float *)((int)&box3 + 16);
            v11 = v11 + RetF(v39 * v39);
        }
    }
    if (v11 > v5) {
        return false;
    }
    if (*(float *)((int)&sphere + 8) < *(float *)((int)&box3 + 8)) {
        v45 = KD(*(float *)((int)&sphere + 8)) - *(float *)((int)&box3 + 8);
        v11 = v11 + RetF(v45 * v45);
    } else {
        if (*(float *)((int)&sphere + 8) > *(float *)((int)&box3 + 20)) {
            v59 = KD(*(float *)((int)&sphere + 8)) - *(float *)((int)&box3 + 20);
            v11 = v11 + RetF(v59 * v59);
        }
    }
    if (v11 > v5) {
        return false;
    }
    return true;
}

// DFMath::TestIntersection(EBox3 const&, ECube const&)
bool DFMath::TestIntersection_00696190(const EBox3 &box3, const ECube &cube)
{
    return *(float *)((int)&box3 + 12) >= *(float *)&cube && *(float *)&cube + *(float *)((int)&cube + 12) >= *(float *)&box3 && *(float *)((int)&box3 + 16) >= *(float *)((int)&cube + 4) && *(float *)((int)&cube + 4) + *(float *)((int)&cube + 12) >= *(float *)((int)&box3 + 4) && *(float *)((int)&box3 + 20) >= *(float *)((int)&cube + 8) && *(float *)((int)&cube + 8) + *(float *)((int)&cube + 12) >= *(float *)((int)&box3 + 8);
}

// DFMath::TestIntersection(EBox3 const&, ESSECube const&)
bool DFMath::TestIntersection_00696240(const EBox3 &box3, const ESSECube &sseCube)
{
    return *(float *)&sseCube - *(float *)((int)&sseCube + 12) <= *(float *)((int)&box3 + 12) && *(float *)((int)&sseCube + 4) - *(float *)((int)&sseCube + 12) <= *(float *)((int)&box3 + 16) && *(float *)((int)&sseCube + 8) - *(float *)((int)&sseCube + 12) <= *(float *)((int)&box3 + 20) && *(float *)&sseCube + *(float *)((int)&sseCube + 12) >= *(float *)&box3 && *(float *)((int)&sseCube + 4) + *(float *)((int)&sseCube + 12) >= *(float *)((int)&box3 + 4) && *(float *)((int)&sseCube + 8) + *(float *)((int)&sseCube + 12) >= *(float *)((int)&box3 + 8);
}

// DFMath::TestIntersection(EBox3 const&, EBox3 const&)
bool DFMath::TestIntersection_00696300(const EBox3 &box3, const EBox3 &box3_2)
{
    return *(float *)((int)&box3 + 12) >= *(float *)&box3_2 && *(float *)&box3 <= *(float *)((int)&box3_2 + 12) && *(float *)((int)&box3 + 16) >= *(float *)((int)&box3_2 + 4) && *(float *)((int)&box3 + 4) <= *(float *)((int)&box3_2 + 16) && *(float *)((int)&box3 + 20) >= *(float *)((int)&box3_2 + 8) && *(float *)((int)&box3 + 8) <= *(float *)((int)&box3_2 + 20);
}

// DFMath::FindIntersection(EBox3 const&, EBox3 const&, EBox3&)
bool DFMath::FindIntersection_006963a0(const EBox3 &box3, const EBox3 &box3_2, int a2)
{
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
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (!DFMath::TestIntersection_00696300(box3, box3_2)) {
        return false;
    }
    v11 = *(float *)&box3;
    v5 = *(float *)&box3_2;
    if (v11 > v5) {
        v93 = v11;
    } else {
        v93 = v5;
    }
    *(float *)a2 = v93;
    v26 = *(float *)((int)&box3 + 4);
    v21 = *(float *)((int)&box3_2 + 4);
    if (v26 > v21) {
        v94 = v26;
    } else {
        v94 = v21;
    }
    *(float *)(a2 + 4) = v94;
    v39 = *(float *)((int)&box3 + 8);
    v28 = *(float *)((int)&box3_2 + 8);
    if (v39 > v28) {
        v113 = v39;
    } else {
        v113 = v28;
    }
    *(float *)(a2 + 8) = v113;
    v59 = *(float *)((int)&box3 + 12);
    v45 = *(float *)((int)&box3_2 + 12);
    if (v59 < v45) {
        v117 = v59;
    } else {
        v117 = v45;
    }
    *(float *)(a2 + 12) = v117;
    v83 = *(float *)((int)&box3 + 16);
    v70 = *(float *)((int)&box3_2 + 16);
    if (v83 < v70) {
        v153 = v83;
    } else {
        v153 = v70;
    }
    *(float *)(a2 + 16) = v153;
    v92 = *(float *)((int)&box3 + 20);
    v91 = *(float *)((int)&box3_2 + 20);
    if (v92 < v91) {
        v157 = v92;
    } else {
        v157 = v91;
    }
    *(float *)(a2 + 20) = v157;
    return true;
}

// DFMath::TestIntersection(EBox3 const&, ECylinder const&)
bool DFMath::TestIntersection_00696520(const EBox3 &box3, const ECylinder &cylinder)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (*(float *)((int)&cylinder + 4) > *(float *)((int)&box3 + 16) || *(float *)((int)&cylinder + 4) + *(float *)((int)&cylinder + 16) < *(float *)((int)&box3 + 4)) {
        return false;
    }
    v21 = (*(float *)&box3 + *(float *)((int)&box3 + 12)) * 0.5f;
    v28 = (*(float *)((int)&box3 + 8) + *(float *)((int)&box3 + 20)) * 0.5f;
    v5 = (*(float *)((int)&box3 + 12) - *(float *)&box3) * 0.5f;
    v11 = (*(float *)((int)&box3 + 20) - *(float *)((int)&box3 + 8)) * 0.5f;
    v45 = KD(*(float *)&cylinder) - v21;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v39 = v45;
    v59 = KD(*(float *)((int)&cylinder + 8)) - v28;
    *(int *)&v59 = *(int *)&v59 & 0x7fffffff;
    v26 = v59;
    if (v5 + *(float *)((int)&cylinder + 12) < v39 || v11 + *(float *)((int)&cylinder + 12) < v26) {
        return false;
    }
    v39 = v39 - v5;
    v26 = v26 - v11;
    if (v39 < 0.0f || v26 < 0.0f) {
        return true;
    }
    if (v39 * v39 + v26 * v26 > RetF(*(float *)((int)&cylinder + 12) * *(float *)((int)&cylinder + 12))) {
        return false;
    }
    return true;
}

// DFMath::TestIntersection(EBox3 const&, EFrustum const&)
bool DFMath::TestIntersection_00696690(const EBox3 &box3, const EFrustum &frustum)
{
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (!*(unsigned char *)&frustum) {
        return false;
    }
    if (!DFMath::TestIntersection_00696300(box3, *(const EBox3 *)((int)&frustum + 196))) {
        return false;
    }
    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        v28 = (int)&frustum + (v5 << 4) + 4;
        if (*(float *)(v28 + 8) >= 0.0f) {
            v39 = *(float *)((int)&box3 + 8);
        } else {
            v39 = *(float *)((int)&box3 + 20);
        }
        if (*(float *)(v28 + 4) >= 0.0f) {
            v45 = *(float *)((int)&box3 + 4);
        } else {
            v45 = *(float *)((int)&box3 + 16);
        }
        if (*(float *)v28 >= 0.0f) {
            v59 = *(float *)&box3;
        } else {
            v59 = *(float *)((int)&box3 + 12);
        }
        v26 = v59;
        v21 = v45;
        v11 = v39;
        if (((EVec3 *)v28)->Dot(*(const EVec3 *)&v26) + *(float *)(v28 + 12) > 0.0f) {
            return false;
        }
    }
    return true;
}

// DFMath::TestIntersection(ECylinder const&, ECylinder const&)
bool DFMath::TestIntersection_006967b0(const ECylinder &cylinder, const ECylinder &cylinder2)
{
    float v5;

    v5 = *(float *)((int)&cylinder + 12) + *(float *)((int)&cylinder2 + 12);
    if (Func_00401850((int)&cylinder, (int)&cylinder2) > v5 * v5) {
        return false;
    }
    if (*(float *)((int)&cylinder2 + 4) + *(float *)((int)&cylinder2 + 16) < *(float *)((int)&cylinder + 4) || *(float *)((int)&cylinder + 4) + *(float *)((int)&cylinder + 16) < *(float *)((int)&cylinder2 + 4)) {
        return false;
    }
    return true;
}

// DFMath::FindIntersection_Capsule_Edgevert(EFastSeg3 const&, EFastSeg3 const&, float, float&, float&)
int DFMath::FindIntersection_Capsule_Edgevert(const EFastSeg3 &fastSeg3, const EFastSeg3 &fastSeg3_2, float a2, int a3, int a4)
{
    float v236;
    float v232;
    int v227;
    S24 v223;
    float v198;
    float v194;
    float v190;
    S24 v148;
    float v144;
    S36 v140;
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
    float v117;
    float v113;
    float v94;
    float v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    S16 v5;

    *(char *)((char *)&v5 + 15) = 0;
    ((Unk *)((int)&fastSeg3_2 + 12))->Func_00401e20((int)&v5, (int)&fastSeg3_2);
    ((Unk *)((int)&fastSeg3 + 12))->Func_00401e20((int)&v21, (int)&fastSeg3);
    ((Unk *)&fastSeg3_2)->Func_00401e20((int)&v28, (int)&fastSeg3);
    v11 = Func_00696d00((int)&v5);
    v45 = Func_00696d00((int)&v28);
    v26 = Func_00696d00((int)&v21);
    v70 = Func_00696cc0((int)&v5, (int)&v28);
    v39 = Func_00696cc0((int)&v21, (int)&v28);
    v59 = Func_00696cc0((int)&v5, (int)&v21);
    v83 = v11 * v26 - v59 * v59;
    v144 = v83;
    *(int *)&v144 = *(int *)&v144 & 0x7fffffff;
    v236 = v11 * v26 * g_71d63c_f;
    if (v236 > v144) {
        v91 = -v70 / v11;
        ((Unk *)((Unk *)&v5)->Func_00401e80((int)&v96, -v91))->Func_00401e20((int)&v92, (int)&v28);
        v93 = ((Unk *)&v92)->Func_00413530();
        if (v93 > a2) {
            return 0;
        } else {
            v190 = v91;
            if (Bool((int)((unsigned int)0x3f800000 >= *(int *)&v190))) {
                *(float *)a3 = 0.0f;
                *(float *)a4 = v91;
                return 0x2000;
            } else {
                if (v39 < 0.0f) {
                    return 0;
                }
                if (v45 <= a2) {
                    *(float *)a3 = 0.0f;
                    return 0x1000;
                }
                v94 = 1.0f / v26;
                v113 = v39 * v94;
                v153 = a2 - v93;
                v194 = v94 * v153;
                __asm { fld v194
                fsqrt
                fstp v194 }
                v117 = v194;
                v157 = v113 - v117;
                if (v157 <= *(float *)a3) {
                    *(float *)a3 = v157;
                    return 0x1000;
                } else {
                    return 0;
                }
            }
        }
    } else {
        v34 = (v70 * v59 - v11 * v39) * g_703698_d;
        v38 = (v45 - a2) * v11 - v70 * v70;
        if (!Func_0069b960(v83, v34, v38, (int)&v19, (int)&v8)) {
            return 0;
        }
        if (v19 < v8) {
            v198 = v19;
            v19 = v8;
            v8 = v198;
        }
        if (v8 < 0.0f) {
            if (-v8 > v19) {
                return 0;
            }
            v8 = 0.0f;
        } else {
            if (v8 > *(float *)a3) {
                return 0;
            }
        }
        v227 = ((Unk *)((Unk *)&v21)->Func_00401e80((int)&v102, v8))->Func_00401e20((int)&v106, (int)&v28);
        v24 = ((EVec3 *)v227)->Dot(*(const EVec3 *)&v5) / v11;
        if (v24 > 1.0f) {
            return 0;
        } else {
            if (v24 >= 0.0f) {
                *(float *)a3 = v8;
                *(float *)a4 = v24;
                return 0x2000;
            } else {
                v85 = v39 * -2.0f;
                v80 = v45 - a2;
                if (!Func_0069b960(v26, v85, v80, (int)&v8, (int)&v19)) {
                    return 0;
                }
                if (v19 < v8) {
                    v232 = v19;
                    v19 = v8;
                    v8 = v232;
                }
                v43 = v19 - v8;
                if (v8 < 0.0f) {
                    if (v19 < 0.0f) {
                        return 0;
                    } else {
                        if (-v8 > v19) {
                            return 0;
                        }
                        v8 = 0.0f;
                    }
                } else {
                    if (v8 > *(float *)a3) {
                        return 0;
                    }
                }
                *(float *)a3 = v8;
                return 0x1000;
            }
        }
    }
}

float Func_00696cc0(int a0, int a1)
{
    float v5;

    v5 = *(float *)a0 * *(float *)a1 + *(float *)(a0 + 4) * *(float *)(a1 + 4) + *(float *)(a0 + 8) * *(float *)(a1 + 8);
    return v5;
}

float Func_00696d00(int a0)
{
    float v5;

    v5 = *(float *)a0 * *(float *)a0 + *(float *)(a0 + 4) * *(float *)(a0 + 4) + *(float *)(a0 + 8) * *(float *)(a0 + 8);
    return v5;
}

inline double Part_00696d40_1(int a100, int a101)
{
    return ((EVec3 *)a100)->Dot(*(const EVec3 *)a101) + *(float *)(a101 + 12);
}

// DFMath::FindIntersection(EFastSeg3 const&, float, ETri3 const&, EPlane const&, bool, float&, float&)
int DFMath::FindIntersection_00696d40(const EFastSeg3 &fastSeg3, float a1, const ETri3 &tri3, const EPlane &plane, bool a4, int a5, float &a6)
{
    S16 v38;
    S60 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    int v83;
    int v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v21 = 1.0f;
    Space<8>();
    v11 = Part_00696d40_1((int)&fastSeg3, (int)&plane);
    v28 = Part_00696d40_1((int)&fastSeg3 + 12, (int)&plane);
    if (a4 && v11 < 0.0f) {
        v11 = -v11;
        v28 = -v28;
        v21 = -1.0f;
    }
    v39 = v11 - v28;
    if (v39 <= g_71d63c_f) {
        return 0;
    }
    if (-a1 > v11) {
        return 0;
    } else {
        if (v11 < a1) {
            v26 = 0.0f;
        } else {
            v26 = v11 - a1;
            if (v26 > v39) {
                return 0;
            }
            v26 = v26 / v39;
        }
    }
    if (v26 > *(float *)a5) {
        return 0;
    }
    v83 = v26 > 0.0f ? ((Unk *)((Unk *)&fastSeg3)->Func_00475ea0((int)&v91, v26))->Func_00401e20((int)&v93, Func_004135c0((int)&v92, v21 * a1, (int)&plane)) : ((Unk *)&fastSeg3)->Func_00401e20((int)&v113, Func_004135c0((int)&v94, KD(v11 * v21), (int)&plane));
    *(S12 *)&v5 = *(S12 *)v83;
    if (((Unk *)&tri3)->Func_006977b0((int)&v5, (int)&plane, -1)) {
        *(float *)a5 = v26;
        return (v21 < 0.0f ? 1 : 0) | 0x3000;
    }
    v45 = 0;
    v59 = a1 * a1;
    *(S12 *)&v153 = *(S12 *)&tri3;
    ((Memb<36, S12> *)&v8)->Set(*(S12 *)((int)&tri3 + 12));
    v70 = DFMath::FindIntersection_Capsule_Edgevert(fastSeg3, *(const EFastSeg3 *)&v153, v59, *(float *)a5, a6);
    if (v70 != 0) {
        v45 = v70;
    }
    *(S12 *)&v8 = *(S12 *)((int)&tri3 + 12);
    ((Memb<12, S12> *)&v8)->Set(*(S12 *)((int)&tri3 + 24));
    v70 = DFMath::FindIntersection_Capsule_Edgevert(fastSeg3, *(const EFastSeg3 *)&v8, v59, *(float *)a5, a6);
    if (v70 != 0) {
        v45 = v70 | 1;
    }
    *(S12 *)&v24 = *(S12 *)((int)&tri3 + 24);
    ((Memb<12, S12> *)&v24)->Set(*(S12 *)&tri3);
    v70 = DFMath::FindIntersection_Capsule_Edgevert(fastSeg3, *(const EFastSeg3 *)&v24, v59, *(float *)a5, a6);
    if (v70 != 0) {
        v45 = v70 | 2;
    }
    return v45;
}

int Class_006970c0::Func_006970c0(int a0)
{
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = m_10;
    v28 = (int)this + 8;
    v26 = v39 * *(float *)v28;
    v21 = v39 * *(float *)(v28 + 4);
    v11 = v26;
    v5 = v21;
    v59 = v11 + m_0;
    v45 = v5 + m_4;
    *(float *)a0 = v59;
    *(float *)(a0 + 4) = v45;
    return a0;
}

int Class_006971f0::Func_006971f0(int a0, float a1)
{
    S48 v11;
    S60 v5;

    return (!SphereLineCollision((int)this, a0, a1) && !SphereLineCollision((int)this, a0 + 12, a1) && !SphereLineCollision((int)this, a0 + 24, a1) ? 0 : 1) + (!SphereLineCollision((int)this + 12, a0, a1) && !SphereLineCollision((int)this + 12, a0 + 12, a1) && !SphereLineCollision((int)this + 12, a0 + 24, a1) ? 0 : 1) + (!SphereLineCollision((int)this + 24, a0, a1) && !SphereLineCollision((int)this + 24, a0 + 12, a1) && !SphereLineCollision((int)this + 24, a0 + 24, a1) ? 0 : 1);
}

int Class_006976d0::Func_006976d0(int a0, int a1)
{
    S12 v91;
    S60 v83;
    float v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)((int)this + 12))->Func_00401e20((int)&v28, (int)this);
    ((Unk *)a1)->Func_00401e20((int)&v21, (int)this);
    ((Unk *)((int)this + 24))->Func_00401e20((int)&v26, (int)this);
    ((EVec3 *)&v28)->Cross((int)&v59, (int)&v26);
    ((EVec3 *)&v28)->Cross((int)&v5, (int)&v21);
    ((EVec3 *)&v21)->Cross((int)&v45, (int)&v26);
    v11 = 1.0f / ((EVec3 *)&v59)->Dot(*(const EVec3 *)&v59);
    v70 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v59) * v11;
    v39 = ((EVec3 *)&v5)->Dot(*(const EVec3 *)&v59) * v11;
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v39;
    return a0;
}

unsigned char Class_006977b0::Func_006977b0(int a0, int a1, int a2)
{
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    int v21;
    float v11;
    float v5;

        L_top:; switch (a2) {
        case 2:
            v21 = 0;
            v28 = 1;
            break;
        case 0:
            v21 = 1;
            v28 = 2;
            break;
        case 1:
            v21 = 2;
            v28 = 0;
            break;
        default:
            v39 = *(float *)(a1 + 4);
            *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
            v45 = v39;
            v59 = *(float *)a1;
            *(int *)&v59 = *(int *)&v59 & 0x7fffffff;
        a2 = (int)(v45 > v59);
        v70 = *(float *)(a1 + 8);
        *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
        v83 = v70;
        v91 = ((float *)a1)[a2];
        *(int *)&v91 = *(int *)&v91 & 0x7fffffff;
        a2 = v83 > v91 ? 2 : a2;
        goto L_top;
    }
    v5 = (((float *)a0)[v21] - ((float *)(int)this)[v21]) * (((float *)((int)this + 12))[v28] - ((float *)(int)this)[v28]) + (((float *)a0)[v28] - ((float *)(int)this)[v28]) * (((float *)(int)this)[v21] - ((float *)((int)this + 12))[v21]);
    v11 = (((float *)a0)[v21] - ((float *)((int)this + 12))[v21]) * (((float *)((int)this + 24))[v28] - ((float *)((int)this + 12))[v28]) + (((float *)a0)[v28] - ((float *)((int)this + 12))[v28]) * (((float *)((int)this + 12))[v21] - ((float *)((int)this + 24))[v21]);
    v26 = (((float *)a0)[v21] - ((float *)((int)this + 24))[v21]) * (((float *)(int)this)[v28] - ((float *)((int)this + 24))[v28]) + (((float *)a0)[v28] - ((float *)((int)this + 24))[v28]) * (((float *)((int)this + 24))[v21] - ((float *)(int)this)[v21]);
    return (v5 <= 0.0f && v11 <= 0.0f && v26 <= 0.0f) || (v5 >= 0.0f && v11 >= 0.0f && v26 >= 0.0f) ? 1 : 0;
}

int Class_00697c10::Func_00697c10(int a0, int a1)
{
    S16 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    float v113;
    float v94;
    int v93;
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

    v93 = (int)this + 8;
    v92 = KD(*(float *)v93) - m_0;
    v91 = KD(*(float *)(v93 + 4)) - m_4;
    v83 = v92;
    v70 = v91;
    v117 = (int)this + 16;
    v113 = KD(*(float *)v117) - m_0;
    v94 = KD(*(float *)(v117 + 4)) - m_4;
    v45 = v113;
    v39 = v94;
    v157 = KD(*(float *)a1) - m_0;
    v153 = KD(*(float *)(a1 + 4)) - m_4;
    v11 = v157;
    v5 = v153;
    v59 = KD(v83 * v39) - v45 * v70;
    v21 = Func_00401640(1.0f, v59);
    v8 = v83 * v5 - v70 * v11;
    v19 = v21 * RetF(KD(v11 * v39) - v5 * v45);
    v28 = v19;
    v26 = v21 * v8;
    ((Unk *)&v28)->Func_00697db0(a0);
    return a0;
}
