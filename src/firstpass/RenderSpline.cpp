// First pass, RenderSpline.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern int g_78bc20;

struct D_00479060 {
    ~D_00479060();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047a8e0 {
    ~D_0047a8e0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00479060();
    int Func_0047a810(const char *, int, int, int);
    int Func_0047a810(int, int, int, int);
    void Func_0047a8e0();
    int Func_0047a990();
    void Func_0047ab70();
    int Func_0047ac20(int);
    bool Func_0047ac50(int);
    bool Func_0047ac50(unsigned char);
    int Func_0047ac80(int);
    bool Func_0047acd0(int, int);
    bool Func_0047acd0(int, unsigned char);
};

int Func_006ed156(int, int, int);

class Class_0047a810 : public Unk {
public:
    int Func_0047a810(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0047a8e0 : public Unk {
public:
    void Func_0047a8e0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0047a990 : public Unk {
public:
    int Func_0047a990();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0047ab70 : public Unk {
public:
    void Func_0047ab70();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0047ac20 : public Unk {
public:
    int Func_0047ac20(int a0);
    int Func_0047ac80(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0047ac50 : public Unk {
public:
    bool Func_0047ac50(unsigned char a0);
    bool Func_0047acd0(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class ERenderSpline : public Unk {
public:
    int Construct();
    void Destruct();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    float m_14;
    char pad18[0x14];
    int m_2c;
    char pad30[0x7c];
    int m_ac;
};

class ERenderSplineManager : public Unk {
public:
    int Construct();
    void Destruct();
    void ResetFrame();
    bool RestoreSize();

    int m_0;
    int m_4;
    int m_8;
};

class ERenderer : public Unk {
public:
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteVertexBuffer(unsigned int);
};

// ERenderSpline::ERenderSpline()
int ERenderSpline::Construct()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_10 = 0;
    m_14 = 1.0f;
    *(S16 *)((int)this + 24) = g_791508_v4;
    m_2c = 2;
    v5 = (int)this + 48;
    *(int *)(v5 + 96) = 0;
    *(S12 *)(v5 + 100) = g_7952b8_v3;
    *(S12 *)(v5 + 112) = g_7952b8_v3;
    m_ac = 0;
    return (int)this;
}

// ERenderSpline::~ERenderSpline()
void ERenderSpline::Destruct()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
}

// ERenderSplineManager::ERenderSplineManager()
int ERenderSplineManager::Construct()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_0 = v11 != 0 ? ((Unk *)v11)->Func_0047a810("Render Splines", 4, 1, 23) : 0;
    m_8 = 0;
    v21 = (int)_aligned_malloc(16, 16);
    m_4 = v21;
    v5 = 0;
    for (; v5 < 2; v5 = v5 + 1) {
        ((int *)m_4)[v5 << 1] = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(3, 0x1f9c, 2, "renderSpline Geom");
        *(int *)((v5 << 1) * 4 + (m_4 + 4)) = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(9, 0x1f9c, 2, "renderSpline UVs");
    }
    return (int)this;
}

// ERenderSplineManager::~ERenderSplineManager()
void ERenderSplineManager::Destruct()
{
    int v5;

    delete (D_0047a8e0 *)m_0;
    m_0 = 0;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(((int *)m_4)[v5]);
    }
    _aligned_free((void *)Slot(m_4));
}

// ERenderSplineManager::ResetFrame()
void ERenderSplineManager::ResetFrame()
{
    ((Unk *)m_0)->Func_0047ab70();
}

// ERenderSplineManager::RestoreSize()
bool ERenderSplineManager::RestoreSize()
{
    return ((Unk *)m_0)->Func_0047ac50(0);
}

int Class_0047a810::Func_0047a810(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 176, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 176 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0047a8e0::Func_0047a8e0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 176 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 176) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00479060 *)v11)->~D_00479060();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0047a990::Func_0047a990()
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 176, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 176);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 176 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 176 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 176) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ERenderSpline *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_0047ab70::Func_0047ab70()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 176 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 176) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_00479060 *)v11)->~D_00479060();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0047ac20::Func_0047ac20(int a0)
{
    int v5;

    v5 = Func_0047ac80(a0);
    return v5;
}

bool Class_0047ac50::Func_0047ac50(unsigned char a0)
{
    return Func_0047acd0(m_1c, a0);
}

int Class_0047ac20::Func_0047ac80(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 176 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_0047ac50::Func_0047acd0(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 176 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 176) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 176, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 176);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 176 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}
