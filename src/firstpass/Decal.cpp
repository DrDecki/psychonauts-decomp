// First pass, Decal.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

// globals, named after their address
extern S12 g_7831cc_v3;
extern char g_7831cc_c;
extern float g_7037c8_f;
extern float g_7037cc_f;
extern float g_7831d8_f;
extern int g_78bc20;

struct D_0041b5d0 {
    ~D_0041b5d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0041b990 {
    ~D_0041b990();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_004121d0();
    float Func_00413310();
    int Func_0041b5d0();
    void Func_0041b5f0();
    int Func_0041b650(int, int);
    int Func_0041b650(int, unsigned char);
    void Func_0041b6c0();
    void Func_0041b720(int, unsigned char);
    int Func_0041b8c0(const char *, int, int, int);
    int Func_0041b8c0(int, int, int, int);
    void Func_0041b990();
    void Func_0041bc00(int);
    void Func_0041bcb0(int);
    void Func_0041bce0();
    int Func_0041bd90(int);
    int Func_0041bdd0(int);
    void Func_0041be00(int, int, int);
    bool Func_0041bf40(int);
    bool Func_0041bf40(unsigned char);
    bool Func_0041bf70(int, int);
    bool Func_0041bf70(int, unsigned char);
    int Func_0041c0e0(int, int);
    int Func_0044d800(int);
};

int Func_0041b4c0(int, int);
int Func_0041c510(int);
int Func_0041c5c0(int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_0041b6c0();
    void Func_0041b720(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0041b5d0 : public Unk {
public:
    void Func_0041b5f0();

    char pad0[0x50];
    int m_50;
    int m_54;
};

class Class_0041b650 : public Unk {
public:
    int Func_0041b650(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0041b8c0 : public Unk {
public:
    int Func_0041b8c0(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0041b990 : public Unk {
public:
    void Func_0041b990();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0041bc00 : public Unk {
public:
    void Func_0041bc00(int a0);
    void Func_0041bcb0(int a0);
    int Func_0041bd90(int a0);
    int Func_0041bdd0(int a0);
    void Func_0041be00(int a0, int a1, int a2);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_0041bce0 : public Unk {
public:
    void Func_0041bce0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0041bf40 : public Unk {
public:
    bool Func_0041bf40(unsigned char a0);
    bool Func_0041bf70(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_0041c0e0 : public Unk {
public:
    int Func_0041c0e0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
};

class DFMath : public Unk {
public:
    static bool TestIntersection_00695fe0(const ESphere &, const EBox3 &);
};

class EDecal : public Unk {
public:
    int Construct();
    int Release();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    char pad30[0x24];
    int m_54;
    char pad58[0xc];
    float m_64;
    float m_68;
};

class EDecalManager : public Unk {
public:
    int Construct();
    void Destruct();
    void Clear();
    bool RestoreSize();
    void AddDecal(unsigned int a0, const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3, float a4, unsigned int a5, const EVec4 *vec4, const EVec2 *vec2, int a8, float a9);
    int AttachDecal(unsigned int a0, const ECollide &collide, const EVec3 &vec3, float a3, unsigned int a4, const EVec4 *vec4, const EVec2 *vec2, int a7, float a8, float a9);
    void attachDecalToDomain(EDecal *decal, EDomain *domain);
    void attachDecalToMesh(EDecal *decal, EMesh *mesh);
    void RemoveDecal(unsigned int a0);
    void ExpireDecal(unsigned int a0);
    unsigned char RemoveReferences(EMesh *mesh, unsigned int a1);
    int GetMemUsage();
    void generateVertices(VERTEX_1TEX_DIFF *vERTEX_1TEX_DIFF, EDecal *decal);
    void CleanupReferences();
    int attachDecalToDomain(int, int);
    int attachDecalToMesh(int, int);
    bool setupMeshFrag(EDecal *, EMeshFrag *, int, unsigned int *);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class ERenderer : public Unk {
public:
    int DeleteIndexBuffer(unsigned int);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
};

// EDecalManager::EDecalManager()
int EDecalManager::Construct()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0041b8c0("Decals", 4, 1, 23) : 0;
    return (int)this;
}

// EDecalManager::~EDecalManager()
void EDecalManager::Destruct()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
    delete (D_0041b990 *)m_0;
    m_0 = 0;
}

// EDecalManager::Clear()
void EDecalManager::Clear()
{
    ((Unk *)m_0)->Func_0041bce0();
    m_c = 0;
}

// EDecalManager::RestoreSize()
bool EDecalManager::RestoreSize()
{
    return ((Unk *)m_0)->Func_0041bf40(0);
}

// EDecalManager::AddDecal(unsigned int, EVec3 const&, EVec3 const&, EVec3 const&, float, unsigned int, EVec4 const*, EVec2 const*, float, float)
void EDecalManager::AddDecal(unsigned int a0, const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3, float a4, unsigned int a5, const EVec4 *vec4, const EVec2 *vec2, int a8, float a9)
{
    double v59;
    S40 v45;
    S60 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return;
    }
    v5 = ((EDecal *)m_0)->Release();
    if (v5 == 0) {
        return;
    }
    v11 = ((Unk *)m_0)->Func_0041bdd0(v5);
    *(int *)(v11 + 4) = a0;
    *(int *)(v11 + 8) = a5;
    *(int *)(v11 + 12) = vec4 != 0 ? Func_0041c510((int)vec4) : -1;
    *(S12 *)(v11 + 16) = *(S12 *)&vec3;
    *(S12 *)(v11 + 40) = *(S12 *)((Unk *)&vec3_3)->Func_00401e80((int)&v21, vec2 != 0 ? *(float *)((int)vec2 + 4) : 1.0f);
    *(S12 *)(v11 + 28) = *(S12 *)&vec3_2;
    *(S12 *)(v11 + 52) = *(S12 *)((Unk *)((EVec3 *)&vec3_3)->Cross((int)&v26, (int)&vec3_2))->Func_00401e80((int)&v28, vec2 != 0 ? *(float *)vec2 : 1.0f);
    v59 = *(double *)(g_78bc20 + 0x150);
    *(float *)(v11 + 92) = a4 + v59;
    *(float *)(v11 + 104) = a9;
    *(float *)(v11 + 100) = a9;
}

// EDecalManager::AttachDecal(unsigned int, ECollide const&, EVec3 const&, float, unsigned int, EVec4 const*, EVec2 const*, float, float, float)
int EDecalManager::AttachDecal(unsigned int a0, const ECollide &collide, const EVec3 &vec3, float a3, unsigned int a4, const EVec4 *vec4, const EVec2 *vec2, int a7, float a8, float a9)
{
    int v19;
    float v8;
    int v157;
    double v153;
    double v117;
    S8 v113;
    S60 v94;
    S60 v93;
    S60 v92;
    S60 v91;
    S12 v83;
    S12 v70;
    float v59;
    S12 v45;
    float v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    if (!((Unk *)&collide)->Func_004121d0()) {
        return 0;
    }
    v5 = ((EDecal *)m_0)->Release();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_0)->Func_0041bdd0(v5);
    *(int *)(v11 + 4) = a0;
    *(int *)(v11 + 8) = a4;
    *(int *)(v11 + 88) = 0;
    if (vec4 != 0) {
        if (*(float *)((int)vec4 + 12) < 0.0f) {
            *(S16 *)&v45 = *(S16 *)vec4;
            v39 = -v39;
            *(int *)(v11 + 12) = Func_0041c510((int)&v45);
            *(int *)(v11 + 88) = *(int *)(v11 + 88) | 1;
        } else {
            *(int *)(v11 + 12) = Func_0041c510((int)vec4);
        }
    } else {
        *(int *)(v11 + 12) = vec4 != 0 ? Func_0041c510((int)vec4) : -1;
    }
    *(int *)(v11 + 68) = ((Unk *)&collide)->Func_004121d0();
    *(S12 *)(v11 + 16) = *(S12 *)((int)&collide + 20);
    *(S12 *)(v11 + 40) = *(S12 *)((Unk *)&vec3)->Func_00401e80((int)&v70, vec2 != 0 ? *(float *)((int)vec2 + 4) : 1.0f);
    *(S12 *)(v11 + 28) = *(S12 *)((int)&collide + 144);
    ((EVec3 *)&vec3)->Cross((int)&v28, (int)&collide + 144);
    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    *(S12 *)(v11 + 52) = *(S12 *)((Unk *)&v28)->Func_00401e80((int)&v83, vec2 != 0 ? *(float *)vec2 : 1.0f);
    v117 = *(double *)(g_78bc20 + 0x150);
    *(float *)(v11 + 96) = v117;
    if (a3 < 0.0f) {
        *(float *)(v11 + 92) = -1.0f;
    } else {
        v153 = *(double *)(g_78bc20 + 0x150);
        *(float *)(v11 + 92) = a3 + v153;
    }
    if (a8 < 0.0f) {
        a8 = 0.0f;
    }
    if (a9 < 0.0f) {
        a9 = 0.0f;
    }
    if (a8 + a9 > a3) {
        if (a3 < 0.0f) {
            a9 = 0.0f;
        } else {
            if (a3 > g_7037c8_f) {
                v59 = a8 + a9;
                a8 = a3 / v59 * a8;
                a9 = a3 / v59 * a9;
            } else {
                a9 = 0.0f;
                a8 = a9;
            }
        }
    }
    *(float *)(v11 + 100) = a8;
    *(float *)(v11 + 104) = a9;
    v157 = *(int *)(g_78bc20 + 0x8188);
    if (*(int *)((int)&collide + 168) != v157) {
        *(int *)(v11 + 64) = *(int *)((int)&collide + 168);
    } else {
        *(int *)(v11 + 64) = 0;
    }
    *(int *)(v11 + 84) = 0;
    g_7831cc_v3 = *(S12 *)(v11 + 16);
    v8 = (*(float *)((int)vec2 + 4) * *(float *)((int)vec2 + 4) + *(float *)vec2 * *(float *)vec2) / 4.0f;
    g_7831d8_f = (float)(double)RetF(sqrt(v8));
    v26 = (int)&g_7831cc_v3;
    if (*(int *)(v11 + 64) != 0) {
        attachDecalToMesh(v11, *(int *)(v11 + 68));
    }
    v19 = *(int *)(g_78bc20 + 0x1cc);
    v21 = *(int *)(K(*(int *)v19) + 0x168);
    attachDecalToDomain(v11, v21);
    if (*(int *)(v11 + 84) == 0) {
        *(float *)(v11 + 92) = 0.1f;
    }
    return v5;
}

// EDecalManager::attachDecalToDomain(EDecal*, EDomain*)
void EDecalManager::attachDecalToDomain(EDecal *decal, EDomain *domain)
{
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = *(int *)((int)domain + 44);
    v11 = v28;
    while (v11 != 0) {
        v39 = v11;
        v11 = *(int *)v11;
        v21 = *(int *)(v39 + 8);
        if (((Bits8<0, 1> *)&*(unsigned char *)(v21 + 148))->v) {
            attachDecalToMesh((int)decal, v21);
        }
    }
    v45 = *(int *)((int)domain + 20);
    v5 = v45;
    while (v5 != 0) {
        v59 = v5;
        v5 = *(int *)v5;
        v26 = *(int *)(v59 + 8);
        v70 = *(unsigned char *)(v26 + 72);
        if (!v70) {
            attachDecalToDomain((int)decal, v26);
        }
    }
}

// EDecalManager::attachDecalToMesh(EDecal*, EMesh*)
void EDecalManager::attachDecalToMesh(EDecal *decal, EMesh *mesh)
{
    S24 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)*(int *)((int)mesh + 60) >> 5 & 0x7ffffff) && *(int *)((int)decal + 84) < 40; v5 = v5 + 1) {
        v11 = ((int *)*(int *)((int)mesh + 68))[v5];
        if (DFMath::TestIntersection_00695fe0(*(const ESphere *)&g_7831cc_c, *(const EBox3 *)(((Unk *)v11)->Func_0044d800((int)&v28)))) {
            setupMeshFrag(decal, (EMeshFrag *)v11, 0, 0);
        }
    }
    UNUSED(this);
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)((int)mesh + 72) >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)((int)mesh + 80))[v21];
        if (((Bits8<0, 1> *)&*(unsigned char *)(v26 + 148))->v) {
            attachDecalToMesh((int)decal, v26);
        }
    }
}

// EDecalManager::RemoveDecal(unsigned int)
void EDecalManager::RemoveDecal(unsigned int a0)
{
    int v5;

    if (a0 != 0) {
        v5 = ((Unk *)m_0)->Func_0041bd90(a0);
        if (v5 != 0) {
            ((Unk *)m_0)->Func_0041bcb0(a0);
        }
    }
}

// EDecalManager::ExpireDecal(unsigned int)
void EDecalManager::ExpireDecal(unsigned int a0)
{
    int v5;

    if (a0 != 0) {
        v5 = ((Unk *)m_0)->Func_0041bd90(a0);
        if (v5 != 0) {
            *(float *)(v5 + 92) = KD(*(double *)(g_78bc20 + 0x150)) + 1.0f;
        }
    }
}

// EDecalManager::RemoveReferences(EMesh*, unsigned int)
unsigned char EDecalManager::RemoveReferences(EMesh *mesh, unsigned int a1)
{
    unsigned char v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = 0;
    v11 = Elem<24, 108>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0)) && (mesh == 0 || *(int *)(v11 + 68) == (int)mesh) && (a1 == 0 || *(int *)(v11 + 4) == a1)) {
            ((Unk *)m_0)->Func_0041bc00(v11);
            v21 = 1;
        }
    }
    return v21;
}

