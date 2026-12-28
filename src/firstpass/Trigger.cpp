// First pass, Trigger.cpp.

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
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };

__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A256 { int m[64]; };

// globals, named after their address
extern char g_705384_c;
extern char g_7053cc_c;
extern char g_70541c_c;
extern char g_705480_c;
extern char g_7054d4_c;
extern char g_782f80_c;
extern char g_786b90_c;
extern char g_786bc8_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern char g_795870_c;
extern float g_786ba4_f;
extern float g_786ba8_f;
extern float g_786bac_f;
extern float g_786bb0_f;
extern float g_786bb4_f;
extern float g_786bb8_f;
extern float g_786bbc_f;
extern float g_786bc0_f;
extern float g_786bdc_f;
extern int g_77eeb0;
extern int g_77eeb4;
extern int g_783a30;
extern int g_786ba0;
extern int g_786bc4;
extern int g_786bd0;
extern int g_78bc1c;
extern int g_78bc20;
extern int g_795868;
extern unsigned short g_786bd4_w;
extern unsigned short g_786bd6_w;

struct D_004865b0 {
    ~D_004865b0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V2_bi {
    virtual void v0();
    virtual void v1();
    virtual bool Call(int);
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call();
};
struct V10_iii {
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
    virtual int Call(int, int);
};
struct V12_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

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
    int Func_0040ac00(int, int, int);
    int Func_0040ca80(int, int, int, int, int, int);
    int Func_0040cb10();
    int Func_0040cc40();
    int Func_0040da60(int, int);
    int Func_00412e60(int);
    int Func_004136d0(int, int);
    int Func_00413970();
    int Func_00413a90(int);
    int Func_00413b50(int);
    int Func_004156d0(int);
    int Func_00418b70(int, float);
    int Func_00418cb0(int, int);
    float Func_00422a10();
    int Func_00433e50(int, int);
    int Func_00437bd0();
    int Func_0043a360(int);
    int Func_004458e0(int, int);
    int Func_0046a200(int, int);
    int Func_0046dcc0();
    int Func_0046df00(int, int);
    int Func_0046dfe0();
    int Func_00475ea0(int, float);
    int Func_00485630(int);
    int Func_00485720();
    bool Func_004858a0(int);
    void Func_00485c50(int);
    int Func_00485c70();
    bool Func_00485d50(int);
    int Func_004865b0();
    int Func_00486620(int);
    int Func_00486750();
    int Func_00486780(int);
    int Func_00486e20(int);
    int Func_00487c90(int);
    int Func_00488180(int);
    int Func_004888e0();
    void Func_00488940(int);
    bool Func_004889a0(int);
    int Func_00488a30();
    int Func_00488ab0();
    int Func_00488b10(int, int);
    int Func_00488b80(int);
    int Func_00692760(int);
    int Func_006927c0(int);
    int Func_0069a980(int, int);
};

bool Func_00401990(int, int);
int Func_004857d0(int, int);
void Func_00488100(int);
int Func_00488b60(int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int, int, int, double, double, double);
int Func_005cfee0(int, int, int, int, int, int, int);
int Func_005cfee0(int, int, int, int, int, int, int, double, double, double);
int Func_00692300(int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_004888e0();
    int Func_00488b10(int a0, int a1);
    int Func_00488b80(int a0);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    unsigned short m_10;
};

class Class_00436ee0 : public Unk {
public:
    int Func_00486620(int a0);

    char pad0[0x2c];
    int m_2c;
};

class Class_00485d50 : public Unk {
public:
    bool Func_00485d50(int a0);
};

class Class_00486780 : public Unk {
public:
    int Func_00486780(int a0);
};

class Class_00488940 : public Unk {
public:
    void Func_00488940(int a0);

    char pad0[0x8];
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
};

class Class_004889a0 : public Unk {
public:
    bool Func_004889a0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00488a30 : public Unk {
public:
    int Func_00488a30();

    int m_0;
    int m_4;
};

class Class_00488ab0 : public Unk {
public:
    int Func_00488ab0();

    int m_0;
    int m_4;
};

class DFMath : public Unk {
public:
    static bool FindIntersection_00694730(const EFastSeg3 &, float, const EBox3 &, float &);
    static int FindIntersection_006948e0(const EFastSeg3 &, const EPlane &, float &, bool &);
    static bool FindIntersection_00694ea0(const EVec3 &, const EVec3 &, float, const EBox3 &, float &, float &);
    static bool TestIntersection_00695fe0(const ESphere &, const EBox3 &);
};

class ECollisionManager : public Unk {
public:
    int Register_0040c0c0(ETriggerBase *);
    int Unregister_0040c180(ETriggerBase *, int);
    int Update_0040c530(ETriggerBase *);
};

class ECollisionTree : public Unk {
public:
    int RequestRender(int, int, int, int);
};

class EFont : public Unk {
public:
    int Display3dText(const EVec3 &, const char *, float, float, const EVec4 &, const EVec2 &, unsigned int);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMesh : public Unk {
public:
    int CheckForCollision_new(ECollide &, EHitResult *);
    unsigned char CheckForContainment(int, int);
    int GetInclusiveTrans();
    int GetInvInclusiveTrans();
    int SetPosition(const EVec3 &);
    int SetRotation_00439c10(const EMat4 &);
};

class EMeshManager : public Unk {
public:
    static bool Initialize();
    int LoadMesh(const char *, DATATYPE);
    int UnloadMesh(EMesh *);
};

class EModelTriggerOBB : public Unk {
public:
    int Construct();
    void Destruct();
    void SetName(const char *str);
    int SetName(int);

    int m_0;
    char pad4[0x28];
    int m_2c;
};

class EPhysics : public Unk {
public:
    int GetCollisionType();
};

class EScriptObject : public Unk {
public:
    int GetName();
};

class EStream : public Unk {
public:
    int StreamString_4b(char *, int);
};

class ETriggerBase : public Unk {
public:
    static int Get(unsigned int a0);
    static void onUnloadLevel1();
    static void onUnloadLevel2();
    static void StaticCleanupReferences();
    int Construct();
    void Reset();
    void NotifyMoved(const EBox3 &box3);
    int Func_00485630(int a0);
    int Destruct();
    void Init(const ETriggerBase &triggerBase);
    void CleanupReferences();
    int Describe(char *a0, int a1);
    bool Func_004858a0(int a0);
    bool UnregisterListener(EScriptObject *scriptObject);
    void SetCollisionManager(ECollisionManager *collisionManager);
    void SetSleeping(bool a0);
    void RequestRenderListenerNames(const char *str, const EVec3 &vec3);
    int Init(int);
    int RequestRenderListenerNames(const char *, int);
    int SetCollisionManager(int);
    int SetSleeping(int);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    int m_10;
    char pad14[0x8];
    int m_1c;
    int m_20;
    int m_24;
};

class ETriggerMesh : public Unk {
public:
    int Construct_00488140(const char *str, const EMat4 &mat4);
    int Func_00488180(int a0);
    int Construct_004881b0(const char *str, EEntity *entity);
    void Init(const char *str, const EMat4 &mat4);
    int Destruct();
    int SetPosition(const EVec3 &vec3);
    int SetRotation(const EMat4 &mat4);
    int ParentMoved(EPhysics *physics);
    int GetCollisionBoundingBox(int a0);
    unsigned char Contains(EEntity *entity);
    void ProcessIntersection(const ESweepHitQuery &sweepHitQuery, int a1);
    int Describe(char *a0, int a1);
    int RequestRender();
    int Init(int, int);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x10];
    int m_1c;
    char pad20[0x4];
    int m_24;
    char pad28[0xc];
    int m_34;
};

class ETriggerOBB : public Unk {
public:
    int Construct();
    void ParentMoved(EPhysics *physics);
    int Func_00486750();
    int Destruct();
    int Init_00486830(EMesh *mesh, const ETriggerOBB &triggerOBB);
    void Init_00486920(EMesh *mesh, EStream &stream);
    void SetName(const char *str);
    int GetOwnerName();
    int GetCollisionBoundingBox(int a0);
    int Func_00486e20(int a0);
    bool Contains(EEntity *entity);
    void ProcessIntersection(const ESweepHitQuery &sweepHitQuery, bool a1);
    void Describe(char *a0, int a1);
    int SetBox(const EBox3 &box3);
    void BroadcastCrossed(EEntity *entity, bool a1, const EVec3 &vec3);
    int BroadcastCrossed(int, int, int);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x8];
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0xc];
    int m_34;
    int m_38;
    char pad3c[0x44];
    int m_80;
};

