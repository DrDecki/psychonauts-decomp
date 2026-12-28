// First pass, Light.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S268 { int m[67]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct NE_6 {
    NE_6() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    char m[6];
};

struct NV1_16 {
    NV1_16() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
    char m[4];
};

struct N1 {
    char m[1];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

struct N2 {
    char m[2];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern S12 g_7952b8_v3;
extern S12 g_7952e0_v3;
extern S12 g_7952ec_v3;
extern char g_7933e0_c;
extern double g_783278_d;
extern float g_7021cc_f;
extern float g_7021e8_f;
extern float g_703cb0_f;
extern float g_703cb4_f;
extern float g_703cb8_f;
extern float g_703cbc_f;
extern float g_703cc8_f;
extern float g_703ccc_f;
extern float g_783240_f_a[];
extern float g_783244_f_a[];
extern float g_783280_f;
extern int g_78bc20;
extern unsigned char g_78c7f4_b;

struct D_00429fc0 {
    ~D_00429fc0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042c630 {
    ~D_0042c630();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042c6e0 {
    ~D_0042c6e0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042dcd0 {
    ~D_0042dcd0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004cad80 {
    ~D_004cad80();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_00413050(int, int);
    int Func_004130b0(int);
    int Func_00413150(float);
    float Func_00413310();
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_00413970();
    int Func_00413a90(int);
    int Func_00413e20(int, float);
    int Func_00429fc0();
    int Func_0042a100(int);
    int Func_0042af40();
    int Func_0042af60();
    int Func_0042b2a0(int, int, int);
    int Func_0042b500();
    int Func_0042b630(int);
    int Func_0042b7d0(int, int);
    int Func_0042b7d0(int, unsigned char);
    void Func_0042b830(int);
    int Func_0042b840(int, int, int);
    int Func_0042ba20(int, int);
    int Func_0042c5b0();
    int Func_0042c630();
    int Func_0042c6e0();
    void Func_0042d9f0(int);
    void Func_0042da00();
    void Func_0042dad0();
    int Func_0042dc00(const char *, int, int, int);
    int Func_0042dc00(int, int, int, int);
    void Func_0042dcd0();
    int Func_0042dd80();
    void Func_0042df60(int);
    int Func_0042e010(int);
    int Func_0042e040(int);
    int Func_0042e140(int);
    int Func_0042e2a0(int);
    int Func_0042e3d0(int);
    int Func_0042e4c0(int);
    float Func_0042e540();
    int Func_0042e5c0(int, int);
    int Func_0042e6f0();
    int Func_0042e790(int);
    int Func_00438d80(int, int);
    int Func_004455b0(int);
    int Func_004cad80();
    int Func_004d1580(int, int);
    int Func_004d15e0(int, int);
    int Func_006a0380(float, float, float, float, float, int, int, int);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
float Func_0042e1e0(float);
float Func_0042e260(float, float);
int Func_006a57b0(int, int);
int Func_006a5a10(int, int);
int Func_006a6e50(int, int);
int Func_006ed156(int, int, int);
float NormalizeAngle(float);
int GetCubemapLocation(S12, int, int);

class Class_0042a100 : public Unk {
public:
    int Func_0042a100(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x60];
    int m_74;
    int m_78;
};

class Class_0042af60 : public Unk {
public:
    int Func_0042b2a0(int a0, int a1, int a2);
    int Func_0042b500();
    int Func_0042b630(int a0);
    int Func_0042b840(int a0, int a1, int a2);
    int Func_0042ba20(int a0, int a1);

    char pad0[0x8];
    int m_8;
    int m_c;
    char pad10[0x68];
    int m_78;
    unsigned short m_7c;
    char pad7e[0xa];
    unsigned short m_88;
    char pad8a[0xa];
    int m_94;
    char pad98[0x14];
    int m_ac;
};

class Class_0042b7d0 : public Unk {
public:
    int Func_0042b7d0(int a0, unsigned char a1);

    int m_0;
    int m_4;
};

class Class_0042b830 : public Unk {
public:
    void Func_0042b830(int a0);
};

class Class_0042d9f0 : public Unk {
public:
    void Func_0042d9f0(int a0);
};

class Class_0042da00 : public Unk {
public:
    void Func_0042da00();
};

class Class_0042dad0 : public Unk {
public:
    void Func_0042dad0();

    char pad0[0x48];
    int m_48;
};

class Class_0042dc00 : public Unk {
public:
    int Func_0042dc00(int a0, int a1, int a2, int a3);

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

class Class_0042dcd0 : public Unk {
public:
    void Func_0042dcd0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0042dd80 : public Unk {
public:
    int Func_0042dd80();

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

class Class_0042df60 : public Unk {
public:
    void Func_0042df60(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_0042e010 : public Unk {
public:
    int Func_0042e010(int a0);
    int Func_0042e040(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0042e140 : public Unk {
public:
    int Func_0042e140(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0042e2a0 : public Unk {
public:
    int Func_0042e2a0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
};

class Class_0042e4c0 : public Unk {
public:
    int Func_0042e4c0(int a0);

    int m_0;
};

class Class_0042e540 : public Unk {
public:
    float Func_0042e540();
};

class Class_0042e5c0 : public Unk {
public:
    int Func_0042e5c0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_0042e6f0 : public Unk {
public:
    int Func_0042e6f0();

    unsigned char m_0;
};

class Class_0042e790 : public Unk {
public:
    int Func_0042e790(int a0);

    char pad0[0xc];
    float m_c;
};

class ECamera : public Unk {
public:
    bool TestSphereInScene(const EVec3 &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EHaloManager : public Unk {
public:
    int AddHalo(unsigned int, const EVec3 &, float, float, const EVec3 *, EMesh *);
    int DeleteHalo(unsigned int);
};

class ELight : public Unk {
public:
    int Construct();
    void Destruct();
    bool Read(EStream &stream, unsigned int a1, EMesh *mesh);
    void SetEnabled(bool a0);
    bool IsVisible();
    void InvalidateCachedData();
    void UpdateCachedData();
    int GetInclusivePosition(int a0, EMeshEntity *meshEntity);
    float GetSampleVisibility(const EVec3 &vec3);
    float GetRegionVisibility(const EVec3 &vec3);
    void CleanupReferences();
    int GetInclusivePosition(const EVec3 *, EMeshEntity *);
    void Part_0042a210_1(float a100);
    void Part_0042a210_2(float a100);
    void Part_0042a210_3(float a100);
    void Part_0042a210_4(int a100, int a200, int a201);
    float Cly_0042a210(float x, float lo, float hi);
    void Rd1_0042a210(int a100, int a200, int a201);
    void Rd16_0042a210(int a100, int a200, int a201);
    void Rd6_0042a210(int a100, int a200, int a201);

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    char pad30[0x24];
    float m_54;
    int m_58;
    char pad5c[0xc];
    float m_68;
    float m_6c;
    float m_70;
    int m_74;
    int m_78;
    char pad7c[0x94];
    float m_110;
    char pad114[0x4];
    float m_118;
    float m_11c;
    char pad120[0x4];
    float m_124;
};

class ELightManager : public Unk {
public:
    int Construct();
    int Destruct();
    int AddLight();
    void DeleteLight(ELight *light);
    void RegisterLight(ELight *light);
    void UnregisterLight(ELight *light);
    int GetLight(unsigned int a0);
    void UpdateLights(float a0);
    void CleanupReferences();
    void GetStrongestLights(const EBox3 &box3, int a1, unsigned int a2, ELightBlock *lightBlock, EMeshEntity *meshEntity, EMeshEntity *meshEntity2);
    void SortLightsByType(ELightBlock *lightBlock);
    int FindLightByName(const char *str, EMesh *mesh);
    void SetPsiLightColor(const EVec3 &vec3);

    char pad0[0x48];
    int m_48;
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int Find(int, int);
    int RemoveAt(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int GetInclusiveTrans();
    int GetInvInclusiveTrans();
    int GetJointFromID(int);
};

class EProjectedLight : public Unk {
public:
    int Construct();
    void Destruct();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    int m_14;
    int m_18;
    short m_1c;
    char pad1e[0x2];
    int m_20;
    int m_24;
    int m_28;
    unsigned char m_2c;
};

class ERenderer : public Unk {
public:
    static int CreateOrthoTexGenMatrix(int, int, int, int, float, float, float, float);
    static int CreatePerspectiveTexGenMatrix(int, int, int, int, float, float, float, float);
    int DeleteTexture(int, int);
};

class ESpotLight : public Unk {
public:
    int Construct();
    void Destruct();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int ConvertNameToMonitorChannel(const char *);
    int GetCurrentCamera();
    int GetRenderCamera();
    int SetMonitorChannelDimensions(int, unsigned int);
};

// ELight::ELight()
int ELight::Construct()
{
    S8 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0x10000;
    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    m_20 = 1.0f;
    v11 = (int)this + 36;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(S12 *)((int)this + 48) = g_7952b8_v3;
    *(S12 *)((int)this + 60) = g_7952ec_v3;
    *(S12 *)((int)this + 72) = g_7952e0_v3;
    m_54 = 1e+09f;
    m_58 = 0;
    v21 = (int)this + 92;
    *(float *)v21 = 1.0f;
    *(float *)(v21 + 4) = 1.0f;
    *(float *)(v21 + 8) = 1.0f;
    m_68 = 0.0f;
    m_6c = 1.0f;
    m_70 = 0.0f;
    m_74 = 0;
    m_78 = 0;
    memcpy((void *)((int)this + 208), (void *)&g_7933e0_c, 64);
    v28 = (int)this + 0x110;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v26 = v28 + 12;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    *(S12 *)v28 = g_7952b8_v3;
    *(S12 *)(v28 + 12) = g_7952b8_v3;
    v39 = (int)this + 0x128;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 0x134;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    v59 = (int)this + 0x140;
    *(float *)(v59 + 8) = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)v59 = 0.0f;
    ((Unk *)((int)this + 0x14c))->Func_00413970();
    memset(&*(S12 *)((int)this + 124), 0, 12);
    memset(&*(S12 *)((int)this + 136), 0, 12);
    memset(&*(S24 *)((int)this + 148), 0, 24);
    memset(&*(S24 *)((int)this + 172), 0, 24);
    return (int)this;
}

// ELight::~ELight()
void ELight::Destruct()
{
    int v11;
    int v5;

    v11 = m_10;
    _aligned_free((void *)v11);
    m_10 = 0;
    delete (D_0042c630 *)m_74;
    m_74 = 0;
    delete (D_0042c6e0 *)m_78;
    m_78 = 0;
    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        _aligned_free((void *)Slot(((int *)((int)this + 148))[v5]));
        ((int *)((int)this + 148))[v5] = 0;
        _aligned_free((void *)Slot(((int *)((int)this + 172))[v5]));
        ((int *)((int)this + 172))[v5] = 0;
    }
}

// ELight::operator=(ELight&)
int Class_0042a100::Func_0042a100(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = m_0;
    memcpy(this, (void *)a0, 368);
    m_0 = v5;
    m_10 = Func_006a6e50(*(int *)(a0 + 16), 22);  // StrDup
    if (*(int *)(a0 + 116) != 0) {
        v11 = (int)_aligned_malloc(16, 16);
        m_74 = v11 != 0 ? ((ESpotLight *)v11)->Construct() : 0;
        *(S16 *)m_74 = *(S16 *)*(int *)(a0 + 116);
    }
    if (*(int *)(a0 + 120) != 0) {
        v21 = (int)_aligned_malloc(0x10c, 16);
        m_78 = v21 != 0 ? ((EProjectedLight *)v21)->Construct() : 0;
        *(S268 *)m_78 = *(S268 *)*(int *)(a0 + 120);
        *(int *)(m_78 + 40) = 0;
    }
    Func_0042af40();  // ELight::InvalidateCachedData()
    return (int)this;
}

inline void ELight::Part_0042a210_1(float a100)
{
    m_24 = a100 > K(0.0f) ? a100 : 0.0f;
}

inline void ELight::Part_0042a210_2(float a100)
{
    m_28 = a100 > K(0.0f) ? a100 : 0.0f;
}

inline void ELight::Part_0042a210_3(float a100)
{
    m_2c = a100 > K(0.0f) ? a100 : 0.0f;
}

inline void ELight::Part_0042a210_4(int a100, int a200, int a201)
{
    ((V2_iii *)a100)->Call(a200, K(2) * a201);
}

inline float ELight::Cly_0042a210(float x, float lo, float hi)
{
    if (x > hi) { return hi; }
    else { if (x < lo) { return lo; } else { return x; } }
}

inline void ELight::Rd1_0042a210(int a100, int a200, int a201)
{
    ((V2_iii *)a100)->Call(a200, K(1) * a201);
}

inline void ELight::Rd16_0042a210(int a100, int a200, int a201)
{
    ((V2_iii *)a100)->Call(a200, K(16) * a201);
}

inline void ELight::Rd6_0042a210(int a100, int a200, int a201)
{
    ((V2_iii *)a100)->Call(a200, K(6) * a201);
}

// ELight::Read(EStream&, unsigned int, EMesh*)
bool ELight::Read(EStream &stream, unsigned int a1, EMesh *mesh)
{
    int v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    S8 v28;
    int v26;
    int v21;
    float v11;
    float v5;

    m_4 = (int)mesh;
    ((V2_iii *)&stream)->Call((int)this + 12, K(4) * K(1));
    Func_006a5a10((int)&stream, (int)this + 16);  // operator<<(EStream&, char*&)
    v21 = 0;
    v5 = 4e+02f;
    v11 = 0.15f;
    if ((m_c & 4)) {
        ((Unk *)&v28)->Func_0040af40(26, 0);
        Func_006a57b0((int)&stream, (int)&v28);  // operator<<(EStream&, EString&)
        if ((((unsigned int)(*(int *)&v28) >> 5 & 0x7ffffff) ? ((unsigned int)(*(int *)&v28) >> 5 & 0x7ffffff) - 1 : 0) != 0) {
            v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)(Slot(v26)), 0, 0);
        }
        ((V2_iii *)&stream)->Call((int)&v5, 4);
        v5 = v5 * 0.5f;
        ((V2_iii *)&stream)->Call((int)&v11, 4);
        ((Unk *)&v28)->Func_0040afb0();
        ((Unk *)&v28)->Func_00408960(0, 0);
    }
    if ((m_c & 2)) {
        v39 = v21 != 0 ? ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0) : *(int *)(g_78bc20 + 0x80bc);
        m_58 = ((EHaloManager *)*(int *)(g_78bc20 + 0x1bc))->AddHalo(v39, *(const EVec3 *)((int)this + 48), v5, v11, 0, 0);
    }
    ((V2_iii *)&stream)->Call((int)this + 20, K(12) * K(1));
    ((V2_iii *)&stream)->Call((int)this + 36, K(12) * K(1));
    Part_0042a210_1(m_24);
    Part_0042a210_2(m_28);
    Part_0042a210_3(m_2c);
    ((V2_iii *)&stream)->Call((int)this + 48, K(12) * K(1));
    if (m_8 == 3) {
        ((V2_iii *)&stream)->Call((int)this + 60, K(12) * K(1));
    }
    if (m_8 == 4) {
        v93 = (int)_aligned_malloc(16, 16);
        m_74 = v93 != 0 ? ((ESpotLight *)v93)->Construct() : 0;
        ((V2_iii *)&stream)->Call((int)this + 60, K(12) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_74), K(4) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_74 + 4), K(4) * K(1));
        *(float *)(m_74 + 4) = Cly_0042a210(*(float *)(m_74 + 4), *(float *)m_74 * 0.33f, *(float *)m_74);
        *(float *)(m_74 + 8) = SlotF(cos(SlotF(*(float *)m_74) * g_783278_d));
        *(float *)(m_74 + 12) = SlotF(cos(SlotF(*(float *)m_74 - *(float *)(m_74 + 4)) * g_783278_d));
    }
    if (m_8 == 5) {
        v94 = (int)_aligned_malloc(0x10c, 16);
        m_78 = v94 != 0 ? ((EProjectedLight *)v94)->Construct() : 0;
        ((Unk *)&v59)->Func_0042b7d0(26, 0);
        v45 = 0;
        Func_006a57b0((int)&stream, (int)&v59);  // operator<<(EStream&, EString&)
        if ((((unsigned int)(*(int *)&v59) >> 5 & 0x7ffffff) ? ((unsigned int)(*(int *)&v59) >> 5 & 0x7ffffff) - 1 : 0) != 0) {
            v70 = 0;
            if (*(int *)(*(int *)((int)mesh + 24) + 4) == 1) {
                v70 = v70 | 0x10001;
            } else {
                if (*(int *)(*(int *)((int)mesh + 24) + 4) == 2) {
                    v70 = v70 | 0x20000;
                } else {
                    if (*(int *)(*(int *)((int)mesh + 24) + 4) == 3) {
                        v70 = v70 | 0x30000;
                    } else {
                        if (*(int *)(*(int *)((int)mesh + 24) + 4) == 4) {
                            v70 = v70 | 0x40000;
                        }
                    }
                }
            }
            *(int *)(m_78 + 24) = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)(Slot(v45)), v70, 0);
            *(unsigned short *)(m_78 + 28) = ((GameApp *)g_78bc20)->ConvertNameToMonitorChannel((const char *)(Slot(v45)));
            if (*(short *)(m_78 + 28) != -1) {
                ((GameApp *)g_78bc20)->SetMonitorChannelDimensions(*(short *)(m_78 + 28), ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(m_78 + 24), 0));
            }
        }
        ((V2_iii *)&stream)->Call((int)this + 60, K(12) * K(1));
        ((V2_iii *)&stream)->Call((int)this + 72, K(12) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_78), K(4) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_78 + 4), K(4) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_78 + 8), K(4) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_78 + 12), K(4) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_78 + 16), K(4) * K(1));
        ((V2_iii *)&stream)->Call(Slot(m_78 + 20), K(4) * K(1));
        m_c = m_c | 1;
        ((Unk *)&v59)->Func_0040afb0();
        ((Unk *)&v59)->Func_00408960(0, 0);
    }
    if ((m_c & 0x200)) {
        v83 = (int)(m_8 == 3);
        v91 = v83 ? 1 : 6;
        ((V2_iii *)&stream)->Call((int)this + 124, K(2) * v91);
        ((V2_iii *)&stream)->Call((int)this + 136, K(2) * v91);
        if (v83) {
            ((V2_iii *)&stream)->Call((int)this + 208, K(64) * K(1));
            ((V2_iii *)&stream)->Call((int)this + 0x110, K(24) * K(1));
        }
        v92 = 0;
        for (; v92 < v91; v92 = v92 + 1) {
            if (((unsigned short *)((int)this + 124))[v92]) {
                if (((unsigned short *)((int)this + 136))[v92] > 0x100) {
                ;
                Space<4>();
                    ((int *)((int)this + 148))[v92] = ((int)new N2[((unsigned short *)((int)this + 124))[v92]]);
                    Part_0042a210_4((int)&stream, ((int *)((int)this + 148))[v92], ((unsigned short *)((int)this + 124))[v92]);
                } else {
                    ((int *)((int)this + 148))[v92] = (int)new N1[((unsigned short *)((int)this + 124))[v92]];
                    Rd1_0042a210((int)&stream, ((int *)((int)this + 148))[v92], ((unsigned short *)((int)this + 124))[v92]);
                }
            }
            if (((unsigned short *)((int)this + 136))[v92]) {
                if (v83) {
                    ((int *)((int)this + 172))[v92] = (int)new NV1_16[((unsigned short *)((int)this + 136))[v92]];
                    Rd16_0042a210((int)&stream, ((int *)((int)this + 172))[v92], ((unsigned short *)((int)this + 136))[v92]);
                } else {
                    ((int *)((int)this + 172))[v92] = (int)new NE_6[((unsigned short *)((int)this + 136))[v92]];
                    Rd6_0042a210((int)&stream, ((int *)((int)this + 172))[v92], ((unsigned short *)((int)this + 136))[v92]);
                }
            }
        }
    }
    ;
    return true;
}

// ELight::SetEnabled(bool)
void ELight::SetEnabled(bool a0)
{
    if (a0) {
        m_c = m_c | 0x10000;
        return;
    }
    m_c = m_c & -0x10001;
}

// ELight::IsVisible()
bool ELight::IsVisible()
{
    int v5;

    if (!((m_c & 0x10000) && m_20 != 0.0f) || (v5 = (int)this + 20, (float)((double)*(float *)(v5 + 8) + (*(float *)(v5 + 4) + *(float *)v5)) == 0.0f)) {
        return false;
    }
    return true;
}

// ELight::InvalidateCachedData()
void ELight::InvalidateCachedData()
{
    m_c = m_c & -0x20001;
}

// ELight::UpdateCachedData()
void ELight::UpdateCachedData()
{
    S24 v83;
    S16 v70;
    float v59;
    S12 v45;
    S12 v39;
    S12 v28;
    A64 v26;
    A64 v21;
    A64 v11;
    A64 v5;

    if ((m_c & 0x20000)) {
        return;
    }
    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    if (m_4 != 0) {
        memcpy((void *)&v11, (void *)((EMesh *)m_4)->GetInclusiveTrans(), 64);
        memcpy((void *)&v21, (void *)((EMesh *)m_4)->GetInvInclusiveTrans(), 64);
        ((Unk *)&v21)->Func_0042e2a0((int)&v26);
        *(S12 *)((int)this + 0x128) = *(S12 *)((Unk *)&v11)->Func_004136d0((int)&v28, (int)this + 48);  // EMat4::TransformPoint
        *(S12 *)((int)this + 0x134) = *(S12 *)((Unk *)&v26)->Func_004136d0((int)&v39, (int)this + 60);  // EMat4::TransformPoint
        *(S12 *)((int)this + 0x140) = *(S12 *)((Unk *)&v26)->Func_004136d0((int)&v45, (int)this + 72);  // EMat4::TransformPoint
    } else {
        *(S12 *)((int)this + 0x128) = *(S12 *)((int)this + 48);
        *(S12 *)((int)this + 0x134) = *(S12 *)((int)this + 60);
        *(S12 *)((int)this + 0x140) = *(S12 *)((int)this + 72);
    }
    if (m_8 == 5) {
        ((Unk *)(m_78 + 48))->Func_006a0380(*(float *)m_78, *(float *)(m_78 + 4), *(float *)(m_78 + 8), g_703cb0_f, *(float *)(m_78 + 16), (int)this + 0x128, (int)this + 0x134, (int)this + 0x140);
    }
    if (m_8 == 5) {
        *(S24 *)((int)this + 0x14c) = *(S24 *)(m_78 + 244);
    } else {
        v59 = m_54;
        *(S12 *)&v70 = *(S12 *)((int)this + 0x128);
        (*(float *)((int)&v70 + 12)) = v59;
        *(S24 *)((int)this + 0x14c) = *(S24 *)((Unk *)&v83)->Func_00413a90((int)&v70);
    }
    m_c = m_c | 0x20000;
}

int Class_0042af60::Func_0042b2a0(int a0, int a1, int a2)
{
    S20 v80;
    S60 v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S24 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    int v70;
    float v59;
    int v45;
    S12 v39;
    int v28;
    float v26;
    int v21;
    int v11;
    S12 v5;

    Func_0042af60();  // ELight::UpdateCachedData()
    if (m_8 == 3 && a1 != 0) {
        Func_0042af60();  // ELight::UpdateCachedData()
        *(S12 *)&v83 = *(S12 *)((int)this + 0x134);
        ((Unk *)a1)->Func_00401e20(a0, ((Unk *)&v83)->Func_00401e80((int)&v91, 1e+05f));
        return a0;
    }
    if ((m_c & 0x100) && a2 != 0) {
        v157 = *(int *)(a2 + 16);
        *(S12 *)&v5 = *(S12 *)(v157 + 64);
        v11 = 0;
        v8 = *(int *)(a2 + 168);
        if (v8 != 0) {
            v19 = *(int *)(a2 + 168);
            v11 = ((EMesh *)v19)->FindJoint("rootJ_1");
            if (v11 == 0) {
                v24 = *(int *)(a2 + 168);
                v11 = ((EMesh *)v24)->GetJointFromID(0);
            }
        }
        if (v11 != 0) {
            v34 = *(int *)(a2 + 168);
            *(S12 *)&v5 = *(S12 *)((Unk *)v34)->Func_00438d80((int)&v92, v11);
        }
        v38 = ((GameApp *)g_78bc20)->GetRenderCamera();
        *(S12 *)&v93 = *(S12 *)(v38 + 8);
        ((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004d1580((int)&v70, ((Unk *)&v5)->Func_00401e20((int)&v94, (int)&v93));
        ((Unk *)((int)this + 0x128))->Func_00413050((int)&v39, ((Unk *)a2)->Func_004455b0((int)&v113));
        ((Unk *)&v39)->Func_0042e140((int)&v28);
        v26 = NormalizeAngle((float)(v26 + v59));
        ((Unk *)&v5)->Func_00401dc0(a0, ((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004d15e0((int)&v117, (int)&v28));
        return a0;
    }
    *(S12 *)a0 = *(S12 *)((int)this + 0x128);
    return a0;
}

int Class_0042af60::Func_0042b500()
{
    Func_0042af60();  // ELight::UpdateCachedData()
    return m_78 + 48;
}

// ELight::GetInclusivePosition(EVec3 const*, EMeshEntity*)
int ELight::GetInclusivePosition(int a0, EMeshEntity *meshEntity)
{
    S12 v26;
    int v21;
    int v11;
    S12 v5;

    v21 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v21;
    ((Unk *)((int)this + 20))->Func_00401e80((int)&v5, m_20);
    if (!(m_c & 0x101) && *(float *)(v11 + 148) < 1.0f) {
        ((Unk *)&v5)->Func_00413150(*(float *)(v11 + 148));
    }
    if ((m_c & 1) && *(float *)(v11 + 152) < 1.0f) {
        ((Unk *)&v5)->Func_00413150(*(float *)(v11 + 152));
    }
    if ((m_c & 0x100)) {
        ((Unk *)&v5)->Func_004130b0(v11 + 160);
        if (*(float *)(v11 + 156) < 1.0f) {
            ((Unk *)&v5)->Func_00413150(*(float *)(v11 + 156));
        }
    }
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

int Class_0042af60::Func_0042b630(int a0)
{
    S48 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_0042b2a0((int)&v11, 0, 0);
    Func_0042af60();  // ELight::UpdateCachedData()
    *(S12 *)&v21 = *(S12 *)((int)this + 0x134);
    Func_0042af60();  // ELight::UpdateCachedData()
    *(S12 *)&v5 = *(S12 *)((int)this + 0x140);
    if (*(float *)m_78 != 0.0f) {
        ERenderer::CreatePerspectiveTexGenMatrix(a0, (int)&v11, ((Unk *)&v11)->Func_00401e20((int)&v28, ((Unk *)&v21)->Func_00401e80((int)&v26, 1e+01f)), (int)&v5, *(float *)m_78, Func_00401640(*(float *)(m_78 + 4), *(float *)(m_78 + 8)), g_703cb0_f, *(float *)(m_78 + 16));
        return a0;
    } else {
        ERenderer::CreateOrthoTexGenMatrix(a0, (int)&v11, ((Unk *)&v11)->Func_00401e20((int)&v45, ((Unk *)&v21)->Func_00401e80((int)&v39, 1e+01f)), (int)&v5, *(float *)(m_78 + 4), *(float *)(m_78 + 8), g_703cb0_f, *(float *)(m_78 + 16));
        return a0;
    }
}

int Class_0042b7d0::Func_0042b7d0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    return (int)this;
}

void Class_0042b830::Func_0042b830(int a0)
{
}

int Class_0042af60::Func_0042b840(int a0, int a1, int a2)
{
    S20 v113;
    S60 v94;
    int v93;
    int v92;
    S12 v91;
    S16 v83;
    S16 v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v92 = (int)*(float *)a2;
    if (v92 > 31) {
        v45 = 31;
        goto L_42b884;
    }
    if (v92 < 0) {
        v45 = 0;
        goto L_42b884;
    }
    v45 = v92;
    L_42b884:;
    v93 = (int)*(float *)(a2 + 4);
    if (v93 > 31) {
        v5 = 31;
        goto L_42b8ba;
    }
    if (v93 < 0) {
        v5 = 0;
        goto L_42b8ba;
    }
    v5 = v93;
    L_42b8ba:;
    v39 = (v5 << 5) + v45;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    if (((unsigned short *)((int)this + 124))[a1] && ((unsigned short *)((int)this + 136))[a1]) {
        v59 = ((unsigned short *)((int)this + 136))[a1] > 0x100 ? ((unsigned short *)((int *)((int)this + 148))[a1])[v39] : *(unsigned char *)(((int *)((int)this + 148))[a1] + v39);
        *(S16 *)&v28 = *(S16 *)((Unk *)(v59 * 6 + ((int *)((int)this + 172))[a1]))->Func_0042e3d0((int)&v70);
    } else {
        *(S16 *)&v28 = *(S16 *)((Unk *)(v39 * 6 + ((int *)((int)this + 172))[a1]))->Func_0042e3d0((int)&v83);
    }
    v11 = v11 - ((EVec3 *)&v28)->Dot(*(const EVec3 *)(Func_0042b2a0((int)&v91, 0, 0)));
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

int Class_0042af60::Func_0042ba20(int a0, int a1)
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v70 = (int)*(float *)a1;
    if (v70 > 127) {
        v45 = 127;
        goto L_42ba5e;
    }
    if (v70 < 0) {
        v45 = 0;
        goto L_42ba5e;
    }
    v45 = v70;
    L_42ba5e:;
    v83 = (int)*(float *)(a1 + 4);
    if (v83 > 127) {
        v5 = 127;
        goto L_42ba94;
    }
    if (v83 < 0) {
        v5 = 0;
        goto L_42ba94;
    }
    v5 = v83;
    L_42ba94:;
    v39 = (v5 << 7) + v45;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    if (m_7c && m_88) {
        v59 = m_88 > 0x100 ? ((unsigned short *)m_94)[v39] : *(unsigned char *)(m_94 + v39);
        *(S16 *)&v28 = *(S16 *)(m_ac + (v59 << 4));
    } else {
        *(S16 *)&v28 = *(S16 *)(m_ac + (v39 << 4));
    }
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

// ELight::GetSampleVisibility(EVec3 const&)
float ELight::GetSampleVisibility(const EVec3 &vec3)
{
    float v240;
    float v156;
    float v152;
    int v118;
    int v114;
    int v110;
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
    int v167;
    int v163;
    float v127;
    int v123;
    int v88;
    int v52;
    int v216;
    float v212;
    float v189;
    float v185;
    float v181;
    S32 v137;
    S16 v133;
    S16 v31;
    int v25;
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
    S12 v144;
    float v140;
    float v106;
    float v102;
    int v96;
    int v85;
    int v80;
    S12 v43;
    S8 v38;
    float v34;
    float v24;
    float v19;
    S16 v8;
    unsigned char v157;
    float v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    S64 v28;
    int v26;
    float v21;
    int v11;
    float v5;

    v157 = (int)(m_8 == 3);
    if (v157) {
        ((Unk *)((int)this + 208))->Func_004136d0((int)&v38, (int)&vec3);  // EMat4::TransformPoint
        v59 = Func_00401640((float)((*(float *)&v38) - m_110), (float)(m_11c - m_110));
        v21 = Func_00401640((float)(v34 - m_118), (float)(m_124 - m_118));
        if (v59 < 0.0f || v59 > 1.0f || v21 < 0.0f || v21 > 1.0f) {
            return 1.0f;
        }
        v153 = 128.0f;
        v11 = 0;
    } else {
        ((Unk *)&vec3)->Func_00401e20((int)&v43, Func_0042b2a0((int)&v144, (int)&vec3, 0));
        ((Unk *)&v43)->Func_00413310();  // EVec3::Normalize
        v11 = GetCubemapLocation(*(S12 *)&v43, (int)&v59, (int)&v21);
        v153 = 32.0f;
    }
    if (!((unsigned short *)((int)this + 124))[v11] && !((unsigned short *)((int)this + 136))[v11]) {
        return 1.0f;
    }
    v185 = v59;
    v181 = v21;
    v190 = v185;
    v148 = v181;
    v212 = v153 * v190;
    v189 = v153 * v148;
    v24 = v212;
    v19 = v189;
    v52 = 4;
    v216 = (int)&v117;
    while ((v52 = v52 - 1) >= 0) {
        v216 = v216 + 8;
    }
    __asm { fld v19
    fistp v88 }
    v123 = v88;
    v127 = (float)v123 - 0.5f;
    if (v127 > g_7021e8_f) {
        v176 = v127;
    } else {
        v176 = 0.5f;
    }
    __asm { fld v24
    fistp v163 }
    v167 = v163;
    v172 = (float)v167 - 0.5f;
    if (v172 > g_7021e8_f) {
        v201 = v172;
    } else {
        v201 = 0.5f;
    }
    v198 = v201;
    v194 = v176;
    ((Memb<0, S8> *)&v117)->Set(*(S8 *)&v198);
    v205 = v113 + 1.0f;
    if (v205 < v153) {
        v209 = v205;
    } else {
        v209 = v153;
    }
    v46 = v117;
    v227 = v46;
    v223 = v209;
    ((Memb<0, S8> *)&v94)->Set(*(S8 *)&v227);
    v48 = v117 + 1.0f;
    if (v48 < v153) {
        v56 = v48;
    } else {
        v56 = v153;
    }
    v54 = v113;
    v236 = v56;
    v232 = v54;
    ((Memb<0, S8> *)&v92)->Set(*(S8 *)&v236);
    v67 = v92;
    v58 = v93;
    v12 = v67;
    v7 = v58;
    ((Memb<0, S8> *)&v83)->Set(*(S8 *)&v12);
    v114 = 4;
    v110 = (int)&v28;
    while ((v114 = v114 - 1) >= 0) {
        *(float *)(v110 + 8) = 0.0f;
        *(float *)(v110 + 4) = 0.0f;
        *(float *)v110 = 0.0f;
        v110 = v110 + 16;
    }
    v80 = 0;
    for (; v80 < 4; v80 = v80 + 1) {
        v25 = v157 ? Func_0042ba20((int)&v31, (int)&v117 + v80 * 8) : Func_0042b840((int)&v133, v11, (int)&v117 + v80 * 8);
        *(S16 *)((int)&v28 + (v80 << 4)) = *(S16 *)v25;
    }
    v85 = 0;
    for (; v85 < 4; v85 = v85 + 1) {
        v118 = (int)&v28 + (v85 << 4);
        ((float *)&v8)[v85] = (float)((double)*(float *)(v118 + 12) + ((EVec3 *)&vec3)->Dot(*(const EVec3 *)v118)) < 0.0f ? 0.0f : 1.0f;
    }
    v5 = 0.0f;
    v45 = 0.0f;
    v96 = 0;
    for (; v96 < 4; v96 = v96 + 1) {
        v152 = KD(v24) - *(float *)&((S8 *)&v117)[v96];
        *(int *)&v152 = *(int *)&v152 & 0x7fffffff;
        v106 = v152;
        v156 = KD(v19) - *(float *)&((S8 *)&v113)[v96];
        *(int *)&v156 = *(int *)&v156 & 0x7fffffff;
        v102 = v156;
        v240 = (1.0f - v102) * (1.0f - v106);
        v140 = v240 > K(0.0f) ? v240 : 0.0f;
        v5 = ((float *)&v8)[v96] * v140 + v5;
        v45 = v45 + v140;
    }
    v39 = Func_00401640(v5, v45);
    if (v39 > K(1.0f)) {
        v39 = 1.0f;
        goto L_42c2ff;
    }
    if (v39 < K(0.0f)) {
        v39 = 0.0f;
        goto L_42c2ff;
    }
    v39 = v39;
    L_42c2ff:;
    return v39;
}

// ELight::GetRegionVisibility(EVec3 const&)
float ELight::GetRegionVisibility(const EVec3 &vec3)
{
    float v96;
    float v85;
    float v80;
    int v43;
    float v38;
    int v34;
    float v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    int v91;
    float v83;
    int v70;
    int v59;
    float v45;
    int v39;
    float v28;
    int v26;
    int v21;
    float v11;
    unsigned char v5;

    v28 = 3e+01f;
    v26 = (int)((double)v28 / (float)sqrt(K(2.0f))) << 1;
    v21 = v26 / 2;
    v11 = 1.0f;
    v5 = ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->TestSphereInScene(vec3, v28);
    v45 = 0.0f;
    v83 = 0.0f;
    v24 = *(float *)&vec3 - (float)(v26 / 2);
    __asm { fld v24
    fistp v19 }
    v39 = v19;
    v38 = *(float *)((int)&vec3 + 4) - (float)(v26 / 2);
    __asm { fld v38
    fistp v34 }
    v70 = v34;
    v80 = *(float *)((int)&vec3 + 8) - (float)(v26 / 2);
    __asm { fld v80
    fistp v43 }
    v59 = v43;
    v91 = v39;
    for (; v91 <= v39 + v26; v91 = v91 + v21) {
        v92 = v70;
        for (; v92 <= v70 + v26; v92 = v92 + v21) {
            v93 = v59;
            for (; v93 <= v59 + v26; v93 = v93 + v21) {
                v8 = (float)v91;
                v157 = (float)v92;
                v153 = (float)v93;
                v113 = GetSampleVisibility(*(const EVec3 *)&v8);
                if (v113 == 0.0f && !v5 && !((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->TestSphereInScene(*(const EVec3 *)&v8, 0.0f)) {
                    continue;
                }
                v85 = Func_00401850((int)&v8, (int)&vec3);
                __asm { fld v85
                fsqrt
                fstp v85 }
                v96 = v85;
                v94 = v96;
                v117 = KD((float)exp((float)(-v94 * (1.0f / (float)v21))));
                if (v117 > K(1.0f)) {
                    v117 = 1.0f;
                    goto L_42c53e;
                }
                if (v117 < K(0.0f)) {
                    v117 = 0.0f;
                    goto L_42c53e;
                }
                v117 = v117;
                L_42c53e:;
                v45 = v113 * v117 + v45;
                v83 = v83 + v117;
            }
        }
    }
    v83 = v83 > v11 ? v83 : v11;
    return v45 / v83;
}

// ELight::CleanupReferences()
void ELight::CleanupReferences()
{
    if (m_78 != 0 && *(int *)(m_78 + 32) != 0 && Bool((int)((*(int *)(*(int *)(m_78 + 32) + 100) & 3) != 0))) {
        *(int *)(m_78 + 32) = 0;
    }
}

// ESpotLight::ESpotLight()
int ESpotLight::Construct()
{
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_c = 0.0f;
    return (int)this;
}

// ESpotLight::~ESpotLight()
void ESpotLight::Destruct()
{
}

// EProjectedLight::EProjectedLight()
int EProjectedLight::Construct()
{
    S24 v5;

    m_0 = 9e+01f;
    m_4 = 1e+03f;
    m_8 = 1e+03f;
    m_c = 1e+01f;
    m_10 = 1e+04f;
    m_14 = 1;
    m_18 = 0;
    m_1c = -1;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    ((Unk *)((int)this + 48))->Func_0042e6f0();
    return (int)this;
}

// EProjectedLight::~EProjectedLight()
void EProjectedLight::Destruct()
{
    delete (D_004cad80 *)m_24;
    m_24 = 0;
    if (m_28 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_28, 1);
        m_28 = 0;
    }
}

// ELightManager::ELightManager()
int ELightManager::Construct()
{
    int v28;
    S12 v26;
    int v21;
    S24 v11;
    int v5;

    ((EListBase *)this)->Construct(1);
    v21 = (int)this + 24;
    ((EListBase *)v21)->Construct(1);
    v28 = (int)this + 48;
    ((EListBase *)v28)->Construct(1);
    v5 = (int)_aligned_malloc(48, 16);
    m_48 = v5 != 0 ? ((Unk *)v5)->Func_0042dc00("Lights", 0x100, 0, 22) : 0;
    return (int)this;
}

// ELightManager::~ELightManager()
int ELightManager::Destruct()
{
    delete (D_0042dcd0 *)m_48;
    m_48 = 0;
    ((EListBase *)((int)this + 48))->Destruct();
    ((EListBase *)((int)this + 24))->Destruct();
    return ((EListBase *)this)->Destruct();
}

// ELightManager::AddLight()
int ELightManager::AddLight()
{
    int v11;
    int v5;

    v5 = ((Unk *)m_48)->Func_0042dd80();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_48)->Func_0042e010(v5);
    return v11;
}

// ELightManager::DeleteLight(ELight*)
void ELightManager::DeleteLight(ELight *light)
{
    if (light == 0) {
        return;
    }
    ((Unk *)m_48)->Func_0042df60((int)light);
}

// ELightManager::RegisterLight(ELight*)
void ELightManager::RegisterLight(ELight *light)
{
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 16.0f;
    v11 = 64.0f;
    if (*(int *)((int)light + 8) == 2 || *(int *)((int)light + 8) == 4) {
        if (*(float *)((int)light + 84) == g_703cb8_f) {
            if (*(float *)((int)light + 40) != 0.0f) {
                *(float *)((int)light + 84) = v5 / *(float *)((int)light + 40);
            }
            if (*(float *)((int)light + 44) != 0.0f) {
                v39 = KD(v11) / *(float *)((int)light + 44);
                __asm { fld v39
                fsqrt
                fstp v39 }
                v45 = v39;
                *(float *)((int)light + 84) = v45;
            }
        }
        if (*(float *)((int)light + 84) != g_703cb8_f) {
            v28 = 1.0f;
            v26 = 0.0f;
            v21 = 0.0f;
            v59 = (int)light + 36;
            if ((unsigned char)(*(float *)v59 == v28 && *(float *)(v59 + 4) == v26 && *(float *)(v59 + 8) == v21 ? 1 : 0)) {
                *(float *)((int)light + 40) = v5 / *(float *)((int)light + 84);
            }
        }
    }
    ((EListBase *)this)->AddTail_006a5300((void *)light);
    if ((*(int *)((int)light + 12) & 1)) {
        ((EListBase *)((int)this + 24))->AddTail_006a5300((void *)light);
    }
    if (*(int *)((int)light + 8) == 5) {
        ((EListBase *)((int)this + 48))->AddTail_006a5300((void *)light);
    }
}

// ELightManager::UnregisterLight(ELight*)
void ELightManager::UnregisterLight(ELight *light)
{
    int v5;

    if (*(int *)((int)light + 88) != 0) {
        ((EHaloManager *)*(int *)(g_78bc20 + 0x1bc))->DeleteHalo(*(int *)((int)light + 88));
    }
    v5 = ((EListBase *)this)->Find((int)light, 0);
    if (v5 != 0) {
        ((EListBase *)this)->RemoveAt(v5);
    }
    v5 = ((EListBase *)((int)this + 24))->Find((int)light, 0);
    if (v5 != 0) {
        ((EListBase *)((int)this + 24))->RemoveAt(v5);
    }
    v5 = ((EListBase *)((int)this + 48))->Find((int)light, 0);
    if (v5 != 0) {
        ((EListBase *)((int)this + 48))->RemoveAt(v5);
    }
}

// ELightManager::GetLight(unsigned int)
int ELightManager::GetLight(unsigned int a0)
{
    if (a0 == 0) {
        return 0;
    }
    return ((Unk *)m_48)->Func_0042e010(a0);
}

// ELightManager::UpdateLights(float)
void ELightManager::UpdateLights(float a0)
{
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    S24 v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    v5 = Elem<24, 0x170>(m_48, v11);
    for (; v11 <= *(int *)(m_48 + 20); v11 = v11 + 1, v5 = v5 + 0x170) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        if (*(float *)(v5 + 104) != 0.0f) {
            if (a0 >= *(float *)(v5 + 104)) {
                *(S12 *)(v5 + 20) = *(S12 *)(v5 + 92);
            } else {
                v39 = KD(a0) / *(float *)(v5 + 104);
                if (v39 > K(1.0f)) {
                    v21 = 1.0f;
                    goto L_42cc2c;
                }
                if (v39 < K(0.0f)) {
                    v21 = 0.0f;
                    goto L_42cc2c;
                }
                v21 = v39;
                L_42cc2c:;
                ((Unk *)((Unk *)(v5 + 20))->Func_00401e80((int)&v45, (float)(1.0f - v21)))->Func_00401dc0((int)&v28, ((Unk *)(v5 + 92))->Func_00401e80((int)&v59, v21));
                *(S12 *)(v5 + 20) = *(S12 *)&v28;
            }
            v83 = KD(*(float *)(v5 + 104)) - a0;
            *(float *)(v5 + 104) = v83 > K(0.0f) ? v83 : 0.0f;
        }
        if (*(float *)(v5 + 112) != 0.0f) {
            if (a0 >= *(float *)(v5 + 112)) {
                *(float *)(v5 + 32) = *(float *)(v5 + 108);
            } else {
                v91 = KD(a0) / *(float *)(v5 + 112);
                if (v91 > K(1.0f)) {
                    v26 = 1.0f;
                    goto L_42cd2c;
                }
                if (v91 < K(0.0f)) {
                    v26 = 0.0f;
                    goto L_42cd2c;
                }
                v26 = v91;
                L_42cd2c:;
                *(float *)(v5 + 32) = *(float *)(v5 + 108) * v26 + (double)*(float *)(v5 + 32) * (1.0f - v26);
            }
            v92 = KD(*(float *)(v5 + 112)) - a0;
            *(float *)(v5 + 112) = v92 > K(0.0f) ? v92 : 0.0f;
        }
        if ((((ELight *)v5)->IsVisible() && *(int *)(v5 + 4) != 0 && (v93 = *(int *)(v5 + 4), (*(int *)(v93 + 16) != 0 ? *(int *)(*(int *)(v93 + 16) + 20) : *(int *)(v93 + 20)) != 0)) && (v94 = *(int *)(v5 + 4), (*(int *)(v94 + 16) != 0 ? *(int *)(*(int *)(v94 + 16) + 20) : *(int *)(v94 + 20)) == *(int *)(g_78bc20 + 0x819c))) {
            *(int *)(v5 + 12) = *(int *)(v5 + 12) | 0x100;
        } else {
            *(int *)(v5 + 12) = *(int *)(v5 + 12) & -0x101;
        }
    }
}

// ELightManager::CleanupReferences()
void ELightManager::CleanupReferences()
{
    int v11;
    int v5;

    v11 = 0;
    v5 = Elem<24, 0x170>(m_48, v11);
    for (; v11 <= *(int *)(m_48 + 20); v11 = v11 + 1, v5 = v5 + 0x170) {
        if (Bool((int)(*(int *)v5 != 0))) {
            ((Unk *)v5)->Func_0042c5b0();  // ELight::CleanupReferences()
        }
    }
}

// ELightManager::GetStrongestLights(EBox3 const&, int, unsigned int, ELightBlock*, EMeshEntity*, EMeshEntity*)
void ELightManager::GetStrongestLights(const EBox3 &box3, int a1, unsigned int a2, ELightBlock *lightBlock, EMeshEntity *meshEntity, EMeshEntity *meshEntity2)
{
    S56 v46;
    float v209;
    S24 v205;
    S60 v201;
    S60 v176;
    int v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    S60 v216;
    int v212;
    int v189;
    int v185;
    int v181;
    S56 v137;
    int v133;
    S48 v31;
    S12 v25;
    S12 v12;
    S12 v7;
    S12 v236;
    S12 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S24 v148;
    int v144;
    int v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    float v80;
    float v43;
    int v38;
    int v34;
    float v24;
    float v19;
    S12 v8;
    float v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    int v91;
    int v83;
    S12 v70;
    S12 v59;
    float v45;
    int v39;
    S12 v28;
    float v26;
    int v21;
    S12 v11;
    int v5;

    *(S12 *)&v11 = g_7952b8_v3;
    *(S12 *)&v28 = g_7952b8_v3;
    ((Unk *)((Unk *)((int)&box3 + 12))->Func_00401dc0((int)&v25, (int)&box3))->Func_00401e80((int)&v70, 0.5f);
    ((Unk *)&v59)->Func_0042e790((int)&box3);
    v26 = meshEntity2 != 0 ? (v133 = *(int *)((int)meshEntity2 + 168), ((Unk *)(v133 + 28))->Func_0042e540()) : ((Unk *)&box3)->Func_0042e540();
    v144 = (a2 & 1) ? (int)this : (int)this + 24;
    v39 = v144;
    v83 = 0;
    v181 = *(int *)(v39 + 16);
    v5 = v181;
    v21 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    while (v5 != 0) {
        v185 = v5;
        v5 = *(int *)v5;
        v93 = *(int *)(v185 + 8);
        if (!((ELight *)v93)->IsVisible() || *(int *)(v93 + 8) == 5) {
            continue;
        }
        if (!(a2 & 2) && (*(int *)(v93 + 12) & 1)) {
            continue;
        }
        if (!(a2 & 1) && !(*(int *)(v93 + 12) & 1)) {
            continue;
        }
        if ((*(int *)(v93 + 12) & 0x100)) {
            if (meshEntity == 0) {
                continue;
            }
        } else {
            v34 = *(int *)(v93 + 4) != 0 ? (v189 = *(int *)(v93 + 4), *(int *)(v189 + 16) != 0 ? *(int *)(*(int *)(v189 + 16) + 20) : *(int *)(v189 + 20)) : 0;
            if (v34 != 0 && !Bool((int)((*(int *)(v34 + 4) & 1) != 0))) {
                continue;
            }
        }
        if (!(*(int *)(v93 + 12) & 0x100) && g_78c7f4_b) {
            continue;
        }
        if ((*(int *)(v93 + 12) & 8)) {
            v38 = *(int *)(v93 + 4) != 0 ? (v212 = *(int *)(v93 + 4), *(int *)(v212 + 16) != 0 ? *(int *)(*(int *)(v212 + 16) + 20) : *(int *)(v212 + 20)) : 0;
            if (v38 != (int)meshEntity2) {
                continue;
            }
        }
        ((Unk *)v93)->Func_0042b2a0((int)&v153, (int)&v70, (int)meshEntity);
        ((Unk *)((Unk *)&box3)->Func_00413e20((int)&v148, 1.0f))->Func_0042e5c0((int)&v8, (int)&v153);
        v157 = Func_00401850((int)&v153, (int)&v8);
        if (*(float *)(v93 + 84) != g_703cb8_f && *(float *)(v93 + 84) * *(float *)(v93 + 84) < v157 && *(unsigned char *)(g_78bc20 + 164)) {
            continue;
        }
        v88 = *(float *)(v93 + 20);
        v52 = *(float *)(v93 + 24);
        if (v88 > v52) {
            v127 = v88;
        } else {
            v127 = v52;
        }
        v123 = *(float *)(v93 + 28);
        v117 = v127 > v123 ? v127 : v123;
        v24 = (*(int *)(v93 + 12) & 16) ? 1.0f : *(float *)(v93 + 32);
        v113 = (*(int *)(v93 + 12) & 0x100) ? 1.0f : v117 * v24;
        v92 = *(float *)(v93 + 36);
        if (*(float *)(v93 + 40) != 0.0f) {
            v163 = v157;
            __asm { fld v163
            fsqrt
            fstp v163 }
            v167 = v163;
            v92 = v167 * *(float *)(v93 + 40) + v92;
        }
        if (*(float *)(v93 + 44) != 0.0f) {
            v92 = v157 * *(float *)(v93 + 44) + v92;
        }
        if (v92 != 1.0f) {
            v113 = v113 / v92;
        }
        if (v113 < g_703cb4_f) {
            continue;
        }
        v94 = 1.0f;
        if ((*(int *)(v93 + 12) & 0x200) && *(unsigned char *)(g_78bc20 + 165)) {
            v172 = *(int *)(g_78bc20 + 0x818c);
            v94 = (int)meshEntity == v172 ? ((ELight *)v93)->GetRegionVisibility(*(const EVec3 *)&v8) : ((ELight *)v93)->GetSampleVisibility(*(const EVec3 *)&v8);
            if (v94 == 0.0f) {
                continue;
            }
        }
        v19 = 1.0f;
        if (*(int *)(v93 + 8) == 4) {
            ((Unk *)&v59)->Func_00401e20((int)&v96, (int)&v153);
            v80 = ((Unk *)&v96)->Func_00413310();  // EVec3::Normalize
            ((Unk *)v93)->Func_0042af60();  // ELight::UpdateCachedData()
            *(S12 *)&v190 = *(S12 *)(v93 + 0x134);
            ((Unk *)&v153)->Func_00401dc0((int)&v102, ((Unk *)&v190)->Func_00401e80((int)&v194, v80));
            ((Unk *)&v102)->Func_00401e20((int)&v85, (int)&v59);
            ((Unk *)&v85)->Func_00413310();  // EVec3::Normalize
            ((Unk *)((Unk *)&v59)->Func_00401dc0((int)&v223, ((Unk *)&v85)->Func_00401e80((int)&v198, v45)))->Func_00401e20((int)&v106, (int)&v153);
            ((Unk *)&v106)->Func_00413310();  // EVec3::Normalize
            ((Unk *)v93)->Func_0042af60();  // ELight::UpdateCachedData()
            *(S12 *)&v227 = *(S12 *)(v93 + 0x134);
            v43 = ((EVec3 *)&v106)->Dot(*(const EVec3 *)&v227);
            v209 = KD(KD(v43) - *(float *)(*(int *)(v93 + 116) + 8)) / *(float *)(*(int *)(v93 + 116) + 12);
            if (v209 > K(1.0f)) {
                v19 = 1.0f;
                goto L_42d5be;
            }
            if (v209 < K(0.0f)) {
                v19 = 0.0f;
                goto L_42d5be;
            }
            v19 = v209;
            L_42d5be:;
            if (v19 == 0.0f) {
                continue;
            }
        }
        if (!(*(int *)(v93 + 12) & 0x100)) {
            ((Unk *)&v11)->Func_004130b0(((Unk *)((ELight *)v93)->GetInclusivePosition((const EVec3 *)&v232, 0))->Func_00401e80((int)&v236, (float)(v94 * v19 / v92)));
            ((Unk *)&v28)->Func_004130b0(((Unk *)((Unk *)&v153)->Func_00401e20((int)&v7, (int)&v70))->Func_00401e80((int)&v12, v113));
        }
        v91 = 0;
        for (; v91 < v83; v91 = v91 + 1) {
            if (v113 * v94 > g_783244_f_a[v91] * ((float *)((int)lightBlock + 48))[v91]) {
                break;
            }
        }
        if (v91 >= a1) {
            continue;
        }
        if (v83 < a1) {
            v83 = v83 + 1;
        }
        if (v91 < v83) {
            v140 = v83 - 1;
            for (; v140 > v91; v140 = v140 - 1) {
                g_783244_f_a[v140] = g_783240_f_a[v140];
                ((int *)lightBlock)[v140] = ((int *)((int)lightBlock + -4))[v140];
                ((float *)((int)lightBlock + 48))[v140] = ((float *)((int)lightBlock + 44))[v140];
            }
        }
        g_783244_f_a[v91] = v113;
        ((int *)lightBlock)[v91] = v93;
        ((float *)((int)lightBlock + 48))[v91] = v94;
    }
    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    *(int *)((int)lightBlock + 96) = v83;
    *(S12 *)((int)lightBlock + 100) = *(S12 *)&v11;
    *(S12 *)((int)lightBlock + 112) = *(S12 *)&v28;
    (int)lightBlock + 112;
}

// ELightManager::SortLightsByType(ELightBlock*)
void ELightManager::SortLightsByType(ELightBlock *lightBlock)
{
    int v94;
    int v93;
    float v92;
    int v91;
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

    v5 = 0;
    v11 = 0;
    for (; v59 = *(int *)((int)lightBlock + 96), v11 < v59; v11 = v11 + 1) {
        v21 = ((int *)lightBlock)[v11];
        if (*(int *)(v21 + 8) == 4) {
            v5 = v5 + 1;
        }
    }
    v26 = 0;
    for (; v26 < v5; v26 = v26 + 1) {
        v28 = ((int *)lightBlock)[v26];
        if (*(int *)(v28 + 8) != 4) {
            v39 = v26 + 1;
            for (; v39 < *(int *)((int)lightBlock + 96); v39 = v39 + 1) {
                v45 = ((int *)lightBlock)[v39];
                if (*(int *)(v45 + 8) == 4) {
                    v91 = (int)lightBlock + v39 * 4;
                    v83 = (int)lightBlock + v26 * 4;
                    v70 = *(int *)v83;
                    *(int *)v83 = *(int *)v91;
                    *(int *)v91 = v70;
                    v94 = (int)lightBlock + v39 * 4 + 48;
                    v93 = (int)lightBlock + v26 * 4 + 48;
                    v92 = *(float *)v93;
                    *(float *)v93 = *(float *)v94;
                    *(float *)v94 = v92;
                    break;
                }
            }
        }
    }
}

// ELightManager::FindLightByName(char const*, EMesh*)
int ELightManager::FindLightByName(const char *str, EMesh *mesh)
{
    int v11;
    int v5;

    if (str == 0) {
        return 0;
    }
    v11 = 0;
    v5 = Elem<24, 0x170>(m_48, v11);
    for (; v11 <= *(int *)(m_48 + 20); v11 = v11 + 1, v5 = v5 + 0x170) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        if (*(int *)(v5 + 16) != 0) {
            if (strcmp((const char *)(*(int *)(v5 + 16)), (const char *)((int)str)) == 0 && (mesh == 0 || (int)mesh == *(int *)(v5 + 4))) {
                return *(int *)v5;
            }
        }
    }
    return 0;
}

void Class_0042d9f0::Func_0042d9f0(int a0)
{
}

void Class_0042da00::Func_0042da00()
{
}

// ELightManager::SetPsiLightColor(EVec3 const&)
void ELightManager::SetPsiLightColor(const EVec3 &vec3)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = *(int *)(g_78bc20 + 0x1cc);
    v21 = *(int *)v26;
    v11 = 0;
    v5 = Elem<24, 0x170>(m_48, v11);
    for (; v11 <= *(int *)(m_48 + 20); v11 = v11 + 1, v5 = v5 + 0x170) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        if ((*(int *)(v5 + 12) & 128)) {
            *(S12 *)(v5 + 20) = *(S12 *)&vec3;
        }
    }
    *(S12 *)(v21 + 172) = *(S12 *)&vec3;
}

void Class_0042dad0::Func_0042dad0()
{
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = (int)"Unknown";
    v28 = (int)"Ambient";
    v26 = (int)"Point";
    v21 = (int)"Directional";
    v11 = (int)"Spot";
    v5 = (int)"Projected";
    v59 = 0;
    v45 = Elem<24, 0x170>(m_48, v59);
    for (; v59 <= *(int *)(m_48 + 20); v59 = v59 + 1, v45 = v45 + 0x170) {
        if (!Bool((int)(*(int *)v45 != 0))) {
            continue;
        }
        ((Unk *)v45)->Func_0042b2a0((int)&v83, 0, 0);
        ((ELight *)v45)->GetInclusivePosition((const EVec3 *)&v70, 0);
        *(int *)(v45 + 16) != 0 ? *(int *)(v45 + 16) : (int)"Unnamed";
        (*(int *)(v45 + 12) & 1) ? (int)", dynamic" : (int)"";
        (*(int *)(v45 + 12) & 16) ? (int)", switchable" : (int)"";
        (*(int *)(v45 + 12) & 0x100) ? (int)", light rig" : (int)"";
    }
}

int Class_0042dc00::Func_0042dc00(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x170, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x170 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0042dcd0::Func_0042dcd0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x170 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x170) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00429fc0 *)v11)->~D_00429fc0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0042dd80::Func_0042dd80()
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
        v39 = (int)_aligned_malloc(v26 * 0x170, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 0x170);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 0x170 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 0x170 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 0x170) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ELight *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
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

void Class_0042df60::Func_0042df60(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_00429fc0 *)a0)->~D_00429fc0();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 0x170;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_0042e010::Func_0042e010(int a0)
{
    int v5;

    v5 = Func_0042e040(a0);
    return v5;
}

int Class_0042e010::Func_0042e040(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x170 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

// NormalizeAngle(float)
float NormalizeAngle(float a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = g_703cbc_f + g_703cc8_f;
    if (v11 < a0 || (v21 = -(g_703cbc_f + g_703cc8_f), v21 >= a0)) {
            v5 = 3.6e+02f;
    v26 = fmod(a0, v5);
    a0 = v26;
    }
    if (a0 > g_703cc8_f) {
        a0 = a0 - g_703cbc_f;
    }
    if (-g_703cc8_f >= a0) {
        a0 = a0 + g_703cbc_f;
    }
    return a0;
}

int Class_0042e140::Func_0042e140(int a0)
{
    S36 v26;
    float v21;
    float v11;
    float v5;

    v11 = Func_004134e0();  // EVec3::Length
    v5 = Func_0042e260(-m_0, -m_8);
    v21 = NormalizeAngle((float)(Func_0042e1e0(Func_00401640(-m_4, v11)) - g_703ccc_f));
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    *(float *)(a0 + 8) = v21;
    return a0;
}

float Func_0042e1e0(float a0)
{
    float v26;
    int v21;
    float v11;
    float v5;

    if (a0 > K(1.0f)) {
        a0 = 1.0f;
        goto L_42e222;
    }
    if (a0 < g_7021cc_f) {
        a0 = -1.0f;
        goto L_42e222;
    }
    a0 = a0;
    L_42e222:;
    v26 = acos(a0);
    v11 = v26;
    v5 = v11 * g_783280_f;
    return NormalizeAngle(v5);
}

float Func_0042e260(float a0, float a1)
{
    float v26;
    int v21;
    float v11;
    float v5;

    v26 = atan2(a0, a1);
    v11 = v26;
    v5 = v11 * g_783280_f;
    return NormalizeAngle(v5);
}

int Class_0042e2a0::Func_0042e2a0(int a0)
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

    v117 = m_0;
    v113 = m_10;
    v94 = m_20;
    v93 = m_30;
    v92 = m_4;
    v91 = m_14;
    v83 = m_24;
    v70 = m_34;
    v59 = m_8;
    v45 = m_18;
    v39 = m_28;
    v28 = m_38;
    v26 = m_c;
    v21 = m_1c;
    v11 = m_2c;
    v5 = m_3c;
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

int Class_0042e4c0::Func_0042e4c0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = (float)((SBits<0, 11> *)&m_0)->v * 0.0009775171f;
    v11 = (float)((SBits<11, 11> *)&m_0)->v * 0.0009775171f;
    v5 = (float)((SBits<22, 10> *)&m_0)->v * 0.0019569471f;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

float Class_0042e540::Func_0042e540()
{
    float v39;
    S24 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)((Unk *)((int)this + 12))->Func_00401e20((int)&v26, (int)this))->Func_00401e80((int)&v21, 0.5f);
    if (v21 > v11) {
        v39 = v21;
    } else {
        v39 = v11;
    }
    return v39 > v5 ? v39 : v5;
}

int Class_0042e5c0::Func_0042e5c0(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v5 = *(float *)a1 > m_c ? m_c : *(float *)a1 < m_0 ? m_0 : *(float *)a1;
    v11 = *(float *)(a1 + 4) > m_10 ? m_10 : *(float *)(a1 + 4) < m_4 ? m_4 : *(float *)(a1 + 4);
    v21 = *(float *)(a1 + 8) > m_14 ? m_14 : *(float *)(a1 + 8) < m_8 ? m_8 : *(float *)(a1 + 8);
    *(float *)a0 = v5;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v21;
    return a0;
}

int Class_0042e6f0::Func_0042e6f0()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = 0;
    v11 = 6;
    v5 = (int)this + 4;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 16;
    }
    v26 = 8;
    v21 = (int)this + 100;
    while ((v26 = v26 - 1) >= 0) {
        *(float *)(v21 + 8) = 0.0f;
        *(float *)(v21 + 4) = 0.0f;
        *(float *)v21 = 0.0f;
        v21 = v21 + 12;
    }
    ((Unk *)((int)this + 196))->Func_00413970();
    return (int)this;
}

int Class_0042e790::Func_0042e790(int a0)
{
    S24 v45;
    S36 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    ((Unk *)((Unk *)(a0 + 12))->Func_00401dc0((int)&v28, a0))->Func_00401e80((int)this, 0.5f);
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    ((Unk *)((Unk *)(a0 + 12))->Func_00401e20((int)&v39, a0))->Func_00401e80((int)&v5, 0.5f);
    m_c = ((EVec3 *)&v5)->Dot(*(const EVec3 *)&v26) / 3.0f;
    return (int)this;
}
