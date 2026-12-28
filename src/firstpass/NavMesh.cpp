// First pass, NavMesh.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S128 { int m[32]; };
struct S208 { int m[52]; };
struct S4096 { int m[1024]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_7914e4_v4;
extern S16 g_791528_v4;
extern __int64 g_786ab8_x;
extern char g_783a3c_c;
extern char g_783a58_c;
extern char g_784a60_c;
extern char g_785a60_c;
extern char g_7914d0_c;
extern char g_791518_c;
extern char g_795870_c;
extern float g_7021cc_f;
extern float g_704acc_f;
extern float g_77eafc_f;
extern float g_783a48_f;
extern int g_780afc;
extern int g_784a58;
extern int g_786a68;
extern int g_786a70;
extern int g_786a74;
extern int g_786a78;
extern int g_786a7c;
extern int g_78bc20;
extern int g_795768;
extern int g_79576c;
extern int g_795770;
extern int g_795868;
extern unsigned char g_77eb00_b;
extern unsigned char g_782f01_b;
extern unsigned char g_786a64_b;
extern unsigned char g_78ca68_b;

struct D_0045b110 {
    ~D_0045b110();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct W2_i {
    virtual void v0();
    virtual void v1();
    virtual int __stdcall Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct W16_ii {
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
    virtual int __stdcall Call(int);
};
struct V24_ii {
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
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __stdcall DefWindowProcA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(int);
extern "C" __declspec(dllimport) int __stdcall DispatchMessageA(int);
extern "C" __declspec(dllimport) int __stdcall ExitProcess(int);
extern "C" __declspec(dllimport) int __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(int);
extern "C" __declspec(dllimport) int __stdcall SendInput(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall TranslateMessage(int);
extern "C" __declspec(dllimport) int __stdcall ValidateRect(int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004130b0(int);
    float Func_00413310();
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_00414770(int, int);
    int Func_00418770(int, int);
    int Func_004187e0();
    int Func_00418be0();
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00418df0(int, float, int, int);
    int Func_00418e70(int, int, int);
    int Func_00420020(int);
    float Func_00422a10();
    int Func_0042b7d0(int, int);
    int Func_00433b50(int, int);
    int Func_0045aaa0(int, float);
    int Func_0045ad70(int);
    unsigned char Func_0045f3c0(int, int, int);
    bool Func_0045f6e0(int, int, int, int, int, int, int, int, int);
    int Func_0045fe00(int, int, int, int, int, int, int, int, int, int, int);
    int Func_004634b0();
    int Func_00463640();
    int Func_004637a0();
    int Func_00464a30();
    int Func_00464a80(int, int);
    int Func_00464a80(int, unsigned char);
    int Func_00464af0();
    int Func_00464b50(int, int);
    int Func_00464b50(int, unsigned char);
    int Func_00464bc0(int, int);
    int Func_00464bc0(int, unsigned char);
    int Func_00464c30(int, int);
    int Func_00464c30(int, unsigned char);
    int Func_00464cc0(int, int);
    int Func_00464cc0(int, unsigned char);
    int Func_00464d30(int, int);
    int Func_00464d30(int, unsigned char);
    int Func_00464db0(int, int);
    int Func_00464db0(int, unsigned char);
    int Func_00464e20(int, int);
    int Func_00464e20(int, unsigned char);
    int Func_00464ea0();
    int Func_00464ef0();
    int Func_00464f40(int);
    int Func_00464fb0();
    int Func_00465000(float);
    int Func_00465050();
    int Func_004650c0();
    int Func_00465140();
    int Func_004651b0(int, int);
    int Func_00465200(int, int, int);
    int Func_00465290(int);
    int Func_004652f0(int);
    int Func_005356b0(int, int);
    int Func_0069bbe0(int, int);
    int Func_0069bdb0(int);
};

int __stdcall Func_00401820(int, int, int, int);
int Func_004135c0(int, float, int);
int Func_004450a0();
int Func_0045f610(int, int);
float Func_004649b0(float);
void Func_00465360();
bool Func_00465440();
unsigned char Func_00465460();
void Func_00465660(int);
void Func_00465670(int);
void Func_00465680(int);
int Func_004657e0(int);
void Func_00465de0(int);
int __stdcall Func_00465e00(int, int, int, int);
int Func_00691d70(int, float, float, float);
int Func_006a6e50(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);
int InSight(EVec3 &, EVec3 &, EVec3 &, EVec3 &);
float NormalizeAngle(float);

class Class_00407c90 : public Unk {
public:
    int Func_00464a30();
    int Func_00464af0();
    int Func_00464bc0(int a0, unsigned char a1);
    int Func_00464c30(int a0, unsigned char a1);
    int Func_00464d30(int a0, unsigned char a1);
    int Func_00464e20(int a0, unsigned char a1);
    int Func_00464fb0();
    int Func_00465050();
    int Func_004650c0();
    int Func_00465140();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_0045acb0 : public Unk {
public:
    int Func_0045ad70(int a0);

    S16 m_0;
    int m_10;
    char pad14[0x4];
    int m_18;
    int m_1c;
    char pad20[0x4];
    int m_24;
    int m_28;
    char pad2c[0x4];
    int m_30;
    int m_34;
    char pad38[0x4];
    int m_3c;
    int m_40;
    char pad44[0x4];
    int m_48;
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_0045b7e0 : public Unk {
public:
    unsigned char Func_0045f3c0(int a0, int a1, int a2);
    int Func_0045fe00(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);

    char pad0[0x18];
    int m_18;
    int m_1c;
    char pad20[0x4];
    int m_24;
};

class Class_0045f6e0 : public Unk {
public:
    bool Func_0045f6e0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};

class Class_00464a80 : public Unk {
public:
    int Func_00464a80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464b50 : public Unk {
public:
    int Func_00464b50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464cc0 : public Unk {
public:
    int Func_00464cc0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464db0 : public Unk {
public:
    int Func_00464db0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00464ea0 : public Unk {
public:
    int Func_00464ea0();
};

class Class_00464ef0 : public Unk {
public:
    int Func_00464ef0();

    int m_0;
    int m_4;
};

class Class_00464f40 : public Unk {
public:
    int Func_00464f40(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00465000 : public Unk {
public:
    int Func_00465000(float a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004651b0 : public Unk {
public:
    int Func_004651b0(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_00465200 : public Unk {
public:
    int Func_00465200(int a0, int a1, int a2);

    S12 m_0;
    float m_c;
};

class Class_00465290 : public Unk {
public:
    int Func_00465290(int a0);
    int Func_004652f0(int a0);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int Find(int, int);
    int RemoveAll();
    int RemoveAt(int);
};

class EMesh : public Unk {
public:
    int GetInclusiveTrans();
    unsigned char InclusiveTransIsIdentity();
};

class ENavMesh : public Unk {
public:
    int Construct_0045ac00();
    int Construct_0045acb0(ENavMesh &navMesh);
    int Destruct();
    bool Read(EFileReader &fileReader, unsigned int a1, int a2);
    void MarkAdjacentPolys(int a0, int a1, int a2, int a3, int a4, EArray<int> &a5);
    int ProcessNormals();
    bool GetCollisionPoly_0045c310(int a0, int a1, ECollisionPoly2 &collisionPoly2);
    int NavPolyGroup(int a0, int a1);
    bool GetCollisionTri(int a0, int a1);
    bool HasCollisionPoly(int a0);
    bool GetCollisionPoly_0045c6d0(int a0, int a1);
    void RenderReachable_0045c8a0(int a0, int a1);
    int RenderNavConnectors();
    void RenderNavLink(ENavLink &navLink, int a1, int a2, int a3);
    void RenderPoly_0045e5a0(unsigned int a0, unsigned int a1, EVec4 *vec4);
    void RenderPoly_0045e6d0(unsigned int a0, EVec4 *vec4);
    bool IsReachable_0045e7e0(int a0, int a1, int a2, int a3, float a4, const EVec3 *vec3, const EVec3 *vec3_2, EVec3 *vec3_3, EEntity *entity, EEntity *entity2, unsigned int a10, int a11);
    bool IsReachable_Internal(ENavQuery *navQuery);
    bool RegisterNavLink(ECollisionPoly2 *collisionPoly2, EMesh *mesh, ECollisionPoly2 *collisionPoly2_2, EVec3 &vec3, EVec3 &vec3_2, unsigned int a5);
    int FindNavLink(const char *str);
    bool ConnectNavLinks(ENavLink *navLink, ENavLink *navLink2, bool a2);
    bool DisconnectNavLink(ENavLink *navLink);
    bool RegisterObject(EEntity *entity, int a1, int a2);
    bool DeregisterObject(EEntity *entity, int a1, int a2);
    void AdjustForObstacles(int a0, const EVec3 &vec3, const EVec3 &vec3_2, float a3, const EEntity *entity, const EEntity *entity2);
    void DumpInfo();
    int ListObstacles(int a0);
    void CleanupReferences();
    void ClearObstacles();
    unsigned char HasStraightPath(ENavQuery *navQuery);
    int GetMemUsage();
    int GetNextSolidPoly(int a0, int a1, int a2);
    int GetLastSolidPoly(int a0, int a1, int a2);
    void GetPush(int a0, int a1, int a2, int a3);
    int AdjustForObstacles(EVec3 &, const EVec3 &, const EVec3 &, float, const EEntity *, const EEntity *);
    int FindExitEdge(int, const EVec3 &, EVec3 &);
    bool GetCollisionPoly_0045c6d0(int, ECollisionPoly2 &);
    bool GetCollisionTri(int, ETri3 &);
    bool IsReachable_0045e850(int);
    int Lookahead2(int, int, int, int, int, int, int, int, int, int, int, int, int);
    int MarkAdjacentPolys(int, int, int, int, int, int);
    int RenderPath(int, int, int);
    int RenderPoly_0045e6d0(int, int);
    int RenderReachable_0045c8d0(int);
    void Part_00463640_1(int &a100, int &a101);

    S16 m_0;
    int m_10;
    char pad14[0x4];
    int m_18;
    int m_1c;
    char pad20[0x4];
    int m_24;
    int m_28;
    char pad2c[0x4];
    int m_30;
    int m_34;
    char pad38[0x4];
    int m_3c;
    int m_40;
    char pad44[0x4];
    int m_48;
    int m_4c;
    char pad50[0x4];
    int m_54;
    int m_58;
    char pad5c[0x4];
    int m_60;
    int m_64;
    int m_68;
};

class ENavQuery : public Unk {
public:
    int Construct();
    void Init(EMesh *mesh, EMesh *mesh2, ENavMesh *navMesh, ENavMesh *navMesh2, int a4, int a5, int a6, int a7, float a8, EVec3 *vec3, EVec3 *vec3_2, EVec3 *vec3_3, EEntity *entity, EEntity *entity2, unsigned int a14, int a15);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    float m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    char pad3c[0x8];
    int m_44;
};

class EPhysics : public Unk {
public:
    int GetCollisionType();
};

class EStream : public Unk {
public:
    int StreamString_4b(char *, int);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

// ENavQuery::ENavQuery()
int ENavQuery::Construct()
{
    return (int)this;
}

// ENavQuery::Init(EMesh*, EMesh*, ENavMesh*, ENavMesh*, int, int, int, int, float, EVec3*, EVec3*, EVec3*, EEntity*, EEntity*, unsigned int, int)
void ENavQuery::Init(EMesh *mesh, EMesh *mesh2, ENavMesh *navMesh, ENavMesh *navMesh2, int a4, int a5, int a6, int a7, float a8, EVec3 *vec3, EVec3 *vec3_2, EVec3 *vec3_3, EEntity *entity, EEntity *entity2, unsigned int a14, int a15)
{
    m_2c = (int)mesh;
    m_30 = (int)mesh2;
    m_34 = (int)navMesh;
    m_38 = (int)navMesh2;
    m_0 = a4;
    m_4 = a5;
    m_8 = a6;
    m_c = a7;
    m_20 = a8;
    m_24 = (int)vec3;
    m_28 = (int)vec3_2;
    m_44 = (int)vec3_3;
    m_10 = (int)entity;
    m_14 = (int)entity2;
    m_18 = a14;
    m_1c = a15;
}

// ENavMesh::ENavMesh()
int ENavMesh::Construct_0045ac00()
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    ((Unk *)((int)this + 16))->Func_00464a80(20, 0);
    ((Unk *)((int)this + 28))->Func_00464b50(20, 0);
    ((Unk *)((int)this + 40))->Func_00418770(20, 0);
    v11 = 2;
    v5 = (int)this + 52;
    while ((v11 = v11 - 1) >= 0) {
        ((Unk *)v5)->Func_00418770(0, 0);
        v5 = v5 + 12;
    }
    ((Unk *)((int)this + 76))->Func_00464cc0(20, 0);
    ((Unk *)((int)this + 88))->Func_00464db0(20, 0);
    m_64 = 0;
    v26 = (int)this + 104;
    ((EListBase *)v26)->Construct(1);
    return (int)this;
}

// ENavMesh::ENavMesh(ENavMesh&)
int ENavMesh::Construct_0045acb0(ENavMesh &navMesh)
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    ((Unk *)((int)this + 16))->Func_00464a80(20, 0);
    ((Unk *)((int)this + 28))->Func_00464b50(20, 0);
    ((Unk *)((int)this + 40))->Func_00418770(20, 0);
    v11 = 2;
    v5 = (int)this + 52;
    while ((v11 = v11 - 1) >= 0) {
        ((Unk *)v5)->Func_00418770(0, 0);
        v5 = v5 + 12;
    }
    ((Unk *)((int)this + 76))->Func_00464cc0(20, 0);
    ((Unk *)((int)this + 88))->Func_00464db0(20, 0);
    m_64 = 0;
    v26 = (int)this + 104;
    ((EListBase *)v26)->Construct(1);
    Func_0045ad70((int)&navMesh);  // ENavMesh::operator=(ENavMesh&)
    return (int)this;
}

// ENavMesh::operator=(ENavMesh&)
int Class_0045acb0::Func_0045ad70(int a0)
{
    S20 v80;
    int v43;
    int v38;
    int v34;
    int v24;
    S24 v19;
    int v8;
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = *(S16 *)a0;
    if (((unsigned int)*(int *)(a0 + 28) >> 5 & 0x7ffffff)) {
        ((Unk *)((int)this + 28))->Func_00464bc0((unsigned int)*(int *)(a0 + 28) >> 5 & 0x7ffffff, 0);
        v83 = (unsigned int)m_1c >> 5 & 0x7ffffff;
        v91 = (K(0) << 5) + *(int *)(a0 + 36);
        Func_006ed156((K(0) << 5) + m_24, v91, v83 << 5);  // msvcr90.dll!memcpy
    }
    if (((unsigned int)*(int *)(a0 + 16) >> 5 & 0x7ffffff)) {
        v5 = (unsigned int)m_1c >> 5 & 0x7ffffff;
        v117 = (unsigned int)*(int *)(a0 + 16) >> 5 & 0x7ffffff;
        v113 = (int)this + 16;
        v92 = ((Unk *)v113)->Func_00408bc0(4, v117, 0);
        if (K(1)) {
            v93 = v92;
            for (; v93 < v92 + v117; v93 = v93 + 1) {
                v94 = *(int *)(v113 + 8) + v93 * 4;
            }
        }
        v11 = 0;
        for (; (unsigned int)v11 < ((unsigned int)m_10 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            v21 = (v5 * v5 * 2 + 7) / 8;
            v26 = (v59 = (int)_aligned_malloc(v21, 16), v59);
            Func_006ed156(v26, ((int *)*(int *)(a0 + 24))[v11], v21);  // msvcr90.dll!memcpy
            ((int *)m_18)[v11] = v26;
        }
    }
    if (((unsigned int)*(int *)(a0 + 40) >> 5 & 0x7ffffff)) {
        ((Unk *)((int)this + 40))->Func_00464c30((unsigned int)*(int *)(a0 + 40) >> 5 & 0x7ffffff, 0);
        v157 = (unsigned int)m_28 >> 5 & 0x7ffffff;
        v8 = K(0) * 12 + *(int *)(a0 + 48);
        Func_006ed156(K(0) * 12 + m_30, v8, v157 * 12);  // msvcr90.dll!memcpy
    }
    if (((unsigned int)*(int *)(a0 + 52) >> 5 & 0x7ffffff)) {
        ((Unk *)((int)this + 52))->Func_00464c30((unsigned int)*(int *)(a0 + 52) >> 5 & 0x7ffffff, 0);
        ((Unk *)((int)this + 64))->Func_00464c30((unsigned int)*(int *)(a0 + 64) >> 5 & 0x7ffffff, 0);
        v24 = (unsigned int)m_34 >> 5 & 0x7ffffff;
        v34 = K(0) * 12 + *(int *)(a0 + 60);
        Func_006ed156(K(0) * 12 + m_3c, v34, v24 * 12);  // msvcr90.dll!memcpy
        v38 = (unsigned int)m_40 >> 5 & 0x7ffffff;
        v43 = K(0) * 12 + *(int *)(a0 + 72);
        Func_006ed156(K(0) * 12 + m_48, v43, v38 * 12);  // msvcr90.dll!memcpy
    }
    ((Unk *)((int)this + 76))->Func_00464d30((unsigned int)*(int *)(a0 + 76) >> 5 & 0x7ffffff, 0);
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v28 = v28 + 1) {
        v39 = (v28 << 7) + *(int *)(a0 + 84);
        v45 = (v28 << 7) + m_54;
        ((Unk *)v45)->Func_0045ad70(v39);  // ENavMesh::operator=(ENavMesh&)
    }
    return (int)this;
}

// ENavMesh::~ENavMesh()
int ENavMesh::Destruct()
{
    int v93;
    int v92;
    S36 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S8 v39;
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_10 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_18)[v5];
        v21 = v11;
        _aligned_free((void *)v21);
    }
    ((EListBase *)((int)this + 104))->Destruct();
    v28 = (int)this + 88;
    ((Unk *)v28)->Func_00465140();
    ((Unk *)v28)->Func_00408960(0, 0);
    v45 = (int)this + 76;
    ((Unk *)v45)->Func_004650c0();
    ((Unk *)v45)->Func_00408960(0, 0);
    v83 = 2;
    v70 = (int)this + 52;
    v70 = K(12) * v83 + v70;
    while ((v83 = v83 - 1) >= 0) {
        v70 = v70 - 12;
        ((Unk *)v70)->Func_004187e0();
    }
    ((Unk *)((int)this + 40))->Func_004187e0();
    v92 = (int)this + 28;
    ((Unk *)v92)->Func_00465050();
    ((Unk *)v92)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 16))->Func_00464af0();
}

// ENavMesh::Read(EFileReader&, unsigned int, int)
bool ENavMesh::Read(EFileReader &fileReader, unsigned int a1, int a2)
{
    int v232;
    S28 v227;
    int v223;
    S8 v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    S12 v96;
    int v85;
    int v80;
    S12 v43;
    int v38;
    int v34;
    S36 v24;
    int v19;
    int v8;
    int v157;
    S208 v153;
    int v117;
    int v113;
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
    int v21;
    int v11;
    int v5;

    if ((unsigned int)a1 <= 0x122) {
        return false;
    }
    if (a2 != 0) {
        ((Unk *)((int)this + 76))->Func_00464d30(a2, 1);
        v5 = 0;
        for (; v5 < a2; v5 = v5 + 1) {
            v11 = (v5 << 7) + m_54;
            ((ENavMesh *)v11)->Read(fileReader, a1, 0);
        }
    } else {
        ((V2_iii *)&fileReader)->Call((int)&v21, K(4) * K(1));
        if (v21 != 0) {
            ((Unk *)((int)this + 28))->Func_00464bc0(v21, 1);
            v45 = 0;
            for (; v45 < v21; v45 = v45 + 1) {
                v59 = (v45 << 5) + m_24;
                if ((unsigned int)a1 > 0x12f) {
                    ((V2_iii *)&fileReader)->Call(v59, K(4) * K(1));
                } else {
                    *(int *)v59 = 0;
                }
                ((V2_iii *)&fileReader)->Call(v59 + 4, K(4) * K(1));
                ((V2_iii *)&fileReader)->Call(v59 + 8, K(4) * 3);
                ((V2_iii *)&fileReader)->Call(v59 + 20, K(4) * 3);
            }
            ((V2_iii *)&fileReader)->Call((int)&v28, K(4) * K(1));
            if (v28 > 0) {
                ((Unk *)((int)this + 40))->Func_00464c30(v28, 1);
                v38 = v28;
                v34 = K(0) * 12 + m_30;
                ((V2_iii *)&fileReader)->Call(v34, K(12) * v38);
            }
            v39 = 0;
            if ((unsigned int)a1 >= 0x12e) {
                ((V2_iii *)&fileReader)->Call((int)&v39, K(4) * K(1));
                if (v39 > 0) {
                    ((Unk *)((int)this + 52))->Func_00464c30(v39, 1);
                    v85 = v39;
                    v80 = K(0) * 12 + m_3c;
                    ((V2_iii *)&fileReader)->Call(v80, K(12) * v85);
                    ((Unk *)((int)this + 64))->Func_00464c30(v39, 1);
                    v106 = v39;
                    v102 = K(0) * 12 + m_48;
                    ((V2_iii *)&fileReader)->Call(v102, K(12) * v106);
                }
            }
            if ((unsigned int)a1 > 0x12f) {
                ((V2_iii *)&fileReader)->Call((int)&v26, K(4) * K(1));
            } else {
                v26 = 1;
            }
            if (v26 != 0) {
                memset(&m_0, 0, 16);
                (*(unsigned char *)&m_0) = 255;
                ((V2_iii *)&fileReader)->Call((int)&v70, K(4) * K(1));
                v83 = 0;
                for (; v83 < v26; v83 = v83 + 1) {
                    if (v70 != 0) {
                        UNUSED(K(1)); UNUSED(K(1)); v140 = v70;
                        v19 = (int)_aligned_malloc(v140, 16);
                        v92 = v19;
                        v91 = 0;
                        if ((unsigned int)a1 > 0x12f) {
                            ((V2_iii *)&fileReader)->Call((int)&v91, K(4) * K(1));
                        }
                        v148 = v70;
                        v144 = v92;
                        ((V2_iii *)&fileReader)->Call(v144, K(1) * v148);
                        v223 = (int)this + 16;
                        v190 = ((Unk *)v223)->Func_00408bc0(4, 1, 0);
                        v194 = *(int *)(v223 + 8) + v190 * 4;
                        v194 != 0 ? (*(int *)v194 = v92, v194) : 0;
                        v93 = v190;
                        *(unsigned char *)((int)this + v91) = (unsigned char)v93;
                    }
                }
            }
            if ((unsigned int)a1 > 0x13a) {
                ((V2_iii *)&fileReader)->Call((int)&v94, K(4) * K(1));
                if (v94 > 0) {
                    v113 = 0;
                    for (; v113 < v94; v113 = v113 + 1) {
                        v117 = ((Unk *)((int)this + 88))->Func_00464e20(1, 0);
                        v157 = v117 * 44 + m_60;
                        ((V2_iii *)&fileReader)->Call(v157, K(4) * K(1));
                        ((V2_iii *)&fileReader)->Call((int)&v8, K(4) * K(1));
                        ((Bits32<8, 24> *)&*(int *)(v157 + 12))->v = v8;
                        ((EStream *)&fileReader)->StreamString_4b((char *)&v153, 200);
                        *(int *)(v157 + 4) = Func_006a6e50((int)&v153, 20);  // StrDup
                        *(int *)(v157 + 16) = 0;
                        *(int *)(v157 + 8) = 0;
                        v232 = v157 + 20;
                        *(float *)v232 = 0.0f;
                        *(float *)(v232 + 4) = 0.0f;
                        *(float *)(v232 + 8) = 0.0f;
                    }
                }
            }
        }
    }
    return true;
}

// ENavMesh::MarkAdjacentPolys(int, int, int, int, int, EArray<int>&)
void ENavMesh::MarkAdjacentPolys(int a0, int a1, int a2, int a3, int a4, EArray<int> &a5)
{
    S8 v140;
    S60 v106;
    S60 v102;
    S60 v96;
    S60 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    int v24;
    S36 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    int v117;
    S36 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    int v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    S36 v21;
    int v11;
    int v5;

    v5 = (a0 << 5) + m_24;
    if (a1 == -1) {
        v26 = a4 * 12 + m_30;
        ((Unk *)&v21)->Func_00418be0();
        if (!GetCollisionTri(a0, *(ETri3 *)&v21)) {
            return;
        }
        if (a2 == a3) {
            ((Unk *)((int)&v21 + (a3 + 1) % 3 * 12))->Func_00401e20((int)&v39, (int)&v21 + a3 * 12);
            ((Unk *)((int)&v21 + (a3 + 2) % 3 * 12))->Func_00401e20((int)&v28, (int)&v21 + a3 * 12);
            ((EVec3 *)&v28)->Cross((int)&v45, (int)&v39);
            *(S12 *)&v39 = *(S12 *)((EVec3 *)&v39)->Cross((int)&v34, (int)&v45);
            ((Unk *)&v39)->Func_00413310();  // EVec3::Normalize
            ((Unk *)v26)->Func_004130b0((int)&v39);
            *(int *)(int)Enum(*(int *)((int)&a5 + 8) + a4 * 4) += 1;
        } else {
            ((Unk *)((int)&v21 + (a3 + 2) % 3 * 12))->Func_00401e20((int)&v70, (int)&v21 + a3 * 12);
            ((Unk *)((int)&v21 + (a3 + 1) % 3 * 12))->Func_00401e20((int)&v59, (int)&v21 + a3 * 12);
            ((EVec3 *)&v70)->Cross((int)&v83, (int)&v59);
            *(S12 *)&v70 = *(S12 *)((EVec3 *)&v83)->Cross((int)&v38, (int)&v70);
            ((Unk *)&v70)->Func_00413310();  // EVec3::Normalize
            ((Unk *)v26)->Func_004130b0((int)&v70);
            *(int *)(int)Enum(*(int *)((int)&a5 + 8) + a4 * 4) += 1;
        }
        return;
    }
    v11 = (a1 << 5) + m_24;
    v91 = 0;
    for (; v91 < 3; v91 = v91 + 1) {
        if (((int *)(v11 + 8))[v91] == a0) {
            if (a2 == a3) {
                if (((int *)(v11 + 8))[(v91 + 1) % 3] < 0) {
                    ((int *)(v11 + 20))[(v91 + 1) % 3] = a4;
                    v117 = a4 * 12 + m_30;
                    Func_00401820((int)&v113, 12, 3, (int)&Func_004450a0);
                    if (!GetCollisionTri(a1, *(ETri3 *)&v113)) {
                        return;
                    }
                    ((Unk *)((int)&v113 + (v91 + 2) % 3 * 12))->Func_00401e20((int)&v93, (int)&v113 + (v91 + 1) % 3 * 12);
                    ((Unk *)((int)&v113 + v91 * 12))->Func_00401e20((int)&v92, (int)&v113 + (v91 + 1) % 3 * 12);
                    ((EVec3 *)&v92)->Cross((int)&v94, (int)&v93);
                    *(S12 *)&v93 = *(S12 *)((EVec3 *)&v93)->Cross((int)&v43, (int)&v94);
                    ((Unk *)&v93)->Func_00413310();  // EVec3::Normalize
                    ((Unk *)v117)->Func_004130b0((int)&v93);
                    *(int *)(int)Enum(*(int *)((int)&a5 + 8) + a4 * 4) += 1;
                } else {
                    ((int *)(v11 + 20))[(v91 + 1) % 3] = a4;
                    MarkAdjacentPolys(a1, ((int *)(v11 + 8))[(v91 + 1) % 3], (v91 + 1) % 3, (v91 + 1) % 3, a4, (int)&a5);
                }
            } else {
                if (((int *)(v11 + 8))[(v91 - 1) % 3] < 0) {
                    ((int *)(v11 + 20))[v91] = a4;
                    v24 = a4 * 12 + m_30;
                    Func_00401820((int)&v19, 12, 3, (int)&Func_004450a0);
                    if (!GetCollisionTri(a1, *(ETri3 *)&v19)) {
                        return;
                    }
                    ((Unk *)((int)&v19 + (v91 + 2) % 3 * 12))->Func_00401e20((int)&v157, (int)&v19 + v91 * 12);
                    ((Unk *)((int)&v19 + (v91 + 1) % 3 * 12))->Func_00401e20((int)&v153, (int)&v19 + v91 * 12);
                    ((EVec3 *)&v157)->Cross((int)&v8, (int)&v153);
                    *(S12 *)&v157 = *(S12 *)((EVec3 *)&v8)->Cross((int)&v80, (int)&v157);
                    ((Unk *)&v157)->Func_00413310();  // EVec3::Normalize
                    ((Unk *)v24)->Func_004130b0((int)&v157);
                    *(int *)(int)Enum(*(int *)((int)&a5 + 8) + a4 * 4) += 1;
                } else {
                    ((int *)(v11 + 20))[v91] = a4;
                    MarkAdjacentPolys(a1, ((int *)(v11 + 8))[(v91 + 2) % 3], (v91 + 2) % 3, v91, a4, (int)&a5);
                }
            }
            return;
        }
    }
}

// ENavMesh::ProcessNormals()
int ENavMesh::ProcessNormals()
{
    int v198;
    S48 v194;
    int v190;
    int v148;
    int v144;
    S40 v140;
    S60 v106;
    int v102;
    int v96;
    int v85;
    S20 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    int v24;
    int v19;
    int v8;
    S12 v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    S12 v93;
    S12 v92;
    S12 v91;
    int v83;
    int v70;
    S36 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    ((Unk *)&v11)->Func_0042b7d0(0, 0);
    v5 = 0;
    v21 = (unsigned int)m_1c >> 5 & 0x7ffffff;
    v26 = 0;
    for (; v26 < v21; v26 = v26 + 1) {
        v28 = (v26 << 5) + m_24;
        *(int *)(v28 + 28) = -1;
        *(int *)(v28 + 24) = -1;
        *(int *)(v28 + 20) = -1;
    }
    v39 = 0;
    for (; v39 < v21; v39 = v39 + 1) {
        v45 = (v39 << 5) + m_24;
        ((Unk *)&v59)->Func_00418be0();
        if (!GetCollisionTri(v39, *(ETri3 *)&v59)) {
            ((Unk *)&v11)->Func_00464fb0();
            return ((Unk *)&v11)->Func_00408960(0, 0);
        }
        v70 = 0;
        for (; v70 < 3; v70 = v70 + 1) {
            if (((int *)(v45 + 8))[v70] < 0) {
                if (((int *)(v45 + 20))[v70] == -1) {
                    v113 = ((Unk *)((int)this + 40))->Func_00464c30(1, 0);
                    v85 = ((Unk *)&v11)->Func_00408bc0(4, 1, 0);
                    if (K(0)) {
                        v96 = v85;
                        for (; v96 < v85 + 1; v96 = v96 + 1) {
                            v102 = IxB<8, 4>((int)&v11, v96);
                        }
                    }
                    v94 = v85;
                    ((int *)(v45 + 20))[v70] = v113;
                    v83 = v113 * 12 + m_30;
                    ((Unk *)((int)&v59 + (v70 + 1) % 3 * 12))->Func_00401e20((int)&v92, (int)&v59 + v70 * 12);
                    ((Unk *)((int)&v59 + (v70 + 2) % 3 * 12))->Func_00401e20((int)&v91, (int)&v59 + v70 * 12);
                    ((EVec3 *)&v91)->Cross((int)&v93, (int)&v92);
                    ((Unk *)&v93)->Func_00413310();  // EVec3::Normalize
                    *(S12 *)v83 = *(S12 *)((EVec3 *)&v92)->Cross((int)&v34, (int)&v93);
                    ((Unk *)v83)->Func_00413310();  // EVec3::Normalize
                    *(int *)Elem<8, 4>((int)&v11, v94) = 1;
                    MarkAdjacentPolys(v39, ((int *)(v45 + 8))[(v70 + 2) % 3], (v70 + 2) % 3, v70, v113, (int)&v11);
                }
                if (((int *)(v45 + 20))[(v70 + 1) % 3] == -1) {
                    v19 = ((Unk *)((int)this + 40))->Func_00464c30(1, 0);
                    v144 = ((Unk *)&v11)->Func_00408bc0(4, 1, 0);
                    if (K(0)) {
                        v148 = v144;
                        for (; v148 < v144 + 1; v148 = v148 + 1) {
                            v190 = IxB<8, 4>((int)&v11, v148);
                        }
                    }
                    v8 = v144;
                    ((int *)(v45 + 20))[(v70 + 1) % 3] = v19;
                    v117 = v19 * 12 + m_30;
                    ((Unk *)((int)&v59 + v70 * 12))->Func_00401e20((int)&v157, (int)&v59 + (v70 + 1) % 3 * 12);
                    ((Unk *)((int)&v59 + (v70 + 2) % 3 * 12))->Func_00401e20((int)&v153, (int)&v59 + (v70 + 1) % 3 * 12);
                    *(S12 *)&v153 = *(S12 *)((EVec3 *)&v157)->Cross((int)&v38, (int)&v153);
                    *(S12 *)v117 = *(S12 *)((EVec3 *)&v153)->Cross((int)&v43, (int)&v157);
                    ((Unk *)v117)->Func_00413310();  // EVec3::Normalize
                    *(int *)IxB<8, 4>((int)&v11, v8) = 1;
                    MarkAdjacentPolys(v39, ((int *)(v45 + 8))[(v70 + 1) % 3], (v70 + 1) % 3, (v70 + 1) % 3, v19, (int)&v11);
                }
            }
        }
    }
    v24 = 0;
    for (; v24 < (int)((unsigned int)m_28 >> 5 & 0x7ffffff); v24 = v24 + 1) {
        if (*(int *)IxB<8, 4>((int)&v11, v24) > 0) {
            v198 = IxB<8, 4>((int)&v11, v24);
            ((Unk *)(v24 * 12 + m_30))->Func_00465000((float)*(int *)v198);
        }
    }
    return ((Unk *)&v11)->Func_00464a30();
}

// ENavMesh::GetCollisionPoly(int, int, ECollisionPoly2&)
bool ENavMesh::GetCollisionPoly_0045c310(int a0, int a1, ECollisionPoly2 &collisionPoly2)
{
    int v5;

    if (a0 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a0 << 7) + m_54;
    if (a1 >= (int)((unsigned int)*(int *)(v5 + 28) >> 5 & 0x7ffffff)) {
        return false;
    }
    return ((ENavMesh *)v5)->GetCollisionPoly_0045c6d0(a1, collisionPoly2);
}

// ENavMesh::NavPolyGroup(int, int)
int ENavMesh::NavPolyGroup(int a0, int a1)
{
    int v11;
    int v5;

    if (a0 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return 0;
    }
    v11 = (a0 << 7) + m_54;
    if (a1 >= (int)((unsigned int)*(int *)(v11 + 28) >> 5 & 0x7ffffff)) {
        return 0;
    }
    v5 = (a1 << 5) + *(int *)(v11 + 36);
    return *(int *)v5;
}

// ENavMesh::GetCollisionTri(int, ETri3&)
bool ENavMesh::GetCollisionTri(int a0, int a1)
{
    S12 v153;
    S12 v117;
    S12 v113;
    A64 v94;
    S36 v93;
    int v92;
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

    v5 = (a0 << 5) + m_24;
    if (*(int *)(v5 + 4) == -1) {
        return false;
    }
    v11 = (unsigned int)*(int *)(v5 + 4) >> 24;
    v21 = *(int *)(v5 + 4) & 0xffffff;
    v26 = 0;
    if (m_64 == 0) {
        v28 = *(int *)(g_78bc20 + 0x1cc);
        v39 = *(int *)v28;
        v45 = *(int *)(v39 + 0x168);
        v59 = *(int *)(v45 + 20);
        v70 = *(int *)(v59 + 8);
        v83 = *(int *)(v70 + 44);
        v91 = v83;
        while (v91 != 0) {
            v92 = v91;
            v91 = *(int *)v91;
            v26 = *(int *)(v92 + 8);
            if (((Bits8<0, 1> *)&*(unsigned char *)(v26 + 148))->v && *(int *)(*(int *)(v26 + 24) + 128) != 0) {
                break;
            }
            v26 = 0;
        }
    } else {
        v26 = m_64;
    }
    if (v26 == 0) {
        return false;
    }
    if (*(int *)(*(int *)(v26 + 24) + 128) == 0) {
        return false;
    }
    if ((unsigned int)v21 >= ((unsigned int)*(int *)(*(int *)(*(int *)(v26 + 24) + 128) + 4) >> 5 & 0x7ffffff)) {
        return false;
    }
    memcpy((void *)a1, (void *)((Unk *)*(int *)(*(int *)(v26 + 24) + 128))->Func_00414770((int)&v93, v21), 36);
    memcpy((void *)&v94, (void *)((EMesh *)v26)->GetInclusiveTrans(), 64);
    if (!((EMesh *)v26)->InclusiveTransIsIdentity()) {
        *(S12 *)a1 = *(S12 *)((Unk *)&v94)->Func_004136d0((int)&v113, a1);  // EMat4::TransformPoint
        *(S12 *)(a1 + 12) = *(S12 *)((Unk *)&v94)->Func_004136d0((int)&v117, a1 + 12);  // EMat4::TransformPoint
        *(S12 *)(a1 + 24) = *(S12 *)((Unk *)&v94)->Func_004136d0((int)&v153, a1 + 24);  // EMat4::TransformPoint
    }
    return true;
}

// ENavMesh::HasCollisionPoly(int)
bool ENavMesh::HasCollisionPoly(int a0)
{
    int v5;

    v5 = (a0 << 5) + m_24;
    if (*(int *)(v5 + 4) == -1) {
        return false;
    } else {
        return true;
    }
}

// ENavMesh::GetCollisionPoly(int, ECollisionPoly2&)
bool ENavMesh::GetCollisionPoly_0045c6d0(int a0, int a1)
{
    A64 v93;
    int v92;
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

    v5 = (a0 << 5) + m_24;
    if (*(int *)(v5 + 4) == -1) {
        return false;
    }
    v11 = (unsigned int)*(int *)(v5 + 4) >> 24;
    v21 = *(int *)(v5 + 4) & 0xffffff;
    v26 = *(int *)(g_78bc20 + 0x1cc);
    v28 = *(int *)v26;
    v39 = *(int *)(v28 + 0x168);
    v45 = *(int *)(v39 + 20);
    v59 = *(int *)(v45 + 8);
    v70 = 0;
    if (m_64 == 0) {
        v83 = *(int *)(v59 + 44);
        v91 = v83;
        while (v91 != 0) {
            v92 = v91;
            v91 = *(int *)v91;
            v70 = *(int *)(v92 + 8);
            if (((Bits8<0, 1> *)&*(unsigned char *)(v70 + 148))->v) {
                break;
            }
            v70 = 0;
        }
    } else {
        v70 = m_64;
    }
    if (v70 == 0) {
        return false;
    }
    memcpy((void *)&v93, (void *)((EMesh *)v70)->GetInclusiveTrans(), 64);
    if (*(int *)(*(int *)(v70 + 24) + 128) == 0) {
        return false;
    }
    if ((unsigned int)v21 >= ((unsigned int)*(int *)(*(int *)(*(int *)(v70 + 24) + 128) + 4) >> 5 & 0x7ffffff)) {
        return false;
    }
    *(S20 *)a1 = *(S20 *)(*(int *)(*(int *)(*(int *)(v70 + 24) + 128) + 12) + v21 * 20);
    return true;
}

// ENavMesh::RenderReachable(int, int)
void ENavMesh::RenderReachable_0045c8a0(int a0, int a1)
{
    int v5;

    v5 = (a0 << 7) + m_54;
    ((ENavMesh *)v5)->RenderReachable_0045c8d0(a1);
}

// ENavMesh::RenderNavConnectors()
int ENavMesh::RenderNavConnectors()
{
    S8 v52;
    int v216;
    S12 v212;
    float v189;
    int v185;
    S12 v181;
    float v137;
    S44 v133;
    S60 v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    int v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S16 v85;
    int v80;
    S12 v43;
    int v38;
    S12 v34;
    S40 v24;
    int v19;
    int v8;
    S12 v157;
    int v153;
    S12 v117;
    int v113;
    S12 v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    v198 = TlsGetValue(g_795868);
    if (v198 != (int)&g_795870_c) {
        v223 = 0;
    }
    if (v198 != 0) {
        v227 = v198;
        goto L_45de5a;
    }
    v227 = (int)&g_795870_c;
    L_45de5a:;
    ((Unk *)&v5)->Func_00408d40(v227);
    if (((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        v11 = 0;
        for (; (unsigned int)v11 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v11 = v11 + 1) {
            if (!g_78ca68_b || v11 == g_780afc) {
                v21 = (v11 << 7) + m_54;
                ((ENavMesh *)v21)->RenderNavConnectors();
            }
        }
    } else {
        if (((unsigned int)m_1c >> 5 & 0x7ffffff)) {
            v236 = TlsGetValue(g_795868);
            if (v236 != (int)&g_795870_c) {
                v7 = 0;
            }
            if (v236 != 0) {
                v12 = v236;
                goto L_45df41;
            }
            v12 = (int)&g_795870_c;
            L_45df41:;
            v25 = (unsigned int)m_1c >> 5 & 0x7ffffff;
            v140 = ((Unk *)v12)->Func_00408ca0(v25, 0);
            v26 = v140;
            Func_006ed06e(v26, 0, (unsigned int)m_1c >> 5 & 0x7ffffff);  // msvcr90.dll!memset
            v28 = 0;
            for (; (unsigned int)v28 < ((unsigned int)m_1c >> 5 & 0x7ffffff); v28 = v28 + 1) {
                if (*(unsigned char *)(v26 + v28)) {
                    continue;
                }
                *(unsigned char *)(v26 + v28) = 1;
                v19 = (v28 << 5) + m_24;
                ((Unk *)&v24)->Func_00418be0();
                ((Unk *)&v91)->Func_00418be0();
                ((Unk *)&v106)->Func_00418be0();
                if (GetCollisionTri(v28, *(ETri3 *)&v24)) {
                    continue;
                }
                v39 = 0;
                *(char *)((char *)&v24 + 39) = 0;
                if (*(int *)(v19 + 8) != -1) {
                    if (!GetCollisionTri(*(int *)(v19 + 8), *(ETri3 *)&v91)) {
                        continue;
                    }
                } else {
                    if (*(int *)(v19 + 12) != -1) {
                        if (!GetCollisionTri(*(int *)(v19 + 12), *(ETri3 *)&v91)) {
                            continue;
                        }
                    } else {
                        continue;
                    }
                }
                v45 = *(int *)(v19 + 16);
                if (v45 == -1) {
                    continue;
                }
                *(unsigned char *)(v26 + v45) = 1;
                v92 = (v45 << 5) + m_24;
                if (*(int *)(v92 + 8) != -1) {
                    if (!GetCollisionTri(*(int *)(v92 + 8), *(ETri3 *)&v106)) {
                        continue;
                    }
                } else {
                    if (*(int *)(v92 + 12) != -1) {
                        if (!GetCollisionTri(*(int *)(v92 + 12), *(ETri3 *)&v106)) {
                            continue;
                        }
                    } else {
                        continue;
                    }
                }
                *(S16 *)&v85 = g_791528_v4;
                *(S16 *)&v80 = g_791528_v4;
                *(S16 *)&v38 = g_791528_v4;
                *(S16 *)&v8 = g_7914e4_v4;
                *(S16 *)&v153 = g_7914e4_v4;
                *(S16 *)&v113 = g_7914e4_v4;
                ((Unk *)((Unk *)((Unk *)&v91)->Func_00401dc0((int)&v144, (int)&v83))->Func_00401dc0((int)&v148, (int)&v70))->Func_0045aaa0((int)&v59, 3.0f);
                ((Unk *)((Unk *)((Unk *)&v106)->Func_00401dc0((int)&v190, (int)&v102))->Func_00401dc0((int)&v194, (int)&v96))->Func_0045aaa0((int)&v93, 3.0f);
                v185 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v181 = *(S12 *)&v59;
                v137 = 1e+01f;
                ((Unk *)v185)->Func_00418cb0((int)&v181, 0);
                v216 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v212 = *(S12 *)&v93;
                v189 = 1e+01f;
                ((Unk *)v216)->Func_00418cb0((int)&v212, 0);
                ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&v59, (int)&v93, (int)&v85, 0);
            }
        }
    }
    return ((Unk *)&v5)->Func_00408db0();
}

// ENavMesh::RenderNavLink(ENavLink&, int, int, int)
void ENavMesh::RenderNavLink(ENavLink &navLink, int a1, int a2, int a3)
{
    int v34;
    S12 v24;
    float v19;
    int v8;
    S12 v157;
    float v153;
    S36 v117;
    S60 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    if (*(int *)((int)&navLink + 16) != 0) {
        v5 = GetLastSolidPoly(a1, (unsigned int)*(int *)((int)&navLink + 12) >> 8 & 0xffffff, a3);
        ((Unk *)&v45)->Func_00418be0();
        ((Unk *)&v83)->Func_00418be0();
        if (v5 == -1 || !GetCollisionTri(v5, *(ETri3 *)&v45)) {
            return;
        }
        ((Unk *)((Unk *)((Unk *)&v45)->Func_00401dc0((int)&v91, (int)&v39))->Func_00401dc0((int)&v92, (int)&v28))->Func_0045aaa0((int)&v11, 3.0f);
        v26 = Elem<84, 128>(*(int *)(*(int *)(*(int *)((int)&navLink + 16) + 8) + 52), *(int *)(*(int *)((int)&navLink + 16) + 12) & 255);
        v5 = ((ENavMesh *)v26)->GetNextSolidPoly((unsigned int)*(int *)(*(int *)((int)&navLink + 16) + 12) >> 8 & 0xffffff, a2, a3);
        if (v5 == -1 || !((ENavMesh *)v26)->GetCollisionTri(v5, *(ETri3 *)&v83)) {
            return;
        }
        ((Unk *)((Unk *)((Unk *)&v83)->Func_00401dc0((int)&v93, (int)&v70))->Func_00401dc0((int)&v94, (int)&v59))->Func_0045aaa0((int)&v21, 3.0f);
        v8 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v157 = *(S12 *)&v11;
        v153 = 1e+01f;
        ((Unk *)v8)->Func_00418cb0((int)&v157, 0);
        v34 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v24 = *(S12 *)&v21;
        v19 = 1e+01f;
        ((Unk *)v34)->Func_00418cb0((int)&v24, 0);
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&v11, (int)&v21, 0, 0);
    }
}

// ENavMesh::RenderPoly(unsigned int, unsigned int, EVec4*)
void ENavMesh::RenderPoly_0045e5a0(unsigned int a0, unsigned int a1, EVec4 *vec4)
{
    S8 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S36 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S16 v21;
    S16 v11;
    int v5;

    v83 = 3;
    v70 = (int)&v45;
    while ((v83 = v83 - 1) >= 0) {
        v70 = v70 + 16;
    }
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 0.0f;
    v26 = 0.5f;
    v91 = (int)&v21;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 1.0f;
    *(float *)(v91 + 8) = 1.0f;
    *(float *)(v91 + 12) = 0.5f;
    v92 = (int)&v11;
    *(float *)v92 = 1.0f;
    *(float *)(v92 + 4) = 0.0f;
    *(float *)(v92 + 8) = 1.0f;
    *(float *)(v92 + 12) = 0.5f;
    if ((unsigned int)a0 > ((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return;
    }
    v5 = (a0 << 7) + m_54;
    if ((unsigned int)a1 > ((unsigned int)*(int *)(v5 + 28) >> 5 & 0x7ffffff)) {
        return;
    }
    ((Unk *)&v59)->Func_00418be0();
    if (!((ENavMesh *)v5)->GetCollisionTri(a1, *(ETri3 *)&v59)) {
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1c8))->Func_00418e70((int)&v59, vec4 != 0 ? (int)vec4 : (int)&v45, 0);
}

// ENavMesh::RenderPoly(unsigned int, EVec4*)
void ENavMesh::RenderPoly_0045e6d0(unsigned int a0, EVec4 *vec4)
{
    S8 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S36 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S16 v11;
    S16 v5;

    v70 = 3;
    v59 = (int)&v39;
    while ((v70 = v70 - 1) >= 0) {
        v59 = v59 + 16;
    }
    v39 = 1.0f;
    v28 = 1.0f;
    v26 = 0.0f;
    v21 = 0.5f;
    v83 = (int)&v11;
    *(float *)v83 = 0.0f;
    *(float *)(v83 + 4) = 1.0f;
    *(float *)(v83 + 8) = 1.0f;
    *(float *)(v83 + 12) = 0.5f;
    v91 = (int)&v5;
    *(float *)v91 = 1.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)(v91 + 8) = 1.0f;
    *(float *)(v91 + 12) = 0.5f;
    if ((unsigned int)a0 > ((unsigned int)m_1c >> 5 & 0x7ffffff)) {
        return;
    }
    ((Unk *)&v45)->Func_00418be0();
    if (!GetCollisionTri(a0, *(ETri3 *)&v45)) {
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1c8))->Func_00418e70((int)&v45, vec4 != 0 ? (int)vec4 : (int)&v39, 0);
}

// ENavMesh::IsReachable(int, int, int, int, float, EVec3 const*, EVec3 const*, EVec3*, EEntity*, EEntity*, unsigned int, int)
bool ENavMesh::IsReachable_0045e7e0(int a0, int a1, int a2, int a3, float a4, const EVec3 *vec3, const EVec3 *vec3_2, EVec3 *vec3_3, EEntity *entity, EEntity *entity2, unsigned int a10, int a11)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    float v28;
    int v26;
    int v21;
    S24 v11;
    int v5;

    ((ENavQuery *)&v91)->Construct();
    v91 = a0;
    v70 = a2;
    v83 = a1;
    v59 = a3;
    v28 = a4;
    v26 = (int)vec3;
    v21 = (int)vec3_2;
    v5 = (int)vec3_3;
    *(S16 *)&v45 = *(S16 *)&entity;
    return IsReachable_0045e850((int)&v91);
}

unsigned char Class_0045b7e0::Func_0045f3c0(int a0, int a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v21 = ((unsigned int)m_1c >> 5 & 0x7ffffff) * a1 + a0 << 1;
    v11 = v21 / 8;
    v5 = v21 & 7;
    if (a2 < 0 || a2 > 15) {
        a2 = 0;
    }
    a2 = *(unsigned char *)((int)this + a2);
    if (a2 == 255) {
        return 0;
    }
    return *(unsigned char *)(((int *)m_18)[a2] + v11) >> v5 & 3;
}

int Func_0045f610(int a0, int a1)
{
    int v94;
    int v93;
    S12 v92;
    int v91;
    S12 v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    float v26;
    int v21;
    int v11;
    float v5;

    v21 = a0;
    v11 = a1;
    v70 = *(int *)(v21 + 16);
    *(S12 *)&v28 = *(S12 *)(v70 + 64);
    v26 = ((Unk *)((Unk *)&v28)->Func_00401e20((int)&v39, (int)&g_783a3c_c))->Func_00422a10();
    v91 = *(int *)(v11 + 16);
    *(S12 *)&v45 = *(S12 *)(v91 + 64);
    v5 = ((Unk *)((Unk *)&v45)->Func_00401e20((int)&v59, (int)&g_783a3c_c))->Func_00422a10();
    if (v26 > v5) {
        v93 = 1;
    } else {
        if (v26 == v5) {
            v94 = 0;
        } else {
            v94 = -1;
        }
        v93 = v94;
    }
    return v93;
}

bool Class_0045f6e0::Func_0045f6e0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    return false;
}

// ENavMesh::IsReachable_Internal(ENavQuery*)
bool ENavMesh::IsReachable_Internal(ENavQuery *navQuery)
{
    S32 v189;
    S60 v185;
    S60 v181;
    S60 v137;
    S60 v133;
    int v31;
    int v25;
    S24 v12;
    S60 v7;
    S12 v236;
    S12 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    int v43;
    S8 v38;
    int v34;
    S8 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    unsigned char v117;
    S12 v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    int v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    g_77eafc_f = *(float *)((int)navQuery + 32) * 1.1f;
    v157 = (unsigned int)m_1c >> 5 & 0x7ffffff;
    if (*(int *)((int)navQuery + 4) < 0 || *(int *)((int)navQuery + 4) > v157 || *(int *)((int)navQuery + 12) < 0 || *(int *)((int)navQuery + 12) > v157) {
        return false;
    }
    v153 = *(int *)((int)navQuery + 12) * v157 + *(int *)((int)navQuery + 4) << 1;
    v83 = v153 / 8;
    v45 = v153 & 7;
    if (*(int *)((int)navQuery + 28) < 0 || *(int *)((int)navQuery + 28) > 15) {
        *(int *)((int)navQuery + 28) = 0;
    }
    v8 = *(unsigned char *)((int)this + *(int *)((int)navQuery + 28));
    if (v8 == 255) {
        return false;
    }
    v117 = *(unsigned char *)(((int *)m_18)[v8] + v83) >> v45 & 3;
    if (!v117) {
        return false;
    }
    if (*(unsigned char *)(g_78bc20 + 135)) {
        RenderPath(*(int *)((int)navQuery + 4), *(int *)((int)navQuery + 12), v8);
    }
    if (*(int *)((int)navQuery + 68) == 0 || *(int *)((int)navQuery + 36) == 0 || *(int *)((int)navQuery + 40) == 0) {
        return true;
    }
    ((Unk *)*(int *)((int)navQuery + 40))->Func_00401e20((int)&v70, *(int *)((int)navQuery + 36));
    ((Unk *)&v70)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v80)->Func_00418be0();
    if (!GetCollisionTri(*(int *)((int)navQuery + 4), *(ETri3 *)&v80)) {
        return false;
    }
    ((Unk *)&v80)->Func_00465290((int)&v21);
    v11 = ((EVec3 *)&v21)->Dot(*(const EVec3 *)&v70);
    if ((float)(float)fabs(v11) > 0.999) {
        if (*(int *)((int)navQuery + 20) != 0) {
            v25 = *(int *)(*(int *)((int)navQuery + 20) + 16);
            *(S12 *)&v70 = *(S12 *)(v25 + 224);
        } else {
            v31 = *(int *)(*(int *)((int)navQuery + 16) + 16);
            *(S12 *)&v70 = *(S12 *)(v31 + 200);
        }
    } else {
        *(S12 *)&v70 = *(S12 *)((EVec3 *)&v70)->Cross((int)&v85, (int)&v21);
        *(S12 *)&v70 = *(S12 *)((EVec3 *)&v21)->Cross((int)&v96, (int)&v70);
        ((Unk *)&v70)->Func_00413310();  // EVec3::Normalize
    }
    if (*(unsigned char *)(g_78bc20 + 135)) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(((Unk *)*(int *)((int)navQuery + 36))->Func_00401dc0((int)&v144, Func_004135c0((int)&v140, 8.0f, (int)&v21)), ((Unk *)*(int *)((int)navQuery + 36))->Func_00401dc0((int)&v106, Func_004135c0((int)&v102, 45.0f, (int)&v21)), 0, 0);
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(((Unk *)*(int *)((int)navQuery + 36))->Func_00401dc0((int)&v227, Func_004135c0((int)&v223, 8.0f, (int)&v21)), ((Unk *)((Unk *)*(int *)((int)navQuery + 36))->Func_00401dc0((int)&v190, Func_004135c0((int)&v148, 8.0f, (int)&v21)))->Func_00401dc0((int)&v198, Func_004135c0((int)&v194, 1e+02f, (int)&v70)), (int)&g_7914d0_c, 0);
    }
    if (g_77eb00_b && HasStraightPath(navQuery)) {
        *(S12 *)*(int *)((int)navQuery + 68) = *(S12 *)&v70;
        AdjustForObstacles(*(EVec3 *)(*(int *)((int)navQuery + 68)), *(const EVec3 *)(*(int *)((int)navQuery + 36)), *(const EVec3 *)(*(int *)((int)navQuery + 40)), (float)(*(float *)((int)navQuery + 32) * 1.1f), (const EEntity *)(*(int *)((int)navQuery + 16)), (const EEntity *)(*(int *)((int)navQuery + 20)));
        return true;
    }
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    v93 = 0.0f;
    switch (v117) {
    case 1:
        *(S12 *)&v39 = *(S12 *)&v80;
        *(S12 *)&v93 = *(S12 *)&v43;
        break;
    case 2:
        *(S12 *)&v39 = *(S12 *)&v43;
        *(S12 *)&v93 = *(S12 *)&v34;
        break;
    case 3:
        *(S12 *)&v39 = *(S12 *)&v34;
        *(S12 *)&v93 = *(S12 *)&v80;
    }
    ((Unk *)&v39)->Func_00401e20((int)&v59, *(int *)((int)navQuery + 36));
    ((Unk *)&v59)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v93)->Func_00401e20((int)&v113, *(int *)((int)navQuery + 36));
    ((Unk *)&v113)->Func_00413310();  // EVec3::Normalize
    v19 = 0;
    ((EVec3 *)&v70)->Cross((int)&v94, (int)&v59);
    ((Unk *)&v94)->Func_00413310();  // EVec3::Normalize
    v5 = ((EVec3 *)&v94)->Dot(*(const EVec3 *)&v21);
    if (v5 < 0.0f) {
        v19 = 1;
    }
    *(S12 *)&v94 = *(S12 *)((EVec3 *)&v113)->Cross((int)&v232, (int)&v70);
    ((Unk *)&v94)->Func_00413310();  // EVec3::Normalize
    v5 = ((EVec3 *)&v94)->Dot(*(const EVec3 *)&v21);
    if (v5 < 0.0f) {
        v19 = 2;
    }
    v19 = 2;
    switch (v19) {
    case 0:
        *(S12 *)*(int *)((int)navQuery + 68) = *(S12 *)&v70;
        break;
    case 1:
    case 2:
        *(S12 *)*(int *)((int)navQuery + 68) = *(S12 *)Lookahead2((int)&v236, *(int *)((int)navQuery + 4), *(int *)((int)navQuery + 12), v117, *(int *)((int)navQuery + 36), *(int *)((int)navQuery + 40), (int)&v70, (int)&v39, (int)&v93, (int)&v59, (int)&v113, v8, (int)navQuery + 24);
    }
    AdjustForObstacles(*(EVec3 *)(*(int *)((int)navQuery + 68)), *(const EVec3 *)(*(int *)((int)navQuery + 36)), *(const EVec3 *)&v39, (float)(*(float *)((int)navQuery + 32) * 1.1f), (const EEntity *)(*(int *)((int)navQuery + 16)), (const EEntity *)(*(int *)((int)navQuery + 20)));
    return true;
}

int Class_0045b7e0::Func_0045fe00(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    S8 v43;
    S60 v38;
    S60 v34;
    float v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    unsigned char v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v11 = (unsigned int)m_1c >> 5 & 0x7ffffff;
    v5 = ((int *)((((unsigned int)*(int *)(a1 + 16) >> 8 & 0x7fffff) << 5) + m_24 + 4))[a3];
    if (v5 == ((unsigned int)*(int *)(a2 + 16) >> 8 & 0x7fffff)) {
        v26 = ((EVec3 *)a9)->Dot(*(const EVec3 *)a6);
        v28 = ((EVec3 *)a10)->Dot(*(const EVec3 *)a6);
        v21 = v28 - v26;
        v24 = RetF((float)fabs(v21));
        if (v24 > g_704acc_f) {
            if (v28 > v26) {
                *(S12 *)a0 = *(S12 *)a9;
                return a0;
            } else {
                *(S12 *)a0 = *(S12 *)a10;
                return a0;
            }
        } else {
            *(S12 *)a0 = *(S12 *)a6;
            return a0;
        }
    }
    if (v5 >= 0) {
        ((Unk *)((Unk *)((Unk *)a7)->Func_00401dc0((int)&v113, a8))->Func_00401e80((int)&v117, 0.5f))->Func_00401e20((int)&v70, a4);
        ((Unk *)&v70)->Func_00413310();  // EVec3::Normalize
        *(S12 *)a0 = *(S12 *)&v70;
        return a0;
        v59 = ((unsigned int)*(int *)(a2 + 16) >> 8 & 0x7fffff) * v11 + v5 << 1;
        v45 = v59 / 8;
        v39 = v59 & 7;
        v83 = *(unsigned char *)(*(int *)(m_18 + (K(0) << 2)) + v45) >> v39 & 3;
        if (v83 > 0 && ((int *)((((unsigned int)*(int *)(a1 + 16) >> 8 & 0x7fffff) << 5) + m_24 + 4))[a3] >= 0) {
            ((Unk *)&v94)->Func_00418be0();
            if (!((ENavMesh *)this)->GetCollisionTri(v5, *(ETri3 *)&v94)) {
                *(float *)a0 = 0.0f;
                *(float *)(a0 + 4) = 0.0f;
                *(float *)(a0 + 8) = 0.0f;
                return a0;
            }
            ((Unk *)((Unk *)((Unk *)&v94)->Func_00401dc0((int)&v153, (int)&v93))->Func_00401dc0((int)&v157, (int)&v92))->Func_0045aaa0((int)&v91, 3.0f);
            if ((double)((Unk *)((Unk *)a8)->Func_00401e20((int)&v8, (int)&v91))->Func_00422a10() < ((Unk *)((Unk *)a7)->Func_00401e20((int)&v19, (int)&v91))->Func_00422a10()) {
                *(S12 *)a0 = *(S12 *)a10;
                return a0;
            } else {
                *(S12 *)a0 = *(S12 *)a9;
                return a0;
            }
        }
    }
    *(S12 *)a0 = *(S12 *)a9;
    return a0;
}

// InSight(EVec3&, EVec3&, EVec3&, EVec3&)
int InSight(EVec3 &vec3, EVec3 &vec3_2, EVec3 &vec3_3, EVec3 &vec3_4)
{
    int v39;
    S60 v28;
    S12 v26;
    int v21;
    S12 v11;
    float v5;

    v21 = 0;
    ((EVec3 *)&vec3_3)->Cross((int)&v11, (int)&vec3);
    ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    v5 = ((EVec3 *)&v11)->Dot(*(const EVec3 *)&vec3_4);
    if (v5 < 0.0f) {
        v21 = 1;
    }
    *(S12 *)&v11 = *(S12 *)((EVec3 *)&vec3_2)->Cross((int)&v26, (int)&vec3_3);
    ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    v5 = ((EVec3 *)&v11)->Dot(*(const EVec3 *)&vec3_4);
    if (v5 < 0.0f) {
        v21 = 2;
    }
    return v21;
}

// ENavMesh::RegisterNavLink(ECollisionPoly2*, EMesh*, ECollisionPoly2*, EVec3&, EVec3&, unsigned int)
bool ENavMesh::RegisterNavLink(ECollisionPoly2 *collisionPoly2, EMesh *mesh, ECollisionPoly2 *collisionPoly2_2, EVec3 &vec3, EVec3 &vec3_2, unsigned int a5)
{
    return true;
}

// ENavMesh::FindNavLink(char const*)
int ENavMesh::FindNavLink(const char *str)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 7) + m_54;
            v21 = 0;
            v21 = ((ENavMesh *)v11)->FindNavLink(str);
            if (v21 != 0) {
                return v21;
            }
        }
        return 0;
    } else {
        v26 = 0;
        v28 = 0;
        for (; (unsigned int)v28 < ((unsigned int)m_58 >> 5 & 0x7ffffff); v28 = v28 + 1) {
            v39 = v28 * 44 + m_60;
            if (!_stricmp((const char *)str, (const char *)*(int *)(v39 + 4))) {
                return v39;
            }
        }
        return 0;
    }
}

// ENavMesh::ConnectNavLinks(ENavLink*, ENavLink*, bool)
bool ENavMesh::ConnectNavLinks(ENavLink *navLink, ENavLink *navLink2, bool a2)
{
    if (*(int *)((int)navLink + 16) != 0 || (a2 && *(int *)((int)navLink2 + 16) != 0)) {
        return false;
    }
    *(int *)((int)navLink + 16) = (int)navLink2;
    if (a2) {
        *(int *)((int)navLink2 + 16) = (int)navLink;
    }
    return true;
}

// ENavMesh::DisconnectNavLink(ENavLink*)
bool ENavMesh::DisconnectNavLink(ENavLink *navLink)
{
    if (*(int *)((int)navLink + 16) != 0) {
        *(int *)((int)navLink + 16) = 0;
        return true;
    }
    return false;
}

// ENavMesh::RegisterObject(EEntity*, int, int)
bool ENavMesh::RegisterObject(EEntity *entity, int a1, int a2)
{
    int v11;
    int v5;

    if (a1 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a1 << 7) + m_54;
    v11 = ((EListBase *)(v5 + 104))->Find((int)entity, 0);
    if (v11 == 0) {
        ((EListBase *)(v5 + 104))->AddTail_006a5300((void *)entity);
    }
    return true;
}

// ENavMesh::DeregisterObject(EEntity*, int, int)
bool ENavMesh::DeregisterObject(EEntity *entity, int a1, int a2)
{
    int v11;
    int v5;

    if (a1 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a1 << 7) + m_54;
    v11 = ((EListBase *)(v5 + 104))->Find((int)entity, 0);
    if (v11 != 0) {
        ((EListBase *)(v5 + 104))->RemoveAt(v11);
    } else {
        return false;
    }
    return true;
}

// ENavMesh::AdjustForObstacles(EVec3&, EVec3 const&, EVec3 const&, float, EEntity const*, EEntity const*)
void ENavMesh::AdjustForObstacles(int a0, const EVec3 &vec3, const EVec3 &vec3_2, float a3, const EEntity *entity, const EEntity *entity2)
{
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    S12 v189;
    S12 v185;
    S12 v181;
    S12 v137;
    S12 v133;
    S12 v31;
    S12 v25;
    S12 v12;
    S12 v7;
    S12 v236;
    A64 v232;
    S12 v227;
    S12 v223;
    S16 v198;
    S12 v194;
    S16 v190;
    float v148;
    S12 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S16 v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
    A64 v24;
    float v19;
    int v8;
    int v157;
    int v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    S16 v92;
    int v91;
    int v83;
    int v70;
    S16 v59;
    int v45;
    unsigned char v39;
    float v28;
    int v26;
    S8 v21;
    S12 v11;
    int v5;

    v5 = m_68;
    if (v5 != 0) {
        *(float *)((int)&v21 + 4) = ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v11, (int)&vec3_2))->Func_004134e0();  // EVec3::Length
        ((Unk *)&v26)->Func_004651b0((int)this + 104, 0);
        v28 = 0.0f;
        v39 = 0;
        while (Bool((int)((*(int *)&v21) != 0))) {
            v45 = *(int *)((*(int *)&v21) + 8);
            if (v45 == (int)entity || v45 == (int)entity2 || (unsigned char)((unsigned int)*(int *)(v45 + 100) >> 5 & 1)) {
                *(int *)((int)&v59 + 12) = (int)&v21;
                *(int *)((int)&v59 + 8) = v26;
                *(int *)((int)&v59 + 4) = *(int *)*(int *)((int)&v59 + 12);
                *(int *)*(int *)((int)&v59 + 12) = *(int *)*(int *)*(int *)((int)&v59 + 12);
                continue;
            }
            (*(float *)&v59) = 5e+01f;
            v70 = *(int *)(v45 + 16);
            if (((EPhysics *)v70)->GetCollisionType() == 1 && ((EPhysics *)Slot(*(int *)(v45 + 16)))->GetCollisionType() == 2) {
                v83 = *(int *)(v45 + 16);
                v91 = v83 + (K(0) << 4) + 0x140;
                (*(float *)&v59) = *(float *)(v91 + 12);
            } else {
                ((EEntity *)v45)->GetValue_004217f0("navRadius", *(float *)&v59);
            }
            UNUSED(this);
            *(int *)((int)&v92 + 12) = *(int *)(v45 + 16);
            *(S12 *)&v92 = *(S12 *)(*(int *)((int)&v92 + 12) + 64);
            ((Unk *)&v92)->Func_00401e20((int)&v93, (int)&vec3);
            v94 = ((Unk *)&v93)->Func_00413310();  // EVec3::Normalize
            v113 = ((EVec3 *)&v93)->Dot(*(const EVec3 *)a0);
            v117 = a3 + (*(float *)&v59);
            if (v113 < 0.0f || *(float *)((int)&v21 + 4) + v117 < v94) {
                v153 = (int)&v21;
                v157 = v26;
                v8 = *(int *)v153;
                *(int *)v153 = *(int *)*(int *)v153;
                continue;
            }
            v19 = v94 * v94 * (1.0f - v113 * v113);
            if (v117 * v117 > v19) {
                if (*(unsigned char *)(g_78bc20 + 135)) {
                    Func_00691d70((int)&v24, (*(float *)&v92), *(float *)((int)&v92 + 4), *(float *)((int)&v92 + 8));
                    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418df0((int)&v24, v117, 0, 0);
                }
                *(float *)((int)&v34 + 8) = 0.0f;
                *(float *)((int)&v34 + 4) = 0.0f;
                (*(float *)&v34) = 0.0f;
                if (v117 + g_704acc_f > v94) {
                    ((EVec3 *)a0)->Cross((int)&v38, (int)&v93);
                    ((Unk *)&v38)->Func_00413310();  // EVec3::Normalize
                    if (v117 - g_704acc_f > v94) {
                        v43 = -(*(float *)&v93);
                        v80 = -*(float *)((int)&v93 + 4);
                        *(float *)((int)&v85 + 12) = -*(float *)((int)&v93 + 8);
                        (*(float *)&v85) = v43;
                        *(float *)((int)&v85 + 4) = v80;
                        *(float *)((int)&v85 + 8) = *(float *)((int)&v85 + 12);
                        *(S12 *)a0 = *(S12 *)&v85;
                        *(S12 *)&v34 = *(S12 *)((EVec3 *)a0)->Cross((int)&v96, (int)&v38);
                        ((Unk *)&v34)->Func_00413310();  // EVec3::Normalize
                    } else {
                        *(S12 *)&v34 = *(S12 *)((EVec3 *)&v93)->Cross((int)&v102, (int)&v38);
                        *(S12 *)a0 = *(S12 *)&v34;
                    }
                    ((Unk *)a0)->Func_00413310();  // EVec3::Normalize
                } else {
                    ((EVec3 *)a0)->Cross((int)&v106, (int)&v93);
                    ((Unk *)&v106)->Func_00413310();  // EVec3::Normalize
                    *(S12 *)&v34 = *(S12 *)((EVec3 *)a0)->Cross((int)&v140, (int)&v106);
                    ((Unk *)&v34)->Func_00413310();  // EVec3::Normalize
                    v148 = Func_004649b0((v117 / v94));
                    (*(float *)&v190) = (*(float *)&v106);
                    *(float *)((int)&v190 + 4) = *(float *)((int)&v106 + 4);
                    *(float *)((int)&v190 + 8) = *(float *)((int)&v106 + 8);
                    *(float *)((int)&v190 + 12) = -v148;
                    *(int *)((int)&v198 + 12) = ((Unk *)&v190)->Func_0069bdb0((int)&v194);
                    (*(float *)&v198) = *(float *)*(int *)((int)&v198 + 12);
                    *(float *)((int)&v198 + 4) = *(float *)(*(int *)((int)&v198 + 12) + 4);
                    *(float *)((int)&v198 + 8) = *(float *)(*(int *)((int)&v198 + 12) + 8);
                    ((Unk *)&v223)->Func_00420020((int)&v198);
                    *(S12 *)a0 = *(S12 *)((Unk *)&v93)->Func_0069bbe0((int)&v227, (int)&v223);
                }
                if (*(unsigned char *)(g_78bc20 + 135)) {
                    Func_00691d70((int)&v232, (*(float *)&v92), *(float *)((int)&v92 + 4), *(float *)((int)&v92 + 8));
                    (*(float *)&v236) = 0.0f;
                    *(float *)((int)&v236 + 4) = 5.0f;
                    *(float *)((int)&v236 + 8) = 0.0f;
                    (*(float *)&v7) = 0.0f;
                    *(float *)((int)&v7 + 4) = 5.0f;
                    *(float *)((int)&v7 + 8) = 0.0f;
                    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(((Unk *)&vec3)->Func_00401dc0((int)&v25, (int)&v7), ((Unk *)&v92)->Func_00401dc0((int)&v12, (int)&v236), (int)&g_791518_c, 0);
                    (*(float *)&v31) = 0.0f;
                    *(float *)((int)&v31 + 4) = 5.0f;
                    *(float *)((int)&v31 + 8) = 0.0f;
                    (*(float *)&v133) = 0.0f;
                    *(float *)((int)&v133 + 4) = 5.0f;
                    *(float *)((int)&v133 + 8) = 0.0f;
                    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(((Unk *)&v92)->Func_00401dc0((int)&v189, (int)&v133), ((Unk *)((Unk *)&v92)->Func_00401dc0((int)&v185, (int)&v31))->Func_00401dc0((int)&v181, ((Unk *)&v34)->Func_00401e80((int)&v137, v117)), (int)&g_791518_c, 0);
                }
                v212 = (int)&v21;
                v216 = v26;
                v52 = *(int *)v212;
                *(int *)v212 = *(int *)*(int *)v212;
            } else {
                v88 = (int)&v21;
                v123 = v26;
                v127 = *(int *)v88;
                *(int *)v88 = *(int *)*(int *)v88;
            }
        }
    }
}

