// First pass, Texture.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S60 { int m[15]; };
struct S68 { int m[17]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_791490_c;
extern char g_791a30_c;
extern char g_7922b8_c;
extern char g_7952c4_c;
extern float g_71c96c_f;
extern float g_7817d0_f;
extern float g_7817d4_f;
extern int g_781d90;
extern int g_7914a8;
extern int g_791630_a[];
extern int g_791a30_a[];
extern int g_791ab0_a[];
extern int g_791eb0_a[];
extern int g_7922b0;
extern int g_7922b4;
extern int g_7932b8;
extern int g_7932fc;
extern int g_793300;
extern int g_79613c;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct W2_i {
    virtual void v0();
    virtual void v1();
    virtual int __stdcall Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};
struct W6_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int __stdcall Call(int, int);
};
struct W12_ii {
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
    virtual int __stdcall Call(int);
};
struct W13_i {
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
    virtual int __stdcall Call();
};
struct W17_iii {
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
    virtual int __stdcall Call(int, int);
};
struct W18_iiii {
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
    virtual int __stdcall Call(int, int, int);
};
struct W23_iiiiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int, int, int);
};
struct W29_iiiiiiiii {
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
    virtual void v27();
    virtual void v28();
    virtual int __stdcall Call(int, int, int, int, int, int, int, int);
};
struct W65_iii {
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
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual int __stdcall Call(int, int);
};
struct W67_iiii {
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
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual int __stdcall Call(int, int, int);
};
struct W69_iiii {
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
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual int __stdcall Call(int, int, int);
};
struct W109_iiii {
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
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual int __stdcall Call(int, int, int);
};

extern "C" __declspec(dllimport) int __stdcall BinkOpenDirectSound(int);
extern "C" __declspec(dllimport) int __stdcall BinkSetSoundSystem(int, int);
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall FindWindowA(const char *, const char *);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

// member functions of any class
struct Unk {
    int Func_0040aeb0(int, int);
    float Func_00413310();
    int Func_0067c720();
    int Func_0067d730(int);
    int Func_0067db60(int);
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_006846c0(int, int, int, int, int, int);
    int Func_006848c0(int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_006867e0(int, int);
    int Func_00686890(int, int);
    int Func_00686b00(int, int);
    int Func_00686b40(int, int);
    int Func_00686b80(int, float);
    int Func_00686b80(int, int);
    int Func_00686c80();
    float Func_006873e0();
    int Func_00688bf0();
    void Func_00688dd0(int);
    int Func_00689720();
    int Func_00689770(int);
    int Func_006897d0(int);
    int Func_00689820(int);
    int Func_00689870();
    void Func_00689a40(int);
    int Func_00689ae0(int);
    int Func_00689b10(int);
};

int Func_00484810(int, int);
bool Func_00686e90(int);
bool Func_00686ec0(int);
int Func_00688380();
int Func_00688380(int);
int Func_00688e70(int);
int Func_00688e80(int);
int Func_00688eb0(int);
int Func_00688f40(int);
int Func_00688fd0(int);
int Func_00689060(int);
int Func_00689130(int);
int Func_00689150(int);
int Func_00689270(int);
int Func_006892d0(int);
int Func_00689330(int);
int Func_006893c0(int);
int Func_00689420(int);
int Func_00689490(int, int, int);
void Func_006894c0(int, int, int, int);
int Func_00689520(int, int, int);
int Func_00689550(int, int);
void Func_00689570();
void Func_00689580();
void Func_00689590();
int Func_006895a0(int);
void Func_00689b50(int, int, int);
void Func_00689bf0();
void Func_00689c80(int);
void Func_00689ce0();
int Func_00689ea0(int, int, int);
int Func_0068a040(int, int, int);
void Func_0068a1a0(int, int, int, int, int);
void Func_0068a240(int, int, int, int, int);
void Func_0068a410();
void Func_0068a680();
void Func_0068a6f0(int);
void Func_0068a720(int);
int __stdcall Func_006c4a43(int);
int __stdcall Func_006eccf4(int, int, int, int);
int __stdcall Func_006ecd36(int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);
int GetCubemapLocation(float, float, float, int, int);
int GetCubemapNormal(int, int, float, float);
int TextureFormatBytesPerPixel(TEXTUREFORMAT);

class Class_0067a9e0 : public Unk {
public:
    int Func_006867e0(int a0, int a1);
    int Func_00686890(int a0, int a1);
    int Func_00686b00(int a0, int a1);
    int Func_00686b40(int a0, int a1);
    int Func_00686b80(int a0, int a1);
    int Func_00689720();
    int Func_00689770(int a0);
    int Func_006897d0(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x1c];
    int m_24;
    char pad28[0x2f6];
    unsigned char m_31e;
    char pad31f[0x3];
    unsigned char m_322;
    unsigned char m_323;
};

class Class_00686c80 : public Unk {
public:
    int Func_00686c80();

