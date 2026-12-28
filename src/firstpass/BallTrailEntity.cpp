// First pass, BallTrailEntity.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_712f54_c;
extern double g_78ce30_d;
extern float g_703db4_f;
extern float g_70ad00_f;
extern float g_780b94_f;
extern float g_780b98_f;
extern float g_780b9c_f;
extern int g_783a30;
extern int g_78bc20;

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
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    float Func_00413310();
    float Func_004134e0();
    int Func_004156d0(int);
    int Func_00433b50(int, int);
    int Func_004942e0(int, int);
    int Func_005e8560();
    int Func_005e8600(int);
    int Func_005e8940(int);
    int Func_005e8980(int);
    int Func_005e9440(int, int);
    int Func_005e9440(int, unsigned char);
    int Func_005e94b0(int, int);
    int Func_005e9530();
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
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

class Class_005e8940 : public Unk {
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
    void ProcessFrame(float a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x20];
    int m_34;
    char pad38[0x70];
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

class ECollisionManager : public Unk {
public:
    unsigned char LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EMesh : public Unk {
public:
    int GetBaseTexture();
    int RequestRender();
    int SetBaseTexture(int, int, int);
    int SetMaterialFlagRecursive(int, int, int);
    int SetPosition(const EVec3 &);
    int SetScale(const EVec3 &);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    float GetGlare();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
    int SetGlare(float, float);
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

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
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

int Class_005e8940::Func_005e8940(int a0)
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

// EBallTrailEntity::ProcessFrame(float)
void EBallTrailEntity::ProcessFrame(float a0)
{
    int v152;
    int v118;
    S36 v114;
    int v110;
    S24 v67;
    int v58;
    S48 v56;
    int v54;
    int v48;
    int v46;
    S60 v209;
    int v205;
    S12 v201;
    float v176;
    double v172;
    int v167;
    int v163;
    float v127;
    S20 v123;
    float v88;
    int v52;
    S12 v216;
    int v212;
    S24 v189;
    float v185;
    int v181;
    float v137;
    float v133;
    float v31;
    S32 v25;
    float v12;
    float v7;
    int v236;
    int v232;
    float v227;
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
    S12 v43;
    float v38;
    float v34;
    float v24;
    float v19;
    S12 v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    S20 v92;
    S36 v91;
    int v83;
    S16 v70;
    S60 v59;
    S60 v45;
    int v39;
    int v28;
    S12 v26;
    float v21;
    float v11;
    int v5;
    int v208;
    S12 v204;
    float v200;
    S16 v179;
    S12 v175;
    S12 v171;
    float v168;
    float v164;
    float v160;
    int v126;
    int v122;
    S12 v82;
    float v78;
    float v71;
    int v68;
    float v51;
    float v30;
    float v29;

    ((EMeshEntity *)this)->ProcessFrame(a0);
    if (!m_114) {
        return;
    }
    v227 = a0 * 0.001f;
    v71 = v227 < g_70ad00_f ? v227 : 0.033333335f;
    if (v71 <= 0.0f) {
        return;
    }
    v232 = m_110;
    v236 = *(int *)(g_78bc20 + 0x818c);
    v68 = *(int *)(v236 + 16);
    *(S12 *)&v51 = *(S12 *)(v68 + 224);
    v7 = m_130;
    __asm { fld v7
    fsqrt
    fstp v7 }
    v12 = v7;
    v78 = m_134 * 2.0f * v12;
    Func_005e8940((int)&v82);
    v126 = (int)this + 0x124;
    v122 = 0;
    for (; Bool((int)((unsigned int)v122 < ((unsigned int)*(int *)v126 >> 5 & 0x7ffffff))); v122 = v122 + 1) {
        ((Unk *)AtN<28>(*(int *)(v126 + 8) + 4, v122))->Func_00401e20((int)&v171, (int)&v82);
        v160 = ((Unk *)&v171)->Func_00413310();  // EVec3::Normalize
        if (v160 == 0.0f) {
            v181 = v68 + 200;
            v137 = -*(float *)v181;
            v133 = -*(float *)(v181 + 4);
            v31 = -*(float *)(v181 + 8);
            v153 = v137;
            v117 = v133;
            v113 = v31;
            *(S12 *)&v171 = *(S12 *)&v153;
        }
        v168 = *(float *)(v122 * 28 + *(int *)(v126 + 8));
        v164 = (v168 - v160) * m_130 - v78 * *(float *)(*(int *)(v126 + 8) + v122 * 28 + 16);
        v160 = v164 * 0.5f * v71 * v71 + *(float *)(*(int *)(v126 + 8) + v122 * 28 + 16) * v71 + v160;
        v185 = g_780b9c_f * v168;
        v160 = v160 < v185 ? v160 : v185;
        *(float *)(int)Enum((int)((Sz<28> *)*(int *)(v126 + 8) + v122) + 16) += v164 * v71;
        v212 = v122 * 28 + *(int *)(v126 + 8);
        *(S12 *)(v212 + 4) = *(S12 *)((Unk *)&v82)->Func_00401dc0((int)&v8, ((Unk *)&v171)->Func_00401e80((int)&v157, v160));
        *(S12 *)&v82 = *(S12 *)AtN<28>(*(int *)(v126 + 8) + 4, v122);
    }
    v38 = v51;
    v34 = v30;
    v24 = v29;
    v19 = -25.0f;
    ((Unk *)&v179)->Func_0069f650((int)&v38);
    Func_005e8940((int)&v204);
    ((Unk *)AtN<28>(m_12c + 4, K(0)))->Func_00401e20((int)&v175, (int)&v204);
    v52 = K(0) * 28 + m_12c;
    v88 = ((EVec3 *)&v175)->Dot(*(const EVec3 *)&v51);
    ((Unk *)&v175)->Func_00413100(Func_004135c0((int)&v43, (float)(*(float *)v52 * g_780b94_f + v88), (int)&v51));
    *(S12 *)&v80 = *(S12 *)(v68 + 104);
    v127 = ((Unk *)&v80)->Func_004134e0() / 4e+02f;  // EVec3::Length
    v200 = v127 < g_703db4_f ? v127 : 3.0f;
    v5 = (int)this + 0x124;
    v208 = 0;
    for (; Bool((int)((unsigned int)v208 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff))); v208 = v208 + 1) {
        v163 = v208;
        if (v163 == 1) {
            v167 = v208;
            v21 = (1.0f + v200) * 3.6e+02f / ((float)v167 * 0.5f + 3.0f);
            v172 = *(double *)(g_78bc20 + 0x150);
            v176 = sin((float)(v21 * v172) * g_78ce30_d);
            v11 = (1.0f + v200 * 1.7f) * m_13c * v176;
            ((EVec3 *)&v175)->Cross((int)&v85, (int)&v51);
            ((Unk *)&v85)->Func_00401e80((int)&v26, v11);
            ((Unk *)&v175)->Func_004130b0((int)&v26);
        }
        v205 = v208;
        if (v205 > 0) {
            *(S12 *)&v175 = *(S12 *)((Unk *)&v179)->Func_004942e0((int)&v96, (int)&v175);
        }
        v46 = v208 * 28 + *(int *)(v5 + 8);
        v48 = v208 * 28 + *(int *)(v5 + 8);
        *(S12 *)(v48 + 4) = *(S12 *)_ExpSlerp((int)&v106, (int)&v204, v46 + 4, ((Unk *)&v175)->Func_00433b50((int)&v102, 0), m_138, v71);
        v54 = v208 * 28 + *(int *)(v5 + 8);
        *(S12 *)&v175 = *(S12 *)((Unk *)(v54 + 4))->Func_00401e20((int)&v140, (int)&v204);
        *(S12 *)&v204 = *(S12 *)AtN<28>(*(int *)(v5 + 8) + 4, v208);
    }
    v39 = (int)this + 0x124;
    v28 = 0;
    for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
        v94 = 8e+01f;
        v93 = *(int *)m_34;
        ((Unk *)&v92)->Func_004156d0(0);
        v83 = v83 | 8;
        v58 = v28 * 28 + *(int *)(v39 + 8);
        v110 = v28 * 28 + *(int *)(v39 + 8);
        if (((ECollisionManager *)v93)->LineCheck(*(const EVec3 *)(((Unk *)(v110 + 4))->Func_00401dc0((int)&v194, ((Unk *)&v51)->Func_00401e80((int)&v190, v94))), *(const EVec3 *)(((Unk *)(v58 + 4))->Func_00401e20((int)&v148, ((Unk *)&v51)->Func_00401e80((int)&v144, g_780b98_f))), *(ECollide *)&v92, 0, 0.0f)) {
            v118 = v28 * 28 + *(int *)(v39 + 8);
            *(S12 *)(v118 + 4) = *(S12 *)((Unk *)&v91)->Func_00401dc0((int)&v223, ((Unk *)&v51)->Func_00401e80((int)&v198, g_780b98_f));
        }
        v152 = v28 * 28 + *(int *)(v39 + 8);
        ((EMesh *)*(int *)(*(int *)(v39 + 8) + v28 * 28 + 20))->SetPosition(*(const EVec3 *)(v152 + 4));
    }
    ((EMeshEntity *)this)->SetGlare(((EMeshEntity *)m_110)->GetGlare(), 0.0f);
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
