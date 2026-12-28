// First pass, Matrix.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_793528_c;
extern double g_703698_d;
extern double g_795308_d;
extern float g_71d65c_f;
extern float g_71d67c_f;
extern float g_7934a0_f;
extern float g_7934a4_f;
extern float g_7934a8_f;
extern float g_7934ac_f;
extern float g_7934b0_f;
extern float g_7934b4_f;
extern float g_7934b8_f;
extern float g_7934bc_f;
extern float g_7934c0_f;
extern float g_7934c4_f;
extern float g_7934c8_f;
extern float g_7934cc_f;
extern float g_7934d0_f;
extern float g_7934d4_f;
extern float g_7934d8_f;
extern float g_7934dc_f;
extern float g_7934e0_f;
extern float g_7934e4_f;
extern float g_7934e8_f;
extern float g_7934ec_f;
extern float g_7934f0_f;
extern float g_7934f4_f;
extern float g_7934f8_f;
extern float g_7934fc_f;
extern int g_793500;
extern unsigned char g_793520_b;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00413190(int, int);
    int Func_00413250(int, int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00433b50(int, int);
    int Func_004d4f50(int, int);
    int Func_00697db0(int);
    int Func_00697e60(int);
    int Func_00697ee0();
    int Func_006992b0();
    void Func_00699cd0(int, int);
    int Func_00699d90(int);
    void Func_00699fb0(int, int, int);
    void Func_0069a4a0(int, float, int, int);
    int Func_0069a980(int, int);
    int Func_0069ac00(int, int);
    void Func_0069b070(int);
    bool Func_0069b4c0(int);
    int Func_0069b570(int, int);
    int Func_0069b6d0(int, int);
    int Func_0069b780(int, int);
    int Func_0069b800(int, int);
    void Func_0069b880();
    int Func_0069b910();
    void Func_0069b940();
    float Func_0069ba10();
    float Func_0069ba40();
    int Func_0069ba90(int);
    int Func_0069bb70(int);
    int Func_0069bbe0(int, int);
    int Func_0069bc40(int, int);
    int Func_0069bd30(int);
    int Func_0069bd70(int);
    int Func_0069bdb0(int);
    int Func_0069bde0(int);
    int Func_0069f400(int);
    int Func_0069f650(int);
    int Func_0069f6e0(int);
};

int Func_004135c0(int, float, int);
float Func_0042e1e0(float);
float Func_0042e260(float, float);
float Func_004649b0(float);
int Func_00692140(int, float);
int Func_00692300(int, int);
void Func_00698880();
int Func_00698880(int, int, int, int);
void Func_00699b00(int, float, int, int);
void Func_0069b950();
int Func_0069b950(int);
int Func_0069b960(float, float, float, int, int);
float Func_0069be00(int, int, int);
int Func_0069bf40(int, int, int, int);
float Func_0069bf90(int, int);
int Func_0069bfc0(int, int, int);
int Func_0069c190(int, int, int, float, unsigned char);
int Func_0069c390(int, int, int, float, unsigned char);
int Func_0069c5b0(int, float, float, float, float);
float Func_0069c6c0(float, float);
int Func_0069c6e0(int, int, int);
int Func_0069c750(int, int, int);
int Func_0069c830(int, int, int);
float NormalizeAngle(float);

class Class_00413250 : public Unk {
public:
    void Func_00699cd0(int a0, int a1);

    S12 m_0;
};

class Class_00418a10 : public Unk {
public:
    int Func_0069bc40(int a0, int a1);
};

class Class_00697db0 : public Unk {
public:
    int Func_00697db0(int a0);

    float m_0;
    float m_4;
};

