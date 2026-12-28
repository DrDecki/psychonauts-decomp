// First pass, Physics.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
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

__declspec(align(16)) struct A48 { int m[12]; };
__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A224 { int m[56]; };

// globals, named after their address
extern char g_704cc8_c;
extern char g_782fb4_c;
extern char g_786acc_c;
extern char g_786ad8_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_7037ac_f;
extern float g_703df0_f;
extern float g_704cbc_f;
extern float g_704d9c_f;
extern float g_77eb50_f_a[];
extern int g_77ecfc;
extern int g_77ed00;
extern int g_77ed20;
extern int g_786ac0;
extern int g_786ad4;
extern int g_786ae0;
extern int g_78bc10;
extern int g_78bc14;
extern int g_78bc20;
extern int g_78bc28;
extern int g_795868;

struct D_0040f060 {
    ~D_0040f060();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V7_if {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call(float);
};
struct V8_iif {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(int, float);
};
struct V9_biii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual bool Call(int, int, int);
};
struct V10_if {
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
    virtual int Call(float);
};
struct V10_iiiiii {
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
    virtual int Call(int, int, int, int, int);
};
struct V11_ii {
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
    virtual int Call(int);
};
struct V12_ii {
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
    virtual int Call(int);
};
struct V13_iiii {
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
    virtual int Call(int, int, int);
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
    int Func_0040ac00(int, int, int);
    int Func_0040da60(int, int);
    int Func_0040e580(int);
    int Func_00411070(int);
    int Func_00412210();
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    float Func_004134e0();
    float Func_00413570();
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_0042e790(int);
    int Func_00433b50(int, int);
    int Func_00466560(int);
    int Func_00466750();
    void Func_00466d50();
    void Func_00466d80();
    int Func_00466db0();
    int Func_00466f10();
    int Func_00467090(int, int, int, int);
    int Func_00467520(int, int);
    int Func_00467ef0();
    int Func_00469050(int);
    int Func_00469110();
    int Func_0046a200(int, int);
    int Func_0046a320();
    int Func_0046a730();
    int Func_0046b410();
    int Func_0046bb80();
    int Func_0046c670(int, int, int);
    int Func_0046cbb0(int);
    int Func_0046dac0(int, int);
    void Func_0046dac0(int, unsigned char);
    int Func_0046dc60();
    int Func_0046dcc0();
    void Func_0046dd20(int, int, int);
    void Func_0046ddb0(int);
    int Func_0046de70(int);
    void Func_0046de70(unsigned char);
    int Func_0046f860(int);
};

int Func_0040edd0(int);
int Func_0040edf0(int, int);
int Func_004135c0(int, float, int);
bool Func_00469b90(int, int, float);
int Func_0046c590(int, int, int, float);
void Func_0046d1e0(int, int, int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, double, double, double);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005cfee0(int, int, int, int, const char *, double, double, double);
int Func_005cfee0(int, int, int, int, int);
float GetPhysicsConstant(PHYSICS_CONSTANT);
void SetPhysicsConstant(PHYSICS_CONSTANT, float);
unsigned char _TmpCollideWithMesh(EMesh *, ECollide &);

class AttachInfo : public Unk {
public:
    int Construct(EPhysics *, const EMat4 &, const char *);
};

class Class_00407c90 : public Unk {
public:
    void Func_0046dac0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004119a0 : public Unk {
public:
    int Func_00469050(int a0);

    char pad0[0xc0];
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    char padc3[0xd];
    unsigned char m_d0;
    unsigned char m_d1;
    unsigned char m_d2;
};

class Class_00433e50 : public Unk {
public:
    void Func_0046ddb0(int a0);

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
};

class Class_00466120 : public Unk {
public:
    int Func_00467090(int a0, int a1, int a2, int a3);
    int Func_0046a320();
    void Func_0046de70(unsigned char a0);

    char pad0[0x8c];
    int m_8c;
    int m_90;
};

class Class_00466d50 : public Unk {
public:
    void Func_00466d50();
};

class Class_00466d80 : public Unk {
public:
    void Func_00466d80();
};

class Class_0046a200 : public Unk {
public:
    int Func_0046a200(int a0, int a1);

    char pad0[0x110];
    int m_110;
};

class Class_0046c670 : public Unk {
public:
    int Func_0046c670(int a0, int a1, int a2);

    char pad0[0x50];
    int m_50;
    int m_54;
};

class Class_0046cbb0 : public Unk {
public:
    int Func_0046cbb0(int a0);

    char pad0[0x2c];
    float m_2c;
    float m_30;
    char pad34[0x4];
    int m_38;
};

class Class_0046dc60 : public Unk {
public:
    int Func_0046dc60();

    int m_0;
    int m_4;
};

class Class_0046dcc0 : public Unk {
public:
    int Func_0046dcc0();

    int m_0;
    int m_4;
};

class Class_0046dd20 : public Unk {
public:
    void Func_0046dd20(int a0, int a1, int a2);

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
};

class ECollide : public Unk {
public:
    int Construct(EEntity *);
    int GetNavPoly(unsigned int &, unsigned int &);
    int InitFor(EEntity *, const EMat4 *);
};

class ECollisionManager : public Unk {
public:
    unsigned char CheckCollision(ECollide &);
    int Collide_OneSphere_Entities(ECollide &);
    int RefreshTriggersFor(int, int);
    int Register_0040bf90(EEntity *);
    int Unregister_0040c060(EEntity *);
    int Update_0040c410(EEntity *);
};

class EMesh : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
    bool HasCollision();
};

class ENavMesh : public Unk {
public:
    int NavPolyGroup(int, int);
};

class EPhysics : public Unk {
public:
    int Construct(EEntity *entity);
    int Func_00466560(int a0);
    void InitFrom(EPhysics *physics);
    void Destruct();
    void OwnerDeleted();
    void SetBase(EPhysics *physics, bool a1);
    int GetTriCache(bool a0);
    void CleanupReferences();
    void onDomainChange(EDomain *domain, EDomain *domain2);
    void onDomainSleep(bool a0);
    int GetOwnerME();
    void DetachAllChildren();
    void AttachToParent(EPhysics *physics, const EMat4 *mat4, const char *str);
    void DetachFromParent();
    int ApplyAnimTranslation(const EVec3 &vec3, ESkelAnim *skelAnim);
    void MoveToPosition(const EVec3 &vec3, bool a1);
    void Shutdown();
    int AddEffectiveAnimationVelocity();
    void SendMessage_BiDir_004673d0(EEntity *entity, const char *str, const EVec3 *vec3);
    void SendMessage_BiDir_00467400(EEntity *entity, const char *str, const char *str2, const EVec3 *vec3);
    bool IsAttachedToJoint();
    void ProcessFrame(float a0);
    static int StaticPostProcess();
    void RegisterPostprocess();
    void Begin(float a0);
    int Move(EMat4 &mat4, float a1);
    int Move_GenericAir(EMat4 &mat4, float a1);
    void SaveRelAnimVel(const EVec3 &vec3);
    int Move_Animation(EMat4 &mat4, float a1, bool a2, bool a3);
    int Move_External(EMat4 &mat4, int a1);
    int Move_GenericGround(EMat4 &mat4, float a1);
    void Collide(const EMat4 &mat4, EMat4 &mat4_2, bool a2);
    void End(int a0);
    void End_ProcessTouch();
    void SendCollideNotification(int a0, int a1);
    static void ProcessTouch_004695b0(const ECollide &collide);
    static void ProcessTouch_004696b0(const EHitResult &hitResult, EEntity *entity);
    void InsertTouch(EEntity *entity, const EVec3 &vec3);
    unsigned char Collide_TryStairStep(int a0, const EVec3 &vec3, const EVec3 &vec3_2);
    float GetMinY();
    void Collide_UnsetFlags();
    bool Collide_FindGround(bool a0, int a1, int a2);
    void SetupDefaultCollision();
    bool SafeSetNumCollideSpheres(int a0);
    int SetCollision(const ESphere *sphere, int a1);
    void SetCollisionType(EPrimitiveType a0);
    int GetCollisionType();
    void SetFlag(EPhysicsFlag a0, bool a1);
    void _UnsetFlag(EPhysicsFlag a0);
    void _SetFlag(EPhysicsFlag a0);
    void UpdateCollision();
    void _ComputeWalkability(int a0, int a1, const EVec3 &vec3);
    bool FindSafePosition(int a0, const EVec3 &vec3, unsigned short a2, bool a3, const EMat4 *mat4);
    bool SafeSetAbsPosition(const EVec3 &vec3, unsigned short a1, bool a2);
    unsigned char PointCheck_0046cae0(const EMat4 &mat4, int a1, int a2);
    unsigned char PointCheck_0046cc40(EMesh *mesh, const EMat4 &mat4, int a2);
    void handleGroundCollide(int a0);
    static void DebugCheckCollision(int a0, int a1, int a2);
    static void StaticCleanupReferences();
    bool CanPush(EPhysics *physics);
    int onPushed(EPhysics *physics, const EVec3 &vec3, float a2);
    int GetUltimateGravityDir();
    void SetMass(float a0);
    int Collide(int, int, int);
    bool CollideWithSlide(int, int, int);
    bool FindSafePosition(int, int, int, int, int);
    int InsertTouch(int, int);
    int Move_Animation(int, float, int, int);
    int Move_External(EMat4 &, float);
    unsigned char PointCheck_0046cae0(const EMat4 &, EVec3 *, float *);
    bool SafeSetAbsPosition(int, int, int);
    int SaveRelAnimVel(int);
    int SendMessage_BiDir_00467400(int, int, int, int);
    unsigned char SetAbsPosition(int, int);
    unsigned char SetAbsTrans(const EMat4 &, unsigned int);
    int SetBase(int, int);
    int SetFlag(int, int);
    int SetRelPosition(int, int);
    unsigned char SetRelTrans(int, int, int);
    int _SetFlag(int);
    int _UnsetFlag(int);
    void Part_004693d0_1(float a100, float a101, float a102, int a103);
    void Part_004693d0_2(int &a100, int a101, unsigned char a200);
    void Part_0046c760_1(int &a100, S12 a200);

    int m_0;
    char pad4[0x4c];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    char pad68[0x24];
    int m_8c;
    int m_90;
    char pad94[0x8];
    int m_9c;
    int m_a0;
    int m_a4;
    char pada8[0x8];
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    char padc8[0x1c];
    float m_e4;
    char pade8[0x10];
    int m_f8;
    int m_fc;
    float m_100;
    float m_104;
    unsigned short m_108;
    unsigned char m_10a;
    char pad10b[0x1];
    float m_10c;
    int m_110;
    float m_114;
    char pad118[0x18];
    float m_130;
    char pad134[0x3c];
    int m_170;
};

class EPhysicsFactory : public Unk {
public:
    static int CreatePhysics(EEntity *entity);
    static int CreatePlayerPhysics(EEntity *entity);
};

class EPlayerPhysicsInt : public Unk {
public:
    int Construct(EEntity *);
};

class ETriCache : public Unk {
public:
    int AutoTune();
    int Construct(float, unsigned int, const char *, ECollisionManager *);
    int Destruct();
    int onDomainChange(EDomain *, EDomain *);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

// GetPhysicsConstant(PHYSICS_CONSTANT)
float GetPhysicsConstant(PHYSICS_CONSTANT a0)
{
    return g_77eb50_f_a[(int)a0];
}

// SetPhysicsConstant(PHYSICS_CONSTANT, float)
void SetPhysicsConstant(PHYSICS_CONSTANT a0, float a1)
{
    g_77eb50_f_a[(int)a0] = a1;
}

// EPhysicsFactory::CreatePhysics(EEntity*)
int EPhysicsFactory::CreatePhysics(EEntity *entity)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x180, 16);
    if (v5 != 0) {
        v11 = ((EPhysics *)v5)->Construct(entity);
    } else {
        v11 = 0;
    }
    return v11;
}

