// First pass, MeshFrag.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S13104 { int m[3276]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct NC_00448810_36 {
    NC_00448810_36();
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    char m[36];
};

struct NV2_24 {
    NV2_24() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
    Vec0 v1;
};

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern S24 g_783770_x;
extern S8 g_7952b0_v2;
extern char g_7035fc_c;
extern char g_7048a0_c;
extern char g_7836d0_c;
extern char g_7836f0_c;
extern char g_783730_c;
extern char g_783770_c;
extern char g_78377c_c;
extern char g_7837ac_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern char g_7952c4_c;
extern char g_7952e0_c;
extern char g_795870_c;
extern float g_7046d0_f;
extern float g_7046d8_f;
extern float g_7046ec_f;
extern float g_7046f4_f;
extern float g_7046f8_f;
extern float g_7046fc_f;
extern float g_783864_f_a[];
extern float g_7838e0_f_a[];
extern float g_7952bc_f;
extern float g_7952c0_f;
extern int g_7835cc_a[];
extern int g_7835f0_a[];
extern int g_783614_a[];
extern int g_783638_a[];
extern int g_78365c_a[];
extern int g_783680_a[];
extern int g_783788;
extern int g_783794;
extern int g_78379c;
extern int g_7837a0;
extern int g_7837a4;
extern int g_7837a8;
extern int g_7837b0;
extern int g_7837b4;
extern int g_7837c4;
extern int g_7837cc;
extern int g_7837d4;
extern int g_78382c;
extern int g_783830;
extern int g_783834_a[];
extern int g_783894;
extern int g_7838b0_a[];
extern int g_783910;
extern int g_78392c;
extern int g_783930;
extern int g_783930_a[];
extern int g_783934;
extern int g_783934_a[];
extern int g_783938;
extern int g_783980_a[];
extern int g_783984;
extern int g_783984_a[];
extern int g_783988;
extern int g_7839d4_a[];
extern int g_783a24;
extern int g_783a28;
extern int g_78bc20;
extern int g_795868;
extern unsigned char g_7837b8_b;
extern unsigned char g_7837c8_b;
extern unsigned char g_7837c9_b;
extern unsigned char g_7837d0_b;
extern unsigned char g_7837d8_b;
extern unsigned char g_7837fc_b;
extern unsigned char g_783a2c_b;
extern unsigned char g_783a2d_b;
extern unsigned char g_783a2e_b;
extern unsigned char g_78c7f4_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V29_ii {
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
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004021c0();
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004130b0(int);
    float Func_00413310();
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00429590();
    int Func_0042b500();
    int Func_0042e2a0(int);
    int Func_00433e50(int, int);
    int Func_00444b10(int);
    int Func_00444e00(int);
    int Func_00445230(int);
    int Func_00445520(int);
    int Func_00445a90(float, float, float, float);
    int Func_00446d60(int);
    int Func_00446e00(int);
    int Func_00446ea0(int);
    int Func_004472c0(int, int);
    int Func_004476b0(int);
    int Func_004476e0();
    int Func_00447840(int);
    int Func_00447a40(int);
    int Func_00448810();
    int Func_0044c040();
    int Func_0044d540();
    int Func_0044d750();
    int Func_0044d790();
    int Func_0044d800(int);
    bool Func_0044d8f0();
    int Func_0044db10();
    int Func_0044e090();
    int Func_0044e1a0();
    int Func_0044e340();
    int Func_0044e480();
    int Func_0044edf0(int);
    int Func_0044ee60(int);
    void Func_0044f020();
    void Func_004524d0();
    int Func_00452730();
    int Func_00452a80();
    int Func_00453e00(int);
    int Func_00453e40(int);
    int Func_00453e80(int);
    int Func_00453ec0();
    int Func_00453f60();
    void Func_00453f80(int, int);
    int Func_004540c0(int, int, int, int);
    void Func_004543f0(int);
    void Func_004544c0(int, int, int);
    void Func_00454780(int, int, float);
    bool Func_00454800(unsigned char);
    int Func_00454830(int);
    int Func_00454860(int);
    int Func_004548b0(int);
    int Func_00454990();
    int Func_004559a0();
    int Func_00489c50();
    unsigned char Func_004cdb70(S24, int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_0069a980(int, int);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
int Func_00406bb0(int);
int Func_00406bd0(int);
int Func_004135c0(int, float, int);
int Func_00691e00(int, int);
int Func_00691f40(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_004465a0 : public Unk {
public:
    int Func_004472c0(int a0, int a1);

    int m_0;
};

class Class_00446d60 : public Unk {
public:
    int Func_00446d60(int a0);

    int m_0;
};

class Class_00446e00 : public Unk {
public:
    int Func_00446e00(int a0);
};

class Class_00446ea0 : public Unk {
public:
    int Func_00446ea0(int a0);
};

class Class_00447840 : public Unk {
public:
    int Func_00447840(int a0);
    int Func_00447a40(int a0);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0xc];
    int m_20;
    int m_24;
    char pad28[0x3c];
    int m_64;
    char pad68[0x8];
    int m_70;
};

class Class_00447ea0 : public Unk {
public:
    int Func_0044d800(int a0);
    int Func_0044edf0(int a0);
    int Func_0044ee60(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x48];
    int m_64;
    char pad68[0x8];
    int m_70;
};

class Class_00448810 : public Unk {
public:
    int Func_00448810();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0044d8f0 : public Unk {
public:
    bool Func_0044d8f0();

    char pad0[0x10];
    int m_10;
};

class Class_0044f020 : public Unk {
public:
    void Func_0044f020();
};

class Class_004524d0 : public Unk {
public:
    void Func_004524d0();
};

class Class_00453e00 : public Unk {
public:
    int Func_00453e00(int a0);
};

class Class_00453e40 : public Unk {
public:
    int Func_00453e40(int a0);
};

class Class_00453e80 : public Unk {
public:
    int Func_00453e80(int a0);
};

class Class_00453ec0 : public Unk {
public:
    int Func_00453ec0();

    S12 m_0;
    char padc[0xc];
    int m_18;
    unsigned short m_1c;
};

class Class_00453f60 : public Unk {
public:
    int Func_00453f60();

    char pad0[0x18];
    int m_18;
};

class Class_00453f80 : public Unk {
public:
    void Func_00453f80(int a0, int a1);

    char pad0[0x18];
    int m_18;
    unsigned short m_1c;
};

class Class_004540c0 : public Unk {
public:
    int Func_004540c0(int a0, int a1, int a2, int a3);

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

class Class_004543f0 : public Unk {
public:
    void Func_004543f0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00454490 : public Unk {
public:
    void Func_004544c0(int a0, int a1, int a2);
    int Func_00454860(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00454600 : public Unk {
public:
    bool Func_00454800(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_00454780 : public Unk {
public:
    void Func_00454780(int a0, int a1, float a2);
};

class Class_00454830 : public Unk {
public:
    int Func_00454830(int a0);
    int Func_004548b0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00454990 : public Unk {
public:
    int Func_00454990();
};

class DFMath : public Unk {
public:
    static bool TestIntersection_00696690(const EBox3 &, const EFrustum &);
};

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
    int CalculateScreenRect(int, int);
};

class EGameTexture : public Unk {
public:
    bool HasAlpha();
    bool HasBinaryAlpha();
};

class EGameTextureManager : public Unk {
public:
    int GetTexture(unsigned int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ELight : public Unk {
public:
    bool IsVisible();
};

class ELightManager : public Unk {
public:
    int GetStrongestLights(const EBox3 &, int, unsigned int, ELightBlock *, EMeshEntity *, EMeshEntity *);
    int SortLightsByType(ELightBlock *);
};

class EMesh : public Unk {
public:
    int GetInclusiveTrans();
    int GetInvInclusiveTrans();
    int GetJointFromID(int);
    unsigned char GetLODForCamera(ECamera *);
    int getBlendWeights(const float **);
};

class EMeshAnimInfo : public Unk {
public:
    int Construct(int a0);
    bool CopyJointTable(int a0, unsigned char a1);
    bool CopyJointTable(const EMesh *, const EModelAnimInfo *);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    char pad1c[0xc];
    int m_28;
    int m_2c;
};

class EMeshEntity : public Unk {
public:
    float GetCameraAlphaRadius();
    float GetCompoundAlpha();
    float GetCurInvisibilityForRendering();
    float GetDistortionScale();
    int GetDynamicLightBlock();
    float GetGlare();
    int GetShadowCamera();
    int GetShadowTexture();
    float GetSolidColorIntensity();
    int GetStaticLightBlock();
    int SetCombinedIrradiance(const EVec3 &);
    int SetDynamicLightBlock(ELightBlock *);
    int SetShadowTexture(unsigned int);
    int SetStaticLightBlock(ELightBlock *);
};

class EMeshFrag : public Unk {
public:
    int Construct();
    int Func_004476b0(int a0);
    void Destruct();
    void DestroyInstance();
    bool Read(EStream &stream, int a1, const unsigned int *a2, DATATYPE a3);
    void SetBaseTexture(unsigned int a0, unsigned int a1, bool a2);
    int GetTexturePlayMode();
    void SetTexturePlayMode(ANIMTEXMODE a0, float a1, int a2);
    int bindVertsToJoints(VERTEX_NOTEX_NORM *vERTEX_NOTEX_NORM, VERTEX_STREAM_BASIS *vERTEX_STREAM_BASIS);
    int blendVerts();
    void RenderConstantColor(const EVec4 &vec4, CONSTANTCOLORMODE a1);
    void RenderZBufferOnly();
    void RenderStencilOnly(STENCILONLYMODE a0);
    void RenderVolumeFog(VOLUMEFOGMODE a0);
    void RenderDistortion(unsigned int a0, STENCILMODE a1, unsigned char a2);
    void RenderCoyote();
    void RenderBasic(bool a0, unsigned int a1);
    void InvalidateCachedPositions();
    void InvalidateCachedLights();
    void InvalidateCachedData();
    unsigned char IsAlphaBlended();
    bool IsAdditiveBlended();
    bool IsBinaryAlpha();
    bool IsEdgeAlpha();
    float GetGlareIntensity();
    int GetReflectionTexture();
    void RenderInlineTranslucence();
    void RenderInlineDistortion(bool a0);
    void RenderInlineInvisEffect();
    void RenderInlineCoyoteProjection();
    void RenderInlineStencilReceiver();
    void RenderInlineSolidColor();
    void debugDrawSoftwareVerts();
    int GetTexCoordTransVel();
    bool HasActiveAnims();
    bool HasActiveBlendAnims();
    int GetGeomShader(bool a0);
    void renderAddLightingPasses();
    void renderAddShadowPasses();
    int renderLowLevel(unsigned int *a0, int a1, RENDERPASS a2, int a3, int a4);
    bool testValidMonitorFragment();
    void addPreModulationPass(RENDERPASS a0);
    void addPostModulationPass(RENDERPASS a0);
    void separateGlobalLighting();
    int getStaticLightBlock();
    int getDynamicLightBlock();
    void createBonePalette();
    int getLightRigTarget();
    unsigned char runVisibilityTest(int a0);
    void requestRenderMeshVectors();
    bool renderInlineEntityEffect();
    static bool getDebugColor(int a0, int a1);
    void getDebugTextureColor();
    int getDebugModeColor();
    int Instantiate();
    float GetShaderLODFactor(float a0, float a1);
    int GetGeomShader(int);
    int Render();
    int RenderBasic(int, int);
    int RenderConstantColor(int, int);
    int RenderDistortion(int, int, int);
    int RenderInlineDistortion(int);
    int RenderStencilOnly(int);
    bool SoftwareBindSingleVert(unsigned int, VERTEX_NOTEX_NORM *, VERTEX_STREAM_BASIS *);
    int addPostModulationPass(int);
    int addPreModulationPass(int);
    int generateBillboardMatrices(S12);
    int renderLowLevel(unsigned int *, int, RENDERPASS, unsigned int, int);
    int setDynamicStreams(unsigned int *, int &);
    int Part_004476e0_1(int a100);

    float m_0;
    float m_4;
    float m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    char pad30[0x4];
    float m_34;
    float m_38;
    float m_3c;
    int m_40;
    int m_44;
    int m_48;
    char pad4c[0x18];
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
};

class EMeshFragManager : public Unk {
public:
    int DrawMeshEntityConstantColor(EMeshEntity *meshEntity, const EVec4 &vec4, CONSTANTCOLORMODE a2, bool a3);
    int DrawMeshEntityZBufferOnly(EMeshEntity *meshEntity);
    int DrawMeshEntityStencilOnly(EMeshEntity *meshEntity, STENCILONLYMODE a1, bool a2);
    int DrawMeshEntityDistortion(EMeshEntity *meshEntity, unsigned int a1, STENCILMODE a2, unsigned char a3);
    int DrawMeshEntityCoyote(EMeshEntity *meshEntity);
    int GetLastVisibleCount(RENDERDOMAIN a0);
    void ClearInlineEntityFlags();
    int CreateDummyBlendVBs();
    int DrawMeshEntityDistortion(int, int, int, int);
    int DrawMeshEntityStencilOnly(int, int, int);

    int m_0;
    char pad4[0xcce0];
    int m_cce4;
    int m_cce8;
};

class EModelFrag : public Unk {
public:
    bool Read(int, int, int, int);
};

class EModelFragManager : public Unk {
public:
    int ModelFragDelete(EModelFrag *);
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, const EVec4 &);
    int Destruct();
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteVertexBuffer(unsigned int);
    int DrawIndexedVertexBuffers(VBDRAWMODE, int, unsigned int *, unsigned int, unsigned int, unsigned int);
    int GetIndexBufferCount(unsigned int);
    int GetViewportDimensions(unsigned int &, unsigned int &);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int SetRenderState(ERenderState *);
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
    int UnlockVertexBuffer(unsigned int);
};

class GameApp : public Unk {
public:
    int ApplyDistortionToScreen(unsigned int, float, const EVec3 &, ERect *);
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    int ConvertNameToMonitorChannel(const char *);
    int GetRenderCamera();
    int GetScreenDepthTexture();
    int GetScreenImageTexture();
    int RenderColorClear(const EVec4 &, ERect *);
    int RenderUnitScreenTri();
    unsigned char RenderVisibilityTestBox(int, int, int);
    int SetHWSkinningConstants(unsigned int);
    int SetMonitorChannelDimensions(int, unsigned int);
    int SetShaderColor1Tex(int, int, int, int, int, int);
    int SetShaderColorBlit(const EVec2 &, const EVec2 &, const EVec2 &, const EVec4 &);
    int SetShaderConstantColor(int, int, int);
    int SetShaderVolumeFog(const ESphere &);
};

int Class_00446d60::Func_00446d60(int a0)
{
    int v21;
    int v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Draw Z-buffer Fragments", *(const EVec4 *)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        if ((*(int *)(v21 + 112) & 8)) {
            break;
        }
        ((Unk *)v21)->Func_0044c040();  // EMeshFrag::RenderZBufferOnly()
    }
    return ((ERenderProfileZone *)&v5)->Destruct();
}

int Class_00446e00::Func_00446e00(int a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Entity Default", *(const EVec4 *)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        *(int *)(v26 + 24) = a0;
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            ((EMeshFrag *)v26)->Render();
        }
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

int Class_00446ea0::Func_00446ea0(int a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Entity Basic", *(const EVec4 *)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        *(int *)(v26 + 24) = a0;
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            ((EMeshFrag *)v26)->RenderBasic(0, 0);
        }
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

// EMeshFragManager::DrawMeshEntityConstantColor(EMeshEntity*, EVec4 const&, CONSTANTCOLORMODE, bool)
int EMeshFragManager::DrawMeshEntityConstantColor(EMeshEntity *meshEntity, const EVec4 &vec4, CONSTANTCOLORMODE a2, bool a3)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Entity Constant Color", *(const EVec4 *)&g_7836d0_c);
    v28 = *(int *)((int)meshEntity + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (a3 && ((Unk *)v26)->Func_0044d8f0()) {
            continue;
        }
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = (int)meshEntity;
            ((EMeshFrag *)v26)->RenderConstantColor((int)&vec4, (int)a2);
        }
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

// EMeshFragManager::DrawMeshEntityZBufferOnly(EMeshEntity*)
int EMeshFragManager::DrawMeshEntityZBufferOnly(EMeshEntity *meshEntity)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Entity Z Only", *(const EVec4 *)&g_7836d0_c);
    v28 = *(int *)((int)meshEntity + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = (int)meshEntity;
            ((Unk *)v26)->Func_0044c040();  // EMeshFrag::RenderZBufferOnly()
        }
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

// EMeshFragManager::DrawMeshEntityStencilOnly(EMeshEntity*, STENCILONLYMODE, bool)
int EMeshFragManager::DrawMeshEntityStencilOnly(EMeshEntity *meshEntity, STENCILONLYMODE a1, bool a2)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Entity Stencil Only", *(const EVec4 *)&g_7836d0_c);
    v28 = *(int *)((int)meshEntity + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (a2 && ((Unk *)v26)->Func_0044d8f0()) {
            continue;
        }
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = (int)meshEntity;
            ((EMeshFrag *)v26)->RenderStencilOnly((int)a1);
        }
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

// EMeshFragManager::DrawMeshEntityDistortion(EMeshEntity*, unsigned int, STENCILMODE, unsigned char)
int EMeshFragManager::DrawMeshEntityDistortion(EMeshEntity *meshEntity, unsigned int a1, STENCILMODE a2, unsigned char a3)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Entity Distortion", *(const EVec4 *)&g_7836d0_c);
    v28 = *(int *)((int)meshEntity + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = (int)meshEntity;
            ((EMeshFrag *)v26)->RenderDistortion(a1, (int)a2, a3);
        }
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

// EMeshFragManager::DrawMeshEntityCoyote(EMeshEntity*)
int EMeshFragManager::DrawMeshEntityCoyote(EMeshEntity *meshEntity)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Entity Coyote", *(const EVec4 *)&g_7836d0_c);
    v28 = *(int *)((int)meshEntity + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190) && !((EMeshFrag *)v26)->IsAdditiveBlended()) {
            *(int *)(v26 + 24) = (int)meshEntity;
            ((Unk *)v26)->Func_0044d540();  // EMeshFrag::RenderCoyote()
        }
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

int Class_004465a0::Func_004472c0(int a0, int a1)
{
    int v5;

    v5 = ((int *)(int)&((S13104 *)((int)this + 4))[a0])[a1];
    return ((EMeshAnimInfo *)m_0)->Construct(v5);
}

// EMeshFragManager::GetLastVisibleCount(RENDERDOMAIN)
int EMeshFragManager::GetLastVisibleCount(RENDERDOMAIN a0)
{
    int v11;
    int v5;

    if ((int)a0 == -1) {
        v5 = 0;
        v11 = 0;
        for (; v11 < 4; v11 = v11 + 1) {
            v5 = v5 + ((int *)((int)this + 0xccd4))[v11];
        }
        return v5;
    }
    return ((int *)((int)this + 0xccd4))[(int)a0];
}

// EMeshFragManager::ClearInlineEntityFlags()
void EMeshFragManager::ClearInlineEntityFlags()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < ((int *)((int)this + 0xccc4))[v5]; v11 = v11 + 1) {
            v21 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[v5])[v11]);
            if (*(int *)(v21 + 24) != 0) {
                v26 = *(int *)(v21 + 24);
                if (K(0)) {
                    *(int *)(v26 + 8) = *(int *)(v26 + 8) | 8;
                } else {
                    *(int *)(v26 + 8) = ~K(8) & *(int *)(v26 + 8);
                }
            }
        }
    }
}

// EMeshFragManager::CreateDummyBlendVBs()
int EMeshFragManager::CreateDummyBlendVBs()
{
    int v21;
    int v11;
    int v5;

    if (m_cce4 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_cce4);
        m_cce4 = 0;
    }
    if (m_cce8 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_cce8);
        m_cce8 = 0;
    }
    m_cce4 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(15, 0x2000, 0, "Dummy Blend");
    v11 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_cce4, 0x2000, 0, 0);
    Func_006ed06e(v11, 0, 0x30000);  // msvcr90.dll!memset
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_cce4);
    m_cce8 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(13, 0x2000, 0, "Dummy HWSkin");
    v5 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_cce8, 0x2000, 0, 0);
    v21 = 0;
    for (; v21 < 0x2000; v21 = v21 + 1) {
        *(int *)(v5 + v21 * 8) = 0;
        *(float *)(v5 + v21 * 8 + 4) = 1.0f;
    }
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_cce8);
}