class Class_00697e60 : public Unk {
public:
    int Func_00697e60(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699d90 : public Unk {
public:
    int Func_00699d90(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00699fb0 : public Unk {
public:
    void Func_00699fb0(int a0, int a1, int a2);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_0069a4a0 : public Unk {
public:
    void Func_0069a4a0(int a0, float a1, int a2, int a3);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_0069a980 : public Unk {
public:
    int Func_0069a980(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_0069ac00 : public Unk {
public:
    int Func_0069ac00(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_0069b070 : public Unk {
public:
    void Func_0069b070(int a0);

    S12 m_0;
};

class Class_0069b4c0 : public Unk {
public:
    bool Func_0069b4c0(int a0);

    char pad0[0xc];
    float m_c;
};

class Class_0069b570 : public Unk {
public:
    int Func_0069b570(int a0, int a1);

    char pad0[0xc];
    float m_c;
};

class Class_0069b6d0 : public Unk {
public:
    int Func_0069b6d0(int a0, int a1);
    int Func_0069b800(int a0, int a1);

    S8 m_0;
    S8 m_8;
};

class Class_0069b780 : public Unk {
public:
    int Func_0069b780(int a0, int a1);

    float m_0;
    float m_4;
};

class Class_0069b880 : public Unk {
public:
    void Func_0069b880();
    int Func_0069b910();
    void Func_0069b940();
};

class Class_0069ba10 : public Unk {
public:
    float Func_0069ba10();

    float m_0;
    char pad4[0x4];
    float m_8;
};

class Class_0069ba40 : public Unk {
public:
    float Func_0069ba40();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0069ba90 : public Unk {
public:
    int Func_0069ba90(int a0);

    S12 m_0;
};

class Class_0069bb70 : public Unk {
public:
    int Func_0069bb70(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0069bbe0 : public Unk {
public:
    int Func_0069bbe0(int a0, int a1);
};

class Class_0069bd30 : public Unk {
public:
    int Func_0069bd30(int a0);
};

class Class_0069bd70 : public Unk {
public:
    int Func_0069bd70(int a0);

    S16 m_0;
};

class Class_0069bdb0 : public Unk {
public:
    int Func_0069bdb0(int a0);
};

class Class_0069bde0 : public Unk {
public:
    int Func_0069bde0(int a0);
};

class EMat2 : public Unk {
public:
    int GetEigenStuff(float *a0, EVec2 *vec2);
    void CovarianceTranslateToLocal(const EVec2 &vec2);
    void CovarianceTranslateFromLocal(const EVec2 &vec2);
};

class EMat3 : public Unk {
public:
    int GetEigenStuff(float *a0, EVec3 *vec3);
    void CovarianceTranslateToLocal(const EVec3 &vec3);
    void CovarianceTranslateFromLocal(const EVec3 &vec3);
};

class EMat4 : public Unk {
public:
    int GetEigenStuff(float *a0, EVec4 *vec4);
    void CovarianceTranslateToLocal(const EVec4 &vec4);
    void CovarianceTranslateFromLocal(const EVec4 &vec4);
};

class EQuat : public Unk {
public:
    int ToEuler(int);
};

class ERand : public Unk {
public:
    int rand();
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class Eigen : public Unk {
public:
    void Destruct();
    static void Tridiagonal2(int a0, int a1, int a2);
    static void Tridiagonal3(int a0, int a1, int a2);
    static void Tridiagonal4(int a0, int a1, int a2);
    static void DecreasingSort(int a0, float *a1, float **a2);
    static void IncreasingSort(int a0, float *a1, float **a2);
    void SetMatrix(float **a0);
    bool EigenStuff2();
    bool EigenStuff3();
    bool EigenStuff4();
    bool EigenStuffN();
    bool EigenStuff();
    void DecrSortEigenStuff2();
    void DecrSortEigenStuff3();
    void DecrSortEigenStuff4();
    void DecrSortEigenStuffN();
    void DecrSortEigenStuff();
    void IncrSortEigenStuff2();
    void IncrSortEigenStuff3();
    void IncrSortEigenStuff4();
    void IncrSortEigenStuffN();
    void IncrSortEigenStuff();
    static int DecreasingSort(int, int, int);
    static int IncreasingSort(int, int, int);
    static bool QLAlgorithm(int, float *, float *, float **);
    static int Tridiagonal2(float **, float *, float *);
    static int Tridiagonal3(float **, float *, float *);
    static int Tridiagonal4(float **, float *, float *);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

int Class_00697db0::Func_00697db0(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_4;
    v5 = 1.0f - m_0;
    if (v11 > v5) {
        v21 = v5;
        goto L_697e04;
    }
    if (v11 < K(0.0f)) {
        v21 = 0.0f;
        goto L_697e04;
    }
    v21 = v11;
    L_697e04:;
    v26 = m_0;
    if (v26 > K(1.0f)) {
        v28 = 1.0f;
        goto L_697e40;
    }
    if (v26 < K(0.0f)) {
        v28 = 0.0f;
        goto L_697e40;
    }
    v28 = v26;
    L_697e40:;
    *(float *)a0 = v28;
    *(float *)(a0 + 4) = v21;
    return a0;
}

int Class_00697e60::Func_00697e60(int a0)
{
    int v5;

    m_0 = a0;
    m_4 = (int)this + 80;
    v5 = 0;
    for (; v5 < m_0; v5 = v5 + 1) {
        ((int *)m_4)[v5] = (int)this + (v5 << 4) + 16;
    }
    m_8 = (int)this + 96;
    m_c = (int)this + 112;
    return (int)this;
}

// Eigen::~Eigen()
void Eigen::Destruct()
{
}

// Eigen::Tridiagonal2(float**, float*, float*)
void Eigen::Tridiagonal2(int a0, int a1, int a2)
{
    *(float *)a1 = *(float *)*(int *)a0;
    *(float *)(a1 + 4) = *(float *)(*(int *)(a0 + 4) + 4);
    *(float *)a2 = *(float *)(*(int *)a0 + 4);
    *(float *)(a2 + 4) = 0.0f;
    *(float *)*(int *)a0 = 1.0f;
    *(float *)(*(int *)a0 + 4) = 0.0f;
    *(float *)*(int *)(a0 + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 4) + 4) = 1.0f;
}

// Eigen::Tridiagonal3(float**, float*, float*)
void Eigen::Tridiagonal3(int a0, int a1, int a2)
{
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

    v11 = *(float *)*(int *)a0;
    v26 = *(float *)(*(int *)a0 + 4);
    v39 = *(float *)(*(int *)a0 + 8);
    v21 = *(float *)(*(int *)(a0 + 4) + 4);
    v28 = *(float *)(*(int *)(a0 + 4) + 8);
    v5 = *(float *)(*(int *)(a0 + 8) + 8);
    *(float *)a1 = v11;
    *(float *)(a2 + 8) = 0.0f;
    if (v39 != 0.0f) {
        v83 = v39 * v39 + v26 * v26;
        v91 = sqrt(v83);
        v45 = v91;
        v70 = 1.0f / v45;
        v26 = v26 * v70;
        v39 = v39 * v70;
        v59 = v26 * g_703698_d * v28 + (v5 - v21) * v39;
        *(float *)(a1 + 4) = v39 * v59 + v21;
        *(float *)(a1 + 8) = v5 - v39 * v59;
        *(float *)a2 = v45;
        *(float *)(a2 + 4) = v28 - v26 * v59;
        *(float *)*(int *)a0 = 1.0f;
        *(float *)(*(int *)a0 + 4) = 0.0f;
        *(float *)(*(int *)a0 + 8) = 0.0f;
        *(float *)*(int *)(a0 + 4) = 0.0f;
        *(float *)(*(int *)(a0 + 4) + 4) = v26;
        *(float *)(*(int *)(a0 + 4) + 8) = v39;
        *(float *)*(int *)(a0 + 8) = 0.0f;
        *(float *)(*(int *)(a0 + 8) + 4) = v39;
        *(float *)(*(int *)(a0 + 8) + 8) = -v26;
        return;
    }
    *(float *)(a1 + 4) = v21;
    *(float *)(a1 + 8) = v5;
    *(float *)a2 = v26;
    *(float *)(a2 + 4) = v28;
    *(float *)*(int *)a0 = 1.0f;
    *(float *)(*(int *)a0 + 4) = 0.0f;
    *(float *)(*(int *)a0 + 8) = 0.0f;
    *(float *)*(int *)(a0 + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 4) + 4) = 1.0f;
    *(float *)(*(int *)(a0 + 4) + 8) = 0.0f;
    *(float *)*(int *)(a0 + 8) = 0.0f;
    *(float *)(*(int *)(a0 + 8) + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 8) + 8) = 1.0f;
}

// Eigen::Tridiagonal4(float**, float*, float*)
void Eigen::Tridiagonal4(int a0, int a1, int a2)
{
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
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

    v39 = *(float *)*(int *)a0;
    v70 = *(float *)(*(int *)a0 + 4);
    v91 = *(float *)(*(int *)a0 + 8);
    v21 = *(float *)(*(int *)a0 + 12);
    v59 = *(float *)(*(int *)(a0 + 4) + 4);
    v83 = *(float *)(*(int *)(a0 + 4) + 8);
    v11 = *(float *)(*(int *)(a0 + 4) + 12);
    v5 = *(float *)(*(int *)(a0 + 8) + 8);
    v28 = *(float *)(*(int *)(a0 + 8) + 12);
    v45 = *(float *)(*(int *)(a0 + 12) + 12);
    *(float *)a1 = v39;
    *(float *)(a2 + 12) = 0.0f;
    *(float *)*(int *)a0 = 1.0f;
    *(float *)(*(int *)a0 + 4) = 0.0f;
    *(float *)(*(int *)a0 + 8) = 0.0f;
    *(float *)(*(int *)a0 + 12) = 0.0f;
    *(float *)*(int *)(a0 + 4) = 0.0f;
    *(float *)*(int *)(a0 + 8) = 0.0f;
    *(float *)*(int *)(a0 + 12) = 0.0f;
    if (v91 != 0.0f || v21 != 0.0f) {
        v96 = v21 * v21 + (v91 * v91 + v70 * v70);
        v102 = sqrt(v96);
        v26 = v102;
        v92 = 1.0f / v26;
        v157 = v70 * v92;
        v19 = v91 * v92;
        v8 = v21 * v92;
        *(float *)a2 = v26;
        v43 = v59 * v157 + v83 * v19 + v11 * v8;
        v113 = v83 * v157 + v5 * v19 + v28 * v8;
        v117 = v11 * v157 + v28 * v19 + v45 * v8;
        *(float *)(a1 + 4) = v157 * v43 + v19 * v113 + v8 * v117;
        v38 = v19 * v117 - v8 * v113;
        v94 = v8 * v43 - v157 * v117;
        v93 = v157 * v113 - v19 * v43;
        v106 = v93 * v93 + (v94 * v94 + v38 * v38);
        v140 = sqrt(v106);
        v26 = v140;
        if (v26 > 0.0f) {
            v92 = 1.0f / v26;
            v38 = v38 * v92;
            v94 = v94 * v92;
            v93 = v93 * v92;
            v24 = v94 * v8 - v93 * v19;
            v34 = v93 * v157 - v38 * v8;
            v153 = v38 * v19 - v94 * v157;
            v43 = v24 * v59 + v34 * v83 + v153 * v11;
            v113 = v24 * v83 + v34 * v5 + v153 * v28;
            v117 = v24 * v11 + v34 * v28 + v153 * v45;
            *(float *)(a2 + 4) = v157 * v43 + v19 * v113 + v8 * v117;
            *(float *)(a1 + 8) = v24 * v43 + v34 * v113 + v153 * v117;
            *(float *)(a2 + 8) = v38 * v43 + v94 * v113 + v93 * v117;
            v43 = v38 * v59 + v94 * v83 + v93 * v11;
            v113 = v38 * v83 + v94 * v5 + v93 * v28;
            v117 = v38 * v11 + v94 * v28 + v93 * v45;
            *(float *)(a1 + 12) = v38 * v43 + v94 * v113 + v93 * v117;
        } else {
            *(float *)(a2 + 4) = 0.0f;
            v26 = v19 * v19 + v8 * v8;
            if (v26 > 0.0f) {
                v92 = 1.0f / v26;
                v80 = v157 - 1.0f;
                v24 = -v19;
                v34 = 1.0f + v80 * v19 * v19 * v92;
                v153 = v80 * v19 * v8 * v92;
                v38 = -v8;
                v94 = v153;
                v93 = 1.0f + v80 * v8 * v8 * v92;
                v43 = v24 * v59 + v34 * v83 + v153 * v11;
                v113 = v24 * v83 + v34 * v5 + v153 * v28;
                v117 = v24 * v11 + v34 * v28 + v153 * v45;
                *(float *)(a1 + 8) = v24 * v43 + v34 * v113 + v153 * v117;
                *(float *)(a2 + 8) = v38 * v43 + v94 * v113 + v93 * v117;
                v43 = v38 * v59 + v94 * v83 + v93 * v11;
                v113 = v38 * v83 + v94 * v5 + v93 * v28;
                v117 = v38 * v11 + v94 * v28 + v93 * v45;
                *(float *)(a1 + 12) = v38 * v43 + v94 * v113 + v93 * v117;
            } else {
                v24 = 0.0f;
                v34 = 1.0f;
                v153 = 0.0f;
                v38 = 0.0f;
                v94 = 0.0f;
                v93 = 1.0f;
                *(float *)(a1 + 8) = v5;
                *(float *)(a1 + 12) = v45;
                *(float *)(a2 + 8) = v28;
            }
        }
        *(float *)(*(int *)(a0 + 4) + 4) = v157;
        *(float *)(*(int *)(a0 + 4) + 8) = v24;
        *(float *)(*(int *)(a0 + 4) + 12) = v38;
        *(float *)(*(int *)(a0 + 8) + 4) = v19;
        *(float *)(*(int *)(a0 + 8) + 8) = v34;
        *(float *)(*(int *)(a0 + 8) + 12) = v94;
        *(float *)(*(int *)(a0 + 12) + 4) = v8;
        *(float *)(*(int *)(a0 + 12) + 8) = v153;
        *(float *)(*(int *)(a0 + 12) + 12) = v93;
        return;
    }
    *(float *)(a1 + 4) = v59;
    *(float *)a2 = v70;
    *(float *)(*(int *)(a0 + 4) + 4) = 1.0f;
    *(float *)(*(int *)(a0 + 8) + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 12) + 4) = 0.0f;
    if (v11 != 0.0f) {
        v144 = v11 * v11 + v83 * v83;
        v148 = sqrt(v144);
        v26 = v148;
        v92 = 1.0f / v26;
        v83 = v83 * v92;
        v11 = v11 * v92;
        v85 = v83 * g_703698_d * v28 + (v45 - v5) * v11;
        *(float *)(a1 + 8) = v11 * v85 + v5;
        *(float *)(a1 + 12) = v45 - v11 * v85;
        *(float *)(a2 + 4) = v26;
        *(float *)(a2 + 8) = v28 - v83 * v85;
        *(float *)(*(int *)(a0 + 4) + 8) = 0.0f;
        *(float *)(*(int *)(a0 + 4) + 12) = 0.0f;
        *(float *)(*(int *)(a0 + 8) + 8) = v83;
        *(float *)(*(int *)(a0 + 8) + 12) = v11;
        *(float *)(*(int *)(a0 + 12) + 8) = v11;
        *(float *)(*(int *)(a0 + 12) + 12) = -v83;
        return;
    }
    *(float *)(a1 + 8) = v5;
    *(float *)(a1 + 12) = v45;
    *(float *)(a2 + 4) = v83;
    *(float *)(a2 + 8) = v28;
    *(float *)(*(int *)(a0 + 4) + 8) = 0.0f;
    *(float *)(*(int *)(a0 + 4) + 12) = 0.0f;
    *(float *)(*(int *)(a0 + 8) + 8) = 1.0f;
    *(float *)(*(int *)(a0 + 8) + 12) = 0.0f;
    *(float *)(*(int *)(a0 + 12) + 8) = 0.0f;
    *(float *)(*(int *)(a0 + 12) + 12) = 1.0f;
}

void Func_00698880()
{
}

// Eigen::DecreasingSort(int, float*, float**)
void Eigen::DecreasingSort(int a0, float *a1, float **a2)
{
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 <= a0 - 2; v11 = v11 + 1) {
        v5 = v11;
        v21 = ((float *)a1)[v5];
        v26 = v11 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            if (((float *)a1)[v26] > v21) {
                v5 = v26;
                v21 = ((float *)a1)[v5];
            }
        }
        if (v5 != v11) {
            ((float *)a1)[v5] = ((float *)a1)[v11];
            ((float *)a1)[v11] = v21;
            v26 = 0;
            for (; v26 < a0; v26 = v26 + 1) {
                v28 = ((float *)((int *)a2)[v26])[v11];
                ((float *)((int *)a2)[v26])[v11] = ((float *)((int *)a2)[v26])[v5];
                ((float *)((int *)a2)[v26])[v5] = v28;
            }
        }
    }
}

// Eigen::IncreasingSort(int, float*, float**)
void Eigen::IncreasingSort(int a0, float *a1, float **a2)
{
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 <= a0 - 2; v11 = v11 + 1) {
        v5 = v11;
        v21 = ((float *)a1)[v5];
        v26 = v11 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            if (((float *)a1)[v26] < v21) {
                v5 = v26;
                v21 = ((float *)a1)[v5];
            }
        }
        if (v5 != v11) {
            ((float *)a1)[v5] = ((float *)a1)[v11];
            ((float *)a1)[v11] = v21;
            v26 = 0;
            for (; v26 < a0; v26 = v26 + 1) {
                v28 = ((float *)((int *)a2)[v26])[v11];
                ((float *)((int *)a2)[v26])[v11] = ((float *)((int *)a2)[v26])[v5];
                ((float *)((int *)a2)[v26])[v5] = v28;
            }
        }
    }
}

// Eigen::SetMatrix(float**)
void Eigen::SetMatrix(float **a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_0; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < m_0; v11 = v11 + 1) {
            ((float *)((int *)m_4)[v5])[v11] = ((float *)((int *)a0)[v5])[v11];
        }
    }
}

// Eigen::EigenStuff2()
bool Eigen::EigenStuff2()
{
    Eigen::Tridiagonal2((float **)(m_4), (float *)(m_8), (float *)(m_c));
    return Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
}

// Eigen::EigenStuff3()
bool Eigen::EigenStuff3()
{
    Eigen::Tridiagonal3((float **)(m_4), (float *)(m_8), (float *)(m_c));
    return Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
}

// Eigen::EigenStuff4()
bool Eigen::EigenStuff4()
{
    Eigen::Tridiagonal4((float **)(m_4), (float *)(m_8), (float *)(m_c));
    return Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
}

// Eigen::EigenStuffN()
bool Eigen::EigenStuffN()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    return Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
}

// Eigen::EigenStuff()
bool Eigen::EigenStuff()
{
    switch (m_0) {
    case 2:
        Eigen::Tridiagonal2((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    case 3:
        Eigen::Tridiagonal3((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    case 4:
        Eigen::Tridiagonal4((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    return Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
}

// Eigen::DecrSortEigenStuff2()
void Eigen::DecrSortEigenStuff2()
{
    Eigen::Tridiagonal2((float **)(m_4), (float *)(m_8), (float *)(m_c));
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::DecreasingSort(m_0, m_8, m_4);
}

// Eigen::DecrSortEigenStuff3()
void Eigen::DecrSortEigenStuff3()
{
    Eigen::Tridiagonal3((float **)(m_4), (float *)(m_8), (float *)(m_c));
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::DecreasingSort(m_0, m_8, m_4);
}

// Eigen::DecrSortEigenStuff4()
void Eigen::DecrSortEigenStuff4()
{
    Eigen::Tridiagonal4((float **)(m_4), (float *)(m_8), (float *)(m_c));
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::DecreasingSort(m_0, m_8, m_4);
}

// Eigen::DecrSortEigenStuffN()
void Eigen::DecrSortEigenStuffN()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::DecreasingSort(m_0, m_8, m_4);
}

// Eigen::DecrSortEigenStuff()
void Eigen::DecrSortEigenStuff()
{
    switch (m_0) {
    case 2:
        Eigen::Tridiagonal2((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    case 3:
        Eigen::Tridiagonal3((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    case 4:
        Eigen::Tridiagonal4((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::DecreasingSort(m_0, m_8, m_4);
}

// Eigen::IncrSortEigenStuff2()
void Eigen::IncrSortEigenStuff2()
{
    Eigen::Tridiagonal2((float **)(m_4), (float *)(m_8), (float *)(m_c));
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::IncreasingSort(m_0, m_8, m_4);
}

// Eigen::IncrSortEigenStuff3()
void Eigen::IncrSortEigenStuff3()
{
    Eigen::Tridiagonal3((float **)(m_4), (float *)(m_8), (float *)(m_c));
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::IncreasingSort(m_0, m_8, m_4);
}

// Eigen::IncrSortEigenStuff4()
void Eigen::IncrSortEigenStuff4()
{
    Eigen::Tridiagonal4((float **)(m_4), (float *)(m_8), (float *)(m_c));
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::IncreasingSort(m_0, m_8, m_4);
}

// Eigen::IncrSortEigenStuffN()
void Eigen::IncrSortEigenStuffN()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::IncreasingSort(m_0, m_8, m_4);
}

// Eigen::IncrSortEigenStuff()
void Eigen::IncrSortEigenStuff()
{
    switch (m_0) {
    case 2:
        Eigen::Tridiagonal2((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    case 3:
        Eigen::Tridiagonal3((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    case 4:
        Eigen::Tridiagonal4((float **)(m_4), (float *)(m_8), (float *)(m_c));
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    Eigen::QLAlgorithm(m_0, (float *)(m_8), (float *)(m_c), (float **)(m_4));
    Eigen::IncreasingSort(m_0, m_8, m_4);
}

// EMat2::GetEigenStuff(float*, EVec2*) const
int EMat2::GetEigenStuff(float *a0, EVec2 *vec2)
{
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S56 v11;
    S60 v5;

    ((Unk *)&v28)->Func_00697e60(2);
    v39 = 0;
    for (; v39 < 2; v39 = v39 + 1) {
        v45 = 0;
        for (; v45 < 2; v45 = v45 + 1) {
            ((float *)*(int *)Elem<8, 4>((int)&v39, v45))[v39] = ((float *)((int)this + v39 * 8))[v45];
        }
    }
    ((Unk *)&v28)->Func_006992b0();  // Eigen::DecrSortEigenStuff()
    v59 = 0;
    for (; v59 < 2; v59 = v59 + 1) {
        v83 = *(float *)IxB<8, 4>((int)&v28, v59);
        ((float *)a0)[v59] = K(0.0f) > v83 ? 0.0f : v83;
        v70 = 0;
        for (; v70 < 2; v70 = v70 + 1) {
            v91 = ((float *)*(int *)Elem<8, 4>((int)&v39, v70))[v59];
            ((float *)((int)vec2 + v59 * 8))[v70] = v91;
        }
    }
    return ((Unk *)&v28)->Func_00697ee0();  // Eigen::~Eigen()
}

// EMat3::GetEigenStuff(float*, EVec3*) const
int EMat3::GetEigenStuff(float *a0, EVec3 *vec3)
{
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S56 v11;
    S60 v5;

    ((Unk *)&v28)->Func_00697e60(3);
    v39 = 0;
    for (; v39 < 3; v39 = v39 + 1) {
        v45 = 0;
        for (; v45 < 3; v45 = v45 + 1) {
            ((float *)*(int *)IxB<8, 4>((int)&v39, v45))[v39] = ((float *)(v39 * 12 + (int)this))[v45];
        }
    }
    ((Unk *)&v28)->Func_006992b0();  // Eigen::DecrSortEigenStuff()
    v59 = 0;
    for (; v59 < 3; v59 = v59 + 1) {
        v83 = *(float *)IxB<8, 4>((int)&v28, v59);
        ((float *)a0)[v59] = K(0.0f) > v83 ? 0.0f : v83;
        v70 = 0;
        for (; v70 < 3; v70 = v70 + 1) {
            v91 = ((float *)*(int *)Elem<8, 4>((int)&v39, v70))[v59];
            ((float *)(v59 * 12 + (int)vec3))[v70] = v91;
        }
    }
    return ((Unk *)&v28)->Func_00697ee0();  // Eigen::~Eigen()
}

// EMat4::GetEigenStuff(float*, EVec4*) const
int EMat4::GetEigenStuff(float *a0, EVec4 *vec4)
{
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S56 v11;
    S60 v5;

    ((Unk *)&v28)->Func_00697e60(4);
    v39 = 0;
    for (; v39 < 4; v39 = v39 + 1) {
        v45 = 0;
        for (; v45 < 4; v45 = v45 + 1) {
            ((float *)*(int *)IxB<8, 4>((int)&v39, v45))[v39] = ((float *)((v39 << 4) + (int)this))[v45];
        }
    }
    ((Unk *)&v28)->Func_006992b0();  // Eigen::DecrSortEigenStuff()
    v59 = 0;
    for (; v59 < 4; v59 = v59 + 1) {
        v83 = *(float *)IxB<8, 4>((int)&v28, v59);
        ((float *)a0)[v59] = K(0.0f) > v83 ? 0.0f : v83;
        v70 = 0;
        for (; v70 < 4; v70 = v70 + 1) {
            v91 = ((float *)*(int *)Elem<8, 4>((int)&v39, v70))[v59];
            ((float *)((v59 << 4) + (int)vec4))[v70] = v91;
        }
    }
    return ((Unk *)&v28)->Func_00697ee0();  // Eigen::~Eigen()
}

// EMat2::CovarianceTranslateToLocal(EVec2 const&)
void EMat2::CovarianceTranslateToLocal(const EVec2 &vec2)
{
    S8 v5;

    Func_00699b00(2, -1.0f, (int)&vec2, (int)this);
}

void Func_00699b00(int a0, float a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < a0; v5 = v5 + 1) {
        ((float *)a3)[v5 * a0 + v5] = ((float *)a3)[K(v5 * a0 + v5)] + ((float *)a2)[v5] * ((float *)a2)[v5] * a1;
        v11 = v5 + 1;
        for (; v11 < a0; v11 = v11 + 1) {
            ((float *)a3)[v5 * a0 + v11] = ((float *)a3)[v5 * a0 + v11] + ((float *)a2)[v5] * ((float *)a2)[v11] * a1;
            ((float *)a3)[v11 * a0 + v5] = ((float *)a3)[v5 * a0 + v11];
        }
    }
}

// EMat3::CovarianceTranslateToLocal(EVec3 const&)
void EMat3::CovarianceTranslateToLocal(const EVec3 &vec3)
{
    S8 v5;

    Func_00699b00(3, -1.0f, (int)&vec3, (int)this);
}

// EMat4::CovarianceTranslateToLocal(EVec4 const&)
void EMat4::CovarianceTranslateToLocal(const EVec4 &vec4)
{
    S8 v5;

    Func_00699b00(4, -1.0f, (int)&vec4, (int)this);
}

// EMat2::CovarianceTranslateFromLocal(EVec2 const&)
void EMat2::CovarianceTranslateFromLocal(const EVec2 &vec2)
{
    S8 v5;

    Func_00699b00(2, 1.0f, (int)&vec2, (int)this);
}

// EMat3::CovarianceTranslateFromLocal(EVec3 const&)
void EMat3::CovarianceTranslateFromLocal(const EVec3 &vec3)
{
    S8 v5;

    Func_00699b00(3, 1.0f, (int)&vec3, (int)this);
}

// EMat4::CovarianceTranslateFromLocal(EVec4 const&)
void EMat4::CovarianceTranslateFromLocal(const EVec4 &vec4)
{
    S8 v5;

    Func_00699b00(4, 1.0f, (int)&vec4, (int)this);
}

void Class_00413250::Func_00699cd0(int a0, int a1)
{
    S12 v28;
    S60 v26;
    S12 v21;
    S12 v11;
    int v5;

    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a0;
    v5 = 1;
    for (; v5 < a1; v5 = v5 + 1) {
        m_0 = *(S12 *)Func_00413250((int)&v11, v5 * 12 + a0);
        *(S12 *)((int)this + 12) = *(S12 *)((Unk *)((int)this + 12))->Func_00413190((int)&v21, v5 * 12 + a0);
    }
}

int Class_00699d90::Func_00699d90(int a0)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = KD(m_c) - *(float *)a0;
    if ((unsigned char)((float)(v5 * v5) <= (float)(g_71d65c_f * g_71d65c_f) ? 1 : 0)) {
        return 0;
    }
    v11 = KD(m_0) - *(float *)(a0 + 12);
    if ((unsigned char)((float)(v11 * v11) <= (float)(g_71d65c_f * g_71d65c_f) ? 1 : 0)) {
        return 1;
    }
    v21 = KD(m_10) - *(float *)(a0 + 4);
    if ((unsigned char)((float)(v21 * v21) <= (float)(g_71d65c_f * g_71d65c_f) ? 1 : 0)) {
        return 2;
    }
    v26 = RetF(m_4 - *(float *)(a0 + 16));
    if ((unsigned char)((float)(v26 * v26) <= (float)(g_71d65c_f * g_71d65c_f) ? 1 : 0)) {
        return 3;
    }
    v28 = KD(m_14) - *(float *)(a0 + 8);
    if ((unsigned char)((float)(v28 * v28) <= (float)(g_71d65c_f * g_71d65c_f) ? 1 : 0)) {
        return 4;
    }
    v39 = KD(m_8 - *(float *)(a0 + 20));
    if ((unsigned char)((float)(v39 * v39) <= (float)(g_71d65c_f * g_71d65c_f) ? 1 : 0)) {
        return 5;
    }
    return -1;
}

void Class_00699fb0::Func_00699fb0(int a0, int a1, int a2)
{
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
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
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;
    float v208;
    float v204;
    float v200;
    float v179;
    float v175;
    float v171;
    float v168;
    float v164;
    float v160;
    float v126;
    float v122;
    float v82;
    float v78;
    float v71;
    float v68;
    float v51;
    float v30;
    float v29;

    ((Unk *)((Unk *)((int)this + 12))->Func_00401dc0((int)&v34, (int)this))->Func_00401e80((int)&v51, 0.5f);
    switch (a0) {
    case 1:
        v85 = v51;
        v80 = m_10;
        v43 = m_14;
        v78 = v85;
        v71 = v80;
        v68 = v43;
        v106 = m_0;
        v102 = m_4;
        v96 = m_8;
        v126 = v106;
        v122 = v102;
        v82 = v96;
        *(S12 *)a1 = *(S12 *)&v126;
        *(S12 *)(a1 + 12) = *(S12 *)&v78;
        v148 = m_c;
        v144 = m_10;
        v140 = m_14;
        v168 = v148;
        v164 = v144;
        v160 = v140;
        v198 = v51;
        v194 = m_4;
        v190 = m_8;
        v179 = v198;
        v175 = v194;
        v171 = v190;
        *(S12 *)a2 = *(S12 *)&v179;
        *(S12 *)(a2 + 12) = *(S12 *)&v168;
        return;
    case 2:
        v232 = m_c;
        v227 = v30;
        v223 = m_14;
        v208 = v232;
        v204 = v227;
        v200 = v223;
        v12 = m_0;
        v7 = m_4;
        v236 = m_8;
        v21 = v12;
        v11 = v7;
        v5 = v236;
        *(S12 *)a1 = *(S12 *)&v21;
        *(S12 *)(a1 + 12) = *(S12 *)&v208;
        v133 = m_c;
        v31 = m_10;
        v25 = m_14;
        v39 = v133;
        v28 = v31;
        v26 = v25;
        v185 = m_0;
        v181 = v30;
        v137 = m_8;
        v70 = v185;
        v59 = v181;
        v45 = v137;
        *(S12 *)a2 = *(S12 *)&v70;
        *(S12 *)(a2 + 12) = *(S12 *)&v39;
        return;
    case 3:
        v216 = m_c;
        v212 = m_10;
        v189 = v29;
        v92 = v216;
        v91 = v212;
        v83 = v189;
        v123 = m_0;
        v88 = m_4;
        v52 = m_8;
        v113 = v123;
        v94 = v88;
        v93 = v52;
        *(S12 *)a1 = *(S12 *)&v113;
        *(S12 *)(a1 + 12) = *(S12 *)&v92;
        v167 = m_c;
        v163 = m_10;
        v127 = m_14;
        v157 = v167;
        v153 = v163;
        v117 = v127;
        v201 = m_0;
        v176 = m_4;
        v172 = v29;
        v24 = v201;
        v19 = v176;
        v8 = v172;
        *(S12 *)a2 = *(S12 *)&v24;
        *(S12 *)(a2 + 12) = *(S12 *)&v157;
    }
}

void Class_0069a4a0::Func_0069a4a0(int a0, float a1, int a2, int a3)
{
    float v114;
    float v110;
    float v67;
    float v58;
    float v56;
    float v54;
    float v48;
    float v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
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

    switch (a0) {
    case 1:
        v5 = m_c * a1 + (double)m_0 * (1.0f - a1);
        v12 = m_10;
        v7 = m_14;
        v39 = v5;
        v28 = v12;
        v26 = v7;
        v133 = m_0;
        v31 = m_4;
        v25 = m_8;
        v70 = v133;
        v59 = v31;
        v45 = v25;
        *(S12 *)a2 = *(S12 *)&v70;
        *(S12 *)(a2 + 12) = *(S12 *)&v39;
        v185 = m_c;
        v181 = m_10;
        v137 = m_14;
        v92 = v185;
        v91 = v181;
        v83 = v137;
        v212 = m_4;
        v189 = m_8;
        v113 = v5;
        v94 = v212;
        v93 = v189;
        *(S12 *)a3 = *(S12 *)&v113;
        *(S12 *)(a3 + 12) = *(S12 *)&v92;
        return;
    case 2:
        v11 = m_10 * a1 + (double)m_4 * (1.0f - a1);
        v52 = m_c;
        v216 = m_14;
        v157 = v52;
        v153 = v11;
        v117 = v216;
        v127 = m_0;
        v123 = m_4;
        v88 = m_8;
        v24 = v127;
        v19 = v123;
        v8 = v88;
        *(S12 *)a2 = *(S12 *)&v24;
        *(S12 *)(a2 + 12) = *(S12 *)&v157;
        v172 = m_c;
        v167 = m_10;
        v163 = m_14;
        v43 = v172;
        v38 = v167;
        v34 = v163;
        v201 = m_0;
        v176 = m_8;
        v96 = v201;
        v85 = v11;
        v80 = v176;
        *(S12 *)a3 = *(S12 *)&v96;
        *(S12 *)(a3 + 12) = *(S12 *)&v43;
        a3 + 12;
        return;
    case 3:
        v21 = m_14 * a1 + (double)m_8 * (1.0f - a1);
        v209 = m_c;
        v205 = m_10;
        v140 = v209;
        v106 = v205;
        v102 = v21;
        v54 = m_0;
        v48 = m_4;
        v46 = m_8;
        v190 = v54;
        v148 = v48;
        v144 = v46;
        *(S12 *)a2 = *(S12 *)&v190;
        *(S12 *)(a2 + 12) = *(S12 *)&v140;
        v67 = m_c;
        v58 = m_10;
        v56 = m_14;
        v223 = v67;
        v198 = v58;
        v194 = v56;
        v114 = m_0;
        v110 = m_4;
        v236 = v114;
        v232 = v110;
        v227 = v21;
        *(S12 *)a3 = *(S12 *)&v236;
        *(S12 *)(a3 + 12) = *(S12 *)&v223;
    }
}

int Class_0069a980::Func_0069a980(int a0, int a1)
{
    int v157;
    int v153;
    S60 v117;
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

    ((Unk *)a1)->Func_00401e80((int)&v113, (float)(m_c - m_0));
    ((Unk *)(a1 + 16))->Func_00401e80((int)&v70, (float)(m_10 - m_4));
    ((Unk *)(a1 + 32))->Func_00401e80((int)&v39, (float)(m_14 - m_8));
    ((Unk *)a1)->Func_004136d0((int)&v21, (int)this);  // EMat4::TransformPoint
    *(S12 *)&v92 = *(S12 *)&v21;
    if (v113 < 0.0f) {
        v21 = v21 + v113;
    } else {
        v92 = v92 + v113;
    }
    if (v94 < 0.0f) {
        v11 = v11 + v94;
    } else {
        v91 = v91 + v94;
    }
    if (v93 < 0.0f) {
        v5 = v5 + v93;
    } else {
        v83 = v83 + v93;
    }
    if (v70 < 0.0f) {
        v21 = v21 + v70;
    } else {
        v92 = v92 + v70;
    }
    if (v59 < 0.0f) {
        v11 = v11 + v59;
    } else {
        v91 = v91 + v59;
    }
    if (v45 < 0.0f) {
        v5 = v5 + v45;
    } else {
        v83 = v83 + v45;
    }
    if (v39 < 0.0f) {
        v21 = v21 + v39;
    } else {
        v92 = v92 + v39;
    }
    if (v28 < 0.0f) {
        v11 = v11 + v28;
    } else {
        v91 = v91 + v28;
    }
    if (v26 < 0.0f) {
        v5 = v5 + v26;
    } else {
        v83 = v83 + v26;
    }
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    v157 = a0 + 12;
    *(float *)(v157 + 8) = 0.0f;
    *(float *)(v157 + 4) = 0.0f;
    *(float *)v157 = 0.0f;
    *(S12 *)a0 = *(S12 *)&v21;
    *(S12 *)(a0 + 12) = *(S12 *)&v92;
    return a0;
}

int Class_0069ac00::Func_0069ac00(int a0, int a1)
{
    int v54;
    S48 v48;
    float v46;
    float v209;
    float v205;
    S48 v201;
    float v176;
    float v172;
    float v167;
    S48 v163;
    float v127;
    float v123;
    float v88;
    S48 v52;
    float v216;
    float v212;
    float v189;
    S48 v185;
    float v181;
    float v137;
    float v133;
    S48 v31;
    float v25;
    float v12;
    float v7;
    S48 v236;
    float v232;
    float v227;
    float v223;
    S48 v198;
    float v194;
    float v190;
    float v148;
    int v144;
    int v140;
    S12 v106;
    float v102;
    float v96;
    float v85;
    S12 v80;
    float v43;
    float v38;
    float v34;
    S12 v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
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
    S12 v5;
    float v208;
    float v204;
    float v200;
    S12 v179;
    int v175;
    S8 v171;
    int v168;
    S8 v164;
    int v160;
    S8 v126;
    int v122;
    S8 v82;
    int v78;
    S8 v71;
    int v68;
    S8 v51;
    int v30;
    S8 v29;

    v144 = 8;
    v140 = (int)&v179;
    while ((v144 = v144 - 1) >= 0) {
        *(float *)(v140 + 8) = 0.0f;
        *(float *)(v140 + 4) = 0.0f;
        *(float *)v140 = 0.0f;
        v140 = v140 + 12;
    }
    v194 = m_0;
    v190 = m_4;
    v148 = m_8;
    v208 = v194;
    v204 = v190;
    v200 = v148;
    *(S12 *)&v179 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v5, (int)&v208);
    v232 = m_0;
    v227 = m_4;
    v223 = m_14;
    v26 = v232;
    v21 = v227;
    v11 = v223;
    *(S12 *)&v175 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v28, (int)&v26);
    v25 = m_0;
    v12 = m_10;
    v7 = m_8;
    v59 = v25;
    v45 = v12;
    v39 = v7;
    *(S12 *)&v168 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v70, (int)&v59);
    v181 = m_0;
    v137 = m_10;
    v133 = m_14;
    v92 = v181;
    v91 = v137;
    v83 = v133;
    *(S12 *)&v160 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v93, (int)&v92);
    v216 = m_c;
    v212 = m_4;
    v189 = m_8;
    v117 = v216;
    v113 = v212;
    v94 = v189;
    *(S12 *)&v122 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v153, (int)&v117);
    v127 = m_c;
    v123 = m_4;
    v88 = m_14;
    v19 = v127;
    v8 = v123;
    v157 = v88;
    *(S12 *)&v78 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v24, (int)&v19);
    v176 = m_c;
    v172 = m_10;
    v167 = m_8;
    v43 = v176;
    v38 = v172;
    v34 = v167;
    *(S12 *)&v68 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v80, (int)&v43);
    v46 = m_c;
    v209 = m_10;
    v205 = m_14;
    v102 = v46;
    v96 = v209;
    v85 = v205;
    *(S12 *)&v30 = *(S12 *)((Unk *)a1)->Func_004d4f50((int)&v106, (int)&v102);
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    v54 = a0 + 12;
    *(float *)(v54 + 8) = 0.0f;
    *(float *)(v54 + 4) = 0.0f;
    *(float *)v54 = 0.0f;
    ((Unk *)a0)->Func_00699cd0((int)&v179, 8);
    return a0;
}

void Class_0069b070::Func_0069b070(int a0)
{
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    S12 v144;
    S60 v140;
    S60 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)((Unk *)((int)this + 12))->Func_00401dc0((int)&v96, (int)this))->Func_00401e80((int)&v19, 0.5f);
    ((Unk *)a0)->Func_004136d0((int)&v153, (int)&v19);  // EMat4::TransformPoint
    ((Unk *)((Unk *)((int)this + 12))->Func_00401e20((int)&v102, (int)this))->Func_00401e80((int)&v117, 0.5f);
    ((Unk *)a0)->Func_00401e80((int)&v8, v117);
    ((Unk *)(a0 + 16))->Func_00401e80((int)&v157, v113);
    ((Unk *)(a0 + 32))->Func_00401e80((int)&v45, v94);
    ((Unk *)((Unk *)&v8)->Func_00401dc0((int)&v24, (int)&v157))->Func_00401dc0((int)&v39, (int)&v45);
    ((Unk *)((Unk *)&v8)->Func_00401dc0((int)&v34, (int)&v157))->Func_00401e20((int)&v93, (int)&v45);
    ((Unk *)((Unk *)&v8)->Func_00401e20((int)&v38, (int)&v157))->Func_00401dc0((int)&v21, (int)&v45);
    ((Unk *)((Unk *)&v157)->Func_00401e20((int)&v43, (int)&v8))->Func_00401dc0((int)&v83, (int)&v45);
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    v148 = (int)&v28;
    *(int *)v148 = *(int *)v148 & 0x7fffffff;
    v190 = (int)&v26;
    *(int *)v190 = *(int *)v190 & 0x7fffffff;
    *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
    v194 = (int)&v92;
    *(int *)v194 = *(int *)v194 & 0x7fffffff;
    v198 = (int)&v91;
    *(int *)v198 = *(int *)v198 & 0x7fffffff;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v223 = (int)&v11;
    *(int *)v223 = *(int *)v223 & 0x7fffffff;
    v227 = (int)&v5;
    *(int *)v227 = *(int *)v227 & 0x7fffffff;
    *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
    v232 = (int)&v70;
    *(int *)v232 = *(int *)v232 & 0x7fffffff;
    v236 = (int)&v59;
    *(int *)v236 = *(int *)v236 & 0x7fffffff;
    v39 = v39 > v93 ? v39 : v93;
    v39 = v39 > v21 ? v39 : v21;
    v39 = v39 > v83 ? v39 : v83;
    v28 = v28 > v92 ? v28 : v92;
    v28 = v28 > v11 ? v28 : v11;
    v28 = v28 > v70 ? v28 : v70;
    v26 = v26 > v91 ? v26 : v91;
    v26 = v26 > v5 ? v26 : v5;
    v26 = v26 > v59 ? v26 : v59;
    *(S12 *)((int)this + 12) = *(S12 *)((Unk *)&v153)->Func_00401dc0((int)&v80, (int)&v39);
    m_0 = *(S12 *)((Unk *)&v153)->Func_00401e20((int)&v85, (int)&v39);
    Space<24>();
}

bool Class_0069b4c0::Func_0069b4c0(int a0)
{
    S12 v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v21, (int)this);
    return -m_c <= v21 && v21 <= m_c && -m_c <= v11 && v11 <= m_c && -m_c <= v5 && v5 <= m_c;
}

int Class_0069b570::Func_0069b570(int a0, int a1)
{
    int v28;
    S24 v26;
    S12 v21;
    S12 v11;
    float v5;

    if (!(g_793500 & 1)) {
        g_793500 = g_793500 | 1;
        g_7934a0_f = 0.0f;
        g_7934a4_f = 0.0f;
        g_7934a8_f = 0.0f;
        g_7934ac_f = 0.0f;
        g_7934b0_f = 0.0f;
        g_7934b4_f = 1.0f;
        g_7934b8_f = 0.0f;
        g_7934bc_f = 1.0f;
        g_7934c0_f = 0.0f;
        g_7934c4_f = 0.0f;
        g_7934c8_f = 1.0f;
        g_7934cc_f = 1.0f;
        g_7934d0_f = 1.0f;
        g_7934d4_f = 0.0f;
        g_7934d8_f = 0.0f;
        g_7934dc_f = 1.0f;
        g_7934e0_f = 0.0f;
        g_7934e4_f = 1.0f;
        g_7934e8_f = 1.0f;
        g_7934ec_f = 1.0f;
        g_7934f0_f = 0.0f;
        g_7934f4_f = 1.0f;
        g_7934f8_f = 1.0f;
        g_7934fc_f = 1.0f;
    }
    v5 = m_c * 0.5f;
    v28 = Func_00401dc0((int)&v21, ((Unk *)(a1 * 12 + (int)&g_7934a0_f))->Func_00401e80((int)&v11, v5));
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    *(S12 *)a0 = *(S12 *)v28;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_0069b6d0::Func_0069b6d0(int a0, int a1)
{
    S48 v26;
    S8 v21;
    S8 v11;
    int v5;

    if (a1 != 0) {
        m_0 = *(S8 *)a0;
        m_8 = *(S8 *)a0;
        v5 = 1;
        for (; v5 < a1; v5 = v5 + 1) {
            m_0 = *(S8 *)Func_0069b800((int)&v11, a0 + v5 * 8);
            m_8 = *(S8 *)((Unk *)((int)this + 8))->Func_0069b780((int)&v21, a0 + v5 * 8);
        }
    }
    return (int)this;
}

int Class_0069b780::Func_0069b780(int a0, int a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_4;
    v5 = *(float *)(a1 + 4);
    if (v11 > v5) {
        v28 = v11;
    } else {
        v28 = v5;
    }
    v26 = m_0;
    v21 = *(float *)a1;
    if (v26 > v21) {
        v39 = v26;
    } else {
        v39 = v21;
    }
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

int Class_0069b6d0::Func_0069b800(int a0, int a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = F(float, 0x4);
    v5 = *(float *)(a1 + 4);
    if (v11 < v5) {
        v28 = v11;
    } else {
        v28 = v5;
    }
    v26 = (*(float *)&m_0);
    v21 = *(float *)a1;
    if (v26 < v21) {
        v39 = v26;
    } else {
        v39 = v21;
    }
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

void Class_0069b880::Func_0069b880()
{
    int v5;

    v5 = 0;
    __try {
        __asm mov eax, 0
        __asm cpuid
        __asm mov eax, 1
        __asm cpuid
        __asm mov v5, edx
    } __except (1) {
    }
    if (v5 & 0x2000000) {
        g_793520_b = 1;
    }
}

int Class_0069b880::Func_0069b910()
{
    Func_0069b950(0);
    Func_0069b940();
    Func_0069b880();
    return (int)this;
}

void Class_0069b880::Func_0069b940()
{
}

void Func_0069b950()
{
}

int Func_0069b960(float a0, float a1, float a2, int a3, int a4)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = a1 * a1 - a0 * 4.0f * a2;
    if (v11 < 0.0f) {
        return 0;
    }
    v21 = v11;
    __asm { fld v21
    fsqrt
    fstp v21 }
    v11 = v21;
    if (a1 < 0.0f) {
        v26 = -v11;
    } else {
        v26 = v11;
    }
    v5 = (a1 + v26) * -0.5f;
    *(float *)a3 = v5 / a0;
    if (v5 == 0.0f) {
        *(float *)a4 = *(float *)a3;
    } else {
        *(float *)a4 = a2 / v5;
    }
    return 2;
}

float Class_0069ba10::Func_0069ba10()
{
    S12 v5;

    return Func_0042e260(-m_0, -m_8);
}

float Class_0069ba40::Func_0069ba40()
{
    S12 v21;
    float v11;
    float v5;

    v5 = m_0 * m_0 + m_8 * m_8;
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return Func_0042e260(m_4, v11);
}

int Class_0069ba90::Func_0069ba90(int a0)
{
    A64 v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    *(float *)((int)&v21 + 12) = 0.0f;
    *(S12 *)&v21 = m_0;
    v11 = Func_0042e260(-(*(float *)&v21), -*(float *)((int)&v21 + 8));
    *(S12 *)&v21 = *(S12 *)((Unk *)Func_00692140((int)&v28, -v11))->Func_004137f0((int)&v26, (int)&v21);
    *(float *)((int)&v21 + 12) = Func_0042e260(*(float *)((int)&v21 + 4), -*(float *)((int)&v21 + 8));
    v5 = 0.0f;
    *(S12 *)a0 = *(S12 *)((int)&v21 + 12);
    return a0;
}

int Class_0069bb70::Func_0069bb70(int a0)
{
    A64 v21;
    S12 v11;
    S12 v5;

    (*(float *)&v5) = m_0;
    *(float *)((int)&v5 + 4) = m_4;
    *(float *)((int)&v5 + 8) = m_8;
    (*(float *)&v11) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    *(float *)((int)&v11 + 8) = -1.0f;
    ((Unk *)Func_00692300((int)&v21, (int)&v5))->Func_004137f0(a0, (int)&v11);
    return a0;
}

int Class_0069bbe0::Func_0069bbe0(int a0, int a1)
{
    A64 v11;
    S12 v5;

    (*(float *)&v5) = *(float *)a1;
    *(float *)((int)&v5 + 4) = *(float *)(a1 + 4);
    *(float *)((int)&v5 + 8) = *(float *)(a1 + 8);
    ((Unk *)Func_00692300((int)&v11, (int)&v5))->Func_004137f0(a0, (int)this);
    return a0;
}

int Class_00418a10::Func_0069bc40(int a0, int a1)
{
    int v93;
    S60 v92;
    S12 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    S12 v21;
    S12 v11;
    float v5;

    ((EVec3 *)this)->Cross((int)&v11, a1);
    v5 = ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    if (v5 < g_71d67c_f) {
        v26 = *(float *)a1 < 0.5f ? (v45 = 1.0f, v39 = 0.0f, v28 = 0.0f, (int)&v45) : (v83 = 0.0f, v70 = 1.0f, v59 = 0.0f, (int)&v83);
        *(S12 *)&v21 = *(S12 *)v26;
        ((EVec3 *)this)->Cross((int)&v91, (int)&v21);
        *(S12 *)&v11 = *(S12 *)&v91;
        ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    }
    *(S12 *)a0 = *(S12 *)&v11;
    return a0;
}

int Class_0069bd30::Func_0069bd30(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    S16 v5;

    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 1.0f;
    ((Unk *)&v28)->Func_0069f400((int)this);
    ((Unk *)&v28)->Func_0069f6e0(a0);
    return a0;
}

int Class_0069bd70::Func_0069bd70(int a0)
{
    S16 v5;

    m_0 = *(S16 *)((Unk *)a0)->Func_0069f6e0((int)&v5);
    return (int)this;
}

int Class_0069bdb0::Func_0069bdb0(int a0)
{
    S16 v5;

    ((Unk *)&v5)->Func_0069f650((int)this);
    ((EQuat *)&v5)->ToEuler(a0);
    return a0;
}

int Class_0069bde0::Func_0069bde0(int a0)
{
    Func_00692300(a0, (int)this);
    return a0;
}

float Func_0069be00(int a0, int a1, int a2)
{
    S12 v113;
    float v94;
    S12 v93;
    float v92;
    S24 v91;
    float v83;
    S24 v70;
    float v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v26, Func_004135c0((int)&v28, (v59 = ((EVec3 *)a0)->Dot(*(const EVec3 *)a2)), a2));
    ((Unk *)a1)->Func_00401e20((int)&v11, Func_004135c0((int)&v39, (v83 = ((EVec3 *)a1)->Dot(*(const EVec3 *)a2)), a2));
    v92 = ((Unk *)&v11)->Func_00413530() * ((Unk *)&v26)->Func_00413530();
    __asm { fld v92
    fsqrt
    fstp v92 }
    v5 = v92;
    if (v5 < g_71d67c_f) {
        return 0.0f;
    }
    ((EVec3 *)&v26)->Cross((int)&v45, (int)&v11);
    v94 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)a2);
    v21 = Func_004649b0(v94 / v5);
    if (((EVec3 *)&v26)->Dot(*(const EVec3 *)&v11) < 0.0f) {
        v21 = NormalizeAngle(RetF(1.8e+02f - v21));
    }
    return v21;
}

int Func_0069bf40(int a0, int a1, int a2, int a3)
{
    float v5;

    v5 = Func_0069be00(a1, a2, a3);
    *(float *)a0 = *(float *)a3;
    *(float *)(a0 + 4) = *(float *)(a3 + 4);
    *(float *)(a0 + 8) = *(float *)(a3 + 8);
    *(float *)(a0 + 12) = v5;
    return a0;
}

float Func_0069bf90(int a0, int a1)
{
    S12 v11;
    float v5;

    v5 = ((EVec3 *)a0)->Dot(*(const EVec3 *)a1);
    return Func_0042e1e0(v5);
}

int Func_0069bfc0(int a0, int a1, int a2)
{
    int v24;
    S40 v19;
    float v8;
    S40 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EVec3 *)a1)->Cross((int)&v21, a2);
    v26 = ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
    if (v26 > 0.00017f) {
        v28 = Func_004649b0(v26);
        if (((EVec3 *)a1)->Dot(*(const EVec3 *)a2) < 0.0f) {
            *(float *)a0 = v21;
            *(float *)(a0 + 4) = v11;
            *(float *)(a0 + 8) = v5;
            *(float *)(a0 + 12) = 1.8e+02f - v28;
            return a0;
        } else {
            *(float *)a0 = v21;
            *(float *)(a0 + 4) = v11;
            *(float *)(a0 + 8) = v5;
            *(float *)(a0 + 12) = v28;
            return a0;
        }
    } else {
        v8 = *(float *)a1;
        *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
        if (v8 > 0.5f) {
            v93 = 0.0f;
            v92 = 1.0f;
            v91 = 0.0f;
            v24 = (int)&v93;
        } else {
            v117 = 1.0f;
            v113 = 0.0f;
            v94 = 0.0f;
            v24 = (int)&v117;
        }
        v83 = v24;
        *(S12 *)&v39 = *(S12 *)v83;
        ((EVec3 *)&v39)->Cross((int)&v153, a1);
        ((Unk *)&v153)->Func_00433b50((int)&v70, 0);
        if (((EVec3 *)a1)->Dot(*(const EVec3 *)a2) < 0.0f) {
            *(float *)a0 = v70;
            *(float *)(a0 + 4) = v59;
            *(float *)(a0 + 8) = v45;
            *(float *)(a0 + 12) = 1.8e+02f;
            return a0;
        } else {
            *(float *)a0 = v70;
            *(float *)(a0 + 4) = v59;
            *(float *)(a0 + 8) = v45;
            *(float *)(a0 + 12) = 0.0f;
            return a0;
        }
    }
}

int Func_0069c190(int a0, int a1, int a2, float a3, unsigned char a4)
{
    float v24;
    int v19;
    S44 v8;
    float v157;
    S8 v153;
    int v117;
    int v113;
    S48 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    if (a4) {
        v117 = ((Unk *)a2)->Func_00413410((int)&v59);
        v113 = ((Unk *)a1)->Func_00413410((int)&v70);
        ((EVec3 *)v113)->Cross((int)&v83, v117);
        v19 = (int)&v83;
    } else {
        ((EVec3 *)a1)->Cross((int)&v91, a2);
        v19 = (int)&v91;
    }
    v45 = v19;
    *(S12 *)&v21 = *(S12 *)v45;
    v157 = ((Unk *)&v21)->Func_004134e0();  // EVec3::Length
    if (K(1.0f) < v157) {
        v24 = 1.0f;
    } else {
        v24 = v157;
    }
    v11 = v24;
    if (v11 < g_71d67c_f) {
        *(S12 *)a0 = *(S12 *)a1;
        return a0;
    }
    v39 = Func_004649b0(v11);
    if (((EVec3 *)a1)->Dot(*(const EVec3 *)a2) < 0.0f) {
        v39 = 1.8e+02f - v39;
    }
    v26 = 1.0f / v11;
    v5 = KD((float)(sin(RetF(v39 * (1.0f - a3)) * g_795308_d))) * v26;
    v28 = KD((float)(sin(RetF(v39 * a3) * g_795308_d))) * v26;
    ((Unk *)Func_004135c0((int)&v92, v5, a1))->Func_00401dc0(a0, Func_004135c0((int)&v93, v28, a2));
    return a0;
}

int Func_0069c390(int a0, int a1, int a2, float a3, unsigned char a4)
{
    float v24;
    int v19;
    S44 v8;
    float v157;
    S8 v153;
    int v117;
    int v113;
    S48 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    if (a4) {
        v117 = ((Unk *)a2)->Func_00413410((int)&v59);
        v113 = ((Unk *)a1)->Func_00413410((int)&v70);
        ((EVec3 *)v113)->Cross((int)&v83, v117);
        v19 = (int)&v83;
    } else {
        ((EVec3 *)a1)->Cross((int)&v91, a2);
        v19 = (int)&v91;
    }
    v45 = v19;
    *(S12 *)&v21 = *(S12 *)v45;
    v157 = ((Unk *)&v21)->Func_004134e0();  // EVec3::Length
    if (K(1.0f) < v157) {
        v24 = 1.0f;
    } else {
        v24 = v157;
    }
    v11 = v24;
    if (v11 < g_71d67c_f) {
        *(S12 *)a0 = *(S12 *)a1;
        return a0;
    }
    v39 = Func_004649b0(v11);
    if (((EVec3 *)a1)->Dot(*(const EVec3 *)a2) < 0.0f) {
        v39 = 1.8e+02f - v39;
    }
    if (a3 >= v39) {
        *(S12 *)a0 = *(S12 *)a2;
        return a0;
    }
    v26 = 1.0f / v11;
    v5 = KD((float)(sin(RetF(KD(v39) - a3) * g_795308_d))) * v26;
    v28 = KD((float)(sin(a3 * g_795308_d))) * v26;
    ((Unk *)Func_004135c0((int)&v92, v5, a1))->Func_00401dc0(a0, Func_004135c0((int)&v93, v28, a2));
    return a0;
}

int Func_0069c5b0(int a0, float a1, float a2, float a3, float a4)
{
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a3 < 0.0f) {
        a3 = ((Rnd *)&g_793528_c)->Get(3.051851e-05f);
    }
    if (a4 < 0.0f) {
        a4 = ((Rnd *)&g_793528_c)->Get(3.051851e-05f);
    }
    v39 = Func_0042e1e0(((a2 - a1) * a3 + a1));
    v11 = a4 * 3.6e+02f;
    v26 = sin(v39 * g_795308_d);
    v59 = 1.0f - v26 * v26;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v28 = v59;
    v5 = sin(v11 * g_795308_d);
    v70 = 1.0f - v5 * v5;
    __asm { fld v70
    fsqrt
    fstp v70 }
    v21 = v70;
    *(float *)a0 = v28;
    *(float *)(a0 + 4) = v5 * v26;
    *(float *)(a0 + 8) = v21 * v26;
    return a0;
}

float Func_0069c6c0(float a0, float a1)
{
    float v5;

    v5 = a0 * a1;
    return v5;
}

int Func_0069c6e0(int a0, int a1, int a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a2 * *(float *)a1;
    v21 = *(float *)a2 * *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 4) * *(float *)a1;
    v5 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Func_0069c750(int a0, int a1, int a2)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = *(float *)a2 * *(float *)a1;
    v59 = *(float *)a2 * *(float *)(a1 + 4);
    v45 = *(float *)a2 * *(float *)(a1 + 8);
    v39 = *(float *)(a2 + 4) * *(float *)a1;
    v28 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    v26 = *(float *)(a2 + 4) * *(float *)(a1 + 8);
    v21 = *(float *)(a2 + 8) * *(float *)a1;
    v11 = *(float *)(a2 + 8) * *(float *)(a1 + 4);
    v5 = *(float *)(a2 + 8) * *(float *)(a1 + 8);
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = v39;
    *(float *)(a0 + 16) = v28;
    *(float *)(a0 + 20) = v26;
    *(float *)(a0 + 24) = v21;
    *(float *)(a0 + 28) = v11;
    *(float *)(a0 + 32) = v5;
    return a0;
}

int Func_0069c830(int a0, int a1, int a2)
{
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

    v117 = *(float *)a2 * *(float *)a1;
    v113 = *(float *)a2 * *(float *)(a1 + 4);
    v94 = *(float *)a2 * *(float *)(a1 + 8);
    v93 = *(float *)a2 * *(float *)(a1 + 12);
    v92 = *(float *)(a2 + 4) * *(float *)a1;
    v91 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    v83 = *(float *)(a2 + 4) * *(float *)(a1 + 8);
    v70 = *(float *)(a2 + 4) * *(float *)(a1 + 12);
    v59 = *(float *)(a2 + 8) * *(float *)a1;
    v45 = *(float *)(a2 + 8) * *(float *)(a1 + 4);
    v39 = *(float *)(a2 + 8) * *(float *)(a1 + 8);
    v28 = *(float *)(a2 + 8) * *(float *)(a1 + 12);
    v26 = *(float *)(a2 + 12) * *(float *)a1;
    v21 = *(float *)(a2 + 12) * *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 12) * *(float *)(a1 + 8);
    v5 = *(float *)(a2 + 12) * *(float *)(a1 + 12);
    *(float *)a0 = v117;
    *(float *)(a0 + 4) = v113;
    *(float *)(a0 + 8) = v94;
    *(float *)(a0 + 12) = v93;
    *(float *)(a0 + 16) = v92;
    *(float *)(a0 + 20) = v91;
    *(float *)(a0 + 24) = v83;
    *(float *)(a0 + 28) = v70;
    *(float *)(a0 + 32) = v59;
    *(float *)(a0 + 36) = v45;
    *(float *)(a0 + 40) = v39;
    *(float *)(a0 + 44) = v28;
    *(float *)(a0 + 48) = v26;
    *(float *)(a0 + 52) = v21;
    *(float *)(a0 + 56) = v11;
    *(float *)(a0 + 60) = v5;
    return a0;
}
