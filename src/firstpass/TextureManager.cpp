// First pass, TextureManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S264 { int m[66]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_786b80_c;
extern float g_705070_f;
extern int g_781d90;
extern int g_78bc20;

struct D_0040bb00 {
    ~D_0040bb00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004289b0 {
    ~D_004289b0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004844d0 {
    ~D_004844d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00484c80 {
    ~D_00484c80();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006ab780 {
    ~D_006ab780();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) float __cdecl ceil(double);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040aeb0(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040bb00();
    int Func_00480460(int, int);
    void Func_00480ce0(int);
    void Func_00482a00(int, int);
    int Func_00482e10(int, int);
    void Func_00483e40(int, int);
    void Func_00483e60(int, int);
    int Func_00483ec0(int);
    void Func_004844d0();
    int Func_004844e0(int, int);
    int Func_004844e0(int, unsigned char);
    int Func_00484550(int, int);
    int Func_00484550(int, unsigned char);
    int Func_004845c0(int, int);
    void Func_004845c0(int, unsigned char);
    int Func_004847b0(int);
    void Func_00484860(int);
    int Func_00484910(int);
    int Func_004849c0();
    void Func_00484a00(int);
    int Func_00484ab0(int, int);
    int Func_00484b30();
    int Func_00484bb0(const char *, int, int, int);
    int Func_00484bb0(int, int, int, int);
    void Func_00484c80();
    int Func_00484d20();
    void Func_00484ef0(int);
    int Func_00484fa0(int);
    int Func_00484fe0(int);
    void Func_00485010(int, int, int);
    int Func_00485280();
    int Func_005d40b0(int, int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_00689720();
    int Func_00689770(int);
    int Func_006897d0(int);
    int Func_00689820(int);
    int Func_006a6ad0(int, int);
};

int Func_0040a7c0(int, int, const char *, ...);
int Func_0040a7c0(int, int, const char *, int);
int Func_0040a7c0(int, int, const char *, int, int);
float Func_0042e1e0(float);
int Func_00482df0(int, int, int);
int Func_004832d0(int, int);
bool Func_00484480(int, int);
int Func_00484810(int, int);
int Func_00484970(int, int);
int Func_00485150(int);
int Func_004851f0(int, int);
int Func_006a6d20(int, int, int);
int Func_006a6e50(const char *, int);
int Func_006a6e50(int, int);
int Func_006a6ed0(int, int);
bool Func_006a6fa0(int, int, int);
int Func_006ed156(int, int, int);
float Func_006ed386(double);
int sprintf_safe(int, int, const char *, int);

class Class_00407c90 : public Unk {
public:
    int Func_00480460(int a0, int a1);
    void Func_00480ce0(int a0);
    void Func_004845c0(int a0, unsigned char a1);
    int Func_00484ab0(int a0, int a1);
    int Func_00484b30();
    int Func_00485280();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x14];
    int m_20;
};

class Class_00482a00 : public Unk {
public:
    void Func_00482a00(int a0, int a1);
};

class Class_00482e10 : public Unk {
public:
    int Func_00482e10(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_004844d0 : public Unk {
public:
    void Func_004844d0();
};

class Class_004844e0 : public Unk {
public:
    int Func_004844e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00484550 : public Unk {
public:
    int Func_00484550(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004847b0 : public Unk {
public:
    int Func_004847b0(int a0);

    int m_0;
    int m_4;
};

class Class_00484860 : public Unk {
public:
    void Func_00484860(int a0);

    int m_0;
    int m_4;
};

class Class_00484910 : public Unk {
public:
    int Func_00484910(int a0);

    int m_0;
    int m_4;
};

class Class_004849c0 : public Unk {
public:
    int Func_004849c0();

    int m_0;
    int m_4;
};

class Class_00484a00 : public Unk {
public:
    void Func_00484a00(int a0);

    int m_0;
    int m_4;
};

class Class_00484bb0 : public Unk {
public:
    int Func_00484bb0(int a0, int a1, int a2, int a3);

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

class Class_00484c80 : public Unk {
public:
    void Func_00484c80();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00484d20 : public Unk {
public:
    int Func_00484d20();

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
};

class Class_00484ef0 : public Unk {
public:
    void Func_00484ef0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00484fa0 : public Unk {
public:
    int Func_00484fa0(int a0);
    int Func_00484fe0(int a0);
    void Func_00485010(int a0, int a1, int a2);

    char pad0[0x18];
    int m_18;
};

class EBitmap : public Unk {
public:
    int Depth();
    int Destruct();
};

class EFileManager : public Unk {
public:
    bool Exists(const char *, EFileLoc);
    int GetFullPath(int, int, int, int);
};

class EFileStream : public Unk {
public:
    int Construct(EFile *file, EStreamType a1, EAutoCloseTag a2);
    int Destruct();

    int m_0;
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    unsigned char m_14;
};

class EFileWriter : public Unk {
public:
    void Func_00483e40(int a0, int a1);
    void Func_00483e60(int a0, int a1);
    int Func_00483ec0(int a0);

    char pad0[0xc];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
};

class EGameTexture : public Unk {
public:
    int Construct();
    int Destruct();
    int GetMemoryImportance();
    int GetTextureFormatString();
    int GetTextureSize();
    int GetVisualImportance();
    int ReadFromPackFile(EFileReader &);
};

class EGameTextureManager : public Unk {
public:
    int Construct();
    int Destruct();
    int AddTexture(const char *str, int a1, int a2);
    static void CreateEmptyTexture(const char *str, unsigned int a1);
    void SetTextureHandle(unsigned int a0, unsigned int a1);
    int AddProceduralTexture(unsigned int a0, bool a1, const char *str);
    bool LoadGameTexture(const char *str, EGameTexture *gameTexture);
    void DeleteTexture(unsigned int a0, bool a1);
    int PurgeTextures(bool a0);
    int GetTexture(unsigned int a0);
    int GetTextureHandle(unsigned int a0, ETexAnimInfo *texAnimInfo);
    int GetPaletteHandle(unsigned int a0);
    void AnimateTextures();
    int AnimateTextureUnaffectedTime(unsigned int a0);
    int FindTextureByName(const char *str);
    int FindTextureByHandle(unsigned int a0);
    int CreateBumpmapPalette();
    void SetTrapTextureString(const char *str);
    bool ReadPackFile_00483320(const char *str, int a1);
    int ReadPackFile_004833f0(EFileReader &fileReader, int a1);
    void ReadPackFileTextures(EFileReader &fileReader, unsigned short a1, unsigned short a2);
    void ValidateTextures();
    void AutoReduceTextures(unsigned int a0);
    int GetTotalReducedCount();
    int GetTotalReducedMemory();
    int getNearestNormalTableEntry(const EVec3 &vec3, const EVec3 *vec3_2, int a2);
    int registerBitmap(EBitmap *bitmap, unsigned int a1, bool a2, bool a3);
    bool resizeBitmap(int a0, int a1, unsigned char *a2, int a3, int a4, unsigned char *a5);
    void fixTextureFilename(char *a0, const char *str);
    int AnimateTexture(int, int);
    int AutoReduceTextures(int);
    static int CreateEmptyTexture(int, int);
    int DeleteTexture(int, int);
    bool LoadATXTexture(const char *, const char *, EGameTexture *);
    bool LoadRendererTexture(const char *, unsigned int, unsigned int &, unsigned int &);
    int PalettizeBumpmap(int, int, int);
    int PurgeTextures(int);
    int ReadPackFileTextures(int, int, int);
    int ReadPackFile_004833f0(int, int);
    int fixTextureFilename(int, int);
    int registerBitmap(int, int, int, int);
    void Part_0047fbd0_1();
    void Part_0047fbd0_2();
    void Part_0047fbd0_3();

    char pad0[0x20];
    int m_20;
    int m_24;
};

class EHashBase : public Unk {
public:
    int Construct(EMemType);
    int Destruct();
    int Find(const char *, void *);
    int Remove(const char *, void *);
    int Set(const char *, void *);
};

class EProfileZone : public Unk {
public:
    float GetHierTime();
};

class ERenderer : public Unk {
public:
    static int CreateIndexBuffer(unsigned int, unsigned int);
    int CreateSurfaceAliasTexture(int, int, bool, int);
    int DeleteTexture(int, int);
    int FilterTexture(int, int);
    int GetTextureFormat(unsigned int);
    int GetTextureSize(unsigned int, int);
    bool ReduceTexture(unsigned int, unsigned int);
    bool SaveTextureAsDDS(unsigned int, unsigned int, const char *);
};

class ETexturePack : public Unk {
public:
    int Construct();

    int m_0;
    unsigned char m_4;
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetRetailMemState(float &, float &);
};

// EGameTextureManager::EGameTextureManager()
int EGameTextureManager::Construct()
{
    int v5;

    ((EHashBase *)this)->Construct((EMemType)23);
    m_24 = 0;
    ((Unk *)((int)this + 40))->Func_004844e0(0, 0);
    ((Unk *)((int)this + 52))->Func_00484550(0, 0);
    ((Unk *)((int)this + 64))->Func_00484550(0, 0);
    v5 = (int)_aligned_malloc(48, 16);
    m_20 = v5 != 0 ? ((Unk *)v5)->Func_00484bb0("Game Textures", 0x400, 0, 23) : 0;
    return (int)this;
}

inline void EGameTextureManager::Part_0047fbd0_1()
{
    int v5;
    v5 = (int)this + 64;
    ((Unk *)v5)->Func_00485280();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void EGameTextureManager::Part_0047fbd0_2()
{
    int v5;
    v5 = (int)this + 52;
    ((Unk *)v5)->Func_00485280();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void EGameTextureManager::Part_0047fbd0_3()
{
    int v5;
    v5 = (int)this + 40;
    ((Unk *)v5)->Func_00484b30();
    ((Unk *)v5)->Func_00408960(0, 0);
}

// EGameTextureManager::~EGameTextureManager()
int EGameTextureManager::Destruct()
{
    PurgeTextures(0);
    delete (D_00484c80 *)m_20;
    m_20 = 0;
    _aligned_free((void *)Slot(m_24));
    m_24 = 0;
    Space<8>();
    Part_0047fbd0_1();
    Space<32>();
    Part_0047fbd0_2();
    Space<8>();
    Part_0047fbd0_3();
    return ((EHashBase *)this)->Destruct();
}

// EGameTextureManager::AddTexture(char const*, unsigned int, EBitmap*)
int EGameTextureManager::AddTexture(const char *str, int a1, int a2)
{
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    S264 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    S264 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    fixTextureFilename((int)&v28, (int)str);
    v21 = ((EHashBase *)this)->Find((const char *)&v28, 0);
    if (v21 != 0) {
        if ((a1 & 1)) {
            v39 = ((Unk *)m_20)->Func_00484fe0(v21);
            if (!(*(int *)(v39 + 36) & 1) && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v113, 0, "Texture '%s' being changed to Locked after startup is complete. Operation not allowed", (int)str)) + 8)), 0);
                ((Unk *)&v113)->Func_0040afb0();
                ((Unk *)&v113)->Func_00408960(0, 0);
            } else {
                *(int *)(v39 + 36) = *(int *)(v39 + 36) | 1;
            }
            EGameTextureManager::CreateEmptyTexture((int)&v28, v39);
        }
        if (a2 != 0) {
            DeleteTexture(v21, 1);
        } else {
            return v21;
        }
    }
    if ((a1 & 1) && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v117, 0, "Texture '%s' added as common after startup is complete. Operation not allowed", (int)str)) + 8)), 0);
        ((Unk *)&v117)->Func_0040afb0();
        ((Unk *)&v117)->Func_00408960(0, 0);
        a1 = a1 & -2;
    }
    if (*(unsigned char *)(g_78bc20 + 0x9584) && Slot(*(int *)(g_78bc20 + 0x9a30)) == 3 && !*(unsigned char *)(g_78bc20 + 229)) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v153, 0, "Texture preload error: '%s' <%s>", (int)&v28, Slot(g_78bc20 + 0x98cc))) + 8)), 0);
        ((Unk *)&v153)->Func_0040bb00();
        return *(int *)(g_78bc20 + 0x8144);
    }
    AutoReduceTextures(0x100000);
    v5 = ((Unk *)m_20)->Func_00484d20();
    v26 = ((EHashBase *)this)->Set((const char *)&v28, (void *)v5);
    v11 = ((Unk *)m_20)->Func_00484fe0(v5);
    *(int *)(v11 + 36) = a1;
    if (a2 != 0) {
        v45 = (int)(a2 != 0);
        v59 = (int)(a2 == 0);
        v157 = (int)_aligned_malloc(4, 16);
        *(int *)(v11 + 4) = v157;
        *(int *)*(int *)(v11 + 4) = registerBitmap(a2, *(int *)(v11 + 36), v45, v59);
        delete (D_006ab780 *)a2;
        a2 = 0;
        if (*(int *)*(int *)(v11 + 4) == 0) {
            ((Unk *)m_20)->Func_00484ef0(v11);
            ((EHashBase *)this)->Remove((const char *)&v28, 0);
            return *(int *)(g_78bc20 + 0x8144);
        }
        *(int *)(v11 + 12) = Func_006a6e50((int)&v28, 23);  // StrDup
    } else {
        if (!LoadGameTexture((const char *)&v28, (EGameTexture *)v11)) {
            ((Unk *)m_20)->Func_00484ef0(v11);
            ((EHashBase *)this)->Remove((const char *)&v28, 0);
            return *(int *)(g_78bc20 + 0x8144);
        }
    }
    if (*(unsigned char *)(g_78bc20 + 188) && (int)strstr((const char *)(int)&v28, "_norm.")) {
        v70 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureFormat(*(int *)*(int *)(v11 + 4));
        if (v70 == 0) {
            v83 = 0;
            v83 = PalettizeBumpmap(*(int *)*(int *)(v11 + 4), (int)&v91, (int)&v92);
            if (v83 != 0) {
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(*(int *)*(int *)(v11 + 4), 1);
                *(int *)*(int *)(v11 + 4) = v83;
                ((EProfileZone *)&g_786b80_c)->GetHierTime();
                if (Func_006a6fa0((int)&v28, 0, (int)&v93)) {
                    v94 = (int)strrchr((const char *)(int)&v93, 46);
                    if (v94 != 0) {
                        (int)strncpy((char *)(v94 + 1), "dds", 4);
                        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SaveTextureAsDDS(v83, *(int *)(g_78bc20 + 0x8164), (const char *)(((EFileManager *)g_781d90)->GetFullPath((int)&v93, 4, 0, 0)));
                    }
                }
            }
        } else {
            if (v70 != 14) {
                ((EGameTexture *)v11)->GetTextureFormatString();
            }
        }
    }
    EGameTextureManager::CreateEmptyTexture((int)&v28, v11);
    Space<4>();
    return *(int *)v11;
}