// ENavMesh::DumpInfo()
void ENavMesh::DumpInfo()
{
    int v11;
    int v5;

    if (((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 7) + m_54;
            ((Unk *)v11)->Func_004634b0();  // ENavMesh::DumpInfo()
        }
    }
}

// ENavMesh::ListObstacles(int)
int ENavMesh::ListObstacles(int a0)
{
    int v91;
    float v83;
    int v70;
    float v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        v5 = (a0 << 7) + m_54;
        return ((ENavMesh *)v5)->ListObstacles(255);
    }
    v21 = (int)this + 104;
    v11 = !K(0) ? (int)Enum(*(int *)(v21 + 16)) : (int)Enum(*(int *)(v21 + 20));
    v59 = 0.0f;
    v26 = 0;
    while (Bool((int)(v11 != 0))) {
        v70 = *(int *)(v11 + 8);
        v83 = 5e+01f;
        if (((EPhysics *)K(*(int *)(v70 + 16)))->GetCollisionType() == 1 && ((EPhysics *)Slot(*(int *)(v70 + 16)))->GetCollisionType() == 2) {
            v91 = Slot(*(int *)(v70 + 16)) + (K(0) << 4) + 0x140;
            v83 = *(float *)(v91 + 12);
        } else {
            ((EEntity *)v70)->GetValue_004217f0("navRadius", *(float *)&v83);
        }
        UNUSED(this);
        Next(v11, v21);
    }
}