// EDecalManager::GetMemUsage()
int EDecalManager::GetMemUsage()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v21 = *(int *)(m_0 + 12) * 108 + v21;
    v5 = 0;
    v11 = Elem<24, 108>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0))) {
            v26 = 0;
            for (; v26 < *(int *)(v11 + 84); v26 = v26 + 1) {
                if (*(int *)(*(int *)(v11 + 80) + v26 * 12 + 8) != 0) {
                    v21 = v21 + *(int *)(*(int *)(v11 + 80) + v26 * 12 + 4) * 3 * 2 + 20;
                }
            }
        }
    }
    return v21;
}

// EDecalManager::generateVertices(VERTEX_1TEX_DIFF*, EDecal*)
void EDecalManager::generateVertices(VERTEX_1TEX_DIFF *vERTEX_1TEX_DIFF, EDecal *decal)
{
    int v157;
    S24 v153;
    int v117;
    S24 v113;
    int v94;
    S24 v93;
    int v92;
    S24 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    v5 = (int)vERTEX_1TEX_DIFF;
    v11 = 0;
    for (; v11 < 4; v11 = v11 + 1) {
        switch (v11) {
        case 0:
            *(S12 *)v5 = *(S12 *)((Unk *)((Unk *)((int)decal + 16))->Func_00401e20((int)&v21, (int)decal + 52))->Func_00401e20((int)&v26, (int)decal + 40);
            v92 = v5 + 16;
            *(float *)v92 = 0.0f;
            *(float *)(v92 + 4) = 0.0f;
            break;
        case 1:
            *(S12 *)v5 = *(S12 *)((Unk *)((Unk *)((int)decal + 16))->Func_00401dc0((int)&v28, (int)decal + 52))->Func_00401e20((int)&v39, (int)decal + 40);
            v94 = v5 + 16;
            *(float *)v94 = 1.0f;
            *(float *)(v94 + 4) = 0.0f;
            break;
        case 2:
            *(S12 *)v5 = *(S12 *)((Unk *)((Unk *)((int)decal + 16))->Func_00401e20((int)&v45, (int)decal + 52))->Func_00401dc0((int)&v59, (int)decal + 40);
            v117 = v5 + 16;
            *(float *)v117 = 0.0f;
            *(float *)(v117 + 4) = 1.0f;
            break;
        case 3:
            *(S12 *)v5 = *(S12 *)((Unk *)((Unk *)((int)decal + 16))->Func_00401dc0((int)&v70, (int)decal + 52))->Func_00401dc0((int)&v83, (int)decal + 40);
            v157 = v5 + 16;
            *(float *)v157 = 1.0f;
            *(float *)(v157 + 4) = 1.0f;
        }
        *(int *)(v5 + 12) = *(int *)((int)decal + 12);
        v5 = v5 + 24;
    }
}

