// First pass, Trigger.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_705384_c;
extern char g_7053cc_c;
extern char g_70541c_c;
extern char g_705480_c;
extern char g_7054d4_c;
extern char g_782f80_c;
extern char g_786b90_c;
extern char g_786bc8_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern float g_786ba4_f;
extern float g_786ba8_f;
extern float g_786bac_f;
extern float g_786bb0_f;
extern float g_786bb4_f;
extern float g_786bb8_f;
extern float g_786bbc_f;
extern float g_786bc0_f;
extern int g_783a30;
extern int g_786ba0;
extern int g_786bc4;
extern int g_786bd0;
extern int g_78bc1c;
extern int g_78bc20;

struct D_004865b0 {
    ~D_004865b0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040ac00(int, int, int);
    int Func_004136d0(int, int);
    int Func_00413970();
    int Func_00413a90(int);
    int Func_00418b70(int, float);
    int Func_00418cb0(int, int);
    float Func_00422a10();
    int Func_00433e50(int, int);
    int Func_00437bd0();
    int Func_0043a360(int);
    int Func_004458e0(int, int);
    int Func_0046df00(int, int);
    int Func_0046dfe0();
    int Func_00485630(int);
    void Func_00485c50(int);
    int Func_00485c70();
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
    int Func_006927c0(int);
    int Func_0069a980(int, int);
};

int Func_004857d0(int, int);
void Func_00488100(int);
int Func_00488b60(int, int, int);
int Func_005cfee0(int, int, int, int, int, int, int);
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

class ECollisionManager : public Unk {
public:
    int Register_0040c0c0(ETriggerBase *);
    int Unregister_0040c180(ETriggerBase *, int);
    int Update_0040c530(ETriggerBase *);
};

class ECollisionTree : public Unk {
public:
    bool RequestRender(const EMat4 &, COLLISIONPOLYSTYLE, const EVec4 &, const EMesh *);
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
    unsigned char CheckForContainment(int, int);
    int GetInclusiveTrans();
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

class EScriptObject : public Unk {
public:
    int GetName();
};

class ETriggerBase : public Unk {
public:
    static int Get(unsigned int a0);
    int Construct();
    void Reset();
    void NotifyMoved(const EBox3 &box3);
    int Func_00485630(int a0);
    int Destruct();
    void Init(const ETriggerBase &triggerBase);
    int Describe(char *a0, int a1);
    void SetCollisionManager(ECollisionManager *collisionManager);
    void SetSleeping(bool a0);
    int Init(int);
    int RequestRenderListenerNames(const char *, const EVec3 &);
    int SetCollisionManager(int);
    int SetSleeping(int);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    char pad10[0xc];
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
    void SetName(const char *str);
    int GetOwnerName();
    int GetCollisionBoundingBox(int a0);
    int Func_00486e20(int a0);
    int SetBox(const EBox3 &box3);

    int m_0;
    char pad4[0x18];
    int m_1c;
    char pad20[0x4];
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
    void Reset();
    int SendOneEnterExit(EScriptObject *scriptObject, const char *str, EEntity *entity);
    int AddEntity(EEntity *, EVec3 *);
    int RemoveEntity(EEntity *, EVec3 *);

    int m_0;
    char pad4[0x1c];
    int m_20;
    char pad24[0x4];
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

// ETriggerBase::Describe(char*, int) const
int ETriggerBase::Describe(char *a0, int a1)
{
    return _snprintf((char *)a0, a1, "generic trigger");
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
    RemoveEntity((EEntity *)a0, 0);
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

// ETriggerWithContents::Reset()
void ETriggerWithContents::Reset()
{
    while (((unsigned int)m_28 >> 5 & 0x7ffffff)) {
        RemoveEntity((EEntity *)(*(int *)(m_30 + (K(0) << 2))), 0);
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
        ((ETriggerWithContents *)this)->AddEntity((EEntity *)(*(int *)&sweepHitQuery), 0);
        return;
    }
    ((ETriggerWithContents *)this)->RemoveEntity((EEntity *)(*(int *)&sweepHitQuery), 0);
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
    ((ECollisionTree *)v21)->RequestRender(*(const EMat4 *)v11, (COLLISIONPOLYSTYLE)0, *(const EVec4 *)&g_786bb4_f, 0);
    ((ECollisionTree *)v21)->RequestRender(*(const EMat4 *)v11, (COLLISIONPOLYSTYLE)3, *(const EVec4 *)&g_786ba4_f, 0);
    return ((ETriggerBase *)this)->RequestRenderListenerNames("Mesh Trig", *(const EVec3 *)(v11 + 48));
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
