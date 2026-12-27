// First pass, MapCamera.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S64 { int m[16]; };
struct S512 { int m[128]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7933e0_c;
extern float g_70db30_f;
extern int g_78bc20;
extern unsigned char g_78c87c_b;
extern unsigned char g_78c87d_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V11_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual int Call(int, int, int);
};
struct V12_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int Call(int, int, int);
};
struct V13_bi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual bool Call(int);
};
struct V17_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual int Call();
};
struct V18_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(const char *);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(int, const char *);
extern "C" __declspec(dllimport) int __stdcall SteamAPI_Init();
extern "C" __declspec(dllimport) int __cdecl _getcwd(int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_004130b0(int);
    int Func_00413150(float);
    float Func_00413310();
    float Func_004134e0();
    int Func_0046dd20(int, int, int);
    int Func_004cfe20(int, int, int);
    int Func_004ea8a0(int, int);
    int Func_00507a50(int);
    int Func_00534ab0();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_0069f380(int);
};

int Func_00405450(int, int);
int Func_00405910(int);
bool Func_005346b0();
bool Func_00534700();
bool Func_005347c0(int, int);
unsigned char Func_00534840(int);
int Func_005545f0(int, int);
unsigned char PCGameApp_IsSteamEnabled();
bool PCGameApp_GetNativePath(const char *, EString &);

class Class_00534ab0 : public Unk {
public:
    int Func_00534ab0();

    int m_0;
};

class ECamera : public Unk {
public:
    void InitMapCamera();
    void SetMapCameraType(MAPCAMERATYPE a0);
    void ResetMapCamera();
    void SetMapCameraBounds(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    void UpdateMapCamera(const Input *input, int a1);
    int CartesianToQuaternion(const EVec3 &);
    int SetFieldOfView(float, float, float, float);
    int SetMapCameraType(int);

    int m_0;
    char pad4[0x4];
    float m_8;
    float m_c;
    float m_10;
    char pad14[0x2c];
    int m_40;
    int m_44;
    char pad48[0x4];
    float m_4c;
    char pad50[0xa0c];
    int m_a5c;
    float m_a60;
    float m_a64;
    float m_a68;
    char pada6c[0xc];
    S8 m_a78;
    S8 m_a80;
    S8 m_a88;
    S8 m_a90;
    float m_a98;
    int m_a9c;
    int m_aa0;
};

class ERenderer : public Unk {
public:
    int GetViewportDimensions(unsigned int &, unsigned int &);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
};

class Path : public Unk {
public:
    static int ReplaceChar(int, int, int);
};

// ECamera::InitMapCamera()
void ECamera::InitMapCamera()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = 4;
    SetMapCameraType(2);
    m_a60 = 0.0f;
    m_a64 = 0.0f;
    m_a68 = 3e+04f;
    v5 = (int)this + 0xa78;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    v11 = (int)this + 0xa80;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    v21 = (int)this + 0xa88;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    v26 = (int)this + 0xa90;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
}

// ECamera::SetMapCameraType(MAPCAMERATYPE)
void ECamera::SetMapCameraType(MAPCAMERATYPE a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_a5c = (int)a0;
    if (m_a5c == 2) {
        SetFieldOfView(0.0f, 0.0f, 0.0f, 0.0f);
        m_a9c = 0x7b16;
        m_aa0 = 0x7a76;
        return;
    }
    if (m_a5c == 1) {
        m_a9c = 0x54f5;
        m_aa0 = 0x54a5;
        m_4c = 7e+04f;
        SetFieldOfView(9e+01f, 0.0f, 0.0f, 0.0f);
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb50();
        m_40 = v5;
        v11 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb60();
        m_44 = v11;
        v21 = (int)this + 80;
        memcpy((void *)v21, (void *)&g_7933e0_c, 64);
        v26 = (int)this + 144;
        memcpy((void *)v26, (void *)v21, 64);
        v28 = (int)this + 208;
        memcpy((void *)v28, (void *)v26, 64);
        v39 = (int)this + 0x110;
        memcpy((void *)v39, (void *)v28, 64);
        v45 = (int)this + 0x150;
        memcpy((void *)v45, (void *)v39, 64);
        v59 = (int)this + 8;
        *(float *)v59 = 0.0f;
        *(float *)(v59 + 4) = 0.0f;
        *(float *)(v59 + 8) = 0.0f;
    }
}