// EDecalManager::CleanupReferences()
void EDecalManager::CleanupReferences()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = Elem<24, 108>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(v11 + 64) != 0 && Bool((int)((*(int *)(*(int *)(v11 + 64) + 100) & 3) != 0))) {
            ((Unk *)m_0)->Func_0041bc00(v11);
        }
    }
}

int Func_0041b4c0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    if (*(int *)(v5 + 8) != *(int *)(v11 + 8)) {
        return (int)((unsigned int)*(int *)(v5 + 8) > (unsigned int)*(int *)(v11 + 8));
    } else {
        return (int)((unsigned int)*(int *)(v5 + 4) > (unsigned int)*(int *)(v11 + 4));
    }
}

// EDecal::EDecal()
int EDecal::Construct()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 16;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 52;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    ((Unk *)((int)this + 72))->Func_0041b650(0, 0);
    m_54 = 0;
    m_64 = 0.0f;
    m_68 = 0.0f;
    return (int)this;
}

void Class_0041b5d0::Func_0041b5f0()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_54; v5 = v5 + 1) {
        v11 = v5 * 12 + m_50;
        if (*(int *)(v11 + 8) != 0) {
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteIndexBuffer(*(int *)(v11 + 8));
        }
    }
}

int Class_0041b650::Func_0041b650(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_0041b6c0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_0041b720(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = v5 * 12 + m_8;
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
            Func_00408960(12, a0);
        }
    }
}

