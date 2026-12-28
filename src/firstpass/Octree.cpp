// First pass, Octree.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_7933e0_c;
extern char g_795870_c;
extern int g_795310;
extern int g_795868;

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00402040(int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    float Func_00494510();
    int Func_0069f2d0(int);
    int Func_0069f320(int, int);
    void Func_0069f380(int);
    int Func_0069f3b0(int);
};

bool Func_00401b30(int, int, int);
int Func_0069e670(int, int);
int Func_0069e6f0(int, int, int);
bool Func_0069efb0(int, int);
bool Func_0069f020(int, int, int, int, int);
bool Func_0069f0e0(int, int, int, int, int);
int Func_0069f160(int, int);
int __stdcall Func_006ecd12(int, int);
int __stdcall Func_006ecd24(int, int, int);
int __stdcall Func_006ecd2a(int, int);
int Func_006ed06e(int, int, int);

class Class_00494510 : public Unk {
public:
    void Func_0069f380(int a0);
};

class Class_0069f2d0 : public Unk {
public:
    int Func_0069f2d0(int a0);

    char pad0[0xc];
    float m_c;
};

class Class_0069f320 : public Unk {
public:
    int Func_0069f320(int a0, int a1);
};

class Class_0069f3b0 : public Unk {
public:
    int Func_0069f3b0(int a0);
};

class DFMath : public Unk {
public:
    static bool FindIntersection_00694ea0(const EVec3 &, const EVec3 &, float, const EBox3 &, float &, float &);
};

class EOctree : public Unk {
public:
    int Construct(EMemType a0);
    int Destruct();
    void DeleteOldFormat();
    unsigned char recurseWalk_nonsse(const WalkData &walkData, int a1, S16 a2);
    bool recurseWalk2_nonsse(const WalkData &walkData, unsigned int a1, const EVec4 &vec4);
    unsigned char recurseWalk_nonsse(int, int, S16);

    S12 m_0;
    float m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};

class ETri3 : public Unk {
public:
    int GetRelativeCircumcenter();

    int m_0;
    int m_4;
    int m_8;
};

// EOctree::EOctree(EMemType)
int EOctree::Construct(EMemType a0)
{
    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    m_0 = g_7952b8_v3;
    m_c = 0.0f;
    m_10 = (int)a0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    return (int)this;
}

// EOctree::~EOctree()
int EOctree::Destruct()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_2c;
    _aligned_free((void *)v5);
    m_2c = 0;
    v11 = m_30;
    _aligned_free((void *)v11);
    m_30 = 0;
    v21 = m_28;
    _aligned_free((void *)v21);
    m_28 = 0;
    v26 = m_20;
    _aligned_free((void *)v26);
    v28 = m_24;
    _aligned_free((void *)v28);
    return Func_006ed06e((int)this, 0, 64);  // msvcr90.dll!memset
}

// EOctree::DeleteOldFormat()
void EOctree::DeleteOldFormat()
{
    int v11;
    int v5;

    v5 = m_2c;
    _aligned_free((void *)v5);
    m_2c = 0;
    v11 = m_30;
    _aligned_free((void *)v11);
    m_30 = 0;
    m_2c = 0;
    m_30 = 0;
}