// EPhysicsFactory::CreatePlayerPhysics(EEntity*)
int EPhysicsFactory::CreatePlayerPhysics(EEntity *entity)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(0x1e0, 16);
    if (v5 != 0) {
        v11 = ((EPlayerPhysicsInt *)v5)->Construct(entity);
    } else {
        v11 = 0;
    }
    return v11;
}

// EPhysics::EPhysics(EEntity*)
int EPhysics::Construct(EEntity *entity)
{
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
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_704cc8_c;
    memcpy((void *)((int)this + 16), (void *)&g_7933e0_c, 64);
    m_50 = (int)entity;
    m_54 = 0;
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    v11 = (int)this + 104;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 116;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 128;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    v28 = (int)this + 148;
    memset(&*(S8 *)v28, 0, 8);
    m_9c = 0;
    m_a0 = 0;
    m_a4 = m_a4 & -4;
    m_a4 = m_a4 & -5;
    m_a4 = m_a4 & -9;
    m_a4 = m_a4 & -17;
    m_a4 = m_a4 & -225;
    m_a4 = m_a4 & -0xff01;
    m_b0 = 0;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
    m_c4 = 0;
    v39 = (int)this + 200;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 1.0f;
    v45 = (int)this + 212;
    *(float *)v45 = -1.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    v59 = (int)this + 224;
    *(float *)v59 = 0.0f;
    *(float *)(v59 + 4) = 1.0f;
    *(float *)(v59 + 8) = 0.0f;
    v70 = (int)this + 236;
    *(float *)v70 = 0.0f;
    *(float *)(v70 + 4) = 1.0f;
    *(float *)(v70 + 8) = 0.0f;
    m_f8 = 0;
    m_fc = 0;
    m_100 = 0.0f;
    m_104 = 1.0f;
    m_108 = 0;
    m_10a = 0;
    m_10c = 0.0f;
    m_110 = 0;
    m_114 = 45.0f;
    v83 = (int)this + 0x118;
    *(float *)v83 = 0.0f;
    *(float *)(v83 + 4) = 1.0f;
    *(float *)(v83 + 8) = 0.0f;
    v91 = (int)this + 0x124;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 1.0f;
    *(float *)(v91 + 8) = 0.0f;
    m_130 = g_703df0_f;
    v92 = (int)this + 0x134;
    *(float *)(v92 + 8) = 0.0f;
    *(float *)(v92 + 4) = 0.0f;
    *(float *)v92 = 0.0f;
    v94 = 3;
    v93 = (int)this + 0x140;
    while ((v94 = v94 - 1) >= 0) {
        *(float *)(v93 + 8) = 0.0f;
        *(float *)(v93 + 4) = 0.0f;
        *(float *)v93 = 0.0f;
        v93 = v93 + 16;
    }
    m_170 = 0;
    Func_0046de70(1);
    if (m_50 != 0) {
        v113 = *(int *)(m_50 + 16);
        if (v113 != 0) {
            v117 = *(int *)(m_50 + 16);
            ((EPhysics *)v117)->SetFlag(8, 0);
        }
    }
    v5 = 0;
    for (; (unsigned int)v5 < 2; v5 = v5 + 1) {
        ((int *)((int)this + 168))[v5] = 0;
    }
    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        v153 = (int)this + (v5 << 4) + 0x140;
        *(float *)v153 = 0.0f;
        *(float *)(v153 + 4) = 0.0f;
        *(float *)(v153 + 8) = 0.0f;
        *(float *)((int)this + (v5 << 4) + 0x14c) = 0.0f;
    }
    Func_0046b410();  // EPhysics::SetupDefaultCollision()
    return (int)this;
}

int EPhysics::Func_00466560(int a0)
{
    Func_00466750();  // EPhysics::~EPhysics()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPhysics::InitFrom(EPhysics*)
void EPhysics::InitFrom(EPhysics *physics)
{
    int v5;

    m_58 = *(int *)((int)physics + 88);
    SetAbsTrans(*(const EMat4 *)((int)physics + 16), 11);
    *(S12 *)((int)this + 236) = *(S12 *)((int)physics + 236);
    m_f8 = *(int *)((int)physics + 248);
    *(int *)((int)physics + 248) = 0;
    m_130 = *(float *)((int)physics + 0x130);
    m_9c = *(int *)((int)physics + 156);
    if (*(int *)((int)physics + 184) != 0) {
        m_b8 = *(int *)((int)physics + 184);
        *(int *)((int)physics + 184) = 0;
        if (m_b8 != 0) {
            SetFlag(0x400000, 1);
        }
    }
    v5 = *(int *)((int)physics + 192);
    for (; v5 != 0; v5 = *(int *)(v5 + 188)) {
        *(int *)(*(int *)(v5 + 184) + 64) = (int)this;
    }
    m_c0 = *(int *)((int)physics + 192);
    *(int *)((int)physics + 192) = 0;
    SetBase(*(int *)((int)physics + 92), 1);
    if (*(int *)((int)physics + 92) != 0) {
        ((EPhysics *)physics)->SetBase(0, 0);
    }
    while (*(int *)((int)physics + 100) != 0) {
        ((EPhysics *)*(int *)((int)physics + 100))->SetBase((int)this, 0);
    }
    m_10a = *(unsigned char *)((int)physics + 0x10a);
    m_108 = *(unsigned short *)((int)physics + 0x108);
    ((Bits32<5, 3> *)&m_a4)->v = (unsigned int)*(int *)((int)physics + 164) >> 5 & 7;
}

// EPhysics::~EPhysics()
void EPhysics::Destruct()
{
    m_0 = (int)&g_704cc8_c;
    SetFlag(8, 0);
    if (m_f8 != 0) {
        delete (D_0040f060 *)m_f8;
    }
}

// EPhysics::OwnerDeleted()
void EPhysics::OwnerDeleted()
{
    int v5;

    Func_00466db0();  // EPhysics::DetachAllChildren()
    Func_00466f10();  // EPhysics::DetachFromParent()
    while (m_64 != 0) {
        ((EPhysics *)m_64)->SetBase(0, 0);
    }
    SetBase(0, 0);
    v5 = m_c4;
    for (; v5 != 0; v5 = *(int *)(v5 + 8)) {
        *(int *)(v5 + 4) = 0;
    }
    m_c4 = 0;
}

// EPhysics::SetBase(EPhysics*, bool)
void EPhysics::SetBase(EPhysics *physics, bool a1)
{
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

    if ((int)physics == m_5c) {
        return;
    }
    if (physics != 0) {
        v39 = *(int *)((int)physics + 80);
        if (v39 != 0) {
            v21 = *(int *)((int)physics + 80);
            if (Bool((int)((*(int *)(v21 + 4) & 4) != 0)) || (((unsigned int)m_a4 >> 4 & 1) && Bool((int)((*(int *)(v21 + 4) & 8) != 0)))) {
                return;
            }
        }
    }
    v26 = (int)physics;
    for (; v26 != 0; v26 = *(int *)(v26 + 92)) {
        if (v26 == (int)this) {
            v45 = m_50;
            v59 = *(int *)((int)physics + 80);
            return;
        }
    }
    v11 = 0;
    v5 = 0;
    if (m_5c != 0) {
        v11 = *(int *)(m_5c + 80);
        v70 = *(int *)(g_78bc20 + 0x8188);
        if (v11 != v70) {
            v28 = m_5c + 100;
            for (; *(int *)v28 != 0; v28 = *(int *)v28 + 96) {
                if (*(int *)v28 == (int)this) {
                    break;
                }
            }
            *(int *)v28 = m_60;
            m_60 = 0;
            v83 = m_50;
            ((V12_ii *)v11)->Call(v83);
        }
        m_5c = 0;
    }
    if (physics != 0) {
        v5 = *(int *)((int)physics + 80);
        m_5c = (int)physics;
        v91 = *(int *)(g_78bc20 + 0x8188);
        if (v5 != v91) {
            m_60 = *(int *)(m_5c + 100);
            *(int *)(m_5c + 100) = (int)this;
            v92 = m_50;
            ((V11_ii *)v5)->Call(v92);
        }
    }
    ((V13_iiii *)(int)Enum(m_50))->Call(v11, v5, a1);
}

// EPhysics::GetTriCache(bool)
int EPhysics::GetTriCache(bool a0)
{
    int v21;
    int v11;
    int v5;

    if (a0 && m_f8 == 0) {
        v5 = (int)_aligned_malloc(208, 16);
        m_f8 = v5 != 0 ? (v11 = m_50, v21 = *(int *)(v11 + 52), ((ETriCache *)v5)->Construct(3e+02f, 0x400, "player", (ECollisionManager *)(*(int *)v21))) : 0;
    }
    return m_f8;
}

// EPhysics::CleanupReferences()
void EPhysics::CleanupReferences()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; (unsigned int)v11 < (m_a4 & 3); v11 = v11 + 1) {
        if (Bool((int)((*(int *)(((int *)((int)this + 168))[v11] + 100) & 3) != 0))) {
            ((int *)((int)this + 168))[v11] = 0;
            v5 = v5 + 1;
        }
    }
    if (v5 != 0) {
        v21 = 0;
        v26 = 0;
        for (; (unsigned int)v21 < (m_a4 & 3); v21 = v21 + 1) {
            if (((int *)((int)this + 168))[v21] != 0) {
                *(Sz<4> *)&((int *)((int)this + 168))[v26] = *(Sz<4> *)&((int *)((int)this + 168))[v21];
                v26 = v26 + 1;
            }
        }
        ((Bits32<0, 2> *)&m_a4)->v = (m_a4 & 3) - v5;
    }
    if (m_fc != 0 && Bool((int)((*(int *)(m_fc + 100) & 3) != 0))) {
        m_fc = 0;
    }
    if (m_a0 != 0 && Bool((int)((*(int *)(m_a0 + 100) & 3) != 0))) {
        m_a0 = 0;
    }
}

// EPhysics::onDomainChange(EDomain*, EDomain*)
void EPhysics::onDomainChange(EDomain *domain, EDomain *domain2)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (domain != 0) {
        v5 = m_50;
        ((ECollisionManager *)*(int *)domain)->Unregister_0040c060((EEntity *)v5);
    }
    m_58 = (int)&g_782fb4_c;
    if (domain2 != 0) {
        v11 = m_50;
        v21 = *(int *)(v11 + 52);
        m_58 = *(int *)v21;
        v26 = m_50;
        ((ECollisionManager *)m_58)->Register_0040bf90((EEntity *)v26);
    }
    if (m_f8 != 0) {
        ((ETriCache *)m_f8)->onDomainChange(domain, domain2);
    }
}

// EPhysics::onDomainSleep(bool)
void EPhysics::onDomainSleep(bool a0)
{
    if (!a0) {
        Func_0046bb80();  // EPhysics::UpdateCollision()
    }
}

// EPhysics::GetOwnerME() const
int EPhysics::GetOwnerME()
{
    if (((V4_b *)m_50)->Call()) {
        return m_50;
    } else {
        return 0;
    }
}

