// First pass, Scene.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S264 { int m[66]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
};

// globals, named after their address
extern S16 g_791508_v4;
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_795870_c;
extern int g_781d90;
extern int g_78bc20;
extern int g_795868;

struct D_0041c720 {
    ~D_0041c720();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0045b110 {
    ~D_0045b110();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047ae80 {
    ~D_0047ae80();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047b060 {
    ~D_0047b060();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004896e0 {
    ~D_004896e0();
    void operator delete(void *p) { _aligned_free(p); }
};

// classes that are only known from new, the number is the size
struct Q_0045ac00_128 {
    Q_0045ac00_128();
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    char m[128];
};

struct Q_004896a0_44 {
    Q_004896a0_44();
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    char m[44];
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V18_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040aeb0(int, int);
    int Func_0040afb0();
    int Func_0047b130();
    bool Func_0047c5f0(int);
    int Func_00482a00(int, int);
    bool Func_00489a30();
    int Func_004fa580(int);
    int Func_005d40b0(int, int);
};

int Func_0040a7c0(int, int, const char *, ...);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);

class Class_0047c5f0 : public Unk {
public:
    bool Func_0047c5f0(int a0);

    int m_0;
};

class EDomain : public Unk {
public:
    int Construct(EScene *, ECollisionManager *);
    int Destruct();
    int FindMesh(const char *);
    unsigned char LoadDomain_0041ee40(EFileReader &, DATATYPE);
    unsigned char LoadDomain_0041f070(const char *, DATATYPE);
    bool Read(int, int, int, int, int);
    int RequestRender(int);
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int PurgeTextures(int);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
    int RemoveAll();
    int RemoveTail();
};

class ENavMesh : public Unk {
public:
    int Construct_0045ac00();
    int Destruct();
    bool Read(EFileReader &, unsigned int, int);
    int SetMesh(EMesh *);
};

class EScene : public Unk {
public:
    int Construct();
    int Destruct();
    void Reset();
    void SetMotionBlurState(MOTIONBLURSTATE a0, float a1);
    int AddRuntimeReferenceToList(EDomain *domain, char *a1);
    void SwapDomainsInRuntimeReferences(EDomain *domain, EDomain *domain2);
    unsigned char LoadSceneInto_0047b8e0(EDomain *domain, const char *str, bool a2, DATATYPE a3);
    unsigned char LoadSceneInto_0047b980(EDomain *domain, EFileReader &fileReader, bool a2, DATATYPE a3);
    int RequestRender(RENDERMODE a0, int a1);
    void Update(float a0, float a1);
    int FindMesh(const char *str);
    int GetNavMesh();
    unsigned char LoadSceneInto_0047b980(int, int, int, int);
    int SetMotionBlurState(int, float);
    void Part_0047b130_1();
    void Part_0047b130_2();
    void Part_0047b130_3();
    void Part_0047b130_4();
    void Part_0047b130_5();
    void Part_0047b130_6();
    void Part_0047b130_7();
    void Part_0047b840_1(int &v5, int v11);

    char pad0[0x4];
    int m_4;
    float m_8;
    float m_c;
    char pad10[0xc];
    unsigned char m_1c;
    unsigned char m_1d;
    char pad1e[0xe];
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    unsigned char m_3c;
    char pad3d[0x13];
    float m_50;
    float m_54;
    int m_58;
    float m_5c;
    char pad60[0xc];
    int m_6c;
    unsigned char m_70;
    char pad71[0x13];
    int m_84;
    unsigned char m_88;
    char pad89[0x7];
    float m_90;
    float m_94;
    float m_98;
    float m_9c;
    char pada0[0x18];
    int m_b8;
    float m_bc;
    float m_c0;
    float m_c4;
    float m_c8;
    float m_cc;
    int m_d0;
    char padd4[0x10];
    unsigned char m_e4;
    char pade5[0x3];
    int m_e8;
    unsigned char m_ec;
    unsigned char m_ed;
    char padee[0x2];
    float m_f0;
    float m_f4;
    float m_f8;
    float m_fc;
    float m_100;
    float m_104;
    float m_108;
    int m_10c;
    int m_110;
    float m_114;
    float m_118;
    int m_11c;
    int m_120;
    int m_124;
    float m_128;
    float m_12c;
    unsigned char m_130;
    char pad131[0x3];
    float m_134;
    float m_138;
    float m_13c;
    int m_140;
    int m_144;
    char pad148[0x10];
    int m_158;
    unsigned char m_15c;
    unsigned char m_15d;
    unsigned char m_15e;
    unsigned char m_15f;
    unsigned char m_160;
    char pad161[0x3];
    int m_164;
    int m_168;
    char pad16c[0x18];
    int m_184;
    int m_188;
};

class ESceneManager : public Unk {
public:
    int Construct();
    int Destruct();
    int GetDefaultSceneRootDomain();
    int FindMesh(const char *str);

    int m_0;
    int m_4;
};

class EStream : public Unk {
public:
    int StreamString_4b(char *, int);
};

class EVisibilityTree : public Unk {
public:
    int Construct();
    int Destruct();
    bool Read(EStream &);
};

class GameApp : public Unk {
public:
    int GetRenderCamera();
    int SetRenderChannel(ECameraChannel *);
};

class SceneRuntimeReference : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Destruct();

    int m_0;
    int m_4;
};

// SceneRuntimeReference::SceneRuntimeReference(EDomain*, char const*)
int SceneRuntimeReference::Construct(EDomain *domain, const char *str)
{
    m_0 = (int)domain;
    m_4 = Func_006a6e10((int)str, 26);  // CopyFileName
    return (int)this;
}

// SceneRuntimeReference::~SceneRuntimeReference()
int SceneRuntimeReference::Destruct()
{
    return Func_006a6e30(m_4, 26, 0);  // FreeFileName
}

// EScene::EScene()
int EScene::Construct()
{
    int v70;
    S12 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_4 = 0;
    v11 = (int)this + 16;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 32;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 96;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 160;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 172;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    m_e8 = 0;
    m_140 = 0;
    m_144 = 0;
    v45 = (int)this + 0x148;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    m_15f = 0;
    m_160 = 0;
    m_164 = 0;
    v70 = (int)this + 0x16c;
    ((EListBase *)v70)->Construct(1);
    m_184 = 0;
    m_188 = 0;
    v5 = (int)_aligned_malloc(132, 16);
    m_164 = v5 != 0 ? ((EDomain *)v5)->Construct((EScene *)this, 0) : 0;
    m_168 = m_164;
    Func_0047b130();  // EScene::Reset()
    return (int)this;
}

// EScene::~EScene()
int EScene::Destruct()
{
    Func_0047b130();  // EScene::Reset()
    delete (D_0041c720 *)m_164;
    m_164 = 0;
    delete (D_0045b110 *)m_184;
    m_184 = 0;
    return ((EListBase *)((int)this + 0x16c))->Destruct();
}

inline void EScene::Part_0047b130_1()
{
    int v45;
    v45 = (int)this + 172;
    *(float *)v45 = 0.9f;
    *(float *)(v45 + 4) = 0.7f;
    *(float *)(v45 + 8) = 0.0f;
}

inline void EScene::Part_0047b130_2()
{
    int v39;
    v39 = (int)this + 160;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
}

inline void EScene::Part_0047b130_3()
{
    int v28;
    v28 = (int)this + 116;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 12) = 0.4f;
}

inline void EScene::Part_0047b130_4()
{
    int v26;
    v26 = (int)this + 96;
    *(float *)v26 = 1.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 1.0f;
}

inline void EScene::Part_0047b130_5()
{
    int v21;
    v21 = (int)this + 64;
    *(float *)v21 = 1.0f;
    *(float *)(v21 + 4) = 1.0f;
    *(float *)(v21 + 8) = 1.0f;
    *(float *)(v21 + 12) = 0.6f;
}

inline void EScene::Part_0047b130_6()
{
    int v11;
    v11 = (int)this + 32;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    *(float *)(v11 + 8) = 1.0f;
}

inline void EScene::Part_0047b130_7()
{
    int v5;
    v5 = (int)this + 16;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

// EScene::Reset()
void EScene::Reset()
{
    m_4 = 0;
    m_8 = 1e+01f;
    m_c = 5e+04f;
    Part_0047b130_7();
    m_1c = 0;
    m_1d = 0;
    Part_0047b130_6();
    m_2c = 2e+03f;
    m_30 = 2e+04f;
    m_34 = 3e+02f;
    m_38 = -3e+03f;
    m_3c = 0;
    Part_0047b130_5();
    m_50 = 0.5f;
    m_54 = 0.3f;
    m_58 = *(int *)(g_78bc20 + 0x8148);
    m_5c = 1e+01f;
    Part_0047b130_4();
    m_6c = 0;
    m_70 = 0;
    Part_0047b130_3();
    m_84 = 3;
    m_88 = 1;
    m_90 = 0.0f;
    m_94 = 1.0f;
    m_98 = 1.0f;
    m_9c = 1.0f;
    Part_0047b130_2();
    Part_0047b130_1();
    m_d0 = 5;
    *(S16 *)((int)this + 212) = g_791508_v4;
    m_b8 = 0;
    m_c4 = 0.05f;
    m_c8 = 0.05f;
    m_cc = 0.5f;
    m_bc = 0.002f;
    m_c0 = 0.002f;
    m_e4 = 1;
    SetMotionBlurState(0, 0.0f);
    m_120 = 0;
    m_124 = *(int *)(g_78bc20 + 0x814c);
    m_128 = 3.0f;
    m_12c = 0.02f;
    m_130 = 0;
    m_134 = 0.0f;
    m_138 = 0.0f;
    m_13c = 0.0f;
    m_144 = 0;
    m_158 = 1;
    m_15c = 1;
    m_15d = 0;
    m_15e = 150;
    m_e8 = 0;
    if (m_140 != 0) {
        delete (D_004896e0 *)m_140;
        m_140 = 0;
    }
}

// EScene::SetMotionBlurState(MOTIONBLURSTATE, float)
void EScene::SetMotionBlurState(MOTIONBLURSTATE a0, float a1)
{
    switch ((int)a0) {
    case 0:
        if (a1 == 0.0f) {
            m_ec = 0;
            m_f0 = 0.0f;
            m_f4 = 0.0f;
            m_f8 = 0.0f;
            m_fc = 0.0f;
            m_108 = 1.0f;
            m_10c = 0;
        } else {
            m_fc = 0.0f;
        }
        break;
    case 1:
        m_ec = 1;
        m_f0 = 0.6f;
        m_f4 = 0.0f;
        m_f8 = 0.0f;
        m_fc = 0.15f;
        m_108 = 1.01f;
        m_10c = 0;
        break;
    case 2:
        m_ec = 1;
        m_f0 = 0.3f;
        m_f4 = 0.0f;
        m_f8 = 0.0f;
        m_fc = 0.4f;
        m_108 = 1.01f;
        m_10c = 0;
        break;
    case 3:
        m_ec = 1;
        m_f0 = 0.3f;
        m_f4 = 0.0f;
        m_f8 = 0.0f;
        m_fc = 0.4f;
        m_108 = 1.01f;
        m_10c = 3;
        break;
    case 4:
        m_ec = 1;
        m_f0 = 0.0f;
        m_f4 = 0.1f;
        m_f8 = 0.01f;
        m_fc = 1.0f;
        m_108 = 1.01f;
        m_10c = 2;
        break;
    case 5:
        m_ec = 1;
        m_f0 = 0.0f;
        m_f4 = 0.0f;
        m_f8 = -0.01f;
        m_fc = 1.0f;
        m_108 = 0.99f;
        m_10c = 2;
        break;
    default:
        return;
    }
    m_104 = a1;
    if (a1 == 0.0f) {
        m_100 = m_fc;
    }
    m_110 = 0;
    m_114 = 0.0f;
    m_118 = 0.0f;
    m_11c = 0;
}

// EScene::AddRuntimeReferenceToList(EDomain*, char*)
int EScene::AddRuntimeReferenceToList(EDomain *domain, char *a1)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(8, 16);
    if (v5 != 0) {
        v11 = ((SceneRuntimeReference *)v5)->Construct(domain, (const char *)a1);
    } else {
        v11 = 0;
    }
    return ((EListBase *)((int)this + 0x16c))->AddTail_006a5300((void *)v11);
}

inline void EScene::Part_0047b840_1(int &v5, int v11)
{
    int v59;
    int v45;
    int v39;
    v59 = (int)&v5;
    v45 = v11;
    v39 = *(int *)v59;
    *(int *)v59 = *(int *)*(int *)v59;
}

// EScene::SwapDomainsInRuntimeReferences(EDomain*, EDomain*)
void EScene::SwapDomainsInRuntimeReferences(EDomain *domain, EDomain *domain2)
{
    int v11;
    int v5;

    v11 = (int)this + 0x16c;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    while (Bool((int)(v5 != 0))) {
        if (*(int *)Slot(*(int *)(v5 + 8)) == (int)domain) {
            *(int *)Slot(*(int *)(v5 + 8)) = (int)domain2;
        }
        Part_0047b840_1(v5, v11);
    }
}

// EScene::LoadSceneInto(EDomain*, char const*, bool, DATATYPE)
unsigned char EScene::LoadSceneInto_0047b8e0(EDomain *domain, const char *str, bool a2, DATATYPE a3)
{
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v5 == 0) {
        return 0;
    }
    v93 = (int)&g_703650_c;
    v92 = 0;
    v83 = 0;
    v93 = (int)&g_703640_c;
    v39 = v5;
    v28 = (K(1) - 1 ? 0 : 1);
    v93 = (int)&g_703630_c;
    v94 = LoadSceneInto_0047b980((int)domain, (int)&v93, a2, (int)a3);
    ((EFileStream *)&v93)->Destruct();
    return v94;
}