inline void ENavMesh::Part_00463640_1(int &a100, int &a101)
{
    int v28;
    int v26;
    int v21;
    S16 v11;
    int v5;
    v5 = *(int *)(a100 + 8);
    if (Bool((int)((*(int *)(v5 + 100) & 3) != 0))) {
        ((Unk *)&a101)->Func_00464ef0();
    } else {
        v28 = (int)&a100;
        v26 = a101;
        v21 = *(int *)v28;
        *(int *)v28 = *(int *)*(int *)v28;
    }
}

// ENavMesh::CleanupReferences()
void ENavMesh::CleanupReferences()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)this + 104;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    while (Bool((int)(v5 != 0))) {
        Part_00463640_1(v5, v11);
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_58 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = v21 * 44 + m_60;
        if (*(int *)(v26 + 16) != 0 && *(int *)(*(int *)(*(int *)(v26 + 16) + 8) + 20) != 0 && Bool((int)((*(int *)(*(int *)(*(int *)(*(int *)(v26 + 16) + 8) + 20) + 100) & 3) != 0))) {
            *(int *)(v26 + 16) = 0;
        }
    }
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v28 = v28 + 1) {
        v39 = (v28 << 7) + m_54;
        ((Unk *)v39)->Func_00463640();  // ENavMesh::CleanupReferences()
    }
}

