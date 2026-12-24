// First pass, TextureManager.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S40 { int m[10]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S264 { int m[66]; };
struct S3072 { int m[768]; };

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

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00408960(int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040aeb0(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040bb00();
    float Func_00413310();
    int Func_00480460(int, int);
    void Func_00480ce0(int);
    void Func_00482a00(int, int);
    int Func_00482e10(int, int);
    void Func_00483e40(int, int);
    void Func_00483e60(int, int);
    int Func_00483ec0(int);
    int Func_00484220(int, int);
    void Func_004844d0();
    int Func_004844e0(int, int);
    int Func_004844e0(int, unsigned char);
    int Func_00484550(int, int);
    int Func_00484550(int, unsigned char);
    void Func_004845c0(int, unsigned char);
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
    int Func_00484ef0(int);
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
    int Func_006a6ad0(int, int);
};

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
int sprintf_safe(int, int, const char *, int);

class Class_00407c90 : public Unk {
public:
    void Func_004845c0(int a0, unsigned char a1);
    int Func_00484ab0(int a0, int a1);
    int Func_00484b30();
    int Func_00485280();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0047fcc0 : public Unk {
public:
    int Func_00480460(int a0, int a1);
    void Func_00480ce0(int a0);

    char pad0[0x20];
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
    bool Exists(int, int);
    int GetFullPath(int, int, int, int);
};

class EFileStream : public Unk {
public:
    int Construct(int a0, int a1, int a2);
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
    int Destruct();
    int GetTextureFormatString();
    int GetTextureSize();
    int ReadFromPackFile(int);
};

class EGameTextureManager : public Unk {
public:
    int Construct();
    int AddTexture(int a0, int a1, int a2);
    void SetTextureHandle(int a0, int a1);
    int AddProceduralTexture(int a0, unsigned char a1, int a2);
    bool LoadGameTexture(int a0, int a1);
    int GetTexture(int a0);
    int GetTextureHandle(int a0, int a1);
    int GetPaletteHandle(int a0);
    void AnimateTextures();
    int AnimateTextureUnaffectedTime(int a0);
    int FindTextureByName(int a0);
    int FindTextureByHandle(int a0);
    int CreateBumpmapPalette();
    int PalettizeBumpmap(int a0, int a1, int a2);
    void SetTrapTextureString(int a0);
    bool ReadPackFile_00483320(int a0, int a1);
    void ReadPackFileTextures(int a0, unsigned short a1, unsigned short a2);
    void ValidateTextures();
    int GetTotalReducedCount();
    int GetTotalReducedMemory();
    int getNearestNormalTableEntry(int a0, int a1, int a2);
    int registerBitmap(int a0, int a1, unsigned char a2, unsigned char a3);
    void fixTextureFilename(int a0, int a1);
    int AnimateTexture(int, int);
    int AutoReduceTextures(int);
    static int CreateEmptyTexture(int, int);
    int DeleteTexture(int, int);
    bool LoadATXTexture(int, int, int);
    bool LoadRendererTexture(int, int, int, int);
    int ReadPackFile_004833f0(int, int);
    int registerBitmap(int, int, int, int);
    bool resizeBitmap(int, int, int, int, int, int);

    char pad0[0x20];
    int m_20;
    int m_24;
};

class EHashBase : public Unk {
public:
    int Construct(int);
    int Find(int, int);
    int Remove(int, int);
    int Set(int, int);
};

class EProfileZone : public Unk {
public:
    float GetHierTime();
};

class ERenderer : public Unk {
public:
    static int CreateIndexBuffer(int, int);
    int CreateSurfaceAliasTexture(int, int, bool, int);
    int CreateSurfaceAliasTexture(int, int, int, int);
    int DeleteTexture(int, int);
    int FilterTexture(int, int);
    int GetTextureDimensions(int, int, int);
    int GetTextureFormat(int);
    int GetTextureLevelCount(int);
    bool SaveTextureAsDDS(int, int, int);
};

class ETexturePack : public Unk {
public:
    int Construct();

    int m_0;
    unsigned char m_4;
};

// EGameTextureManager::EGameTextureManager()
int EGameTextureManager::Construct()
{
    int v5;

    ((EHashBase *)this)->Construct(23);
    m_24 = 0;
    ((Unk *)((int)this + 40))->Func_004844e0(0, 0);
    ((Unk *)((int)this + 52))->Func_00484550(0, 0);
    ((Unk *)((int)this + 64))->Func_00484550(0, 0);
    v5 = (int)_aligned_malloc(48, 16);
    m_20 = v5 != 0 ? ((Unk *)v5)->Func_00484bb0("Game Textures", 0x400, 0, 23) : 0;
    return (int)this;
}

// EGameTextureManager::AddTexture(char const*, unsigned int, EBitmap*)
int EGameTextureManager::AddTexture(int a0, int a1, int a2)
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

    Func_00484220((int)&v28, a0);  // EGameTextureManager::fixTextureFilename(char*, char const*)
    v21 = ((EHashBase *)this)->Find((int)&v28, 0);
    if (v21 != 0) {
        if ((a1 & 1)) {
            v39 = ((Unk *)m_20)->Func_00484fe0(v21);
            if (!(*(int *)(v39 + 36) & 1) && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v113, 0, "Texture '%s' being changed to Locked after startup is complete. Operation not allowed", a0)) + 8)), 0);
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
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v117, 0, "Texture '%s' added as common after startup is complete. Operation not allowed", a0)) + 8)), 0);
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
    v26 = ((EHashBase *)this)->Set((int)&v28, v5);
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
            ((EHashBase *)this)->Remove((int)&v28, 0);
            return *(int *)(g_78bc20 + 0x8144);
        }
        *(int *)(v11 + 12) = Func_006a6e50((int)&v28, 23);  // StrDup
    } else {
        if (!LoadGameTexture((int)&v28, v11)) {
            ((Unk *)m_20)->Func_00484ef0(v11);
            ((EHashBase *)this)->Remove((int)&v28, 0);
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
                        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SaveTextureAsDDS(v83, *(int *)(g_78bc20 + 0x8164), ((EFileManager *)g_781d90)->GetFullPath((int)&v93, 4, 0, 0));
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

int Class_0047fcc0::Func_00480460(int a0, int a1)
{
    int v39;
    S264 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00484220((int)&v28, a0);  // EGameTextureManager::fixTextureFilename(char*, char const*)
    v21 = ((EHashBase *)this)->Find((int)&v28, 0);
    if (v21 != 0) {
        return v21;
    }
    v5 = ((Unk *)m_20)->Func_00484d20();
    v26 = ((EHashBase *)this)->Set((int)&v28, v5);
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
void EGameTextureManager::SetTextureHandle(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)m_20)->Func_00484fe0(a0);
    *(int *)*(int *)(v5 + 4) = a1;
}

// EGameTextureManager::AddProceduralTexture(unsigned int, bool, char const*)
int EGameTextureManager::AddProceduralTexture(int a0, unsigned char a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_20)->Func_00484d20();
    v11 = ((Unk *)m_20)->Func_00484fe0(v5);
    v21 = (int)_aligned_malloc(4, 16);
    *(int *)(v11 + 4) = v21;
    if (a2 != 0) {
        *(int *)(v11 + 12) = Func_006a6e50(a2, 23);  // StrDup
    } else {
        *(int *)(v11 + 12) = Func_006a6e50("Procedural", 23);  // StrDup
    }
    *(int *)*(int *)(v11 + 4) = a0;
    *(int *)(v11 + 36) = a1 ? 12 : 4;
    return *(int *)v11;
}