// EMeshFrag::EMeshFrag()
int EMeshFrag::Construct()
{
    S8 v5;

    (*(int *)&m_0) = (int)&g_7035fc_c;
    (*(int *)&m_4) = 0;
    (*(int *)&m_8) = 0;
    (*(int *)&m_0) = (int)&g_7048a0_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = -1;
    m_20 = 0;
    m_24 = 0;
    *(S16 *)((int)this + 40) = g_791508_v4;
    m_38 = 0.0f;
    m_3c = 1.0f;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    ((Unk *)((int)this + 76))->Func_00413970();
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    return (int)this;
}

int EMeshFrag::Func_004476b0(int a0)
{
    Func_004476e0();  // EMeshFrag::~EMeshFrag()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

inline int EMeshFrag::Part_004476e0_1(int a100)
{
    ((Unk *)a100)->Func_00453f60();
    if ((K(1) & 1)) {
        Func_00406bd0(a100);
    }
    return a100;
}

// EMeshFrag::~EMeshFrag()
void EMeshFrag::Destruct()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    (*(int *)&m_0) = (int)&g_7048a0_c;
    if ((*(int *)&m_8) == 0) {
        ((EModelFragManager *)*(int *)(g_78bc20 + 0x1ac))->ModelFragDelete((EModelFrag *)(m_10));
    }
    v11 = m_64;
    v5 = v11;
    v5 != 0 ? Part_004476e0_1(v5) : 0;
    v21 = m_68;
    _aligned_free((void *)v21);
    if (m_20 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_20);
        m_20 = 0;
    }
    if (m_24 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_24);
        m_24 = 0;
    }
    v26 = m_40;
    _aligned_free((void *)v26);
    v28 = m_44;
    _aligned_free((void *)v28);
    v39 = m_48;
    _aligned_free((void *)v39);
    m_64 = -0x21524111;
    m_40 = -0x21524111;
    m_44 = -0x21524111;
    m_48 = -0x21524111;
    (*(int *)&m_0) = (int)&g_7035fc_c;
}

// EMeshFrag::operator=(EModelFrag&)
int Class_00447840::Func_00447840(int a0)
{
    int v11;
    int v5;

    m_10 = a0;
    *(S16 *)((int)this + 40) = *(S16 *)(a0 + 92);
    if ((*(int *)(a0 + 164) & 1) && (*(unsigned char *)(*(int *)(a0 + 160) + 4) & 2)) {
        m_20 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(3, *(unsigned short *)(a0 + 32), 2, "Dynamic Geometry Stream");
        v5 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_20, *(unsigned short *)(a0 + 32), 0, 0);
        if (*(int *)(m_10 + 160) != 0) {
            Func_006ed156(v5, *(int *)(*(int *)(m_10 + 160) + 44), *(unsigned short *)(m_10 + 32) * 24);  // msvcr90.dll!memcpy
        }
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_20);
    }
    if ((*(int *)(a0 + 164) & 8)) {
        v11 = Func_00406bb0(32);
        m_64 = v11 != 0 ? ((Unk *)v11)->Func_00453ec0() : 0;
        *(S24 *)m_64 = *(S24 *)(a0 + 116);
        Func_00452a80();  // EMeshFrag::createBonePalette()
        if (*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
            if (m_20 == 0) {
                m_20 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(3, *(unsigned short *)(a0 + 32), 2, "Dynamic Geometry Stream");
            }
            m_24 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(14, *(unsigned short *)(a0 + 32), 2, "Dynamic Geometry Stream");
        }
    }
    m_70 = *(int *)(a0 + 164);
    return (int)this;
}

// EMeshFrag::operator=(EMeshFrag&)
int Class_00447840::Func_00447a40(int a0)
{
    Func_00447840(*(int *)(a0 + 16));  // EMeshFrag::operator=(EModelFrag&)
    m_8 = a0;
    return (int)this;
}

// EMeshFrag::DestroyInstance()
void EMeshFrag::DestroyInstance()
{
    if ((*(int *)&m_8) == 0) {
        m_6c = 0;
    }
}

// EMeshFrag::Read(EStream&, unsigned long, unsigned int const*, DATATYPE)
bool EMeshFrag::Read(EStream &stream, int a1, const unsigned int *a2, DATATYPE a3)
{
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x1ac))->Func_004559a0();
    if (v5 == 0) {
        return false;
    }
    *(int *)(v5 + 4) = *(int *)(m_14 + 24);
    if (!((EModelFrag *)v5)->Read((int)&stream, a1, (int)a2, (int)a3)) {
        return false;
    }
    Func_00447840(v5);  // EMeshFrag::operator=(EModelFrag&)
    return true;
}

// EMeshFrag::SetBaseTexture(unsigned int, unsigned int, bool)
void EMeshFrag::SetBaseTexture(unsigned int a0, unsigned int a1, bool a2)
{
    int v5;

    if (a1 != 0) {
        if ((m_6c != 0 ? m_6c : *(int *)(m_10 + 40)) != a1) {
            return;
        }
    }
    if (a0 != 0) {
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTexture(a0);
    } else {
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTexture(*(int *)(m_10 + 40));
    }
    if (v5 == 0) {
        return;
    }
    if (!a2) {
        if (((EGameTexture *)v5)->HasAlpha()) {
            *(int *)(m_10 + 168) = *(int *)(m_10 + 168) | 1;
        } else {
            *(int *)(m_10 + 168) = *(int *)(m_10 + 168) & -2;
        }
    }
    if (((EGameTexture *)v5)->HasBinaryAlpha()) {
        *(int *)(m_10 + 168) = *(int *)(m_10 + 168) | 0x400;
    } else {
        *(int *)(m_10 + 168) = *(int *)(m_10 + 168) & -0x401;
    }
    if (*(int *)(v5 + 12) != 0) {
        *(unsigned short *)(m_10 + 38) = ((GameApp *)g_78bc20)->ConvertNameToMonitorChannel((const char *)(*(int *)(v5 + 12)));
        if (*(short *)(m_10 + 38) != -1) {
            ((GameApp *)g_78bc20)->SetMonitorChannelDimensions(*(short *)(m_10 + 38), ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(a0, 0));
        }
    }
    m_6c = a0;
}

// EMeshFrag::GetTexturePlayMode()
int EMeshFrag::GetTexturePlayMode()
{
    if (m_68 != 0) {
        return *(int *)(m_68 + 20);
    } else {
        return 8;
    }
}