// ECamera::ResetMapCamera()
void ECamera::ResetMapCamera()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    v26 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v26 + 16);
    *(S12 *)&v21 = *(S12 *)(v28 + 64);
    *(S12 *)((int)this + 8) = *(S12 *)&v21;
    v5 = g_78bc20 + 0x989a;
    if (!_stricmp((const char *)v5, "CALI") || !_stricmp((const char *)v5, "CALI_Night")) {
        v39 = (int)this + 8;
        *(float *)v39 = -3800.1f;
        *(float *)(v39 + 4) = 5165.7f;
        *(float *)(v39 + 8) = 6074.3f;
    } else {
        if (!_stricmp((const char *)v5, "CASA")) {
            v45 = (int)this + 8;
            *(float *)v45 = 6482.6f;
            *(float *)(v45 + 4) = -1521.0f;
            *(float *)(v45 + 8) = -6900.4f;
        } else {
            if (!_stricmp((const char *)v5, "CAJA")) {
                v59 = (int)this + 8;
                *(float *)v59 = -21564.7f;
                *(float *)(v59 + 4) = -3560.9f;
                *(float *)(v59 + 8) = -240.7f;
            }
        }
    }
    m_c = 2e+04f;
}

// ECamera::SetMapCameraBounds(EVec2, EVec2, EVec2, EVec2)
void ECamera::SetMapCameraBounds(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    m_a78 = *(S8 *)&a0;
    m_a80 = *(S8 *)&a2;
    m_a88 = *(S8 *)&a4;
    m_a90 = *(S8 *)&a6;
    this;
}