struct Lk47b980 {
    int m[3];
    ~Lk47b980() { ((Unk *)this)->Func_00408db0(); }
};

// EScene::LoadSceneInto(EDomain*, EFileReader&, bool, DATATYPE)
unsigned char EScene::LoadSceneInto_0047b980(EDomain *domain, EFileReader &fileReader, bool a2, DATATYPE a3)
{
    S12 v240;
    int v156;
    int v152;
    int v118;
    int v114;
    int v110;
    int v67;
    unsigned char v58;
    unsigned char v56;
    unsigned char v54;
    unsigned char v48;
    S264 v46;
    int v209;
    int v205;
    int v201;
    int v176;
    Lk47b980 v172;
    int v163;
    unsigned char v127;
    unsigned char v123;
    unsigned char v88;
    unsigned char v52;
    int v185;
    unsigned char v181;
    unsigned char v137;
    unsigned char v133;
    unsigned char v31;
    int v25;
    int v12;
    int v7;

    ((Unk *)&v172)->Func_00408d40((int)Enum(CurHeap()));
    m_188 = m_188 + 1;
    v52 = m_15f;
    v31 = 1;
    Space<4>();
    ((Unk *)&fileReader)->Func_0040aeb0((int)&v12, 4);  // EFileReader::ReadBytes
    if (v12 != 0x50535943) {
        v31 = 0;
    } else {
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v25, 4);  // EFileReader::ReadBytes
        *(int *)((int)&fileReader + 8) = Slot(v25);
        if ((unsigned int)v25 < 0x13d || (unsigned int)v25 > 0x13f) {
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v240, 0, "%s: unsupported plb version %#04x (require %#04x - %#04x)", ((V1_i *)&fileReader)->Call(), v25, 0x13d, 0x13f)) + 8)), 0);
            ((Unk *)&v240)->Func_0040afb0();
            ((Unk *)&v240)->Func_00408960(0, 0);
            v31 = 0;
        } else {
            ((V2_iii *)&fileReader)->Call((int)&v163, K(4) * K(1));
            if (v163 != 0) {
                if (m_4 != 0) {
                    ((V1_i *)&fileReader)->Call();
                } else {
                    m_4 = v163;
                }
            }
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v7, 4);  // EFileReader::ReadBytes
            v185 = ((int)new ((Heap *)CurHeap()) N4[v7]);
            v205 = 0;
            for (; v205 < v7; v205 = v205 + 1) {
                ((EStream *)&fileReader)->StreamString_4b((char *)&v46, 0x104);
                ((V2_iii *)&fileReader)->Call((int)&v54, K(1) * K(1));
                ((V2_iii *)&fileReader)->Call((int)&v48, K(1) * K(1));
                v209 = 0;
                if ((int)a3 == 1) {
                    v209 = v209 | 0x10001;
                } else {
                    if ((int)a3 == 2) {
                        v209 = v209 | 0x20000;
                    } else {
                        if ((int)a3 == 3) {
                            v209 = v209 | 0x30000;
                        } else {
                            if ((int)a3 == 4) {
                                v209 = v209 | 0x40000;
                            }
                        }
                    }
                }
                if (v54) {
                    v209 = v209 | 2;
                }
                if (!v48) {
                    v209 = v209 | 16;
                }
                ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00482a00((int)&v46, ((V1_i *)&fileReader)->Call());
                ((int *)v185)[v205] = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v46, v209, 0);
            }
            v201 = *(int *)((int)domain + 28);
            if (!((EDomain *)domain)->Read((int)&fileReader, v25, v185, a2, (int)a3)) {
                ((V1_i *)&fileReader)->Call();
                v31 = 0;
            } else {
                ((Unk *)&fileReader)->Func_0040aeb0((int)&v176, 4);  // EFileReader::ReadBytes
                if (v176 != 0) {
                    v67 = ((EListBase *)((int)domain + 28))->FindIndex(v201);
                    v110 = *(int *)(v67 + 8);
                    *(int *)(v110 + 52) = (int)new Q_0045ac00_128();
                    ((ENavMesh *)*(int *)(v110 + 52))->Read(fileReader, v25, v176);
                    ((ENavMesh *)*(int *)(v110 + 52))->SetMesh((EMesh *)v110);
                }
                if ((v163 & 1)) {
                    v114 = (int)new Q_004896a0_44();
                    ((EVisibilityTree *)v114)->Read(*(EStream *)&fileReader);
                    if (m_140 != 0) {
                        ((V1_i *)&fileReader)->Call();
                        delete (D_004896e0 *)v114;
                    } else {
                        m_140 = v114;
                    }
                }
                if (m_188 == 1 && !v52) {
                    m_15f = 1;
                    v152 = (int)this + 0x16c;
                    v118 = !K(0) ? (int)Enum(*(int *)(v152 + 16)) : (int)Enum(*(int *)(v152 + 20));
                    for (; Bool((int)(v118 != 0)); Next(v118, v152)) {
                        v156 = *(int *)(v118 + 8);
                        if (m_160) {
                            ((EDomain *)Slot(*(int *)v156))->LoadDomain_0041ee40(fileReader, a3);
                        } else {
                            ((EDomain *)Slot(*(int *)v156))->LoadDomain_0041f070((const char *)(K(*(int *)(v156 + 4))), a3);
                        }
                        delete (D_0047ae80 *)v156;
                    }
                    ((EListBase *)((int)this + 0x16c))->RemoveAll();
                    m_15f = 0;
                }
            }
        }
    }
    m_188 = m_188 - 1;
    Space<8>();
    return v31;
}

