// First pass, TextureManager.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S40 { int m[10]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S3072 { int m[768]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    float Func_00413310();
    float Func_00428c80();
    int Func_00484fe0(int);
    int Func_00485010(int, int, int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
};

int Func_00484480();
int Func_00485150(int);
int Func_004851f0(int, int);

class EGameTexture : public Unk {
public:
    int GetTextureFormatString();
    int GetTextureSize();
};

class EGameTextureManager : public Unk {
public:
    void DumpTextureInfo(bool a0);
    int PalettizeBumpmap(unsigned int a0, int a1, int a2);
    int getNearestNormalTableEntry(const EVec3 &, const EVec3 *, float *);

    char pad0[0x20];
    int m_20;
};

class ERenderer : public Unk {
public:
    static int CreateIndexBuffer(unsigned int, unsigned int);
    int CreateSurfaceAliasTexture(unsigned int, TEXTURETYPE, unsigned int, unsigned int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int GetTextureFormat(unsigned int);
    int GetTextureLevelCount(unsigned int);
};

// EGameTextureManager::DumpTextureInfo(bool)
void EGameTextureManager::DumpTextureInfo(bool a0)
{
    S256 v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = ((int)new N4[*(int *)(m_20 + 16)]);
    v28 = 0;
    v5 = 0;
    v11 = Elem<24, 40>(m_20, v5);
    for (; v5 <= *(int *)(m_20 + 20); v5 = v5 + 1, v11 = v11 + 40) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        ((int *)v26)[v28] = *(int *)v11;
        v28 = v28 + 1;
    }
    ((Unk *)m_20)->Func_00485010(v26, v28, (int)&Func_00484480);
    v21 = 0;
    v5 = 0;
    for (; v5 < v28; v5 = v5 + 1) {
        v39 = ((int *)v26)[v5];
        v11 = ((Unk *)m_20)->Func_00484fe0(v39);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)*(int *)(v11 + 4), *(unsigned int *)&v70, *(unsigned int *)&v59);
        v45 = ((EGameTexture *)v11)->GetTextureSize();
        v21 = v21 + v45;
        v83 = a0 ? ((Unk *)v11)->Func_00428c80() : 0.0f;
        if (a0) {
            if (v83 != 0.0f) {
                _snprintf((char *)(int)&v91, 0x100, "%i tex/cm", (unsigned int)v83);
            } else {
                _snprintf((char *)(int)&v91, 0x100, "unknown");
            }
            ((EGameTexture *)v11)->GetTextureFormatString();
        } else {
            ((EGameTexture *)v11)->GetTextureFormatString();
        }
    }
}

// EGameTextureManager::PalettizeBumpmap(unsigned int, float*, float*)
int EGameTextureManager::PalettizeBumpmap(unsigned int a0, int a1, int a2)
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
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, *(unsigned int *)&v39, *(unsigned int *)&v28);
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
        ((Unk *)&v92)->Func_00413310();  // EVec3::Normalize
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
                ((Unk *)&v34)->Func_00413310();  // EVec3::Normalize
                v38 = getNearestNormalTableEntry(*(const EVec3 *)&v34, (const EVec3 *)&v70, (float *)&v157);
                *(unsigned char *)(v153 + (v19 * v117 + v24)) = (unsigned char)v38;
                v26 = v26 + v157;
                v45 = v45 > v157 ? v45 : v157;
                v11 = v11 + 1;
            }
        }
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateSurfaceAliasTexture(a0, (TEXTURETYPE)v94, 1, 0);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateSurfaceAliasTexture(v21, (TEXTURETYPE)v94, 1, 0);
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