void Class_00466d50::Func_00466d50()
{
    int v5;

    v5 = (int)this + 116;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

void Class_00466d80::Func_00466d80()
{
    int v5;

    v5 = (int)this + 128;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

// EPhysics::DetachAllChildren()
void EPhysics::DetachAllChildren()
{
    while (m_c0 != 0) {
        ((Unk *)m_c0)->Func_00466f10();  // EPhysics::DetachFromParent()
    }
}

// EPhysics::AttachToParent(EPhysics*, EMat4 const*, char const*)
void EPhysics::AttachToParent(EPhysics *physics, const EMat4 *mat4, const char *str)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_b8 != 0 ? *(int *)(m_b8 + 64) : 0;
    if (v5 != 0) {
        if (v5 != (int)physics) {
            v21 = m_50;
            v26 = *(int *)(v5 + 80);
            v28 = *(int *)((int)physics + 80);
        }
        return;
    }
    v39 = *(int *)((int)physics + 80);
    v45 = m_50;
    *(int *)(v45 + 24) = v39;
    v11 = (int)_aligned_malloc(80, 16);
    m_b8 = v11 != 0 ? ((AttachInfo *)v11)->Construct(physics, *(const EMat4 *)((int)this + 16), str) : 0;
    m_bc = *(int *)((int)physics + 192);
    *(int *)((m_b8 != 0 ? *(int *)(m_b8 + 64) : 0) + 192) = (int)this;
    SetFlag(0x400000, 1);
    if (mat4 != 0) {
        SetRelTrans((int)mat4, 11, 0);
    }
}

// EPhysics::DetachFromParent()
void EPhysics::DetachFromParent()
{
    int v70;
    int v59;
    S12 v45;
    int v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    if (m_b8 == 0) {
        return;
    }
    v21 = m_b8 != 0 ? *(int *)(m_b8 + 64) : 0;
    *(S12 *)&v28 = *(S12 *)(v21 + 116);
    *(S12 *)&v26 = *(S12 *)(v21 + 104);
    ((Unk *)&v26)->Func_00401dc0((int)&v11, (int)&v28);
    *(S12 *)((int)this + 104) = *(S12 *)&v11;
    v59 = (int)this + 128;
    *(float *)v59 = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)(v59 + 8) = 0.0f;
    v5 = (m_b8 != 0 ? *(int *)(m_b8 + 64) : 0) + 192;
    for (; *(int *)v5 != 0; v5 = *(int *)v5 + 188) {
        if (*(int *)v5 == (int)this) {
            break;
        }
    }
    *(int *)v5 = m_bc;
    m_bc = 0;
    v39 = m_b8;
    _aligned_free((void *)v39);
    m_b8 = 0;
    SetFlag(0x400000, 0);
    v70 = m_50;
    *(int *)(v70 + 24) = 0;
}

int Class_00466120::Func_00467090(int a0, int a1, int a2, int a3)
{
    S16 v59;
    float v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    A64 v11;
    int v5;

    v5 = ((EPhysics *)this)->GetOwnerME();
    memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
    if (v5 != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(v5 + 0x10c))->v) {
        v21 = -*(float *)a2;
        v26 = -*(float *)(a2 + 4);
        *(float *)((int)&v28 + 12) = -*(float *)(a2 + 8);
        (*(float *)&v28) = v21;
        *(float *)((int)&v28 + 4) = v26;
        *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
        ((Unk *)&v11)->Func_0046dd20((int)&v28, a3, a1);
    } else {
        v39 = -*(float *)a1;
        v45 = -*(float *)(a1 + 4);
        *(float *)((int)&v59 + 12) = -*(float *)(a1 + 8);
        (*(float *)&v59) = v39;
        *(float *)((int)&v59 + 4) = v45;
        *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
        ((Unk *)&v11)->Func_0046dd20(a2, a3, (int)&v59);
    }
    memcpy((void *)a0, (void *)&v11, 64);
    return a0;
}

// EPhysics::ApplyAnimTranslation(EVec3 const&, ESkelAnim*)
int EPhysics::ApplyAnimTranslation(const EVec3 &vec3, ESkelAnim *skelAnim)
{
    S12 v21;
    int v11;
    A64 v5;

    if (((Bits8<7, 1> *)&*(unsigned char *)((int)skelAnim + 72))->v && !((Bits8<0, 1> *)&*(unsigned char *)((int)skelAnim + 72))->v) {
        if (Bool((unsigned char)((float)*(int *)((int)skelAnim + 64) <= *(float *)((int)skelAnim + 8) ? 1 : 0))) {
            m_a4 = m_a4 | 8;
            *(unsigned char *)((int)skelAnim + 72) = ((Bits8<0, 7> *)&*(unsigned char *)((int)skelAnim + 72))->v;
        }
    }
    if (m_b8 != 0) {
        v11 = ((Unk *)m_b8)->Func_0046f860((int)&v5);
        ((Unk *)v11)->Func_004137f0((int)&v21, (int)&vec3);
        return ((Unk *)((int)this + 128))->Func_004130b0((int)&v21);
    }
    return ((Unk *)((int)this + 128))->Func_004130b0((int)&vec3);
}

// EPhysics::MoveToPosition(EVec3 const&, bool)
void EPhysics::MoveToPosition(const EVec3 &vec3, bool a1)
{
    if (Bool((int)((K(4) & m_54) != 0))) {
        if (a1) {
            SetAbsPosition((int)&vec3, 1);
        }
        return;
    }
    *(S12 *)((int)this + 0x134) = *(S12 *)&vec3;
    SetFlag(0x20000, 1);
    if (a1) {
        SetFlag(0x40000, 1);
    }
}

// EPhysics::Shutdown()
void EPhysics::Shutdown()
{
    m_a0 = 0;
    Func_00466f10();  // EPhysics::DetachFromParent()
    Func_00466db0();  // EPhysics::DetachAllChildren()
}

// EPhysics::AddEffectiveAnimationVelocity()
int EPhysics::AddEffectiveAnimationVelocity()
{
    S12 v21;
    S12 v11;
    float v5;

    v5 = ((EVec3 *)((int)this + 116))->Dot(*(const EVec3 *)((int)this + 224));
    if (v5 > 3e+02f) {
        ((Unk *)((int)this + 116))->Func_004130b0(((Unk *)((int)this + 224))->Func_00401e80((int)&v11, (float)(3e+02f - v5)));
    }
    return ((Unk *)((int)this + 104))->Func_004130b0((int)this + 116);
}

// EPhysics::SendMessage_BiDir(EEntity*, char const*, EVec3 const*)
void EPhysics::SendMessage_BiDir_004673d0(EEntity *entity, const char *str, const EVec3 *vec3)
{
    SendMessage_BiDir_00467400((int)entity, (int)str, (int)str, (int)vec3);
}

// EPhysics::SendMessage_BiDir(EEntity*, char const*, char const*, EVec3 const*)
void EPhysics::SendMessage_BiDir_00467400(EEntity *entity, const char *str, const char *str2, const EVec3 *vec3)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(m_50 + 12);
    v11 = entity != 0 ? (int)Enum(*(int *)((int)entity + 12)) : 0;
    if (vec3 == 0) {
        if (v5 != 0) {
            Func_005cfee0(v5, (int)str, v11, 0, 0);
        }
        if (v11 != 0) {
            Func_005cfee0(v11, (int)str2, v5, 0, 0);
        }
        return;
    }
    v21 = (int)vec3;
    if (v5 != 0) {
        Func_005cfee0(v5, (int)str, v11, 0, "fff", *(float *)v21, *(float *)(v21 + 4), *(float *)(v21 + 8));
    }
    if (v11 != 0) {
        Func_005cfee0(v11, (int)str2, v5, 0, "fff", -*(float *)v21, -*(float *)(v21 + 4), -*(float *)(v21 + 8));
    }
}

// EPhysics::IsAttachedToJoint() const
bool EPhysics::IsAttachedToJoint()
{
    return m_b8 != 0 && *(int *)(m_b8 + 68) != 0;
}

// EPhysics::ProcessFrame(float)
void EPhysics::ProcessFrame(float a0)
{
    int v43;
    int v38;
    unsigned char v34;
    int v24;
    int v19;
    unsigned char v8;
    int v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    int v91;
    unsigned char v83;
    int v70;
    A64 v59;
    int v45;
    int v39;
    A64 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)((K(0x100000) & m_54) != 0))) {
        Func_00467ef0();  // EPhysics::RegisterPostprocess()
    }
    if (Bool((int)((K(0x400000) & m_54) != 0))) {
        return;
    }
    if (Bool((int)((K(4) & m_54) != 0))) {
        if (m_c0 != 0) {
            if (m_b8 != 0) {
                v5 = m_b8;
            } else {
                v5 = (int)this + 16;
            }
            v11 = v5;
            SetRelTrans(v11, 8, 0);
        }
        return;
    }
    if (Bool((int)((m_54 & 2) != 0))) {
        g_78bc14 = g_78bc14 + 1;
    }
    if (Bool((int)((m_54 & 1) != 0))) {
        g_78bc10 = g_78bc10 + 1;
    }
    ((V7_if *)this)->Call(a0);
    if (m_b8 != 0) {
        v21 = m_b8;
    } else {
        v21 = (int)this + 16;
    }
    v26 = v21;
    *(S64 *)&v28 = *(S64 *)v26;
    if (m_b8 != 0) {
        v39 = m_b8;
    } else {
        v39 = (int)this + 16;
    }
    v45 = v39;
    *(S64 *)&v59 = *(S64 *)v45;
    v70 = ((V8_iif *)this)->Call((int)&v59, a0);
    if (!(v70 & 12)) {
        v70 = v70 | 4;
    }
    v83 = 0;
    m_b4 = 0;
    if (Bool((int)((K(0x400) & m_54) != 0))) {
        if (GetCollisionType() != 4) {
            v91 = m_50;
            SetFlag(0x400, 0);
        }
        v92 = (int)((K(0x40000) & m_54) != 0);
        SetRelTrans((int)&v59, v70, v92);
    } else {
        if (!Bool((int)((m_54 & 2) != 0)) || Bool((int)((K(64) & m_54) != 0)) || Bool((int)((K(0x400000) & m_54) != 0))) {
            v83 = 1;
            v93 = (int)((K(0x40000) & m_54) != 0);
            SetRelTrans((int)&v59, v70, v93);
        } else {
            Collide((int)&v28, (int)&v59, 0);
        }
    }
    if (v83 || (v94 = K(6) >> 5, v113 = 1 << (K(6) & 31), v117 = (int)((((int *)((int)this + 148))[v94] & v113) != 0), v117) || (v153 = K(7) >> 5, v157 = 1 << (K(7) & 31), v8 = (int)((((int *)((int)this + 148))[v153] & v157) != 0), v8) || (v19 = K(58) >> 5, v24 = 1 << (K(58) & 31), v34 = (int)((((int *)((int)this + 148))[v19] & v24) != 0), v34)) {
    } else {
    if (m_b4 != 0) {
        v43 = v38;
        v43 = *(int *)(m_b4 + 16);
    } else {
        v43 = 0;
    }
    SetBase(v43, 0); }
    L_467e0f:;
    m_b4 = 0;
    SetFlag(0x20000, 0);
    SetFlag(0x40000, 0);
}

// EPhysics::StaticPostProcess()
int EPhysics::StaticPostProcess()
{
    int v28;
    S24 v26;
    S60 v21;
    S8 v11;
    float v5;

    v5 = *(float *)(g_78bc20 + 0x148);
    v11.m[0] = (int)&g_786ad8_c;
    v11.m[1] = 0;
    for (; Bool((int)((unsigned int)v11.m[1] < ((unsigned int)*(int *)v11.m[0] >> 5 & 0x7ffffff))); v11.m[1] = v11.m[1] + 1) {
        ((EPhysics *)*(int *)((Iter<0, 8, 4> *)&v11)->At())->SetFlag(0x200000, 0);
        v28 = *(int *)((Iter<0, 8, 4> *)&v11)->At();
        ((V10_if *)v28)->Call(v5);
    }
    return ((Unk *)&g_786ad8_c)->Func_0046dac0(0, 0);
}

// EPhysics::RegisterPostprocess()
void EPhysics::RegisterPostprocess()
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    if (!Bool((int)((K(0x200000) & m_54) != 0))) {
        SetFlag(0x200000, 1);
        v5 = (int)this;
        v21 = IxB<8, 4>((int)&g_786ad8_c, (int)(v11 = ((Unk *)&g_786ad8_c)->Func_00408bc0(4, 1, 0), v11));
        v21 != 0 ? (*(int *)v21 = v5, v21) : 0;
    }
}

