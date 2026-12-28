// First pass, VisibilityTree.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A128 { int m[32]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_705540_c;
extern char g_786c04_c;
extern char g_7914d0_c;
extern char g_791508_c;
extern char g_79155c_c;
extern char g_7933e0_c;
extern char g_7952c4_c;
extern char g_795870_c;
extern float g_704fb0_f;
extern float g_70554c_f;
extern float g_705550_f;
extern float g_705554_f;
extern int g_78bc20;
extern int g_795868;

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

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00402040(int);
    int Func_004021c0();
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00418ca0(int, int, int, int);
    int Func_0041c0e0(int, int);
    int Func_00433e50(int, int);
    int Func_00438900(int);
    void Func_00489bb0(int, unsigned char);
    void Func_00489c50();
    void Func_00489d90(int, unsigned char);
    void Func_00489e20(int, int);
    void Func_00489eb0();
    void Func_0048a130();
    int Func_0048a140();
    void Func_0048a170();
    void Func_0048a1b0();
    void Func_0048a2d0();
    void Func_0048a2e0();
    int Func_0048a2f0();
    void Func_0048aee0();
    int Func_0048b070();
    int Func_0048b0d0();
    int Func_0048b130();
    int Func_0048b190();
    int Func_0048b560(float, float);
    bool Func_0048bb40(int);
    unsigned char Func_004cdb70(S24, int);
    int Func_00682d70(int, int);
    int Func_00692760(int);
    int Func_0069ba90(int);
    int Func_0069f3b0(int);
};

int Func_004135c0(int, float, int);
bool Func_00489c70(int, int, int, int, int);
bool Func_00489ca0(int);
bool Func_00489d00(int);
int Func_00691e00(int, int);
int Func_00691eb0(int, float, float, float);
int Func_00692220(int, float);
int Func_00692300(int, int);
int Func_0069fd70(int, int, int);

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

class Class_00489d90 : public Unk {
public:
    void Func_00489d90(int a0, unsigned char a1);

    char pad0[0x4];
    int m_4;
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
    int Func_0048a2f0();
    int Func_0048b560(float a0, float a1);
    float Part_0048a2f0_1(S16 &a100, S12 a200);