// EScene::RequestRender(RENDERMODE, int)
int EScene::RequestRender(RENDERMODE a0, int a1)
{
    int v11;
    int v5;

    v5 = ((GameApp *)g_78bc20)->GetRenderCamera();
    v11 = a1 != 0 ? ((Unk *)g_78bc20)->Func_004fa580(a1) : 0;
    ((GameApp *)g_78bc20)->SetRenderChannel((ECameraChannel *)v11);
    *(int *)(g_78bc20 + 0x228) = (int)a0;
    if (v11 != 0 && *(int *)(v11 + 52) != 0) {
        ((V18_i *)*(int *)(v11 + 52))->Call();
        return ((GameApp *)g_78bc20)->SetRenderChannel(0);
    }
    if (*(int *)(g_78bc20 + 0x81b8) != 0 && *(unsigned char *)(g_78bc20 + 87)) {
        *(int *)(g_78bc20 + 0x230) = 1;
        ((EDomain *)*(int *)(g_78bc20 + 0x81b8))->RequestRender(1);
    }
    if (m_168 != 0) {
        *(int *)(g_78bc20 + 0x230) = 0;
        ((EDomain *)m_168)->RequestRender(1);
    }
    if (m_140 != 0 && *(unsigned char *)(g_78bc20 + 100)) {
        ((Unk *)m_140)->Func_00489a30();
    }
    return ((GameApp *)g_78bc20)->SetRenderChannel(0);
}