// EGameTextureManager::CreateEmptyTexture(char const*, unsigned int)
void EGameTextureManager::CreateEmptyTexture(const char *str, unsigned int a1)
{
    int v56;
    int v54;
    S8 v48;
    int v46;

    if (!((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v && (int)strstr((const char *)str, "characters\\dart\\")) {
        v56 = g_78bc20 + 0x1e8;
        v48.m[0] = v56;
        v48.m[1] = 0;
        for (; Bool((int)((unsigned int)v48.m[1] < ((unsigned int)*(int *)v48.m[0] >> 5 & 0x7ffffff))); v48.m[1] = v48.m[1] + 1) {
            if (*(int *)((Iter<0, 8, 4> *)&v48)->At() == *(int *)a1) {
                return;
            }
        }
        v46 = *(int *)(g_78bc20 + 0x1e4);
        v54 = 0;
        for (; v54 < (*(int *)(a1 + 16) != 0 ? *(int *)*(int *)(a1 + 16) : 1); v54 = v54 + 1) {
            *(int *)(g_78bc20 + 0x1e4) = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureSize(((int *)*(int *)(a1 + 4))[v54], 0) + *(int *)(g_78bc20 + 0x1e4);
        }
        if (v46 < 0x200000) {
            ((List<int> *)(g_78bc20 + 0x1e8))->AddS<32>(*(int *)a1);
        }
    }
}

int Class_00407c90::Func_00480460(int a0, int a1)
{
    int v39;
    S264 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EGameTextureManager *)this)->fixTextureFilename((int)&v28, a0);
    v21 = ((EHashBase *)this)->Find((const char *)&v28, 0);
    if (v21 != 0) {
        return v21;
    }
    v5 = ((Unk *)m_20)->Func_00484d20();
    v26 = ((EHashBase *)this)->Set((const char *)&v28, (void *)v5);
    v11 = ((Unk *)m_20)->Func_00484fe0(v5);
    *(int *)(v11 + 12) = Func_006a6e50((int)&v28, 23);  // StrDup
    v39 = (int)_aligned_malloc(4, 16);
    *(int *)(v11 + 4) = v39;
    *(int *)*(int *)(v11 + 4) = 0;
    *(int *)(v11 + 8) = 0;
    *(int *)(v11 + 36) = a1;
    return v5;
}