class ETriggerSphere : public Unk {
public:
    int Construct(const ESphere &sphere, EEntity *entity);
    int Func_00487c90(int a0);
    int SetSphere(const ESphere &sphere);
    int ParentMoved(EPhysics *physics);
    int RequestRender();
    int Describe(char *a0, int a1);
    bool Contains(EEntity *entity);
    void ProcessIntersection(const ESweepHitQuery &sweepHitQuery, int a1);
    int GetCollisionBoundingBox(int a0);
    static int Create(const ESphere &sphere, EEntity *entity);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0x4];
    int m_18;
    int m_1c;
    char pad20[0x4];
    int m_24;
    char pad28[0x24];
    float m_4c;
};

class ETriggerWithContents : public Unk {
public:
    int Construct();
    void Func_00485c50(int a0);
    int Func_00485c70();
    int RegisterListener(EScriptObject *scriptObject);
    unsigned char HasInContents(EEntity *entity);
    void Reset();
    int NotifyMoved(const EBox3 &box3);
    void CleanupReferences();
    void AddEntity(EEntity *entity, EVec3 *vec3);
    void RemoveEntity(EEntity *entity, EVec3 *vec3);
    void BroadcastEnterExit(const char *str, EEntity *entity, EVec3 *vec3);
    int SendOneEnterExit(EScriptObject *scriptObject, const char *str, EEntity *entity);
    int AddEntity(int, int);
    int BroadcastEnterExit(int, int, int);
    int RemoveEntity(int, int);

    int m_0;
    char pad4[0x1c];
    int m_20;
    int m_24;
    int m_28;
    char pad2c[0x4];
    int m_30;
};

// ETriggerBase::Get(unsigned int)
int ETriggerBase::Get(unsigned int a0)
{
    S12 v5;

    if (((Unk *)&g_786bc8_c)->Func_004889a0(a0)) {
        return *(int *)(g_786bd0 + (unsigned short)(a0 & 0x7fff) * 8);
    } else {
        return 0;
    }
}

// ETriggerBase::onUnloadLevel1()
void ETriggerBase::onUnloadLevel1()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S8 v5;

    v5.m[0] = (int)&g_786bc8_c;
    v5.m[1] = -1;
    v26 = ((Unk *)&v5)->Func_00488a30();
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); ((Unk *)&v5)->Func_00488a30()) {
        v28 = ((Iter<0, 8, 8> *)&v5)->At();
        v39 = *(int *)(*(int *)v28 + 28);
        if (v39 == 4) {
            v21 = *(int *)((Iter<0, 8, 8> *)&v5)->At();
            v11 = v21;
            if (v11 != 0) {
                v45 = ((V0_ii *)v11)->Call(1);
            } else {
                v45 = 0;
            }
            *(int *)((Iter<0, 8, 8> *)&v5)->At() = 0;
        }
    }
}

// ETriggerBase::onUnloadLevel2()
void ETriggerBase::onUnloadLevel2()
{
    int v45;
    S24 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)&g_786bc8_c;
    v5 = -1;
    v28 = ((Unk *)&v11)->Func_00488a30();
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); ((Unk *)&v11)->Func_00488a30()) {
        if (*(int *)((Iter<0, 8, 8> *)&v11)->At() == 0) {
            continue;
        }
        v26 = *(int *)((Iter<0, 8, 8> *)&v11)->At();
        v21 = v26;
        if (v21 != 0) {
            v45 = ((V0_ii *)v21)->Call(1);
        } else {
            v45 = 0;
        }
        *(int *)((Iter<0, 8, 8> *)&v11)->At() = 0;
    }
    if (K(0)) {
        *(int *)&g_786bc8_c = *(int *)&g_786bc8_c & 31;
    } else {
        ((Unk *)&g_786bc8_c)->Func_00408960(8, 0);
    }
    g_786bd6_w = 0x7fff;
    g_786bd4_w = 0;
}

// ETriggerBase::StaticCleanupReferences()
void ETriggerBase::StaticCleanupReferences()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)&g_786bc8_c;
    v5 = -1;
    v21 = ((Unk *)&v11)->Func_00488a30();
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); ((Unk *)&v11)->Func_00488a30()) {
        v26 = *(int *)((Iter<0, 8, 8> *)&v11)->At();
        ((V4_i *)v26)->Call();
    }
}

// ETriggerBase::ETriggerBase()
int ETriggerBase::Construct()
{
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_705384_c;
    m_4 = 0;
    m_8 = 0;
    m_c = 0xffff;
    m_e = 1;
    ((Unk *)((int)this + 16))->Func_004458e0(21, 0);
    m_1c = 0;
    m_20 = -1;
    m_24 = 0;
    v21 = Func_00488b60(8, (int)&g_786bc8_c, (int)&v11);
    m_20 = v11;
    v5 = g_786bd0 + (unsigned short)(m_20 & 0x7fff) * 8;
    *(int *)v5 = (int)this;
    return (int)this;
}

// ETriggerBase::Reset()
void ETriggerBase::Reset()
{
}

// ETriggerBase::NotifyMoved(EBox3 const&)
void ETriggerBase::NotifyMoved(const EBox3 &box3)
{
}

int ETriggerBase::Func_00485630(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETriggerBase::~ETriggerBase()
int ETriggerBase::Destruct()
{
    S60 v21;
    int v11;
    int v5;

    m_0 = (int)&g_705384_c;
    if (m_4 != 0) {
        v11 = *(int *)(m_4 + 16);
        v5 = v11 + 196;
        for (; *(int *)v5 != 0; v5 = *(int *)v5 + 8) {
            if (*(int *)v5 == (int)this) {
                break;
            }
        }
        *(int *)v5 = m_8;
        m_8 = 0;
    }
    ((Unk *)&g_786bc8_c)->Func_00488940(m_20);
    SetCollisionManager(0);
    return ((Unk *)((int)this + 16))->Func_004888e0();
}

// ETriggerBase::Init(ETriggerBase const&)
void ETriggerBase::Init(const ETriggerBase &triggerBase)
{
    SetCollisionManager(*(int *)((int)&triggerBase + 36));
}

// ETriggerBase::CleanupReferences()
void ETriggerBase::CleanupReferences()
{
    S20 v21;
    int v11;
    S8 v5;

    v5.m[0] = (int)this + 16;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        v11 = ((Iter<0, 8, 4> *)&v5)->At();
        if (Bool((int)(*(unsigned char *)(*(int *)v11 + 30) != 0))) {
            ((Unk *)&v5)->Func_00488ab0();
            v5.m[1] = v5.m[1] - 1;
        }
    }
}

// ETriggerBase::Describe(char*, int) const
int ETriggerBase::Describe(char *a0, int a1)
{
    return _snprintf((char *)a0, a1, "generic trigger");
}

int Func_004857d0(int a0, int a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    v5 = *(int *)(a1 + 16);
    if (((EPhysics *)v5)->GetCollisionType() == 2 || ((EPhysics *)v5)->GetCollisionType() == 3 || ((EPhysics *)v5)->GetCollisionType() == 1) {
        v28 = *(int *)(v5 + 0x170);
        if (v28 == 3 && (v39 = *(int *)(g_78bc20 + 0x818c), a1 == v39)) {
            v45 = 2;
        } else {
            v45 = 0;
        }
        L_48583f:;
        v11 = v45;
        ((Unk *)v5)->Func_0046a200(a0, v11);
        return a0;
    } else {
        *(S12 *)&v26 = *(S12 *)(v5 + 64);
        *(S12 *)a0 = *(S12 *)&v26;
        *(float *)(a0 + 12) = 0.0f;
        return a0;
    }
}

bool ETriggerBase::Func_004858a0(int a0)
{
    int v28;
    S32 v26;
    int v21;
    int v11;
    S8 v5;

    if (a0 == 0) {
        return false;
    }
    v5.m[0] = (int)this + 16;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        if (*(int *)((Iter<0, 8, 4> *)&v5)->At() == a0) {
            ((EScriptObject *)a0)->GetName();
            return false;
        }
    }
    if (!((unsigned int)m_10 >> 5 & 0x7ffffff)) {
        ((ECollisionManager *)m_24)->Update_0040c530((ETriggerBase *)this);
    }
    v28 = (int)this + 16;
    v11 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
    v21 = *(int *)(v28 + 8) + v11 * 4;
    v21 != 0 ? (*(int *)v21 = a0, v21) : 0;
    return true;
}