int Class_0041b8c0::Func_0041b8c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 108, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 108 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0041b990::Func_0041b990()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 108 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 108) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0041b5d0 *)v11)->~D_0041b5d0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

// EDecal::Release()
int EDecal::Release()
{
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 108, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 108);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 108 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 108 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EDecal *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_0041bc00::Func_0041bc00(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0041b5d0 *)a0)->~D_0041b5d0();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 108;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_0041bc00::Func_0041bcb0(int a0)
{
    int v5;

    v5 = Func_0041bd90(a0);
    if (v5 != 0) {
        Func_0041bc00(v5);
    }
}

void Class_0041bce0::Func_0041bce0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 108 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 108) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_0041b5d0 *)v11)->~D_0041b5d0();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0041bc00::Func_0041bd90(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 108 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0041bc00::Func_0041bdd0(int a0)
{
    int v5;

    v5 = Func_0041bd90(a0);
    return v5;
}

void Class_0041bc00::Func_0041be00(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 14) {
        v5 = 1;
    } else {
        if (a1 > 0x7354) {
            v5 = 0xcd0;
        } else {
            v5 = 1;
            while (v5 < a1) {
                v5 = v5 * 3 + 1;
            }
            v5 = v5 / 3;
            v5 = v5 / 3;
        }
    }
    while (v5 > 0) {
        v11 = v5;
        for (; v11 < a1; v11 = v11 + 1) {
            v26 = ((int *)a0)[v11];
            v21 = Func_0041bdd0(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0041bdd0(((int *)a0)[v28]);
                if (!(unsigned char)((int (*)(int, int))a2)(v39, v21)) {
                    break;
                }
                ((int *)a0)[v28 + v5] = ((int *)a0)[v28];
            }
            ((int *)a0)[v28 + v5] = v26;
        }
        v5 = v5 / 3;
    }
}