    char pad0[0x24];
    int m_24;
};

class Class_006873e0 : public Unk {
public:
    float Func_006873e0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00688bf0 : public Unk {
public:
    int Func_00688bf0();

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

class Class_00688dd0 : public Unk {
public:
    void Func_00688dd0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00689870 : public Unk {
public:
    int Func_00689870();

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

class Class_00689a40 : public Unk {
public:
    void Func_00689a40(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00689ae0 : public Unk {
public:
    int Func_00689ae0(int a0);
    int Func_00689b10(int a0);

    char pad0[0x18];
    int m_18;
};

class ERenderer : public Unk {
public:
    int DeleteTexture(unsigned int a0, bool a1);
    void SetTextureStages(ETextureStageState *textureStageState, unsigned int a1);
    int GetTextureType(unsigned int a0);
    int GetTextureFormat(unsigned int a0);
    int GetTextureFlags(unsigned int a0);
    void GetTextureDimensions(unsigned int a0, int a1, int a2);
    int GetTextureSize(unsigned int a0, int a1);
    int GetTextureLevelCount(unsigned int a0);
    int BumpEnvMatSet(int a0, int a1, int a2, int a3, int a4);
    void FilterTexture(unsigned int a0, bool a1);
    bool PalettizeTexture(unsigned int a0, int a1, int a2);
    bool ReduceTexture(unsigned int a0, int a1);
    bool ContainsAlpha(unsigned int a0);
    bool ContainsBinaryAlpha(unsigned int a0);
    void setTexture(unsigned int a0, int a1);
    int setColorOp(unsigned int a0, SHADEOP a1);
    int setColorArg1(unsigned int a0, SHADEARG a1);
    int setColorArg2(unsigned int a0, SHADEARG a1);
    int setAlphaOp(unsigned int a0, SHADEOP a1);
    int setAlphaArg1(unsigned int a0, SHADEARG a1);
    int setAlphaArg2(unsigned int a0, SHADEARG a1);
    int setTextureBorderColor(unsigned int a0, unsigned int a1);
    void setSigned(unsigned int a0, int a1);
    void setAlphaKill(unsigned int a0, int a1);
    void setPalette(unsigned int a0, unsigned int a1);
    int setProjected(unsigned int a0, bool a1);
    int LoadTextureFromDDSStream(EFile *file, const char *str, int a2, int a3);
    int LoadTextureFromDDS(const char *str, unsigned int a1, unsigned int *a2);
    bool loadAllMipSurfaces(unsigned int a0, CUBEMAPFACE a1, EFile *file, bool a3, unsigned int a4);
    int GetTextureDataSize(unsigned int a0);
    int GetSurfaceDataSize(unsigned int a0, CUBEMAPFACE a1);
    bool saveAllMipSurfaces(unsigned int a0, CUBEMAPFACE a1, EStream &stream, bool a3);
    int WriteTextureDataToPackFile(unsigned int a0, EStream &stream);
    bool WriteTextureToPackFile(unsigned int a0, EStream &stream, unsigned int *a2);
    int ReadTextureFromPackFile(EFileReader &fileReader, int a1, unsigned int *a2);
    int ClearRenderTarget(int, int, int, int, float);
    int CreateSurfaceAliasTexture(unsigned int, TEXTURETYPE, unsigned int, unsigned int);
    int DeleteTexture(int, int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int LoadTextureFromDDSStream(EFile *, const char *, unsigned int, unsigned int *);
    int RestoreRenderTarget();
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
    int SetTextureStages(int, int);
    bool loadAllMipSurfaces(int, int, int, int, int);
    bool saveAllMipSurfaces(int, int, int, int);
    int setAlphaKill(int, int);
    int setPalette(int, int);
    int setProjected(int, int);
    int setSigned(int, int);
    int setTexture(unsigned int, unsigned int);

    int m_0;
    char pad4[0x20];
    int m_24;
    char pad28[0x60];
    int m_88;
    char pad8c[0x238];
    int m_2c4;
    int m_2c8;
    char pad2cc[0x55];
    unsigned char m_321;
};

class ETexture : public Unk {
public:
    int CreateSurfaceAlias(TEXTURETYPE a0, unsigned int a1, unsigned int a2);
    void GetDepthBufferAlias();
    void PreReset();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

// ERenderer::DeleteTexture(unsigned int, bool)
int ERenderer::DeleteTexture(unsigned int a0, bool a1)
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

    EnterCriticalSection((int)&g_791490_c);
    v5 = ((Unk *)m_0)->Func_0067db60(a0);
    if (v5 == 0) {
        return LeaveCriticalSection((int)&g_791490_c);
    }
    if ((*(int *)(v5 + 12) & 4)) {
        m_88 = m_88 - GetTextureSize(a0, -1);
    } else {
        v21 = (unsigned int)(*(int *)(v5 + 12) & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v21] = ((int *)((int)this + 96))[v21] - GetTextureSize(a0, -1);
    }
    SetTextureStages(0, 0);
    switch (*(int *)(v5 + 8)) {
    case 0:
        v26 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v59 = v26;
            _aligned_free((void *)v59);
            v26 = 0;
        } else {
            ((W2_i *)v26)->Call();
        }
        break;
    case 1:
        v28 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v70 = v28;
            _aligned_free((void *)v70);
            v28 = 0;
        } else {
            ((W2_i *)v28)->Call();
        }
        break;
    case 2:
        v39 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v83 = v39;
            _aligned_free((void *)v83);
            v39 = 0;
        } else {
            ((W2_i *)v39)->Call();
        }
        break;
    case 3:
        v45 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v91 = v45;
            _aligned_free((void *)v91);
            v45 = 0;
            break;
        }
        ((W2_i *)v45)->Call();
    }
    *(int *)(v5 + 28) = 0;
    v92 = *(int *)(v5 + 32);
    _aligned_free((void *)v92);
    *(int *)(v5 + 32) = 0;
    if (a1) {
        ((Unk *)m_0)->Func_00688dd0(v5);
    }
    return LeaveCriticalSection((int)&g_791490_c);
}

// ERenderer::SetTextureStages(ETextureStageState*, unsigned int)
void ERenderer::SetTextureStages(ETextureStageState *textureStageState, unsigned int a1)
{
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < a1; v5 = v5 + 1) {
        v11 = v5 * 68 + (int)textureStageState;
        v21 = *(unsigned char *)((int)this + v5 * 68 + 0x3b0);
        if (*(int *)(v11 + 4) != 0 && *(int *)(v11 + 32) == 1) {
            v26 = GetTextureFlags(*(int *)(v11 + 4));
            if (!Func_00686ec0(*(int *)(v11 + 4)) && (v26 & 1)) {
                *(int *)(v11 + 32) = 2;
            }
            if (Func_00686ec0(*(int *)(v11 + 4)) || (v26 & 6)) {
                *(int *)(v11 + 32) = 3;
            }
        }
        if (!v21 || *(int *)(v11 + 4) != *(int *)((int)this + v5 * 68 + 0x3b4)) {
            setTexture(v5, *(int *)(v11 + 4));
        }
        if (!v21 || *(int *)(v11 + 32) != *(int *)((int)this + v5 * 68 + 0x3d0)) {
            Func_006867e0(v5, *(int *)(v11 + 32));
        }
        if (!v21 || *(int *)(v11 + 36) != *(int *)((int)this + v5 * 68 + 0x3d4)) {
            Func_00686890(v5, *(int *)(v11 + 36));
        }
        if (!v21 || *(int *)(v11 + 40) != *(int *)((int)this + v5 * 68 + 0x3d8)) {
            setColorOp(v5, (SHADEOP)(*(int *)(v11 + 40)));
        }
        if (!v21 || *(int *)(v11 + 8) != *(int *)((int)this + v5 * 68 + 0x3b8)) {
            setColorArg1(v5, (SHADEARG)(*(int *)(v11 + 8)));
        }
        if (!v21 || *(int *)(v11 + 12) != *(int *)((int)this + v5 * 68 + 0x3bc)) {
            setColorArg2(v5, (SHADEARG)(*(int *)(v11 + 12)));
        }
        if (!v21 || *(int *)(v11 + 16) != *(int *)((int)this + v5 * 68 + 0x3c0)) {
            setAlphaOp(v5, (SHADEOP)(*(int *)(v11 + 16)));
        }
        if (!v21 || *(int *)(v11 + 20) != *(int *)((int)this + v5 * 68 + 0x3c4)) {
            setAlphaArg1(v5, (SHADEARG)(*(int *)(v11 + 20)));
        }
        if (!v21 || *(int *)(v11 + 24) != *(int *)((int)this + v5 * 68 + 0x3c8)) {
            setAlphaArg2(v5, (SHADEARG)(*(int *)(v11 + 24)));
        }
        if (!v21 || *(int *)(v11 + 28) != *(int *)((int)this + v5 * 68 + 0x3cc)) {
            setTextureBorderColor(v5, *(int *)(v11 + 28));
        }
        if (!v21 || *(int *)(v11 + 52) != *(int *)((int)this + v5 * 68 + 0x3e4)) {
            Func_00686b00(v5, *(int *)(v11 + 52));
        }
        if (!v21 || *(int *)(v11 + 44) != *(int *)((int)this + v5 * 68 + 0x3dc)) {
            Func_00686b40(v5, *(int *)(v11 + 44));
        }
        if (!v21 || *(float *)(v11 + 48) != *(float *)((int)this + v5 * 68 + 0x3e0)) {
            Func_00686b80(v5, *(float *)(v11 + 48));
        }
        if (!v21 || *(unsigned char *)(v11 + 56) != *(unsigned char *)((int)this + v5 * 68 + 0x3e8)) {
            setSigned(v5, *(unsigned char *)(v11 + 56));
        }
        if (!v21 || *(unsigned char *)(v11 + 57) != *(unsigned char *)((int)this + v5 * 68 + 0x3e9)) {
            setAlphaKill(v5, *(unsigned char *)(v11 + 57));
        }
        if (!v21 || *(int *)(v11 + 60) != *(int *)((int)this + v5 * 68 + 0x3ec)) {
            setPalette(v5, *(int *)(v11 + 60));
        }
        if (!v21 || *(unsigned char *)(v11 + 64) != *(unsigned char *)((int)this + v5 * 68 + 0x3f0)) {
            setProjected(v5, *(unsigned char *)(v11 + 64));
        }
        *(S68 *)(int)&((S68 *)((int)this + 0x3b0))[v5] = *(S68 *)v11;
    }
    v28 = a1;
    for (; (unsigned int)v28 < 4; v28 = v28 + 1) {
        if (*(int *)((int)this + v28 * 68 + 0x3b4) != 0) {
            setTexture(v28, 0);
            *(int *)((int)this + v28 * 68 + 0x3b4) = 0;
        }
    }
}

// ERenderer::GetTextureType(unsigned int)
int ERenderer::GetTextureType(unsigned int a0)
{
    int v5;

    if (a0 == -1 || a0 == -2) {
        return 0;
    }
    if (a0 == -3) {
        return 3;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 8);
}

// ERenderer::GetTextureFormat(unsigned int)
int ERenderer::GetTextureFormat(unsigned int a0)
{
    int v5;

    if (Func_00686ec0(a0)) {
        return 0;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 4);
}

// ERenderer::GetTextureFlags(unsigned int)
int ERenderer::GetTextureFlags(unsigned int a0)
{
    int v5;

    if (Func_00686ec0(a0)) {
        return 4;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 12);
}

// ERenderer::GetTextureDimensions(unsigned int, unsigned int&, unsigned int&)
void ERenderer::GetTextureDimensions(unsigned int a0, int a1, int a2)
{
    int v5;

    if (Func_00686ec0(a0)) {
        *(int *)a1 = m_2c4;
        *(int *)a2 = m_2c8;
        return;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    *(int *)a1 = *(int *)(v5 + 16);
    *(int *)a2 = *(int *)(v5 + 20);
}

// ERenderer::GetTextureSize(unsigned int, int)
int ERenderer::GetTextureSize(unsigned int a0, int a1)
{
    S24 v157;
    int v153;
    int v117;
    S16 v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    int v83;
    int v70;
    S24 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Func_00686ec0(a0)) {
        return Func_0067fb50() * Func_0067fb60() << 2;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    if ((*(int *)(v5 + 12) & 16)) {
        return 0;
    }
    if (a1 == -1) {
        v11 = GetTextureLevelCount(a0);
        v21 = 0;
        v28 = 0;
        for (; v28 < v11; v28 = v28 + 1) {
            v21 = GetTextureSize(a0, v28) + v21;
        }
        v26 = (K(0x1000) - 1 & v21) ? ((unsigned int)v21 >> 12 << 12) + 0x1000 : v21;
        return v26;
    }
    switch (*(int *)(v5 + 8)) {
    case 0:
        Func_00689490(*(int *)(v5 + 28), a1, (int)&v59);
        return v45 * v39;
    case 1:
        Func_006894c0(*(int *)(v5 + 28), a1, 0, (int)&v91);
        return v83 * v70;
    case 2:
        Func_00689520(*(int *)(v5 + 28), a1, (int)&v113);
        return v94 * v93;
    case 3:
        Func_00689550(*(int *)(v5 + 28), (int)&v157);
        return v153 * v117;
    }
    return 0;
}

// ERenderer::GetTextureLevelCount(unsigned int)
int ERenderer::GetTextureLevelCount(unsigned int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Func_00686ec0(a0)) {
        return 0;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    switch (*(int *)(v5 + 8)) {
    case 0:
        v11 = *(int *)(v5 + 28);
        return ((W13_i *)v11)->Call();
    case 1:
        v21 = *(int *)(v5 + 28);
        return ((W13_i *)v21)->Call();
    case 2:
        v26 = *(int *)(v5 + 28);
        return ((W13_i *)v26)->Call();
    case 3:
        v28 = *(int *)(v5 + 28);
        return 1;
    }
    return 0;
}

// ERenderer::BumpEnvMatSet(int, float, float, float, float)
int ERenderer::BumpEnvMatSet(int a0, int a1, int a2, int a3, int a4)
{
    ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 7, a1);
    ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 8, a2);
    ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 9, a3);
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 10, a4);
}