// ETriggerBase::UnregisterListener(EScriptObject*)
bool ETriggerBase::UnregisterListener(EScriptObject *scriptObject)
{
    S8 v21;
    S60 v11;
    S8 v5;

    if (scriptObject == 0) {
        return false;
    }
    v5.m[0] = (int)this + 16;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        if (*(int *)((Iter<0, 8, 4> *)&v5)->At() == (int)scriptObject) {
            ((Unk *)&v5)->Func_00488ab0();
            return true;
        }
    }
    return false;
}

// ETriggerBase::SetCollisionManager(ECollisionManager*)
void ETriggerBase::SetCollisionManager(ECollisionManager *collisionManager)
{
    unsigned char v5;

    if (m_24 == (int)collisionManager) {
        return;
    }
    v5 = (int)(m_e != 0);
    SetSleeping(1);
    m_24 = (int)collisionManager;
    SetSleeping(v5);
}

// ETriggerBase::SetSleeping(bool)
void ETriggerBase::SetSleeping(bool a0)
{
    if (a0 == (int)(m_e != 0)) {
        return;
    } else {
        m_e = a0;
        if (m_24 == 0) {
            return;
        }
        if (m_e) {
            ((ECollisionManager *)m_24)->Unregister_0040c180((ETriggerBase *)this, -1);
            return;
        }
        ((ECollisionManager *)m_24)->Register_0040c0c0((ETriggerBase *)this);
    }
}

// ETriggerBase::RequestRenderListenerNames(char const*, EVec3 const&) const
void ETriggerBase::RequestRenderListenerNames(const char *str, const EVec3 &vec3)
{
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    S8 v45;
    float v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v83 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(2);
    v26 = *(int *)(v83 + 8);
    v39 = 2e+01f;
    v21 = (float)(unsigned int)((unsigned int)m_10 >> 5 & 0x7ffffff);
    v11 = 0.0f;
    v5 = -v21 * v39 * 0.5f;
    ((EFont *)v26)->Display3dText(vec3, str, 0.5f, 4e+03f, *(const EVec4 *)&g_791508_c, *(const EVec2 *)&v11, 1);
    v28 = 1;
    v45.m[0] = (int)this + 16;
    v45.m[1] = 0;
    for (; Bool((int)((unsigned int)v45.m[1] < ((unsigned int)*(int *)v45.m[0] >> 5 & 0x7ffffff))); v45.m[1] = v45.m[1] + 1) {
        v70 = *(int *)&v11;
        *(int *)&v59 = *(int *)&v5;
        v59 = (float)v28 * v39 + v59;
        v91 = ((Iter<0, 8, 4> *)&v45)->At();
        if (!Bool((int)(*(unsigned char *)(*(int *)v91 + 30) != 0))) {
            v92 = ((Iter<0, 8, 4> *)&v45)->At();
            ((EFont *)v26)->Display3dText(vec3, (const char *)(((EScriptObject *)*(int *)v92)->GetName()), 0.5f, 4e+03f, *(const EVec4 *)&g_791508_c, *(const EVec2 *)&v70, 1);
        }
        v28 = v28 + 1;
    }
}

// ETriggerWithContents::ETriggerWithContents()
int ETriggerWithContents::Construct()
{
    ((ETriggerBase *)this)->Construct();
    m_0 = (int)&g_7053cc_c;
    ((Unk *)((int)this + 40))->Func_0046df00(21, 0);
    return (int)this;
}

void ETriggerWithContents::Func_00485c50(int a0)
{
    RemoveEntity(a0, 0);
}

int ETriggerWithContents::Func_00485c70()
{
    return 0;
}

// ETriggerWithContents::RegisterListener(EScriptObject*)
int ETriggerWithContents::RegisterListener(EScriptObject *scriptObject)
{
    S28 v5;

    ((Unk *)((int)this + 40))->Func_0046dfe0();
    ((ETriggerBase *)this)->Destruct();
    if (((int)scriptObject & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETriggerWithContents::HasInContents(EEntity*) const
unsigned char ETriggerWithContents::HasInContents(EEntity *entity)
{
    S8 v11;
    unsigned char v5;

    v5 = Func_004858a0((int)entity);
    if (v5) {
        v11.m[0] = (int)this + 40;
        v11.m[1] = 0;
        for (; Bool((int)((unsigned int)v11.m[1] < ((unsigned int)*(int *)v11.m[0] >> 5 & 0x7ffffff))); v11.m[1] = v11.m[1] + 1) {
            SendOneEnterExit((EScriptObject *)entity, (const char *)g_77eeb0, (EEntity *)(*(int *)((Iter<0, 8, 4> *)&v11)->At()));
        }
    }
    return v5;
}

bool Class_00485d50::Func_00485d50(int a0)
{
    S8 v5;

    v5.m[0] = (int)this + 40;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        if (a0 == *(int *)((Iter<0, 8, 4> *)&v5)->At()) {
            return true;
        }
    }
    return false;
}

// ETriggerWithContents::Reset()
void ETriggerWithContents::Reset()
{
    while (((unsigned int)m_28 >> 5 & 0x7ffffff)) {
        RemoveEntity(*(int *)(m_30 + (K(0) << 2)), 0);
    }
}

// ETriggerWithContents::NotifyMoved(EBox3 const&)
int ETriggerWithContents::NotifyMoved(const EBox3 &box3)
{
    S8 v190;
    int v148;
    S8 v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    S16 v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    S8 v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S36 v26;
    int v21;
    S12 v11;
    int v5;

    v113 = TlsGetValue(g_795868);
    if (v113 != (int)&g_795870_c) {
        v117 = 0;
    }
    if (v113 != 0) {
        v153 = v113;
        goto L_485e35;
    }
    v153 = (int)&g_795870_c;
    L_485e35:;
    v157 = m_24;
    ((Unk *)&v26)->Func_0040ca80(v157, (int)&box3, 1, v153, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    v8 = TlsGetValue(g_795868);
    if (v8 != (int)&g_795870_c) {
        v19 = 0;
    }
    if (v8 != 0) {
        v24 = v8;
        goto L_485e9b;
    }
    v24 = (int)&g_795870_c;
    L_485e9b:;
    v39 = 0;
    ((Unk *)&v28)->Func_00408d40(v24);
    v45 = ((Unk *)(*(int *)&v28))->Func_00408ca0(0, 4);
    for (; Bool((int)(v21 != -1)); ((Unk *)&v26)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        v59 = *(int *)(*(int *)((*(int *)&v26) + 16) + v5 * 12 + 4);
        v34 = *(int *)(v59 + 16);
        if (!Bool((int)((K(128) & *(int *)(v34 + 84)) != 0))) {
            continue;
        }
        if (((V2_bi *)this)->Call(v59)) {
            ((Unk *)&v45)->Func_00412e60((int)&v59);
        }
    }
    v70.m[0] = (int)this + 40;
    v70.m[1] = 0;
    for (; Bool((int)((unsigned int)v70.m[1] < ((unsigned int)*(int *)v70.m[0] >> 5 & 0x7ffffff))); v70.m[1] = v70.m[1] + 1) {
        v83 = 0;
        v92 = (int)&v45;
        v91 = 0;
        for (; v43 = *(int *)(v92 + 4), Bool((int)((unsigned int)v91 < v43)); v91 = v91 + 1) {
            v80 = ((Iter<0, 8, 4> *)&v70)->At();
            if (*(int *)v80 == *(int *)((Iter<0, 0, 4> *)&v92)->At()) {
                *(int *)((Iter<0, 0, 4> *)&v92)->At() = 0;
                v83 = 1;
                break;
            }
        }
        if (!v83) {
            BroadcastEnterExit(g_77eeb4, *(int *)((Iter<0, 8, 4> *)&v70)->At(), 0);
            ((Unk *)v70.m[0])->Func_00488b10(v70.m[1], 1);
            v70.m[1] = v70.m[1] - 1;
        }
    }
    v94 = (int)&v45;
    v93 = 0;
    for (; v85 = *(int *)(v94 + 4), Bool((int)((unsigned int)v93 < v85)); v93 = v93 + 1) {
        if (*(int *)((Iter<0, 0, 4> *)&v94)->At() != 0) {
            v96 = ((Iter<0, 0, 4> *)&v94)->At();
            v148 = (int)this + 40;
            v102 = ((Unk *)v148)->Func_00408bc0(4, 1, 0);
            if (K(1)) {
                v106 = v102;
                for (; v106 < v102 + 1; v106 = v106 + 1) {
                    v140 = *(int *)(v148 + 8) + v106 * 4;
                }
            }
            ((int *)m_30)[v102] = *(int *)v96;
            BroadcastEnterExit(g_77eeb0, *(int *)((Iter<0, 0, 4> *)&v94)->At(), 0);
        }
    }
    ((Unk *)&v28)->Func_00408db0();
    return ((Unk *)&v26)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
}

// ETriggerWithContents::CleanupReferences()
void ETriggerWithContents::CleanupReferences()
{
    S20 v21;
    int v11;
    S8 v5;

    Func_00485720();  // ETriggerBase::CleanupReferences()
    v5.m[0] = (int)this + 40;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        v11 = ((Iter<0, 8, 4> *)&v5)->At();
        if (Bool((int)((*(int *)(*(int *)v11 + 100) & 3) != 0))) {
            ((Unk *)&v5)->Func_0046dcc0();
            v5.m[1] = v5.m[1] - 1;
        }
    }
}

// ETriggerWithContents::AddEntity(EEntity*, EVec3*)
void ETriggerWithContents::AddEntity(EEntity *entity, EVec3 *vec3)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    S8 v11;
    unsigned char v5;

    v5 = 0;
    v11.m[0] = (int)this + 40;
    v11.m[1] = 0;
    for (; Bool((int)((unsigned int)v11.m[1] < ((unsigned int)*(int *)v11.m[0] >> 5 & 0x7ffffff))); v11.m[1] = v11.m[1] + 1) {
        if (*(int *)((Iter<0, 8, 4> *)&v11)->At() == (int)entity) {
            v5 = 1;
            break;
        }
    }
    if (!v5) {
        v39 = (int)this + 40;
        v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
        v26 = *(int *)(v39 + 8) + v21 * 4;
        v26 != 0 ? (*(int *)v26 = (int)entity, v26) : 0;
        BroadcastEnterExit(g_77eeb0, (int)entity, (int)vec3);
    }
}

// ETriggerWithContents::RemoveEntity(EEntity*, EVec3*)
void ETriggerWithContents::RemoveEntity(EEntity *entity, EVec3 *vec3)
{
    S8 v26;
    S60 v21;
    S8 v11;
    unsigned char v5;

    v5 = 0;
    v11.m[0] = (int)this + 40;
    v11.m[1] = 0;
    for (; Bool((int)((unsigned int)v11.m[1] < ((unsigned int)*(int *)v11.m[0] >> 5 & 0x7ffffff))); v11.m[1] = v11.m[1] + 1) {
        if (*(int *)((Iter<0, 8, 4> *)&v11)->At() == (int)entity) {
            ((Unk *)&v11)->Func_0046dcc0();
            v5 = 1;
            break;
        }
    }
    if (v5) {
        BroadcastEnterExit(g_77eeb4, (int)entity, (int)vec3);
    }
}

// ETriggerWithContents::BroadcastEnterExit(char const*, EEntity*, EVec3*) const
void ETriggerWithContents::BroadcastEnterExit(const char *str, EEntity *entity, EVec3 *vec3)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = ((V12_i *)this)->Call();
    v11 = vec3 != 0 ? (int)"SHfff" : (int)"SH";
    if (v5 == 0) {
        v5 = m_20;
        v11 = vec3 != 0 ? (int)"HHfff" : (int)"HH";
    }
    v21 = entity != 0 ? (int)Enum(*(int *)((int)entity + 12)) : 0;
    v26.m[0] = (int)this + 16;
    v26.m[1] = 0;
    for (; Bool((int)((unsigned int)v26.m[1] < ((unsigned int)*(int *)v26.m[0] >> 5 & 0x7ffffff))); v26.m[1] = v26.m[1] + 1) {
        v28 = *(int *)((Iter<0, 8, 4> *)&v26)->At();
        if (vec3 != 0) {
            Func_005cfee0(v28, (int)str, v21, 0, v11, v5, Slot(m_20), *(float *)vec3, *(float *)((int)vec3 + 4), *(float *)((int)vec3 + 8));
        } else {
            Func_005cfee0(v28, (int)str, v21, 0, v11, v5, Slot(m_20));
        }
    }
}