// EMeshFrag::SetTexturePlayMode(ANIMTEXMODE, float, int)
void EMeshFrag::SetTexturePlayMode(ANIMTEXMODE a0, float a1, int a2)
{
    int v21;
    int v11;
    int v5;

    if ((int)a0 != 8 && m_68 == 0) {
        v11 = (int)_aligned_malloc(28, 16);
        m_68 = v11 != 0 ? ((Unk *)v11)->Func_00429590() : 0;
        v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTexture(m_6c != 0 ? m_6c : *(int *)(m_10 + 40));
        if (v5 != 0 && *(int *)(v5 + 16) != 0) {
            *(S28 *)m_68 = *(S28 *)*(int *)(v5 + 16);
        }
    } else {
        if ((int)a0 == 8) {
            if (m_68 != 0) {
                v21 = m_68;
                _aligned_free((void *)v21);
                m_68 = 0;
            }
            return;
        }
    }
    *(int *)(m_68 + 20) = (int)a0;
    *(float *)(m_68 + 12) = a1;
    switch ((int)a0) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        *(float *)(m_68 + 4) = 0.0f;
        *(unsigned char *)(m_68 + 24) = 1;
        return;
    case 2:
        *(float *)(m_68 + 4) = 0.0f;
        if (a2 >= 0 && a2 < *(int *)m_68) {
            *(float *)(m_68 + 8) = (float)a2;
        } else {
            if (a2 < *(int *)m_68) {
                *(float *)(m_68 + 8) = (float)(*(int *)m_68 - 1);
            }
        }
        *(unsigned char *)(m_68 + 24) = 1;
        return;
    case 6:
        *(float *)(m_68 + 4) = (float)(*(int *)m_68 - 1);
        *(unsigned char *)(m_68 + 24) = 0;
    }
}

// EMeshFrag::bindVertsToJoints(VERTEX_NOTEX_NORM*, VERTEX_STREAM_BASIS*)
int EMeshFrag::bindVertsToJoints(VERTEX_NOTEX_NORM *vERTEX_NOTEX_NORM, VERTEX_STREAM_BASIS *vERTEX_STREAM_BASIS)
{
    int v38;
    int v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    A64 v153;
    int v117;
    int v113;
    float v94;
    int v93;
    unsigned char v92;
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
    S12 v5;

    ((Unk *)&v5)->Func_00408d40((int)Enum(CurHeap()));
    if (vERTEX_NOTEX_NORM != 0) {
        v11 = (int)vERTEX_NOTEX_NORM;
    } else {
        v11 = *(int *)(*(int *)(m_10 + 156) + 16);
    }
    v21 = v11;
    if (vERTEX_STREAM_BASIS != 0) {
        v26 = (int)vERTEX_STREAM_BASIS;
    } else {
        v26 = *(int *)(*(int *)(m_10 + 156) + 20);
    }
    v28 = v26;
    if (!HasActiveAnims()) {
        v39 = v21;
        v45 = v28;
    } else {
        v39 = (int)new ((Heap *)CurHeap()) NV2_24[*(unsigned short *)(m_10 + 32)];
        v45 = (int)new ((Heap *)CurHeap()) NC_00448810_36[*(unsigned short *)(m_10 + 32)];
        v59 = *(int *)(*(int *)(m_10 + 156) + 24);
        v70 = v39;
        v83 = v45;
        if (!*(unsigned char *)(g_78bc20 + 81) && !*(unsigned char *)(g_78bc20 + 77)) {
            v91 = 0;
        } else {
            v91 = 1;
        }
        v92 = (unsigned char)v91;
        v93 = 0;
        for (; v93 < *(unsigned short *)(m_10 + 32); v93 = v93 + 1) {
            v94 = *(float *)(v59 + 4);
            v113 = (unsigned int)(*(int *)v59 & 0xff0000) >> 16;
            v117 = (unsigned int)(*(int *)v59 & 0xff00) >> 8;
            memcpy((void *)&v153, (void *)&g_7933e0_c, 64);
            ((Unk *)&v153)->Func_00454780(((int *)*(int *)(m_64 + 24))[v113] + 64, ((int *)*(int *)(m_64 + 24))[v117] + 64, v94);
            *(S12 *)v70 = *(S12 *)((Unk *)&v153)->Func_004136d0((int)&v157, v21);  // EMat4::TransformPoint
            *(S12 *)(v70 + 12) = *(S12 *)((Unk *)&v153)->Func_004137f0((int)&v8, v21 + 12);
            ((Unk *)(v70 + 12))->Func_00413310();  // EVec3::Normalize
            if (v28 != 0 && v92) {
                *(S12 *)v83 = *(S12 *)((Unk *)&v153)->Func_004137f0((int)&v19, v28);
                ((Unk *)v83)->Func_00413310();  // EVec3::Normalize
                *(S12 *)(v83 + 12) = *(S12 *)((Unk *)&v153)->Func_004137f0((int)&v24, v28 + 12);
                ((Unk *)(v83 + 12))->Func_00413310();  // EVec3::Normalize
                v83 = v83 + 36;
                v28 = v28 + 36;
            }
            v70 = v70 + 24;
            v21 = v21 + 24;
            v59 = v59 + 8;
        }
        if (v28 != 0 && !v92) {
            Func_006ed156(v83, v28, *(unsigned short *)(m_10 + 32) * 36);  // msvcr90.dll!memcpy
        }
    }
    v34 = 0;
    if (*(int *)(m_10 + 8) != 0) {
        v34 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(*(int *)(m_10 + 8), *(unsigned short *)(m_10 + 32), 0, 1);
        if (v34 == 0) {
            return ((Unk *)&v5)->Func_00408db0();
        }
    } else {
        if (m_20 != 0) {
            v34 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_20, *(unsigned short *)(m_10 + 32), 0, 0);
            if (v34 == 0) {
                return ((Unk *)&v5)->Func_00408db0();
            }
        } else {
            return ((Unk *)&v5)->Func_00408db0();
        }
    }
    Func_006ed156(v34, v39, *(unsigned short *)(m_10 + 32) * 24);  // msvcr90.dll!memcpy
    if (*(int *)(m_10 + 8) != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(*(int *)(m_10 + 8));
    } else {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_20);
    }
    if (v28 != 0) {
        v38 = 0;
        if (*(int *)(m_10 + 24) != 0) {
            v38 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(*(int *)(m_10 + 24), *(unsigned short *)(m_10 + 32), 0, 1);
            if (v38 == 0) {
                return ((Unk *)&v5)->Func_00408db0();
            }
        } else {
            if (m_24 != 0) {
                v38 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_24, *(unsigned short *)(m_10 + 32), 0, 0);
                if (v38 == 0) {
                    return ((Unk *)&v5)->Func_00408db0();
                }
            } else {
                return ((Unk *)&v5)->Func_00408db0();
            }
        }
        Func_006ed156(v38, v45, *(unsigned short *)(m_10 + 32) * 36);  // msvcr90.dll!memcpy
        if (*(int *)(m_10 + 24) != 0) {
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(*(int *)(m_10 + 24));
        } else {
            if (m_24 != 0) {
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_24);
            }
        }
    }
    return ((Unk *)&v5)->Func_00408db0();
}