// EGameTextureManager::LoadGameTexture(char const*, EGameTexture*)
bool EGameTextureManager::LoadGameTexture(int a0, int a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S264 v5;

    (int)strncpy((char *)(int)&v5, (const char *)a0, 0x104);
    v26 = (int)strrchr((const char *)(int)&v5, 46);
    if (v26 == 0) {
        return false;
    }
    (int)strncpy((char *)(v26 + 1), "atx", 4);
    v45 = g_78bc20 + 0x9574;
    if (((EFileManager *)g_781d90)->Exists((int)&v5, *(unsigned char *)(v45 + 15) ? 3 : 1)) {
        return LoadATXTexture(a0, (int)&v5, a1);
    }
    if (!LoadRendererTexture(a0, *(int *)(a1 + 36), (int)&v11, (int)&v21)) {
        return false;
    }
    Func_00480ce0(a0);
    *(int *)(a1 + 12) = Func_006a6e50(a0, 23);  // StrDup
    v28 = (int)_aligned_malloc(4, 16);
    *(int *)(a1 + 4) = v28;
    *(int *)*(int *)(a1 + 4) = v11;
    if (v21 != 0) {
        v39 = (int)_aligned_malloc(4, 16);
        *(int *)(a1 + 8) = v39;
        *(int *)*(int *)(a1 + 8) = v21;
    }
    return true;
}