// EOctree::recurseWalk_nonsse(WalkData const&, unsigned int, EVec4)
unsigned char EOctree::recurseWalk_nonsse(const WalkData &walkData, int a1, S16 a2)
{
    int v59;
    S16 v45;
    S16 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    while (K(1)) {
        if (*(int *)((int)&walkData + 32) != 0 && !(unsigned char)((int (*)(int, int))*(int *)((int)&walkData + 32))((int)((int)&a2 + 0), *(int *)((int)&walkData + 48))) {
            return 1;
        }
        v11 = (unsigned char)Func_0069e670((int)&walkData + 16, (int)((int)&a2 + 0));
        v5 = (unsigned char)Func_0069e670((int)((int)&a2 + 0), (int)&walkData);
        if (((v11 | v5) & 7) == 7) {
            v21 = *(unsigned char *)((int)&walkData + (v5 & 7) + 40);
            a1 = (unsigned int)(*(int *)((int)Enum(m_20 + a1 * 24 + v21 * 3)) << 8) >> 8;
            *(S16 *)((int)&a2 + 0) = *(S16 *)Func_0069e6f0((int)&v45, v21, (int)((int)&a2 + 0));
            if (!(a1 & 0x400000)) {
                continue;
            } else {
                if (a1 == 0x7fffff) {
                    return 1;
                }
                a1 = a1 & -0x400001;
                return ((int (*)(int, int, int, int, int))*(int *)((int)&walkData + 36))((int)((int)&a2 + 0), *(int *)((int)&walkData + 48), m_24 != 0 ? ((int *)m_24)[a1] & 0x7ffff : 0, m_24 != 0 ? (unsigned int)((int *)m_24)[a1] >> 19 & 0x1fff : 0, a1);
            }
        } else {
            v11 = *(unsigned char *)((int)&walkData + (v11 & 7) + 40);
            v5 = *(unsigned char *)((int)&walkData + (v5 & 7) + 40);
            v26 = 0;
            for (; (unsigned int)v26 < 8; v26 = v26 + 1) {
                if ((~v26 & v5 | v26 & v11)) {
                    continue;
                }
                v28 = (int)Enum((unsigned int)(*(int *)(m_20 + a1 * 24 + v26 * 3) << 8) >> 8);
                if (v28 == 0x7fffff) {
                    continue;
                }
                Func_0069e6f0((int)&v39, v26, (int)((int)&a2 + 0));
                if ((v28 & 0x400000)) {
                    if (v28 == 0x7fffff) {
                        continue;
                    }
                    v28 = v28 & -0x400001;
                    if (!(unsigned char)((int (*)(int, int, int, int, int))*(int *)((int)&walkData + 36))((int)&v39, *(int *)((int)&walkData + 48), m_24 != 0 ? ((int *)m_24)[v28] & 0x7ffff : 0, m_24 != 0 ? (unsigned int)((int *)m_24)[v28] >> 19 & 0x1fff : 0, v28)) {
                        return 0;
                    }
                } else {
                    v59 = (unsigned int)(*(int *)((int)Enum(m_20 + a1 * 24 + v26 * 3)) << 8) >> 8;
                    if (!recurseWalk_nonsse((int)&walkData, v59, *(S16 *)&v39)) {
                        return 0;
                    }
                }
            }
            return 1;
        }
    }
}

int Func_0069e670(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (*(float *)a0 < *(float *)a1) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (*(float *)(a0 + 4) < *(float *)(a1 + 4)) {
        v11 = 2;
    } else {
        v11 = 0;
    }
    if (*(float *)(a0 + 8) < *(float *)(a1 + 8)) {
        v21 = 4;
    } else {
        v21 = 0;
    }
    return v5 | v11 | v21;
}

int Func_0069e6f0(int a0, int a1, int a2)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)(a2 + 12) * 0.5f;
    if ((a1 & 1)) {
        v28 = v5;
    } else {
        v28 = -v5;
    }
    if ((a1 & 2)) {
        v39 = v5;
    } else {
        v39 = -v5;
    }
    if ((a1 & 4)) {
        v45 = v5;
    } else {
        v45 = -v5;
    }
    v26 = v45 + *(float *)a2;
    v21 = v39 + *(float *)(a2 + 4);
    v11 = v28 + *(float *)(a2 + 8);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

// EOctree::recurseWalk2_nonsse(WalkData const&, unsigned int, EVec4 const&)
bool EOctree::recurseWalk2_nonsse(const WalkData &walkData, unsigned int a1, const EVec4 &vec4)
{
    int v26;
    S16 v21;
    int v11;
    int v5;

    if (*(int *)((int)&walkData + 32) != 0 && !(unsigned char)((int (*)(int, int))*(int *)((int)&walkData + 32))((int)&vec4, *(int *)((int)&walkData + 48))) {
        return true;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 8; v5 = v5 + 1) {
        v11 = (unsigned int)(*(int *)AtN<3>(m_20 + (int)a1 * 24, v5) << 8) >> 8;
        if (v11 == 0x7fffff) {
            continue;
        }
        Func_0069e6f0((int)&v21, v11, (int)&vec4);
        if ((v11 & 0x400000)) {
            if (v11 == 0x7fffff) {
                continue;
            }
            v11 = v11 & -0x400001;
            if (!(unsigned char)((int (*)(int, int, int, int, int))*(int *)((int)&walkData + 36))((int)&v21, *(int *)((int)&walkData + 48), m_24 != 0 ? ((int *)m_24)[v11] & 0x7ffff : 0, m_24 != 0 ? (unsigned int)((int *)m_24)[v11] >> 19 & 0x1fff : 0, v11)) {
                return false;
            }
        } else {
            v26 = (unsigned int)(*(int *)K(m_20 + (int)a1 * 24 + v5 * 3) << 8) >> 8;
            if (!recurseWalk2_nonsse(walkData, v26, *(const EVec4 *)&v21)) {
                return false;
            }
        }
    }
    return true;
}