int Class_00448810::Func_00448810()
{
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

// EMeshFrag::blendVerts()
int EMeshFrag::blendVerts()
{
    int v113;
    int v94;
    unsigned short v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    float v45;
    int v39;
    int v28;
    S12 v26;
    float v21;
    int v11;
    int v5;

    ((EMesh *)m_14)->getBlendWeights((const float **)&v5);
    ((Unk *)&v26)->Func_00408d40(K(CurHeap()));
    Space<4>();
    v11 = (int)new ((Heap *)CurHeap()) NV2_24[*(unsigned short *)(m_10 + 32)];
    Space<32>();
    Func_006ed156(v11, *(int *)(*(int *)(m_10 + 160) + 44), *(unsigned short *)(m_10 + 32) * 24);  // msvcr90.dll!memcpy
    v21 = *(float *)(m_18 + 160);
    if (v5 != 0 && m_18 != 0 && v21 > 0.0f) {
        v28 = *(int *)(m_10 + 160) + 60;
        v39 = 0;
        for (; (unsigned int)v39 < ((unsigned int)*(int *)v28 >> 5 & 0x7ffffff); v39 = v39 + 1) {
            v45 = ((float *)v5)[((int *)*(int *)(*(int *)(m_10 + 160) + 16))[v39]];
            v45 = v45 * v21;
            if (v45 > 0.0f) {
                v70 = ((int *)*(int *)(v28 + 8))[v39];
                v59 = v45 * (double)((float *)*(int *)(*(int *)(m_10 + 160) + 28))[v39];
                v83 = ((int *)*(int *)(*(int *)(m_10 + 160) + 56))[v39];
                v91 = 0;
                for (; (unsigned int)v91 < v83; v91 = v91 + 1) {
                    v93 = *(unsigned short *)(v70 + v91 * 28);
                    v92 = (int)&((S28 *)(v70 + 4))[v91];
                    v94 = (int)&((S28 *)(v70 + 16))[v91];
                    ((Unk *)(v93 * 24 + v11))->Func_004130b0(Func_004135c0((int)&Tm<12>(), v59, v92));
                    ((Unk *)(int)&((S24 *)(v11 + 12))[v93])->Func_004130b0(((Unk *)v94)->Func_00401e80((int)&Tm<12>(), v45));
                }
            }
        }
    }
    if (HasActiveAnims() && *(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        bindVertsToJoints((VERTEX_NOTEX_NORM *)v11, 0);
    } else {
        v113 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(m_20, *(unsigned short *)(m_10 + 32), 0, 0);
        Func_006ed156(v113, v11, *(unsigned short *)(m_10 + 32) * 24);  // msvcr90.dll!memcpy
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(m_20);
    }
    return ((Unk *)&v26)->Func_00408db0();
}

// EMeshFrag::RenderConstantColor(EVec4 const&, CONSTANTCOLORMODE)
void EMeshFrag::RenderConstantColor(const EVec4 &vec4, CONSTANTCOLORMODE a1)
{
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S24 v113;
    S12 v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    S24 v21;
    int v11;
    int v5;

    v28 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v28;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((EMesh *)m_14)->GetLODForCamera((ECamera *)(((GameApp *)g_78bc20)->GetRenderCamera()))) {
        return;
    }
    ((Bits8<2, 1> *)&g_783a2d_b)->v = IsBinaryAlpha();
    g_783788 = ((Bits8<2, 1> *)&g_783a2d_b)->v ? ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_6c != 0 ? m_6c : *(int *)(m_10 + 40), (ETexAnimInfo *)(m_68)) : 0;
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = 2;
    g_7837c8_b = 1;
    g_7837c9_b = 0;
    if ((int)a1 == 1) {
        g_7837c8_b = 0;
    } else {
        if ((int)a1 == 2) {
            g_7837d0_b = 1;
        }
    }
    g_7837c4 = 1;
    if (((Bits8<2, 1> *)&g_783a2d_b)->v) {
        g_7837d4 = 7;
        g_7837d8_b = *(unsigned char *)(v11 + 0x15e);
    }
    if (m_64 != 0) {
        v45 = *(int *)(m_64 + 24);
    } else {
        v45 = 0;
    }
    v39 = g_78bc20;
    *(int *)(v39 + 0x23c) = v45;
    v70 = GetGeomShader(0);
    v59 = g_78bc20;
    *(int *)(v59 + 0x238) = v70;
    v91 = *(float *)(m_10 + 148);
    v83 = g_78bc20;
    *(float *)(v83 + 0x330) = v91;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&g_7837ac_c);
    v92 = ((EMesh *)m_14)->GetInclusiveTrans();
    memcpy((void *)&g_7836f0_c, (void *)v92, 64);
    v93 = ((EMesh *)m_14)->GetInvInclusiveTrans();
    memcpy((void *)&g_783730_c, (void *)v93, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v117 = Func_0044d800((int)&v21);
        ((Unk *)((Unk *)(v117 + 12))->Func_00401dc0((int)&v94, v117))->Func_00401e80((int)&v26, 0.5f);
        generateBillboardMatrices(*(S12 *)&v26);
    }
    v157 = g_78bc20;
    v153 = v157 + 0x240;
    memcpy((void *)v153, (void *)&g_7836f0_c, 64);
    v19 = g_78bc20;
    v8 = v19 + 0x280;
    memcpy((void *)v8, (void *)&g_783730_c, 64);
    v34 = g_78bc20;
    v24 = v34 + 0x2c0;
    memcpy((void *)v24, (void *)&g_783730_c, 64);
    ((GameApp *)g_78bc20)->SetShaderConstantColor((int)&vec4, g_783788, 0);
    if (HasActiveAnims()) {
        ((GameApp *)g_78bc20)->SetHWSkinningConstants(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_7835cc_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (g_783788 != 0) {
        g_7835cc_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (HasActiveAnims() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_7835cc_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        setDynamicStreams((unsigned int *)&g_7835cc_a, *(int *)&v5);
    }
    if (g_783788 != 0) {
        renderLowLevel((unsigned int *)&g_7835cc_a, v5, (RENDERPASS)0, 0, 0);
        return;
    }
    renderLowLevel((unsigned int *)&g_7835cc_a, v5, (RENDERPASS)6, 0, 0);
}

// EMeshFrag::RenderZBufferOnly()
void EMeshFrag::RenderZBufferOnly()
{
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S24 v113;
    S12 v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    S24 v21;
    int v11;
    int v5;

    v28 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v28;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((EMesh *)m_14)->GetLODForCamera((ECamera *)(((GameApp *)g_78bc20)->GetRenderCamera()))) {
        return;
    }
    ((Bits8<2, 1> *)&g_783a2d_b)->v = IsBinaryAlpha();
    g_783788 = ((Bits8<2, 1> *)&g_783a2d_b)->v ? ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_6c != 0 ? m_6c : *(int *)(m_10 + 40), (ETexAnimInfo *)(m_68)) : 0;
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = 1;
    if ((*(int *)(m_10 + 168) & 16)) {
        g_7837c4 = 1;
    }
    if (((Bits8<2, 1> *)&g_783a2d_b)->v) {
        g_7837d4 = 7;
        g_7837d8_b = *(unsigned char *)(v11 + 0x15e);
    }
    if (m_64 != 0) {
        v45 = *(int *)(m_64 + 24);
    } else {
        v45 = 0;
    }
    v39 = g_78bc20;
    *(int *)(v39 + 0x23c) = v45;
    v70 = GetGeomShader(0);
    v59 = g_78bc20;
    *(int *)(v59 + 0x238) = v70;
    v91 = *(float *)(m_10 + 148);
    v83 = g_78bc20;
    *(float *)(v83 + 0x330) = v91;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&g_7837ac_c);
    v92 = ((EMesh *)m_14)->GetInclusiveTrans();
    memcpy((void *)&g_7836f0_c, (void *)v92, 64);
    v93 = ((EMesh *)m_14)->GetInvInclusiveTrans();
    memcpy((void *)&g_783730_c, (void *)v93, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v117 = Func_0044d800((int)&v21);
        ((Unk *)((Unk *)(v117 + 12))->Func_00401dc0((int)&v94, v117))->Func_00401e80((int)&v26, 0.5f);
        generateBillboardMatrices(*(S12 *)&v26);
    }
    v157 = g_78bc20;
    v153 = v157 + 0x240;
    memcpy((void *)v153, (void *)&g_7836f0_c, 64);
    v19 = g_78bc20;
    v8 = v19 + 0x280;
    memcpy((void *)v8, (void *)&g_783730_c, 64);
    v34 = g_78bc20;
    v24 = v34 + 0x2c0;
    memcpy((void *)v24, (void *)&g_783730_c, 64);
    ((GameApp *)g_78bc20)->SetShaderConstantColor((int)&g_791508_c, g_783788, 0);
    if (HasActiveAnims()) {
        ((GameApp *)g_78bc20)->SetHWSkinningConstants(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_7835f0_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (g_783788 != 0) {
        g_7835f0_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (HasActiveAnims() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_7835f0_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        setDynamicStreams((unsigned int *)&g_7835f0_a, *(int *)&v5);
    }
    if (g_783788 != 0) {
        renderLowLevel((unsigned int *)&g_7835f0_a, v5, (RENDERPASS)0, 0, 0);
        return;
    }
    renderLowLevel((unsigned int *)&g_7835f0_a, v5, (RENDERPASS)6, 0, 0);
}

// EMeshFrag::RenderStencilOnly(STENCILONLYMODE)
void EMeshFrag::RenderStencilOnly(STENCILONLYMODE a0)
{
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    S24 v8;
    S12 v157;
    int v153;
    int v117;
    float v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S24 v26;
    S8 v21;
    int v11;
    int v5;

    v39 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v39;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((EMesh *)m_14)->GetLODForCamera((ECamera *)(((GameApp *)g_78bc20)->GetRenderCamera()))) {
        return;
    }
    ((Bits8<2, 1> *)&g_783a2d_b)->v = IsBinaryAlpha();
    g_783788 = ((Bits8<2, 1> *)&g_783a2d_b)->v ? ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_6c != 0 ? m_6c : *(int *)(m_10 + 40), (ETexAnimInfo *)(m_68)) : 0;
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = 1;
    g_7837c8_b = 1;
    g_7837c9_b = 0;
    g_7837b4 = 2;
    g_7837b8_b = 1;
    if ((*(int *)(m_10 + 168) & 16)) {
        g_7837c4 = 1;
    }
    if (((Bits8<2, 1> *)&g_783a2d_b)->v) {
        g_7837d4 = 7;
        g_7837d8_b = *(unsigned char *)(v11 + 0x15e);
    }
    if ((int)a0 == 1) {
        g_7837c8_b = 0;
        g_7837c4 = 1;
    } else {
        if ((int)a0 == 2) {
            g_7837c9_b = 1;
            g_7837cc = 8;
            g_7837b4 = 6;
        }
    }
    if (Bool((int)((*(int *)(m_10 + 168) & 0x10000) != 0))) {
        g_7837c4 = 1;
    }
    if ((m_70 & 0x800)) {
        v59 = Func_0044ee60((int)&v21);
        v45 = g_78bc20;
        *(S8 *)(v45 + 0x310) = *(S8 *)v59;
    } else {
        v70 = g_78bc20;
        ((Memb<0x310, S8> *)v70)->Set(*(S8 *)&g_7952b0_v2);
    }
    if (m_64 != 0) {
        v91 = *(int *)(m_64 + 24);
    } else {
        v91 = 0;
    }
    v83 = g_78bc20;
    *(int *)(v83 + 0x23c) = v91;
    v93 = GetGeomShader(0);
    v92 = g_78bc20;
    *(int *)(v92 + 0x238) = v93;
    v113 = *(float *)(m_10 + 148);
    v94 = g_78bc20;
    *(float *)(v94 + 0x330) = v113;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&g_7837ac_c);
    v117 = ((EMesh *)m_14)->GetInclusiveTrans();
    memcpy((void *)&g_7836f0_c, (void *)v117, 64);
    v153 = ((EMesh *)m_14)->GetInvInclusiveTrans();
    memcpy((void *)&g_783730_c, (void *)v153, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v19 = Func_0044d800((int)&v26);
        ((Unk *)((Unk *)(v19 + 12))->Func_00401dc0((int)&v157, v19))->Func_00401e80((int)&v28, 0.5f);
        generateBillboardMatrices(*(S12 *)&v28);
    }
    v34 = g_78bc20;
    v24 = v34 + 0x240;
    memcpy((void *)v24, (void *)&g_7836f0_c, 64);
    v43 = g_78bc20;
    v38 = v43 + 0x280;
    memcpy((void *)v38, (void *)&g_783730_c, 64);
    v85 = g_78bc20;
    v80 = v85 + 0x2c0;
    memcpy((void *)v80, (void *)&g_783730_c, 64);
    ((GameApp *)g_78bc20)->SetShaderConstantColor((int)&g_791508_c, g_783788, 0);
    if (HasActiveAnims()) {
        ((GameApp *)g_78bc20)->SetHWSkinningConstants(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_783614_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (g_783788 != 0) {
        g_783614_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (HasActiveAnims() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_783614_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        setDynamicStreams((unsigned int *)&g_783614_a, *(int *)&v5);
    }
    if (g_783788 != 0) {
        renderLowLevel((unsigned int *)&g_783614_a, v5, (RENDERPASS)0, 0, 0);
        return;
    }
    renderLowLevel((unsigned int *)&g_783614_a, v5, (RENDERPASS)6, 0, 0);
}

// EMeshFrag::RenderVolumeFog(VOLUMEFOGMODE)
void EMeshFrag::RenderVolumeFog(VOLUMEFOGMODE a0)
{
    int v223;
    S24 v198;
    S12 v194;
    int v190;
    float v148;
    float v144;
    int v140;
    S24 v106;
    S12 v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    S24 v19;
    S12 v8;
    int v157;
    int v153;
    float v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S24 v39;
    S12 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v83 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v83;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((EMesh *)m_14)->GetLODForCamera((ECamera *)(((GameApp *)g_78bc20)->GetRenderCamera()))) {
        return;
    }
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = 2;
    g_7837d0_b = 1;
    if (a0 == 0) {
        g_7837c8_b = 0;
        g_7837c9_b = 0;
        g_7837b4 = 2;
        g_7837b8_b = 1;
    } else {
        if ((int)a0 == 1) {
            g_7837c8_b = 1;
            g_7837c9_b = 1;
            g_7837c4 = 2;
        } else {
            if ((int)a0 == 2) {
                g_7837c8_b = 1;
                g_7837c9_b = 1;
                g_7837b4 = 4;
                g_7837b8_b = 0;
            }
        }
    }
    if ((*(int *)(m_10 + 168) & 16)) {
        g_7837c4 = 1;
    }
    if (m_64 != 0) {
        v92 = *(int *)(m_64 + 24);
    } else {
        v92 = 0;
    }
    v91 = g_78bc20;
    *(int *)(v91 + 0x23c) = v92;
    v94 = GetGeomShader(0);
    v93 = g_78bc20;
    *(int *)(v93 + 0x238) = v94;
    v117 = *(float *)(m_10 + 148);
    v113 = g_78bc20;
    *(float *)(v113 + 0x330) = v117;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&g_7837ac_c);
    v153 = ((EMesh *)m_14)->GetInclusiveTrans();
    memcpy((void *)&g_7836f0_c, (void *)v153, 64);
    v157 = ((EMesh *)m_14)->GetInvInclusiveTrans();
    memcpy((void *)&g_783730_c, (void *)v157, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v24 = Func_0044d800((int)&v39);
        ((Unk *)((Unk *)(v24 + 12))->Func_00401dc0((int)&v8, v24))->Func_00401e80((int)&v45, 0.5f);
        generateBillboardMatrices(*(S12 *)&v45);
    }
    v38 = g_78bc20;
    v34 = v38 + 0x240;
    memcpy((void *)v34, (void *)&g_7836f0_c, 64);
    v80 = g_78bc20;
    v43 = v80 + 0x280;
    memcpy((void *)v43, (void *)&g_783730_c, 64);
    v96 = g_78bc20;
    v85 = v96 + 0x2c0;
    memcpy((void *)v85, (void *)&g_783730_c, 64);
    v140 = g_78bc20 + 0x8478;
    ((Unk *)((Unk *)(v140 + 12))->Func_00401dc0((int)&v102, v140))->Func_00401e80((int)&v59, 0.5f);
    v190 = g_78bc20 + 0x8484;
    v144 = Func_00401850((int)&v59, v190);
    __asm { fld v144
    fsqrt
    fstp v144 }
    v148 = v144;
    v21 = v148;
    v223 = g_78bc20 + 0x8478;
    ((Unk *)((Unk *)(v223 + 12))->Func_00401dc0((int)&v194, v223))->Func_00401e80((int)&v70, 0.5f);
    *(S12 *)&v28 = *(S12 *)&v70;
    v26 = v21 + 5e+01f;
    ((GameApp *)g_78bc20)->SetShaderVolumeFog(*(const ESphere *)&v28);
    if (m_64 != 0 && *(int *)(m_64 + 24) != 0) {
        ((GameApp *)g_78bc20)->SetHWSkinningConstants(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_783638_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (HasActiveAnims() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_783638_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        setDynamicStreams((unsigned int *)&g_783638_a, *(int *)&v5);
    }
    renderLowLevel((unsigned int *)&g_783638_a, v5, (RENDERPASS)24, 0, 0);
}

// EMeshFrag::RenderDistortion(unsigned int, STENCILMODE, unsigned char)
void EMeshFrag::RenderDistortion(unsigned int a0, STENCILMODE a1, unsigned char a2)
{
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    S24 v8;
    S12 v157;
    int v153;
    int v117;
    float v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S24 v26;
    S8 v21;
    int v11;
    int v5;

    v39 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v39;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((EMesh *)m_14)->GetLODForCamera((ECamera *)(((GameApp *)g_78bc20)->GetRenderCamera()))) {
        return;
    }
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = (int)((a0 & 4) != 0) + 1;
    g_7837c9_b = 0;
    g_7837cc = (int)((a0 & 2) != 0) + 4;
    g_7837b4 = (int)a1;
    g_7837b8_b = a2;
    g_7837c4 = a0 & 1 ? 2 : 3;
    g_7837fc_b = !(a0 & 4);
    if ((*(int *)(m_10 + 168) & 16)) {
        g_7837c4 = 1;
    }
    if ((m_70 & 0x800)) {
        v59 = Func_0044ee60((int)&v21);
        v45 = g_78bc20;
        *(S8 *)(v45 + 0x310) = *(S8 *)v59;
    } else {
        v70 = g_78bc20;
        ((Memb<0x310, S8> *)v70)->Set(*(S8 *)&g_7952b0_v2);
    }
    if (m_64 != 0) {
        v91 = *(int *)(m_64 + 24);
    } else {
        v91 = 0;
    }
    v83 = g_78bc20;
    *(int *)(v83 + 0x23c) = v91;
    v93 = GetGeomShader(0);
    v92 = g_78bc20;
    *(int *)(v92 + 0x238) = v93;
    v113 = *(float *)(m_10 + 148);
    v94 = g_78bc20;
    *(float *)(v94 + 0x330) = v113;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&g_7837ac_c);
    v117 = ((EMesh *)m_14)->GetInclusiveTrans();
    memcpy((void *)&g_7836f0_c, (void *)v117, 64);
    v153 = ((EMesh *)m_14)->GetInvInclusiveTrans();
    memcpy((void *)&g_783730_c, (void *)v153, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v19 = Func_0044d800((int)&v26);
        ((Unk *)((Unk *)(v19 + 12))->Func_00401dc0((int)&v157, v19))->Func_00401e80((int)&v28, 0.5f);
        generateBillboardMatrices(*(S12 *)&v28);
    }
    v34 = g_78bc20;
    v24 = v34 + 0x240;
    memcpy((void *)v24, (void *)&g_7836f0_c, 64);
    v43 = g_78bc20;
    v38 = v43 + 0x280;
    memcpy((void *)v38, (void *)&g_783730_c, 64);
    v85 = g_78bc20;
    v80 = v85 + 0x2c0;
    memcpy((void *)v80, (void *)&g_783730_c, 64);
    ((Bits8<2, 1> *)&g_783a2d_b)->v = IsBinaryAlpha();
    if ((a0 & 4)) {
        g_783788 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_6c != 0 ? m_6c : *(int *)(m_10 + 40), (ETexAnimInfo *)(m_68));
        ((GameApp *)g_78bc20)->SetShaderColor1Tex((int)&g_791508_c, g_783788, 0, 0, ((Bits8<2, 1> *)&g_783a2d_b)->v, 0);
    } else {
        ((GameApp *)g_78bc20)->SetShaderConstantColor((int)&g_791508_c, 0, 0);
    }
    if (HasActiveAnims()) {
        ((GameApp *)g_78bc20)->SetHWSkinningConstants(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_78365c_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if ((a0 & 4)) {
        g_78365c_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (HasActiveAnims() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_78365c_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        setDynamicStreams((unsigned int *)&g_78365c_a, *(int *)&v5);
    }
    if ((a0 & 4)) {
        renderLowLevel((unsigned int *)&g_78365c_a, v5, (RENDERPASS)0, 0, 0);
        return;
    }
    renderLowLevel((unsigned int *)&g_78365c_a, v5, (RENDERPASS)6, 0, 0);
}

// EMeshFrag::RenderCoyote()
void EMeshFrag::RenderCoyote()
{
}

// EMeshFrag::RenderBasic(bool, unsigned int)
void EMeshFrag::RenderBasic(bool a0, unsigned int a1)
{
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((EMesh *)m_14)->GetLODForCamera((ECamera *)(((GameApp *)g_78bc20)->GetRenderCamera()))) {
        return;
    }
    if (m_64 != 0) {
        v21 = *(int *)(m_64 + 24);
    } else {
        v21 = 0;
    }
    v11 = g_78bc20;
    *(int *)(v11 + 0x23c) = v21;
    v28 = GetGeomShader(0);
    v26 = g_78bc20;
    *(int *)(v26 + 0x238) = v28;
    v45 = *(float *)(m_10 + 148);
    v39 = g_78bc20;
    *(float *)(v39 + 0x330) = v45;
    if (HasActiveAnims()) {
        ((GameApp *)g_78bc20)->SetHWSkinningConstants(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_783680_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (a0) {
        g_783680_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (HasActiveAnims() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_783680_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        setDynamicStreams((unsigned int *)&g_783680_a, *(int *)&v5);
    }
    renderLowLevel((unsigned int *)&g_783680_a, v5, (RENDERPASS)6, a1, a1 != 0 ? ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetIndexBufferCount(a1) : 0);
}

// EMeshFrag::InvalidateCachedPositions()
void EMeshFrag::InvalidateCachedPositions()
{
    m_70 = m_70 & -0x20001;
    if (m_40 != 0) {
        ((Unk *)m_40)->Func_00489c50();
    }
}

// EMeshFrag::InvalidateCachedLights()
void EMeshFrag::InvalidateCachedLights()
{
    if (m_44 != 0 && !*(unsigned char *)(g_78bc20 + 146)) {
        *(int *)(m_44 + 96) = -1;
    }
    if (m_48 != 0) {
        *(int *)(m_48 + 96) = -1;
    }
}

// EMeshFrag::InvalidateCachedData()
void EMeshFrag::InvalidateCachedData()
{
    Func_0044d750();  // EMeshFrag::InvalidateCachedPositions()
    Func_0044d790();  // EMeshFrag::InvalidateCachedLights()
}

int Class_00447ea0::Func_0044d800(int a0)
{
    int v21;
    S24 v11;
    S24 v5;

    if (!(m_70 & 0x20000)) {
        v21 = m_64 != 0 ? m_64 : m_10 + 116;
        *(S24 *)&v5 = *(S24 *)v21;
        *(S24 *)((int)this + 76) = *(S24 *)((Unk *)&v5)->Func_0069a980((int)&v11, ((EMesh *)m_14)->GetInclusiveTrans());
        m_70 = m_70 | 0x20000;
    }
    *(S24 *)a0 = *(S24 *)((int)this + 76);
    return a0;
}

bool Class_0044d8f0::Func_0044d8f0()
{
    int v21;
    int v11;
    int v5;

    v11 = 0x40f001;
    v5 = -0x60000000;
    v21 = *(int *)(m_10 + 168);
    if ((v21 & 0x400)) {
        v21 = v21 & -2;
    }
    if ((v21 & 0x200)) {
        v21 = v21 & -0x6001;
    }
    return (v21 & 0x40f001) && !(v21 & -0x60000000);
}

// EMeshFrag::IsAlphaBlended()
unsigned char EMeshFrag::IsAlphaBlended()
{
    return !Func_0044d8f0() && m_34 == 1.0f ? 0 : 1;
}

// EMeshFrag::IsAdditiveBlended()
bool EMeshFrag::IsAdditiveBlended()
{
    return (int)((*(int *)(m_10 + 168) & 0x200) != 0);
}

// EMeshFrag::IsBinaryAlpha()
bool EMeshFrag::IsBinaryAlpha()
{
    return (int)((*(int *)(m_10 + 168) & 0x400) != 0);
}

// EMeshFrag::IsEdgeAlpha()
bool EMeshFrag::IsEdgeAlpha()
{
    return (int)((*(int *)(m_10 + 168) & 0x6000) != 0);
}

// EMeshFrag::GetGlareIntensity()
float EMeshFrag::GetGlareIntensity()
{
    float v11;
    float v5;

    v5 = *(float *)(m_10 + 112);
    if (m_18 != 0) {
        v11 = ((EMeshEntity *)m_18)->GetGlare();
        v5 = v11 > v5 ? v11 : v5;
    }
    return v5;
}

// EMeshFrag::GetReflectionTexture()
int EMeshFrag::GetReflectionTexture()
{
    int v11;
    int v5;

    if (*(int *)(m_10 + 152) != 0 && *(int *)*(int *)(m_10 + 152) != 0) {
        return *(int *)*(int *)(m_10 + 152);
    } else {
        v5 = *(int *)(g_78bc20 + 0x1cc);
        v11 = *(int *)v5;
        return *(int *)(v11 + 232);
    }
}

// EMeshFrag::RenderInlineTranslucence()
void EMeshFrag::RenderInlineTranslucence()
{
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S16 v59;
    int v45;
    S24 v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = ((EMeshEntity *)m_18)->GetCompoundAlpha();
    if (v28 == 0.0f) {
        return;
    }
    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v94 = m_18;
    if (K(1)) {
        *(int *)(v94 + 8) = *(int *)(v94 + 8) | 8;
    } else {
        *(int *)(v94 + 8) = ~K(8) & *(int *)(v94 + 8);
    }
    v26 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v70 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    v21 = ((GameApp *)g_78bc20)->GetScreenImageTexture();
    v11 = ((GameApp *)g_78bc20)->GetScreenDepthTexture();
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(v21, v11, (CUBEMAPFACE)0);
    ((V29_ii *)m_18)->Call((int)&v39);
    ((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->CalculateScreenRect((int)&v59, (int)&v39);
    ((GameApp *)g_78bc20)->RenderColorClear(*(const EVec4 *)&g_7952c4_c, (ERect *)&v59);
    v45 = *(int *)(g_78bc20 + 0x228);
    *(int *)(g_78bc20 + 0x228) = 1;
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446e00(m_18);
    *(int *)(g_78bc20 + 0x228) = v45;
    v5 = Bool((int)((*(int *)(m_18 + 8) & 4) != 0)) ? 3 : 5;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = v28;
    ((GameApp *)g_78bc20)->BlitTexture(v21, v26, v5, 0, 0, (int)&v93, 0.0f, (int)&v59, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(v26, v70, (CUBEMAPFACE)0);
}

// EMeshFrag::RenderInlineDistortion(bool)
void EMeshFrag::RenderInlineDistortion(bool a0)
{
    int v8;
    int v157;
    S12 v153;
    int v117;
    S24 v113;
    S24 v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    S16 v26;
    S12 v21;
    int v11;
    S24 v5;

    v157 = *(int *)(g_78bc20 + 0x1cc);
    v59 = *(int *)v157;
    if (*(unsigned char *)(v59 + 112) || *(unsigned char *)(g_78bc20 + 202)) {
        return;
    }
    if (m_18 != 0) {
        if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
            return;
        }
        v8 = m_18;
        if (K(1)) {
            *(int *)(v8 + 8) = *(int *)(v8 + 8) | 8;
        } else {
            *(int *)(v8 + 8) = ~K(8) & *(int *)(v8 + 8);
        }
    }
    if (m_18 != 0) {
        ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityDistortion(m_18, 0, 5, 1);
    } else {
        RenderDistortion(0, 5, 1);
    }
    v11 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v39 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    v28 = a0 ? 4 : 0;
    if (a0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(((GameApp *)g_78bc20)->GetScreenImageTexture(), ((GameApp *)g_78bc20)->GetScreenDepthTexture(), (CUBEMAPFACE)0);
        v92 = 0.5f;
        v91 = 0.5f;
        v83 = 1.0f;
        v70 = 1.0f;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v92, 1, 0, 0, 1.0f);
        if (m_18 != 0) {
            ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityDistortion(m_18, v28, 1, 0);
        } else {
            RenderDistortion(v28, 1, 0);
        }
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(v11, v39, (CUBEMAPFACE)0);
    }
    v93 = m_18 != 0 ? ((V29_ii *)m_18)->Call((int)&v94) : Func_0044d800((int)&v113);
    *(S24 *)&v5 = *(S24 *)v93;
    ((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->CalculateScreenRect((int)&v26, (int)&v5);
    v45 = m_18 != 0 ? ((EMeshEntity *)m_18)->GetDistortionScale() : *(float *)(v59 + 92);
    v117 = m_18 != 0 ? ((Unk *)m_18)->Func_00445520((int)&v153) : v59 + 96;
    *(S12 *)&v21 = *(S12 *)v117;
    ((GameApp *)g_78bc20)->ApplyDistortionToScreen(v28, v45, *(const EVec3 *)&v21, (ERect *)&v26);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(v11, v39, (CUBEMAPFACE)0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&g_7952c4_c, 0, 0, 1, 1.0f);
}

// EMeshFrag::RenderInlineInvisEffect()
void EMeshFrag::RenderInlineInvisEffect()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v21;
    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v5 = *(int *)(v11 + 108);
    *(int *)(v11 + 108) = 3;
    v26 = m_18;
    if (K(0)) {
        *(int *)(v26 + 8) = *(int *)(v26 + 8) | 8;
    } else {
        *(int *)(v26 + 8) = ~K(8) & *(int *)(v26 + 8);
    }
    RenderInlineDistortion(0);
    *(int *)(v11 + 108) = v5;
    v28 = m_18;
    if (K(0)) {
        *(int *)(v28 + 8) = *(int *)(v28 + 8) | 8;
    } else {
        *(int *)(v28 + 8) = ~K(8) & *(int *)(v28 + 8);
    }
    Func_0044db10();  // EMeshFrag::RenderInlineTranslucence()
    v39 = m_18;
    if (K(1)) {
        *(int *)(v39 + 8) = *(int *)(v39 + 8) | 8;
        return;
    }
    *(int *)(v39 + 8) = ~K(8) & *(int *)(v39 + 8);
}

// EMeshFrag::RenderInlineCoyoteProjection()
void EMeshFrag::RenderInlineCoyoteProjection()
{
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v28 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v28;
    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v39 = m_18;
    if (K(1)) {
        *(int *)(v39 + 8) = *(int *)(v39 + 8) | 8;
    } else {
        *(int *)(v39 + 8) = ~K(8) & *(int *)(v39 + 8);
    }
    v5 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v11 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    v21 = 0;
    if (!((EMeshEntity *)m_18)->GetShadowTexture()) {
        ((EMeshEntity *)m_18)->SetShadowTexture(((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x140, 240, 1, 12, 0));
        v21 = 1;
    }
    if (!*(unsigned char *)(v26 + 0x130) || v21) {
        ((GameApp *)g_78bc20)->BlitTexture(-1, ((EMeshEntity *)m_18)->GetShadowTexture(), 2, 0, 0, 0, 0.0f, 0, 0);
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(((GameApp *)g_78bc20)->GetScreenImageTexture(), ((GameApp *)g_78bc20)->GetScreenDepthTexture(), (CUBEMAPFACE)0);
    ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityZBufferOnly((EMeshEntity *)(m_18));
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(v5, v11, (CUBEMAPFACE)0);
    ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityCoyote((EMeshEntity *)(m_18));
}

// EMeshFrag::RenderInlineStencilReceiver()
void EMeshFrag::RenderInlineStencilReceiver()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v26 = m_18;
    if (K(1)) {
        *(int *)(v26 + 8) = *(int *)(v26 + 8) | 8;
    } else {
        *(int *)(v26 + 8) = ~K(8) & *(int *)(v26 + 8);
    }
    if ((m_70 & 4)) {
        ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityZBufferOnly((EMeshEntity *)(m_18));
    }
    v28 = *(int *)(g_78bc20 + 0x8ffc);
    v5 = v28;
    while (v5 != 0) {
        v39 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v39 + 8);
        ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityStencilOnly(v21, 0, 0);
    }
    v11 = *(int *)(g_78bc20 + 0x228);
    *(int *)(g_78bc20 + 0x228) = 6;
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446e00(m_18);
    *(int *)(g_78bc20 + 0x228) = v11;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&g_7952c4_c, 0, 0, 1, 1.0f);
}

// EMeshFrag::RenderInlineSolidColor()
void EMeshFrag::RenderInlineSolidColor()
{
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    int v45;
    S12 v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v83 = m_18;
    if (K(1)) {
        *(int *)(v83 + 8) = *(int *)(v83 + 8) | 8;
    } else {
        *(int *)(v83 + 8) = ~K(8) & *(int *)(v83 + 8);
    }
    v45 = *(int *)(g_78bc20 + 0x228);
    *(int *)(g_78bc20 + 0x228) = 8;
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446e00(m_18);
    *(int *)(g_78bc20 + 0x228) = v45;
    ((Unk *)m_18)->Func_00444e00((int)&v39);
    v28 = ((EMeshEntity *)m_18)->GetSolidColorIntensity() * v28;
    if (v28 == 0.0f) {
        return;
    }
    ((EMeshFragManager *)*(int *)(g_78bc20 + 0x1b0))->DrawMeshEntityStencilOnly(m_18, 0, 0);
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837c4 = 1;
    g_7837c8_b = 0;
    g_7837c9_b = 0;
    g_7837b4 = 4;
    g_7837b8_b = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&g_7837ac_c);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetViewportDimensions(*(unsigned int *)&v26, *(unsigned int *)&v5);
    v92 = (float)(unsigned int)v26;
    v91 = (float)(unsigned int)v5;
    v70 = v92;
    v59 = v91;
    v94 = (float)(unsigned int)v26;
    v93 = (float)(unsigned int)v5;
    v21 = v94;
    v11 = v93;
    ((GameApp *)g_78bc20)->SetShaderColorBlit(*(const EVec2 *)&v70, *(const EVec2 *)&g_7952b0_c, *(const EVec2 *)&v21, *(const EVec4 *)&v39);
    ((GameApp *)g_78bc20)->RenderUnitScreenTri();
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&g_7952c4_c, 0, 0, 1, 1.0f);
}

// EMeshFrag::debugDrawSoftwareVerts()
void EMeshFrag::debugDrawSoftwareVerts()
{
    int v113;
    S12 v94;
    float v93;
    S32 v92;
    S12 v91;
    int v83;
    S24 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EMeshFrag *)&v70)->GetTexCoordTransVel();
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    v26 = 1.0f;
    v59 = ((EMesh *)m_14)->GetInclusiveTrans();
    v83 = 0;
    for (; v83 < *(unsigned short *)(m_10 + 32); v83 = v83 + 50) {
        if (!SoftwareBindSingleVert(v83, (VERTEX_NOTEX_NORM *)&v70, 0)) {
            continue;
        }
        *(S12 *)&v21 = *(S12 *)((Unk *)v59)->Func_004136d0((int)&v91, (int)&v70);  // EMat4::TransformPoint
        v113 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v94 = *(S12 *)&v21;
        v93 = 2.0f;
        ((Unk *)v113)->Func_00418cb0((int)&v94, (int)&v45);
    }
}

// EMeshFrag::GetTexCoordTransVel()
int EMeshFrag::GetTexCoordTransVel()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

int Class_00447ea0::Func_0044edf0(int a0)
{
    int v26;
    S8 v21;
    float v11;
    float v5;

    *(S8 *)&v11 = *(S8 *)(m_10 + 72);
    if (m_18 != 0) {
        v26 = ((Unk *)m_18)->Func_00445230((int)&v21);
        v11 = v11 + *(float *)v26;
        v5 = v5 + *(float *)(v26 + 4);
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_00447ea0::Func_0044ee60(int a0)
{
    float v70;
    float v59;
    float v45;
    float v39;
    S8 v28;
    S8 v26;
    float v21;
    float v11;
    float v5;

    Func_0044edf0((int)&v21);
    v5 = ((*(double *)&v26) = *(double *)(g_78bc20 + 0x150), (*(double *)&v26));
    if (m_18 != 0 && Bool((int)((*(int *)(m_18 + 4) & 0x1000) != 0))) {
        v5 = ((*(double *)&v28) = *(double *)(g_78bc20 + 0x158), (*(double *)&v28));
    }
    v39 = v5 * v11;
    v45 = RetF((float)(fmod(v39, 1.0f)));
    v59 = v5 * v21;
    v70 = (float)(RetF(fmod(v59, 1.0f)));
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v45;
    return a0;
}

// EMeshFrag::HasActiveAnims()
bool EMeshFrag::HasActiveAnims()
{
    return (*(int *)(m_10 + 164) & 8) && Bool((int)((*(int *)(m_18 + 8) & 32) != 0));
}

// EMeshFrag::HasActiveBlendAnims()
bool EMeshFrag::HasActiveBlendAnims()
{
    return (*(int *)(m_10 + 164) & 1) && Bool((int)((*(int *)(m_18 + 8) & 32) != 0));
}

// EMeshFrag::GetGeomShader(bool)
int EMeshFrag::GetGeomShader(bool a0)
{
    int v5;

    v5 = *(int *)(m_10 + 108);
    if (v5 != 0 && !HasActiveAnims() && (v5 != 4 || !HasActiveBlendAnims())) {
        v5 = 0;
    }
    if (a0) {
        v5 = v5 + 1;
    }
    return v5;
}

void Class_0044f020::Func_0044f020()
{
}

// EMeshFrag::renderAddLightingPasses()
void EMeshFrag::renderAddLightingPasses()
{
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    float v167;
    float v163;
    float v127;
    S12 v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    S8 v185;
    int v181;
    S24 v137;
    S12 v133;
    int v31;
    float v25;
    float v12;
    float v7;
    S12 v236;
    S12 v232;
    S12 v227;
    S24 v223;
    int v198;
    S12 v194;
    int v190;
    int v148;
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
    float v157;
    float v153;
    float v117;
    int v113;
    S24 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    bool v11;
    bool v5;

    v31 = *(int *)(g_78bc20 + 0x1cc);
    v28 = *(int *)v31;
    v11 = (*(int *)(m_10 + 168) & 0x20000) && m_3c > g_7046d8_f && *(unsigned char *)(g_78bc20 + 77) && *(int *)(g_78bc20 + 0x228) != 5;
    v5 = (*(int *)(m_10 + 168) & 0x40000) && (m_3c > g_7046f4_f || *(float *)(*(int *)(m_10 + 152) + 12) > g_7046f8_f) && *(unsigned char *)(g_78bc20 + 79);
    if (((Bits8<6, 1> *)&g_783a2d_b)->v && g_783794 != 0 && g_783984 == 1 && *(unsigned char *)(g_78bc20 + 162)) {
        if (!((Bits8<3, 1> *)&g_783a2d_b)->v) {
            v39 = 0;
            if ((m_70 & 0x1000)) {
                v83 = *(float *)(*(int *)(m_10 + 144) + 32) * GetShaderLODFactor(0.6f, 0.5f);
                if (v83 == 0.0f) {
                    g_783794 = *(int *)(m_10 + 56);
                    g_7837a4 = *(int *)(m_10 + 64);
                } else {
                    if (v83 < 1.0f) {
                        v39 = 1;
                    }
                }
            }
            if ((*(int *)(m_10 + 168) & 0x100000)) {
                addPreModulationPass(13);
                g_783984 = 0;
                ((Bits8<1, 1> *)&g_783a2e_b)->v = 1;
            } else {
                if (v39) {
                    addPreModulationPass(14);
                    g_783984 = 0;
                    ((Bits8<1, 1> *)&g_783a2e_b)->v = 1;
                } else {
                    if (g_7837a8 == 3 && g_7837a0 != 0) {
                        addPreModulationPass(12);
                        g_783984 = 0;
                        ((Bits8<1, 1> *)&g_783a2e_b)->v = 1;
                    }
                }
            }
        }
        if (!((Bits8<1, 1> *)&g_783a2e_b)->v) {
            g_783984 = 3;
        }
        ((Bits8<0, 1> *)&g_783a2e_b)->v = 1;
    }
    ((Unk *)((Unk *)&g_78377c_c)->Func_00401dc0((int)&v133, (int)&g_783770_c))->Func_00401e80((int)&v194, 0.5f);
    *(S12 *)&v189 = *(S12 *)&v194;
    v181 = g_78bc20;
    *(S12 *)(v181 + 0x304) = *(S12 *)&v189;
    if (m_18 != 0) {
        v216 = getLightRigTarget();
        v212 = g_78bc20;
        *(int *)(v212 + 0x300) = v216;
    } else {
        v52 = g_78bc20;
        *(int *)(v52 + 0x300) = 0;
    }
    if (g_783984 == 1) {
        g_78382c = getStaticLightBlock();
        if (*(int *)(g_78382c + 96) == -1 || !*(unsigned char *)(g_78bc20 + 163) || *(unsigned char *)(g_78bc20 + 146)) {
            v198 = m_18 != 0 ? ((V29_ii *)m_18)->Call((int)&v223) : (int)&g_783770_c;
            *(S24 *)&v94 = *(S24 *)v198;
            v113 = m_70 & 0x2000 ? 1 : 3;
            v88 = *(int *)(g_78bc20 + 0x300);
            ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->GetStrongestLights(*(const EBox3 *)&v94, 8, v113, (ELightBlock *)g_78382c, (EMeshEntity *)v88, (EMeshEntity *)(m_18));
            ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->SortLightsByType((ELightBlock *)g_78382c);
            if (m_18 != 0) {
                v117 = 0.0f;
                v153 = 0.0f;
                v157 = 0.0f;
                if (g_78c7f4_b) {
                    v157 = 1.0f;
                    v153 = 1.0f;
                    v117 = 1.0f;
                } else {
                    *(S12 *)&v227 = *(S12 *)(g_78382c + 100);
                    *(S12 *)&v157 = *(S12 *)((Unk *)&v227)->Func_00401e80((int)&v232, 0.75f);
                }
                if (v157 > K(1.0f)) {
                    v127 = 1.0f;
                    goto L_44f5e5;
                }
                if (v157 < g_7046d0_f) {
                    v127 = 0.5f;
                    goto L_44f5e5;
                }
                v127 = v157;
                L_44f5e5:;
                v157 = v127;
                if (v153 > K(1.0f)) {
                    v163 = 1.0f;
                    goto L_44f633;
                }
                if (v153 < g_7046d0_f) {
                    v163 = 0.5f;
                    goto L_44f633;
                }
                v163 = v153;
                L_44f633:;
                v153 = v163;
                if (v117 > K(1.0f)) {
                    v167 = 1.0f;
                    goto L_44f681;
                }
                if (v117 < g_7046d0_f) {
                    v167 = 0.5f;
                    goto L_44f681;
                }
                v167 = v117;
                L_44f681:;
                v117 = v167;
                ((EMeshEntity *)m_18)->SetCombinedIrradiance(*(const EVec3 *)&v157);
            }
        }
        *(S12 *)&v93 = g_7952b8_v3;
        if (*(unsigned char *)(g_78bc20 + 75)) {
            if (m_18 != 0) {
                *(S12 *)&v93 = *(S12 *)((Unk *)m_18)->Func_00444b10((int)&v236);
            }
            if ((unsigned char)(v93 == *(float *)&g_7952b8_v3 && v92 == g_7952bc_f && v91 == g_7952c0_f ? 1 : 0) && *(int *)(m_10 + 164) & 8 && (v172 = *(int *)(g_78bc20 + 0x300), v172) == 0) {
                v25 = 0.12f;
                v12 = 0.12f;
                v7 = 0.12f;
                *(S12 *)&v93 = *(S12 *)&v25;
            }
        }
        *(S12 *)(v28 + 16) = *(S12 *)&v93;
    }
    if (((Bits8<7, 1> *)&g_783a2d_b)->v && m_3c > g_7046ec_f) {
        if ((*(int *)(m_10 + 168) & 0x800000) && g_78382c != 0 && !((Bits8<0, 1> *)&g_783a2e_b)->v && !((Bits8<3, 1> *)&g_783a2d_b)->v) {
            v19 = 0;
            for (; v19 < *(int *)(g_78382c + 96) && g_78392c < 3; v19 = v19 + 1) {
                v176 = g_78382c;
                g_783834_a[g_783894] = ((int *)v176)[v19];
                g_783864_f_a[g_783894] = ((float *)(v176 + 48))[v19];
                g_783894 = g_783894 + 1;
                g_78392c = g_78392c + 1;
                addPreModulationPass(9);
            }
        }
        v8 = 0;
        if ((m_70 & 0x4000) && !((Bits8<3, 1> *)&g_783a2d_b)->v) {
            v201 = *(int *)(*(int *)(g_78bc20 + 0x1b8) + 64);
            v24 = v201;
            while (v24 != 0 && v8 < 2) {
                v209 = *(int *)(g_78bc20 + 0x1b8) + 48;
                v205 = v24;
                v24 = *(int *)v24;
                v34 = *(int *)(v205 + 8);
                if (!((ELight *)v34)->IsVisible() || *(int *)(*(int *)(v34 + 120) + 20) != 0) {
                    continue;
                }
                if (DFMath::TestIntersection_00696690(*(const EBox3 *)&g_783770_c, *(const EFrustum *)(((Unk *)v34)->Func_0042b500()))) {
                    g_783834_a[g_783894] = v34;
                    g_783864_f_a[g_783894] = 1.0f;
                    g_783894 = g_783894 + 1;
                    if (g_783a24 == 1 && g_783984 != 0) {
                        Func_00452730();  // EMeshFrag::separateGlobalLighting()
                        ((Bits8<1, 1> *)&g_783a2e_b)->v = 1;
                    }
                    addPreModulationPass(21);
                    v8 = v8 + 1;
                }
            }
        }
        if ((m_70 & 0x2000)) {
            g_783830 = getDynamicLightBlock();
            v38 = 0;
            v43 = 0;
            for (; v43 < *(int *)(g_783830 + 96) && v38 < 2; v43 = v43 + 1) {
                v80 = ((int *)g_783830)[v43];
                if (((Bits8<2, 1> *)&g_783a2d_b)->v) {
                    continue;
                }
                g_783834_a[g_783894] = v80;
                g_783864_f_a[g_783894] = 1.0f;
                g_783894 = g_783894 + 1;
                v38 = v38 + 1;
                if (!((Bits8<3, 1> *)&g_783a2d_b)->v && !(*(int *)(m_10 + 164) & 64)) {
                    v85 = g_783980_a[g_783a24];
                    addPreModulationPass(20);
                    ((Bits8<1, 1> *)&g_783a2e_b)->v = 1;
                } else {
                    addPostModulationPass(20);
                }
            }
        }
    }
    if ((*(int *)(m_10 + 168) & 0x80000) && g_783a24 == 1 && *(unsigned char *)(g_78bc20 + 74) && !(m_70 & 32)) {
        g_783934 = 6;
        g_783984 = 0;
    }
    if (((Bits8<6, 1> *)&g_783a2c_b)->v && *(unsigned char *)(g_78bc20 + 76) && !*(unsigned char *)(g_78bc20 + 115)) {
        addPostModulationPass(5);
    }
    if (v5) {
        if (g_78379c != 0) {
            addPostModulationPass(25);
        }
        addPostModulationPass(19);
    }
    if (v11 && g_783984 == 1) {
        g_783830 = getDynamicLightBlock();
        if (g_78382c != 0) {
            v96 = 0;
            for (; v96 < *(int *)(g_78382c + 96); v96 = v96 + 1) {
                v102 = ((int *)g_78382c)[v96];
                if (!(*(int *)(v102 + 12) & 0x100) && *(int *)(v102 + 8) != 4 && g_783910 < 5) {
                    v46 = g_78382c;
                    g_7838b0_a[g_783910] = ((int *)v46)[v96];
                    g_7838e0_f_a[g_783910] = ((float *)(v46 + 48))[v96];
                    g_783910 = g_783910 + 1;
                }
            }
        }
        if (g_783830 != 0) {
            v106 = 0;
            for (; v106 < *(int *)(g_783830 + 96); v106 = v106 + 1) {
                if (g_783910 < 5) {
                    v48 = g_783830;
                    g_7838b0_a[g_783910] = ((int *)v48)[v106];
                    g_7838e0_f_a[g_783910] = ((float *)(v48 + 48))[v106];
                    g_783910 = g_783910 + 1;
                }
            }
        }
    }
    if (v11) {
        if (g_783794 != 0) {
            addPostModulationPass(18);
        } else {
            if ((*(int *)(m_10 + 168) & 64)) {
                addPostModulationPass(17);
            } else {
                if (g_783910 != 0) {
                    if ((*(int *)(m_10 + 168) & 0x800000) && ((Bits8<7, 1> *)&g_783a2d_b)->v) {
                        v140 = 0;
                        for (; v140 < g_783910 && v140 < 2; v140 = v140 + 1) {
                            addPostModulationPass(16);
                            g_783930 = g_783930 + 1;
                        }
                    }
                    if (g_783910 > g_783930) {
                        addPostModulationPass(15);
                    }
                }
            }
        }
    }
    if ((m_70 & 0x4000) && ((Bits8<7, 1> *)&g_783a2d_b)->v && m_3c > g_7046ec_f) {
        v144 = 0;
        v54 = *(int *)(*(int *)(g_78bc20 + 0x1b8) + 64);
        v148 = v54;
        while (v148 != 0 && v144 < 2) {
            v58 = *(int *)(g_78bc20 + 0x1b8) + 48;
            v56 = v148;
            v148 = *(int *)v148;
            v190 = *(int *)(v56 + 8);
            if (!((ELight *)v190)->IsVisible() || *(int *)(*(int *)(v190 + 120) + 20) == 0) {
                continue;
            }
            if (DFMath::TestIntersection_00696690(*(const EBox3 *)&g_783770_c, *(const EFrustum *)(((Unk *)v190)->Func_0042b500()))) {
                g_783834_a[g_783894] = v190;
                g_783864_f_a[g_783894] = 1.0f;
                g_783894 = g_783894 + 1;
                addPostModulationPass(21);
                v144 = v144 + 1;
            }
        }
    }
}

// EMeshFrag::renderAddShadowPasses()
void EMeshFrag::renderAddShadowPasses()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v28 = *(int *)(g_78bc20 + 0x8fb4);
    v5 = v28;
    while (v5 != 0) {
        v39 = v5;
        v5 = *(int *)v5;
        v26 = *(int *)(v39 + 8);
        v21 = ((EMeshEntity *)v26)->GetShadowCamera();
        if (v11 >= 12) {
            return;
        }
        if (v21 != 0) {
            v45 = *(int *)(v21 + 0x47c);
            if (v45 != m_18) {
                if (((ECamera *)v21)->BoxVisible(g_783770_x, m_40, 0) && ((EMeshEntity *)v26)->GetShadowTexture()) {
                    g_7839d4_a[g_783a24] = v26;
                    addPostModulationPass(22);
                    v11 = v11 + 1;
                }
            }
        }
    }
}

void Class_004524d0::Func_004524d0()
{
}

// EMeshFrag::renderLowLevel(unsigned int*, int, RENDERPASS, unsigned int, int)
int EMeshFrag::renderLowLevel(unsigned int *a0, int a1, RENDERPASS a2, int a3, int a4)
{
    int v11;
    unsigned char v5;

    v5 = a3 == 0 ? (int)((*(int *)(m_10 + 168) & 0x1000000) != 0) : 0;
    if (a3 == 0) {
        a3 = *(int *)(m_10 + 28);
    }
    if (a4 == 0) {
        a4 = v5 ? *(unsigned short *)(m_10 + 34) + 2 : *(unsigned short *)(m_10 + 34) * 3;
    }
    v11 = (int)(v5 != 0) + 3;
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DrawIndexedVertexBuffers((VBDRAWMODE)v11, a1, a0, a3, a4, 0);
}

// EMeshFrag::testValidMonitorFragment()
bool EMeshFrag::testValidMonitorFragment()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c94);
    v5 = v11 != 0 ? (v21 = *(int *)(g_78bc20 + 0x8c94), *(int *)(v21 + 4)) : 0;
    if ((v5 & 2) && !(*(int *)(m_10 + 164) & 8)) {
        return false;
    }
    return true;
}