// EPhysics::Begin(float)
void EPhysics::Begin(float a0)
{
    float v26;
    float v21;
    int v11;
    unsigned char v5;

    if (m_f8 != 0) {
        ((ETriCache *)m_f8)->AutoTune();
    }
    if (m_110 == 2 || m_110 == 3) {
        v5 = 0;
        if (m_e4 < 0.999f) {
            v5 = 1;
        }
        if (!v5) {
            v11 = 0;
            for (; v11 < m_170; v11 = v11 + 1) {
                if (*(float *)((int)this + (v11 << 4) + 0x140) != 0.0f || *(float *)((int)this + (v11 << 4) + 0x148) != 0.0f) {
                    v5 = 1;
                    break;
                }
            }
        }
        m_110 = (int)(v5 != 0) + 2;
    }
    v21 = KD(m_10c) - a0;
    m_10c = K(0.0f) > v21 ? 0.0f : v21;
    if (m_100 >= 0.0f) {
        v26 = KD(m_100) - a0;
        m_100 = K(0.0f) > v26 ? 0.0f : v26;
        if (m_100 == 0.0f) {
            m_fc = 0;
        }
    }
}

// EPhysics::Move(EMat4&, float)
int EPhysics::Move(EMat4 &mat4, float a1)
{
    unsigned char v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (Bool((int)((K(64) & m_54) != 0))) {
        return Move_Animation((int)&mat4, a1, 1, 0);
    }
    v5 = 0;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v26 = *(S12 *)((int)this + 104);
    if ((unsigned char)(v26 == v45 && v21 == v39 && v11 == v28 ? 0 : 1)) {
        *(S12 *)&v59 = *(S12 *)((int)this + 104);
        ((Unk *)((int)&mat4 + 48))->Func_004130b0(((Unk *)&v59)->Func_00401e80((int)&v70, a1));
        v5 = v5 | 1;
    }
    v93 = (int)this + 148;
    v92 = K(1) >> 5;
    v91 = 1 << (K(1) & 31);
    ((int *)v93)[v92] = ~v91 & ((int *)v93)[v92];
    if (Bool((int)((K(0x20000) & m_54) != 0))) {
        v5 = Move_External(mat4, a1) | v5;
    } else {
        v113 = K(0) >> 5;
        v94 = 1 << (K(0) & 31);
        v117 = (int)((((int *)((int)this + 148))[v113] & v94) != 0);
        if (v117) {
            v5 = Move_GenericGround(mat4, a1) | v5;
        } else {
            v5 = Move_GenericAir(mat4, a1) | v5;
        }
    }
    return v5;
}

// EPhysics::Move_GenericAir(EMat4&, float)
int EPhysics::Move_GenericAir(EMat4 &mat4, float a1)
{
    S24 v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = 4;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v45 = (int)this + 128;
    if ((unsigned char)(*(float *)v45 == v26 && *(float *)(v45 + 4) == v21 && *(float *)(v45 + 8) == v11 ? 0 : 1)) {
        ((Unk *)((int)&mat4 + 48))->Func_004130b0((int)this + 128);
        v59 = (int)this + 128;
        *(float *)v59 = 0.0f;
        *(float *)(v59 + 4) = 0.0f;
        *(float *)(v59 + 8) = 0.0f;
        v5 = v5 | 1;
    }
    if (Bool((int)((K(8) & m_54) != 0))) {
        ((Unk *)((int)this + 104))->Func_004130b0(((Unk *)((Unk *)((int)this + 236))->Func_00401e80((int)&v28, *(float *)g_77ecfc))->Func_00401e80((int)&v39, a1));
    }
    return v5;
}

// EPhysics::SaveRelAnimVel(EVec3 const&)
void EPhysics::SaveRelAnimVel(const EVec3 &vec3)
{
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((Unk *)&vec3)->Func_00401e80((int)&v11, (float)(1.0f - g_7037ac_f)))->Func_00401dc0((int)&v5, ((Unk *)((int)this + 116))->Func_00401e80((int)&v21, 0.3f));
    *(S12 *)((int)this + 116) = *(S12 *)&v5;
    (int)this + 116;
}

// EPhysics::Move_Animation(EMat4&, float, bool, bool)
int EPhysics::Move_Animation(EMat4 &mat4, float a1, bool a2, bool a3)
{
    int v153;
    S12 v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v113 = (int)this + 128;
    if ((bool)(*(float *)v113 == v26 && *(float *)(v113 + 4) == v21 && *(float *)(v113 + 8) == v11 ? 0 : 1)) {
        ((Unk *)((int)&mat4 + 48))->Func_004130b0((int)this + 128);
        v5 = 5;
    } else {
        v5 = 0;
    }
    if (a2) {
        SaveRelAnimVel(((Unk *)((int)this + 128))->Func_00401e80((int)&v28, (float)(1.0f / a1)));
    } else {
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        *(S12 *)((int)this + 116) = *(S12 *)&v59;
    }
    v153 = (int)this + 128;
    *(float *)v153 = 0.0f;
    *(float *)(v153 + 4) = 0.0f;
    *(float *)(v153 + 8) = 0.0f;
    if (!a3) {
        v91 = 0.0f;
        v83 = 0.0f;
        v70 = 0.0f;
        *(S12 *)((int)this + 104) = *(S12 *)&v91;
    }
    if (((unsigned int)m_a4 >> 3 & 1)) {
        AddEffectiveAnimationVelocity();
        v94 = 0.0f;
        v93 = 0.0f;
        v92 = 0.0f;
        *(S12 *)((int)this + 116) = *(S12 *)&v94;
        m_a4 = m_a4 & -9;
    }
    return v5;
}

// EPhysics::Move_External(EMat4&, float)
int EPhysics::Move_External(EMat4 &mat4, int a1)
{
    int v5;

    v5 = (int)this + 0x134;
    *(float *)((int)&mat4 + 48) = *(float *)v5;
    *(float *)((int)&mat4 + 52) = *(float *)(v5 + 4);
    *(float *)((int)&mat4 + 56) = *(float *)(v5 + 8);
    return 5;
}

// EPhysics::Move_GenericGround(EMat4&, float)
int EPhysics::Move_GenericGround(EMat4 &mat4, float a1)
{
    S12 v91;
    float v83;
    S32 v70;
    unsigned char v59;
    int v45;
    int v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    int v5;

    v5 = Move_Animation((int)&mat4, a1, 1, 0);
    if ((Bool((int)((K(8) & m_54) != 0))) && (v45 = K(21) >> 5, v39 = 1 << (K(21) & 31), v59 = (int)((((int *)((int)this + 148))[v45] & v39) != 0), !v59)) {
        ((Unk *)((int)this + 104))->Func_004130b0(Func_004135c0((int)&v26, (float)(*(float *)g_77ecfc * 4.0f * a1), (int)this + 236));
    } else {
        *(S12 *)&v21 = *(S12 *)((int)this + 104);
        v11 = ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
        v83 = a1 * *(float *)g_77ed00;
        ((Unk *)((int)this + 104))->Func_00413100(((Unk *)&v21)->Func_00401e80((int)&v28, v83 < v11 ? v83 : v11));
    }
    L_468784:;
    return v5;
}

// EPhysics::Collide(EMat4 const&, EMat4&, bool)
void EPhysics::Collide(const EMat4 &mat4, EMat4 &mat4_2, bool a2)
{
    int v21;
    int v11;
    int v5;

    if (Bool((int)((K(0x80000) & m_54) != 0))) {
        return;
    }
    SetFlag(0x80000, 1);
    m_a4 = m_a4 & -5;
    if (((V9_biii *)this)->Call((int)&mat4, (int)&mat4_2, a2)) {
        m_a4 = m_a4 | 4;
        v21 = (int)this + 148;
        v11 = K(23) >> 5;
        v5 = 1 << (K(23) & 31);
        ((int *)v21)[v11] = ((int *)v21)[v11] | v5;
    }
    if (m_10c > 0.0f) {
        Func_0046a730();  // EPhysics::Collide_UnsetFlags()
    }
    if (Bool((int)((K(0x40000) & m_54) != 0))) {
        SetRelPosition((int)this + 0x134, 1);
    }
    SetFlag(0x80000, 0);
}

// _TmpCollideWithMesh(EMesh*, ECollide&)
unsigned char _TmpCollideWithMesh(EMesh *mesh, ECollide &collide)
{
    unsigned char v59;
    int v45;
    S64 v39;
    int v28;
    S8 v26;
    S60 v21;
    S60 v11;
    int v5;

    if (*(int *)((int)&collide + 64) == 2) {
        *(S192 *)&v39 = *(S192 *)&collide;
        v5 = -1;
        v45 = 0;
        for (; v45 < *(int *)((int)&collide + 120); v45 = v45 + 1) {
            ((ECollisionManager *)&v39)->Collide_OneSphere_Entities(*(ECollide *)v45);
            v59 = ((EMesh *)mesh)->CheckForCollision(*(ECollide *)&v39);
            if (v59) {
                v5 = v45;
            }
            ((Unk *)&v39)->Func_0040e580(v45);
        }
        if (v5 == -1) {
            return 0;
        } else {
            v28 = *(int *)((int)&collide + 64);
            memcpy((void *)&collide, (void *)&v39, 192);
            *(int *)((int)&collide + 128) = v5;
            return 1;
        }
    } else {
        return ((EMesh *)mesh)->CheckForCollision(collide);
    }
}

int Class_004119a0::Func_00469050(int a0)
{
    int v21;
    int v11;
    S32 v5;

    Func_004156d0(a0);
    m_c0 = 0;
    m_c1 = 0;
    m_c2 = 1;
    v11 = (int)this + 196;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_d0 = 0;
    m_d1 = 0;
    m_d2 = 0;
    v21 = (int)this + 196;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    return (int)this;
}

// EPhysics::End(float)
void EPhysics::End(int a0)
{
    Func_00469110();  // EPhysics::End_ProcessTouch()
}

// EPhysics::End_ProcessTouch()
void EPhysics::End_ProcessTouch()
{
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

    v70 = m_50;
    v5 = *(int *)(v70 + 12);
    v11 = 0;
    v21 = 0;
    for (; (unsigned int)v21 < (m_a4 & 3); v21 = v21 + 1) {
        v26 = m_b0;
        v26 = m_b0;
        for (; v26 != 0; v26 = *(int *)(v26 + 16)) {
            if (((int *)((int)this + 168))[v21] == *(int *)v26) {
                break;
            }
        }
        if (v26 != 0) {
            *(Sz<4> *)&((int *)((int)this + 168))[v21] = *(Sz<4> *)v26;
            *(int *)v26 = 0;
        } else {
            if (v5 != 0) {
                v83 = *(int *)(((int *)((int)this + 168))[v21] + 12);
                Func_005cfee0(v5, "NewMoveCollideExit", v83, 0, 0);
            }
            ((int *)((int)this + 168))[v21] = 0;
            v11 = v11 + 1;
        }
    }
    if (v11 != 0) {
        v28 = 0;
        v39 = 0;
        for (; (unsigned int)v28 < (m_a4 & 3); v28 = v28 + 1) {
            if (((int *)((int)this + 168))[v28] != 0) {
                *(Sz<4> *)&((int *)((int)this + 168))[v39] = *(Sz<4> *)&((int *)((int)this + 168))[v28];
                v39 = v39 + 1;
            }
        }
        ((Bits32<0, 2> *)&m_a4)->v = (m_a4 & 3) - v11;
        if (!(m_a4 & 3)) {
            SetFlag(0x100000, 0);
        }
    }
    v45 = m_b0;
    for (; v45 != 0; v45 = *(int *)(v45 + 16)) {
        if (*(int *)v45 == 0) {
            continue;
        }
        if ((unsigned int)(m_a4 & 3) >= 2) {
            break;
        }
        if (!(m_a4 & 3)) {
            SetFlag(0x100000, 1);
        }
        *(Sz<4> *)&((int *)((int)this + 168))[m_a4 & 3] = *(Sz<4> *)v45;
        ((Bits32<0, 2> *)&m_a4)->v = (m_a4 & 3) + 1;
        v59 = v45 + 4;
        if (v5 != 0) {
            v91 = *(int *)(*(int *)v45 + 12);
            Func_005cfee0(v5, "NewMoveCollide", v91, 0, "fff", *(float *)v59, *(float *)(v59 + 4), *(float *)(v59 + 8));
        }
    }
    m_b0 = 0;
}