// EGameTextureManager::SetTextureHandle(unsigned int, unsigned int)
void EGameTextureManager::SetTextureHandle(unsigned int a0, unsigned int a1)
{
    int v5;

    v5 = ((Unk *)m_20)->Func_00484fe0(a0);
    *(int *)*(int *)(v5 + 4) = a1;
}

// EGameTextureManager::AddProceduralTexture(unsigned int, bool, char const*)
int EGameTextureManager::AddProceduralTexture(unsigned int a0, bool a1, const char *str)
{
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_20)->Func_00484d20();
    v11 = ((Unk *)m_20)->Func_00484fe0(v5);
    v21 = (int)_aligned_malloc(4, 16);
    *(int *)(v11 + 4) = v21;
    if (str != 0) {
        *(int *)(v11 + 12) = Func_006a6e50((int)str, 23);  // StrDup
    } else {
        *(int *)(v11 + 12) = Func_006a6e50("Procedural", 23);  // StrDup
    }
    *(int *)*(int *)(v11 + 4) = a0;
    *(int *)(v11 + 36) = a1 ? 12 : 4;
    return *(int *)v11;
}

// EGameTextureManager::LoadGameTexture(char const*, EGameTexture*)
bool EGameTextureManager::LoadGameTexture(const char *str, EGameTexture *gameTexture)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S264 v5;

    (int)strncpy((char *)(int)&v5, (const char *)str, 0x104);
    v26 = (int)strrchr((const char *)(int)&v5, 46);
    if (v26 == 0) {
        return false;
    }
    (int)strncpy((char *)(v26 + 1), "atx", 4);
    v45 = g_78bc20 + 0x9574;
    if (((EFileManager *)g_781d90)->Exists((const char *)&v5, (EFileLoc)(*(unsigned char *)(v45 + 15) ? 3 : 1))) {
        return LoadATXTexture(str, (const char *)&v5, gameTexture);
    }
    if (!LoadRendererTexture(str, *(int *)((int)gameTexture + 36), *(unsigned int *)&v11, *(unsigned int *)&v21)) {
        return false;
    }
    Func_00480ce0((int)str);
    *(int *)((int)gameTexture + 12) = Func_006a6e50((int)str, 23);  // StrDup
    v28 = (int)_aligned_malloc(4, 16);
    *(int *)((int)gameTexture + 4) = v28;
    *(int *)*(int *)((int)gameTexture + 4) = v11;
    if (v21 != 0) {
        v39 = (int)_aligned_malloc(4, 16);
        *(int *)((int)gameTexture + 8) = v39;
        *(int *)*(int *)((int)gameTexture + 8) = v21;
    }
    return true;
}