// ENavMesh::ClearObstacles()
void ENavMesh::ClearObstacles()
{
    int v11;
    int v5;

    ((EListBase *)((int)this + 104))->RemoveAll();
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = (v5 << 7) + m_54;
        ((Unk *)v11)->Func_004637a0();  // ENavMesh::ClearObstacles()
    }
}

// ENavMesh::HasStraightPath(ENavQuery*)
unsigned char ENavMesh::HasStraightPath(ENavQuery *navQuery)
{
    S16 v227;
    int v223;
    S32 v198;
    int v194;
    int v190;
    int v148;
    S32 v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    int v153;
    int v117;
    int v113;
    S12 v94;
    S12 v93;
    int v92;
    int v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    S16 v28;
    S16 v26;
    int v21;
    S12 v11;
    unsigned char v5;

    v38 = TlsGetValue(g_795868);
    if (v38 != (int)&g_795870_c) {
        v43 = 0;
    }
    if (v38 != 0) {
        v80 = v38;
        goto L_463cda;
    }
    v80 = (int)&g_795870_c;
    L_463cda:;
    ((Unk *)&v94)->Func_00408d40(v80);
    v102 = 3;
    v96 = (int)&v70;
    while ((v102 = v102 - 1) >= 0) {
        v96 = v96 + 16;
    }
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 1.0f;
    v39 = 0.5f;
    v106 = (int)&v28;
    *(float *)v106 = 0.0f;
    *(float *)(v106 + 4) = 0.0f;
    *(float *)(v106 + 8) = 0.5f;
    *(float *)(v106 + 12) = 0.5f;
    v140 = (int)&v26;
    *(float *)v140 = 1.0f;
    *(float *)(v140 + 4) = 1.0f;
    *(float *)(v140 + 8) = 1.0f;
    *(float *)(v140 + 12) = 0.5f;
    v5 = 0;
    v21 = *(int *)((int)navQuery + 4);
    *(S12 *)&v11 = *(S12 *)*(int *)((int)navQuery + 36);
    ((Unk *)*(int *)((int)navQuery + 40))->Func_00401e20((int)&v93, *(int *)((int)navQuery + 36));
    ((Unk *)&v93)->Func_00413310();  // EVec3::Normalize
    if (*(unsigned char *)(g_78bc20 + 135)) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(*(int *)((int)navQuery + 36), *(int *)((int)navQuery + 40), 0, 0);
    }
    v148 = TlsGetValue(g_795868);
    if (v148 != (int)&g_795870_c) {
        v190 = 0;
    }
    if (v148 != 0) {
        v194 = v148;
        goto L_463e6c;
    }
    v194 = (int)&g_795870_c;
    L_463e6c:;
    v91 = 0;
    ((Unk *)&v83)->Func_00408d40(v194);
    v92 = ((Unk *)(*(int *)&v83))->Func_00408ca0(0, 4);
    while (!v5) {
        v113 = FindExitEdge(v21, *(const EVec3 *)&v93, *(EVec3 *)&v11);
        if (v113 == -1) {
            v157 = 0;
            ((Unk *)&v83)->Func_00408db0();
            ((Unk *)&v94)->Func_00408db0();
            return v157;
        }
        v117 = (v21 << 5) + m_24;
        if (((int *)(v117 + 8))[v113] == -1) {
            v8 = 0;
            ((Unk *)&v83)->Func_00408db0();
            ((Unk *)&v94)->Func_00408db0();
            return v8;
        }
        if (*(unsigned char *)(g_78bc20 + 135)) {
            RenderPoly_0045e6d0(v21, (int)&v70);
        }
        ((Unk *)&v92)->Func_00464f40((int)&v21);
        v21 = ((int *)(v117 + 8))[v113];
        v153 = 0;
        for (; v223 = v91, (unsigned int)v153 < v223; v153 = v153 + 1) {
            if (((int *)v92)[v153] == v21) {
                v19 = 0;
                ((Unk *)&v83)->Func_00408db0();
                ((Unk *)&v94)->Func_00408db0();
                return v19;
            }
        }
        if (v21 == *(int *)((int)navQuery + 12)) {
            v24 = 1;
            ((Unk *)&v83)->Func_00408db0();
            ((Unk *)&v94)->Func_00408db0();
            return v24;
        }
    }
    v34 = 0;
    ((Unk *)&v83)->Func_00408db0();
    ((Unk *)&v94)->Func_00408db0();
    return v34;
}