// ETriggerWithContents::SendOneEnterExit(EScriptObject*, char const*, EEntity*) const
int ETriggerWithContents::SendOneEnterExit(EScriptObject *scriptObject, const char *str, EEntity *entity)
{
    int v21;
    int v11;
    int v5;

    v5 = ((V12_i *)this)->Call();
    v11 = (int)"SH";
    if (v5 == 0) {
        v5 = m_20;
        v11 = (int)"HH";
    }
    v21 = entity != 0 ? (int)Enum(*(int *)((int)entity + 12)) : 0;
    return Func_005cfee0((int)scriptObject, (int)str, v21, 0, v11, v5, Slot(m_20));
}

// EModelTriggerOBB::EModelTriggerOBB()
int EModelTriggerOBB::Construct()
{
    int v11;
    S8 v5;

    m_0 = 0;
    ((Unk *)((int)this + 4))->Func_00413970();
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_2c = m_2c & -2;
    return (int)this;
}

// EModelTriggerOBB::~EModelTriggerOBB()
void EModelTriggerOBB::Destruct()
{
    SetName(0);
}

// EModelTriggerOBB::SetName(char const*)
void EModelTriggerOBB::SetName(const char *str)
{
    if (m_0 != 0) {
        Func_006a6e30(m_0, 21, 1);  // FreeFileName
        m_0 = 0;
    }
    if (str != 0) {
        m_0 = Func_006a6e10((int)str, 21);  // CopyFileName
    }
}

// EModelTriggerOBB::operator=(EModelTriggerOBB&)
int Class_00436ee0::Func_00486620(int a0)
{
    int v5;

    v5 = *(int *)a0;
    ((EModelTriggerOBB *)this)->SetName(v5);
    *(S16 *)((int)this + 28) = *(S16 *)(a0 + 28);
    ((Bits32<0, 1> *)&m_2c)->v = ((SBits<0, 1> *)&*(int *)(a0 + 44))->v;
    *(S24 *)((int)this + 4) = *(S24 *)(a0 + 4);
    return (int)this;
}

// ETriggerOBB::ETriggerOBB()
int ETriggerOBB::Construct()
{
    int v5;

    ((ETriggerWithContents *)this)->Construct();
    m_0 = (int)&g_70541c_c;
    m_34 = 0;
    v5 = (int)this + 64;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    m_80 = m_80 & -2;
    m_80 = m_80 & -3;
    m_1c = 1;
    return (int)this;
}

// ETriggerOBB::ParentMoved(EPhysics*)
void ETriggerOBB::ParentMoved(EPhysics *physics)
{
}

int ETriggerOBB::Func_00486750()
{
    int v11;
    int v5;

    v5 = m_38;
    v11 = *(int *)v5;
    return v11;
}