inline void EPhysics::Part_004693d0_1(float a100, float a101, float a102, int a103)
{
    int v5;
    v5 = (int)this + 104;
    if ((bool)(*(float *)v5 == a100 && *(float *)(v5 + 4) == a101 && *(float *)(v5 + 8) == a102 ? 0 : 1)) {
        *(S12 *)(a103 + 196) = *(S12 *)((int)this + 104);
        Func_00466d50();
    }
}

inline void EPhysics::Part_004693d0_2(int &a100, int a101, unsigned char a200)
{
    ;
    if (!a200) {
        *(unsigned char *)a100 = 0;
        *(unsigned char *)(a101 + 208) = 0;
        *(unsigned char *)(a101 + 209) = 0;
    }
}

// EPhysics::SendCollideNotification(EPhysics::ECollideEx&, bool&)
void EPhysics::SendCollideNotification(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    *(S12 *)&v21 = *(S12 *)((int)this + 104);
    if (*(unsigned char *)(a0 + 208)) {
        v39 = (int)this + 148;
        v28 = K(0) >> 5;
        v26 = 1 << (K(0) & 31);
        ((int *)v39)[v28] = ((int *)v39)[v28] | v26;
    }
    ((V10_iiiiii *)(int)Enum(m_50))->Call(*(int *)(a0 + 168), a0 + 144, *(int *)(a0 + 128), *(int *)(a0 + 172), 0);
    if (*(int *)(a0 + 168) != 0) {
        ((V10_iiiiii *)*(int *)(a0 + 168))->Call(Slot(m_50), a0 + 144, -1, 0, 1);
    }
    Part_004693d0_1(v21, v11, v5, a0);
    if (*(unsigned char *)(a0 + 208)) {
        Part_004693d0_2(a1, a0, ((Bits *)((int)this + 148))->Get(0));
    }
}

// EPhysics::ProcessTouch(ECollide const&)
void EPhysics::ProcessTouch_004695b0(const ECollide &collide)
{
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    int v59;
    S16 v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (*(int *)((int)&collide + 168) == 0 || (v26 = *(int *)(g_78bc20 + 0x8188), *(int *)((int)&collide + 168) == v26)) {
        return;
    }
    v28 = *(int *)(*(int *)&collide + 52);
    v39 = *(int *)(*(int *)((int)&collide + 168) + 52);
    if (*(int *)v28 != *(int *)v39) {
        return;
    }
    ((Unk *)g_78bc28)->Func_00411070(0);
    v59 = *(int *)(*(int *)&collide + 16);
    ((EPhysics *)v59)->InsertTouch(*(int *)((int)&collide + 168), (int)&collide + 144);
    v92 = (int)&collide + 144;
    v91 = -*(float *)v92;
    v83 = -*(float *)(v92 + 4);
    v70 = -*(float *)(v92 + 8);
    v21 = v91;
    v11 = v83;
    v5 = v70;
    v93 = *(int *)(*(int *)((int)&collide + 168) + 16);
    ((EPhysics *)v93)->InsertTouch(*(int *)&collide, (int)&v21);
}

// EPhysics::ProcessTouch(EHitResult const&, EEntity*)
void EPhysics::ProcessTouch_004696b0(const EHitResult &hitResult, EEntity *entity)
{
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    S16 v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (*(int *)((int)&hitResult + 20) == 0) {
        return;
    }
    v26 = *(int *)((int)entity + 52);
    v28 = *(int *)(*(int *)((int)&hitResult + 20) + 52);
    if (*(int *)v26 != *(int *)v28) {
        return;
    }
    ((Unk *)g_78bc28)->Func_00411070(0);
    v45 = *(int *)((int)entity + 16);
    ((EPhysics *)v45)->InsertTouch(*(int *)((int)&hitResult + 20), (int)&hitResult + 24);
    v91 = (int)&hitResult + 24;
    v83 = -*(float *)v91;
    v70 = -*(float *)(v91 + 4);
    v59 = -*(float *)(v91 + 8);
    v21 = v83;
    v11 = v70;
    v5 = v59;
    v92 = *(int *)(*(int *)((int)&hitResult + 20) + 16);
    ((EPhysics *)v92)->InsertTouch((int)entity, (int)&v21);
}

// EPhysics::InsertTouch(EEntity*, EVec3 const&)
void EPhysics::InsertTouch(EEntity *entity, const EVec3 &vec3)
{
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_50;
    if (!Bool((int)((*(int *)(v21 + 8) & 1) != 0))) {
        return;
    }
    v5 = m_b0;
    for (; v5 != 0; v5 = *(int *)(v5 + 16)) {
        if (*(int *)v5 == (int)entity) {
            break;
        }
    }
    if (v5 == 0) {
        Func_00467ef0();  // EPhysics::RegisterPostprocess()
        v26 = TlsGetValue(g_795868);
        if (v26 != (int)&g_795870_c) {
            v28 = 0;
        }
        if (v26 != 0) {
            v39 = v26;
            goto L_469821;
        }
        v39 = (int)&g_795870_c;
        L_469821:;
        v11 = ((Unk *)v39)->Func_00408ca0(20, 0);
        v5 = v11 != 0 ? (v59 = v11 + 4, *(float *)(v59 + 8) = 0.0f, *(float *)(v59 + 4) = 0.0f, *(float *)v59 = 0.0f, v11) : 0;
        *(int *)(v5 + 16) = m_b0;
        m_b0 = v5;
        *(int *)v5 = (int)entity;
        *(S12 *)(v5 + 4) = *(S12 *)&vec3;
        v5 + 4;
        return;
    }
    *(S12 *)(v5 + 4) = *(S12 *)&vec3;
}

// EPhysics::Collide_TryStairStep(EPhysics::ECollideEx&, EVec3 const&, EVec3 const&)
unsigned char EPhysics::Collide_TryStairStep(int a0, const EVec3 &vec3, const EVec3 &vec3_2)
{
    float v38;
    int v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    int v153;
    S24 v117;
    int v113;
    S24 v94;
    unsigned char v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    float v28;
    float v26;
    unsigned char v21;
    S12 v11;
    unsigned char v5;

    v92 = K(8) >> 5;
    v91 = 1 << (K(8) & 31);
    v93 = (int)((((int *)((int)this + 148))[v92] & v91) != 0);
    v5 = v93;
    if (v5 && *(int *)(a0 + 124) != 3 && *(int *)(a0 + 124) != 4) {
        return 0;
    }
    ((Unk *)((int)this + 224))->Func_00401e80((int)&v11, m_114);
    v113 = ((Unk *)&vec3)->Func_00401dc0((int)&v39, (int)&v11);
    ((Unk *)a0)->Func_0040da60((int)&vec3, v113);
    if (CollideWithSlide(0, a0, 0)) {
        return 0;
    }
    v157 = ((Unk *)&vec3_2)->Func_00401dc0((int)&v45, (int)&v11);
    v153 = ((Unk *)&vec3)->Func_00401dc0((int)&v59, (int)&v11);
    ((Unk *)a0)->Func_0040da60(v153, v157);
    if (CollideWithSlide(0, a0, 0)) {
        return 0;
    }
    *(unsigned char *)(a0 + 193) = 0;
    v19 = ((Unk *)&vec3_2)->Func_00401dc0((int)&v70, (int)&v11);
    ((Unk *)a0)->Func_0040da60(v19, (int)&vec3_2);
    v21 = CollideWithSlide(0, a0, 0);
    if (!v21) {
        return 1;
    } else {
        if (v5) {
            return 1;
        } else {
            v26 = *(float *)(a0 + (*(int *)(a0 + 128) << 4) + 84);
            v34 = ((Unk *)(a0 + 20))->Func_00401e20((int)&v83, (int)&vec3);
            v38 = ((EVec3 *)v34)->Dot(*(const EVec3 *)((int)this + 224));
            v28 = (1.0f - ((EVec3 *)(a0 + 144))->Dot(*(const EVec3 *)((int)this + 224))) * v26 + v38;
            if (v28 > m_114) {
                return 0;
            }
            if (!*(unsigned char *)(a0 + 209) && !(*(int *)(a0 + 172) & 72) && ((*(int *)(a0 + 124) == 3 && Func_00469b90(a0, (int)this + 224, *(float *)g_77ed20)) || *(int *)(a0 + 124) == 4)) {
                *(unsigned char *)(a0 + 209) = 1;
            }
            return *(unsigned char *)(a0 + 209);
        }
    }
}

bool Func_00469b90(int a0, int a1, float a2)
{
    float v83;
    S32 v70;
    float v59;
    S40 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S36 v21;
    S12 v11;
    float v5;

    ((ECollide *)a0)->Construct((EEntity *)&v21);
    ((Unk *)((Unk *)((int)&v21 + (*(int *)(a0 + 136) + 1) % 3 * 12))->Func_00401e20((int)&v26, (int)&v21 + *(int *)(a0 + 136) * 12))->Func_00433b50((int)&v11, 0);
    v83 = ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v39, Func_004135c0((int)&v28, (v59 = ((EVec3 *)&v11)->Dot(*(const EVec3 *)a1)), a1)))->Func_004134e0();  // EVec3::Length
    *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
    v5 = v83;
    return v5 >= a2;
}

// EPhysics::GetMinY()
float EPhysics::GetMinY()
{
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    switch (m_110) {
    case 1:
    case 2:
    case 3:
        v5 = (int)this + (K(0) << 4) + 0x140;
        v11 = *(float *)(v5 + 4) - *(float *)(v5 + 12);
        v21 = 1;
        for (; v26 = m_170, v21 < v26; v21 = v21 + 1) {
            v5 = (int)this + (v21 << 4) + 0x140;
            v28 = KD(*(float *)(v5 + 4)) - *(float *)(v5 + 12);
            v11 = v11 < v28 ? v11 : v28;
        }
        return v11;
    }
    return 0.0f;
}

int Class_0046a200::Func_0046a200(int a0, int a1)
{
    float v83;
    int v70;
    S24 v59;
    int v45;
    S8 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    switch (m_110) {
    case 1:
    case 2:
    case 3:
        v5 = (int)this + (a1 << 4) + 0x140;
        *(S12 *)&v11 = *(S12 *)v5;
        if (m_110 == 3) {
            ((Unk *)((int)this + 16))->Func_004137f0((int)&v21, (int)&v11);
            *(S12 *)&v11 = *(S12 *)&v21;
        }
        *(S12 *)&v26 = *(S12 *)((int)this + 64);
        v83 = *(float *)(v5 + 12);
        v70 = ((Unk *)&v26)->Func_00401dc0((int)&v28, (int)&v11);
        *(S12 *)a0 = *(S12 *)v70;
        *(float *)(a0 + 12) = v83;
        return a0;
    }
    *(S12 *)&v45 = *(S12 *)((int)this + 64);
    *(S12 *)a0 = *(S12 *)&v45;
    *(float *)(a0 + 12) = 0.1f;
    return a0;
}