// ENavMesh::GetMemUsage()
int ENavMesh::GetMemUsage()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 128;
    v39 = m_68;
    v5 = v5 + v39 * 4 + 24;
    v5 = (((unsigned int)m_4c >> 5 & 0x7ffffff) << 7) + v5;
    v5 = v5 + ((unsigned int)m_10 >> 5 & 0x7ffffff) * 4;
    v21 = (unsigned int)m_1c >> 5 & 0x7ffffff;
    v11 = (v21 * v21 * 2 + 7) / 8;
    UNUSED(this);
    UNUSED(K(1));
    v5 = ((unsigned int)m_10 >> 5 & 0x7ffffff) * v11 + v5;
    v5 = (((unsigned int)m_1c >> 5 & 0x7ffffff) << 5) + v5;
    v5 = ((unsigned int)m_28 >> 5 & 0x7ffffff) * 12 + v5;
    v5 = ((unsigned int)m_34 >> 5 & 0x7ffffff) * 12 + v5;
    v5 = ((unsigned int)m_40 >> 5 & 0x7ffffff) * 12 + v5;
    v5 = ((unsigned int)m_58 >> 5 & 0x7ffffff) * 44 + v5;
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_4c >> 5 & 0x7ffffff); v26 = v26 + 1) {
        v28 = (v26 << 7) + m_54;
        v5 = ((ENavMesh *)v28)->GetMemUsage() + v5;
    }
    return v5;
}

