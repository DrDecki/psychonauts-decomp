// First pass, MapCamera.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };

// globals, named after their address
extern char g_7933e0_c;
extern int g_78bc20;
extern unsigned char g_78c87c_b;
extern unsigned char g_78c87d_b;

extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(const char *);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(int, const char *);
extern "C" __declspec(dllimport) int __stdcall SteamAPI_Init();
extern "C" __declspec(dllimport) int __cdecl _getcwd(int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(const char *, int);
    int Func_0040bb00();
    int Func_004ea8a0(int, int);
    int Func_00507a50(int);
    int Func_00534ab0();
    int Func_0067fb50();
    int Func_0067fb60();
};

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
    int SetFieldOfView(float, float, float, float);
    int SetMapCameraType(int);

    int m_0;
    char pad4[0x8];
    float m_c;
    char pad10[0x30];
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
    char pada98[0x4];
    int m_a9c;
    int m_aa0;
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