void Class_00407c90::Func_00480ce0(int a0)
{
}

// EGameTextureManager::DeleteTexture(unsigned int, bool)
void EGameTextureManager::DeleteTexture(unsigned int a0, bool a1)
{
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_20)->Func_00484fa0(a0);
    if (v5 == 0) {
        return;
    }
    v11 = 0;
    for (; v11 < (*(int *)(v5 + 16) != 0 ? *(int *)*(int *)(v5 + 16) : 1); v11 = v11 + 1) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(((int *)*(int *)(v5 + 4))[v11], 1);
        if (*(int *)(v5 + 8) != 0) {
            ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00689820(((int *)*(int *)(v5 + 8))[v11]);
        }
    }
    if (a1) {
        v21 = *(int *)(v5 + 12);
        ((EHashBase *)this)->Remove((const char *)v21, 0);
    }
    ((Unk *)m_20)->Func_00484ef0(v5);
}

// EGameTextureManager::PurgeTextures(bool)
int EGameTextureManager::PurgeTextures(bool a0)
{
    S12 v39;
    S60 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v26 = Elem<24, 40>(m_20, v21);
    for (; v21 <= *(int *)(m_20 + 20); v21 = v21 + 1, v26 = v26 + 40) {
        if (!Bool((int)(*(int *)v26 != 0))) {
            continue;
        }
        if ((!a0 || !Bool((int)((*(int *)(v26 + 36) & 1) != 0))) && (!Bool((int)((*(int *)(v26 + 36) & 4) != 0)) || Bool((int)((*(int *)(v26 + 36) & 8) != 0)))) {
            DeleteTexture(*(int *)v26, 1);
        }
    }
    v11 = (int)this + 40;
    v5 = 0;
    while (Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff)))) {
        if (a0 && *(unsigned char *)(((Iter<0, 8, 8> *)&v11)->At() + 4)) {
            v5 = v5 + 1;
        } else {
            ((Unk *)v11)->Func_00484ab0(v5, 1);
        }
    }
    ((Unk *)((int)this + 52))->Func_004845c0(0, 0);
    return ((Unk *)((int)this + 64))->Func_004845c0(0, 0);
}

// EGameTextureManager::GetTexture(unsigned int)
int EGameTextureManager::GetTexture(unsigned int a0)
{
    return ((Unk *)m_20)->Func_00484fe0(a0);
}

// EGameTextureManager::GetTextureHandle(unsigned int, ETexAnimInfo*)
int EGameTextureManager::GetTextureHandle(unsigned int a0, ETexAnimInfo *texAnimInfo)
{
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_20)->Func_00484fe0(a0);
    if (v5 == 0) {
        return 0;
    }
    v11 = 0;
    if (*(int *)(v5 + 16) != 0) {
        if (texAnimInfo != 0) {
            v11 = (int)*(float *)((int)texAnimInfo + 4);
        } else {
            v11 = (int)*(float *)(*(int *)(v5 + 16) + 4);
        }
        v21 = *(int *)*(int *)(v5 + 16) - 1;
        if (v11 > v21) {
            v11 = v21;
            goto L_481c00;
        }
        if (v11 < 0) {
            v11 = 0;
            goto L_481c00;
        }
        v11 = v11;
    }
    L_481c00:;
    return ((int *)*(int *)(v5 + 4))[v11];
}

// EGameTextureManager::GetPaletteHandle(unsigned int)
int EGameTextureManager::GetPaletteHandle(unsigned int a0)
{
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_20)->Func_00484fe0(a0);
    if (v5 == 0) {
        return 0;
    }
    if (*(int *)(v5 + 8) == 0) {
        return 0;
    }
    return *(int *)*(int *)(v5 + 8);
}

