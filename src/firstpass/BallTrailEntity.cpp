// First pass, BallTrailEntity.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S56 { int m[14]; };

// globals, named after their address
extern char g_712f54_c;
extern int g_783a30;

struct D_005e8560 {
    ~D_005e8560();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V27_isi {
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int Call(const char *, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_00413150(float);
    float Func_004134e0();
    int Func_005e8560();
    int Func_005e8600(int);
    int Func_005e8940(int);
    int Func_005e8980(int);
    int Func_005e9440(int, int);
    int Func_005e9440(int, unsigned char);
    int Func_005e94b0(int, int);
    int Func_005e9530();
};

int Func_005e95b0(int, int, int);
int _ExpSlerp(int, int, int, int, float, float);

class Class_00407c90 : public Unk {
public:
    int Func_005e94b0(int a0, int a1);
    int Func_005e9530();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_005e8870 : public Unk {
public:
    int Func_005e8940(int a0);

    char pad0[0x110];
    int m_110;
};

class Class_005e9440 : public Unk {
public:
    int Func_005e9440(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class EBallTrailEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005e8600(int a0);
    int Destruct();
    int InitEntity(EDomain *domain);
    int SetupDefaultCollision();
    void RequestRender();
    void SetTrailTexture(unsigned int a0);
    void SetEnabled(bool a0);
    void SetOwner(EThoughtBubbleEntity *thoughtBubbleEntity);
    void SetNumMeshes(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x94];
    int m_a8;
    char padac[0x64];
    int m_110;
    unsigned char m_114;
    char pad115[0xf];
    int m_124;
    char pad128[0x4];
    int m_12c;
    float m_130;
    float m_134;
    float m_138;
    float m_13c;
};

class EMesh : public Unk {
public:
    int GetBaseTexture();
    int RequestRender();
    int SetBaseTexture(int, int, int);
    int SetMaterialFlagRecursive(int, int, int);
    int SetScale(const EVec3 &);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
};

class EMeshManager : public Unk {
public:
    static bool Initialize();
    int UnloadMesh(EMesh *);
};

class EPhysics : public Unk {
public:
    int SetFlag(int, int);
};

class MiniBall : public Unk {
public:
    int Construct(EBallTrailEntity *ballTrailEntity, float a1);
    void Destruct();

    S28 m_0;
};

// MiniBall::MiniBall(EBallTrailEntity*, float)
int MiniBall::Construct(EBallTrailEntity *ballTrailEntity, float a1)
{
    int v26;
    float v21;
    float v11;
    float v5;

    (*(float *)&m_0) = 45.0f;
    v26 = (int)this + 4;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    memset(&m_0, 0, 28);
    (*(float *)&m_0) = 45.0f;
    F(int, 0x18) = (int)ballTrailEntity;
    F(int, 0x14) = ((V1_i *)(int)Enum(*(int *)(F(int, 0x18) + 168)))->Call();
    *(int *)(F(int, 0x14) + 20) = F(int, 0x18);
    v21 = a1;
    v11 = a1;
    v5 = a1;
    ((EMesh *)F(int, 0x14))->SetScale(*(const EVec3 *)&v21);
    ((EMesh *)F(int, 0x14))->SetMaterialFlagRecursive(0x200, 1, 0);
    ((EMesh *)F(int, 0x14))->SetMaterialFlagRecursive(0x2000, 1, 0);
    ((EMesh *)F(int, 0x14))->SetMaterialFlagRecursive(16, 0, 0);
    ((EMesh *)F(int, 0x14))->SetBaseTexture(((EMesh *)Slot(*(int *)(F(int, 0x18) + 168)))->GetBaseTexture(), 0, 0);
    return (int)this;
}

// MiniBall::~MiniBall()
void MiniBall::Destruct()
{
    if (g_783a30 == 0) {
        EMeshManager::Initialize();
    }
    ((EMeshManager *)g_783a30)->UnloadMesh((EMesh *)(F(int, 0x14)));
    F(int, 0x14) = 0;
}

// EBallTrailEntity::EBallTrailEntity(EDomain*, char const*)
int EBallTrailEntity::Construct(EDomain *domain, const char *str)
{
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_712f54_c;
    v5 = (int)this + 0x118;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    ((Unk *)((int)this + 0x124))->Func_005e9440(0, 0);
    return (int)this;
}

int EBallTrailEntity::Func_005e8600(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EBallTrailEntity::~EBallTrailEntity()
int EBallTrailEntity::Destruct()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_712f54_c;
    Func_005e8980(0);  // EBallTrailEntity::SetNumMeshes(int)
    v11 = (int)this + 0x124;
    ((Unk *)v11)->Func_005e9530();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((EMeshEntity *)this)->Destruct();
}

// EBallTrailEntity::InitEntity(EDomain*)
int EBallTrailEntity::InitEntity(EDomain *domain)
{
    int v5;

    ((EMeshEntity *)this)->InitEntity(domain);
    m_110 = 0;
    m_114 = 0;
    m_13c = 0.3f;
    m_130 = 2e+02f;
    m_134 = 0.7f;
    m_138 = 2.0f;
    ((V27_isi *)this)->Call("characters/ThoughtBubbleTail.plb", 0);
    Func_005e8980(3);  // EBallTrailEntity::SetNumMeshes(int)
    *(float *)(K(0) * 28 + m_12c) = 65.0f;
    v5 = m_10;
    return ((EPhysics *)v5)->SetFlag(4, 1);
}

// EBallTrailEntity::SetupDefaultCollision()
int EBallTrailEntity::SetupDefaultCollision()
{
    int v5;

    v5 = m_10;
    ((EPhysics *)v5)->SetFlag(1, 0);
    return ((EPhysics *)v5)->SetFlag(2, 0);
}

// EBallTrailEntity::RequestRender()
void EBallTrailEntity::RequestRender()
{
    int v11;
    int v5;

    if (m_114) {
        v11 = (int)this + 0x124;
        v5 = 0;
        for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
            ((EMesh *)*(int *)(*(int *)(v11 + 8) + v5 * 28 + 20))->RequestRender();
        }
    }
}

// EBallTrailEntity::SetTrailTexture(unsigned int)
void EBallTrailEntity::SetTrailTexture(unsigned int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = m_a8;
    ((EMesh *)v21)->SetBaseTexture(a0, 0, 0);
    v11 = (int)this + 0x124;
    v5 = 0;
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
        ((EMesh *)*(int *)(*(int *)(v11 + 8) + v5 * 28 + 20))->SetBaseTexture(a0, 0, 0);
    }
}

// EBallTrailEntity::SetEnabled(bool)
void EBallTrailEntity::SetEnabled(bool a0)
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (a0 == m_114) {
        return;
    }
    m_114 = a0;
    if (m_114) {
        v11 = (int)this + 0x124;
        v5 = 0;
        for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
            v26 = v5 * 28 + *(int *)(v11 + 8);
            *(S12 *)(v26 + 4) = *(S12 *)Func_005e8940((int)&v21);
        }
    }
}