void Class_0047fcc0::Func_00480ce0(int a0)
{
}

// EGameTextureManager::GetTexture(unsigned int)
int EGameTextureManager::GetTexture(int a0)
{
    return ((Unk *)m_20)->Func_00484fe0(a0);
}

// EGameTextureManager::GetTextureHandle(unsigned int, ETexAnimInfo*)
int EGameTextureManager::GetTextureHandle(int a0, int a1)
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
        if (a1 != 0) {
            v11 = (int)*(float *)(a1 + 4);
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
int EGameTextureManager::GetPaletteHandle(int a0)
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
int EGameTextureManager::AnimateTextureUnaffectedTime(int a0)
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
        return GetTextureHandle(a0, (int)&v11);
    }
    return *(int *)*(int *)(v5 + 4);
}

// EGameTextureManager::FindTextureByName(char const*)
int EGameTextureManager::FindTextureByName(int a0)
{
    S264 v21;
    int v11;
    int v5;

    Func_00484220((int)&v21, a0);  // EGameTextureManager::fixTextureFilename(char*, char const*)
    v5 = ((EHashBase *)this)->Find((int)&v21, 0);
    return v5 != 0 ? ((Unk *)m_20)->Func_00484fe0(v5) : 0;
}

// EGameTextureManager::FindTextureByHandle(unsigned int)
int EGameTextureManager::FindTextureByHandle(int a0)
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