// ERenderer::FilterTexture(unsigned int, bool)
void ERenderer::FilterTexture(unsigned int a0, bool a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a1 ? 4 : 5;
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    switch (*(int *)(v5 + 8)) {
    case 0:
        v26 = *(int *)(v5 + 28);
        v21 = Func_006eccf4(v26, 0, 0, v11);  // d3dx9_40.dll!D3DXFilterTexture
        break;
    case 1:
        v28 = *(int *)(v5 + 28);
        v21 = Func_006eccf4(v28, 0, 0, v11);  // d3dx9_40.dll!D3DXFilterTexture
        break;
    case 2:
        v39 = *(int *)(v5 + 28);
        v21 = Func_006eccf4(v39, 0, 0, v11);  // d3dx9_40.dll!D3DXFilterTexture
    default:
        return;
    }
    if (v21 < 0) {
        Func_00688e70(v21);
    }
}

// ERenderer::PalettizeTexture(unsigned int, unsigned int&, unsigned int&)
bool ERenderer::PalettizeTexture(unsigned int a0, int a1, int a2)
{
    int v190;
    int v148;
    int v144;
    int v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    unsigned char v85;
    int v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    int v8;
    int v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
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

    GetTextureDimensions(a0, *(unsigned int *)&v59, *(unsigned int *)&v45);
    v70 = v59 * v45;
    v21 = v70 * 3;
    v28 = v70;
    if ((unsigned int)v21 <= v28 + 0x400) {
        return false;
    }
    v140 = (int)_aligned_malloc(v21, 16);
    v11 = v140;
    v26 = Func_00684e50(a0, 0, 0, 1, 0);
    v39 = v11;
    v92 = 0;
    for (; (unsigned int)v92 < v70; v92 = v92 + 1) {
        v117 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v113 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v94 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v93 = *(unsigned char *)v26;
        v26 = v26 + 1;
        *(unsigned char *)v39 = v94;
        v39 = v39 + 1;
        *(unsigned char *)v39 = v113;
        v39 = v39 + 1;
        *(unsigned char *)v39 = v117;
        v39 = v39 + 1;
    }
    CreateSurfaceAliasTexture(a0, (TEXTURETYPE)0, 1, 0);
    Func_00689b50(v11, v21, 1);
    Func_0068a410();
    Func_00689bf0();
    v144 = (int)_aligned_malloc(0x300, 16);
    v83 = v144;
    Func_00689c80(v83);
    Func_00689ce0();
    v91 = GetTextureLevelCount(a0);
    *(int *)a1 = Func_006846c0(14, v59, v45, v91, 0, 0);
    v153 = 0;
    for (; (unsigned int)v153 < v91; v153 = v153 + 1) {
        v157 = ((unsigned int)v59 >> v153) * ((unsigned int)v45 >> v153);
        v26 = Func_00684e50(a0, v153, 0, 1, 0);
        v39 = Func_00684e50(*(int *)a1, v153, 0, 0, 0);
        v8 = 0;
        for (; (unsigned int)v8 < v157; v8 = v8 + 1) {
            v43 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v38 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v34 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v19 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v24 = Func_00689ea0(v34, v38, v43);
            *(unsigned char *)v39 = v24;
            v39 = v39 + 1;
        }
        CreateSurfaceAliasTexture(a0, (TEXTURETYPE)v153, 1, 0);
        CreateSurfaceAliasTexture(*(int *)a1, (TEXTURETYPE)v153, 1, 0);
    }
    *(int *)a2 = Func_00689720();
    v5 = Func_00689770(*(int *)a2);
    v26 = v83;
    v80 = 0;
    for (; (unsigned int)v80 < 0x100; v80 = v80 + 1) {
        v102 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v96 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v106 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v85 = 255;
        *(int *)v5 = v85 << 24 | v106 << 16 | v96 << 8 | v102;
        v5 = v5 + 4;
    }
    Func_006897d0(*(int *)a2);
    v148 = v11;
    _aligned_free((void *)v148);
    v190 = v83;
    _aligned_free((void *)v190);
    return true;
}

// ERenderer::ReduceTexture(unsigned int, unsigned int)
bool ERenderer::ReduceTexture(unsigned int a0, int a1)
{
    int v93;
    int v92;
    S44 v91;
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

    if (Func_00686ec0(a0) || GetTextureType(a0)) {
        return false;
    }
    GetTextureDimensions(a0, *(unsigned int *)&v21, *(unsigned int *)&v11);
    v26 = GetTextureLevelCount(a0);
    v83 = v26 - 1;
    a1 = (unsigned int)a1 < v83 ? a1 : v83;
    if (a1 == 0) {
        return false;
    }
    v5 = Func_006846c0(GetTextureFormat(a0), (unsigned int)v21 >> a1, (unsigned int)v11 >> a1, v26 - a1, GetTextureFlags(a0), 0);
    v45 = 0;
    for (; (unsigned int)v45 < v26 - a1; v45 = v45 + 1) {
        v59 = Func_00684e50(a0, v45 + a1, 0, 0, 0);
        v70 = Func_00684e50(v5, v45, 0, 0, 0);
        Func_006ed156(v70, v59, GetTextureSize(v5, v45));  // msvcr90.dll!memcpy
        CreateSurfaceAliasTexture(a0, (TEXTURETYPE)(v45 + a1), 0, 0);
        CreateSurfaceAliasTexture(v5, (TEXTURETYPE)v45, 0, 0);
    }
    v28 = a0 & 0xffff;
    v39 = v5 & 0xffff;
    v93 = Elem<24, 44>(m_0, v39);
    v92 = Elem<24, 44>(m_0, v28);
    *(S44 *)&v91 = *(S44 *)v92;
    *(S44 *)v92 = *(S44 *)v93;
    memcpy((void *)v93, (void *)&v91, 44);
    *(int *)(*(int *)(m_0 + 24) + v28 * 44) = a0;
    *(int *)(*(int *)(m_0 + 24) + v39 * 44) = v5;
    DeleteTexture(v5, 1);
    return true;
}

// ERenderer::ContainsAlpha(unsigned int)
bool ERenderer::ContainsAlpha(unsigned int a0)
{
    switch (GetTextureFormat(a0)) {
    case 0:
    case 11:
        return true;
    }
    return ContainsBinaryAlpha(a0);
}