// ECamera::UpdateMapCamera(Input const*, float)
void ECamera::UpdateMapCamera(const Input *input, int a1)
{
    S12 v172;
    S12 v167;
    S12 v163;
    S16 v127;
    float v123;
    float v88;
    float v52;
    float v216;
    S16 v212;
    float v189;
    float v185;
    unsigned char v181;
    unsigned char v137;
    bool v133;
    S8 v31;
    S8 v25;
    S12 v12;
    S12 v7;
    S12 v236;
    S12 v232;
    S12 v227;
    int v223;
    int v198;
    S16 v194;
    float v190;
    float v148;
    int v144;
    int v140;
    float v106;
    float v102;
    int v96;
    S16 v85;
    A64 v80;
    S12 v43;
    S12 v38;
    S24 v34;
    S16 v24;
    int v19;
    S16 v8;
    S16 v157;
    int v153;
    int v117;
    S16 v113;
    int v94;
    S16 v93;
    S16 v92;
    int v91;
    int v83;
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_00405450((int)&v11, (int)&v5);
    if (m_a5c == 2) {
        v21 = 19521.0f;
        v26 = 19361.0f;
        v39 = (float)(unsigned int)(K(0x7b16) - m_a9c);
        v59 = (float)(unsigned int)(K(0x7a76) - m_aa0);
        v70 = 1.0f - v39 / v21;
        m_a98 = v70;
        v83 = (int)this + 0xa88;
        v91 = (int)this + 0xa78;
        *(float *)((int)&v92 + 12) = KD(*(float *)v91) - *(float *)v83;
        *(float *)((int)&v92 + 8) = KD(*(float *)(v91 + 4)) - *(float *)(v83 + 4);
        (*(float *)&v92) = *(float *)((int)&v92 + 12);
        *(float *)((int)&v92 + 4) = *(float *)((int)&v92 + 8);
        *(float *)((int)&v93 + 12) = (*(float *)&v92) * v70;
        *(float *)((int)&v93 + 8) = *(float *)((int)&v92 + 4) * v70;
        (*(float *)&v93) = *(float *)((int)&v93 + 12);
        *(float *)((int)&v93 + 4) = *(float *)((int)&v93 + 8);
        v94 = (int)this + 0xa88;
        *(float *)((int)&v113 + 12) = (*(float *)&v93) + *(float *)v94;
        *(float *)((int)&v113 + 8) = *(float *)((int)&v93 + 4) + *(float *)(v94 + 4);
        (*(float *)&v113) = *(float *)((int)&v113 + 12);
        *(float *)((int)&v113 + 4) = *(float *)((int)&v113 + 8);
        v117 = (int)this + 0xa90;
        v153 = (int)this + 0xa80;
        *(float *)((int)&v157 + 12) = KD(*(float *)v153) - *(float *)v117;
        *(float *)((int)&v157 + 8) = KD(*(float *)(v153 + 4)) - *(float *)(v117 + 4);
        (*(float *)&v157) = *(float *)((int)&v157 + 12);
        *(float *)((int)&v157 + 4) = *(float *)((int)&v157 + 8);
        ((Memb<36, S8> *)&v113)->Set(*(S8 *)&v157);
        *(float *)((int)&v8 + 12) = (*(float *)&v92) * v70;
        *(float *)((int)&v8 + 8) = *(float *)((int)&v92 + 4) * v70;
        (*(float *)&v8) = *(float *)((int)&v8 + 12);
        *(float *)((int)&v8 + 4) = *(float *)((int)&v8 + 8);
        v19 = (int)this + 0xa90;
        *(float *)((int)&v24 + 12) = (*(float *)&v8) + *(float *)v19;
        *(float *)((int)&v24 + 8) = *(float *)((int)&v8 + 4) + *(float *)(v19 + 4);
        (*(float *)&v24) = *(float *)((int)&v24 + 12);
        *(float *)((int)&v24 + 4) = *(float *)((int)&v24 + 8);
        if (v70 < 0.25f) {
            v70 = 0.25f;
        }
        *(float *)((int)&v34 + 12) = 1.0f;
        (*(float *)((int)&v34 + 16)) = 0.0f;
        *(float *)((int)((int)&v34 + 16) + 4) = 0.0f;
        (*(float *)&v34) = 0.0f;
        *(float *)((int)&v34 + 4) = 1.0f;
        *(float *)((int)&v34 + 8) = 0.0f;
        (*(float *)&v38) = 0.0f;
        *(float *)((int)&v38 + 4) = 0.0f;
        *(float *)((int)&v38 + 8) = -1.0f;
        ((EVec3 *)&v38)->Cross((int)&v43, (int)&v34);
        memcpy((void *)&v80, (void *)&g_7933e0_c, 64);
        ((Unk *)&v80)->Func_0046dd20((int)&v43, (int)&v38, (int)&v34);
        ((Unk *)&v85)->Func_0069f380((int)&v80);
        v96 = (int)this + 32;
        *(float *)v96 = (*(float *)&v85);
        *(float *)(v96 + 4) = *(float *)((int)&v85 + 4);
        *(float *)(v96 + 8) = *(float *)((int)&v85 + 8);
        *(float *)(v96 + 12) = *(float *)((int)&v85 + 12);
        v102 = 0.0f;
        if (*(unsigned char *)((int)input + 23) > 48) {
            v102 = -1.0f;
        } else {
            if (*(unsigned char *)((int)input + 22) > 48) {
                v102 = 1.0f;
            }
        }
        v106 = v70 * 15.0f * RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
        v140 = 0;
        v144 = (unsigned int)SlotF((float)(float)fabs(v102) * (SlotF(*(float *)(g_78bc20 + 0x14c) * 1e+03f) * 3e+01f));
        v148 = 0.1f;
        if ((unsigned int)m_a9c > 0x7b16) {
            m_a9c = 0x7b16;
        } else {
            if ((unsigned int)m_a9c < 0x2ed5) {
                m_a9c = 0x2ed5;
            }
        }
        if ((unsigned int)m_aa0 > 0x7a76) {
            m_aa0 = 0x7a76;
        } else {
            if ((unsigned int)m_aa0 < 0x2ed5) {
                m_aa0 = 0x2ed5;
            }
        }
        v190 = (float)*(int *)((int)input + 4) / 1e+02f;
        *(float *)((int)&v194 + 12) = (float)*(int *)((int)input + 8) / 1e+02f;
        (*(float *)&v194) = v190;
        *(float *)((int)&v194 + 4) = 0.0f;
        *(float *)((int)&v194 + 8) = *(float *)((int)&v194 + 12);
        if (((Unk *)&v194)->Func_004134e0() == 0.0f) {  // EVec3::Length
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetViewportDimensions(*(unsigned int *)&v223, *(unsigned int *)&v198);
            if ((unsigned char)Func_00405910(0x102) && Bool((int)(*(int *)(Slot(*(int *)(Slot(*(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0)) + 0x190)) + 24) != -1))) {
                (*(float *)&v194) = -v11 / 11.0f;
                *(float *)((int)&v194 + 8) = -v5 / 11.0f;
                ((Unk *)((int)this + 8))->Func_00401dc0((int)&v232, ((Unk *)&v194)->Func_00401e80((int)&v227, v106));
                Func_004cfe20((int)&v236, (int)this + 8, 1);
                Func_004cfe20((int)&v7, (int)&v232, 1);
                ((Unk *)&v7)->Func_00401e20((int)&v12, (int)&v236);
                (*(float *)&v12) = (*(float *)&v12) * 1.558f;
                *(float *)((int)&v12 + 4) = *(float *)((int)&v12 + 4) * 2.1f;
                *(S8 *)&v25 = *(S8 *)((V17_i *)g_78bc20)->Call();
                (*(float *)&v25) = (*(float *)&v25) + v11;
                *(float *)((int)&v25 + 4) = *(float *)((int)&v25 + 4) + v5;
                *(S8 *)&v31 = *(S8 *)(g_78bc20 + 0x9e60);
                (*(float *)&v31) = (*(float *)&v31) - (*(float *)&v12);
                *(float *)((int)&v31 + 4) = *(float *)((int)&v31 + 4) - *(float *)((int)&v12 + 4);
                *(int *)&v25 = *(int *)&v31;
                *(int *)((int)&v25 + 4) = *(int *)((int)&v31 + 4);
                ((V18_iii *)g_78bc20)->Call(*(int *)&v25, *(int *)((int)&v25 + 4));
            }
        }
        v133 = ((Unk *)&v194)->Func_004134e0() > 0.0f;  // EVec3::Length
        ((Unk *)&v194)->Func_00413150(v106);
        ((Unk *)((int)this + 8))->Func_004130b0((int)&v194);
        v137 = 0;
        v181 = 0;
        if (m_8 < (*(float *)&v113)) {
            m_8 = (*(float *)&v113);
            v137 = 1;
        }
        if (m_8 > (*(float *)&v24)) {
            m_8 = (*(float *)&v24);
            v137 = 1;
        }
        if (m_10 < *(float *)((int)&v113 + 4)) {
            m_10 = *(float *)((int)&v113 + 4);
            v181 = 1;
        }
        if (m_10 > *(float *)((int)&v24 + 4)) {
            m_10 = *(float *)((int)&v24 + 4);
            v181 = 1;
        }
        if (v133 && (!v137 || !v181)) {
            if (!((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8454))) {
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8454), 0, 0);
            }
        } else {
            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8454), 0, 0);
        }
        m_40 = Slot(m_a9c);
        m_44 = Slot(m_aa0);
        return;
    }
    if (m_a5c == 1) {
        v185 = 19128.0f;
        v189 = 49794.0f;
        if (abs(*(int *)((int)input + 8)) > 0) {
            *(int *)((int)&v212 + 12) = *(int *)((int)input + 8) << 1;
            m_a68 = (float)*(int *)((int)&v212 + 12) + m_a68;
        }
        if (m_a68 < v185) {
            m_a68 = v185;
        } else {
            if (m_a68 > v189) {
                m_a68 = v189;
            }
        }
        (*(float *)&v212) = 0.0f;
        *(float *)((int)&v212 + 4) = 0.0f;
        *(float *)((int)&v212 + 8) = 0.0f;
        v216 = SlotF(*(float *)(g_78bc20 + 0x14c) * 1e+03f) * 15.0f;
        v52 = 6e+03f;
        m_a60 = (float)*(int *)((int)input + 12) / v52 + m_a60;
        m_a64 = (float)*(int *)input / v52 + m_a64;
        if (SlotF(g_70db30_f / 2.0f) < m_a64) {
            m_a64 = g_70db30_f / 2.0f;
        }
        if (SlotF(-g_70db30_f / 2.0f) > m_a64) {
            m_a64 = -g_70db30_f / 2.0f;
        }
        v88 = SlotF(cos(SlotF(m_a60)));
        v123 = SlotF(sin(SlotF(m_a64)));
        *(float *)((int)&v127 + 12) = SlotF(sin(SlotF(m_a60)));
        (*(float *)&v127) = *(float *)((int)&v127 + 12);
        *(float *)((int)&v127 + 4) = v123;
        *(float *)((int)&v127 + 8) = v88;
        if (((Unk *)&v127)->Func_004134e0() > 1.0f) {  // EVec3::Length
            ((Unk *)&v127)->Func_00413310();  // EVec3::Normalize
        }
        *(S12 *)((int)this + 8) = *(S12 *)((Unk *)&v212)->Func_00401dc0((int)&v167, ((Unk *)&v127)->Func_00401e80((int)&v163, -m_a68));
        (*(float *)&v172) = 0.0f;
        *(float *)((int)&v172 + 4) = 0.0f;
        *(float *)((int)&v172 + 8) = 0.0f;
        CartesianToQuaternion(*(const EVec3 *)&v172);
    }
}