// EGameTextureManager::PalettizeBumpmap(unsigned int, float*, float*)
int EGameTextureManager::PalettizeBumpmap(int a0, int a1, int a2)
{
    S40 v102;
    S60 v96;
    int v85;
    int v80;
    S12 v43;
    int v38;
    S12 v34;
    int v24;
    int v19;
    int v8;
    float v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    int v91;
    int v83;
    S3072 v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureFormat(a0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, (int)&v39, (int)&v28);
    v83 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureLevelCount(a0);
    v21 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(14, v39, v28, v83, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v85 = 0x100;
    v80 = (int)&v70;
    while ((v85 = v85 - 1) >= 0) {
        *(float *)(v80 + 8) = 0.0f;
        *(float *)(v80 + 4) = 0.0f;
        *(float *)v80 = 0.0f;
        v80 = v80 + 12;
    }
    v91 = 0;
    for (; v91 < 0x100; v91 = v91 + 1) {
        ERenderer::CreateIndexBuffer((int)&v92, v91);
        v93 = Func_00485150((int)&v92);
        *(S12 *)&v92 = *(S12 *)Func_004851f0((int)&v43, v93);
        ((Unk *)&v92)->Func_00413310();  // Vector3::Normalize
        *(S12 *)((int)&v70 + v91 * 12) = *(S12 *)&v92;
    }
    v26 = 0.0f;
    v45 = 0.0f;
    v11 = 0;
    v94 = 0;
    for (; v94 < v83; v94 = v94 + 1) {
        v113 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684e50(a0, v94, (int)&v8, 1, 0);
        v153 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684e50(v21, v94, (int)&v117, 0, 0);
        v8 = (unsigned int)v8 >> 2;
        v19 = 0;
        for (; v19 < v28; v19 = v19 + 1) {
            v24 = 0;
            for (; v24 < v39; v24 = v24 + 1) {
                Func_004851f0((int)&v34, ((int *)v113)[v19 * v8 + v24]);
                ((Unk *)&v34)->Func_00413310();  // Vector3::Normalize
                v38 = getNearestNormalTableEntry((int)&v34, (int)&v70, (int)&v157);
                *(unsigned char *)(v153 + (v19 * v117 + v24)) = (unsigned char)v38;
                v26 = v26 + v157;
                v45 = v45 > v157 ? v45 : v157;
                v11 = v11 + 1;
            }
        }
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateSurfaceAliasTexture(a0, v94, 1, 0);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateSurfaceAliasTexture(v21, v94, 1, 0);
        v39 = (unsigned int)v39 >> 1;
        v28 = (unsigned int)v28 >> 1;
    }
    v26 = v26 / (float)v11;
    if (a1 != 0) {
        *(float *)a1 = v26;
    }
    if (a2 != 0) {
        *(float *)a2 = v45;
    }
    return v21;
}

// EGameTextureManager::SetTrapTextureString(char const*)
void EGameTextureManager::SetTrapTextureString(int a0)
{
    int v5;

    v5 = m_24;
    _aligned_free((void *)v5);
    m_24 = 0;
    m_24 = Func_006a6e50(a0, 26);  // StrDup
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
bool EGameTextureManager::ReadPackFile_00483320(int a0, int a1)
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

    sprintf_safe((int)&v21, 0x104, "textures/pcpackfiles/%s.tpf", a0);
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

// EFileStream::EFileStream(EFile*, EStreamType, EAutoCloseTag)
int EFileStream::Construct(int a0, int a1, int a2)
{
    m_0 = (int)&g_703650_c;
    m_4 = a1;
    m_c = 0;
    m_0 = (int)&g_703640_c;
    m_10 = a0;
    m_14 = (int)(a2 == 1);
    return (int)this;
}

// EGameTextureManager::ReadPackFileTextures(EFileReader&, unsigned short, unsigned short)
void EGameTextureManager::ReadPackFileTextures(int a0, unsigned short a1, unsigned short a2)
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
            ((Unk *)a0)->Func_0040aeb0((int)&v45, 4);  // EFileReader::ReadBytes
            ((Unk *)a0)->Func_0040aeb0((int)&v26, 4);  // EFileReader::ReadBytes
            v39 = ((V4_iii *)(int)Enum(*(int *)(a0 + 16)))->Call(0, 1);
            ((EGameTexture *)v21)->ReadFromPackFile(a0);
            v28 = ((V4_iii *)(int)Enum(*(int *)(a0 + 16)))->Call(0, 1);
        } else {
            ((EGameTexture *)v21)->ReadFromPackFile(a0);
        }
        if (((EHashBase *)this)->Find(Slot(*(int *)(v21 + 12)), 0)) {
            DeleteTexture(v11, 0);
        } else {
            ((EHashBase *)this)->Set(Slot(*(int *)(v21 + 12)), v11);
        }
    }
}

// EGameTextureManager::ValidateTextures()
void EGameTextureManager::ValidateTextures()
{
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
int EGameTextureManager::getNearestNormalTableEntry(int a0, int a1, int a2)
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
        v28 = v21 * 12 + a1;
        v26 = ((Unk *)a0)->Func_00401900(v28);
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
int EGameTextureManager::registerBitmap(int a0, int a1, unsigned char a2, unsigned char a3)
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
    v59 = *(int *)(a0 + 4);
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
    v83 = *(int *)(a0 + 8);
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
    v96 = *(int *)(a0 + 12);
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
    v39 = *(int *)a0;
    v92 = ((EBitmap *)a0)->Depth() / 8;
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
        resizeBitmap(v59, v83, v94, v93, v26, v34);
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

// EGameTextureManager::fixTextureFilename(char*, char const*)
void EGameTextureManager::fixTextureFilename(int a0, int a1)
{
    int v21;
    int v11;
    S264 v5;

    Func_006a6ed0((int)&v5, a1);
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
    Func_006a6d20(a0, 47, 92);
    v21 = strlen((const char *)a0);
    if (v21 > 4 && *(char *)(a0 + v21 - 4) == 46) {
        (int)strncpy((char *)(a0 + v21 + -4), ".dds", 4);
    }
    if (v21 > 7 && v21 < 0x102) {
        if (strcmp((const char *)(a0 + v21 + -7), (const char *)("_hf.dds")) == 0) {
            (int)strncpy((char *)(a0 + v21 + -7), "_norm.dds", 9);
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