int Class_00466120::Func_0046a320()
{
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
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

    v21 = (int)this + 148;
    v11 = K(0) >> 5;
    v5 = 1 << (K(0) & 31);
    ((int *)v21)[v11] = ~v5 & ((int *)v21)[v11];
    v39 = (int)this + 148;
    v28 = K(21) >> 5;
    v26 = 1 << (K(21) & 31);
    ((int *)v39)[v28] = ~v26 & ((int *)v39)[v28];
    v70 = (int)this + 148;
    v59 = K(23) >> 5;
    v45 = 1 << (K(23) & 31);
    ((int *)v70)[v59] = ~v45 & ((int *)v70)[v59];
    v92 = (int)this + 148;
    v91 = K(36) >> 5;
    v83 = 1 << (K(36) & 31);
    ((int *)v92)[v91] = ~v83 & ((int *)v92)[v91];
    v113 = (int)this + 148;
    v94 = K(11) >> 5;
    v93 = 1 << (K(11) & 31);
    ((int *)v113)[v94] = ~v93 & ((int *)v113)[v94];
    v157 = (int)this + 148;
    v153 = K(3) >> 5;
    v117 = 1 << (K(3) & 31);
    ((int *)v157)[v153] = ~v117 & ((int *)v157)[v153];
    v24 = (int)this + 148;
    v19 = K(19) >> 5;
    v8 = 1 << (K(19) & 31);
    ((int *)v24)[v19] = ~v8 & ((int *)v24)[v19];
    v43 = (int)this + 148;
    v38 = K(40) >> 5;
    v34 = 1 << (K(40) & 31);
    ((int *)v43)[v38] = ~v34 & ((int *)v43)[v38];
    v96 = (int)this + 148;
    v85 = K(41) >> 5;
    v80 = 1 << (K(41) & 31);
    ((int *)v96)[v85] = ~v80 & ((int *)v96)[v85];
    v140 = (int)this + 148;
    v106 = K(42) >> 5;
    v102 = 1 << (K(42) & 31);
    ((int *)v140)[v106] = ~v102 & ((int *)v140)[v106];
    v190 = (int)this + 148;
    v148 = K(43) >> 5;
    v144 = 1 << (K(43) & 31);
    ((int *)v190)[v148] = ~v144 & ((int *)v190)[v148];
    v223 = (int)this + 148;
    v198 = K(47) >> 5;
    v194 = 1 << (K(47) & 31);
    ((int *)v223)[v198] = ~v194 & ((int *)v223)[v198];
    v236 = (int)this + 148;
    v232 = K(48) >> 5;
    v227 = 1 << (K(48) & 31);
    ((int *)v236)[v232] = ~v227 & ((int *)v236)[v232];
    v25 = (int)this + 148;
    v12 = K(59) >> 5;
    v7 = 1 << (K(59) & 31);
    ((int *)v25)[v12] = ~v7 & ((int *)v25)[v12];
    return Func_0046a730();  // EPhysics::Collide_UnsetFlags()
}

// EPhysics::Collide_UnsetFlags()
void EPhysics::Collide_UnsetFlags()
{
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

    v21 = (int)this + 148;
    v11 = K(10) >> 5;
    v5 = 1 << (K(10) & 31);
    ((int *)v21)[v11] = ~v5 & ((int *)v21)[v11];
    v39 = (int)this + 148;
    v28 = K(27) >> 5;
    v26 = 1 << (K(27) & 31);
    ((int *)v39)[v28] = ~v26 & ((int *)v39)[v28];
    v70 = (int)this + 148;
    v59 = K(17) >> 5;
    v45 = 1 << (K(17) & 31);
    ((int *)v70)[v59] = ~v45 & ((int *)v70)[v59];
    v92 = (int)this + 148;
    v91 = K(29) >> 5;
    v83 = 1 << (K(29) & 31);
    ((int *)v92)[v91] = ~v83 & ((int *)v92)[v91];
    v113 = (int)this + 148;
    v94 = K(2) >> 5;
    v93 = 1 << (K(2) & 31);
    ((int *)v113)[v94] = ~v93 & ((int *)v113)[v94];
    v157 = (int)this + 148;
    v153 = K(44) >> 5;
    v117 = 1 << (K(44) & 31);
    ((int *)v157)[v153] = ~v117 & ((int *)v157)[v153];
    v24 = (int)this + 148;
    v19 = K(49) >> 5;
    v8 = 1 << (K(49) & 31);
    ((int *)v24)[v19] = ~v8 & ((int *)v24)[v19];
    m_a0 = 0;
}

// EPhysics::Collide_FindGround(bool, EVec3&, EPhysics::ECollideEx&)
bool EPhysics::Collide_FindGround(bool a0, int a1, int a2)
{
    S24 v152;
    float v118;
    S12 v114;
    unsigned char v110;
    int v67;
    int v58;
    unsigned char v56;
    int v54;
    int v48;
    unsigned char v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    unsigned char v123;
    int v88;
    int v52;
    int v216;
    S20 v212;
    int v189;
    S24 v185;
    unsigned char v181;
    int v137;
    int v133;
    unsigned char v31;
    int v25;
    int v12;
    unsigned char v7;
    int v236;
    int v232;
    unsigned char v227;
    int v223;
    int v198;
    unsigned char v194;
    int v190;
    int v148;
    unsigned char v144;
    int v140;
    int v106;
    unsigned char v102;
    int v96;
    int v85;
    unsigned char v80;
    int v43;
    int v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    float v39;
    unsigned char v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v28 = (((a0 && Bool((int)((K(8) & m_54) != 0))) && (v43 = K(4) >> 5, v38 = 1 << (K(4) & 31), v80 = (int)((((int *)((int)this + 148))[v43] & v38) != 0), !v80)) && (v96 = K(12) >> 5, v85 = 1 << (K(12) & 31), v102 = (int)((((int *)((int)this + 148))[v96] & v85) != 0), !v102) && (v140 = K(6) >> 5, v106 = 1 << (K(6) & 31), v144 = (int)((((int *)((int)this + 148))[v140] & v106) != 0), !v144) && (v190 = K(7) >> 5, v148 = 1 << (K(7) & 31), v194 = (int)((((int *)((int)this + 148))[v190] & v148) != 0), !v194) && (v223 = K(28) >> 5, v198 = 1 << (K(28) & 31), v227 = (int)((((int *)((int)this + 148))[v223] & v198) != 0), !v227) && (v236 = K(30) >> 5, v232 = 1 << (K(30) & 31), v7 = (int)((((int *)((int)this + 148))[v236] & v232) != 0), !v7) && (v25 = K(45) >> 5, v12 = 1 << (K(45) & 31), v31 = (int)((((int *)((int)this + 148))[v25] & v12) != 0), !v31) && (v137 = K(20) >> 5, v133 = 1 << (K(20) & 31), v181 = (int)((((int *)((int)this + 148))[v137] & v133) != 0), !v181)) ? 1 : 0;
    L_46ac10:;
    v39 = *(float *)(g_78bc20 + 0x148);
    v11 = m_114 * v39 * 3e+01f;
    v5 = v11 > g_704cbc_f ? v11 : 1e+03f;
    v189 = ((Unk *)a1)->Func_00401e20((int)&v157, Func_004135c0((int)&v153, v5, (int)this + 236));
    ((Unk *)a2)->Func_0040da60(a1, v189);
    *(S12 *)(a2 + 196) = *(S12 *)((int)this + 104);
    v45 = CollideWithSlide(0, a2, 0);
    v26 = v45 ? ((Unk *)((Unk *)(a2 + 20))->Func_00401e20((int)&v8, a2 + 8))->Func_00413570() : g_703df0_f;
    v21 = m_9c;
    m_9c = v45 ? *(int *)(a2 + 172) : 0;
    if (v45) {
        *(Sz<4> *)&m_90 = *(Sz<4> *)&m_8c;
        if ((m_9c & 0x20000)) {
            ((ECollide *)a2)->GetNavPoly(*(unsigned int *)&v70, *(unsigned int *)&v59);
            ((Bits32<0, 8> *)&m_8c)->v = v70;
            ((Bits32<8, 16> *)&m_8c)->v = v59;
            if (v70 != 255 && *(int *)(((Unk *)a2)->Func_00412210() + 52) != 0) {
                ((Bits32<24, 8> *)&m_8c)->v = ((ENavMesh *)*(int *)(((Unk *)a2)->Func_00412210() + 52))->NavPolyGroup(v70, v59);
            } else {
                m_8c = m_8c & 0xffffff;
            }
            m_130 = v26;
        } else {
            m_8c = m_8c | 255;
        }
        *(S12 *)((int)this + 0x118) = *(S12 *)(a2 + 144);
        *(S12 *)((int)this + 0x124) = *(S12 *)(a2 + 156);
        m_130 = v26;
    } else {
        *(S12 *)((int)this + 0x118) = *(S12 *)((int)this + 224);
        *(S12 *)((int)this + 0x124) = *(S12 *)((int)this + 0x118);
        m_130 = g_703df0_f;
    }
    v83 = (unsigned int)m_9c >> 28 & 15;
    v91 = (unsigned int)v21 >> 28 & 15;
    v92 = (unsigned int)m_9c >> 24 & 15;
    if (v83 != v91) {
        v216 = m_50;
        v93 = *(int *)(v216 + 12);
        Func_005cfee0(v93, "TriggerSurface", 0, 0, "ii", v83, v91);
    }
    if (v45 && (float)(v11 * 2.0f) > v26) {
        v88 = K(6) >> 5;
        v52 = 1 << (K(6) & 31);
        v123 = (int)((((int *)((int)this + 148))[v88] & v52) != 0);
        if (v123) {
            m_b4 = *(int *)(a2 + 168);
        }
    }
    if (v26 < (v28 ? v11 : 0.0f)) {
        m_b4 = *(int *)(a2 + 168);
        *(S12 *)((int)this + 104) = *(S12 *)(a2 + 196);
        *(S12 *)a1 = *(S12 *)(a2 + 20);
        if (v28) {
            v167 = (int)this + 148;
            v163 = K(0) >> 5;
            v127 = 1 << (K(0) & 31);
            ((int *)v167)[v163] = ((int *)v167)[v163] | v127;
        }
        if ((*(int *)(a2 + 172) & 0x4000)) {
            v201 = (int)this + 148;
            v176 = K(49) >> 5;
            v172 = 1 << (K(49) & 31);
            ((int *)v201)[v176] = ((int *)v201)[v176] | v172;
        }
        return true;
    } else {
        if (v28) {
            v209 = K(8) >> 5;
            v205 = 1 << (K(8) & 31);
            v46 = (int)((((int *)((int)this + 148))[v209] & v205) != 0);
            if (!v46) {
                v54 = K(55) >> 5;
                v48 = 1 << (K(55) & 31);
                v56 = (int)((((int *)((int)this + 148))[v54] & v48) != 0);
                if (!v56) {
                    v67 = K(24) >> 5;
                    v58 = 1 << (K(24) & 31);
                    v110 = (int)((((int *)((int)this + 148))[v67] & v58) != 0);
                    if (!v110) {
                        v117 = ((EVec3 *)((int)this + 104))->Dot(*(const EVec3 *)((int)this + 224));
                        ((Unk *)((int)this + 104))->Func_00413100(Func_004135c0((int)&v19, v117, (int)this + 224));
                        v94 = -v11 * 0.4f;
                        if (v39 > 0.0f) {
                            v118 = KD(v94) / v39;
                            v113 = v118 < v117 ? v118 : v117;
                        } else {
                            v113 = v117;
                        }
                        ((Unk *)a1)->Func_004130b0(Func_004135c0((int)&v24, v94, (int)this + 224));
                        ((Unk *)((int)this + 104))->Func_004130b0(Func_004135c0((int)&v34, v113, (int)this + 224));
                    }
                }
            }
        }
    }
    return false;
}

// EPhysics::SetupDefaultCollision()
void EPhysics::SetupDefaultCollision()
{
    S16 v21;
    int v11;
    int v5;

    v5 = m_50;
    v11 = ((V4_b *)v5)->Call() ? (int)Enum(*(int *)(m_50 + 168)) : 0;
    g_786ac0 = g_786ac0 + 1;
    if (v11 == 0) {
        g_786ac0 = g_786ac0 - 1;
        return;
    } else {
        if (*(int *)(v5 + 104) != 0) {
            if (*(unsigned short *)(v5 + 38) != 0xffff) {
                ((ECollisionManager *)*(int *)Slot(*(int *)(v5 + 52)))->Unregister_0040c060((EEntity *)v5);
                m_110 = 5;
                ((ECollisionManager *)*(int *)Slot(*(int *)(v5 + 52)))->Register_0040bf90((EEntity *)v5);
            } else {
                m_110 = 5;
            }
        } else {
            if (Bool((int)((unsigned int)0 < ((unsigned int)*(int *)(v11 + 84) >> 5 & 0x7ffffff)))) {
                ((Unk *)&v21)->Func_0042e790(v11 + 28);
                SetCollision((const ESphere *)&v21, 1);
                SetFlag(1, 1);
            } else {
                if (((EMesh *)v11)->HasCollision()) {
                    m_110 = 4;
                    SetFlag(1, 1);
                } else {
                    m_110 = 0;
                    SetFlag(1, 0);
                    SetFlag(2, 0);
                }
            }
        }
    }
    g_786ac0 = g_786ac0 - 1;
    Func_0046bb80();  // EPhysics::UpdateCollision()
    Space<96>();
}