// EMeshFrag::addPreModulationPass(RENDERPASS)
void EMeshFrag::addPreModulationPass(RENDERPASS a0)
{
    int v11;
    int v5;

    v11 = g_783930_a[g_783a24];
    v5 = g_783980_a[g_783a24];
    g_783930_a[g_783a24] = (int)a0;
    g_783980_a[g_783a24] = v5;
    g_783934_a[g_783a24] = v11;
    g_783984_a[g_783a24] = 0;
    g_783a24 = g_783a24 + 1;
    if ((unsigned char)((int)a0 >= 9 && (int)a0 <= 21 ? 1 : 0)) {
        g_783a28 = g_783a28 + 1;
    }
}

// EMeshFrag::addPostModulationPass(RENDERPASS)
void EMeshFrag::addPostModulationPass(RENDERPASS a0)
{
    g_783934_a[g_783a24] = (int)a0;
    g_783984_a[g_783a24] = 0;
    g_783a24 = g_783a24 + 1;
    if ((unsigned char)((int)a0 >= 9 && (int)a0 <= 21 ? 1 : 0)) {
        g_783a28 = g_783a28 + 1;
    }
}

// EMeshFrag::separateGlobalLighting()
void EMeshFrag::separateGlobalLighting()
{
    int v5;

    v5 = g_783934;
    g_783934 = g_783984 == 1 ? 10 : (int)(g_783984 != 2) + 11;
    g_783984 = 0;
    g_783938 = v5;
    g_783988 = 0;
    g_783a24 = g_783a24 + 1;
}

