// First pass, MeshEmitterEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S60 { int m[15]; };
struct S300 { int m[75]; };
struct S304 { int m[76]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_706f1c_c;
extern char g_706fb4_c;
extern char g_786c90_c;
extern int g_783a30;
extern int g_786ca0;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V7_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_004130b0(int);
    int Func_00413970();
    int Func_00413e20(int, float);
    int Func_004a3d60(int);
    int Func_004a3da0(int);
    bool Func_004a3f00();
    bool Func_004a3f20();
    int Func_004a3f30(int);
    int Func_004a4610();
    int Func_004a4770();
    int Func_004a6950(int);
};

int Func_0041c5c0(int, int);

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
};

class EMesh : public Unk {
public:
    int RequestRender();
    int SetPosition(const EVec3 &);
    int SetRotation_00439cc0(const EEuler &);
    int SetScale(const EVec3 &);
};

class EMeshEmitterEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    bool Func_004a3f20();
    int Func_004a3f30(int a0);
    int Destruct();
    void RequestRender();
    void ProcessFrame(float a0);
    void InitParticleEmitter();
    void LoadMeshes();
    void PurgeMeshes();
    void SetMaxParticles(int a0);
    int Update(float a0);
    int DebugDumpInfo();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x48];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    char pad84[0x20];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x6c];
    int m_120;
    char pad124[0x2c];
    int m_150;
    char pad154[0x4c];
    int m_1a0;
    int m_1a4;
};

class EMeshEmitterMeshEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_004a3d60(int a0);
    int Func_004a3da0(int a0);

    int m_0;
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
};

class EMeshManager : public Unk {
public:
    static bool Initialize();
    int LoadMesh(const char *, DATATYPE);
    int UnloadMesh(EMesh *);
};

class EParticleEmitterEntity : public Unk {
public:
    bool Func_004a3f00();
    void Render();
    float CalcVisibility(const EBox3 &);
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitParticleEmitter();
    int ProcessFrame(float);
    int SetMaxParticles(int);
    int Update(float);
};

class EPhysics : public Unk {
public:
    int SetRelPosition(int, int);
};

class SingletonDFConsole : public Unk {
public:
    static int AddStringf(const char *, int, int, int);
};

// EMeshEmitterMeshEntity::EMeshEmitterMeshEntity(EDomain*, char const*)
int EMeshEmitterMeshEntity::Construct(EDomain *domain, const char *str)
{
    S8 v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_706f1c_c;
    ((Unk *)((int)this + 0x110))->Func_00413970();
    return (int)this;
}

int EMeshEmitterMeshEntity::Func_004a3d60(int a0)
{
    *(S24 *)a0 = *(S24 *)((int)this + 0x110);
    return a0;
}

