// First pass, TrapezeEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S40 { int m[10]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_714344_c;
extern char g_7143cc_c;
extern char g_714410_c;
extern char g_7933e0_c;
extern double g_703698_d;
extern float g_7037a4_f;
extern float g_703d0c_f;
extern float g_780ed4_f;
extern float g_780ed8_f;
extern float g_78d0bc_f;
extern float g_78d0c8_f;
extern int g_77ed84;
extern int g_77ed8c;

extern "C" __declspec(dllimport) int __stdcall BeginDeferWindowPos(int);
extern "C" __declspec(dllimport) int __stdcall CreateWindowExA(int, const char *, const char *, int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall DeferWindowPos(int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(int);
extern "C" __declspec(dllimport) int __stdcall EndDeferWindowPos(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, int);
extern "C" __declspec(dllimport) int __stdcall GetDesktopWindow(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int);
extern "C" __declspec(dllimport) int __stdcall LoadBitmapA(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

// member functions of any class
struct Unk {
    int Func_004137f0(int, int);
    int Func_00433e50(int, int);
    int Func_0046ddb0(int);
    int Func_00614770(int);
    int Func_00614ae0(int);
    int Func_00614c60(int);
    void Func_00614fc0(float);
    int Func_00615a70(int);
    int Func_00615aa0();
    void Func_00615ad0(int, int, unsigned short);
    void Func_00615b50();
    void Func_00615c30();
};

int Func_00692220(int, float);
int Func_00692300(int, int);

class Class_00614ae0 : public Unk {
public:
    int Func_00614ae0(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_00614fc0 : public Unk {
public:
    void Func_00614fc0(float a0);

    char pad0[0x1c0];
    float m_1c0;
    char pad1c4[0xc];
    float m_1d0;
};

class Class_00615ad0 : public Unk {
public:
    void Func_00615ad0(int a0, int a1, unsigned short a2);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00615b50 : public Unk {
public:
    void Func_00615b50();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
};

class Class_00615c30 : public Unk {
public:
    void Func_00615c30();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
    bool SetPhysics(EPhysics *);
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EMesh : public Unk {
public:
    int SetRotation_00439cc0(const EEuler &);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
};

class EPhysics : public Unk {
public:
    int Construct(EEntity *);
    int Destruct();
    unsigned char SetRelRotation(int, int);
};

class ESplashScreen : public Unk {
public:
    int Construct();
    int Func_00615a70(int a0);
    int Func_00615aa0();

    int m_0;
    char pad4[0xc];
    int m_10;
};

class ETrapezeEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_00614770(int a0);
    int InitEntity(EDomain *domain);
    bool ResetPhysics();
    bool Reset();
    bool InitTrapeze();
    float GetLeftWidth();
    float GetRightWidth();
    void SetWidth(float a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x94];
    int m_a8;
    char padac[0x64];
    float m_110;
    float m_114;
    unsigned char m_118;
};

class ETrapezePhysics : public Unk {
public:
    int Construct(ETrapezeEntity *trapezeEntity);
    int Func_00614c60(int a0);
    int Destruct();
    void SetSwingSpeed(float a0);
    float GetSwingSpeed();
    float GetAngleCosine();
    void Push(float a0, float a1);
    float CalculateEnergy(float a0, int a1);
    float GetMaxTheta(float a0);
    void SetTheta_ConstantEnergy(float a0);
    int Move(EMat4 &mat4, float a1);
    float CalculateEnergy(float, float *);
    float Clmq_00614f10(float x);

    int m_0;
    char pad4[0x4c];
    int m_50;
    int m_54;
    char pad58[0x60];
    int m_b8;
    char padbc[0x4];
    int m_c0;
    char padc4[0x4c];
    int m_110;
    char pad114[0xac];
    float m_1c0;
    float m_1c4;
    float m_1c8;
    float m_1cc;
    float m_1d0;
    float m_1d4;
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

// ETrapezeEntity::ETrapezeEntity(EDomain*, char const*)
int ETrapezeEntity::Construct(EDomain *domain, const char *str)
{
    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_714344_c;
    m_110 = 0.0f;
    m_114 = 0.0f;
    m_118 = 0;
    return (int)this;
}

int ETrapezeEntity::Func_00614770(int a0)
{
    ((EMeshEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETrapezeEntity::InitEntity(EDomain*)
int ETrapezeEntity::InitEntity(EDomain *domain)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EMeshEntity *)this)->InitEntity(domain);
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = v39;
    v11 = v28;
    v5 = v26;
    ((EMesh *)m_a8)->SetRotation_00439cc0(*(const EEuler *)&v21);
    return ((EEntity *)this)->SetEntityFlag(4, 1);
}

// ETrapezeEntity::ResetPhysics()
bool ETrapezeEntity::ResetPhysics()
{
    int v5;

    v5 = (int)_aligned_malloc(0x1e0, 16);
    return ((EEntity *)this)->SetPhysics((EPhysics *)(v5 != 0 ? ((ETrapezePhysics *)v5)->Construct((ETrapezeEntity *)this) : 0));
}

// ETrapezeEntity::Reset()
bool ETrapezeEntity::Reset()
{
    m_118 = 0;
    return InitTrapeze();
}

// ETrapezeEntity::InitTrapeze()
bool ETrapezeEntity::InitTrapeze()
{
    int v157;
    int v153;
    A64 v117;
    int v113;
    S16 v94;
    S12 v93;
    S12 v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (m_118) {
        return true;
    }
    v5 = m_a8;
    if (*(int *)(*(int *)(v5 + 24) + 128) == 0) {
        return false;
    }
    v11 = m_a8;
    v21 = *(int *)(*(int *)(v11 + 24) + 128) + 32;
    v26 = *(float *)(v21 + 16);
    *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
    v28 = v26;
    v39 = *(float *)(v21 + 4);
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    v45 = v39;
    if (v45 < v28) {
        v59 = v45;
    } else {
        v59 = v28;
    }
    if (g_7037a4_f > v59) {
        v70 = 5e+01f;
    } else {
        v70 = v59;
    }
    v83 = m_10;
    *(float *)(v83 + 0x1c0) = v70;
    m_110 = *(float *)(v21 + 8);
    m_114 = *(float *)(v21 + 20);
    v91 = m_a8;
    *(int *)((int)&v93 + 8) = ((EMat4 *)(v91 + 176))->ToEuler((int)&v92);
    *(float *)((int)&v94 + 12) = *(float *)*(int *)((int)&v93 + 8);
    (*(float *)&v93) = *(float *)(*(int *)((int)&v93 + 8) + 4);
    *(float *)((int)&v93 + 4) = *(float *)(*(int *)((int)&v93 + 8) + 8);
    (*(float *)&v94) = *(float *)((int)&v94 + 12);
    *(float *)((int)&v94 + 4) = (*(float *)&v93);
    *(float *)((int)&v94 + 8) = *(float *)((int)&v93 + 4);
    v113 = m_10;
    v153 = Func_00692300((int)&v117, (int)&v94);
    v157 = v113 + 0x180;
    memcpy((void *)v157, (void *)v153, 64);
    m_118 = 1;
    return true;
}

int Class_00614ae0::Func_00614ae0(int a0)
{
    S12 v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = m_10;
    v39 = m_10;
    v45 = *(float *)(v39 + 0x1c0);
    v5 = ((ETrapezePhysics *)v28)->GetSwingSpeed() * g_78d0bc_f * v45;
    v26 = v5;
    v21 = 0.0f;
    v11 = 0.0f;
    v59 = m_10;
    ((Unk *)(v59 + 16))->Func_004137f0(a0, (int)&v26);
    return a0;
}

// ETrapezeEntity::GetLeftWidth()
float ETrapezeEntity::GetLeftWidth()
{
    return m_110;
}

// ETrapezeEntity::GetRightWidth()
float ETrapezeEntity::GetRightWidth()
{
    return m_114;
}

// ETrapezeEntity::SetWidth(float)
void ETrapezeEntity::SetWidth(float a0)
{
    m_110 = -a0;
    m_114 = a0;
}

// ETrapezePhysics::ETrapezePhysics(ETrapezeEntity*)
int ETrapezePhysics::Construct(ETrapezeEntity *trapezeEntity)
{
    ((EPhysics *)this)->Construct((EEntity *)trapezeEntity);
    m_0 = (int)&g_7143cc_c;
    memcpy((void *)((int)this + 0x180), (void *)&g_7933e0_c, 64);
    m_1c4 = 0.45f;
    m_1c8 = 0.0f;
    m_1cc = 0.0f;
    m_1d0 = 0.0f;
    m_1d4 = 45.0f;
    m_54 = 1;
    m_110 = 4;
    return (int)this;
}

int ETrapezePhysics::Func_00614c60(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETrapezePhysics::~ETrapezePhysics()
int ETrapezePhysics::Destruct()
{
    m_0 = (int)&g_7143cc_c;
    return ((EPhysics *)this)->Destruct();
}

// ETrapezePhysics::SetSwingSpeed(float)
void ETrapezePhysics::SetSwingSpeed(float a0)
{
    m_1d0 = g_78d0bc_f * a0;
}

// ETrapezePhysics::GetSwingSpeed()
float ETrapezePhysics::GetSwingSpeed()
{
    return m_1d0 * g_78d0c8_f;
}

// ETrapezePhysics::GetAngleCosine() const
float ETrapezePhysics::GetAngleCosine()
{
    int v5;

    v5 = m_b8 != 0 ? m_b8 : (int)this + 16;
    return ((EVec3 *)((int)this + 0x190))->Dot(*(const EVec3 *)(v5 + 16));
}

// ETrapezePhysics::Push(float, float)
void ETrapezePhysics::Push(float a0, float a1)
{
    S40 v45;
    float v39;
    float v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    a1 = a1 * 2.0f;
    v11 = CalculateEnergy(-2.0f, (float *)&v5);
    if (v11 > g_780ed4_f) {
        v28 = (double)*(float *)g_77ed8c * (a1 * a0);
        *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
        v39 = v28;
        v21 = GetAngleCosine() * v39;
        m_1d0 = a0 * a1 * 1.0f + m_1d0;
        if ((int)(m_1d0 < 0.0f) == (int)(a0 < 0.0f)) {
            Func_00614fc0(v21);
        } else {
            Func_00614fc0(-v21);
        }
        return;
    }
    m_1d0 = a0 * a1 * 1.0f + m_1d0;
}

// ETrapezePhysics::CalculateEnergy(float, float*) const
float ETrapezePhysics::CalculateEnergy(float a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 < -1.0f) {
        a0 = GetAngleCosine();
    }
    v5 = m_1c0;
    v11 = -*(float *)g_77ed84 * (1.0f - a0) * v5;
    v26 = m_1d0 * v5;
    v21 = (float)(v26 * v26) * 0.5f;
    if (a1 != 0) {
        *(float *)a1 = v21;
    }
    return v11 + v21;
}

inline float ETrapezePhysics::Clmq_00614f10(float x)
{
    if (x > g_703d0c_f) {
        return 2.0f;
    } else {
        if (x < K(0.0f)) {
            return 0.0f;
        } else {
            return x;
        }
    }
}

// ETrapezePhysics::GetMaxTheta(float) const
float ETrapezePhysics::GetMaxTheta(float a0)
{
    Space<16>();
    if (a0 <= 0.0f) {
        a0 = CalculateEnergy(-2.0f, 0);
    }
    return (float)acos((float)(1.0f - Clmq_00614f10(a0 / (-*(float *)g_77ed84 * SlotF(m_1c0)))));
}

void Class_00614fc0::Func_00614fc0(float a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_1c0;
    v21 = m_1d0;
    v26 = m_1c0;
    v11 = a0 * g_703698_d / RetF(v26 * v26) + RetF(v21 * v21);
    if (v11 < 0.0f) {
        m_1d0 = -m_1d0;
        v11 = -v11;
    }
    v28 = v11;
    __asm { fld v28
    fsqrt
    fstp v28 }
    v11 = v28;
    m_1d0 = m_1d0 < 0.0f ? -v11 : v11;
}

// ETrapezePhysics::SetTheta_ConstantEnergy(float)
void ETrapezePhysics::SetTheta_ConstantEnergy(float a0)
{
    A64 v117;
    A64 v113;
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

    v11 = CalculateEnergy(-2.0f, (float *)&v5);
    v21 = v11 - v5;
    v26 = cos(a0);
    v28 = v26;
    v39 = m_1c0;
    v45 = -*(float *)g_77ed84 * (1.0f - v28) * v39;
    v59 = v11 - v45;
    if (v59 < 0.0f) {
        return;
    } else {
        if (m_1d0 < 0.0f) {
            v70 = -1.0f;
        } else {
            v70 = 1.0f;
        }
        v83 = v70;
        v91 = v59 * g_703698_d;
        __asm { fld v91
        fsqrt
        fstp v91 }
        v92 = v91;
        v93 = m_1c0;
        m_1d0 = v83 * v92 / v93;
    }
    m_1cc = a0;
    v94 = m_1cc * g_78d0c8_f;
    Func_00692220((int)&v113, v94);
    ((Unk *)((int)this + 0x180))->Func_00433e50((int)&v117, (int)&v113);
    ((EPhysics *)this)->SetRelRotation((int)&v117, 0);
}

// ETrapezePhysics::Move(EMat4&, float)
int ETrapezePhysics::Move(EMat4 &mat4, float a1)
{
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    A64 v94;
    A64 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = m_50;
    if (!((ETrapezeEntity *)v5)->InitTrapeze()) {
        return 0;
    }
    if (m_c0 == 0 && m_1cc == 0.0f && m_1d0 == 0.0f) {
        return 0;
    }
    v11 = (int)this + 16;
    v21 = (int)this + 0x180;
    v26 = m_1c0;
    v28 = -*(float *)g_77ed84 * v26 * 2.0f * m_1c4;
    v39 = CalculateEnergy(-2.0f, 0);
    if (v28 < v39) {
        v45 = v28;
    } else {
        v45 = v39;
    }
    v59 = v45;
    ((EVec3 *)(v21 + 16))->Cross((int)&v70, v11 + 16);
    v83 = ((EVec3 *)&v70)->Dot(*(const EVec3 *)(v21 + 32));
    v91 = m_1c0;
    v83 = *(float *)g_77ed84 / v91 * v83;
    m_1cc = m_1d0 * a1 + v83 * a1 * 0.5f * a1 + m_1cc;
    m_1d0 = v83 * a1 + m_1d0;
    v92 = m_1cc * g_78d0c8_f;
    Func_00692220((int)&v93, v92);
    ((Unk *)v21)->Func_00433e50((int)&v94, (int)&v93);
    ((Unk *)&mat4)->Func_0046ddb0((int)&v94);
    if (m_c0 != 0) {
        v117 = CalculateEnergy((*(float *)((int)&v93 + 20)), (float *)&v113);
        if (v117 > v59) {
            v153 = v113 * 0.1f;
            v157 = KD(v59) - v117;
            if (v153 < v157) {
                v8 = v153;
            } else {
                v8 = v157;
            }
            Func_00614fc0(v8);
        }
    } else {
        if (v59 < 1.0f) {
            m_1cc = 0.0f;
            m_1d0 = 0.0f;
        } else {
            v19 = a1 * g_780ed8_f;
            if (K((float)1.0f) < v19) {
                v24 = 1.0f;
            } else {
                v24 = v19;
            }
            m_1d0 = m_1d0 - v24 * m_1d0;
        }
    }
    return 2;
}

// ESplashScreen::ESplashScreen()
int ESplashScreen::Construct()
{
    m_0 = (int)&g_714410_c;
    return (int)this;
}

int ESplashScreen::Func_00615a70(int a0)
{
    Func_00615aa0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESplashScreen::Func_00615aa0()
{
    m_0 = (int)&g_714410_c;
    return DestroyWindow(m_10);
}

void Class_00615ad0::Func_00615ad0(int a0, int a1, unsigned short a2)
{
    m_c = a1;
    m_10 = CreateWindowExA(8, "STATIC", "Psychonauts", -0x7ffffff2, 0, 0, 0, 0, m_c, 0, a0, 0);
    SendMessageA(m_10, 0x172, 0, LoadBitmapA(a0, a2));
    m_4 = 0;
}

void Class_00615b50::Func_00615b50()
{
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    GetClientRect(m_10, (int)&v21);
    v28 = v11;
    v26 = v5;
    GetWindowRect(GetDesktopWindow((int)&v83));
    v91 = v59 - v83;
    v93 = v45 - v70;
    v94 = (v91 - v28) / 2;
    v39 = (v93 - v26) / 2;
    v94 = v94 + v83;
    v39 = v39 + v70;
    v92 = BeginDeferWindowPos(1);
    DeferWindowPos(v92, m_10, -2, v94, v39, 0, 0, 69);
    EndDeferWindowPos(v92);
    ShowWindow(m_10, 1);
    UpdateWindow(m_10);
    m_4 = 1;
}

void Class_00615c30::Func_00615c30()
{
    ShowWindow(m_10, 0);
    m_4 = 0;
}