// EMeshFrag::getStaticLightBlock()
int EMeshFrag::getStaticLightBlock()
{
    int v11;
    int v5;

    if (m_18 != 0) {
        if (!((EMeshEntity *)m_18)->GetStaticLightBlock()) {
            v5 = (int)_aligned_malloc(124, 16);
            ((EMeshEntity *)m_18)->SetStaticLightBlock((ELightBlock *)(v5 != 0 ? (*(int *)(v5 + 96) = 0, *(S12 *)(v5 + 100) = g_7952b8_v3, *(S12 *)(v5 + 112) = g_7952b8_v3, v5) : 0));
            *(int *)(((EMeshEntity *)m_18)->GetStaticLightBlock() + 96) = -1;
        }
        return ((EMeshEntity *)m_18)->GetStaticLightBlock();
    } else {
        if (m_44 == 0) {
            v11 = (int)_aligned_malloc(124, 16);
            m_44 = v11 != 0 ? (*(int *)(v11 + 96) = 0, *(S12 *)(v11 + 100) = g_7952b8_v3, *(S12 *)(v11 + 112) = g_7952b8_v3, v11) : 0;
            *(int *)(m_44 + 96) = -1;
        }
        return m_44;
    }
}

// EMeshFrag::getDynamicLightBlock()
int EMeshFrag::getDynamicLightBlock()
{
    int v11;
    int v5;

    if (m_18 != 0) {
        if (!((EMeshEntity *)m_18)->GetDynamicLightBlock()) {
            v5 = (int)_aligned_malloc(124, 16);
            ((EMeshEntity *)m_18)->SetDynamicLightBlock((ELightBlock *)(v5 != 0 ? (*(int *)(v5 + 96) = 0, *(S12 *)(v5 + 100) = g_7952b8_v3, *(S12 *)(v5 + 112) = g_7952b8_v3, v5) : 0));
            *(int *)(((EMeshEntity *)m_18)->GetDynamicLightBlock() + 96) = -1;
        }
        return ((EMeshEntity *)m_18)->GetDynamicLightBlock();
    } else {
        if (m_48 == 0) {
            v11 = (int)_aligned_malloc(124, 16);
            m_48 = v11 != 0 ? (*(int *)(v11 + 96) = 0, *(S12 *)(v11 + 100) = g_7952b8_v3, *(S12 *)(v11 + 112) = g_7952b8_v3, v11) : 0;
            *(int *)(m_48 + 96) = -1;
        }
        return m_48;
    }
}