// EGameTextureManager::AnimateTextures()
void EGameTextureManager::AnimateTextures()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = Elem<24, 40>(m_20, v5);
    for (; v5 <= *(int *)(m_20 + 20); v5 = v5 + 1, v11 = v11 + 40) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)(v11 + 16) != 0) {
            AnimateTexture(*(int *)(v11 + 16), 0);
        }
    }
}

// EGameTextureManager::AnimateTextureUnaffectedTime(unsigned int)
int EGameTextureManager::AnimateTextureUnaffectedTime(unsigned int a0)
{
    S28 v11;
    int v5;

    v5 = GetTexture(a0);
    if (v5 == 0) {
        return 0;
    }
    if (*(int *)(v5 + 16) != 0) {
        *(S28 *)&v11 = *(S28 *)*(int *)(v5 + 16);
        AnimateTexture((int)&v11, 1);
        return GetTextureHandle(a0, (ETexAnimInfo *)&v11);
    }
    return *(int *)*(int *)(v5 + 4);
}

// EGameTextureManager::FindTextureByName(char const*)
int EGameTextureManager::FindTextureByName(const char *str)
{
    S264 v21;
    int v11;
    int v5;

    fixTextureFilename((int)&v21, (int)str);
    v5 = ((EHashBase *)this)->Find((const char *)&v21, 0);
    return v5 != 0 ? ((Unk *)m_20)->Func_00484fe0(v5) : 0;
}

// EGameTextureManager::FindTextureByHandle(unsigned int)
int EGameTextureManager::FindTextureByHandle(unsigned int a0)
{
    int v11;
    int v5;

    v5 = 0;
    v11 = Elem<24, 40>(m_20, v5);
    for (; v5 <= *(int *)(m_20 + 20); v5 = v5 + 1, v11 = v11 + 40) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)*(int *)(v11 + 4) == a0) {
            return v11;
        }
    }
    return 0;
}

// EGameTextureManager::CreateBumpmapPalette()
int EGameTextureManager::CreateBumpmapPalette()
{
    S52 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00689720();
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00689770(v11);
    v21 = 0;
    for (; v21 < 0x100; v21 = v21 + 1) {
        ERenderer::CreateIndexBuffer((int)&v26, v21);
        ((int *)v5)[v21] = Func_00485150((int)&v26);
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006897d0(v11);
    return v11;
}

// EGameTextureManager::SetTrapTextureString(char const*)
void EGameTextureManager::SetTrapTextureString(const char *str)
{
    int v5;

    v5 = m_24;
    _aligned_free((void *)v5);
    m_24 = 0;
    m_24 = Func_006a6e50((int)str, 26);  // StrDup
}

void Class_00482a00::Func_00482a00(int a0, int a1)
{
}

int Func_00482df0(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    return ((Unk *)a0)->Func_006a6ad0(a1, v5);
}

int Class_00482e10::Func_00482e10(int a0, int a1)
{
    if (Bool((int)(m_4 == 0))) {
        return ((V2_iii *)this)->Call(0, a1);
    }
    return ((V2_iii *)this)->Call(a0, a1);
}

int Func_004832d0(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 4);
    } else {
        ((V2_iii *)a0)->Call(a1, 4);
    }
    return a0;
}

// EGameTextureManager::ReadPackFile(char const*, bool)
bool EGameTextureManager::ReadPackFile_00483320(const char *str, int a1)
{
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S264 v21;
    int v11;
    int v5;

    sprintf_safe((int)&v21, 0x104, "textures/pcpackfiles/%s.tpf", (int)str);
    v5 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0x400, 0);
    if (v5 == 0) {
        return false;
    } else {
        v113 = (int)&g_703650_c;
        v94 = 0;
        v92 = 0;
        v113 = (int)&g_703640_c;
        v59 = v5;
        v45 = (K(1) - 1 ? 0 : 1);
        v113 = (int)&g_703630_c;
        ReadPackFile_004833f0((int)&v113, 0);
        ((EFileStream *)&v113)->Destruct();
        return true;
    }
}

// EGameTextureManager::ReadPackFile(EFileReader&, bool)
int EGameTextureManager::ReadPackFile_004833f0(EFileReader &fileReader, int a1)
{
    int v45;
    unsigned short v39;
    unsigned short v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    v5 = 0;
    if (v11 == 0xfdfd) {
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v5, 2);  // EFileReader::ReadBytes
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    }
    while (v11 == 0xffff) {
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v28, 2);  // EFileReader::ReadBytes
        v26 = v28;
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v21, 4);  // EFileReader::ReadBytes
        v45 = *(int *)(g_78bc20 + 0x9570);
        if (v26 == v45) {
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v39, 2);  // EFileReader::ReadBytes
            ReadPackFileTextures((int)&fileReader, v39, v5);
        } else {
            ((V4_iii *)(int)Enum(*(int *)((int)&fileReader + 16)))->Call(v21, 1);
        }
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    }
    return ReadPackFileTextures((int)&fileReader, v11, v5);
}

// EFileStream::EFileStream(EFile*, EStreamType, EAutoCloseTag)
int EFileStream::Construct(EFile *file, EStreamType a1, EAutoCloseTag a2)
{
    m_0 = (int)&g_703650_c;
    m_4 = (int)a1;
    m_c = 0;
    m_0 = (int)&g_703640_c;
    m_10 = (int)file;
    m_14 = (int)((int)a2 == 1);
    return (int)this;
}