// EPhysics::SafeSetNumCollideSpheres(int)
bool EPhysics::SafeSetNumCollideSpheres(int a0)
{
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = m_170;
    m_170 = a0;
    if (a0 <= v5) {
        return true;
    }
    if (PointCheck_0046cae0(*(const EMat4 *)((int)this + 16), 0, (float *)&v11)) {
        if (v11 < -1e+01f) {
            goto L_46b699;
        }
        v21 = 0.0f;
        v26 = 0.0f;
        v28 = 0.0f;
        *(S12 *)&v39 = *(S12 *)((int)this + 64);
        if (!FindSafePosition((int)&v28, (int)&v39, 3, 1, 0)) {
            goto L_46b699;
        }
        SetAbsPosition((int)&v28, 1);
    }
    return true;
    L_46b699:;
    m_170 = v5;
    return false;
}

// EPhysics::SetCollision(ESphere const*, int)
int EPhysics::SetCollision(const ESphere *sphere, int a1)
{
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    m_170 = a1 < 3 ? a1 : 3;
    m_110 = 3;
    v5 = 0;
    for (; v5 < m_170; v5 = v5 + 1) {
        *(S16 *)((int)this + (v5 << 4) + 0x140) = *(S16 *)((v5 << 4) + (int)sphere);
    }
    if (m_170 == 1) {
        v26 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v28 = (int)this + 0x140;
        if ((unsigned char)(*(float *)v28 == v26 && *(float *)(v28 + 4) == v21 && *(float *)(v28 + 8) == v11 ? 1 : 0)) {
            m_110 = 1;
        }
    }
    return Func_0046bb80();  // EPhysics::UpdateCollision()
}

// EPhysics::SetCollisionType(EPrimitiveType)
void EPhysics::SetCollisionType(EPrimitiveType a0)
{
    int v26;
    int v21;
    S24 v11;
    int v5;

    if (m_110 == 5) {
        return;
    }
    if (m_110 == (int)a0) {
        return;
    }
    v5 = m_110;
    m_110 = (int)a0;
    if ((m_54 & 1)) {
        if ((int)a0 == 4) {
            v21 = m_50;
            Func_0040edf0(v21, Func_00467520((int)&v11, 0));
        } else {
            if (v5 == 4) {
                v26 = m_50;
                Func_0040edd0(v26);
            }
        }
    }
    Func_0046bb80();  // EPhysics::UpdateCollision()
}

// EPhysics::GetCollisionType() const
int EPhysics::GetCollisionType()
{
    return m_110;
}

// EPhysics::SetFlag(EPhysicsFlag, bool)
void EPhysics::SetFlag(EPhysicsFlag a0, bool a1)
{
    if (a1) {
        _SetFlag((int)a0);
        return;
    }
    _UnsetFlag((int)a0);
}

// EPhysics::_UnsetFlag(EPhysicsFlag)
void EPhysics::_UnsetFlag(EPhysicsFlag a0)
{
    S8 v39;
    S60 v28;
    int v26;
    int v21;
    S8 v11;
    unsigned char v5;

    if (!((int)a0 & m_54)) {
        return;
    }
    m_54 = ~(int)a0 & m_54;
    switch ((int)a0) {
    case 8:
        v5 = 0;
        v11.m[0] = (int)&g_786acc_c;
        v11.m[1] = 0;
        for (; Bool((int)((unsigned int)v11.m[1] < ((unsigned int)*(int *)v11.m[0] >> 5 & 0x7ffffff))); v11.m[1] = v11.m[1] + 1) {
            v21 = ((Iter<0, 8, 4> *)&v11)->At();
            v26 = m_50;
            if (*(int *)v21 == v26) {
                ((Unk *)&v11)->Func_0046dc60();
                v5 = 1;
                break;
            }
        }
        return;
    case 1:
        while (m_64 != 0) {
            ((EPhysics *)m_64)->SetBase(0, 0);
        }
        SetBase(0, 0);
        Func_0046bb80();  // EPhysics::UpdateCollision()
        return;
    case 128:
        ((ECollisionManager *)m_58)->RefreshTriggersFor((int)this, 0);
    }
}

// EPhysics::_SetFlag(EPhysicsFlag)
void EPhysics::_SetFlag(EPhysicsFlag a0)
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((int)a0 & m_54)) {
        return;
    }
    m_54 = m_54 | (int)a0;
    switch ((int)a0) {
    case 8:
        v5 = m_50;
        v11 = ((Unk *)&g_786acc_c)->Func_00408bc0(4, 1, 0);
        if (K(1)) {
            v21 = v11;
            for (; v21 < v11 + 1; v21 = v21 + 1) {
                v26 = IxB<8, 4>((int)&g_786acc_c, v21);
            }
        }
        *(int *)IxB<8, 4>((int)&g_786acc_c, v11) = v5;
        return;
    case 1:
        if (m_110 == 0) {
            m_54 = m_54 & -2;
        }
        Func_0046bb80();  // EPhysics::UpdateCollision()
        return;
    case 4:
        m_54 = m_54 & -0x60001;
        return;
    case 128:
        ((ECollisionManager *)m_58)->RefreshTriggersFor((int)this, 1);
    }
}

// EPhysics::UpdateCollision()
void EPhysics::UpdateCollision()
{
    int v11;
    int v5;

    if (g_786ac0 == 0) {
        v5 = m_50;
        v11 = *(int *)*(int *)(v5 + 52);
        ((ECollisionManager *)v11)->Update_0040c410((EEntity *)(m_50));
    }
}

// EPhysics::_ComputeWalkability(EPhysics::ECollideEx&, float, EVec3 const&)
void EPhysics::_ComputeWalkability(int a0, int a1, const EVec3 &vec3)
{
    float v21;
    float v11;
    unsigned char v5;

    v21 = *(int *)(a0 + 124) != 3 && *(int *)(a0 + 124) != 4 ? *(float *)g_77ed20 : 0.85f;
    v11 = ((EVec3 *)(a0 + 144))->Dot(*(const EVec3 *)((int)this + 236));
    v5 = !(*(int *)(a0 + 172) & 128) && !(v11 >= v21) ? 0 : 1;
    if (*(int *)(a0 + 172) & 72 || (*(int *)(a0 + 168) != 0 && Bool((int)((*(int *)(*(int *)(a0 + 168) + 4) & 4) != 0))) || (*(int *)(a0 + 168) != 0 && ((unsigned int)m_a4 >> 4 & 1) && Bool((int)((*(int *)(*(int *)(a0 + 168) + 4) & 8) != 0)))) {
        v5 = 0;
    }
    if (v5) {
        *(unsigned char *)(a0 + 209) = 1;
        *(unsigned char *)(a0 + 208) = 1;
        return;
    }
    if (!(*(int *)(a0 + 172) & 8) && ((EVec3 *)(a0 + 156))->Dot(*(const EVec3 *)((int)this + 224)) > 0.25f) {
        *(unsigned char *)(a0 + 208) = 1;
    }
}

int Func_0046c590(int a0, int a1, int a2, float a3)
{
    float v83;
    S52 v70;
    float v59;
    S32 v45;
    S12 v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    Func_004135c0((int)&v21, ((EVec3 *)a2)->Dot(*(const EVec3 *)a1), a1);
    ((Unk *)a2)->Func_00401e20((int)&v11, (int)&v21);
    v5 = ((Unk *)&v11)->Func_004134e0();  // EVec3::Length
    if (v5 != 0.0f) {
        v59 = KD(v5) - a3;
        if (K(0.0f) > v59) {
            v83 = 0.0f;
        } else {
            v83 = v59;
        }
        v26 = v83;
        *(S12 *)&v11 = *(S12 *)((Unk *)&v11)->Func_00401e80((int)&v28, (v26 / v5));
    }
    ((Unk *)((Unk *)&v21)->Func_00401dc0((int)&v39, (int)&v11))->Func_00433b50(a0, 0);
    return a0;
}

int Class_0046c670::Func_0046c670(int a0, int a1, int a2)
{
    S32 v83;
    S60 v70;
    S12 v59;
    int v45;
    S20 v39;
    int v28;
    S12 v26;
    S60 v21;
    S60 v11;
    S60 v5;

    if (a2 < 0) {
        v45 = Bool((int)((K(32) & m_54) != 0)) ? 2 : 0;
    } else {
        if (a2 == 0) {
            v45 = 0;
        } else {
            v45 = 2;
        }
    }
    ((Unk *)&v39)->Func_00469050(m_50);
    *(S12 *)&v59 = *(S12 *)((int)this + 64);
    ((Unk *)&v39)->Func_0040da60((int)&v59, a1);
    ((EPhysics *)this)->CollideWithSlide(v45, (int)&v39, 0);
    *(S12 *)a0 = *(S12 *)&v28;
    return a0;
}

inline void EPhysics::Part_0046c760_1(int &a100, S12 a200)
{
    *(S12 *)a100 = *(S12 *)&a200;
}

// EPhysics::FindSafePosition(EVec3&, EVec3 const&, unsigned short, bool, EMat4 const*)
bool EPhysics::FindSafePosition(int a0, const EVec3 &vec3, unsigned short a2, bool a3, const EMat4 *mat4)
{
    A224 v91;
    S12 v59;
    float v45;
    unsigned char v39;
    S12 v28;
    S8 v21;
    S12 v11;
    A64 v5;

    memcpy((void *)&v5, (void *)&g_7933e0_c, 64);
    if (mat4 != 0) {
        memcpy((void *)&v5, (void *)mat4, 64);
    } else {
        *(S64 *)&v5 = *(S64 *)((int)this + 16);
    }
    *(float *)((int)&v11 + 8) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    (*(float *)&v11) = 0.0f;
    *(float *)((int)&v21 + 4) = 1.0f;
    (*(float *)((int)&v5 + 48)) = *(float *)&vec3;
    *(float *)((int)((int)&v5 + 48) + 4) = *(float *)((int)&vec3 + 4);
    *(float *)((int)((int)&v5 + 48) + 8) = *(float *)((int)&vec3 + 8);
    if (!PointCheck_0046cae0(*(const EMat4 *)&v5, (EVec3 *)&v11, (float *)&v21)) {
        *(S12 *)a0 = *(S12 *)&vec3;
        return true;
    }
    ((Unk *)((int)&v5 + 48))->Func_004130b0(((Unk *)&v11)->Func_00401e80((int)&v28, (-(*(float *)&v21) + *(float *)((int)&v21 + 4))));
    *(float *)((int)&v21 + 4) = *(float *)((int)&v21 + 4) * 2.0f;
    v39 = 0;
    while (a2 > 0) {
        if (!PointCheck_0046cae0(*(const EMat4 *)&v5, (EVec3 *)&v11, (float *)&v21)) {
            v39 = 1;
            break;
        }
        ((Unk *)((int)&v5 + 48))->Func_004130b0(((Unk *)&v11)->Func_00401e80((int)&v59, -(*(float *)&v21) + 1.0f));
        *(float *)((int)&v21 + 4) = *(float *)((int)&v21 + 4) * 2.0f;
        a2--;
    }
    if (a3 && !v39) {
        Part_0046c760_1(a0, *(S12 *)((int)this + 64));
        return false;
    } else {
        ((Unk *)((int)&v91 + 16))->Func_00469050(0);
        ((ECollide *)((int)&v91 + 16))->InitFor((EEntity *)(m_50), (const EMat4 *)&v5);
        if (v39) {
            (*(int *)((int)&v91 + 12)) = 0;
            ((Unk *)((int)&v91 + 16))->Func_0040da60((int)((int)&v5 + 48), (int)&vec3);
        } else {
            (*(int *)((int)&v91 + 12)) = a2 ? 2 : 0;
            *(S12 *)&v91 = *(S12 *)((int)this + 64);
            ((Unk *)((int)&v91 + 16))->Func_0040da60((int)&v91, (int)&vec3);
        }
        CollideWithSlide((*(int *)((int)&v91 + 12)), (int)((int)&v91 + 16), 0);
        *(S12 *)a0 = *(S12 *)((int)&v91 + 36);
        return true;
    }
}

