// First pass, MMGravityEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S44 { int m[11]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_71327c_c;
extern char g_795870_c;
extern float g_703fb8_f;
extern int g_795868;

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00408bc0(int, int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040ac00(int, int, int);
    int Func_00413100(int);
    float Func_00413310();
    int Func_00413410(int);
    int Func_0046df70(int, int);
    int Func_0046e040();
    int Func_005eba80(int);
    int Func_005ec2c0();
    int Func_005ec320();
};

void ForceLink_MMGravityEntity();
int Func_004135c0(int, float, int);
unsigned char Func_005ebfe0(int);

class Class_005ec2c0 : public Unk {
public:
    int Func_005ec2c0();

    int m_0;
    int m_4;
};

class Class_005ec320 : public Unk {
public:
    int Func_005ec320();

    int m_0;
    int m_4;
};

class ECollisionManager : public Unk {
public:
    int CheckSplines(const ESphere &, EEntity *);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_00421890(const char *, EScriptObject **);
};

class ELineCollision : public Unk {
public:
    int GetSmoothedNormal(int, float, int);
    float GetT_00430690(unsigned int, float);
};

class EMMGravityEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005eba80(int a0);
    void CleanupReferences();
    void Register(EEntity *entity);
    int Unregister(EEntity *entity);
    void DoBetterWork(EEntity *entity);
    bool GetCoarseVolumetricGravity(EPhysics *physics, int a1);
    unsigned char GetSplineGravity(EPhysics *physics, int a1);
    bool GetCoarseVolumetricGravity(EPhysics *, EVec3 &);
    bool GetSmoothedSurfaceGravity(int, int);
    unsigned char GetSplineGravity(EPhysics *, EVec3 &);

    int m_0;
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb410(const char *, float &);
};

// ForceLink_MMGravityEntity()
void ForceLink_MMGravityEntity()
{
}

// EMMGravityEntity::EMMGravityEntity(EDomain*, char const*)
int EMMGravityEntity::Construct(EDomain *domain, const char *str)
{
    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_71327c_c;
    ((Unk *)((int)this + 0x110))->Func_0046df70(0, 0);
    return (int)this;
}

int EMMGravityEntity::Func_005eba80(int a0)
{
    S28 v5;

    ((Unk *)((int)this + 0x110))->Func_0046e040();
    ((EMeshEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMMGravityEntity::CleanupReferences()
void EMMGravityEntity::CleanupReferences()
{
    S20 v26;
    int v21;
    int v11;
    S8 v5;

    v5.m[0] = (int)this + 0x110;
    v5.m[1] = 0;
    while (Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff)))) {
        v11 = ((Iter<0, 8, 4> *)&v5)->At();
        v21 = *(int *)(*(int *)v11 + 80);
        if (Bool((int)((*(int *)(v21 + 100) & 3) != 0))) {
            ((Unk *)&v5)->Func_005ec2c0();
        } else {
            v5.m[1] = v5.m[1] + 1;
        }
    }
}

// EMMGravityEntity::Register(EEntity*)
void EMMGravityEntity::Register(EEntity *entity)
{
    int v45;
    S32 v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    v21 = *(int *)((int)entity + 16);
    v5 = v21;
    v11.m[0] = (int)this + 0x110;
    v11.m[1] = 0;
    for (; Bool((int)((unsigned int)v11.m[1] < ((unsigned int)*(int *)v11.m[0] >> 5 & 0x7ffffff))); v11.m[1] = v11.m[1] + 1) {
        if (v5 == *(int *)((Iter<0, 8, 4> *)&v11)->At()) {
            return;
        }
    }
    v45 = (int)this + 0x110;
    v26 = ((Unk *)v45)->Func_00408bc0(4, 1, 0);
    v28 = *(int *)(v45 + 8) + v26 * 4;
    v28 != 0 ? (*(int *)v28 = v5, v28) : 0;
}