bool Class_0041bf40::Func_0041bf40(unsigned char a0)
{
    return Func_0041bf70(m_1c, a0);
}

bool Class_0041bf40::Func_0041bf70(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 108 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 108) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 108, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 108);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 108 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

int Class_0041c0e0::Func_0041c0e0(int a0, int a1)
{
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v117 = m_30 * *(float *)(a1 + 12) + (m_20 * *(float *)(a1 + 8) + (m_10 * *(float *)(a1 + 4) + m_0 * *(float *)a1));
    v113 = m_34 * *(float *)(a1 + 12) + (m_24 * *(float *)(a1 + 8) + (m_14 * *(float *)(a1 + 4) + m_4 * *(float *)a1));
    v94 = m_38 * *(float *)(a1 + 12) + (m_28 * *(float *)(a1 + 8) + (m_18 * *(float *)(a1 + 4) + m_8 * *(float *)a1));
    v93 = m_3c * *(float *)(a1 + 12) + (m_2c * *(float *)(a1 + 8) + (m_1c * *(float *)(a1 + 4) + m_c * *(float *)a1));
    v92 = m_30 * *(float *)(a1 + 28) + (m_20 * *(float *)(a1 + 24) + (m_10 * *(float *)(a1 + 20) + m_0 * *(float *)(a1 + 16)));
    v91 = m_34 * *(float *)(a1 + 28) + (m_24 * *(float *)(a1 + 24) + (m_14 * *(float *)(a1 + 20) + m_4 * *(float *)(a1 + 16)));
    v83 = m_38 * *(float *)(a1 + 28) + (m_28 * *(float *)(a1 + 24) + (m_18 * *(float *)(a1 + 20) + m_8 * *(float *)(a1 + 16)));
    v70 = m_3c * *(float *)(a1 + 28) + (m_2c * *(float *)(a1 + 24) + (m_1c * *(float *)(a1 + 20) + m_c * *(float *)(a1 + 16)));
    v59 = m_30 * *(float *)(a1 + 44) + (m_20 * *(float *)(a1 + 40) + (m_10 * *(float *)(a1 + 36) + m_0 * *(float *)(a1 + 32)));
    v45 = m_34 * *(float *)(a1 + 44) + (m_24 * *(float *)(a1 + 40) + (m_14 * *(float *)(a1 + 36) + m_4 * *(float *)(a1 + 32)));
    v39 = m_38 * *(float *)(a1 + 44) + (m_28 * *(float *)(a1 + 40) + (m_18 * *(float *)(a1 + 36) + m_8 * *(float *)(a1 + 32)));
    v28 = m_3c * *(float *)(a1 + 44) + (m_2c * *(float *)(a1 + 40) + (m_1c * *(float *)(a1 + 36) + m_c * *(float *)(a1 + 32)));
    v26 = m_30 * *(float *)(a1 + 60) + (m_20 * *(float *)(a1 + 56) + (m_10 * *(float *)(a1 + 52) + m_0 * *(float *)(a1 + 48)));
    v21 = m_34 * *(float *)(a1 + 60) + (m_24 * *(float *)(a1 + 56) + (m_14 * *(float *)(a1 + 52) + m_4 * *(float *)(a1 + 48)));
    v11 = m_38 * *(float *)(a1 + 60) + (m_28 * *(float *)(a1 + 56) + (m_18 * *(float *)(a1 + 52) + m_8 * *(float *)(a1 + 48)));
    v5 = m_3c * *(float *)(a1 + 60) + (m_2c * *(float *)(a1 + 56) + (m_1c * *(float *)(a1 + 52) + m_c * *(float *)(a1 + 48)));
    *(float *)a0 = v117;
    *(float *)(a0 + 4) = v113;
    *(float *)(a0 + 8) = v94;
    *(float *)(a0 + 12) = v93;
    *(float *)(a0 + 16) = v92;
    *(float *)(a0 + 20) = v91;
    *(float *)(a0 + 24) = v83;
    *(float *)(a0 + 28) = v70;
    *(float *)(a0 + 32) = v59;
    *(float *)(a0 + 36) = v45;
    *(float *)(a0 + 40) = v39;
    *(float *)(a0 + 44) = v28;
    *(float *)(a0 + 48) = v26;
    *(float *)(a0 + 52) = v21;
    *(float *)(a0 + 56) = v11;
    *(float *)(a0 + 60) = v5;
    return a0;
}

