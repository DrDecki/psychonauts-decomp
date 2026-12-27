// First pass, VisibilityTree.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_705540_c;
extern char g_7914d0_c;
extern char g_7933e0_c;
extern float g_70554c_f;
extern float g_705550_f;
extern int g_78bc20;

struct D_0069cff0 {
    ~D_0069cff0();
    void operator delete(void *p) { _aligned_free(p); }
};

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00402040(int);
    int Func_00413970();
    int Func_00418ca0(int, int, int, int);
    int Func_00433e50(int, int);
    void Func_00489bb0(int, unsigned char);
    void Func_00489c50();
    void Func_00489e20(int, int);
    void Func_00489eb0();
    void Func_0048a130();
    int Func_0048a140();
    void Func_0048a170();
    void Func_0048a1b0();
    void Func_0048a2d0();
    void Func_0048a2e0();
    int Func_0048b070();
    int Func_0048b0d0();
    int Func_0048b130();
    int Func_0048b190();
    int Func_0048b560(float, float);
    bool Func_0048bb40(int);
};

bool Func_00489c70(int, int, int, int, int);
bool Func_00489ca0(int);
bool Func_00489d00(int);
int Func_00691eb0(int, float, float, float);
int Func_00692220(int, float);

class BitArray : public Unk {
public:
    int Construct(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_00401900 : public Unk {
public:
    bool Func_0048bb40(int a0);
};

class Class_00489b90 : public Unk {
public:
    void Func_00489c50();

    S16 m_0;
};

class Class_00489bb0 : public Unk {
public:
    void Func_00489bb0(int a0, unsigned char a1);

    char pad0[0x14];
    int m_14;
};

class Class_00489e20 : public Unk {
public:
    void Func_00489e20(int a0, int a1);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00489eb0 : public Unk {
public:
    void Func_00489eb0();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_0048a130 : public Unk {
public:
    void Func_0048a130();
};

class Class_0048a140 : public Unk {
public:
    int Func_0048a140();

    float m_0;
    float m_4;
};

class Class_0048a170 : public Unk {
public:
    void Func_0048a170();

    char pad0[0x114];
    int m_114;
    char pad118[0x8c];
    int m_1a4;
    char pad1a8[0x8];
    int m_1b0;
};

class Class_0048a1b0 : public Unk {
public:
    void Func_0048a1b0();

    char pad0[0x114];
    int m_114;
    char pad118[0x8c];
    int m_1a4;
    char pad1a8[0x8];
    int m_1b0;
    int m_1b4;
    int m_1b8;
};

class Class_0048a2d0 : public Unk {
public:
    void Func_0048a2d0();
};

class Class_0048a2e0 : public Unk {
public:
    void Func_0048a2e0();
};

class Class_0048b070 : public Unk {
public:
    int Func_0048b070();

    char pad0[0x114];
    int m_114;
};

class Class_0048b0d0 : public Unk {
public:
    int Func_0048b0d0();

    char pad0[0x1a4];
    int m_1a4;
};

class Class_0048b130 : public Unk {
public:
    int Func_0048b130();

    char pad0[0x1b0];
    int m_1b0;
};

class Class_0048b190 : public Unk {
public:
    int Func_0048b190();
};

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
};

class EGameTextureManager : public Unk {
public:
    int DeleteTexture(int, int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EOctree : public Unk {
public:
    int Destruct();
};

class ERenderer : public Unk {
public:
    int DeleteIndexBuffer(unsigned int);
    int DeleteVertexBuffer(unsigned int);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class EVisibilityCache : public Unk {
public:
    int Construct();
    bool StoreResult(unsigned int a0, int a1);
    int Clear();

    float m_0;
    float m_4;
    float m_8;
    char padc[0x8];
    int m_14;
    char pad18[0xf8];
    int m_110;
    int m_114;
    char pad118[0x8c];
    int m_1a4;
    char pad1a8[0x8];
    int m_1b0;
    int m_1b4;
    int m_1b8;
};

class EVisibilityTree : public Unk {
public:
    int Construct();
    void Destruct();
    int TestLeafVisible(unsigned int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

// EVisibilityTree::EVisibilityTree()
int EVisibilityTree::Construct()
{
    S8 v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    ((Unk *)((int)this + 16))->Func_00413970();
    return (int)this;
}

// EVisibilityTree::~EVisibilityTree()
void EVisibilityTree::Destruct()
{
    delete (DV0 *)m_4;
    m_4 = 0;
    delete (D_0069cff0 *)m_0;
    m_0 = 0;
}

// EVisibilityTree::TestLeafVisible(unsigned int)
int EVisibilityTree::TestLeafVisible(unsigned int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if ((unsigned int)m_c > a0) {
        v11 = m_c;
        v5 = a0;
    } else {
        v11 = a0;
        v5 = m_c;
    }
    v21 = *(int *)(m_0 + 24) - v5;
    v26 = m_8 - ((unsigned int)((v21 + 1) * v21) >> 1) + (v11 - v5);
    return (int)((K(1 << (unsigned int)v26 % 32) & ((int *)*(int *)(m_4 + 4))[(unsigned int)v26 >> 5]) != 0);
}

// EVisibilityCache::EVisibilityCache()
int EVisibilityCache::Construct()
{
    m_14 = 0;
    Func_00489c50();
    return (int)this;
}

void Class_00489bb0::Func_00489bb0(int a0, unsigned char a1)
{
    ((int *)(int)this)[m_14] = a0;
    *(unsigned char *)((int)this + m_14 + 16) = a1;
    m_14 = m_14 + 1;
    if ((unsigned int)m_14 >= 4) {
        m_14 = 0;
    }
}

// EVisibilityCache::StoreResult(unsigned int, bool)
bool EVisibilityCache::StoreResult(unsigned int a0, int a1)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
        if (a0 == ((int *)(int)this)[v5]) {
            *(unsigned char *)a1 = *(unsigned char *)((int)this + v5 + 16);
            return true;
        }
    }
    return false;
}

void Class_00489b90::Func_00489c50()
{
    memset(&m_0, 0, 16);
}

bool Func_00489c70(int a0, int a1, int a2, int a3, int a4)
{
    int v5;

    v5 = a1;
    if ((unsigned char)((EVisibilityTree *)v5)->TestLeafVisible(a4)) {
        *(unsigned char *)(v5 + 40) = 1;
        return false;
    }
    return true;
}

bool Func_00489ca0(int a0)
{
    S16 v21;
    S60 v11;
    S24 v5;

    return ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->BoxVisible(*(S24 *)((Unk *)&v5)->Func_00402040(a0), 0, 0);
}

bool Func_00489d00(int a0)
{
    S32 v28;
    S60 v26;
    S60 v21;
    S24 v11;
    S24 v5;

    if (((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->BoxVisible(*(S24 *)((Unk *)&v5)->Func_00402040(a0), 0, 0)) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418ca0(((Unk *)&v11)->Func_00402040(a0), 0, (int)&g_7914d0_c, 0);
    }
    return true;
}

void Class_00489e20::Func_00489e20(int a0, int a1)
{
    m_10 = a0;
    if (a0 == 0) {
        m_c = 0;
    } else {
        m_c = ((unsigned int)(a0 - 1) >> 5) + 1;
    }
    if ((unsigned int)m_c <= 1) {
        m_4 = (int)this + 8;
        return;
    }
    m_4 = ((int)new N4[m_c]);
}

void Class_00489eb0::Func_00489eb0()
{
    int v5;

    v5 = (unsigned int)m_10 % 32;
    if ((unsigned int)m_c > 0 && v5 != 0) {
        *(int *)AtN<4>(m_4 + -4, m_c) = *(int *)(m_c * 4 + (m_4 + -4)) & ~(-1 << v5);
    }
}

// BitArray::BitArray(unsigned int, EMemType)
int BitArray::Construct(int a0)
{
    int v5;

    m_0 = (int)&g_705540_c;
    if ((unsigned int)m_c > 1) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EVisibilityCache::Clear()
int EVisibilityCache::Clear()
{
    int v83;
    int v70;
    A64 v59;
    int v45;
    int v39;
    A64 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 16;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    v11 = (int)this + 80;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 144;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 208;
    memcpy((void *)v26, (void *)&g_7933e0_c, 64);
    m_110 = 0;
    m_8 = 0.0f;
    v39 = Func_00691eb0((int)&v28, 0.5f, 1.0f, 1.0f);
    v45 = (int)this + 16;
    memcpy((void *)v45, (void *)v39, 64);
    m_1a4 = 0;
    m_114 = 0;
    m_1b0 = 0;
    m_1b4 = 0;
    m_1b8 = 0;
    m_0 = 6e+01f;
    m_4 = 1.3333334f;
    v70 = Func_00691eb0((int)&v59, 0.5f, 1.0f, 1.0f);
    v83 = (int)this + 16;
    memcpy((void *)v83, (void *)v70, 64);
    return (int)this;
}

void Class_0048a130::Func_0048a130()
{
}

int Class_0048a140::Func_0048a140()
{
    return Func_0048b560(m_0, m_4);
}

void Class_0048a170::Func_0048a170()
{
    m_1a4 = 0;
    m_114 = 0;
    m_1b0 = 0;
}

void Class_0048a1b0::Func_0048a1b0()
{
    if (m_1b4 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_1b4);
        m_1b4 = 0;
    }
    if (m_1b8 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteIndexBuffer(m_1b8);
        m_1b8 = 0;
    }
    if (m_1a4 != 0) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_1a4, 1);
        m_1a4 = 0;
    }
    if (m_114 != 0) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_114, 1);
        m_114 = 0;
    }
    if (m_1b0 != 0) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_1b0, 1);
        m_1b0 = 0;
    }
}

void Class_0048a2d0::Func_0048a2d0()
{
}

void Class_0048a2e0::Func_0048a2e0()
{
}

int Class_0048b070::Func_0048b070()
{
    if (m_114 != 0) {
        return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_114, 0);
    } else {
        return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(g_78bc20 + 0x8144), 0);
    }
}