// ENavMesh::GetNextSolidPoly(int, int, int)
int ENavMesh::GetNextSolidPoly(int a0, int a1, int a2)
{
    S12 v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    S12 v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v26 = Func_0045f3c0(a0, a1, a2);
    if (v26) {
        v5 = ((int *)((a0 << 5) + m_24 + 4))[v26];
        goto L_46425a;
    }
    v5 = -1;
    L_46425a:;
    while (v5 != -1 && v5 != a1) {
        v11 = (v5 << 5) + m_24;
        if (*(int *)(v11 + 4) == -1) {
            v70 = Func_0045f3c0(v5, a1, a2);
            if (v70) {
                v5 = ((int *)((v5 << 5) + m_24 + 4))[v70];
                goto L_4642c1;
            }
            v5 = -1;
            L_4642c1:;
        } else {
            return v5;
        }
    }
    if (v5 == a1 && *(int *)((v21 = (v5 << 5) + m_24, v21) + 4) == -1) {
        v5 = -1;
    }
    return v5;
}

// ENavMesh::GetLastSolidPoly(int, int, int)
int ENavMesh::GetLastSolidPoly(int a0, int a1, int a2)
{
    S12 v59;
    unsigned char v45;
    S12 v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (a0 << 5) + m_24;
    if (*(int *)(v11 + 4) != -1) {
        v21 = a0;
    } else {
        v21 = -1;
    }
    v28 = Func_0045f3c0(a0, a1, a2);
    if (v28) {
        v5 = ((int *)((a0 << 5) + m_24 + 4))[v28];
        goto L_464371;
    }
    v5 = -1;
    L_464371:;
    while (v5 != -1 && v5 != a1) {
        v26 = (v5 << 5) + m_24;
        if (*(int *)(v26 + 4) != -1) {
            v21 = v5;
        }
        v45 = Func_0045f3c0(v5, a1, a2);
        if (v45) {
            v5 = ((int *)((v5 << 5) + m_24 + 4))[v45];
            goto L_4643de;
        }
        v5 = -1;
        L_4643de:;
    }
    if (v5 == -1) {
        return -1;
    }
    return v21;
}