int Class_00486780::Func_00486780(int a0)
{
    ((ETriggerOBB *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETriggerOBB::~ETriggerOBB()
int ETriggerOBB::Destruct()
{
    m_0 = (int)&g_70541c_c;
    if (((SBits<1, 1> *)&m_80)->v) {
        delete (D_004865b0 *)m_38;
    }
    ((Unk *)((int)this + 40))->Func_0046dfe0();
    Space<52>();
    return ((ETriggerBase *)this)->Destruct();
}

// ETriggerOBB::Init(EMesh*, ETriggerOBB const&)
int ETriggerOBB::Init_00486830(EMesh *mesh, const ETriggerOBB &triggerOBB)
{
    int v11;
    int v5;

    m_34 = (int)mesh;
    v11 = (int)this + 64;
    *(S64 *)v11 = *(S64 *)((int)&triggerOBB + 64);
    if (((SBits<1, 1> *)&*(int *)((int)&triggerOBB + 128))->v) {
        m_80 = m_80 | 2;
        v5 = (int)_aligned_malloc(48, 16);
        m_38 = v5 != 0 ? ((EModelTriggerOBB *)v5)->Construct() : 0;
        ((Unk *)m_38)->Func_00486620(*(int *)((int)&triggerOBB + 56));  // EModelTriggerOBB::operator=(EModelTriggerOBB&)
    } else {
        m_38 = *(int *)((int)&triggerOBB + 56);
    }
    ((Bits32<0, 1> *)&m_80)->v = ((SBits<0, 1> *)&*(int *)((int)&triggerOBB + 128))->v;
    return ((ETriggerBase *)this)->Init((int)&triggerOBB);
}

// ETriggerOBB::Init(EMesh*, EStream&)
void ETriggerOBB::Init_00486920(EMesh *mesh, EStream &stream)
{
    int v153;
    A64 v117;
    int v113;
    int v94;
    A64 v93;
    S16 v92;
    S12 v91;
    S16 v83;
    float v70;
    float v59;
    int v45;
    S24 v39;
    S12 v28;
    S16 v26;
    int v21;
    int v11;
    A256 v5;

    m_34 = (int)mesh;
    ((EStream *)&stream)->StreamString_4b((char *)&v5, 0x104);
    ((EModelTriggerOBB *)m_38)->SetName((int)&v5);
    v11 = m_38;
    v21 = *(int *)v11;
    if (strcmp((const char *)(v21), (const char *)((int)"PLANE")) == 0) {
        *(int *)(m_38 + 44) = *(int *)(m_38 + 44) | 1;
        *(int *)((int)&v26 + 12) = m_38 + 28;
        ((V2_iii *)&stream)->Call(*(int *)((int)&v26 + 12), 12);
        ((EStream *)&stream)->StreamString_4b((char *)&v5, 0x104);
        ((EModelTriggerOBB *)m_38)->SetName((int)&v5);
        *(float *)(m_38 + 40) = 0.0f;
    }
    *(float *)((int)&v26 + 8) = 0.0f;
    *(float *)((int)&v26 + 4) = 0.0f;
    (*(float *)&v26) = 0.0f;
    *(float *)((int)&v28 + 8) = 0.0f;
    *(float *)((int)&v28 + 4) = 0.0f;
    (*(float *)&v28) = 0.0f;
    ((V2_iii *)&stream)->Call((int)&v28, 12);
    ((V2_iii *)&stream)->Call((int)&v26, 12);
    ((V2_iii *)&stream)->Call(Slot(m_38 + 4), 24);
    ((Unk *)&v39)->Func_00413970();
    ((V2_iii *)&stream)->Call((int)&v39, 24);
    if (((SBits<0, 1> *)&*(int *)(m_38 + 44))->v) {
        ((Unk *)(m_38 + 4))->Func_00413b50(m_38 + 28);
        v45 = m_38 + 28;
        v59 = -*(float *)v45;
        v70 = -*(float *)(v45 + 4);
        *(float *)((int)&v83 + 12) = -*(float *)(v45 + 8);
        (*(float *)&v83) = v59;
        *(float *)((int)&v83 + 4) = v70;
        *(float *)((int)&v83 + 8) = *(float *)((int)&v83 + 12);
        ((Unk *)(m_38 + 4))->Func_00413b50((int)&v83);
    }
    *(int *)((int)&v92 + 12) = ((Unk *)&v26)->Func_00401e80((int)&v91, g_786bdc_f);
    (*(float *)&v92) = *(float *)*(int *)((int)&v92 + 12);
    *(float *)((int)&v92 + 4) = *(float *)(*(int *)((int)&v92 + 12) + 4);
    *(float *)((int)&v92 + 8) = *(float *)(*(int *)((int)&v92 + 12) + 8);
    v94 = Func_00692300((int)&v93, (int)&v92);
    memcpy((void *)Slot((int)this + 64), (void *)v94, 64);
    v113 = (int)this + 64;
    *(float *)(v113 + 48) = (*(float *)&v28);
    *(float *)(v113 + 52) = *(float *)((int)&v28 + 4);
    *(float *)(v113 + 56) = *(float *)((int)&v28 + 8);
    v153 = ((Unk *)((int)this + 64))->Func_00692760((int)&v117);
    memcpy((void *)Slot((int)this + 64), (void *)v153, 64);
}

// ETriggerOBB::SetName(char const*)
void ETriggerOBB::SetName(const char *str)
{
    ((EModelTriggerOBB *)m_38)->SetName((int)str);
}

// ETriggerOBB::GetOwnerName() const
int ETriggerOBB::GetOwnerName()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_34 == 0) {
        return (int)"None";
    }
    v11 = m_34;
    while (*(int *)(v11 + 16) != 0) {
        v11 = *(int *)(v11 + 16);
    }
    v5 = *(int *)(v11 + 20);
    if (v5 != 0) {
        v21 = *(int *)(v5 + 32);
        return v21;
    }
    v26 = ((Unk *)m_34)->Func_00437bd0();
    v28 = *(int *)(v26 + 68);
    return v28;
}

// ETriggerOBB::GetCollisionBoundingBox() const
int ETriggerOBB::GetCollisionBoundingBox(int a0)
{
    A64 v5;

    ((Unk *)(m_38 + 4))->Func_0069a980(a0, Func_00486e20((int)&v5));
    return a0;
}

int ETriggerOBB::Func_00486e20(int a0)
{
    A64 v26;
    int v21;
    int v11;
    A64 v5;

    if (m_34 != 0) {
        v11 = ((Unk *)((int)this + 64))->Func_006927c0((int)&v5);
        v21 = ((EMesh *)m_34)->GetInclusiveTrans();
        ((Unk *)v21)->Func_00433e50((int)&v26, v11);
        memcpy((void *)a0, (void *)&v26, 64);
        return a0;
    } else {
        ((Unk *)((int)this + 64))->Func_006927c0(a0);
        return a0;
    }
}

// ETriggerOBB::Contains(EEntity*) const
bool ETriggerOBB::Contains(EEntity *entity)
{
    S16 v59;
    float v45;
    S12 v39;
    int v28;
    A64 v26;
    A64 v21;
    int v11;
    S16 v5;

    Func_004857d0((int)&v5, (int)entity);
    if (((SBits<0, 1> *)&*(int *)(m_38 + 44))->v) {
        return false;
    }
    if (m_34 != 0) {
        v11 = ((EMesh *)m_34)->GetInvInclusiveTrans();
        ((Unk *)((int)this + 64))->Func_00433e50((int)&v21, v11);
        memcpy((void *)&v26, (void *)&v21, 64);
        v28 = (int)&v26;
        goto L_486f7e;
    }
    *(S64 *)&v26 = *(S64 *)((int)this + 64);
    v28 = (int)&v26;
    L_486f7e:;
    ((Unk *)v28)->Func_004136d0((int)&v39, (int)&v5);  // EMat4::TransformPoint
    v45 = (*(float *)((int)&v5 + 12));
    *(S12 *)&v59 = *(S12 *)&v39;
    (*(float *)((int)&v59 + 12)) = v45;
    if (((SBits<0, 1> *)&m_80)->v) {
        (*(float *)((int)&v59 + 12)) = 0.0f;
    }
    return DFMath::TestIntersection_00695fe0(*(const ESphere *)&v59, *(const EBox3 *)(m_38 + 4));
}

// ETriggerOBB::ProcessIntersection(ESweepHitQuery const&, bool)
void ETriggerOBB::ProcessIntersection(const ESweepHitQuery &sweepHitQuery, bool a1)
{
    unsigned char v7;
    unsigned char v236;
    unsigned char v232;
    int v227;
    S12 v223;
    int v198;
    unsigned char v194;
    float v190;
    S24 v148;
    S12 v144;
    int v140;
    S12 v106;
    S12 v102;
    float v96;
    float v85;
    unsigned char v80;
    S16 v43;
    S12 v38;
    int v34;
    S12 v24;
    S12 v19;
    float v8;
    float v157;
    S12 v153;
    S12 v117;
    S12 v113;
    float v94;
    unsigned char v93;
    S24 v92;
    S12 v91;
    int v83;
    S12 v70;
    S12 v59;
    int v45;
    S12 v39;
    S12 v28;
    S16 v26;
    A64 v21;
    A64 v11;
    int v5;

    if (!((unsigned int)m_10 >> 5 & 0x7ffffff)) {
        return;
    }
    if (m_34 != 0) {
        v5 = ((EMesh *)m_34)->GetInvInclusiveTrans();
        ((Unk *)((int)this + 64))->Func_00433e50((int)&v11, v5);
        memcpy((void *)&v21, (void *)&v11, 64);
        goto L_4870a2;
    }
    *(S64 *)&v21 = *(S64 *)((int)this + 64);
    L_4870a2:;
    if (((SBits<0, 1> *)&*(int *)(m_38 + 44))->v) {
        if (a1) {
            return;
        }
        *(float *)((int)&v26 + 12) = -*(float *)((int)&sweepHitQuery + 40);
        (*(float *)&v26) = 0.0f;
        *(float *)((int)&v26 + 4) = *(float *)((int)&v26 + 12);
        *(float *)((int)&v26 + 8) = 0.0f;
        v45 = ((Unk *)((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v39, (int)&v26))->Func_00401dc0((int)&v28, (int)&sweepHitQuery + 24);
        ((Unk *)&v21)->Func_004136d0((int)&v59, v45);  // EMat4::TransformPoint
        v83 = ((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v70, (int)&v26);
        ((Unk *)&v21)->Func_004136d0((int)&v91, v83);  // EMat4::TransformPoint
        *(S12 *)&v92 = *(S12 *)&v91;
        *(S12 *)((int)&v92 + K(12)) = *(S12 *)&v59;
        DFMath::FindIntersection_006948e0(*(const EFastSeg3 *)&v92, *(const EPlane *)(m_38 + 28), *(float *)&v94, *(bool *)&v93);
        if (v94 < 0.0f || v94 >= *(float *)((int)&sweepHitQuery + 36)) {
            return;
        }
        ((Unk *)&v92)->Func_00475ea0((int)&v113, v94);
        if (!Func_00401990((int)&v113, m_38 + 4)) {
            return;
        }
        BroadcastCrossed(*(int *)&sweepHitQuery, v93, ((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v153, ((Unk *)((int)&sweepHitQuery + 24))->Func_00401e80((int)&v117, v94)));
        return;
    }
    if (a1) {
        if (((SBits<0, 1> *)&m_80)->v) {
            v157 = 0.0f;
        } else {
            v157 = *(float *)((int)&sweepHitQuery + 40);
        }
        v8 = v157;
        v34 = ((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v24, ((Unk *)((int)&sweepHitQuery + 24))->Func_00401e80((int)&v19, *(float *)((int)&sweepHitQuery + 36)));
        ((Unk *)&v21)->Func_004136d0((int)&v38, v34);  // EMat4::TransformPoint
        if (v8 != 0.0f) {
            *(S12 *)&v43 = *(S12 *)&v38;
            (*(float *)((int)&v43 + 12)) = v8;
            v80 = DFMath::TestIntersection_00695fe0(*(const ESphere *)&v43, *(const EBox3 *)(m_38 + 4));
        } else {
            v80 = Func_00401990((int)&v38, m_38 + 4);
        }
        if (v80) {
            ((ETriggerWithContents *)this)->AddEntity(*(int *)&sweepHitQuery, 0);
        } else {
            ((ETriggerWithContents *)this)->RemoveEntity(*(int *)&sweepHitQuery, 0);
        }
        return;
    }
    if (((SBits<0, 1> *)&m_80)->v) {
        v85 = 0.0f;
    } else {
        v85 = *(float *)((int)&sweepHitQuery + 40);
    }
    v96 = v85;
    ((Unk *)&v21)->Func_004136d0((int)&v102, (int)&sweepHitQuery + 12);  // EMat4::TransformPoint
    v140 = ((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v106, (int)&sweepHitQuery + 24);
    ((Unk *)&v21)->Func_004136d0((int)&v144, v140);  // EMat4::TransformPoint
    *(S12 *)&v148 = *(S12 *)&v144;
    ((Memb<12, S12> *)&v148)->Set(*(S12 *)&v102);
    v190 = 1.0f;
    if (v96 > 0.0f) {
        v194 = DFMath::FindIntersection_00694730(*(const EFastSeg3 *)&v148, v96, *(const EBox3 *)(m_38 + 4), *(float *)&v190);
    } else {
        v198 = m_38 + 4;
        ((Unk *)((int)&v148 + 12))->Func_00401e20((int)&v223, (int)&v148);
        v194 = DFMath::FindIntersection_00694ea0(*(const EVec3 *)&v148, *(const EVec3 *)&v223, 1.0f, *(const EBox3 *)v198, *(float *)&v190, *(float *)&v227);
    }
    v232 = v194;
    if (v190 == 0.0f) {
        v236 = 1;
    } else {
        v236 = 0;
    }
    v7 = v236;
    if (v232) {
        ((ETriggerWithContents *)this)->AddEntity(*(int *)&sweepHitQuery, 0);
    }
    if (!v7) {
        ((ETriggerWithContents *)this)->RemoveEntity(*(int *)&sweepHitQuery, 0);
    }
}

// ETriggerOBB::Describe(char*, int) const
void ETriggerOBB::Describe(char *a0, int a1)
{
    _snprintf((char *)a0, a1, "%s/%s", ((V12_i *)this)->Call(), GetOwnerName());
}

// ETriggerOBB::SetBox(EBox3 const&)
int ETriggerOBB::SetBox(const EBox3 &box3)
{
    int v21;
    int v11;
    int v5;

    if (!((SBits<1, 1> *)&m_80)->v) {
        v5 = m_38;
        v11 = (int)_aligned_malloc(48, 16);
        m_38 = v11 != 0 ? ((EModelTriggerOBB *)v11)->Construct() : 0;
        ((Unk *)m_38)->Func_00486620(v5);  // EModelTriggerOBB::operator=(EModelTriggerOBB&)
        m_80 = m_80 | 2;
    }
    *(S24 *)(m_38 + 4) = *(S24 *)&box3;
    v21 = m_24;
    return ((ECollisionManager *)v21)->Update_0040c530((ETriggerBase *)this);
}

// ETriggerOBB::BroadcastCrossed(EEntity*, bool, EVec3 const&) const
void ETriggerOBB::BroadcastCrossed(EEntity *entity, bool a1, const EVec3 &vec3)
{
    int v54;
    S8 v48;
    int v46;

    v46 = entity != 0 ? (int)Enum(*(int *)((int)entity + 12)) : 0;
    v48.m[0] = (int)this + 16;
    v48.m[1] = 0;
    for (; Bool((int)((unsigned int)v48.m[1] < ((unsigned int)*(int *)v48.m[0] >> 5 & 0x7ffffff))); v48.m[1] = v48.m[1] + 1) {
        v54 = *(int *)((Iter<0, 8, 4> *)&v48)->At();
        Func_005cfee0(v54, "CrossedTriggerPlane", v46, 0, "SiHfff", Slot(*(int *)Slot(m_38)), a1, Slot(m_20), *(float *)&vec3, *(float *)((int)&vec3 + 4), *(float *)((int)&vec3 + 8));
    }
}

// ETriggerSphere::ETriggerSphere(ESphere const&, EEntity*)
int ETriggerSphere::Construct(const ESphere &sphere, EEntity *entity)
{
    S28 v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    ((ETriggerWithContents *)this)->Construct();
    m_0 = (int)&g_705480_c;
    v21 = (int)this + 52;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 64;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_4 = (int)entity;
    *(S12 *)((int)this + 52) = *(S12 *)&sphere;
    if (m_4 != 0) {
        v5 = *(int *)(m_4 + 16);
        ((Unk *)(v5 + 16))->Func_004136d0((int)&v11, (int)this + 52);  // EMat4::TransformPoint
        *(S12 *)((int)this + 64) = *(S12 *)&v11;
        m_8 = *(int *)(v5 + 196);
        *(int *)(v5 + 196) = (int)this;
    } else {
        *(S12 *)((int)this + 64) = *(S12 *)((int)this + 52);
    }
    m_4c = *(float *)((int)&sphere + 12);
    m_1c = 2;
    ((ETriggerBase *)this)->SetCollisionManager((int)&g_782f80_c);
    ((ETriggerBase *)this)->SetSleeping(0);
    return (int)this;
}

int ETriggerSphere::Func_00487c90(int a0)
{
    S28 v5;

    ((Unk *)((int)this + 40))->Func_0046dfe0();
    ((ETriggerBase *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETriggerSphere::SetSphere(ESphere const&)
int ETriggerSphere::SetSphere(const ESphere &sphere)
{
    int v26;
    S28 v21;
    int v11;
    S12 v5;

    *(S12 *)((int)this + 52) = *(S12 *)&sphere;
    if (m_4 != 0) {
        v11 = *(int *)(m_4 + 16);
        ((Unk *)(v11 + 16))->Func_004136d0((int)&v5, (int)this + 52);  // EMat4::TransformPoint
        *(S12 *)((int)this + 64) = *(S12 *)&v5;
    } else {
        *(S12 *)((int)this + 64) = *(S12 *)((int)this + 52);
    }
    m_4c = *(float *)((int)&sphere + 12);
    v26 = m_24;
    return ((ECollisionManager *)v26)->Update_0040c530((ETriggerBase *)this);
}

// ETriggerSphere::ParentMoved(EPhysics*)
int ETriggerSphere::ParentMoved(EPhysics *physics)
{
    int v21;
    S28 v11;
    S12 v5;

    ((Unk *)((int)physics + 16))->Func_004136d0((int)&v5, (int)this + 52);  // EMat4::TransformPoint
    *(S12 *)((int)this + 64) = *(S12 *)&v5;
    v21 = m_24;
    return ((ECollisionManager *)v21)->Update_0040c530((ETriggerBase *)this);
}

// ETriggerSphere::RequestRender() const
int ETriggerSphere::RequestRender()
{
    int v59;
    S16 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S40 v11;
    int v5;

    if (!(g_786ba0 & 1)) {
        g_786ba0 = g_786ba0 | 1;
        v39 = 238.0f;
        v28 = 172.0f;
        v26 = 123.0f;
        v21 = 255.0f;
        ((Unk *)&v39)->Func_00418b70((int)&g_786b90_c, 0.003921569f);
    }
    ((Unk *)g_78bc1c)->Func_00418cb0((int)this + 64, (int)&g_786b90_c);
    v59 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(2);
    v5 = *(int *)(v59 + 8);
    ((V10_iii *)this)->Call((int)&v11, 40);
    return ((EFont *)v5)->Display3dText(*(const EVec3 *)((int)this + 64), (const char *)&v11, 0.3f, 2e+03f, *(const EVec4 *)&g_786b90_c, *(const EVec2 *)&g_7952b0_c, 1);
}

// ETriggerSphere::Describe(char*, int) const
int ETriggerSphere::Describe(char *a0, int a1)
{
    int v5;

    return _snprintf((char *)a0, a1, "TS:%s", ((unsigned int)m_10 >> 5 & 0x7ffffff) ? (v5 = (K(0) << 2) + m_18, ((EScriptObject *)*(int *)v5)->GetName()) : 0);
}

// ETriggerSphere::Contains(EEntity*) const
bool ETriggerSphere::Contains(EEntity *entity)
{
    float v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    Func_004857d0((int)&v11, (int)entity);
    v28 = m_4c + v5;
    return ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v21, (int)this + 64))->Func_00422a10() < (float)(v28 * v28);
}

// ETriggerSphere::ProcessIntersection(ESweepHitQuery const&, bool)
void ETriggerSphere::ProcessIntersection(const ESweepHitQuery &sweepHitQuery, int a1)
{
    float v91;
    S12 v83;
    float v70;
    int v59;
    S24 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    unsigned char v5;

    if (!((unsigned int)m_10 >> 5 & 0x7ffffff)) {
        return;
    }
    v70 = *(float *)((int)&sweepHitQuery + 40);
    v59 = ((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v28, ((Unk *)((int)&sweepHitQuery + 24))->Func_00401e80((int)&v26, *(float *)((int)&sweepHitQuery + 36)));
    *(S12 *)&v21 = *(S12 *)v59;
    v11 = v70;
    v91 = m_4c + v11;
    v5 = ((Unk *)((Unk *)&v21)->Func_00401e20((int)&v39, (int)this + 64))->Func_00422a10() < (float)(v91 * v91) ? true : false;
    if (v5) {
        ((ETriggerWithContents *)this)->AddEntity(*(int *)&sweepHitQuery, 0);
        return;
    }
    ((ETriggerWithContents *)this)->RemoveEntity(*(int *)&sweepHitQuery, 0);
}

// ETriggerSphere::GetCollisionBoundingBox() const
int ETriggerSphere::GetCollisionBoundingBox(int a0)
{
    S16 v11;
    S60 v5;

    ((Unk *)a0)->Func_00413a90((int)this + 64);
    return a0;
}

// ETriggerSphere::Create(ESphere const&, EEntity*)
int ETriggerSphere::Create(const ESphere &sphere, EEntity *entity)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(80, 16);
    if (v11 != 0) {
        v26 = ((ETriggerSphere *)v11)->Construct(sphere, entity);
    } else {
        v26 = 0;
    }
    v5 = v26;
    v21 = *(int *)(v5 + 32);
    return v21;
}

void Func_00488100(int a0)
{
    int v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = v11;
    if (v5 != 0) {
        v21 = ((V0_ii *)v5)->Call(1);
        return;
    }
    v21 = 0;
}

// ETriggerMesh::ETriggerMesh(char const*, EMat4 const&)
int ETriggerMesh::Construct_00488140(const char *str, const EMat4 &mat4)
{
    ((ETriggerWithContents *)this)->Construct();
    m_0 = (int)&g_7054d4_c;
    Init((int)str, (int)&mat4);
    return (int)this;
}

int ETriggerMesh::Func_00488180(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETriggerMesh::ETriggerMesh(char const*, EEntity*)
int ETriggerMesh::Construct_004881b0(const char *str, EEntity *entity)
{
    int v11;
    int v5;

    ((ETriggerWithContents *)this)->Construct();
    m_0 = (int)&g_7054d4_c;
    m_4 = (int)entity;
    v5 = *(int *)(m_4 + 16);
    m_8 = *(int *)(v5 + 196);
    *(int *)(v5 + 196) = (int)this;
    v11 = *(int *)(m_4 + 16);
    Init((int)str, v11 + 16);
    return (int)this;
}

// ETriggerMesh::Init(char const*, EMat4 const&)
void ETriggerMesh::Init(const char *str, const EMat4 &mat4)
{
    int v5;

    if (g_783a30 == 0) {
        EMeshManager::Initialize();
    }
    v5 = g_783a30;
    m_34 = ((EMeshManager *)v5)->LoadMesh(str, (DATATYPE)4);
    if (m_34 == 0) {
        return;
    }
    if (*(int *)(*(int *)(m_34 + 24) + 128) == 0) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((EMeshManager *)g_783a30)->UnloadMesh((EMesh *)(m_34));
        m_34 = 0;
        return;
    }
    ((EMesh *)m_34)->SetRotation_00439c10(mat4);
    ((EMesh *)m_34)->SetPosition(*(const EVec3 *)((int)&mat4 + 48));
    m_1c = 4;
    ((ETriggerBase *)this)->SetCollisionManager((int)&g_782f80_c);
    ((ETriggerBase *)this)->SetSleeping(0);
}

// ETriggerMesh::~ETriggerMesh()
int ETriggerMesh::Destruct()
{
    S52 v5;

    m_0 = (int)&g_7054d4_c;
    if (m_34 != 0) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((EMeshManager *)g_783a30)->UnloadMesh((EMesh *)(m_34));
    }
    m_34 = -0x21524111;
    ((Unk *)((int)this + 40))->Func_0046dfe0();
    return ((ETriggerBase *)this)->Destruct();
}

// ETriggerMesh::SetPosition(EVec3 const&)
int ETriggerMesh::SetPosition(const EVec3 &vec3)
{
    int v5;

    ((EMesh *)m_34)->SetPosition(vec3);
    v5 = m_24;
    return ((ECollisionManager *)v5)->Update_0040c530((ETriggerBase *)this);
}

// ETriggerMesh::SetRotation(EMat4 const&)
int ETriggerMesh::SetRotation(const EMat4 &mat4)
{
    int v5;

    ((EMesh *)m_34)->SetRotation_00439c10(mat4);
    v5 = m_24;
    return ((ECollisionManager *)v5)->Update_0040c530((ETriggerBase *)this);
}

// ETriggerMesh::ParentMoved(EPhysics*)
int ETriggerMesh::ParentMoved(EPhysics *physics)
{
    int v11;
    int v5;

    v5 = (int)physics + 16;
    ((EMesh *)m_34)->SetPosition(*(const EVec3 *)(v5 + 48));
    ((EMesh *)m_34)->SetRotation_00439c10(*(const EMat4 *)v5);
    v11 = m_24;
    return ((ECollisionManager *)v11)->Update_0040c530((ETriggerBase *)this);
}

// ETriggerMesh::GetCollisionBoundingBox() const
int ETriggerMesh::GetCollisionBoundingBox(int a0)
{
    ((Unk *)m_34)->Func_0043a360(a0);
    return a0;
}

// ETriggerMesh::Contains(EEntity*) const
unsigned char ETriggerMesh::Contains(EEntity *entity)
{
    S24 v39;
    int v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    Func_004857d0((int)&v21, (int)entity);
    v28 = *(int *)((int)entity + 16);
    ((Unk *)&v21)->Func_00401dc0((int)&v5, ((Unk *)(v28 + 224))->Func_00401e80((int)&v26, -v11));
    return ((EMesh *)m_34)->CheckForContainment((int)&v5, 1);
}

// ETriggerMesh::ProcessIntersection(ESweepHitQuery const&, bool)
void ETriggerMesh::ProcessIntersection(const ESweepHitQuery &sweepHitQuery, int a1)
{
    S12 v144;
    int v140;
    S24 v106;
    S60 v102;
    S60 v96;
    int v85;
    S24 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S8 v94;
    unsigned char v93;
    S8 v92;
    float v91;
    S12 v83;
    S16 v70;
    S12 v59;
    unsigned char v45;
    float v39;
    float v28;
    float v26;
    S192 v21;
    int v11;
    S12 v5;

    ((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v59, ((Unk *)((int)&sweepHitQuery + 24))->Func_00401e80((int)&v113, *(float *)((int)&sweepHitQuery + 36)));
    v85 = *(int *)(*(int *)&sweepHitQuery + 16);
    ((Unk *)(v85 + 224))->Func_00401e80((int)&v5, -*(float *)((int)&sweepHitQuery + 40));
    v45 = ((EMesh *)m_34)->CheckForContainment(((Unk *)&v59)->Func_00401dc0((int)&v117, (int)&v5), 1);
    v93 = 0;
    v94.m[0] = (int)this + 40;
    v94.m[1] = 0;
    for (; Bool((int)((unsigned int)v94.m[1] < ((unsigned int)*(int *)v94.m[0] >> 5 & 0x7ffffff))); v94.m[1] = v94.m[1] + 1) {
        if (*(int *)((Iter<0, 8, 4> *)&v94)->At() == *(int *)&sweepHitQuery) {
            v93 = 1;
            break;
        }
    }
    if (v93 == v45) {
        return;
    }
    ((Unk *)&v21)->Func_004156d0(0);
    if (v45) {
        ((Unk *)&v21)->Func_0040da60(((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v157, (int)&v5), ((Unk *)&v59)->Func_00401dc0((int)&v153, (int)&v5));
    } else {
        ((Unk *)&v21)->Func_0040da60(((Unk *)&v59)->Func_00401dc0((int)&v19, (int)&v5), ((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v8, (int)&v5));
    }
    v140 = (int)&v70;
    *(float *)(v140 + 8) = 0.0f;
    *(float *)(v140 + 4) = 0.0f;
    *(float *)v140 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    if (((EMesh *)m_34)->CheckForCollision_new(*(ECollide *)&v21, (EHitResult *)&v92)) {
        *(S12 *)&v39 = *(S12 *)((Unk *)((Unk *)((int)&sweepHitQuery + 12))->Func_00401dc0((int)&v34, ((Unk *)((int)&sweepHitQuery + 24))->Func_00401e80((int)&v24, v91)))->Func_00401dc0((int)&v38, (int)&v5);
    } else {
        *(S12 *)&v39 = *(S12 *)((Unk *)&v59)->Func_00401dc0((int)&v43, (int)&v5);
    }
    if (v45) {
        ((ETriggerWithContents *)this)->AddEntity(*(int *)&sweepHitQuery, (int)&v39);
        return;
    }
    ((ETriggerWithContents *)this)->RemoveEntity(*(int *)&sweepHitQuery, (int)&v39);
}

// ETriggerMesh::Describe(char*, int) const
int ETriggerMesh::Describe(char *a0, int a1)
{
    int v11;
    int v5;

    v5 = *(int *)(m_34 + 24);
    v11 = *(int *)v5;
    return _snprintf((char *)a0, a1, "Mesh Trig %s", v11);
}

// ETriggerMesh::RequestRender() const
int ETriggerMesh::RequestRender()
{
    int v21;
    int v11;
    int v5;

    if (!(g_786bc4 & 1)) {
        g_786bc4 = g_786bc4 | 1;
        g_786bb4_f = 1.0f;
        g_786bb8_f = 1.0f;
        g_786bbc_f = 1.0f;
        g_786bc0_f = 0.3f;
    }
    if (!(g_786bc4 & 2)) {
        g_786bc4 = g_786bc4 | 2;
        g_786ba4_f = 1.0f;
        g_786ba8_f = 1.0f;
        g_786bac_f = 1.0f;
        g_786bb0_f = 1.0f;
    }
    v5 = 1;
    v11 = ((EMesh *)m_34)->GetInclusiveTrans();
    v21 = *(int *)(*(int *)(m_34 + 24) + 128);
    ((ECollisionTree *)v21)->RequestRender(v11, 0, (int)&g_786bb4_f, 0);
    ((ECollisionTree *)v21)->RequestRender(v11, 3, (int)&g_786ba4_f, 0);
    return ((ETriggerBase *)this)->RequestRenderListenerNames("Mesh Trig", v11 + 48);
}

int Class_00407c90::Func_004888e0()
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

void Class_00488940::Func_00488940(int a0)
{
    unsigned short v11;
    int v5;

    v11 = a0 & 0x7fff;
    v5 = m_8 + v11 * 8;
    *(unsigned short *)(v5 + 4) = (m_e & 0x7fff) << 1 | 1;
    m_e = v11;
    m_c--;
}

bool Class_004889a0::Func_004889a0(int a0)
{
    unsigned short v21;
    int v11;
    unsigned short v5;

    if (K(0)) {
        return true;
    }
    v21 = a0 & 0x7fff;
    v5 = (unsigned int)a0 >> 16 & 0x7fff;
    if ((unsigned int)v21 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return false;
    }
    v11 = m_8 + v21 * 8;
    if ((*(unsigned short *)(v11 + 4) & 1)) {
        return false;
    }
    if ((unsigned short)(*(unsigned short *)(v11 + 4) >> 1 & 0x7fff) != v5) {
        return false;
    }
    return true;
}

int Class_00488a30::Func_00488a30()
{
    while (K(1)) {
        m_4 = m_4 + 1;
        if ((unsigned int)m_4 >= ((unsigned int)*(int *)m_0 >> 5 & 0x7ffffff)) {
            m_4 = (unsigned int)*(int *)m_0 >> 5 & 0x7ffffff;
            break;
        }
        if (!(*(unsigned short *)(*(int *)(m_0 + 8) + m_4 * 8 + 4) & 1)) {
            break;
        }
    }
    return (int)this;
}

int Class_00488ab0::Func_00488ab0()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (K(1)) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

int Class_00407c90::Func_00488b10(int a0, int a1)
{
    S56 v11;
    int v5;

    if (K(1)) {
        v5 = a0;
        for (; v5 < a0 + a1; v5 = v5 + 1) {
        }
    }
    return Func_0040ac00(4, a0, a1);
}

int Func_00488b60(int a0, int a1, int a2)
{
    S44 v5;

    return ((Unk *)a1)->Func_00488b80(a2);
}

int Class_00407c90::Func_00488b80(int a0)
{
    S32 v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_e == 0x7fff) {
        if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= ((unsigned int)m_4 >> 1 & 0x7fffffff) && K(0)) {
            return 0;
        } else {
            if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= 0x7fff) {
                return 0;
            }
        }
        v21 = Func_00408bc0(8, 1, 0);
    } else {
        v21 = m_e;
        m_e = *(unsigned short *)(m_8 + v21 * 8 + 4) >> 1 & 0x7fff;
    }
    v11 = m_8 + v21 * 8;
    v5 = m_10;
    m_10++;
    *(unsigned short *)(v11 + 4) = (v5 & 0x7fff) << 1;
    m_c++;
    *(int *)a0 = (v5 & 0x7fff) << 16 | v21 & 0x7fff;
    return v11;
}