bool Func_0069efb0(int a0, int a1)
{
    S48 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = a1;
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a0 + 12);
    v39 = *(float *)(a0 + 12);
    v21 = v59;
    v11 = v45;
    v5 = v39;
    return Func_00401b30((int)&v21, v26 + 20, ((Unk *)(v26 + 32))->Func_00401e20((int)&v28, a0));
}

bool Func_0069f020(int a0, int a1, int a2, int a3, int a4)
{
    S8 v91;
    int v83;
    int v70;
    S16 v59;
    S60 v45;
    S24 v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v21 = a1;
    v5 = DFMath::FindIntersection_00694ea0(*(const EVec3 *)(v21 + 44), *(const EVec3 *)(v21 + 56), 1.0f, *(const EBox3 *)(((Unk *)&v39)->Func_00402040(a0)), *(float *)&v11, *(float *)&v26);
    if (v5) {
        v83 = *(int *)(v21 + 4);
        v70 = ((Unk *)*(int *)(v21 + 8))->Func_00408ca0(K(1) << 5, 1);
        *(int *)(v21 + 4) = *(int *)(v21 + 4) + 1;
        v28 = (v83 << 5) + *(int *)v21;
        *(S16 *)v28 = *(S16 *)a0;
        *(int *)(v28 + 16) = a4;
        *(float *)(v28 + 20) = v26;
    }
    return true;
}

bool Func_0069f0e0(int a0, int a1, int a2, int a3, int a4)
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a1;
    v26 = *(int *)(v11 + 4);
    v21 = ((Unk *)*(int *)(v11 + 8))->Func_00408ca0(K(1) << 5, 1);
    *(int *)(v11 + 4) = *(int *)(v11 + 4) + 1;
    v5 = (v26 << 5) + *(int *)v11;
    *(S16 *)v5 = *(S16 *)a0;
    *(int *)(v5 + 16) = a4;
    *(float *)(v5 + 20) = 0.0f;
    return true;
}

int Func_0069f160(int a0, int a1)
{
    float v11;
    float v5;

    v11 = *(float *)(g_795310 + (*(int *)a0 << 5) + 20);
    v5 = *(float *)(g_795310 + (*(int *)a1 << 5) + 20);
    if (v11 < v5) {
        return -1;
    } else {
        if (v11 > v5) {
            return 1;
        } else {
            return 0;
        }
    }
}

// ETri3::GetRelativeCircumcenter() const
int ETri3::GetRelativeCircumcenter()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = TlsGetValue(g_795868);
    if (v5 != (int)&g_795870_c) {
        v11 = 0;
    }
    if (v5 != 0) {
        v21 = v5;
        goto L_69f20f;
    }
    v21 = (int)&g_795870_c;
    L_69f20f:;
    m_4 = 0;
    ((Unk *)((int)this + 8))->Func_00408d40(v21);
    m_0 = ((Unk *)m_8)->Func_00408ca0(0, 4);
    v28 = (int)this + 20;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 32;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 44;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    v59 = (int)this + 56;
    *(float *)(v59 + 8) = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)v59 = 0.0f;
    return (int)this;
}

int Class_0069f2d0::Func_0069f2d0(int a0)
{
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_c * 0.5f;
    v26 = v5;
    v21 = v5;
    v11 = v5;
    Func_00401dc0(a0, (int)&v26);
    return a0;
}

int Class_0069f320::Func_0069f320(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    Func_006ecd24((int)&v26, a1, (int)this);  // d3dx9_40.dll!D3DXQuaternionMultiply
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_00494510::Func_0069f380(int a0)
{
    S28 v5;

    Func_006ecd2a((int)this, a0);  // d3dx9_40.dll!D3DXQuaternionRotationMatrix
    Func_00494510();
}

int Class_0069f3b0::Func_0069f3b0(int a0)
{
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    Func_006ecd12((int)&v5, (int)this);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}