// EPhysics::SafeSetAbsPosition(EVec3 const&, unsigned short, bool)
bool EPhysics::SafeSetAbsPosition(const EVec3 &vec3, unsigned short a1, bool a2)
{
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (!FindSafePosition((int)&v21, (int)&vec3, a1, a2, 0)) {
        return false;
    }
    SetAbsPosition((int)&v21, 1);
    return true;
}

// EPhysics::PointCheck(EMat4 const&, EVec3*, float*)
unsigned char EPhysics::PointCheck_0046cae0(const EMat4 &mat4, int a1, int a2)
{
    S44 v83;
    unsigned char v70;
    S48 v59;
    float v45;
    int v39;
    int v28;
    S24 v26;
    S60 v21;
    int v11;
    S44 v5;

    ((Unk *)&v59)->Func_004156d0(0);
    ((ECollide *)&v59)->InitFor((EEntity *)(m_50), (const EMat4 *)&mat4);
    ((Unk *)&v59)->Func_0046cbb0((int)&mat4 + 48);
    v28 = v28 | 8;
    v28 = v28 | 0x400;
    v70 = ((ECollisionManager *)m_58)->CheckCollision(*(ECollide *)&v59);
    if (v70) {
        if (a1 != 0) {
            *(S12 *)a1 = *(S12 *)&v11;
        }
        if (a2 != 0) {
            *(float *)a2 = -v45;
        }
    }
    return v70;
}

int Class_0046cbb0::Func_0046cbb0(int a0)
{
    float v21;
    float v11;
    float v5;

    *(S12 *)((int)this + 20) = *(S12 *)a0;
    *(S12 *)((int)this + 8) = *(S12 *)((int)this + 20);
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 32) = *(S12 *)&v21;
    m_2c = 0.0f;
    m_38 = m_38 | 0x200;
    m_30 = 0.0f;
    return (int)this;
}

// EPhysics::PointCheck(EMesh*, EMat4 const&, EVec3*)
unsigned char EPhysics::PointCheck_0046cc40(EMesh *mesh, const EMat4 &mat4, int a2)
{
    S44 v91;
    float v83;
    float v70;
    float v59;
    int v45;
    unsigned char v39;
    S56 v28;
    int v26;
    S36 v21;
    S60 v11;
    S36 v5;

    ((Unk *)&v28)->Func_004156d0(0);
    ((ECollide *)&v28)->InitFor((EEntity *)(m_50), (const EMat4 *)&mat4);
    ((Unk *)&v28)->Func_0046cbb0((int)&mat4 + 48);
    v26 = v26 | 8;
    v39 = _TmpCollideWithMesh(mesh, *(ECollide *)&v28);
    if (a2 != 0) {
        v45 = v39 ? (int)&v5 : (v83 = 0.0f, v70 = 0.0f, v59 = 0.0f, (int)&v83);
        *(S12 *)a2 = *(S12 *)v45;
    }
    return v39;
}

// EPhysics::handleGroundCollide(EPhysics::ECollideEx const&)
void EPhysics::handleGroundCollide(int a0)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(unsigned char *)(a0 + 208)) {
        v21 = (int)this + 148;
        v11 = K(0) >> 5;
        v5 = 1 << (K(0) & 31);
        ((int *)v21)[v11] = ((int *)v21)[v11] | v5;
    }
    if (*(unsigned char *)(a0 + 209)) {
        v39 = (int)this + 148;
        v28 = K(21) >> 5;
        v26 = 1 << (K(21) & 31);
        ((int *)v39)[v28] = ((int *)v39)[v28] | v26;
    }
    if ((*(int *)(a0 + 172) & 0x4000)) {
        v70 = (int)this + 148;
        v59 = K(49) >> 5;
        v45 = 1 << (K(49) & 31);
        ((int *)v70)[v59] = ((int *)v70)[v59] | v45;
    }
}

// EPhysics::DebugCheckCollision(char const*, ...)
void EPhysics::DebugCheckCollision(int a0, int a1, int a2)
{
    int v93;
    int v92;
    S20 v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    if (!Bool((int)((K(0x200) & *(int *)(a0 + 84)) != 0)) || !Bool((int)((K(2) & *(int *)(a0 + 84)) != 0))) {
        return;
    }
    *(S12 *)&v21 = *(S12 *)(a0 + 64);
    ((EPhysics *)a0)->SafeSetAbsPosition((int)&v21, 3, 1);
    *(S12 *)&v59 = *(S12 *)(a0 + 64);
    if (v59 == v21 && v45 == v11 && v39 == v5) {
        v93 = 0;
    } else {
        v93 = 1;
    }
    if ((unsigned char)v93) {
        *(S12 *)&v70 = *(S12 *)(a0 + 64);
        v28 = ((Unk *)((Unk *)&v21)->Func_00401e20((int)&v83, (int)&v70))->Func_00413570();
        v92 = *(int *)(a0 + 80);
        v26 = (int)&a2;
    }
}

void Func_0046d1e0(int a0, int a1, int a2, int a3, int a4)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    *(int *)a4 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)a3 = *(S12 *)&v21;
    if (*(float *)a0 > *(float *)(a1 + 12)) {
        *(float *)a3 = 1.0f;
        v26 = *(float *)(a1 + 12);
    } else {
        if (*(float *)a0 < *(float *)a1) {
            *(float *)a3 = -1.0f;
            v28 = *(float *)a1;
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v28 = *(float *)a0;
        }
        v26 = v28;
    }
    *(float *)a2 = v26;
    if (*(float *)(a0 + 4) > *(float *)(a1 + 16)) {
        *(float *)(a3 + 4) = 1.0f;
        v39 = *(float *)(a1 + 16);
    } else {
        if (*(float *)(a0 + 4) < *(float *)(a1 + 4)) {
            *(float *)(a3 + 4) = -1.0f;
            v45 = *(float *)(a1 + 4);
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v45 = *(float *)(a0 + 4);
        }
        v39 = v45;
    }
    *(float *)(a2 + 4) = v39;
    if (*(float *)(a0 + 8) > *(float *)(a1 + 20)) {
        *(float *)(a3 + 8) = 1.0f;
        v59 = *(float *)(a1 + 20);
    } else {
        if (*(float *)(a0 + 8) < *(float *)(a1 + 8)) {
            *(float *)(a3 + 8) = -1.0f;
            v70 = *(float *)(a1 + 8);
        } else {
            *(int *)a4 = *(int *)a4 + 1;
            v70 = *(float *)(a0 + 8);
        }
        v59 = v70;
    }
    *(float *)(a2 + 8) = v59;
}

// EPhysics::StaticCleanupReferences()
void EPhysics::StaticCleanupReferences()
{
    int v39;
    S20 v28;
    int v26;
    int v21;
    int v11;
    S8 v5;

    v5.m[0] = (int)&g_786acc_c;
    v5.m[1] = 0;
    while (Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff)))) {
        v11 = ((Iter<0, 8, 4> *)&v5)->At();
        if (Bool((int)((*(int *)(*(int *)v11 + 100) & 3) != 0))) {
            v21 = ((Iter<0, 8, 4> *)&v5)->At();
            v26 = *(int *)(*(int *)v21 + 16);
            v39 = v26 + 84;
            *(int *)v39 = *(int *)v39 & -9;
            ((Unk *)&v5)->Func_0046dcc0();
        } else {
            v5.m[1] = v5.m[1] + 1;
        }
    }
}

// EPhysics::CanPush(EPhysics*)
bool EPhysics::CanPush(EPhysics *physics)
{
    if ((*(int *)((int)physics + 184) != 0 ? *(int *)(*(int *)((int)physics + 184) + 64) : 0) != 0) {
        return false;
    }
    if (!m_10a || !*(unsigned char *)((int)physics + 0x10a)) {
        return false;
    }
    if (m_10a <= (*(unsigned char *)((int)physics + 0x10a) & -2)) {
        return false;
    }
    if (!Bool((int)((K(2) & *(int *)((int)physics + 84)) != 0))) {
        return false;
    }
    return true;
}

// EPhysics::onPushed(EPhysics*, EVec3 const&, float)
int EPhysics::onPushed(EPhysics *physics, const EVec3 &vec3, float a2)
{
    int v83;
    int v70;
    int v59;
    S12 v45;
    A64 v39;
    A64 v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v5 = *(float *)(g_78bc20 + 0x148);
    v11 = m_108;
    v21 = (float)v11 * v5;
    if (a2 < v21) {
        v26 = a2;
    } else {
        v26 = v21;
    }
    a2 = v26;
    *(S64 *)&v28 = *(S64 *)((int)this + 16);
    memcpy((void *)&v39, (void *)&v28, 64);
    ((Unk *)((int)&v39 + 48))->Func_004130b0(((Unk *)&vec3)->Func_00401e80((int)&v45, a2));
    v59 = m_50;
    v70 = *(int *)(v59 + 12);
    if (v70 != 0) {
        v83 = *(int *)((int)physics + 80);
        Func_005cfee0(v70, "Pushed", 0, 1, "E", v83);
    }
    return Collide((int)&v28, (int)&v39, 1);
}

// EPhysics::GetUltimateGravityDir()
int EPhysics::GetUltimateGravityDir()
{
    int v5;

    v5 = (int)this;
    while ((*(int *)(v5 + 184) != 0 ? *(int *)(*(int *)(v5 + 184) + 64) : 0) != 0) {
        v5 = *(int *)(v5 + 184) != 0 ? *(int *)(*(int *)(v5 + 184) + 64) : 0;
    }
    return v5 + 236;
}

void Class_00407c90::Func_0046dac0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5 * 4;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(4, a0);
        }
    }
}

int Class_0046dc60::Func_0046dc60()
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

int Class_0046dcc0::Func_0046dcc0()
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

void Class_0046dd20::Func_0046dd20(int a0, int a1, int a2)
{
    memcpy(this, (void *)&g_7933e0_c, 64);
    m_0 = *(float *)a0;
    m_10 = *(float *)a1;
    m_20 = *(float *)a2;
    m_4 = *(float *)(a0 + 4);
    m_14 = *(float *)(a1 + 4);
    m_24 = *(float *)(a2 + 4);
    m_8 = *(float *)(a0 + 8);
    m_18 = *(float *)(a1 + 8);
    m_28 = *(float *)(a2 + 8);
}

void Class_00433e50::Func_0046ddb0(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_10 = *(float *)(a0 + 16);
    m_14 = *(float *)(a0 + 20);
    m_18 = *(float *)(a0 + 24);
    m_20 = *(float *)(a0 + 32);
    m_24 = *(float *)(a0 + 36);
    m_28 = *(float *)(a0 + 40);
}

// EPhysics::SetMass(float)
void EPhysics::SetMass(float a0)
{
    m_104 = g_704d9c_f < a0 ? 0.001f : a0;
}

void Class_00466120::Func_0046de70(unsigned char a0)
{
    m_8c = m_8c | 255;
    m_8c = m_8c & -0xffff01;
    (*(S4 *)&m_90) = (*(S4 *)&m_8c);
    UNUSED(this);
    UNUSED(K(1));
    if (a0) {
        m_90 = m_90 & 0xffffff;
        m_8c = m_8c & 0xffffff;
    }
}