// ENavMesh::GetPush(int, int, EVec3&, EVec3&)
void ENavMesh::GetPush(int a0, int a1, int a2, int a3)
{
    S12 v144;
    float v140;
    float v106;
    float v102;
    float v96;
    S12 v85;
    float v80;
    S32 v43;
    S12 v38;
    S12 v34;
    int v24;
    float v19;
    S12 v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    float v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    S36 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    Func_00401820((int)&v39, 12, 3, (int)&Func_004450a0);
    if (!GetCollisionTri(a0, *(ETri3 *)&v39)) {
        *(float *)a2 = 0.0f;
        *(float *)(a2 + 4) = 0.0f;
        *(float *)(a2 + 8) = 0.0f;
        *(float *)a3 = 0.0f;
        *(float *)(a3 + 4) = 0.0f;
        *(float *)(a3 + 8) = 0.0f;
        return;
    }
    *(S12 *)&v28 = *(S12 *)((int)&v39 + a1 * 12);
    *(S12 *)&v5 = *(S12 *)((int)&v39 + (a1 + 1) % 3 * 12);
    ((Unk *)&v5)->Func_00401e20((int)&v26, (int)&v28);
    ((Unk *)&v26)->Func_00413310();  // EVec3::Normalize
    if (((unsigned int)m_34 >> 5 & 0x7ffffff) && ((int *)((a0 << 5) + m_24 + 20))[a1] >= 0) {
        v92 = ((int *)((a0 << 5) + m_24 + 20))[a1];
        *(S12 *)&v83 = *(S12 *)(m_3c + v92 * 12);
        *(S12 *)&v70 = *(S12 *)(m_48 + v92 * 12);
        v59 = ((EVec3 *)&v83)->Dot(*(const EVec3 *)&v26);
        v91 = ((EVec3 *)&v70)->Dot(*(const EVec3 *)&v26);
        if (v59 < -1.0f) {
            v59 = -1.0f;
        } else {
            if (v59 > 1.0f) {
                v59 = 1.0f;
            }
        }
        if (v91 < -1.0f) {
            v91 = -1.0f;
        } else {
            if (v91 > 1.0f) {
                v91 = 1.0f;
            }
        }
        v80 = RetF((float)fabs(v59));
        if (v80 < KD((float)(float)fabs(v91))) {
            v45 = KD((float)(double)sqrt((float)(1.0f - v59 * v59)));
        } else {
            v45 = KD((float)(double)sqrt((float)(1.0f - v91 * v91)));
        }
        if (v45 > g_704acc_f) {
            *(S12 *)a2 = *(S12 *)Func_004135c0((int)&v34, (float)(g_77eafc_f / v45), (int)&v26);
        } else {
            *(float *)a2 = 0.0f;
            *(float *)(a2 + 4) = 0.0f;
            *(float *)(a2 + 8) = 0.0f;
        }
    } else {
        *(float *)a2 = 0.0f;
        *(float *)(a2 + 4) = 0.0f;
        *(float *)(a2 + 8) = 0.0f;
    }
    if (((unsigned int)m_34 >> 5 & 0x7ffffff) && ((int *)((a0 << 5) + m_24 + 20))[(a1 + 1) % 3] >= 0) {
        v106 = -v26;
        v102 = -v21;
        v96 = -v11;
        v153 = v106;
        v117 = v102;
        v113 = v96;
        v24 = ((int *)((a0 << 5) + m_24 + 20))[(a1 + 1) % 3];
        *(S12 *)&v8 = *(S12 *)(m_3c + v24 * 12);
        *(S12 *)&v157 = *(S12 *)(m_48 + v24 * 12);
        v94 = ((EVec3 *)&v8)->Dot(*(const EVec3 *)&v153);
        v19 = ((EVec3 *)&v157)->Dot(*(const EVec3 *)&v153);
        if (v94 < -1.0f) {
            v94 = -1.0f;
        } else {
            if (v94 > 1.0f) {
                v94 = 1.0f;
            }
        }
        if (v19 < -1.0f) {
            v19 = -1.0f;
        } else {
            if (v19 > 1.0f) {
                v19 = 1.0f;
            }
        }
        v140 = RetF((float)fabs(v94));
        if (v140 < K((float)(float)fabs(v19))) {
            v93 = KD((float)(double)sqrt((float)(1.0f - v94 * v94)));
        } else {
            v93 = KD((float)(double)sqrt((float)(1.0f - v19 * v19)));
        }
        if (v93 > g_704acc_f) {
            *(S12 *)a3 = *(S12 *)Func_004135c0((int)&v38, (float)(g_77eafc_f / v93), (int)&v153);
        } else {
            *(float *)a3 = 0.0f;
            *(float *)(a3 + 4) = 0.0f;
            *(float *)(a3 + 8) = 0.0f;
        }
        return;
    }
    *(float *)a3 = 0.0f;
    *(float *)(a3 + 4) = 0.0f;
    *(float *)(a3 + 8) = 0.0f;
}