// ERenderer::ContainsBinaryAlpha(unsigned int)
bool ERenderer::ContainsBinaryAlpha(unsigned int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    if ((*(int *)(v5 + 12) & 32)) {
        return (int)((*(int *)(v5 + 12) & 64) != 0);
    }
    *(int *)(v5 + 12) = *(int *)(v5 + 12) | 32;
    if (*(int *)(v5 + 4) == 3) {
        *(int *)(v5 + 12) = *(int *)(v5 + 12) | 64;
        return true;
    }
    if (*(int *)(v5 + 4) == 9) {
        GetTextureDimensions(a0, *(unsigned int *)&v26, *(unsigned int *)&v21);
        v28 = (unsigned int)(v26 * v21) >> 4;
        v11 = Func_00684e50(a0, 0, 0, 0, 0);
        v39 = 0;
        for (; v39 < v28; v39 = v39 + 1) {
            if (*(unsigned short *)v11 < *(unsigned short *)(v11 + 2)) {
                v45 = (*(unsigned short *)(v11 + 4) << 16) + *(unsigned short *)(v11 + 6);
                v59 = 0;
                for (; (unsigned int)v59 < 32; v59 = v59 + 2) {
                    if ((3 << v59 & v45) == 3 << v59) {
                        CreateSurfaceAliasTexture(a0, (TEXTURETYPE)0, 1, 0);
                        *(int *)(v5 + 12) = *(int *)(v5 + 12) | 64;
                        return true;
                    }
                }
            }
            v11 = v11 + 8;
        }
        CreateSurfaceAliasTexture(a0, (TEXTURETYPE)0, 1, 0);
    }
    return false;
}

// ERenderer::setTexture(unsigned int, unsigned int)
void ERenderer::setTexture(unsigned int a0, int a1)
{
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    if (a1 == -1) {
        v11 = Func_0067c720();
        if (v11 != 0 && ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v11) >= 0) {
            return;
        }
        a1 = 0;
    } else {
        if (a1 == -2) {
            a1 = 0;
        } else {
            if (a1 == -3) {
                a1 = 0;
            }
        }
    }
    v5 = a1;
    if (v5 != 0) {
        v21 = ((Unk *)m_0)->Func_0067d730(v5);
        switch (*(int *)(v21 + 8)) {
        case 0:
            v28 = *(int *)(v21 + 28);
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v28);
            break;
        case 1:
            v39 = *(int *)(v21 + 28);
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v39);
            break;
        case 2:
            v45 = *(int *)(v21 + 28);
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v45);
            break;
        case 3:
            v59 = ((Unk *)v21)->Func_00686c80();
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v59);
        }
        v26 = 0;
        if (K(0)) {
            v70 = 16;
            v93 = (float)(unsigned int)*(int *)(v21 + 16);
            v92 = (float)(unsigned int)*(int *)(v21 + 20);
            v91 = g_7817d4_f;
            v83 = g_7817d0_f;
            ((W109_iiii *)*(int *)(m_24 + 4))->Call(a0 + 16, (int)&v93, 1);
        }
        return;
    }
    ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, 0);
}

int Class_0067a9e0::Func_006867e0(int a0, int a1)
{
    int v5;

    if (!m_31e && a1 == 4) {
        a1 = 3;
    }
    v5 = Func_00689270(a1);
    ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 1, v5);
    ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 2, v5);
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 3, v5);
}

int Class_0067a9e0::Func_00686890(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v11 = Func_006892d0(a1);
    v5 = v11;
    if (v5 == 3 && !m_322) {
        v5 = 2;
    }
    ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 6, v5);
    v21 = v11;
    if (v21 == 3 && !m_323) {
        v21 = 2;
    }
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 5, v21);
}

// ERenderer::setColorOp(unsigned int, SHADEOP)
int ERenderer::setColorOp(unsigned int a0, SHADEOP a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 7, Func_006892d0((int)a1));
}

// ERenderer::setColorArg1(unsigned int, SHADEARG)
int ERenderer::setColorArg1(unsigned int a0, SHADEARG a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 1, Func_00689330((int)a1));
}

// ERenderer::setColorArg2(unsigned int, SHADEARG)
int ERenderer::setColorArg2(unsigned int a0, SHADEARG a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 2, Func_006893c0((int)a1));
}

// ERenderer::setAlphaOp(unsigned int, SHADEOP)
int ERenderer::setAlphaOp(unsigned int a0, SHADEOP a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 3, Func_006893c0((int)a1));
}

// ERenderer::setAlphaArg1(unsigned int, SHADEARG)
int ERenderer::setAlphaArg1(unsigned int a0, SHADEARG a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 4, Func_00689330((int)a1));
}

// ERenderer::setAlphaArg2(unsigned int, SHADEARG)
int ERenderer::setAlphaArg2(unsigned int a0, SHADEARG a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 5, Func_006893c0((int)a1));
}

// ERenderer::setTextureBorderColor(unsigned int, unsigned int)
int ERenderer::setTextureBorderColor(unsigned int a0, unsigned int a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 6, Func_006893c0(a1));
}

int Class_0067a9e0::Func_00686b00(int a0, int a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 4, a1);
}

int Class_0067a9e0::Func_00686b40(int a0, int a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 10, a1);
}

int Class_0067a9e0::Func_00686b80(int a0, int a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 8, a1);
}

// ERenderer::setSigned(unsigned int, bool)
void ERenderer::setSigned(unsigned int a0, int a1)
{
}

// ERenderer::setAlphaKill(unsigned int, bool)
void ERenderer::setAlphaKill(unsigned int a0, int a1)
{
}

// ERenderer::setPalette(unsigned int, unsigned int)
void ERenderer::setPalette(unsigned int a0, unsigned int a1)
{
}

// ERenderer::setProjected(unsigned int, bool)
int ERenderer::setProjected(unsigned int a0, bool a1)
{
    if (a1) {
        return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 24, 0x100);
    }
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 24, 0);
}

// ETexture::CreateSurfaceAlias(TEXTURETYPE, unsigned int, unsigned int)
int ETexture::CreateSurfaceAlias(TEXTURETYPE a0, unsigned int a1, unsigned int a2)
{
    int v5;

    v5 = 0;
    return v5;
}

int Class_00686c80::Func_00686c80()
{
    return m_24;
}

// ETexture::GetDepthBufferAlias()
void ETexture::GetDepthBufferAlias()
{
    int v5;

    if ((m_c & 136 || m_8 == 3) && m_1c != 0) {
        v5 = ((W2_i *)m_1c)->Call();
        m_1c = 0;
    }
}

// ETexture::PreReset()
void ETexture::PreReset()
{
    int v11;
    int v5;

    if ((m_c & 136)) {
        v11 = 0;
        if ((m_c & 128)) {
            v11 = v11 | 0x200;
        }
        if ((m_c & 8)) {
            v11 = v11 | 1;
        }
        v5 = ((W23_iiiiiiiii *)*(int *)(*(int *)(g_7914a8 + 36) + 4))->Call(m_10, m_14, m_18, v11, Func_00689060(m_4), 0, (int)this + 28, 0);
        if ((m_c & 8)) {
            ((ERenderer *)g_7914a8)->SetRenderTarget(m_0, 0, (CUBEMAPFACE)0);
            ((ERenderer *)g_7914a8)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
            ((ERenderer *)g_7914a8)->RestoreRenderTarget();
        }
        return;
    }
    if (m_8 == 3) {
        v5 = ((W29_iiiiiiiii *)*(int *)(*(int *)(g_7914a8 + 36) + 4))->Call(m_10, m_14, 75, 0, 0, 0, (int)this + 28, 0);
    }
}

// TextureFormatBytesPerPixel(TEXTUREFORMAT)
int TextureFormatBytesPerPixel(TEXTUREFORMAT a0)
{
    switch ((int)a0) {
    case 0:
    case 1:
    case 13:
        return 4;
    case 2:
    case 3:
    case 4:
    case 5:
    case 12:
        return 2;
    case 6:
    case 7:
    case 8:
    case 14:
        return 1;
    }
    return 0;
}

bool Func_00686e90(int a0)
{
    return a0 >= 9 && a0 <= 11;
}

bool Func_00686ec0(int a0)
{
    return (unsigned int)a0 >= -3 && (unsigned int)a0 <= -1;
}

