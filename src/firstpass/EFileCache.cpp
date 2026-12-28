// First pass, EFileCache.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };

// globals, named after their address
extern char g_795870_c;
extern char g_795d10_c;
extern double g_781e98_d_a[];
extern double g_781eb0_d;
extern double g_795d10_d_a[];
extern int g_781d90;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __cdecl timeGetTime();

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_00490000();
    unsigned char Func_006adb20(float);
    int Func_006ade00(int);
    bool Func_006ae100(int, int);
    void Func_006ae190();
    bool Func_006ae3b0(int);
    bool Func_006ae420(int);
    bool Func_006ae4d0(int);
    int Func_006ae540(int);
    int Func_006ae650(float);
};

int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006adac0();
double StringDuplicateDebug(const char *);
void StringToLower(double);

class Class_00490000 : public Unk {
public:
    int Func_006ade00(int a0);
};

class Class_006a71d0 : public Unk {
public:
    int Func_006ae650(float a0);
};

class Class_006adb20 : public Unk {
public:
    unsigned char Func_006adb20(float a0);

    char pad0[0xc];
    int m_c;
    char pad10[0x10];
    int m_20;
};

class Class_006adfb0 : public Unk {
public:
    bool Func_006ae100(int a0, int a1);
    void Func_006ae190();

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    char pad18[0x4];
    int m_1c;
    int m_20;
};

