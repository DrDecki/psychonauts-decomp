// First pass, EFileCache.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };

// globals, named after their address
extern double g_781e98_d_a[];
extern int g_781d90;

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

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_00490000();
    int Func_006ade00(int);
    bool Func_006ae100(int, int);
    int Func_006ae190();
    bool Func_006ae3b0(int);
    bool Func_006ae420(int);
    bool Func_006ae4d0(int);
    int Func_006ae540(int);
};

int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
double StringDuplicateDebug(int);

class Class_00490000 : public Unk {
public:
    int Func_006ade00(int a0);
};

class Class_006adfb0 : public Unk {
public:
    bool Func_006ae100(int a0, int a1);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0x8];
    int m_1c;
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
    bool purgeEmptyFiles(int a0);

    int m_0;
    int m_4;
};

class EHashBase : public Unk {
public:
    int Set(int, int);
};

class EStaticFileCache : public Unk {
public:
    int cacheFile(int a0);
    bool cacheAliasedFile(int a0, int a1);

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

int Class_00490000::Func_006ade00(int a0)
{
    int v5;

    Func_00490000();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EDynamicFileCache::purgeEmptyFiles(float)
bool EDynamicFileCache::purgeEmptyFiles(int a0)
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
    if (a0 != 0) {
        *(int *)v5 = Func_006a6e10(a0, 26);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v39 = m_0;
    ((EHashBase *)((int)this + 40))->Set(a0, v39);
    v45 = m_0;
    *(int *)(v5 + 4) = v45;
    v11 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v11 != 0) {
        v26 = ((V5_i *)v11)->Call();
        v21 = ((EStaticFileCache *)((int)this + 72))->cacheFile(v26);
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
int EStaticFileCache::cacheFile(int a0)
{
    S12 v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    if ((unsigned int)m_8 >= m_10) {
        return 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_c; v5 = v5 + 1) {
        if (*(int *)(m_20 + v5 * 8 + 4) >= a0) {
            v11 = *(int *)(m_20 + v5 * 8);
            if (*(int *)(m_20 + v5 * 8 + 4) == a0) {
                *(int *)(m_20 + v5 * 8) = 0;
                *(int *)(m_20 + v5 * 8 + 4) = 0;
                m_c = m_c - 1;
                Func_006ae190();
            } else {
                *(int *)(m_20 + v5 * 8) = *(int *)(m_20 + v5 * 8) + a0;
                *(int *)(m_20 + v5 * 8 + 4) = *(int *)(m_20 + v5 * 8 + 4) - a0;
            }
            if (Func_006ae100(v11, a0)) {
                m_0 = m_0 + a0;
                m_4 = m_4 - a0;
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

// EStaticFileCache::cacheAliasedFile(char const*, char const*)
bool EStaticFileCache::cacheAliasedFile(int a0, int a1)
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
    if (a1 != 0) {
        *(int *)v5 = Func_006a6e10(a1, 26);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v39 = m_0;
    ((EHashBase *)((int)this + 40))->Set(a1, v39);
    v45 = m_0;
    *(int *)(v5 + 4) = v45;
    v11 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v11 != 0) {
        v26 = ((V5_i *)v11)->Call();
        v21 = ((EStaticFileCache *)((int)this + 72))->cacheFile(v26);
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
double StringDuplicateDebug(int a0)
{
    return g_781e98_d_a[a0];
}