int Class_0048b0d0::Func_0048b0d0()
{
    if (m_1a4 != 0) {
        return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_1a4, 0);
    } else {
        return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(g_78bc20 + 0x8144), 0);
    }
}

int Class_0048b130::Func_0048b130()
{
    if (m_1b0 != 0) {
        return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_1b0, 0);
    } else {
        return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(g_78bc20 + 0x8144), 0);
    }
}

int Class_0048b190::Func_0048b190()
{
    int v198;
    int v194;
    A64 v190;
    int v148;
    int v144;
    A64 v140;
    int v106;
    int v102;
    A64 v96;
    int v85;
    int v80;
    A64 v43;
    int v38;
    A64 v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S16 v117;
    float v113;
    float v94;
    int v93;
    int v92;
    A64 v91;
    int v83;
    A64 v70;
    int v59;
    A64 v45;
    int v39;
    int v28;
    A64 v26;
    A64 v21;
    A64 v11;
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v21, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v26, (void *)&g_7933e0_c, 64);
    v28 = *(int *)(g_78bc20 + 0x1cc);
    v39 = *(int *)v28;
    v59 = Func_00691eb0((int)&v45, *(float *)(v39 + 196), *(float *)(v39 + 196), *(float *)(v39 + 196));
    memcpy((void *)&v5, (void *)v59, 64);
    v83 = Func_00691eb0((int)&v70, *(float *)(v39 + 200), *(float *)(v39 + 200), *(float *)(v39 + 200));
    memcpy((void *)&v11, (void *)v83, 64);
    v92 = Func_00691eb0((int)&v91, *(float *)(v39 + 204), *(float *)(v39 + 204), *(float *)(v39 + 204));
    memcpy((void *)&v26, (void *)v92, 64);
    v93 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v94 = -*(float *)(v93 + 88);
    v113 = -*(float *)(v93 + 104);
    *(float *)((int)&v117 + 12) = -*(float *)(v93 + 120);
    (*(float *)&v117) = v94;
    *(float *)((int)&v117 + 4) = v113;
    *(float *)((int)&v117 + 8) = *(float *)((int)&v117 + 12);
    v153 = *(float *)((int)&v117 + 8);
    v157 = (*(float *)&v117);
    v8 = atan2(v153, v157);
    v19 = v8;
    v38 = Func_00692220((int)&v34, (v19 - g_705550_f / 2.0f));
    memcpy((void *)&v21, (void *)v38, 64);
    v80 = ((Unk *)&v21)->Func_00433e50((int)&v43, (int)&v5);
    v85 = (int)this + 80;
    memcpy((void *)v85, (void *)v80, 64);
    v102 = ((Unk *)((int)this + 16))->Func_00433e50((int)&v96, (int)this + 80);
    v106 = (int)this + 80;
    memcpy((void *)v106, (void *)v102, 64);
    v144 = ((Unk *)&v21)->Func_00433e50((int)&v140, (int)&v11);
    v148 = (int)this + 144;
    memcpy((void *)v148, (void *)v144, 64);
    v194 = ((Unk *)&v21)->Func_00433e50((int)&v190, (int)&v26);
    v198 = (int)this + 208;
    memcpy((void *)v198, (void *)v194, 64);
    return 0;
}

bool Class_00401900::Func_0048bb40(int a0)
{
    float v21;
    float v11;
    float v5;

    v5 = ((EVec3 *)this)->Dot(*(const EVec3 *)a0);
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    v11 = v5;
    v21 = v11 - 1.0f;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    return v21 < g_70554c_f;
}