float Func_004649b0(float a0)
{
    float v26;
    int v21;
    float v11;
    float v5;

    if (a0 > K(1.0f)) {
        a0 = 1.0f;
        goto L_4649f2;
    }
    if (a0 < g_7021cc_f) {
        a0 = -1.0f;
        goto L_4649f2;
    }
    a0 = a0;
    L_4649f2:;
    v26 = asin(a0);
    v11 = v26;
    v5 = v11 * g_783a48_f;
    return NormalizeAngle(v5);
}

int Class_00407c90::Func_00464a30()
{
    S48 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_00464a80::Func_00464a80(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464af0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_00464b50::Func_00464b50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464bc0(int a0, unsigned char a1)
{
    int v11;
    int v5;

    v5 = Func_00408bc0(32, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            new ((void *)((v11 << 5) + m_8)) E0;
        }
    }
    Space<32>();
    return v5;
}

int Class_00407c90::Func_00464c30(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 12 + m_8) ? (*(float *)(v21 + 8) = 0.0f, *(float *)(v21 + 4) = 0.0f, *(float *)v21 = 0.0f, v21) : 0;
        }
    }
    return v5;
}

int Class_00464cc0::Func_00464cc0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464d30(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(128, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = (v11 << 7) + m_8) ? ((ENavMesh *)v21)->Construct_0045ac00() : 0;
        }
    }
    return v5;
}

int Class_00464db0::Func_00464db0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00464e20(int a0, unsigned char a1)
{
    S40 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(44, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 44 + m_8) ? ((Unk *)v21)->Func_00464ea0() : 0;
        }
    }
    return v5;
}

int Class_00464ea0::Func_00464ea0()
{
    int v11;
    int v5;

    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 32;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

int Class_00464ef0::Func_00464ef0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)*(int *)v26;
    return ((EListBase *)m_0)->RemoveAt(v5);
}

int Class_00464f40::Func_00464f40(int a0)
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

int Class_00407c90::Func_00464fb0()
{
    S24 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

int Class_00465000::Func_00465000(float a0)
{
    float v5;

    v5 = 1.0f / a0;
    m_0 = m_0 * v5;
    m_4 = m_4 * v5;
    m_8 = m_8 * v5;
    return (int)this;
}

int Class_00407c90::Func_00465050()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 5) + m_8;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    return Func_00408960(32, 0);
}

int Class_00407c90::Func_004650c0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 7) + m_8;
            ((D_0045b110 *)v11)->~D_0045b110();
        }
    }
    return Func_00408960(128, 0);
}

int Class_00407c90::Func_00465140()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 44 + m_8;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    return Func_00408960(44, 0);
}

int Class_004651b0::Func_004651b0(int a0, int a1)
{
    m_0 = a0;
    m_4 = a1 == 0 ? (int)Enum(*(int *)(m_0 + 16)) : (int)Enum(*(int *)(m_0 + 20));
    return (int)this;
}

int Class_00465200::Func_00465200(int a0, int a1, int a2)
{
    S56 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    ((Unk *)a1)->Func_00401e20((int)&v11, a0);
    ((Unk *)a2)->Func_00401e20((int)&v5, a0);
    m_0 = *(S12 *)((EVec3 *)&v5)->Cross((int)&v21, (int)&v11);
    Func_00413310();  // EVec3::Normalize
    m_c = -((EVec3 *)a0)->Dot(*(const EVec3 *)this);
    return (int)this;
}

int Class_00465290::Func_00465290(int a0)
{
    S28 v45;
    int v39;
    int v28;
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v39 = ((Unk *)((int)this + 12))->Func_00401e20((int)&v5, (int)this);
    v28 = ((Unk *)((int)this + 24))->Func_00401e20((int)&v11, (int)this);
    ((EVec3 *)v28)->Cross((int)&v21, v39);
    ((Unk *)&v21)->Func_00433b50(a0, 0);
    return a0;
}

int Class_00465290::Func_004652f0(int a0)
{
    int v26;
    S48 v21;
    S60 v11;
    S12 v5;

    v26 = Func_00465290((int)&v5);
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    *(S12 *)a0 = *(S12 *)v26;
    *(float *)(a0 + 12) = -((EVec3 *)a0)->Dot(*(const EVec3 *)this);
    return a0;
}

void Func_00465360()
{
    S8 v39;
    S28 v28;
    int v26;
    S8 v21;
    S8 v11;
    int v5;

    v5 = 30;
    QueryPerformanceCounter((int)&v21);
    QueryPerformanceFrequency((int)&v11);
    *(__int64 *)&v39 = *(__int64 *)&v21 + *(__int64 *)&v11 * 30;
    if (g_786ab8_x >= *(__int64 *)&v39 || g_786ab8_x < *(__int64 *)&v21) {
        g_786ab8_x = *(__int64 *)&v21 + *(__int64 *)&v11 * 30;
        *(int *)&v28 = 0;
        *(int *)((int)&v28 + 4) = 0;
        *(int *)((int)&v28 + 8) = 0;
        *(int *)((int)&v28 + 12) = 0;
        *(int *)((int)&v28 + 16) = 1;
        *(int *)((int)&v28 + 20) = 0;
        *(int *)((int)&v28 + 24) = 0;
        v26 = SendInput(1, (int)&v28, 28);
    }
}

bool Func_00465440()
{
    return (int)(GetForegroundWindow() == g_786a70);
}

unsigned char Func_00465460()
{
    int v26;
    int v21;
    int v11;
    S16 v5;

    Func_00465360();
    memset(&*(S28 *)&v26, 0, 28);
    while (K(1)) {
        if (PeekMessageA((int)&v26, 0, 0, 0, 1)) {
            TranslateMessage((int)&v26);
            DispatchMessageA((int)&v26);
            if (v21 == 18) {
                g_786a64_b = 1;
                g_786a68 = v11;
            }
        } else {
            break;
        }
    }
    return g_786a64_b;
}

void Func_00465660(int a0)
{
    g_786a74 = a0;
}

void Func_00465670(int a0)
{
    g_786a78 = a0;
}

void Func_00465680(int a0)
{
    g_786a7c = a0;
    switch (g_786a7c) {
    case 0:
        LoadStringA(GetModuleHandleA(0, 111, (int)&g_783a58_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 109, (int)&g_785a60_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 110, (int)&g_784a60_c, 0x1000));
        break;
    case 1:
        LoadStringA(GetModuleHandleA(0, 211, (int)&g_783a58_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 209, (int)&g_785a60_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 210, (int)&g_784a60_c, 0x1000));
        break;
    case 2:
        LoadStringA(GetModuleHandleA(0, 0x137, (int)&g_783a58_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 0x135, (int)&g_785a60_c, 0x1000));
        LoadStringA(GetModuleHandleA(0, 0x136, (int)&g_784a60_c, 0x1000));
    }
    g_795768 = (int)&g_783a58_c;
    g_79576c = (int)&g_785a60_c;
    g_795770 = (int)&g_784a60_c;
}

int Func_004657e0(int a0)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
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
    S128 v26;
    S4096 v21;
    int v11;
    int v5;

    v5 = a0;
    v28 = 100;
    switch (g_786a7c) {
    case 1:
        v5 = v5 + 100;
        v28 = v28 + 100;
        break;
    case 2:
        v5 = v5 + 200;
        v28 = v28 + 200;
    }
    if (g_786a78 != 0) {
        v8 = 0;
        v157 = 0;
        v153 = 0;
        v117 = 0;
        v113 = 0;
        v94 = 0;
        v93 = 1;
        v92 = g_786a70;
        v91 = 1;
        v83 = 0;
        v70 = 0;
        v59 = 0;
        v45 = 0;
        v39 = -0x80000000;
        ((W16_ii *)g_786a78)->Call((int)&v8);
        ((W2_i *)g_786a78)->Call();
        g_786a78 = 0;
    }
    if (g_786a74 != 0) {
        ((W2_i *)g_786a74)->Call();
    }
    ShowWindow(g_786a70, 0);
    Func_00465460();
    LoadStringA(GetModuleHandleA(0, v28, (int)&v26, 128));
    LoadStringA(GetModuleHandleA(0, v5, (int)&v21, 0x1000));
    MessageBoxA(g_786a70, (int)&v21, (int)&v26, 0);
    return ExitProcess(1);
}

void Func_00465de0(int a0)
{
    _aligned_free((void *)a0);
}

int __stdcall Func_00465e00(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = 0;
    switch ((unsigned int)a1) {
    case 1:
        break;
    case 0x10:
        DestroyWindow(a0);
        break;
    case 2:
        PostQuitMessage(0);
        break;
    case 0xf:
        ValidateRect(a0, 0);
        break;
    case 0x102:
        if (g_784a58 != 0) {
            ((Unk *)g_784a58)->Func_005356b0(a2, 1);
        }
        break;
    case 0x201:
        if (!g_782f01_b) {
            SetCursor(0);
            if (g_784a58 != 0) {
                ((V24_ii *)g_784a58)->Call(1);
            }
        }
        break;
    case 6:
        if (a2 == 0) {
            SetCursor(0);
            if (g_784a58 != 0) {
                ((V24_ii *)g_784a58)->Call(0);
            }
        }
        break;
    case 0x112:
        if (a2 != 0xf140 && a2 != 0xf170) {
            v5 = DefWindowProcA(a0, a1, a2, a3);
        }
        break;
    default:
        v5 = DefWindowProcA(a0, a1, a2, a3);
    }
    return v5;
}