// EScene::Update(float, float)
void EScene::Update(float a0, float a1)
{
    float v21;
    float v11;
    float v5;

    v5 = m_ec ? m_fc : 0.0f;
    if (m_104 != 0.0f) {
        if (a0 >= m_104) {
            m_100 = v5;
            m_104 = 0.0f;
        } else {
            v11 = KD(a0) / m_104;
            m_100 = v5 * v11 + (double)m_100 * (1.0f - v11);
            m_104 = m_104 - a0;
        }
    } else {
        m_100 = v5;
    }
    if (m_100 == 0.0f) {
        m_ed = 0;
    }
    if (m_13c != 0.0f) {
        if (a1 >= m_13c) {
            m_138 = m_134;
            m_13c = 0.0f;
            return;
        }
        v21 = KD(a1) / m_13c;
        m_138 = m_134 * v21 + (double)m_138 * (1.0f - v21);
        m_13c = m_13c - a1;
    }
}

// EScene::FindMesh(char const*)
int EScene::FindMesh(const char *str)
{
    return ((EDomain *)m_164)->FindMesh(str);
}

// EScene::GetNavMesh()
int EScene::GetNavMesh()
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

    v28 = m_168;
    if (Bool((int)(*(int *)(v28 + 4) == 0))) {
        return m_184;
    }
    v39 = m_168;
    v45 = *(int *)(v39 + 20);
    v11 = *(int *)(v45 + 8);
    v59 = *(int *)(v11 + 44);
    v21 = v59;
    v5 = 0;
    while (v21 != 0) {
        v70 = v21;
        v21 = *(int *)v21;
        v26 = *(int *)(v70 + 8);
        if (((Bits8<0, 1> *)&*(unsigned char *)(v26 + 148))->v && *(int *)(*(int *)(v26 + 24) + 128) != 0) {
            return *(int *)(v26 + 52);
        }
    }
    return m_184;
}