// EGameTextureManager::ReadPackFileTextures(EFileReader&, unsigned short, unsigned short)
void EGameTextureManager::ReadPackFileTextures(EFileReader &fileReader, unsigned short a1, unsigned short a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        v11 = ((Unk *)m_20)->Func_00484d20();
        v21 = ((Unk *)m_20)->Func_00484fe0(v11);
        if (a2 >= 1) {
            v45 = 0;
            v26 = 0;
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v45, 4);  // EFileReader::ReadBytes
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v26, 4);  // EFileReader::ReadBytes
            v39 = ((V4_iii *)(int)Enum(*(int *)((int)&fileReader + 16)))->Call(0, 1);
            ((EGameTexture *)v21)->ReadFromPackFile(fileReader);
            v28 = ((V4_iii *)(int)Enum(*(int *)((int)&fileReader + 16)))->Call(0, 1);
        } else {
            ((EGameTexture *)v21)->ReadFromPackFile(fileReader);
        }
        if (((EHashBase *)this)->Find((const char *)(Slot(*(int *)(v21 + 12))), 0)) {
            DeleteTexture(v11, 0);
        } else {
            ((EHashBase *)this)->Set((const char *)(Slot(*(int *)(v21 + 12))), (void *)v11);
        }
    }
}

// EGameTextureManager::ValidateTextures()
void EGameTextureManager::ValidateTextures()
{
}

// EGameTextureManager::AutoReduceTextures(unsigned int)
void EGameTextureManager::AutoReduceTextures(unsigned int a0)
{
    S52 v94;
    int v93;
    int v92;
    S12 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 189)) {
        return;
    }
    while (K(1)) {
        ((GameApp *)g_78bc20)->GetRetailMemState(*(float *)&v28, *(float *)&v21);
        if (!*(unsigned char *)(g_78bc20 + 155) && v21 - v28 >= (float)(unsigned int)a0) {
            return;
        }
        v45 = 0;
        v39 = -0x80000000;
        v5 = 0;
        v11 = Elem<24, 40>(m_20, v5);
        for (; v5 <= *(int *)(m_20 + 20); v5 = v5 + 1, v11 = v11 + 40) {
            if (!Bool((int)(*(int *)v11 != 0))) {
                continue;
            }
            if (!((EGameTexture *)v11)->GetMemoryImportance() || ((EGameTexture *)v11)->GetVisualImportance() == 0x7fffffff) {
                continue;
            }
            v59 = ((EGameTexture *)v11)->GetMemoryImportance() - ((EGameTexture *)v11)->GetVisualImportance();
            if (v45 == 0 || v59 > v39) {
                v45 = v11;
                v39 = v59;
            }
        }
        if (v45 == 0) {
            return;
        }
        v26 = *(int *)(g_78bc20 + 0x8498);
        v5 = 0;
        for (; v5 < (*(int *)(v45 + 16) != 0 ? *(int *)*(int *)(v45 + 16) : 1); v5 = v5 + 1) {
            v70 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureSize(((int *)*(int *)(v45 + 4))[v5], 0);
            if (((ERenderer *)*(int *)(g_78bc20 + 0x194))->ReduceTexture(((int *)*(int *)(v45 + 4))[v5], 1)) {
                *(int *)(v45 + 28) = -1;
                *(int *)(g_78bc20 + 0x8498) = *(int *)(g_78bc20 + 0x8498) + 1;
                v83 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureSize(((int *)*(int *)(v45 + 4))[v5], 0);
                *(int *)(v45 + 32) = v70 - v83 + *(int *)(v45 + 32);
            } else {
                *(int *)(v45 + 24) = 0x7fffffff;
            }
        }
        if (*(unsigned char *)(g_78bc20 + 190) && v26 == 0 && *(int *)(g_78bc20 + 0x8498) != 0) {
            v92 = Func_0040a7c0((int)&v91, 0, "Out of memory, reducing texture at run time: %s", *(int *)(v45 + 12));
            v93 = *(int *)(v92 + 8);
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(v93, 0);
            ((Unk *)&v91)->Func_0040bb00();
        }
    }
}

// EGameTextureManager::GetTotalReducedCount()
int EGameTextureManager::GetTotalReducedCount()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    v21 = Elem<24, 40>(m_20, v11);
    for (; v11 <= *(int *)(m_20 + 20); v11 = v11 + 1, v21 = v21 + 40) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)(v21 + 32) != 0) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

// EGameTextureManager::GetTotalReducedMemory()
int EGameTextureManager::GetTotalReducedMemory()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    v21 = Elem<24, 40>(m_20, v11);
    for (; v11 <= *(int *)(m_20 + 20); v11 = v11 + 1, v21 = v21 + 40) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        v5 = v5 + *(int *)(v21 + 32);
    }
    return v5;
}

// EGameTextureManager::getNearestNormalTableEntry(EVec3 const&, EVec3 const*, float*)
int EGameTextureManager::getNearestNormalTableEntry(const EVec3 &vec3, const EVec3 *vec3_2, int a2)
{
    float v45;
    S12 v39;
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    v5 = -1;
    v11 = -1.0f;
    v21 = 0;
    for (; v21 < 0x100; v21 = v21 + 1) {
        v28 = v21 * 12 + (int)vec3_2;
        v26 = ((EVec3 *)&vec3)->Dot(*(const EVec3 *)v28);
        if (v26 > v11) {
            v5 = v21;
            v11 = v26;
        }
        if (1.0f - g_705070_f < v26) {
            break;
        }
    }
    if (a2 != 0) {
        v45 = Func_0042e1e0(v11);
        *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
        *(float *)a2 = v45;
    }
    return v5;
}