// EMMGravityEntity::Unregister(EEntity*)
int EMMGravityEntity::Unregister(EEntity *entity)
{
    S8 v26;
    S60 v21;
    S8 v11;
    int v5;

    v5 = *(int *)((int)entity + 16);
    v11.m[0] = (int)this + 0x110;
    v11.m[1] = 0;
    for (; Bool((int)((unsigned int)v11.m[1] < ((unsigned int)*(int *)v11.m[0] >> 5 & 0x7ffffff))); v11.m[1] = v11.m[1] + 1) {
        if (v5 == *(int *)((Iter<0, 8, 4> *)&v11)->At()) {
            return ((Unk *)&v11)->Func_005ec320();
        }
    }
}

// EMMGravityEntity::DoBetterWork(EEntity*)
void EMMGravityEntity::DoBetterWork(EEntity *entity)
{
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = *(int *)((int)entity + 16);
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (GetSplineGravity((EPhysics *)v26, *(EVec3 *)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
        return;
    }
    if (GetSmoothedSurfaceGravity(v26, (int)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
        return;
    }
    if (GetCoarseVolumetricGravity((EPhysics *)v26, *(EVec3 *)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
    }
}

unsigned char Func_005ebfe0(int a0)
{
    int v11;
    int v5;

    v5 = (unsigned int)a0 >> 28 & 15;
    if (v5 != 14 && v5 != 15 && v5 != 8) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    return (unsigned char)v11;
}

// EMMGravityEntity::GetCoarseVolumetricGravity(EPhysics*, EVec3&)
bool EMMGravityEntity::GetCoarseVolumetricGravity(EPhysics *physics, int a1)
{
    S44 v45;
    int v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = 0;
    v39 = *(int *)((int)physics + 80);
    ((EEntity *)v39)->GetValue_00421890("current_gravity_volume", (EScriptObject **)&v26);
    if (v26 == 0) {
        return false;
    }
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    if (!((EScriptObject *)v26)->GetTableValue_005cb410("up_x", *(float *)&v21) || !((EScriptObject *)v26)->GetTableValue_005cb410("up_y", *(float *)&v11) || !((EScriptObject *)v26)->GetTableValue_005cb410("up_z", *(float *)&v5)) {
        return false;
    }
    ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
    *(S12 *)a1 = *(S12 *)((Unk *)&v21)->Func_00413410((int)&v28);
    return true;
}

// EMMGravityEntity::GetSplineGravity(EPhysics*, EVec3&)
unsigned char EMMGravityEntity::GetSplineGravity(EPhysics *physics, int a1)
{
    S16 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S12 v113;
    float v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S12 v83;
    int v70;
    S8 v59;
    float v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v70 = *(S12 *)((int)physics + 64);
    *(S12 *)&v28 = *(S12 *)&v70;
    v94 = *(float *)((int)physics + 0x130);
    ((Unk *)&v28)->Func_00413100(Func_004135c0((int)&v83, v94 < g_703fb8_f ? v94 : 3e+02f, (int)physics + 224));
    v11 = 5e+01f;
    v117 = TlsGetValue(g_795868);
    if (v117 != (int)&g_795870_c) {
        v153 = 0;
    }
    if (v117 != 0) {
        v157 = v117;
        goto L_5ec1d5;
    }
    v157 = (int)&g_795870_c;
    L_5ec1d5:;
    ((Unk *)&v39)->Func_00408d40(v157);
    v19 = *(int *)((int)physics + 88);
    v5 = ((ECollisionManager *)v19)->CheckSplines(*(const ESphere *)&v28, 0);
    for (; v5 != 0; v5 = *(int *)(v5 + 36)) {
        if (*(int *)*(int *)(v5 + 4) != 0) {
            v24 = *(int *)(*(int *)*(int *)(v5 + 4) + 32);
            if (!strncmp((const char *)v24, "splGrav", 7)) {
                v45 = ((ELineCollision *)*(int *)(v5 + 4))->GetT_00430690(*(unsigned short *)(v5 + 18), *(float *)(v5 + 12));
                *(S12 *)a1 = *(S12 *)((ELineCollision *)*(int *)(v5 + 4))->GetSmoothedNormal((int)&v91, v45, 0);
                v92 = 1;
                ((Unk *)&v39)->Func_00408db0();
                return v92;
            }
        }
    }
    v93 = 0;
    ((Unk *)&v39)->Func_00408db0();
    return v93;
}

int Class_005ec2c0::Func_005ec2c0()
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

int Class_005ec320::Func_005ec320()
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