// EMeshFrag::createBonePalette()
void EMeshFrag::createBonePalette()
{
    ((Unk *)m_64)->Func_00453f80(m_14, *(int *)(m_10 + 156));
}

// EMeshFrag::getLightRigTarget()
int EMeshFrag::getLightRigTarget()
{
    int v5;

    if (m_18 == 0) {
        return 0;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x200000) != 0))) {
        return m_18;
    }
    v5 = *(int *)(m_18 + 52);
    if (v5 == *(int *)(g_78bc20 + 0x81b0)) {
        return m_18;
    }
    return 0;
}

// EMeshFrag::runVisibilityTest(int)
unsigned char EMeshFrag::runVisibilityTest(int a0)
{
    int v117;
    A64 v113;
    A64 v94;
    int v93;
    A64 v92;
    A64 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S12 v11;
    S12 v5;

    (*(float *)&v5) = 0.0f;
    *(float *)((int)&v5 + 4) = 7e+01f;
    *(float *)((int)&v5 + 8) = 0.0f;
    (*(float *)&v11) = 25.0f;
    *(float *)((int)&v11 + 4) = 6e+01f;
    *(float *)((int)&v11 + 8) = 25.0f;
    v21 = m_c & 0xffff;
    v26 = v21 + a0 + 32;
    v28 = *(int *)(g_78bc20 + 0x818c);
    v39 = *(int *)(v28 + 168);
    v45 = ((EMesh *)v39)->GetInclusiveTrans();
    memcpy((void *)&g_7836f0_c, (void *)v45, 64);
    *(S12 *)&v59 = *(S12 *)&v11;
    if (m_18 != 0 && ((EMeshEntity *)m_18)->GetCameraAlphaRadius() != 0.0f) {
        (*(float *)&v70) = 1.0f;
        *(float *)((int)&v70 + 4) = 1.0f;
        *(float *)((int)&v70 + 8) = 1.0f;
        ((Unk *)&v59)->Func_004130b0(((Unk *)&v70)->Func_00401e80((int)&v83, ((EMeshEntity *)m_18)->GetCameraAlphaRadius()));
    }
    v93 = ((Unk *)&g_7836f0_c)->Func_00433e50((int)&v92, Func_00691e00((int)&v91, (int)&v5));
    memcpy((void *)&g_7836f0_c, (void *)v93, 64);
    v117 = ((Unk *)&g_7836f0_c)->Func_00433e50((int)&v113, Func_00691f40((int)&v94, (int)&v59));
    memcpy((void *)&g_7836f0_c, (void *)v117, 64);
    return ((GameApp *)g_78bc20)->RenderVisibilityTestBox((int)&g_7836f0_c, v26, 1);
}