    float m_0;
    float m_4;
    char pad8[0x1ac];
    int m_1b4;
    int m_1b8;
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

class Class_0048aee0 : public Unk {
public:
    void Func_0048aee0();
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
    float GetAspectRatio();
    float GetFieldOfView();
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
};

class EGameTextureManager : public Unk {
public:
    int DeleteTexture(int, int);
    int GetTexture(unsigned int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EMeshFragManager : public Unk {
public:
    int DrawMeshEntityConstantColor(int, int, int, int);
    int DrawMeshEntityStencilOnly(int, int, int);
};

class EOctree : public Unk {
public:
    int Destruct();
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, const EVec4 &);
    int Destruct();
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteIndexBuffer(unsigned int);
    int DeleteVertexBuffer(unsigned int);
    int DrawIndexedVertexBuffer(unsigned int, unsigned int, VBDRAWMODE, unsigned int, unsigned int);
    int GetIndexBufferCount(unsigned int);
    int LockIndexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int SetRenderState(ERenderState *);
    int UnlockIndexBuffer(unsigned int);
    int UnlockVertexBuffer(unsigned int);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValueFromId(const EScriptObject *, const char *, int &);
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
    int GetRenderCamera();
    int SetShaderDiffuseColor(const EVec4 &);
    int SetShaderWater(int, int, int, bool);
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

void Class_00489d90::Func_00489d90(int a0, unsigned char a1)
{
    a1 ? (*(int *)(int)Enum(m_4 + ((unsigned int)a0 >> 5) * 4) |= 1 << (unsigned int)a0 % 32, 0) : (*(int *)(int)Enum(m_4 + ((unsigned int)a0 >> 5) * 4) &= ~(1 << (unsigned int)a0 % 32), 0);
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

inline float Class_0048a140::Part_0048a2f0_1(S16 &a100, S12 a200)
{
    return ((EVec3 *)&a200)->Dot(*(const EVec3 *)&a100) + *(float *)((int)&a100 + 12);
}

int Class_0048a140::Func_0048a2f0()
{
    int v176;
    int v172;
    int v167;
    S16 v163;
    A64 v127;
    A64 v123;
    A64 v88;
    A64 v52;
    A64 v216;
    A64 v212;
    A64 v189;
    A64 v185;
    A64 v181;
    S16 v137;
    S12 v133;
    S16 v31;
    float v25;
    float v12;
    S12 v7;
    S12 v236;
    S16 v232;
    float v227;
    float v223;
    A64 v198;
    A64 v194;
    S16 v190;
    S16 v148;
    A64 v144;
    A64 v140;
    float v106;
    float v102;
    S12 v96;
    S12 v85;
    S12 v80;
    float v43;
    S16 v24;
    S12 v19;
    S12 v8;
    int v157;
    A64 v153;
    A64 v117;
    A64 v113;
    A64 v94;
    A64 v93;
    A128 v92;
    int v91;
    int v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Draw Water", *(const EVec4 *)&g_786c04_c);
    if (!*(unsigned char *)(g_78bc20 + 101)) {
        return ((ERenderProfileZone *)&v5)->Destruct();
    }
    if (SlotF((float)fabs((float)(((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->GetFieldOfView() - m_0))) > g_70554c_f || SlotF((float)fabs((float)(((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->GetAspectRatio() - m_4))) > g_70554c_f) {
        {
            Func_0048b560(((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->GetFieldOfView(), ((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->GetAspectRatio());
        }
    }
    v21 = Slot(*(int *)(g_78bc20 + 0x8fcc));
    while (v21 != 0) {
        v26 = v21;
        v21 = *(int *)v21;
        v28 = *(int *)(v26 + 8);
        *(S12 *)&v39 = *(S12 *)(Slot(*(int *)(v28 + 16)) + 224);
        *(S12 *)&v45 = *(S12 *)(K(((GameApp *)g_78bc20)->GetCurrentCamera()) + 8);
        *(S12 *)&v59 = *(S12 *)(Slot(*(int *)(v28 + 16)) + 64);
        ((Unk *)&v59)->Func_00401e20((int)&v70, (int)&v45);
        if (((EVec3 *)&v70)->Dot(*(const EVec3 *)&v39) > 0.0f) {
            continue;
        }
        ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityStencilOnly(v28, 0, 0);
        v83 = Slot(*(int *)(g_78bc20 + 0x8ffc));
        while (v83 != 0) {
            v91 = v83;
            v83 = *(int *)v83;
            ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityStencilOnly(Slot(*(int *)(v91 + 8)), 2, 0);
        }
        ((Unk *)&v92)->Func_004021c0();
        (*(int *)((int)&v92 + 24)) = 1;
        (*(unsigned char *)((int)&v92 + 28)) = 0;
        (*(int *)((int)&v92 + 8)) = 4;
        (*(unsigned char *)((int)&v92 + 12)) = 0;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v92);
        memcpy((void *)&v93, (void *)&g_7933e0_c, 64);
        memcpy((void *)&v94, (void *)&g_7933e0_c, 64);
        memcpy((void *)&v113, (void *)&g_7933e0_c, 64);
        memcpy((void *)&v117, (void *)&g_7933e0_c, 64);
        memcpy((void *)&v153, (void *)&g_7933e0_c, 64);
        v157 = ((GameApp *)g_78bc20)->GetRenderCamera();
        *(S12 *)&v8 = *(S12 *)(Slot(*(int *)(v28 + 16)) + 64);
        (*(float *)&v19) = 0.0f;
        *(float *)((int)&v19 + 4) = 1.0f;
        *(float *)((int)&v19 + 8) = 0.0f;
        if (((Unk *)&v39)->Func_0048bb40((int)&v19)) {
            *(float *)((int)&v24 + 8) = 0.0f;
            *(float *)((int)&v24 + 4) = 0.0f;
            (*(float *)&v24) = 0.0f;
            *(S12 *)&v24 = *(S12 *)&v39;
            *(float *)((int)&v24 + 12) = -((EVec3 *)&v24)->Dot(*(const EVec3 *)&v8);
            v43 = Part_0048a2f0_1(v24, *(S12 *)(v157 + 8));
            *(S12 *)&v80 = *(S12 *)(v157 + 8);
            ((Unk *)&v80)->Func_00401e20((int)&v96, Func_004135c0((int)&v85, v43, (int)&v39));
            if (v43 > g_704fb0_f) {
                v102 = v43;
            } else {
                v102 = 2e+03f;
            }
            v106 = v102;
            memcpy((void *)&v94, (void *)K(Func_00691eb0((int)&v140, v106, v106, v106)), 64);
            *(int *)((int)&v148 + 12) = Func_00691e00((int)&v144, (int)&v96);
            memcpy((void *)&v153, (void *)*(int *)((int)&v148 + 12), 64);
            (*(float *)&v148) = 0.0f;
            *(float *)((int)&v148 + 4) = 1.0f;
            *(float *)((int)&v148 + 8) = 0.0f;
            Func_0069fd70((int)&v190, (int)&v39, (int)&v148);
            memcpy((void *)&v117, (void *)K(((Unk *)&v190)->Func_0069f3b0((int)&v194)), 64);
            ((Unk *)&v117)->Func_00692760((int)&v198);
            v223 = -*(float *)(v157 + 88);
            v227 = -*(float *)(v157 + 104);
            *(float *)((int)&v232 + 12) = -*(float *)(v157 + 120);
            (*(float *)&v232) = v223;
            *(float *)((int)&v232 + 4) = v227;
            *(float *)((int)&v232 + 8) = *(float *)((int)&v232 + 12);
            ((Unk *)&v117)->Func_004137f0((int)&v236, (int)&v232);
            *(float *)((int)&v236 + 4) = 0.0f;
            *(S12 *)&v236 = *(S12 *)((Unk *)&v198)->Func_004137f0((int)&v7, (int)&v236);
            v12 = -(*(float *)&v236);
            v25 = -*(float *)((int)&v236 + 4);
            *(float *)((int)&v31 + 12) = -*(float *)((int)&v236 + 8);
            (*(float *)&v31) = v12;
            *(float *)((int)&v31 + 4) = v25;
            *(float *)((int)&v31 + 8) = *(float *)((int)&v31 + 12);
            *(int *)((int)&v137 + 12) = ((Unk *)&v31)->Func_0069ba90((int)&v133);
            (*(float *)&v137) = *(float *)*(int *)((int)&v137 + 12);
            *(float *)((int)&v137 + 4) = *(float *)(*(int *)((int)&v137 + 12) + 4);
            *(float *)((int)&v137 + 8) = *(float *)(*(int *)((int)&v137 + 12) + 8);
            memcpy((void *)&v113, (void *)K(Func_00692300((int)&v181, (int)&v137)), 64);
            memcpy((void *)&v185, (void *)&g_7933e0_c, 64);
            memcpy((void *)&v189, (void *)&g_7933e0_c, 64);
            memcpy((void *)&v212, (void *)&g_7933e0_c, 64);
            memcpy((void *)&v93, (void *)&g_7933e0_c, 64);
            memcpy((void *)&v185, (void *)K(((Unk *)&v93)->Func_0041c0e0((int)&v216, (int)&v153)), 64);
            memcpy((void *)&v93, (void *)K(((Unk *)&v185)->Func_00433e50((int)&v52, (int)&v117)), 64);
            memcpy((void *)&v93, (void *)K(((Unk *)&v93)->Func_00433e50((int)&v88, (int)&v113)), 64);
            memcpy((void *)&v93, (void *)K(((Unk *)&v93)->Func_00433e50((int)&v123, (int)&v94)), 64);
            memcpy((void *)Slot(Slot(g_78bc20) + 0x240), (void *)&v93, 64);
            *(int *)((int)&v163 + 12) = ((Unk *)&v93)->Func_00692760((int)&v127);
            *(int *)((int)&v163 + 8) = g_78bc20;
            *(int *)((int)&v163 + 4) = *(int *)((int)&v163 + 8) + 0x280;
            memcpy((void *)*(int *)((int)&v163 + 4), (void *)*(int *)((int)&v163 + 12), 64);
            (*(int *)&v163) = 0;
            ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValueFromId((const EScriptObject *)(Slot(*(int *)(v28 + 12))), "reflectionTexture", *(int *)&v163);
            v167 = 0;
            if ((*(int *)&v163) != 0) {
                v172 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTexture((*(int *)&v163));
                if (v172 == 0) {
                    return ((ERenderProfileZone *)&v5)->Destruct();
                }
                v167 = *(int *)*(int *)(v172 + 4);
            }
            ((GameApp *)g_78bc20)->SetShaderWater((int)&v93, v167, 1, v167 != 0);
            *(int *)(g_78bc20 + 0x228) = 0;
            v176 = 3;
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DrawIndexedVertexBuffer(m_1b4, m_1b8, (VBDRAWMODE)v176, ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetIndexBufferCount(m_1b8), 0);
            if (*(unsigned char *)(g_78bc20 + 65)) {
                (*(int *)((int)&v92 + 20)) = 2;
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v92);
                ((GameApp *)g_78bc20)->SetShaderDiffuseColor(*(const EVec4 *)&g_791508_c);
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DrawIndexedVertexBuffer(m_1b4, m_1b8, (VBDRAWMODE)v176, ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetIndexBufferCount(m_1b8), 0);
            }
        }
        if (v21 != 0) {
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&g_7952c4_c, 0, 0, 1, 1.0f);
        }
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&g_7952c4_c, 0, 0, 1, 1.0f);
    return ((ERenderProfileZone *)&v5)->Destruct();
}

void Class_0048aee0::Func_0048aee0()
{
    int v117;
    S12 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S24 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = 0;
    v83 = *(int *)(g_78bc20 + 0x8fcc);
    v11 = v83;
    while (v11 != 0) {
        v91 = v11;
        v11 = *(int *)v11;
        v26 = *(int *)(v91 + 8);
        v92 = *(int *)(v26 + 16);
        *(S12 *)&v21 = *(S12 *)(v92 + 224);
        v93 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        *(S12 *)&v59 = *(S12 *)(v93 + 8);
        v94 = *(int *)(v26 + 16);
        *(S12 *)&v45 = *(S12 *)(v94 + 64);
        ((Unk *)&v45)->Func_00401e20((int)&v39, (int)&v59);
        if (0.0f < ((EVec3 *)&v39)->Dot(*(const EVec3 *)&v21) || (v117 = *(int *)(v26 + 168), !((Unk *)((GameApp *)g_78bc20)->GetCurrentCamera())->Func_004cdb70(*(S24 *)((Unk *)v117)->Func_00438900((int)&v70), 0))) {
            continue;
        }
        v28 = 0;
        ((EEntity *)v26)->GetValue_004218e0("bPortal", *(int *)&v28);
        if (v28 != 0) {
            v5 = v5 + 1;
            ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityConstantColor(v26, (int)&g_79155c_c, 1, 0);
        }
    }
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

int Class_0048a140::Func_0048b560(float a0, float a1)
{
    S12 v148;
    int v144;
    int v140;
    int v106;
    int v102;
    unsigned short v96;
    unsigned short v85;
    unsigned short v80;
    unsigned short v43;
    unsigned short v38;
    unsigned short v34;
    S12 v24;
    int v19;
    float v8;
    int v157;
    float v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    unsigned char v83;
    unsigned short v70;
    unsigned short v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v106 = TlsGetValue(g_795868);
    if (v106 != (int)&g_795870_c) {
        v140 = 0;
    }
    if (v106 != 0) {
        v144 = v106;
        goto L_48b5ab;
    }
    v144 = (int)&g_795870_c;
    L_48b5ab:;
    ((Unk *)&v24)->Func_00408d40(v144);
    v83 = 0;
    if (m_1b4 == 0) {
        v83 = 1;
        m_1b4 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(1, 0xdac, 0, "Water VB");
    }
    v19 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_1b4, 0, 0, 0);
    m_0 = a0;
    m_4 = a1;
    a0 = a0 * 0.5f * g_705550_f / 1.8e+02f;
    v8 = a1;
    v45 = g_705554_f / 4.0f;
    v153 = a0 / 25.0f;
    v59 = 29;
    v28 = v153 * 3.0f;
    v117 = (double)RetF(tan((float)(a0 / 2.0f)));
    v26 = v117 * v8;
    v93 = (float)(double)RetF(sqrt((float)(v26 * v26 + 1.0f)));
    v113 = 0.0f;
    v70 = 0;
    v91 = 0;
    v92 = -v28;
    for (; (float)(g_705550_f / 2.0f - v153 / 3.0f) > v92; v92 = v92 + v153) {
        v70++;
        v113 = (float)(double)RetF(tan(v92));
        v21 = (float)(double)(float)(double)sqrt((float)((v113 * v113 + 1.0f) * (KD(v26 * v26) / (KD(v93 * v93) - v26 * v26))));
        v34 = 0;
        for (; v34 < v59; v34++) {
            *(float *)v19 = -v21 + v21 / (float)(v59 >> 1) * (float)v34;
            *(float *)(v19 + 4) = 0.0f;
            *(float *)(v19 + 8) = v113;
            *(int *)(v19 + 12) = -0xff001;
            v19 = v19 + 16;
            v91 = v91 + 1;
        }
    }
    if (v113 < v45) {
        v113 = v45;
        v70++;
        v21 = KD((float)sqrt((float)((v26 * v26) / (v93 * v93 - v26 * v26) * (v113 * v113 + 1.0f))));
        v38 = 0;
        for (; v38 < v59; v38++) {
            *(float *)v19 = -v21 + v21 / (float)(v59 >> 1) * (float)v38;
            *(float *)(v19 + 4) = 0.0f;
            *(float *)(v19 + 8) = v113;
            *(int *)(v19 + 12) = -1;
            v19 = v19 + 16;
            v91 = v91 + 1;
        }
    }
    v39 = v59 * v70;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_1b4);
    if (m_1b8 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteIndexBuffer(m_1b8);
        m_1b8 = 0;
    }
    v94 = (v70 - 1) * (v59 - 1) * 6;
    m_1b8 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682d70(v94, 0);
    v11 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockIndexBuffer(m_1b8, 0, 0, 0);
    v157 = v11;
    v5 = 0;
    v43 = 0;
    for (; v43 < v70 - 1; v43++) {
        v85 = v43 * v59;
        v80 = v85 + v59;
        v96 = 0;
        for (; v96 < v59 - 1; v96++) {
            *(unsigned short *)v157 = v85 + v96;
            v157 = v157 + 2;
            *(unsigned short *)v157 = v80 + v96;
            v157 = v157 + 2;
            *(unsigned short *)v157 = v80 + v96 + 1;
            v157 = v157 + 2;
            *(unsigned short *)v157 = v85 + v96;
            v157 = v157 + 2;
            *(unsigned short *)v157 = v80 + v96 + 1;
            v157 = v157 + 2;
            *(unsigned short *)v157 = v85 + v96 + 1;
            v157 = v157 + 2;
            v5 = v5 + 6;
        }
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockIndexBuffer(m_1b8);
    v102 = 0;
    ((Unk *)&v24)->Func_00408db0();
    return v102;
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