// ESceneManager::ESceneManager()
int ESceneManager::Construct()
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    v26 = (int)this + 4;
    ((EListBase *)v26)->Construct(1);
    v11 = (int)_aligned_malloc(0x18c, 16);
    v5 = v11 != 0 ? ((EScene *)v11)->Construct() : 0;
    *(int *)v5 = (int)this;
    ((EListBase *)((int)this + 4))->AddTail_006a5300((void *)v5);
    m_0 = v5;
    return (int)this;
}

// ESceneManager::~ESceneManager()
int ESceneManager::Destruct()
{
    int v5;

    while (Slot(m_4) != 0) {
        v5 = ((EListBase *)((int)this + 4))->RemoveTail();
        delete (D_0047b060 *)v5;
    }
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->PurgeTextures(0);
    return ((EListBase *)((int)this + 4))->Destruct();
}

// ESceneManager::GetDefaultSceneRootDomain()
int ESceneManager::GetDefaultSceneRootDomain()
{
    int v5;

    if (m_0 != 0) {
        v5 = *(int *)(m_0 + 0x164);
        return v5;
    }
    return 0;
}

bool Class_0047c5f0::Func_0047c5f0(int a0)
{
    m_0 = a0;
    return true;
}

// ESceneManager::FindMesh(char const*)
int ESceneManager::FindMesh(const char *str)
{
    if (m_0 != 0) {
        return ((EScene *)m_0)->FindMesh(str);
    }
    return 0;
}