int EMeshEmitterMeshEntity::Func_004a3da0(int a0)
{
    ((EMeshEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMeshEmitterEntity::EMeshEmitterEntity(EDomain*, char const*)
int EMeshEmitterEntity::Construct(EDomain *domain, const char *str)
{
    int v28;
    int v26;
    int v21;
    int v11;
    S304 v5;

    ((EParticleEmitterEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_706fb4_c;
    v11 = m_20;
    _snprintf((char *)(int)&v5, 0x12b, "%s_dummy", v11);
    *(char *)((char *)&v5 + 299) = 0;
    v26 = ((int (*)(int, int))g_786ca0)((int)domain, (int)&v5);
    *(int *)(v26 + 28) = (int)&g_786c90_c;
    ((V0_ii *)v26)->Call((int)domain);
    v21 = v26;
    m_1a0 = v21;
    v28 = m_1a0;
    ((EEntity *)v28)->SetEntityFlag(1, 1);
    ((EEntity *)m_1a0)->SetEntityFlag(0x80000, 1);
    m_1a4 = 0;
    m_a4 = 0;
    return (int)this;
}

bool EParticleEmitterEntity::Func_004a3f00()
{
    return false;
}

// EParticleEmitterEntity::Render()
void EParticleEmitterEntity::Render()
{
}

bool EMeshEmitterEntity::Func_004a3f20()
{
    return true;
}

int EMeshEmitterEntity::Func_004a3f30(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMeshEmitterEntity::~EMeshEmitterEntity()
int EMeshEmitterEntity::Destruct()
{
    m_0 = (int)&g_706fb4_c;
    Func_004a4770();  // EMeshEmitterEntity::PurgeMeshes()
    return ((EParticleEmitterEntity *)this)->Destruct();
}

// EMeshEmitterEntity::RequestRender()
void EMeshEmitterEntity::RequestRender()
{
    int v19;
    S12 v8;
    S60 v157;
    int v153;
    int v117;
    S60 v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    S12 v83;
    S12 v70;
    S24 v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v92 = m_10;
    *(S12 *)&v45 = *(S12 *)(v92 + 64);
    v94 = m_1a0;
    v93 = *(int *)(v94 + 16);
    ((EPhysics *)v93)->SetRelPosition((int)&v45, 1);
    if ((m_120 & 0x100)) {
        *(S24 *)(m_1a0 + 0x110) = *(S24 *)((Unk *)((int)this + 0x138))->Func_00413e20((int)&v59, 64.0f);
        v117 = m_10;
        *(S12 *)&v70 = *(S12 *)(v117 + 64);
        ((Unk *)((int)this + 0x138))->Func_004130b0((int)&v70);
        v153 = m_10;
        *(S12 *)&v83 = *(S12 *)(v153 + 64);
        ((Unk *)((int)this + 0x144))->Func_004130b0((int)&v83);
    } else {
        *(S24 *)(m_1a0 + 0x110) = *(S24 *)((Unk *)((int)this + 0x138))->Func_00413e20((int)&v91, 64.0f);
    }
    v11 = m_a8;
    v5 = m_b0;
    v21 = 0;
    for (; v21 < v11; v21 = v21 + 1) {
        v39 = v5 + v21;
        if (v39 >= m_a4) {
            v39 = v39 - m_a4;
        }
        if ((m_120 & 32)) {
            v28 = (v39 << 6) + m_74;
            v26 = v39 * 48 + m_80;
        } else {
            if ((m_120 & 0x800)) {
                v28 = (v39 << 5) + m_70;
                v26 = v39 * 40 + m_7c;
            } else {
                v28 = v39 * 20 + m_6c;
                v26 = v39 * 28 + m_78;
            }
        }
        if (!(*(int *)(v26 + 20) & 1)) {
            ((EMesh *)((int *)m_1a4)[v21])->RequestRender();
        }
    }
    if (m_150 != 0 && *(unsigned char *)(g_78bc20 + 84)) {
        v19 = m_10;
        ((V7_ii *)m_150)->Call(v19 + 16);
    }
}

// EMeshEmitterEntity::ProcessFrame(float)
void EMeshEmitterEntity::ProcessFrame(float a0)
{
    int v96;
    S20 v85;
    int v80;
    S20 v43;
    int v38;
    float v34;
    float v24;
    float v19;
    S16 v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    S24 v92;
    int v91;
    int v83;
    S12 v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    ((EParticleEmitterEntity *)this)->ProcessFrame(a0);
    v11 = m_a8;
    v5 = m_b0;
    v21 = ((EParticleEmitterEntity *)this)->CalcVisibility(*(const EBox3 *)(Func_004a6950((int)&v92)));
    v26 = 0;
    for (; v26 < v11; v26 = v26 + 1) {
        v45 = v5 + v26;
        if (v45 >= m_a4) {
            v45 = v45 - m_a4;
        }
        if ((m_120 & 32)) {
            v39 = (v45 << 6) + m_74;
            v28 = v45 * 48 + m_80;
        } else {
            if ((m_120 & 0x800)) {
                v39 = (v45 << 5) + m_70;
                v28 = v45 * 40 + m_7c;
            } else {
                v39 = v45 * 20 + m_6c;
                v28 = v45 * 28 + m_78;
            }
        }
        if (!(*(int *)(v28 + 20) & 1)) {
            ((EMesh *)((int *)m_1a4)[v26])->SetPosition(*(const EVec3 *)v39);
            v34 = *(float *)(v39 + 16);
            v24 = *(float *)(v39 + 16);
            v19 = *(float *)(v39 + 16);
            v113 = v34;
            v94 = v24;
            v93 = v19;
            ((EMesh *)((int *)m_1a4)[v26])->SetScale(*(const EVec3 *)&v113);
            if ((m_120 & 0x800)) {
                v38 = v39 + 20;
                v157 = *(float *)v38;
                v153 = *(float *)(v38 + 4);
                v117 = *(float *)(v38 + 8);
                ((EMesh *)((int *)m_1a4)[v26])->SetRotation_00439cc0(*(const EEuler *)&v157);
            }
            Func_0041c5c0((int)&v70, *(int *)(v39 + 12));
            v59 = v59 < v21 ? v59 : v21;
            v80 = ((int *)m_1a4)[v26];
            *(S16 *)(v80 + 0x1bc) = *(S16 *)&v70;
            v83 = 0;
            for (; (unsigned int)v83 < ((unsigned int)*(int *)(((int *)m_1a4)[v83] + 72) >> 5 & 0x7ffffff); v83 = v83 + 1) {
                v91 = ((int *)*(int *)(((int *)m_1a4)[v83] + 80))[v83];
                v96 = Func_0041c5c0((int)&v8, *(int *)(v39 + 12));
                *(S16 *)(v91 + 0x1bc) = *(S16 *)v96;
            }
        }
    }
}

// EMeshEmitterEntity::InitParticleEmitter()
void EMeshEmitterEntity::InitParticleEmitter()
{
    ((EParticleEmitterEntity *)this)->InitParticleEmitter();
    Func_004a4770();  // EMeshEmitterEntity::PurgeMeshes()
    Func_004a4610();  // EMeshEmitterEntity::LoadMeshes()
}

// EMeshEmitterEntity::LoadMeshes()
void EMeshEmitterEntity::LoadMeshes()
{
    int v5;

    if (m_a4 > 0) {
        m_1a4 = K((int)new N4[m_a4]);
    } else {
        m_1a4 = 0;
    }
    v5 = 0;
    for (; v5 < m_a4; v5 = v5 + 1) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((int *)m_1a4)[v5] = ((EMeshManager *)Slot(g_783a30))->LoadMesh((const char *)((int)this + 0x1a8), (DATATYPE)3);
        if (((int *)m_1a4)[v5] == 0) {
            continue;
        }
        *(int *)(((int *)m_1a4)[v5] + 20) = m_1a0;
        ((EMesh *)((int *)m_1a4)[v5])->SetPosition(*(const EVec3 *)((int)&V3(0.0f, 0.0f, 0.0f)));
        ((EMesh *)((int *)m_1a4)[v5])->SetRotation_00439cc0(*(const EEuler *)((int)&W3(V3(0.0f, 0.0f, 0.0f))));
    }
}

// EMeshEmitterEntity::PurgeMeshes()
void EMeshEmitterEntity::PurgeMeshes()
{
    int v11;
    int v5;

    if (m_1a4 != 0) {
        v5 = 0;
        for (; v5 < m_a4; v5 = v5 + 1) {
            if (((int *)m_1a4)[v5] == 0) {
                continue;
            }
            if (g_783a30 == 0) {
                EMeshManager::Initialize();
            }
            ((EMeshManager *)g_783a30)->UnloadMesh((EMesh *)(((int *)m_1a4)[v5]));
            ((int *)m_1a4)[v5] = 0;
        }
        v11 = m_1a4;
        _aligned_free((void *)v11);
    }
}

// EMeshEmitterEntity::SetMaxParticles(int)
void EMeshEmitterEntity::SetMaxParticles(int a0)
{
    Func_004a4770();  // EMeshEmitterEntity::PurgeMeshes()
    ((EParticleEmitterEntity *)this)->SetMaxParticles(a0);
    Func_004a4610();  // EMeshEmitterEntity::LoadMeshes()
}

// EMeshEmitterEntity::Update(float)
int EMeshEmitterEntity::Update(float a0)
{
    return ((EParticleEmitterEntity *)this)->Update(a0);
}

// EMeshEmitterEntity::DebugDumpInfo()
int EMeshEmitterEntity::DebugDumpInfo()
{
    int v5;

    v5 = m_20;
    return SingletonDFConsole::AddStringf("%s: mesh particles %d/%d", v5, m_a8, m_a4);
}