// PCGameApp_IsSteamEnabled()
unsigned char PCGameApp_IsSteamEnabled()
{
    if (!g_78c87d_b) {
        g_78c87d_b = 1;
        g_78c87c_b = SteamAPI_Init();
    }
    return g_78c87c_b;
}

bool Func_005346b0()
{
    int v11;
    int v5;

    v11 = GetModuleHandleA("ntdll.dll");
    v5 = GetProcAddress(v11, "IsTransgaming");
    return v5 != 0 && ((int (*)())v5)();
}

bool Func_00534700()
{
    int v21;
    int v11;
    int v5;

    v21 = GetModuleHandleA("ntdll.dll");
    v11 = GetProcAddress(v21, "IsTransgaming");
    v5 = GetProcAddress(v21, "TGGetOS");
    if (v5 != 0 && v11 != 0 && ((int (*)())v11)()) {
        if (strcmp((const char *)(((int (*)())v5)()), (const char *)((int)"MacOSX")) == 0) {
            return true;
        }
    }
    return false;
}

bool Func_005347c0(int a0, int a1)
{
    S64 v26;
    int v21;
    int v11;
    S512 v5;

    v21 = GetModuleHandleA("ntdll.dll");
    v11 = GetProcAddress(v21, "TGGetNativePath");
    if (v11 == 0) {
        return false;
    }
    if (!((bool (__stdcall *)(int, int, int))v11)(a0, (int)&v5, 0x200)) {
        return false;
    }
    ((Unk *)a1)->Func_0040ba30((int)&v5, -1);
    return true;
}