int Func_0041c510(int a0)
{
    int v117;
    float v113;
    int v94;
    int v93;
    float v92;
    int v91;
    int v83;
    float v70;
    int v59;
    int v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = *(float *)a0 * 255.0f;
    __asm { fld v39
    fistp v28 }
    v45 = v28;
    v26 = v45;
    v70 = *(float *)(a0 + 4) * 255.0f;
    __asm { fld v70
    fistp v59 }
    v83 = v59;
    v21 = v83;
    v92 = *(float *)(a0 + 8) * 255.0f;
    __asm { fld v92
    fistp v91 }
    v93 = v91;
    v11 = v93;
    v113 = *(float *)(a0 + 12) * 255.0f;
    __asm { fld v113
    fistp v94 }
    v117 = v94;
    v5 = v117;
    return v5 << 24 | v26 << 16 | v21 << 8 | v11;
}

int Func_0041c5c0(int a0, int a1)
{
    float v59;
    float v45;
    float v39;
    float v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v26 = (unsigned int)a1 >> 16 & 255;
    v21 = (unsigned int)a1 >> 8 & 255;
    v11 = a1 & 255;
    v5 = (unsigned int)a1 >> 24;
    v59 = g_7037cc_f * KD((float)K(v26));
    v45 = g_7037cc_f * KD((float)K(v21));
    v39 = g_7037cc_f * K((float)(v11));
    v28 = (double)(g_7037cc_f) * (float)v5;
    *(float *)a0 = v59;
    *(float *)(a0 + 4) = v45;
    *(float *)(a0 + 8) = v39;
    *(float *)(a0 + 12) = v28;
    return a0;
}