// EBallTrailEntity::SetOwner(EThoughtBubbleEntity*)
void EBallTrailEntity::SetOwner(EThoughtBubbleEntity *thoughtBubbleEntity)
{
    m_110 = (int)thoughtBubbleEntity;
}

int Class_005e8870::Func_005e8940(int a0)
{
    int v11;
    int v5;

    v5 = m_110;
    v11 = *(int *)(v5 + 16);
    *(S12 *)a0 = *(S12 *)(v11 + 64);
    return a0;
}

// EBallTrailEntity::SetNumMeshes(int)
void EBallTrailEntity::SetNumMeshes(int a0)
{
    S12 v28;
    int v26;
    float v11;
    int v21;
    int v5;

    v5 = a0 - ((unsigned int)m_124 >> 5 & 0x7ffffff);
    if (v5 < 0) {
        ((Unk *)((int)this + 0x124))->Func_005e94b0(a0, -v5);
    } else if (v5 > 0) {
        while (((unsigned int)m_124 >> 5 & 0x7ffffff) < (unsigned int)a0) {
            v21 = (unsigned int)m_124 >> 5 & 0x7ffffff;
            v11 = 2.5 - v21 * 0.5;
            v26 = Func_005e95b0(0x1c, (int)this + 0x124, 0);
            v26 != 0 ? ((MiniBall *)v26)->Construct((EBallTrailEntity *)this, v11) : 0;
        }
    }
}

// _ExpSlerp(EVec3 const&, EVec3 const&, EVec3 const&, float, float)
int _ExpSlerp(int a0, int a1, int a2, int a3, float a4, float a5)
{
    float v92;
    S56 v91;
    float v83;
    S56 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    S12 v5;

    v21 = ((Unk *)((Unk *)a2)->Func_00401e20((int)&v28, a1))->Func_004134e0();  // EVec3::Length
    ((Unk *)a1)->Func_00401dc0((int)&v26, ((Unk *)a3)->Func_00401e80((int)&v39, v21));
    ((Unk *)a2)->Func_00401e20((int)&v5, a1);
    v83 = a5 * a4;
    if (K(1.0f) < v83) {
        v92 = 1.0f;
    } else {
        v92 = v83;
    }
    ((Unk *)&v5)->Func_00401dc0((int)&v11, ((Unk *)((Unk *)&v26)->Func_00401e20((int)&v45, a2))->Func_00401e80((int)&v59, v92));
    ((Unk *)&v11)->Func_00413150((v21 / (((Unk *)&v11)->Func_004134e0() + 1e-05f)));  // EVec3::Length
    ((Unk *)a1)->Func_00401dc0(a0, (int)&v11);
    return a0;
}

int Class_005e9440::Func_005e9440(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005e94b0(int a0, int a1)
{
    S28 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = a0;
        for (; v5 < a0 + a1; v5 = v5 + 1) {
            v11 = v5 * 28 + m_8;
            ((D_005e8560 *)v11)->~D_005e8560();
        }
    }
    return Func_0040acc0(28, a0, a1);
}

int Class_00407c90::Func_005e9530()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 28 + m_8;
            ((D_005e8560 *)v11)->~D_005e8560();
        }
    }
    return Func_00408960(28, 0);
}

int Func_005e95b0(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(28, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 28 + *(int *)(a1 + 8);
}