unsigned char Func_00534840(int a0)
{
    int v153;
    int v117;
    int v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S12 v83;
    S12 v70;
    unsigned char v59;
    unsigned char v45;
    S8 v39;
    int v28;
    int v26;
    S12 v21;
    unsigned char v11;
    S12 v5;

    v26 = _getcwd(0, 0);
    if (v26 == 0) {
        return 0;
    }
    ((Unk *)&v39)->Func_0040af40(26, 0);
    ((Unk *)&v21)->Func_0040af40(26, 0);
    v11 = Func_005347c0(v26, (int)&v39);
    free((void *)v26);
    if (!v11) {
        v59 = 0;
        ((Unk *)&v21)->Func_0040bb00();
        ((Unk *)&v39)->Func_0040afb0();
        ((Unk *)&v39)->Func_00408960(0, 0);
        return v59;
    }
    ((Unk *)&v70)->Func_0040af40(26, 0);
    ((Unk *)&v70)->Func_0040ba30("G:", -1);
    ((Unk *)&v21)->Func_00507a50((int)&v70);
    ((Unk *)&v70)->Func_0040bb00();
    v94 = v28;
    ((Unk *)&v21)->Func_004ea8a0(v94, ((Unk *)&v39)->Func_00534ab0());
    Path::ReplaceChar((int)&v21, 47, 92);
    ((Unk *)&v5)->Func_0040af40(26, 0);
    ((Unk *)&v5)->Func_0040ba30(".app", -1);
    while (K(1)) {
        v45 = PCGameApp_GetNativePath((const char *)&v21, *(EString *)&v5);
        v113 = Func_005545f0((int)&v83, (int)&v21);
        ((Unk *)&v21)->Func_00507a50(v113);
        ((Unk *)&v83)->Func_0040afb0();
        ((Unk *)&v83)->Func_00408960(0, 0);
        if (v45) {
            ((Unk *)a0)->Func_00507a50((int)&v21);
            v91 = 1;
            ((Unk *)&v5)->Func_0040afb0();
            ((Unk *)&v5)->Func_00408960(0, 0);
            ((Unk *)&v21)->Func_0040afb0();
            ((Unk *)&v21)->Func_00408960(0, 0);
            ((Unk *)&v39)->Func_0040afb0();
            ((Unk *)&v39)->Func_00408960(0, 0);
            return v91;
        }
        if (((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff)) {
            v153 = ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff) - 1;
        } else {
            v153 = 0;
        }
        if (v153 == 0) {
            v92 = 0;
            ((Unk *)&v5)->Func_0040afb0();
            ((Unk *)&v5)->Func_00408960(0, 0);
            ((Unk *)&v21)->Func_0040afb0();
            ((Unk *)&v21)->Func_00408960(0, 0);
            ((Unk *)&v39)->Func_0040afb0();
            ((Unk *)&v39)->Func_00408960(0, 0);
            return v92;
        }
    }
    v93 = 0;
    ((Unk *)&v5)->Func_0040afb0();
    ((Unk *)&v5)->Func_00408960(0, 0);
    ((Unk *)&v21)->Func_0040afb0();
    ((Unk *)&v21)->Func_00408960(0, 0);
    ((Unk *)&v39)->Func_0040afb0();
    ((Unk *)&v39)->Func_00408960(0, 0);
    return v93;
}

int Class_00534ab0::Func_00534ab0()
{
    return ((unsigned int)m_0 >> 5 & 0x7ffffff) ? ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1 : 0;
}