// GetCubemapNormal(CUBEMAPFACE, float, float)
int GetCubemapNormal(int a0, int a1, float a2, float a3)
{
    S20 v26;
    float v21;
    float v11;
    float v5;

    a2 = a2 * 2.0f - 1.0f;
    a3 = a3 * 2.0f - 1.0f;
    *(S12 *)&v21 = g_7952b8_v3;
    switch (a1) {
    case 0:
        v21 = 1.0f;
        v11 = -a3;
        v5 = -a2;
        break;
    case 1:
        v21 = -1.0f;
        v11 = -a3;
        v5 = a2;
        break;
    case 2:
        v21 = a2;
        v11 = 1.0f;
        v5 = a3;
        break;
    case 3:
        v21 = a2;
        v11 = -1.0f;
        v5 = -a3;
        break;
    case 4:
        v21 = a2;
        v11 = -a3;
        v5 = 1.0f;
        break;
    case 5:
        v21 = -a2;
        v11 = -a3;
        v5 = -1.0f;
    }
    ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

// GetCubemapLocation(EVec3, float&, float&)
int GetCubemapLocation(float a0, float a1, float a2, int a3, int a4)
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
    S36 v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((Unk *)&*(int *)&a0)->Func_006873e0();
    v5 = -1;
    v39 = a0;
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    v45 = v39;
    v59 = KD(v45) - K(1.0f);
    v117 = v59 * v59;
    if ((unsigned char)(v117 <= RetF(g_71c96c_f * g_71c96c_f) ? 1 : 0)) {
        v11 = (a0 == 0.0f ? 0.0f : ((a0 > 0.0f ? 1.0f : -1.0f)));
        v5 = (v11 == 1.0f ? 0 : 1);
        *(float *)a3 = (v11 == 1.0f ? -a2 : a2);
        *(float *)a4 = -a1;
    } else {
        v70 = a1;
        *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
        v91 = KD((v83 = v70, v83)) - K(1.0f);
        if ((unsigned char)(RetF(v91 * v91) <= RetF(g_71c96c_f * g_71c96c_f) ? 1 : 0)) {
            v21 = (a1 == 0.0f ? 0.0f : ((a1 > 0.0f ? 1.0f : -1.0f)));
            v5 = v21 == 1.0f ? 2 : 3;
            *(float *)a3 = a0;
            *(float *)a4 = (v21 == 1.0f ? a2 : -a2);
        } else {
            v26 = (a2 == 0.0f ? 0.0f : ((a2 > 0.0f ? 1.0f : -1.0f)));
            v5 = (v26 == 1.0f ? 4 : 5);
            *(float *)a3 = (v26 == 1.0f ? a0 : -a0);
            *(float *)a4 = -a1;
        }
    }
    *(float *)a3 = (*(float *)a3 + 1.0f) * 0.5f;
    *(float *)a4 = (*(float *)a4 + 1.0f) * 0.5f;
    v92 = *(float *)a3;
    if (v92 > K(1.0f)) {
        v93 = 1.0f;
        goto L_687381;
    }
    if (v92 < K(0.0f)) {
        v93 = 0.0f;
        goto L_687381;
    }
    v93 = v92;
    L_687381:;
    *(float *)a3 = v93;
    v94 = *(float *)a4;
    if (v94 > K(1.0f)) {
        v113 = 1.0f;
        goto L_6873c5;
    }
    if (v94 < K(0.0f)) {
        v113 = 0.0f;
        goto L_6873c5;
    }
    v113 = v94;
    L_6873c5:;
    *(float *)a4 = v113;
    return v5;
}

float Class_006873e0::Func_006873e0()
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

    v21 = m_8;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v26 = v21;
    v28 = m_4;
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    v39 = v28;
    v45 = m_0;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v59 = v45;
    if (v59 > v39) {
        v70 = v59;
    } else {
        v70 = v39;
    }
    v11 = v70 > v26 ? v70 : v26;
    if (v11 < g_71c96c_f) {
        return 0.0f;
    }
    v5 = 1.0f / v11;
    m_0 = m_0 * v5;
    m_4 = m_4 * v5;
    m_8 = m_8 * v5;
    return v11;
}

// ERenderer::LoadTextureFromDDSStream(EFile*, char const*, unsigned int, unsigned int*)
int ERenderer::LoadTextureFromDDSStream(EFile *file, const char *str, int a2, int a3)
{
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    S8 v117;
    int v113;
    int v94;
    S8 v93;
    int v92;
    S20 v91;
    S60 v83;
    int v70;
    S20 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    ((V2_iii *)file)->Call((int)&v26, 4);
    if (v26 != 0x20534444) {
        ((V1_i *)file)->Call();
        return 0;
    }
    ((V2_iii *)file)->Call((int)&v117, 124);
    if ((*(int *)&v117) != 124) {
        ((V1_i *)file)->Call();
        return 0;
    }
    v39 = v94;
    v28 = v113;
    v21 = v92;
    v5 = (int)((v70 & 0xfe00) != 0);
    if (v21 == 0) {
        v21 = 1;
    }
    v11 = Func_006895a0((int)&v117);
    if (v11 == -1) {
        ((V1_i *)file)->Call();
        return 0;
    }
    if (v39 - 1 & v39 || (v28 - 1 & v28)) {
        a2 = a2 | 4;
        if ((unsigned int)v21 > 1) {
            v21 = 1;
        }
    }
    if (v5) {
        if (!m_321) {
            v21 = 1;
        }
        v45 = Func_006848c0(v11, v39, v21, a2);
    } else {
        v45 = Func_006846c0(v11, v39, v28, v21, a2, 0);
    }
    if (v45 == 0) {
        ((V1_i *)file)->Call();
        return 0;
    }
    if (v11 == 14) {
        v153 = Func_00689720();
        if (v153 == 0) {
            ((V1_i *)file)->Call();
            return 0;
        }
        v157 = Func_00689770(v153);
        v8 = 0;
        for (; v8 < 0x100; v8 = v8 + 1) {
            ((V2_iii *)file)->Call((int)&v38, 4);
            v19 = (unsigned int)(v38 & -0x1000000) >> 24;
            v34 = (unsigned int)(v38 & 0xff0000) >> 16;
            v24 = (unsigned int)(v38 & 0xff00) >> 8;
            v43 = v38 & 255;
            ((int *)v157)[v8] = ((((v19 << 24) + (v43 << 16)) + (v24 << 8)) + v34);
        }
        Func_006897d0(v153);
        if (a3 != 0) {
            *(int *)a3 = v153;
        } else {
            Func_00689820(v153);
        }
    }
    if (!v5) {
        if (!loadAllMipSurfaces(v45, -1, (int)file, 1, 0)) {
            ((V1_i *)file)->Call();
            return 0;
        }
    } else {
        if (!loadAllMipSurfaces(v45, 0, (int)file, 1, 0)) {
            ((V1_i *)file)->Call();
            return 0;
        }
        if (!loadAllMipSurfaces(v45, 1, (int)file, 1, 0)) {
            ((V1_i *)file)->Call();
            return 0;
        }
        if (!loadAllMipSurfaces(v45, 2, (int)file, 1, 0)) {
            ((V1_i *)file)->Call();
            return 0;
        }
        if (!loadAllMipSurfaces(v45, 3, (int)file, 1, 0)) {
            ((V1_i *)file)->Call();
            return 0;
        }
        if (!loadAllMipSurfaces(v45, 4, (int)file, 1, 0)) {
            ((V1_i *)file)->Call();
            return 0;
        }
        if (!loadAllMipSurfaces(v45, 5, (int)file, 1, 0)) {
            ((V1_i *)file)->Call();
            return 0;
        }
    }
    ((V1_i *)file)->Call();
    return v45;
}

// ERenderer::LoadTextureFromDDS(char const*, unsigned int, unsigned int*)
int ERenderer::LoadTextureFromDDS(const char *str, unsigned int a1, unsigned int *a2)
{
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v5 == 0) {
        return 0;
    }
    return LoadTextureFromDDSStream((EFile *)v5, str, a1, a2);
}

// ERenderer::loadAllMipSurfaces(unsigned int, CUBEMAPFACE, EFile*, bool, unsigned int)
bool ERenderer::loadAllMipSurfaces(unsigned int a0, CUBEMAPFACE a1, EFile *file, bool a3, unsigned int a4)
{
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    GetTextureDimensions(a0, *(unsigned int *)&v28, *(unsigned int *)&v26);
    v5 = GetTextureType(a0);
    v11 = GetTextureFormat(a0);
    v39 = GetTextureLevelCount(a0);
    if (a4 != 0) {
        v39 = a4;
    }
    v45 = 0;
    for (; (unsigned int)v45 < v39; v45 = v45 + 1) {
        v59 = 0;
        v70 = a4 != 0 && v45 != 0 ? 0 : 1;
        if (v70) {
            v59 = Func_00684e50(a0, v45, (int)&v21, 0, (int)a1);
        }
        if (Func_00686e90(v11)) {
            v93 = (unsigned int)v26 >> 2;
            v83 = v21 * ((unsigned int)v93 > 1 ? v93 : 1);
            if (v70) {
                ((V2_iii *)file)->Call(v59, v83);
            } else {
                ((V4_iii *)file)->Call(v83, 1);
            }
        } else {
            v91 = TextureFormatBytesPerPixel((TEXTUREFORMAT)v11) * v28;
            v92 = 0;
            for (; (unsigned int)v92 < v26; v92 = v92 + 1) {
                if (v70) {
                    ((V2_iii *)file)->Call(v59, v91);
                    v59 = v59 + v21;
                } else {
                    ((V4_iii *)file)->Call(v91, 1);
                }
            }
        }
        if (v70) {
            CreateSurfaceAliasTexture(a0, (TEXTURETYPE)v45, a3, (int)a1);
        }
        v28 = (unsigned int)v28 >> 1;
        v26 = (unsigned int)v26 >> 1;
        v21 = (unsigned int)v21 >> 1;
        if (v11 == 9) {
            v21 = (unsigned int)v21 > 8 ? v21 : 8;
        } else {
            v21 = (unsigned int)v21 > 16 ? v21 : 16;
        }
    }
    return true;
}