class Class_006ae3b0 : public Unk {
public:
    bool Func_006ae3b0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006ae420 : public Unk {
public:
    bool Func_006ae420(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006ae4d0 : public Unk {
public:
    bool Func_006ae4d0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006ae540 : public Unk {
public:
    int Func_006ae540(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class EDynamicFileCache : public Unk {
public:
    bool cacheFile(const char *str);

    int m_0;
    int m_4;
};

class EFileManager : public Unk {
public:
    int GetUniqueFilename(float);
};

class EHashBase : public Unk {
public:
    int Remove(const char *, void *);
    int Set(const char *, void *);
};

class EStaticFileCache : public Unk {
public:
    int cacheFile(const char *str);
    bool cacheAliasedFile(const char *str, const char *str2);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    char pad1c[0x4];
    int m_20;
};

unsigned char Class_006adb20::Func_006adb20(float a0)
{
    int v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v38 = TlsGetValue(g_795868);
    if (v38 != (int)&g_795870_c) {
        v43 = 0;
    }
    if (v38 != 0) {
        v80 = v38;
        goto L_6adb65;
    }
    v80 = (int)&g_795870_c;
    L_6adb65:;
    v39 = 0;
    ((Unk *)&v28)->Func_00408d40(v80);
    v45 = ((Unk *)(*(int *)&v28))->Func_00408ca0(0, 4);
    v85 = m_c;
    v11 = v85;
    v5 = v11;
    v26 = (unsigned int)(a0 * 1e+03f);
    v21 = timeGetTime();
    while (!IsN(v5)) {
        v93 = Slot(*(int *)(v5 + 4));
        if ((unsigned int)(v21 - Slot(*(int *)(v93 + 16))) > v26) {
            ((Unk *)&v45)->Func_006ae540((int)&v93);
        }
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    v70 = 0;
    Space<16>();
    v59 = Slot(v39);
    if ((float)(unsigned int)Slot(v39) > (float)(unsigned int)Slot(m_20) * 0.5f) {
        qsort((void *)v45, v39, 4, (int (__cdecl *)(const void *, const void *))(int)&Func_006adac0);
        v59 = (unsigned int)Slot(m_20) >> 1;
        v70 = 1;
    }
    if (v59 > 0) {
        v94 = 0;
        v113 = 0;
        for (; v113 < v59; v113 = v113 + 1) {
            v117 = ((int *)v45)[v113];
            v94 = *(int *)(v117 + 16);
            ((Unk *)((int)this + 12))->Func_006ae420(v117);
            Space<8>();
            ((EHashBase *)((int)this + 36))->Remove((const char *)(Slot(*(int *)v117)), 0);
            Space<36>();
            v157 = v117;
            v153 = v157;
            v153 != 0 ? ((Unk *)v153)->Func_006ade00(1) : 0;
        }
        v8 = 1;
        ((Unk *)&v28)->Func_00408db0();
        return v8;
    } else {
        if (a0 > 0.5f) {
            v19 = Func_006adb20((float)(a0 * 0.5f));
            ((Unk *)&v28)->Func_00408db0();
            return v19;
        } else {
            v24 = 0;
            ((Unk *)&v28)->Func_00408db0();
            return v24;
        }
    }
    return ((Unk *)&v28)->Func_00408db0();
}

int Class_00490000::Func_006ade00(int a0)
{
    int v5;

    Func_00490000();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EDynamicFileCache::cacheFile(char const*)
bool EDynamicFileCache::cacheFile(const char *str)
{
    S20 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = (int)_aligned_malloc(16, 16);
    v5 = v28 != 0 ? (*(int *)v28 = 0, *(int *)(v28 + 8) = 0, *(int *)(v28 + 4) = -1, *(int *)(v28 + 12) = 0, v28) : 0;
    if (*(int *)v5 != 0) {
        Func_006a6e30(*(int *)v5, 26, 1);  // FreeFileName
        *(int *)v5 = 0;
    }
    if (str != 0) {
        *(int *)v5 = Func_006a6e10((int)str, 26);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v39 = m_0;
    ((EHashBase *)((int)this + 40))->Set(str, (void *)v39);
    v45 = m_0;
    *(int *)(v5 + 4) = v45;
    v11 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v11 != 0) {
        v26 = ((V5_i *)v11)->Call();
        v21 = ((EStaticFileCache *)((int)this + 72))->cacheFile((const char *)v26);
        if (v21 != 0) {
            ((V2_iii *)v11)->Call(v21, K(1) * v26);
            *(int *)(v5 + 8) = v26;
        }
        *(int *)(v5 + 12) = v21;
        ((V1_i *)v11)->Call();
        m_4 = m_4 + v26;
    }
    ((Unk *)((int)this + 16))->Func_006ae4d0(v5);
    return true;
}

// EStaticFileCache::cacheFile(char const*)
int EStaticFileCache::cacheFile(const char *str)
{
    S12 v21;
    int v11;
    int v5;

    if (str == 0) {
        return 0;
    }
    if ((unsigned int)m_8 >= m_10) {
        return 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_c; v5 = v5 + 1) {
        if (*(int *)(m_20 + v5 * 8 + 4) >= (int)str) {
            v11 = *(int *)(m_20 + v5 * 8);
            if (*(int *)(m_20 + v5 * 8 + 4) == (int)str) {
                *(int *)(m_20 + v5 * 8) = 0;
                *(int *)(m_20 + v5 * 8 + 4) = 0;
                m_c = m_c - 1;
                Func_006ae190();
            } else {
                *(int *)(m_20 + v5 * 8) = *(int *)(m_20 + v5 * 8) + (int)str;
                *(int *)(m_20 + v5 * 8 + 4) = *(int *)(m_20 + v5 * 8 + 4) - (int)str;
            }
            if (Func_006ae100(v11, (int)str)) {
                m_0 = m_0 + (int)str;
                m_4 = m_4 - (int)str;
                return v11 + m_18;
            } else {
                return 0;
            }
        }
    }
    return 0;
}

bool Class_006adfb0::Func_006ae100(int a0, int a1)
{
    int v5;

    if ((unsigned int)m_8 >= m_10) {
        return false;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_10; v5 = v5 + 1) {
        if (*(int *)(m_1c + v5 * 8 + 4) == 0) {
            *(int *)(m_1c + v5 * 8) = a0;
            *(int *)(m_1c + v5 * 8 + 4) = a1;
            m_8 = m_8 + 1;
            return true;
        }
    }
    return false;
}

void Class_006adfb0::Func_006ae190()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; (unsigned int)v11 < m_14; v11 = v11 + 1) {
        if (*(int *)(m_20 + v11 * 8 + 4) != 0) {
            if (v5 != v11) {
                *(S8 *)(m_20 + v5 * 8) = *(S8 *)(m_20 + v11 * 8);
                *(int *)(m_20 + v11 * 8) = 0;
                *(int *)(m_20 + v11 * 8 + 4) = 0;
            }
            v5 = v5 + 1;
        }
    }
    m_c = v5;
}

// EStaticFileCache::cacheAliasedFile(char const*, char const*)
bool EStaticFileCache::cacheAliasedFile(const char *str, const char *str2)
{
    S20 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = (int)_aligned_malloc(16, 16);
    v5 = v28 != 0 ? (*(int *)v28 = 0, *(int *)(v28 + 8) = 0, *(int *)(v28 + 4) = -1, *(int *)(v28 + 12) = 0, v28) : 0;
    if (*(int *)v5 != 0) {
        Func_006a6e30(*(int *)v5, 26, 1);  // FreeFileName
        *(int *)v5 = 0;
    }
    if (str2 != 0) {
        *(int *)v5 = Func_006a6e10((int)str2, 26);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v39 = m_0;
    ((EHashBase *)((int)this + 40))->Set(str2, (void *)v39);
    v45 = m_0;
    *(int *)(v5 + 4) = v45;
    v11 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v11 != 0) {
        v26 = ((V5_i *)v11)->Call();
        v21 = ((EStaticFileCache *)((int)this + 72))->cacheFile((const char *)v26);
        if (v21 != 0) {
            ((V2_iii *)v11)->Call(v21, K(1) * v26);
            *(int *)(v5 + 8) = v26;
        }
        *(int *)(v5 + 12) = v21;
        ((V1_i *)v11)->Call();
        m_4 = m_4 + v26;
    }
    ((Unk *)((int)this + 16))->Func_006ae4d0(v5);
    return true;
}

bool Class_006ae3b0::Func_006ae3b0(int a0)
{
    int v5;

    if (m_10 == 0) {
        return false;
    }
    m_10 = m_10 - 1;
    v5 = ((int *)m_8)[m_10];
    *(int *)(v5 + 4) = a0;
    m_c = m_c + 1;
    *(int *)v5 = m_0;
    m_0 = v5;
    return true;
}

bool Class_006ae420::Func_006ae420(int a0)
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

bool Class_006ae4d0::Func_006ae4d0(int a0)
{
    int v5;

    if (m_10 == 0) {
        return false;
    }
    m_10 = m_10 - 1;
    v5 = ((int *)m_8)[m_10];
    *(int *)(v5 + 4) = a0;
    m_c = m_c + 1;
    *(int *)v5 = m_0;
    m_0 = v5;
    return true;
}

int Class_006ae540::Func_006ae540(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(4, 1);
    v5 = v21 != 0 ? (*(int *)v21 = *(int *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

// StringDuplicateDebug(char const*)
double StringDuplicateDebug(const char *str)
{
    return g_781e98_d_a[(int)str];
}

// StringToLower(char*)
void StringToLower(double a0)
{
    float v21;
    float v11;
    int v5;

    if (g_781eb0_d != a0) {
        g_781eb0_d = a0;
        v5 = 0;
        for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
            if (g_781e98_d_a[v5] <= 0.0f) {
                g_795d10_d_a[v5] = 0.0f;
            } else {
                v11 = a0 / g_781e98_d_a[v5];
                v21 = pow(K(0.1f), v11);
                g_795d10_d_a[v5] = v21;
            }
        }
    }
}

int Class_006a71d0::Func_006ae650(float a0)
{
    double v39;
    int v28;
    int v26;
    double v21;
    int v11;
    int v5;

    if (g_781eb0_d <= 0.0f) {
        return ((EFileManager *)this)->GetUniqueFilename(a0);
    }
    v5 = (int)&g_795d10_c;
    v21 = a0 * a0;
    v26 = 0;
    for (; (unsigned int)v26 < 3; v26 = v26 + 1) {
        v39 = ((double *)v5)[v26];
        ((float *)(int)this)[v26] = ((float *)(int)this)[v26] * v39 + (double)a0 * (1.0f - v39);
        ((float *)((int)this + 12))[v26] = ((float *)((int)this + 12))[v26] * v39 + (1.0f - v39) * v21;
    }
}