// EMeshFrag::requestRenderMeshVectors()
void EMeshFrag::requestRenderMeshVectors()
{
    S12 v25;
    S12 v12;
    S16 v7;
    S12 v236;
    S12 v232;
    S16 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S16 v190;
    S12 v148;
    S12 v144;
    S16 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S16 v80;
    S12 v43;
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
    S24 v157;
    int v153;
    S12 v117;
    int v113;
    S12 v94;
    S12 v93;
    S16 v92;
    float v91;
    A64 v83;
    S24 v70;
    A64 v59;
    A64 v45;
    bool v39;
    bool v28;
    unsigned char v26;
    float v21;
    float v11;
    float v5;

    v5 = 2.5e+03f;
    v11 = 3.5e+03f;
    v21 = 1e+01f;
    v26 = *(unsigned char *)(g_78bc20 + 69);
    v28 = *(unsigned char *)(g_78bc20 + 70) && *(int *)(m_10 + 24) != 0;
    v39 = *(unsigned char *)(g_78bc20 + 71) && *(int *)(m_10 + 24) != 0;
    if (!v26 && !v28 && !v39) {
        return;
    }
    memcpy((void *)&v45, (void *)((EMesh *)m_14)->GetInclusiveTrans(), 64);
    ((Unk *)((EMesh *)m_14)->GetInvInclusiveTrans())->Func_0042e2a0((int)&v59);
    ((EMeshFrag *)&v70)->GetTexCoordTransVel();
    ((Unk *)((int)&v83 + 36))->Func_00448810();
    (*(int *)((int)&v83 + 32)) = 0;
    for (; (*(int *)((int)&v83 + 32)) < *(unsigned short *)(m_10 + 32); (*(int *)((int)&v83 + 32)) = (*(int *)((int)&v83 + 32)) + 1) {
        if (!v28 && !v39) {
            (*(int *)((int)&v83 + 28)) = 0;
        } else {
            (*(int *)((int)&v83 + 28)) = (int)((int)&v83 + 36);
        }
        if (!SoftwareBindSingleVert((*(int *)((int)&v83 + 32)), (VERTEX_NOTEX_NORM *)&v70, (VERTEX_STREAM_BASIS *)((*(int *)((int)&v83 + 28))))) {
            continue;
        }
        ((Unk *)&v45)->Func_004136d0((int)((int)&v83 + 16), (int)&v70);  // EMat4::TransformPoint
        (*(int *)((int)&v83 + 12)) = ((GameApp *)g_78bc20)->GetRenderCamera();
        *(S12 *)&v83 = *(S12 *)((*(int *)((int)&v83 + 12)) + 8);
        v91 = Func_00401850((int)((int)&v83 + 16), (int)&v83);
        *(float *)((int)&v92 + 12) = v11 * v11;
        if (*(float *)((int)&v92 + 12) < v91) {
            continue;
        }
        (*(float *)&v92) = v21;
        *(float *)((int)&v92 + 4) = v21;
        *(float *)((int)&v92 + 8) = v21;
        (*(float *)&v93) = v21;
        *(float *)((int)&v93 + 4) = v21;
        *(float *)((int)&v93 + 8) = v21;
        v113 = ((Unk *)((int)&v83 + 16))->Func_00401dc0((int)&v94, (int)&v92);
        v153 = ((Unk *)((int)&v83 + 16))->Func_00401e20((int)&v117, (int)&v93);
        *(float *)((int)&v157 + 8) = 0.0f;
        *(float *)((int)&v157 + 4) = 0.0f;
        (*(float *)&v157) = 0.0f;
        v8 = (int)((int)&v157 + 12);
        *(float *)(v8 + 8) = 0.0f;
        *(float *)(v8 + 4) = 0.0f;
        *(float *)v8 = 0.0f;
        *(S12 *)&v157 = *(S12 *)v153;
        *(S12 *)(K((int)&v157) + 12) = *(S12 *)v113;
        if (!((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004cdb70(*(S24 *)&v157, 0)) {
            continue;
        }
        v19 = 1.0f;
        v24 = v5 * v5;
        if (v24 < v91) {
            v34 = v91;
            __asm { fld v34
            fsqrt
            fstp v34 }
            v38 = v34;
            v19 = (v11 - v38) / (v11 - v5);
            if (v19 > K(1.0f)) {
                v19 = 1.0f;
                goto L_453930;
            }
            if (v19 < K(0.0f)) {
                v19 = 0.0f;
                goto L_453930;
            }
            v19 = v19;
        }
        L_453930:;
        if (v26) {
            ((Unk *)&v59)->Func_004137f0((int)&v43, (int)((int)&v70 + 12));
            (*(float *)&v80) = 0.25f;
            *(float *)((int)&v80 + 4) = 0.25f;
            *(float *)((int)&v80 + 8) = 1.0f;
            *(float *)((int)&v80 + 12) = v19;
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)((int)&v83 + 16), ((Unk *)((int)&v83 + 16))->Func_00401dc0((int)&v96, ((Unk *)&v43)->Func_00401e80((int)&v85, v21)), (int)&v80, 0);
        }
        if (v28) {
            ((Unk *)&v59)->Func_004137f0((int)&v102, (int)((int)&v83 + 36));
            ((Unk *)&v59)->Func_004137f0((int)&v106, (int)((int)&v83 + 48));
            (*(float *)&v140) = 1.0f;
            *(float *)((int)&v140 + 4) = 0.25f;
            *(float *)((int)&v140 + 8) = 0.25f;
            *(float *)((int)&v140 + 12) = v19;
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)((int)&v83 + 16), ((Unk *)((int)&v83 + 16))->Func_00401dc0((int)&v148, ((Unk *)&v102)->Func_00401e80((int)&v144, v21)), (int)&v140, 0);
            (*(float *)&v190) = 0.25f;
            *(float *)((int)&v190 + 4) = 1.0f;
            *(float *)((int)&v190 + 8) = 0.25f;
            *(float *)((int)&v190 + 12) = v19;
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)((int)&v83 + 16), ((Unk *)((int)&v83 + 16))->Func_00401dc0((int)&v198, ((Unk *)&v106)->Func_00401e80((int)&v194, v21)), (int)&v190, 0);
        }
        if (v39) {
            ((Unk *)&v59)->Func_004137f0((int)&v223, (int)((int)&v83 + 60));
            if (((Unk *)&v223)->Func_00413530() < g_7046fc_f) {
                ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)((int)&v83 + 16), ((Unk *)((int)&v83 + 16))->Func_00401dc0((int)&v236, ((Unk *)&g_7952e0_c)->Func_00401e80((int)&v232, v21)), ((Unk *)&v227)->Func_00445a90(1.0f, 0.25f, 0.25f, v19), 0);
            } else {
                ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)((int)&v83 + 16), ((Unk *)((int)&v83 + 16))->Func_00401dc0((int)&v25, ((Unk *)&v223)->Func_00401e80((int)&v12, v21)), ((Unk *)&v7)->Func_00445a90(1.0f, 1.0f, 0.25f, v19), 0);
            }
        }
    }
}

// EMeshFrag::renderInlineEntityEffect()
bool EMeshFrag::renderInlineEntityEffect()
{
    if (Bool((int)((m_70 & 16) != 0)) && *(int *)(g_78bc20 + 0x228) == 0 && *(int *)(g_78bc20 + 0x22c) == -1) {
        if (((EMeshEntity *)m_18)->GetCurInvisibilityForRendering() != 0.0f) {
            Func_0044e090();  // EMeshFrag::RenderInlineInvisEffect()
        } else {
            Func_0044db10();  // EMeshFrag::RenderInlineTranslucence()
        }
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x10000000) != 0))) {
        Func_0044e1a0();  // EMeshFrag::RenderInlineCoyoteProjection()
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x40000000) != 0)) && *(int *)(g_78bc20 + 0x228) != 6 && !Bool((int)(*(int *)(g_78bc20 + 0x8fec) == 0))) {
        Func_0044e340();  // EMeshFrag::RenderInlineStencilReceiver()
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x20000000) != 0))) {
        return true;
    }
    if (((EMeshEntity *)m_18)->GetSolidColorIntensity() != 0.0f && *(int *)(g_78bc20 + 0x228) == 0 && *(int *)(g_78bc20 + 0x22c) == -1) {
        Func_0044e480();  // EMeshFrag::RenderInlineSolidColor()
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x400) != 0)) && *(int *)(g_78bc20 + 0x228) != 4) {
        return true;
    }
    return false;
}

int Class_00453e00::Func_00453e00(int a0)
{
    *(S16 *)a0 = g_791508_v4;
    return a0;
}

int Class_00453e40::Func_00453e40(int a0)
{
    *(S16 *)a0 = g_791508_v4;
    return a0;
}

int Class_00453e80::Func_00453e80(int a0)
{
    *(S16 *)a0 = g_791508_v4;
    return a0;
}

int Class_00453ec0::Func_00453ec0()
{
    int v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_0 = g_7952b8_v3;
    *(S12 *)((int)this + 12) = g_7952b8_v3;
    m_18 = 0;
    m_1c = 0;
    return (int)this;
}

int Class_00453f60::Func_00453f60()
{
    return Func_00406bd0(m_18);
}

void Class_00453f80::Func_00453f80(int a0, int a1)
{
    int v5;

    m_1c = *(unsigned short *)(a1 + 12);
    m_18 = Func_00406bb0(m_1c << 2);
    v5 = 0;
    for (; (unsigned int)v5 < m_1c; v5 = v5 + 1) {
        ((int *)m_18)[v5] = ((EMesh *)a0)->GetJointFromID(((unsigned short *)*(int *)a1)[v5]);
    }
}

// EMeshFrag::getDebugColor()
bool EMeshFrag::getDebugColor(int a0, int a1)
{
    int v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v26 = a0;
    v5 = a1;
    v21 = (int)((*(int *)(v26 + 112) & 8) != 0);
    v11 = (int)((*(int *)(v5 + 112) & 8) != 0);
    if (v21 != v11) {
        return (int)(v21 > v11);
    } else {
        if (!v21) {
            return *(float *)(v26 + 56) > *(float *)(v5 + 56);
        } else {
            return *(float *)(v26 + 56) < *(float *)(v5 + 56);
        }
    }
}

int Class_004540c0::Func_004540c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 116, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(m_18 + v5 * 116 + 12) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

// EMeshFrag::getDebugTextureColor()
void EMeshFrag::getDebugTextureColor()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 116 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 116) {
            if (Bool((int)(*(int *)(v11 + 12) != 0))) {
                ((V0_ii *)v11)->Call(0);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

// EMeshFrag::getDebugModeColor()
int EMeshFrag::getDebugModeColor()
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
        v39 = (int)_aligned_malloc(v26 * 116, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 116);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(m_18 + v28 * 116 + 12) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 116 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 116) {
        if (Bool((int)(*(int *)(v11 + 12) != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EMeshFrag *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)(v11 + 12) = K(v83 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)(v11 + 12);
    }
    return 0;
}

void Class_004543f0::Func_004543f0(int a0)
{
    int v5;

    *(int *)(a0 + 12) = 0;
    ((V0_ii *)a0)->Call(0);
    v5 = *(int *)(a0 + 12) & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 116;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)(a0 + 12) != 0)));
    }
    m_10 = m_10 - 1;
}

// EMeshAnimInfo::EMeshAnimInfo()
int EMeshAnimInfo::Construct(int a0)
{
    int v5;

    v5 = Func_00454860(a0);
    return v5;
}

void Class_00454490::Func_004544c0(int a0, int a1, int a2)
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
            v21 = ((EMeshAnimInfo *)this)->Construct(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = ((EMeshAnimInfo *)this)->Construct(((int *)a0)[v28]);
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

// EMeshAnimInfo::CopyJointTable(EMesh const*, EModelAnimInfo const*)
bool EMeshAnimInfo::CopyJointTable(int a0, unsigned char a1)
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
    v21 = v5 * 172 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 172) {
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
    v28 = (int)_aligned_malloc(a0 * 172, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 172);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 172 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

void Class_00454780::Func_00454780(int a0, int a1, float a2)
{
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v5 = a0;
    v21 = a1;
    v26 = (int)this;
    v11 = 1.0f - a2;
    v28 = 0;
    for (; v28 < 16; v28 = v28 + 1) {
        *(float *)v26 = *(float *)v5 * a2 + *(float *)v21 * v11;
        v5 = v5 + 4;
        v21 = v21 + 4;
        v26 = v26 + 4;
    }
}

bool Class_00454600::Func_00454800(unsigned char a0)
{
    return ((EMeshAnimInfo *)this)->CopyJointTable((const EMesh *)(m_1c), (const EModelAnimInfo *)a0);
}

int Class_00454830::Func_00454830(int a0)
{
    int v5;

    v5 = Func_004548b0(a0);
    return v5;
}

int Class_00454490::Func_00454860(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 116 + m_18;
        if (*(int *)(v11 + 12) == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00454830::Func_004548b0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 20 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

// EMeshFrag::Instantiate()
int EMeshFrag::Instantiate()
{
    return 0;
}

// EMeshFrag::GetShaderLODFactor(float, float)
float EMeshFrag::GetShaderLODFactor(float a0, float a1)
{
    return m_3c < a1 ? 0.0f : m_3c > a0 ? 1.0f : 1.0f - Func_00401640((float)(a0 - m_3c), (float)(a0 - a1));
}

int Class_00454990::Func_00454990()
{
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    memcpy(this, (void *)&g_7933e0_c, 64);
    v5 = (int)this + 64;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    ((Unk *)((int)this + 128))->Func_00413970();
    v21 = (int)this + 188;
    ((Unk *)v21)->Func_004021c0();
    v26 = (int)this + 0x144;
    *(int *)(v26 + 96) = 0;
    *(S12 *)(v26 + 100) = g_7952b8_v3;
    *(S12 *)(v26 + 112) = g_7952b8_v3;
    v28 = (int)this + 0x1c0;
    *(int *)(v28 + 96) = 0;
    *(S12 *)(v28 + 100) = g_7952b8_v3;
    *(S12 *)(v28 + 112) = g_7952b8_v3;
    return (int)this;
}