// ERenderer::GetTextureDataSize(unsigned int)
int ERenderer::GetTextureDataSize(unsigned int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_0)->Func_0067d730(a0);
    v5 = GetTextureType(a0);
    v21 = 0;
    switch (v5) {
    case 0:
        v21 = GetSurfaceDataSize(a0, (CUBEMAPFACE)(-1)) + v21;
        break;
    case 1:
        v26 = 0;
        for (; (unsigned int)v26 <= 5; v26 = v26 + 1) {
            v28 = Func_00688380(v21);
            v21 = v21 + v28;
            v21 = GetSurfaceDataSize(a0, (CUBEMAPFACE)v26) + v21;
        }
        break;
    case 2:
        return 0;
    case 3:
        return 0;
    default:
        return 0;
    }
    return v21;
}

int Func_00688380()
{
    return 0;
}

// ERenderer::GetSurfaceDataSize(unsigned int, CUBEMAPFACE)
int ERenderer::GetSurfaceDataSize(unsigned int a0, CUBEMAPFACE a1)
{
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
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v26 = 0;
    v45 = 0;
    GetTextureDimensions(a0, *(unsigned int *)&v39, *(unsigned int *)&v28);
    v5 = GetTextureType(a0);
    v11 = GetTextureFormat(a0);
    v21 = GetTextureSize(a0, 0);
    v59 = GetTextureLevelCount(a0);
    v70 = 0;
    for (; (unsigned int)v70 < v59; v70 = v70 + 1) {
        v91 = Func_00684e50(a0, v70, (int)&v83, v26, (int)a1);
        if (Func_00686e90(v11)) {
            v94 = (unsigned int)v28 >> 2;
            v45 = v83 * ((unsigned int)v94 > 1 ? v94 : 1) + v45;
        } else {
            v92 = TextureFormatBytesPerPixel((TEXTUREFORMAT)v11) * v39;
            v93 = 0;
            for (; (unsigned int)v93 < v28; v93 = v93 + 1) {
                v45 = v45 + v83;
            }
        }
        CreateSurfaceAliasTexture(a0, (TEXTURETYPE)v70, v26, (int)a1);
        v39 = (unsigned int)v39 >> 1;
        v28 = (unsigned int)v28 >> 1;
        v21 = (unsigned int)v21 >> 2;
    }
    return v45;
}

// ERenderer::saveAllMipSurfaces(unsigned int, CUBEMAPFACE, EStream&, bool)
bool ERenderer::saveAllMipSurfaces(unsigned int a0, CUBEMAPFACE a1, EStream &stream, bool a3)
{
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

    GetTextureDimensions(a0, *(unsigned int *)&v28, *(unsigned int *)&v26);
    v5 = GetTextureType(a0);
    v11 = GetTextureFormat(a0);
    v21 = GetTextureSize(a0, 0);
    v39 = GetTextureLevelCount(a0);
    v45 = 0;
    for (; (unsigned int)v45 < v39; v45 = v45 + 1) {
        v70 = Func_00684e50(a0, v45, (int)&v59, a3, (int)a1);
        if (Func_00686e90(v11)) {
            v93 = (unsigned int)v26 >> 2;
            v83 = v59 * ((unsigned int)v93 > 1 ? v93 : 1);
            ((V2_iii *)&stream)->Call(v70, v83);
        } else {
            v91 = TextureFormatBytesPerPixel((TEXTUREFORMAT)v11) * v28;
            v92 = 0;
            for (; (unsigned int)v92 < v26; v92 = v92 + 1) {
                ((V2_iii *)&stream)->Call(v70, v91);
                v70 = v70 + v59;
            }
        }
        CreateSurfaceAliasTexture(a0, (TEXTURETYPE)v45, a3, (int)a1);
        v28 = (unsigned int)v28 >> 1;
        v26 = (unsigned int)v26 >> 1;
        v21 = (unsigned int)v21 >> 2;
    }
    return true;
}

// ERenderer::WriteTextureDataToPackFile(unsigned int, EStream&)
int ERenderer::WriteTextureDataToPackFile(unsigned int a0, EStream &stream)
{
    return 0;
}

// ERenderer::WriteTextureToPackFile(unsigned int, EStream&, unsigned int*)
bool ERenderer::WriteTextureToPackFile(unsigned int a0, EStream &stream, unsigned int *a2)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_0)->Func_0067d730(a0);
    ((V2_iii *)&stream)->Call(v11, K(44) * K(1));
    v5 = GetTextureType(a0);
    v21 = GetTextureFormat(a0);
    if (v21 == 14) {
        if (a2 != 0) {
            Func_00484810((int)&stream, AddrW(1));
            v26 = Func_00689770(*(int *)a2);
            ((V2_iii *)&stream)->Call(v26, K(4) << 8);
            Func_006897d0(*(int *)a2);
        } else {
            Func_00484810((int)&stream, AddrW(0));
        }
    }
    switch (v5) {
    case 0:
        saveAllMipSurfaces(a0, -1, (int)&stream, 0);
        break;
    case 1:
        saveAllMipSurfaces(a0, 1, (int)&stream, 0);
        saveAllMipSurfaces(a0, 3, (int)&stream, 0);
        saveAllMipSurfaces(a0, 5, (int)&stream, 0);
        saveAllMipSurfaces(a0, 0, (int)&stream, 0);
        saveAllMipSurfaces(a0, 2, (int)&stream, 0);
        saveAllMipSurfaces(a0, 4, (int)&stream, 0);
        break;
    case 2:
        return false;
    case 3:
        return false;
    default:
        return false;
    }
    return true;
}

// ERenderer::ReadTextureFromPackFile(EFileReader&, unsigned int**, unsigned int*)
int ERenderer::ReadTextureFromPackFile(EFileReader &fileReader, int a1, unsigned int *a2)
{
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
    unsigned short v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S16 v11;
    int v5;

    Func_006ed06e((int)&v70, 0, 44);  // msvcr90.dll!memset
    ((V2_iii *)&fileReader)->Call((int)&v70, K(44) * K(1));
    if (v59 == 14) {
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v83, 2);  // EFileReader::ReadBytes
        if (v83) {
            v92 = Func_00689720();
            v91 = Func_00689770(v92);
            ((V2_iii *)&fileReader)->Call(v91, K(4) << 8);
            Func_006897d0(v92);
            v93 = (int)_aligned_malloc(4, 16);
            *(int *)a1 = v93;
            *(int *)*(int *)a1 = v92;
        }
    }
    switch (v45) {
    case 0:
        if (a2 != 0) {
            Func_006846c0(v59, v28, v26, v21, v39, *(int *)a2);
            v157 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(*(int *)a2, -1, v157, 0, 0);
        } else {
            v5 = Func_006846c0(v59, v28, v26, v21, v39, 0);
            v8 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, -1, v8, 0, 0);
        }
        break;
    case 1:
        if (m_321) {
            v5 = Func_006848c0(v59, v28, v21, 0);
            v19 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 1, v19, 0, 0);
            v24 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 3, v24, 0, 0);
            v34 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 5, v34, 0, 0);
            v38 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 0, v38, 0, 0);
            v43 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 2, v43, 0, 0);
            v80 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 4, v80, 0, 0);
        } else {
            v5 = Func_006848c0(v59, v28, 1, 0);
            v85 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 1, v85, 0, v21);
            v96 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 3, v96, 0, v21);
            v102 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 5, v102, 0, v21);
            v106 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 0, v106, 0, v21);
            v140 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 2, v140, 0, v21);
            v144 = *(int *)((int)&fileReader + 16);
            loadAllMipSurfaces(v5, 4, v144, 0, v21);
        }
        break;
    case 2:
        v94 = 0;
        return v94;
    case 3:
        v113 = 0;
        return v113;
    default:
        v117 = 0;
        return v117;
    }
    v153 = v5;
    return v153;
}

int Class_00688bf0::Func_00688bf0()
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
        v39 = (int)_aligned_malloc(v26 * 44, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 44);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 44 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 44 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 44) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? (Func_006ed06e(v59, 0, 44), v59) : 0;  // msvcr90.dll!memset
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

void Class_00688dd0::Func_00688dd0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 44;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Func_00688e70(int a0)
{
    return Func_006c4a43(a0);
}

int Func_00688e80(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 3;
    }
    return 0;
}

int Func_00688eb0(int a0)
{
    switch (a0) {
    case 1:
        return 2;
    case 2:
        return 1;
    case 3:
        return 3;
    case 4:
        return 9;
    case 5:
        return 5;
    case 6:
        return 7;
    case 7:
        return 6;
    case 8:
        return 8;
    }
    return 0;
}