// EGameTextureManager::registerBitmap(EBitmap*, unsigned int, bool, bool)
int EGameTextureManager::registerBitmap(EBitmap *bitmap, unsigned int a1, bool a2, bool a3)
{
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
    float v153;
    int v117;
    unsigned char v113;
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
    float v5;

    v93 = 1;
    v59 = *(int *)((int)bitmap + 4);
    v45 = v59;
    while (v45 > 1) {
        v45 = v45 >> 1;
        v93 = v93 << 1;
    }
    if (v93 > v59) {
        v93 = v93 >> 1;
    }
    if (v93 == 0) {
        return 0;
    }
    v5 = (float)v59 / (float)v93;
    v26 = 1;
    v83 = *(int *)((int)bitmap + 8);
    v45 = v83;
    while (v45 > 1) {
        v45 = v45 >> 1;
        v26 = v26 << 1;
    }
    if (v26 > v83) {
        v26 = v26 >> 1;
    }
    v153 = (float)v83 / (float)v26;
    v113 = 1;
    v96 = *(int *)((int)bitmap + 12);
    v21 = v96;
    v11 = (int)((a1 & 2) != 0);
    v11 = (a1 & 16 ? 2 : 0) | v11;
    v11 = a1 & 0xff0000 | v11;
    if (v59 == v93 && v83 == v26) {
        v113 = 0;
    }
    v157 = (int)!a3;
    v70 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(v21, v93, v26, v157, v11, 0);
    if (v70 == 0) {
        return 0;
    }
    v39 = *(int *)bitmap;
    v92 = ((EBitmap *)bitmap)->Depth() / 8;
    v94 = 0;
    v91 = 0;
    if (v21 == 1) {
        v38 = (int)_aligned_malloc(v59 * v83 << 2, 16);
        v91 = v38;
        if (v91 == 0) {
            return 0;
        }
        v19 = v39;
        v8 = v91;
        v24 = 0;
        for (; v24 < v59 * v83; v24 = v24 + 1) {
            *(unsigned char *)v8 = *(unsigned char *)v19;
            *(unsigned char *)(v8 + 1) = *(unsigned char *)(v19 + 1);
            *(unsigned char *)(v8 + 2) = *(unsigned char *)(v19 + 2);
            *(unsigned char *)(v8 + 3) = 255;
            v8 = v8 + 4;
            v19 = v19 + 3;
        }
        v94 = v91;
    } else {
        v94 = v39;
    }
    if (v113) {
        if (v92 != 4) {
            return 0;
        }
        v43 = (int)_aligned_malloc(v93 * v26 * v92, 16);
        v34 = v43;
        if (v34 == 0) {
            return 0;
        }
        resizeBitmap(v59, v83, (unsigned char *)v94, v93, v26, (unsigned char *)v34);
        v80 = v94;
        _aligned_free((void *)v80);
        v94 = v34;
    }
    v117 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684e50(v70, 0, (int)&v28, 0, 0);
    Func_006ed156(v117, v94, v93 * v26 * v92);  // msvcr90.dll!memcpy
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateSurfaceAliasTexture(v70, 0, !a2, 0);
    if (a3) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->FilterTexture(v70, 0);
    }
    if (v91 != 0) {
        v85 = v91;
        _aligned_free((void *)v85);
    }
    return v70;
}

void EFileWriter::Func_00483e40(int a0, int a1)
{
    Func_00483e60(a0, a1);
}

void EFileWriter::Func_00483e60(int a0, int a1)
{
    if (a0 != 0) {
        if (((V3_iii *)m_10)->Call(a0, a1) != a1) {
            m_c = 1;
        }
        return;
    }
    ((V4_iii *)m_10)->Call(a1, 1);
}

int EFileWriter::Func_00483ec0(int a0)
{
    ((EFileStream *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EGameTextureManager::resizeBitmap(int, int, unsigned char*, int, int, unsigned char*)
bool EGameTextureManager::resizeBitmap(int a0, int a1, unsigned char *a2, int a3, int a4, unsigned char *a5)
{
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = (int)new N4[a3 * a4 << 2];
    v21 = (float)a0 / (float)a3;
    v11 = (float)a1 / (float)a4;
    v26 = 0;
    for (; v26 < a4; v26 = v26 + 1) {
        v28 = (float)v26 * v11;
        v59 = (float)(v26 + 1) * v11;
        v45 = (int)(float)(double)(float)Func_006ed386(v28);  // msvcr90.dll!floor
        v39 = (int)(float)(double)(float)ceil(v59);
        v70 = 0;
        for (; v70 < a3; v70 = v70 + 1) {
            v92 = (float)v70 * v21;
            v91 = (float)(v70 + 1) * v21;
            v94 = (int)(float)(double)(float)Func_006ed386(v92);  // msvcr90.dll!floor
            v117 = (int)(float)(double)(float)ceil(v91);
            v93 = 1.0f / (float)((v39 - v45) * (v117 - v94));
            v83 = (int)a2 + (v45 * a0 + v94) * 4;
            v113 = v5 + (v26 * a3 + v70 << 2) * 4;
            *(float *)v113 = 0.0f;
            *(float *)(v113 + 4) = 0.0f;
            *(float *)(v113 + 8) = 0.0f;
            *(float *)(v113 + 12) = 0.0f;
            v153 = v94;
            for (; v153 < v117; v153 = v153 + 1) {
                v157 = v45;
                for (; v157 < v39; v157 = v157 + 1) {
                    v8 = (int)a2 + (v157 * a0 + v153) * 4;
                    *(float *)v113 = (float)*(unsigned char *)v8 * v93 + *(float *)v113;
                    *(float *)(v113 + 4) = (float)*(unsigned char *)(v8 + 1) * v93 + *(float *)(v113 + 4);
                    *(float *)(v113 + 8) = (float)*(unsigned char *)(v8 + 2) * v93 + *(float *)(v113 + 8);
                    *(float *)(v113 + 12) = (float)*(unsigned char *)(v8 + 3) * v93 + *(float *)(v113 + 12);
                }
            }
        }
    }
    v19 = 0;
    for (; v19 < a3 * a4 << 2; v19 = v19 + 1) {
        *(unsigned char *)((int)a5 + v19) = (unsigned char)(float)(double)(float)Func_006ed386(SlotF(((float *)v5)[v19]));  // msvcr90.dll!floor
    }
    delete (FR *)v5;
    return true;
}

// EGameTextureManager::fixTextureFilename(char*, char const*)
void EGameTextureManager::fixTextureFilename(char *a0, const char *str)
{
    int v21;
    int v11;
    S264 v5;

    Func_006a6ed0((int)&v5, (int)str);
    v11 = (int)strstr((const char *)(int)&v5, "workresource");
    if (v11 != 0) {
        v11 = K(1) * 13 + v11;
    } else {
        v11 = (int)strstr((const char *)(int)&v5, "testresource");
        if (v11 != 0) {
            v11 = K(1) * 13 + v11;
        } else {
            v11 = (int)&v5;
        }
    }
    if (*(char *)v11 == 92 || *(char *)v11 == 47) {
        v11 = v11 + 1;
    }
    (int)strncpy((char *)a0, (const char *)v11, 0x104);
    Func_006a6d20((int)a0, 47, 92);
    v21 = strlen((const char *)a0);
    if (v21 > 4 && *(char *)((int)a0 + v21 - 4) == 46) {
        (int)strncpy((char *)((int)a0 + v21 + -4), ".dds", 4);
    }
    if (v21 > 7 && v21 < 0x102) {
        if (strcmp((const char *)((int)a0 + v21 + -7), (const char *)("_hf.dds")) == 0) {
            (int)strncpy((char *)((int)a0 + v21 + -7), "_norm.dds", 9);
        }
    }
}

bool Func_00484480(int a0, int a1)
{
    int v11;
    int v5;

    v11 = a0;
    v5 = a1;
    return (int)((unsigned int)((EGameTexture *)v11)->GetTextureSize() < ((EGameTexture *)v5)->GetTextureSize());
}

// ETexturePack::ETexturePack()
int ETexturePack::Construct()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

void Class_004844d0::Func_004844d0()
{
}

int Class_004844e0::Func_004844e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00484550::Func_00484550(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004845c0(int a0, unsigned char a1)
{
    S24 v39;
    int v28;
    S52 v26;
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
            (v21 = v5 * 12 + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), v21) : 0;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            v28 = v11 * 12 + m_8;
            ((D_0040bb00 *)v28)->~D_0040bb00();
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(12, a0);
        }
    }
}

int Class_004847b0::Func_004847b0(int a0)
{
    m_0 = a0;
    m_4 = ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1);
    return Func_00484810(m_0, RefW(0xffff));
}