int Func_00688f40(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
        return 8;
    }
    return 0;
}

int Func_00688fd0(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
        return 8;
    }
    return 0;
}

int Func_00689060(int a0)
{
    switch (a0) {
    case 0:
        return 21;
    case 1:
        return 22;
    case 2:
        return 26;
    case 3:
        return 25;
    case 4:
        return 24;
    case 5:
        return 23;
    case 6:
        return 50;
    case 7:
        return 50;
    case 8:
        return 50;
    case 9:
        return 0x31545844;
    case 10:
        return 0x33545844;
    case 11:
        return 0x35545844;
    case 12:
        return 60;
    case 13:
        return 64;
    case 14:
        return 50;
    }
    return 0;
}

int Func_00689130(int a0)
{
    return Func_00689060(a0);
}

int Func_00689150(int a0)
{
    switch (a0) {
    case 0x15:
        return 0;
    case 0x16:
        return 1;
    case 0x1a:
        return 2;
    case 0x19:
        return 3;
    case 0x18:
        return 4;
    case 0x17:
        return 5;
    case 0x1c:
        return 6;
    case 0x32:
        return 7;
    case 0x31545844:
        return 9;
    case 0x33545844:
        return 10;
    case 0x35545844:
        return 11;
    case 0x3c:
        return 12;
    case 0x40:
        return 13;
    case 0x29:
        return 14;
    }
    return 0;
}

int Func_00689270(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    }
    return 0;
}

int Func_006892d0(int a0)
{
    switch (a0) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    }
    return 0;
}

int Func_00689330(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 4;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 7;
    case 6:
        return 8;
    case 7:
        return 10;
    case 8:
        return 24;
    }
    return 0;
}

int Func_006893c0(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 0;
    case 4:
        return 4;
    case 5:
        return 3;
    }
    return 0;
}

int Func_00689420(int a0)
{
    switch (a0) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 5;
    case 5:
        return 6;
    }
    return 0;
}

int Func_00689490(int a0, int a1, int a2)
{
    int v5;

    v5 = a0;
    return ((W17_iii *)v5)->Call(a1, a2);
}

void Func_006894c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = a0;
    ((W18_iiii *)v5)->Call(a2, a1, (int)&v11);
    ((W12_ii *)v11)->Call(a3);
    if (v11 != 0) {
        ((W2_i *)v11)->Call();
        v11 = 0;
    }
}

int Func_00689520(int a0, int a1, int a2)
{
    int v5;

    v5 = a0;
    return ((W17_iii *)v5)->Call(a1, a2);
}

int Func_00689550(int a0, int a1)
{
    int v5;

    v5 = a0;
    return ((W12_ii *)v5)->Call(a1);
}

void Func_00689570()
{
}

void Func_00689580()
{
}

void Func_00689590()
{
}

int Func_006895a0(int a0)
{
    switch ((unsigned int)*(int *)(a0 + 80)) {
        case 0x31545844:
        return 9;
            case 0x32545844:
                case 0x33545844:
                    return 10;
                    case 0x34545844:
                        case 0x35545844:
                        return 11;
                    }
    if (*(int *)(a0 + 76) == 65 && *(int *)(a0 + 84) == 32 && *(int *)(a0 + 100) == -0x1000000) {
        return 0;
    }
    if (*(int *)(a0 + 76) == 64 && *(int *)(a0 + 84) == 24) {
        return 1;
    }
    if (*(int *)(a0 + 76) == 65 && *(int *)(a0 + 84) == 16 && *(int *)(a0 + 100) == 0x8000) {
        return 3;
    }
    if (*(int *)(a0 + 76) == 65 && *(int *)(a0 + 84) == 16 && *(int *)(a0 + 100) == 0xf000) {
        return 2;
    }
    if (*(int *)(a0 + 76) == 64 && *(int *)(a0 + 84) == 16 && *(int *)(a0 + 92) == 0x7e0) {
        return 5;
    }
    if (*(int *)(a0 + 76) == 2 && *(int *)(a0 + 84) == 8) {
        return 7;
    }
    if (*(int *)(a0 + 76) == 0x80000 && *(int *)(a0 + 84) == 16) {
        return 12;
    }
    if (*(int *)(a0 + 76) == 32 && *(int *)(a0 + 84) == 8 && *(int *)(a0 + 100) == 0) {
        return 14;
    }
    return -1;
}

int Class_0067a9e0::Func_00689720()
{
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_4)->Func_00689870();
    v5 = ((Unk *)m_4)->Func_00689ae0(v11);
    v21 = (int)_aligned_malloc(0x400, 16);
    *(int *)(v5 + 8) = v21;
    return v11;
}

int Class_0067a9e0::Func_00689770(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v11 = ((Unk *)m_4)->Func_00689ae0(a0);
    v5 = *(int *)(v11 + 8);
    *(int *)(v11 + 4) = *(int *)(v11 + 4) + 1;
    v26 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v26;
}

int Class_0067a9e0::Func_006897d0(int a0)
{
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v5 = ((Unk *)m_4)->Func_00689ae0(a0);
    *(int *)(v5 + 4) = *(int *)(v5 + 4) - 1;
    return LeaveCriticalSection((int)&g_791490_c);
}

int Class_00689870::Func_00689870()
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
        v39 = (int)_aligned_malloc(v26 * 12, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 12);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 12 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 12 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 12) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? (memset(&*(S12 *)v59, 0, 12), v59) : 0;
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

void Class_00689a40::Func_00689a40(int a0)
{
    int v5;

    *(int *)a0 = 0;
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 12;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00689ae0::Func_00689ae0(int a0)
{
    int v5;

    v5 = Func_00689b10(a0);
    return v5;
}

int Class_00689ae0::Func_00689b10(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 12 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

void Func_00689b50(int a0, int a1, int a2)
{
    int v11;
    int v5;

    g_7932b8 = a0;
    g_7922b4 = a1;
    g_7922b0 = a2;
    v11 = 0;
    for (; v11 < 0x100; v11 = v11 + 1) {
        v5 = (v11 << 4) + (int)&g_7922b8_c;
        *(int *)(v5 + 8) = (v11 << 12) / 0x100;
        *(int *)(v5 + 4) = *(int *)(v5 + 8);
        *(int *)v5 = *(int *)(v5 + 4);
        g_791ab0_a[v11] = 0x100;
        g_791eb0_a[v11] = 0;
    }
}

void Func_00689bf0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 0x100; v5 = v5 + 1) {
        v21 = 0;
        for (; v21 < 3; v21 = v21 + 1) {
            v11 = ((int *)((v5 << 4) + 0x7922b8))[v21] + 8 >> 4;
            if (v11 > 255) {
                v11 = 255;
            }
            ((int *)((v5 << 4) + 0x7922b8))[v21] = v11;
        }
        *(int *)((v5 << 4) + 0x7922c4) = v5;
    }
}

void Func_00689c80(int a0)
{
    int v11;
    int v5;

    v11 = 0;
    for (; v11 < 0x100; v11 = v11 + 1) {
        v5 = 2;
        for (; v5 >= 0; v5 = v5 - 1) {
            *(unsigned char *)a0 = *(unsigned char *)((v11 << 4) + v5 * 4 + 0x7922b8);
            a0 = a0 + 1;
        }
    }
}

void Func_00689ce0()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v39 = 0;
    v11 = 0;
    for (; v11 < 0x100; v11 = v11 + 1) {
        v5 = (v11 << 4) + (int)&g_7922b8_c;
        v45 = v11;
        v28 = *(int *)(v5 + 4);
        v59 = v11 + 1;
        for (; v59 < 0x100; v59 = v59 + 1) {
            v26 = (v59 << 4) + (int)&g_7922b8_c;
            if (*(int *)(v26 + 4) < v28) {
                v45 = v59;
                v28 = *(int *)(v26 + 4);
            }
        }
        v26 = (v45 << 4) + (int)&g_7922b8_c;
        if (v11 != v45) {
            v59 = *(int *)v26;
            *(int *)v26 = *(int *)v5;
            *(int *)v5 = v59;
            v59 = *(int *)(v26 + 4);
            *(int *)(v26 + 4) = *(int *)(v5 + 4);
            *(int *)(v5 + 4) = v59;
            v59 = *(int *)(v26 + 8);
            *(int *)(v26 + 8) = *(int *)(v5 + 8);
            *(int *)(v5 + 8) = v59;
            v59 = *(int *)(v26 + 12);
            *(int *)(v26 + 12) = *(int *)(v5 + 12);
            *(int *)(v5 + 12) = v59;
        }
        if (v28 != v21) {
            g_791630_a[v21] = v39 + v11 >> 1;
            v59 = v21 + 1;
            for (; v59 < v28; v59 = v59 + 1) {
                g_791630_a[v59] = v11;
            }
            v21 = v28;
            v39 = v11;
        }
    }
    g_791630_a[v21] = v39 + 255 >> 1;
    v59 = v21 + 1;
    for (; v59 < 0x100; v59 = v59 + 1) {
        g_791630_a[v59] = 255;
    }
}

int Func_00689ea0(int a0, int a1, int a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0x3e8;
    v28 = -1;
    v26 = g_791630_a[a1];
    v45 = v26 - 1;
    while (v26 < 0x100 || v45 >= 0) {
        if (v26 < 0x100) {
            v5 = (v26 << 4) + (int)&g_7922b8_c;
            v39 = *(int *)(v5 + 4) - a1;
            if (v39 >= v21) {
                v26 = 0x100;
            } else {
                v26 = v26 + 1;
                if (v39 < 0) {
                    v39 = -v39;
                }
                if ((v11 = *(int *)v5 - a0) < 0) {
                    v11 = -v11;
                }
                v39 = v39 + v11;
                if (v39 < v21) {
                    if ((v11 = *(int *)(v5 + 8) - a2) < 0) {
                        v11 = -v11;
                    }
                    v39 = v39 + v11;
                    if (v39 < v21) {
                        v21 = v39;
                        v28 = *(int *)(v5 + 12);
                    }
                }
            }
        }
        if (v45 >= 0) {
            v5 = (v45 << 4) + (int)&g_7922b8_c;
            v39 = a1 - *(int *)(v5 + 4);
            if (v39 >= v21) {
                v45 = -1;
            } else {
                v45 = v45 - 1;
                if (v39 < 0) {
                    v39 = -v39;
                }
                if ((v11 = *(int *)v5 - a0) < 0) {
                    v11 = -v11;
                }
                v39 = v39 + v11;
                if (v39 < v21) {
                    if ((v11 = *(int *)(v5 + 8) - a2) < 0) {
                        v11 = -v11;
                    }
                    v39 = v39 + v11;
                    if (v39 < v21) {
                        v21 = v39;
                        v28 = *(int *)(v5 + 12);
                    }
                }
            }
        }
    }
    return v28;
}

int Func_0068a040(int a0, int a1, int a2)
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

    v26 = 0x7fffffff;
    v91 = v26;
    v59 = -1;
    v92 = v59;
    v5 = (int)&g_791eb0_a;
    v39 = (int)&g_791ab0_a;
    v28 = 0;
    for (; v28 < 0x100; v28 = v28 + 1) {
        v21 = (v28 << 4) + (int)&g_7922b8_c;
        if ((v45 = *(int *)v21 - a0) < 0) {
            v45 = -v45;
        }
        if ((v11 = *(int *)(v21 + 4) - a1) < 0) {
            v11 = -v11;
        }
        v45 = v45 + v11;
        if ((v11 = *(int *)(v21 + 8) - a2) < 0) {
            v11 = -v11;
        }
        v45 = v45 + v11;
        if (v45 < v26) {
            v26 = v45;
            v59 = v28;
        }
        v70 = v45 - (*(int *)v5 >> 12);
        if (v70 < v91) {
            v91 = v70;
            v92 = v28;
        }
        v83 = *(int *)v39 >> 10;
        *(int *)v39 = *(int *)v39 - v83;
        v39 = v39 + 4;
        *(int *)v5 = (v83 << 10) + *(int *)v5;
        v5 = v5 + 4;
    }
    g_791ab0_a[v59] = g_791ab0_a[v59] + 64;
    g_791eb0_a[v59] = g_791eb0_a[v59] - 0x10000;
    return v92;
}

void Func_0068a1a0(int a0, int a1, int a2, int a3, int a4)
{
    int v5;

    v5 = (a1 << 4) + (int)&g_7922b8_c;
    *(int *)v5 = *(int *)v5 - a0 * (*(int *)v5 - a2) / 0x400;
    v5 = v5 + 4;
    *(int *)v5 = *(int *)v5 - (*(int *)v5 - a3) * a0 / 0x400;
    v5 = v5 + 4;
    *(int *)v5 = *(int *)v5 - (*(int *)v5 - a4) * a0 / 0x400;
}

void Func_0068a240(int a0, int a1, int a2, int a3, int a4)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a1 - a0;
    if (v11 < -1) {
        v11 = -1;
    }
    v39 = a1 + a0;
    if (v39 > 0x100) {
        v39 = 0x100;
    }
    v45 = a1 + 1;
    v28 = a1 - 1;
    v26 = (int)&g_791a30_c;
    while (v45 < v39 || v28 > v11) {
        v26 = v26 + 4;
        v21 = *(int *)v26;
        if (v45 < v39) {
            v5 = (v45 << 4) + (int)&g_7922b8_c;
            *(int *)v5 = *(int *)v5 - (*(int *)v5 - a2) * v21 / 0x40000;
            v5 = v5 + 4;
            *(int *)v5 = *(int *)v5 - (*(int *)v5 - a3) * v21 / 0x40000;
            v5 = v5 + 4;
            *(int *)v5 = *(int *)v5 - (*(int *)v5 - a4) * v21 / 0x40000;
            v45 = v45 + 1;
        }
        if (v28 > v11) {
            v5 = (v28 << 4) + (int)&g_7922b8_c;
            *(int *)v5 = *(int *)v5 - v21 * (*(int *)v5 - a2) / 0x40000;
            v5 = v5 + 4;
            *(int *)v5 = *(int *)v5 - (*(int *)v5 - a3) * v21 / 0x40000;
            v5 = v5 + 4;
            *(int *)v5 = *(int *)v5 - (*(int *)v5 - a4) * v21 / 0x40000;
            v28 = v28 - 1;
        }
    }
}

void Func_0068a410()
{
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

    g_79613c = (g_7922b0 - 1) / 3 + 30;
    v5 = g_7932b8;
    v11 = g_7932b8 + g_7922b4;
    v70 = g_7922b4 / (g_7922b0 * 3);
    v91 = v70 / 100;
    v21 = 0x400;
    v39 = 0x800;
    v83 = v39 >> 6;
    if (v83 <= 1) {
        v83 = 0;
    }
    v26 = 0;
    for (; v26 < v83; v26 = v26 + 1) {
        g_791a30_a[v26] = (v83 * v83 - v26 * v26 << 8) / (v83 * v83) * v21;
    }
    if ((g_7922b4 % 0x1f3)) {
        v28 = 0x5d9;
    } else {
        if ((g_7922b4 % 0x1eb)) {
            v28 = 0x5c1;
        } else {
            if ((g_7922b4 % 0x1e7)) {
                v28 = 0x5b5;
            } else {
                v28 = 0x5e5;
            }
        }
    }
    v26 = 0;
    while (v26 < v70) {
        v59 = *(unsigned char *)v5 << 4;
        v45 = *(unsigned char *)(v5 + 1) << 4;
        v92 = *(unsigned char *)(v5 + 2) << 4;
        v93 = Func_0068a040(v59, v45, v92);
        Func_0068a1a0(v21, v93, v59, v45, v92);
        if (v83 != 0) {
            Func_0068a240(v83, v93, v59, v45, v92);
        }
        v5 = v5 + v28;
        if ((unsigned int)v5 >= v11) {
            v5 = v5 - g_7922b4;
        }
        v26 = v26 + 1;
        if (!(v26 % v91)) {
            v21 = v21 - v21 / g_79613c;
            v39 = v39 - v39 / 30;
            v83 = v39 >> 6;
            if (v83 <= 1) {
                v83 = 0;
            }
            v93 = 0;
            for (; v93 < v83; v93 = v93 + 1) {
                g_791a30_a[v93] = (v83 * v83 - v93 * v93 << 8) / (v83 * v83) * v21;
            }
        }
    }
}

void Func_0068a680()
{
    int v5;

    if (g_793300 != 0) {
        return;
    }
    if (Func_006ecd36(0, (int)&g_793300, 0) >= 0) {  // dsound.dll!ord_1
        v5 = FindWindowA("Psychonauts", "Psychonauts");
        ((W6_iii *)g_793300)->Call(v5, 1);
        BinkSetSoundSystem((int)BinkOpenDirectSound, g_793300);
    }
}

void Func_0068a6f0(int a0)
{
    if (g_7932fc != 0) {
        *(int *)(g_7932fc + 4) = *(int *)(g_7932fc + 4) + a0;
    }
}

void Func_0068a720(int a0)
{
    if (g_7932fc != 0) {
        *(int *)(g_7932fc + 4) = *(int *)(g_7932fc + 4) - a0;
    }
}