int Func_00484810(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 2);
    } else {
        ((V2_iii *)a0)->Call(a1, 2);
    }
    return a0;
}

void Class_00484860::Func_00484860(int a0)
{
    int v5;

    v5 = ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(m_4, 0);
    Func_00484810(m_0, a0);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(v5, 0);
    m_0 = 0;
    m_4 = 0;
}

int Class_00484910::Func_00484910(int a0)
{
    int v5;

    m_0 = a0;
    m_4 = ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1);
    v5 = -1;
    return Func_00484970(m_0, (int)&v5);
}

int Func_00484970(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 4);
    } else {
        ((V2_iii *)a0)->Call(a1, 4);
    }
    return a0;
}

int Class_004849c0::Func_004849c0()
{
    return ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1) - m_4 - 4;
}

void Class_00484a00::Func_00484a00(int a0)
{
    int v5;

    v5 = ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(m_4, 0);
    Func_00484970(m_0, a0);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(v5, 0);
    m_0 = 0;
    m_4 = 0;
}

int Class_00407c90::Func_00484ab0(int a0, int a1)
{
    S56 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = a0;
        for (; v5 < a0 + a1; v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_004844d0 *)v11)->~D_004844d0();
        }
    }
    return Func_0040ac00(8, a0, a1);
}

int Class_00407c90::Func_00484b30()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_004844d0 *)v11)->~D_004844d0();
        }
    }
    return Func_00408960(8, 0);
}

int Class_00484bb0::Func_00484bb0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 40, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 40 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00484c80::Func_00484c80()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 40 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 40) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_004289b0 *)v11)->~D_004289b0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00484d20::Func_00484d20()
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
        v39 = (int)_aligned_malloc(v26 * 40, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 40);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 40 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 40 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 40) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EGameTexture *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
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

void Class_00484ef0::Func_00484ef0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_004289b0 *)a0)->~D_004289b0();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 40;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00484fa0::Func_00484fa0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 40 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00484fa0::Func_00484fe0(int a0)
{
    int v5;

    v5 = Func_00484fa0(a0);
    return v5;
}

void Class_00484fa0::Func_00485010(int a0, int a1, int a2)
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
            v21 = Func_00484fe0(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_00484fe0(((int *)a0)[v28]);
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

int Func_00485150(int a0)
{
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

    v39 = (*(float *)a0 + 1.0f) * 127.5f;
    __asm { fld v39
    fistp v28 }
    v45 = v28;
    v26 = v45;
    v70 = (*(float *)(a0 + 4) + 1.0f) * 127.5f;
    __asm { fld v70
    fistp v59 }
    v83 = v59;
    v21 = v83;
    v92 = (*(float *)(a0 + 8) + 1.0f) * 127.5f;
    __asm { fld v92
    fistp v91 }
    v93 = v91;
    v11 = v93;
    v5 = 255;
    return v5 << 24 | v26 << 16 | v21 << 8 | v11;
}

int Func_004851f0(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v21 = (unsigned int)a1 >> 16 & 255;
    v11 = (unsigned int)a1 >> 8 & 255;
    v5 = a1 & 255;
    v26 = v21;
    *(float *)a0 = (float)v26 / 127.5f - 1.0f;
    v28 = v11;
    *(float *)(a0 + 4) = (float)v28 / 127.5f - 1.0f;
    v39 = v5;
    *(float *)(a0 + 8) = (float)v39 / 127.5f - 1.0f;
    return a0;
}

int Class_00407c90::Func_00485280()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 12 + m_8;
            ((D_0040bb00 *)v21)->~D_0040bb00();
        }
    }
    return Func_00408960(12, 0);
}
