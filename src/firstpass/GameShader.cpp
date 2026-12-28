// First pass, GameShader.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S68 { int m[17]; };
struct S72 { int m[18]; };
struct S76 { int m[19]; };
struct S104 { int m[26]; };
struct S132 { int m[33]; };
struct S136 { int m[34]; };
struct S144 { int m[36]; };
struct S156 { int m[39]; };
struct S172 { int m[43]; };
struct S208 { int m[52]; };
struct S240 { int m[60]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
struct S5304 { int m[1326]; };
struct S16384 { int m[4096]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_7952c4_v4;
extern char g_70c1dc_c;
extern char g_70c1e8_c;
extern char g_70c1f0_c;
extern char g_70c1f8_c;
extern char g_70c200_c;
extern char g_70c208_c;
extern char g_78bec0_c;
extern char g_78bf00_c;
extern char g_78c198_c;
extern char g_78c7b8_c;
extern char g_791508_c;
extern char g_79155c_c;
extern char g_7933e0_c;
extern char g_7952c4_c;
extern double g_78c7d8_d;
extern float g_70c21c_f;
extern float g_70c220_f;
extern float g_70c224_f;
extern float g_70c228_f;
extern float g_78c7c8_f;
extern float g_78c7cc_f;
extern float g_78c7d0_f;
extern float g_7952b8_f;
extern float g_7952bc_f;
extern float g_7952c0_f;
extern int g_781d90;
extern int g_78bc20;
extern int g_78c140;
extern int g_78c798;
extern int g_78c7a4;
extern int g_78c7a8;
extern int g_78c7ac;
extern int g_78c7b0;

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
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V6__ {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual __int64 Call();
};

// member functions of any class
struct Unk {
    int Func_00401e80(int, float);
    int Func_00402100();
    int Func_00413050(int, int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_0042b2a0(int, int, int);
    int Func_0042e2a0(int);
    int Func_004300c0(int, int);
    int Func_00433e50(int, int);
    int Func_00445ad0(int, int, int);
    int Func_00475e50(float);
    int Func_0048b070();
    int Func_0048b0d0();
    int Func_0048b130();
    int Func_0051ca60();
    void Func_0051caa0();
    int Func_0051cad0();
    int Func_0051d3a0();
    float Func_00528ff0(int);
    int Func_00529040(int, float);
    void Func_005291a0();
    int Func_0067af60(const char *, int, int, int, int, int);
    int Func_0067af60(int, int, int, int, int, int);
    int Func_0067b6b0(const char *, int, int, int, int);
    int Func_0067b6b0(int, int, int, int, int);
    int Func_0067d2a0(int, int, int);
    int Func_0067ec20(int);
    int Func_0067ecb0();
    int Func_0067edb0(int);
    int Func_0067edf0(int);
    int Func_006927c0(int);
};

float Func_00401640(float, float);
float Func_005291b0(float, float, float);
int Func_00691d70(int, float, float, float);
int Func_00691eb0(int, float, float, float);
int Func_006ed156(int, const char *, int);
int Func_006ed156(int, int, int);
int sprintf_safe(int, int, const char *, int);

class Class_0051ca60 : public Unk {
public:
    int Func_0051ca60();

    int m_0;
    int m_4;
    __int64 m_8;
};

class Class_0051caa0 : public Unk {
public:
    void Func_0051caa0();

    int m_0;
};

class Class_00528ff0 : public Unk {
public:
    float Func_00528ff0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00529040 : public Unk {
public:
    int Func_00529040(int a0, float a1);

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

class Class_005291a0 : public Unk {
public:
    void Func_005291a0();
};

class ELight : public Unk {
public:
    int GetInclusivePosition(const EVec3 *, EMeshEntity *);
    int UpdateCachedData();
};

class ERenderer : public Unk {
public:
    int BumpEnvMatSet(int, float, float, float, float);
    int GetTextureFlags(unsigned int);
    int GetTextureFormat(unsigned int);
    int SetPixelShaderConstant(int, const EVec4 *, int);
    int SetTextureStages(ETextureStageState *, unsigned int);
    int SetVertexShader(unsigned int);
    int SetVertexShaderConstant(int, const EVec4 *, int);
};

class GameApp : public Unk {
public:
    int LoadShaderSource(const char *str, int a1, int a2, bool a3);
    int LoadVertexShader(const char *str, const VBFORMAT *vbformat);
    int LoadPixelShader(const char *str);
    bool InitVertexShaders();
    bool InitPixelShaders();
    bool ShutdownVertexShaders();
    bool ShutdownPixelShaders();
    void ShutdownRunTimeVertexShaders();
    int LoadGeomShaderSource(VSGEOM a0, unsigned int &a1, int a2);
    int LoadDiffuseShaderSource(VSDIFFUSE a0, unsigned int &a1, int a2);
    int LoadFogShaderSource(VSFOG a0, unsigned int &a1, int a2);
    int LoadTextureShaderSource(VSTEXTURE a0, unsigned int &a1, int a2);
    int SetMaterialVertexConstants(const EVec4 &vec4);
    int SetProjectionVertexConstants();
    void SetFogVertexConstants();
    void SetVertexLightingConstants(ELightBlock *lightBlock, int a1, const EVec4 &vec4, bool a3, bool a4);
    int SetShaderEdgeAlpha(const EVec4 &vec4, unsigned int a1, bool a2);
    int SetShaderInvEdgeAlpha(const EVec4 &vec4, unsigned int a1, bool a2);
    int SetShaderXRay(const EVec4 &vec4, unsigned int a1);
    void SetShaderAttenLight(const EVec4 &vec4, ELight *light, unsigned int a2, unsigned int a3, bool a4, bool a5);
    void SetShaderAttenLightLM(const EVec4 &vec4, ELight *light, unsigned int a2, unsigned int a3, int a4, bool a5);
    void SetShaderAttenLightVL(const EVec4 &vec4, ELight *light, unsigned int a2, unsigned int a3, bool a4, ELightBlock *lightBlock, int a6);
    void SetShaderDiffuseLightPixel(ELight *light, float a1, unsigned int a2);
    void SetShaderDiffuseLightPixelVL(ELight *light, float a1, unsigned int a2, ELightBlock *lightBlock, int a4);
    void SetShaderColor1Tex(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, bool a4, bool a5);
    void SetShaderColor1TexLM(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, bool a4);
    void SetShaderColor1TexVL(const EVec4 &vec4, unsigned int a1, bool a2, ELightBlock *lightBlock, int a4);
    void SetShaderColor2Tex(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, bool a4, bool a5);
    void SetShaderColor2TexLM(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, bool a5);
    void SetShaderColor2TexVL(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, ELightBlock *lightBlock, int a5);
    void SetShaderColor2TexMask(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, unsigned char a4);
    void SetShaderShaderColor3Tex(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, bool a4, bool a5);
    void SetShaderShaderColor3TexLM(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, bool a6);
    void SetShaderShaderColor3TexVL(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, bool a4, ELightBlock *lightBlock, int a6);
    int SetShaderVertexColor();
    int SetShaderVertexLight(ELightBlock *lightBlock, int a1);
    int SetShaderConstantColor(const EVec4 &vec4, unsigned int a1, bool a2);
    int SetShaderDiffuseColor(const EVec4 &vec4);
    int SetShaderLayeredFog(const EVec4 &vec4, unsigned int a1);
    int SetShaderVolumeFog(const ESphere &sphere);
    int SetShaderLightmap(const EVec4 &vec4, unsigned int a1, unsigned int a2, int a3);
    void SetShaderLightmapBump(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, int a4);
    void SetShaderLightmapInterp(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5);
    int SetShaderSpecularLightVL(const EVec4 &vec4, float a1, unsigned int a2, ELightBlock *lightBlock, int a4);
    void SetShaderSpecularLightPixel(ELight *light, float a1, const EVec4 &vec4, float a3, unsigned int a4, unsigned int a5);
    void SetShaderSpecularLightmap(const EVec4 &vec4, float a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5);
    void SetShaderSpecularVertexColor(const EVec4 &vec4, float a1, unsigned int a2);
    void SetHWSkinningConstants(unsigned int a0);
    int SetBlendShapeConstants(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8);
    int SetShaderPointSprite(const EVec4 &vec4);
    int SetShaderParticleBillboard(float a0, float a1, const EVec4 &vec4);
    int SetShaderProjectedTexture(unsigned int a0, unsigned int a1, const EVec4 &vec4, const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, float a6, float a7, bool a8, float a9);
    int SetShaderHalo(int a0, int a1, int a2, int a3, int a4);
    int SetShaderDestAlpha(const EVec4 &vec4, unsigned int a1);
    int SetShaderColorBlit(const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec4 &vec4);
    int SetShaderTextureBlit(unsigned int a0, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, float a6, bool a7, bool a8);
    int SetShaderFilterBlit(unsigned int a0, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, FILTERTYPE a5, const EVec4 &vec4);
    void SetShaderAveragedBlit(unsigned int *a0, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec4 &vec4);
    void SetShaderAlphaCombineBlit(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, bool a7, const EVec2 *vec2_5);
    void SetShaderAlphaCombineSprite(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, bool a7, const EVec2 *vec2_5, const EVec2 *vec2_6);
    void SetShaderSubtractBlit(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4);
    void SetShaderDistortionBlit(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec2 &vec2_5, const EVec2 &vec2_6, float a8);
    void SetShaderEdgeEnhancement(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, const EVec2 *vec2_5);
    int SetShaderSpriteBlit(const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3);
    int SetShaderDebugNormals();
    int SetShaderDebugBases();
    int SetShaderZSprite(const EVec4 &vec4);
    void SetShaderWater(const EMat4 &mat4, unsigned int a1, bool a2, bool a3);
    void SetAnisotropicFiltering(ETextureStageState *textureStageState, int a1);
    int GetRenderCamera();
    int InitRunTimeVertexShaders();
    int LoadShaderSource(int, int, int, int);
    int SetAnisotropicFiltering(int, int);
    int SetVertexLightingConstants(int, int, int, int, int);
    float Part_005287e0_1();
    float Part_005287e0_2();

    char pad0[0xed];
    unsigned char m_ed;
    char padee[0x62];
    double m_150;
    char pad158[0x3c];
    int m_194;
    char pad198[0x8];
    int m_1a0;
    char pad1a4[0x28];
    int m_1cc;
    char pad1d0[0x60];
    int m_230;
    char pad234[0x4];
    int m_238;
    int m_23c;
    char pad240[0xc0];
    int m_300;
    char pad304[0xc];
    S8 m_310;
    S8 m_318;
    int m_320;
    S8 m_324;
    float m_32c;
    float m_330;
    char pad334[0x4];
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
    char pad360[0x6798];
    int m_6af8;
    char pad6afc[0x1c];
    int m_6b18;
    int m_6b1c;
    int m_6b20;
    char pad6b24[0x6c];
    int m_6b90;
    char pad6b94[0x141c];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    int m_7fbc;
    int m_7fc0;
    int m_7fc4;
    int m_7fc8;
    int m_7fcc;
    int m_7fd0;
    int m_7fd4;
    int m_7fd8;
    int m_7fdc;
    int m_7fe0;
    int m_7fe4;
    int m_7fe8;
    int m_7fec;
    int m_7ff0;
    int m_7ff4;
    int m_7ff8;
    int m_7ffc;
    int m_8000;
    int m_8004;
    int m_8008;
    int m_800c;
    int m_8010;
    int m_8014;
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    int m_8048;
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    int m_8098;
    int m_809c;
    int m_80a0;
    int m_80a4;
    char pad80a8[0x14];
    int m_80bc;
    int m_80c0;
    int m_80c4;
    char pad80c8[0x9c];
    int m_8164;
};

// GameApp::LoadShaderSource(char const*, unsigned int&, long long&, bool)
int GameApp::LoadShaderSource(const char *str, int a1, int a2, bool a3)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S264 v5;

    if (a3) {
        if ((int)strstr((const char *)str, "fpo")) {
            sprintf_safe((int)&v5, 0x104, "Workresource\\PixelShaders\\fpo\\%s", (int)str);
        } else {
            if ((int)strstr((const char *)str, "hlps")) {
                sprintf_safe((int)&v5, 0x104, "Workresource\\PixelShaders\\hlps\\%s", (int)str);
            } else {
                sprintf_safe((int)&v5, 0x104, "Workresource\\PixelShaders\\Preprocessed_win32\\%s", (int)str);
            }
        }
    } else {
        _snprintf((char *)(int)&v5, 0x103, "Workresource\\VertexShaders\\%s", (int)str);
        *(char *)((char *)&v5 + 259) = 0;
    }
    v21 = ((V0_iiii *)g_781d90)->Call((int)&v5, 0x400, 0);
    if (v21 == 0) {
        return 0;
    }
    *(int *)a1 = ((V5_i *)v21)->Call();
    *(__int64 *)a2 = ((V6__ *)v21)->Call();
    v28 = *(int *)a1;
    v26 = (int)_aligned_malloc(v28, 16);
    v11 = v26;
    v39 = *(int *)a1;
    ((V2_iii *)v21)->Call(v11, K(1) * v39);
    ((V1_i *)v21)->Call();
    return v11;
}

// GameApp::LoadVertexShader(char const*, VBFORMAT const*)
int GameApp::LoadVertexShader(const char *str, const VBFORMAT *vbformat)
{
    int v83;
    S16384 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v39 = LoadShaderSource((int)str, (int)&v28, (int)&v26, 0);
        if (v39 == 0) {
            return 0;
        }
        v45 = 0;
        if ((int)strstr((const char *)str, "vpo")) {
            Func_006ed156((int)&v70, v39, v28);  // msvcr90.dll!memcpy
            ((unsigned char *)&v70)[v28] = 0;
            v45 = v28;
        } else {
            Func_006ed156((int)&v70 + v45, "", g_78c7a4);  // msvcr90.dll!memcpy
            v45 = v45 + g_78c7a4;
            Func_006ed156((int)&v70 + v45, v39, v28);  // msvcr90.dll!memcpy
            v45 = v45 + v28;
            Func_006ed156((int)&v70 + v45, "", g_78c7a8);  // msvcr90.dll!memcpy
            v45 = v45 + g_78c7a8;
            ((unsigned char *)&v70)[v45] = 0;
            v45 = v28;
        }
        v83 = v39;
        _aligned_free((void *)v83);
        v39 = 0;
        v5 = ((Unk *)m_194)->Func_0067af60((int)&v70, v45, (int)str, (int)vbformat, v26, v21);
    } else {
        v5 = ((Unk *)m_194)->Func_0067af60("", 0, (int)str, (int)vbformat, 0, 0);
    }
    return v5;
}

// GameApp::LoadPixelShader(char const*)
int GameApp::LoadPixelShader(const char *str)
{
    int v83;
    S16384 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v39 = LoadShaderSource((int)str, (int)&v28, (int)&v26, 1);
        if (v39 == 0) {
            return 0;
        }
        v45 = 0;
        if ((int)strstr((const char *)str, "hlps") || (int)strstr((const char *)str, "fpo")) {
            Func_006ed156((int)&v70, v39, v28);  // msvcr90.dll!memcpy
            ((unsigned char *)&v70)[v28] = 0;
            v45 = v28;
        } else {
            Func_006ed156((int)&v70 + v45, "ps.1.1\n", g_78c7ac);  // msvcr90.dll!memcpy
            v45 = v45 + g_78c7ac;
            Func_006ed156((int)&v70 + v45, v39, v28);  // msvcr90.dll!memcpy
            v45 = v45 + v28;
            Func_006ed156((int)&v70 + v45, "", g_78c7b0);  // msvcr90.dll!memcpy
            v45 = v45 + g_78c7b0;
        }
        v83 = v39;
        _aligned_free((void *)v83);
        v39 = 0;
        v5 = ((Unk *)m_194)->Func_0067b6b0((int)&v70, v45, (int)str, v26, v21);
    } else {
        v5 = ((Unk *)m_194)->Func_0067b6b0("", 0, (int)str, 0, 0);
    }
    return v5;
}

// GameApp::InitVertexShaders()
bool GameApp::InitVertexShaders()
{
    m_338 = LoadVertexShader("XRay.vsh", (const VBFORMAT *)&g_70c1dc_c);
    m_33c = LoadVertexShader("DiffuseColor.vsh", (const VBFORMAT *)&g_70c208_c);
    m_340 = LoadVertexShader("Sprite.vsh", (const VBFORMAT *)&g_70c1e8_c);
    m_344 = LoadVertexShader("PointSprite.vsh", (const VBFORMAT *)&g_70c1f8_c);
    m_34c = LoadVertexShader("ParticleBB.vsh", (const VBFORMAT *)&g_70c200_c);
    m_350 = LoadVertexShader("ParticleBBNonUniform.vsh", (const VBFORMAT *)&g_70c200_c);
    m_358 = LoadVertexShader("CheapWater.vsh", (const VBFORMAT *)&g_70c208_c);
    m_354 = LoadVertexShader("Water.vsh", (const VBFORMAT *)&g_70c208_c);
    m_348 = LoadVertexShader("ZSprite.vsh", (const VBFORMAT *)&g_70c200_c);
    m_35c = LoadVertexShader("BaseTexture.vsh", (const VBFORMAT *)&g_70c1f0_c);
    InitRunTimeVertexShaders();
    return true;
}

// GameApp::InitPixelShaders()
bool GameApp::InitPixelShaders()
{
    unsigned char v5;

    v5 = *(unsigned char *)(m_194 + 0x2d9);
    if (v5) {
        m_7fb0 = LoadPixelShader("DiffuseColor.fpo");
        m_7fb4 = LoadPixelShader("DiffuseColorAlpha.fpo");
        m_7fb8 = LoadPixelShader("Color1Tex.fpo");
        m_7fbc = LoadPixelShader("Color1TexBright.fpo");
        m_7fc0 = LoadPixelShader("Color1TexDetail.fpo");
        m_7fc4 = LoadPixelShader("Color1TexDetailBright.fpo");
        m_7fc8 = LoadPixelShader("Color1TexLM.fpo");
        m_7fcc = LoadPixelShader("Color1TexLMBright.fpo");
        m_7fd0 = LoadPixelShader("Color1TexLMDetail.fpo");
        m_7fd4 = LoadPixelShader("Color1TexLMDetailBright.fpo");
        m_7fd8 = LoadPixelShader("Color2Tex.fpo");
        m_7fdc = LoadPixelShader("Color2TexBright.fpo");
        m_7fe0 = LoadPixelShader("Color2TexDetail.fpo");
        m_7fe4 = LoadPixelShader("Color2TexDetailBright.fpo");
        m_7fe8 = LoadPixelShader("Color2TexLM.fpo");
        m_7fec = LoadPixelShader("Color2TexLMBright.fpo");
        m_7ff0 = LoadPixelShader("Color2TexLMDetail.fpo");
        m_7ff4 = LoadPixelShader("Color2TexLMDetailBright.fpo");
        m_7ff8 = LoadPixelShader("Color2TexMask.fpo");
        m_7ffc = LoadPixelShader("Color3Tex.fpo");
        m_8000 = LoadPixelShader("Color3TexBright.fpo");
        m_8004 = LoadPixelShader("Color3TexDetail.fpo");
        m_8008 = LoadPixelShader("Color3TexDetailBright.fpo");
        m_800c = LoadPixelShader("Color3TexLM.fpo");
        m_8010 = LoadPixelShader("Color3TexLMBright.fpo");
        m_802c = LoadPixelShader("LuminanceTexture.fpo");
        m_8030 = LoadPixelShader("AlphaCombineBlit.fpo");
        m_8034 = LoadPixelShader("AlphaInverseCombineBlit.fpo");
        m_8038 = LoadPixelShader("SubtractBlit.fpo");
        m_803c = LoadPixelShader("ConstantAlphaBlit.fpo");
        m_8044 = LoadPixelShader("DestAlpha.fpo");
        m_8054 = LoadPixelShader("ReflectCube.fpo");
        m_8058 = LoadPixelShader("ReflectCubeBright.fpo");
        m_8014 = LoadPixelShader("DiffuseLightBump.fpo");
        m_8018 = LoadPixelShader("AttenLight.fpo");
        m_801c = LoadPixelShader("AttenLightBase.fpo");
        m_8020 = LoadPixelShader("AttenLightLM.fpo");
        m_8024 = LoadPixelShader("AttenLightBump.fpo");
        m_8028 = LoadPixelShader("FilterBlit.fpo");
        m_8040 = LoadPixelShader("DistortionBlit.fpo");
        m_805c = LoadPixelShader("SpecularLightPower2.fpo");
        m_8060 = LoadPixelShader("SpecularLightPower4.fpo");
        m_8064 = LoadPixelShader("SpecularLightPower8.fpo");
        m_8068 = LoadPixelShader("SpecularLightPower16.fpo");
        m_806c = LoadPixelShader("SpecularLightPower32.fpo");
        m_8070 = LoadPixelShader("SpecularLightPower2Bright.fpo");
        m_8074 = LoadPixelShader("SpecularLightPower4Bright.fpo");
        m_8078 = LoadPixelShader("SpecularLightPower8Bright.fpo");
        m_807c = LoadPixelShader("SpecularLightPower16Bright.fpo");
        m_8080 = LoadPixelShader("SpecularLightPower32Bright.fpo");
        m_8084 = LoadPixelShader("LightmapBump.fpo");
        m_8088 = LoadPixelShader("LightmapInterp.fpo");
        m_808c = LoadPixelShader("ProjectBase.fpo");
        m_804c = LoadPixelShader("Water.fpo");
        m_8050 = LoadPixelShader("CheapWater.fpo");
        m_8090 = LoadPixelShader("DistortionAlpha.fpo");
        m_8094 = LoadPixelShader("EdgeEnhancement.fpo");
        m_80a0 = ((GameApp *)g_78bc20)->LoadPixelShader("ScreenWipeSub.fpo");
        m_809c = ((GameApp *)g_78bc20)->LoadPixelShader("ScreenWipeAdd.fpo");
    }
    return true;
}

// GameApp::ShutdownVertexShaders()
bool GameApp::ShutdownVertexShaders()
{
    ((Unk *)m_194)->Func_0067ecb0();
    Func_0051cad0();  // GameApp::ShutdownRunTimeVertexShaders()
    if (m_338 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_338);
        m_338 = 0;
    }
    if (m_33c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_33c);
        m_33c = 0;
    }
    if (m_340 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_340);
        m_340 = 0;
    }
    if (m_344 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_344);
        m_344 = 0;
    }
    if (m_348 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_348);
        m_348 = 0;
    }
    if (m_34c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_34c);
        m_34c = 0;
    }
    if (m_350 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_350);
        m_350 = 0;
    }
    if (m_354 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_354);
        m_354 = 0;
    }
    if (m_358 != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_358);
        m_358 = 0;
    }
    if (m_35c != 0) {
        ((Unk *)m_194)->Func_0067edb0(m_35c);
        m_35c = 0;
    }
    return true;
}

// GameApp::ShutdownPixelShaders()
bool GameApp::ShutdownPixelShaders()
{
    ((ERenderer *)m_194)->SetVertexShader(0);
    if (m_7fb0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb0);
        m_7fb0 = 0;
    }
    if (m_7fb4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb4);
        m_7fb4 = 0;
    }
    if (m_7fb8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fb8);
        m_7fb8 = 0;
    }
    if (m_7fbc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fbc);
        m_7fbc = 0;
    }
    if (m_7fc0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc0);
        m_7fc0 = 0;
    }
    if (m_7fc4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc4);
        m_7fc4 = 0;
    }
    if (m_7fc8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fc8);
        m_7fc8 = 0;
    }
    if (m_7fcc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fcc);
        m_7fcc = 0;
    }
    if (m_7fd0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd0);
        m_7fd0 = 0;
    }
    if (m_7fd4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd4);
        m_7fd4 = 0;
    }
    if (m_7fd8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fd8);
        m_7fd8 = 0;
    }
    if (m_7fdc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fdc);
        m_7fdc = 0;
    }
    if (m_7fe0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe0);
        m_7fe0 = 0;
    }
    if (m_7fe4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe4);
        m_7fe4 = 0;
    }
    if (m_7fe8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fe8);
        m_7fe8 = 0;
    }
    if (m_7fec != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7fec);
        m_7fec = 0;
    }
    if (m_7ff0 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff0);
        m_7ff0 = 0;
    }
    if (m_7ff4 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff4);
        m_7ff4 = 0;
    }
    if (m_7ff8 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ff8);
        m_7ff8 = 0;
    }
    if (m_7ffc != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_7ffc);
        m_7ffc = 0;
    }
    if (m_8000 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8000);
        m_8000 = 0;
    }
    if (m_8004 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8004);
        m_8004 = 0;
    }
    if (m_8008 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8008);
        m_8008 = 0;
    }
    if (m_800c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_800c);
        m_800c = 0;
    }
    if (m_8010 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8010);
        m_8010 = 0;
    }
    if (m_8014 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8014);
        m_8014 = 0;
    }
    if (m_8018 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8018);
        m_8018 = 0;
    }
    if (m_801c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_801c);
        m_801c = 0;
    }
    if (m_8020 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8020);
        m_8020 = 0;
    }
    if (m_8024 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8024);
        m_8024 = 0;
    }
    if (m_8028 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8028);
        m_8028 = 0;
    }
    if (m_802c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_802c);
        m_802c = 0;
    }
    if (m_8030 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8030);
        m_8030 = 0;
    }
    if (m_8034 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8034);
        m_8034 = 0;
    }
    if (m_8038 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8038);
        m_8038 = 0;
    }
    if (m_803c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_803c);
        m_803c = 0;
    }
    if (m_8040 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8040);
        m_8040 = 0;
    }
    if (m_8044 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8044);
        m_8044 = 0;
    }
    if (m_8048 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8048);
        m_8048 = 0;
    }
    if (m_804c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_804c);
        m_804c = 0;
    }
    if (m_8050 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8050);
        m_8050 = 0;
    }
    if (m_8054 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8054);
        m_8054 = 0;
    }
    if (m_8058 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8058);
        m_8058 = 0;
    }
    if (m_805c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_805c);
        m_805c = 0;
    }
    if (m_8060 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8060);
        m_8060 = 0;
    }
    if (m_8064 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8064);
        m_8064 = 0;
    }
    if (m_8068 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8068);
        m_8068 = 0;
    }
    if (m_806c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_806c);
        m_806c = 0;
    }
    if (m_8070 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8070);
        m_8070 = 0;
    }
    if (m_8074 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8074);
        m_8074 = 0;
    }
    if (m_8078 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8078);
        m_8078 = 0;
    }
    if (m_807c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_807c);
        m_807c = 0;
    }
    if (m_8080 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8080);
        m_8080 = 0;
    }
    if (m_8084 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8084);
        m_8084 = 0;
    }
    if (m_8088 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8088);
        m_8088 = 0;
    }
    if (m_808c != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_808c);
        m_808c = 0;
    }
    if (m_8090 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8090);
        m_8090 = 0;
    }
    if (m_8094 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8094);
        m_8094 = 0;
    }
    if (m_8098 != 0) {
        ((Unk *)m_194)->Func_0067edf0(m_8098);
        m_8098 = 0;
    }
    return true;
}

int Class_0051ca60::Func_0051ca60()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

void Class_0051caa0::Func_0051caa0()
{
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
    m_0 = 0;
}

// GameApp::ShutdownRunTimeVertexShaders()
void GameApp::ShutdownRunTimeVertexShaders()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < 17; v11 = v11 + 1) {
            v21 = 0;
            for (; v21 < 2; v21 = v21 + 1) {
                v26 = 0;
                for (; v26 < 2; v26 = v26 + 1) {
                    ((Unk *)m_194)->Func_0067edb0(((int *)((int)&((S5304 *)((int)this + 0x360))[v5] + v11 * 0x138 + v21 * 156))[v26]);
                    ((int *)((int)&((S5304 *)((int)this + 0x360))[v5] + v11 * 0x138 + v21 * 156))[v26] = 0;
                }
            }
        }
    }
}

// GameApp::LoadGeomShaderSource(VSGEOM, unsigned int&, long long&)
int GameApp::LoadGeomShaderSource(VSGEOM a0, unsigned int &a1, int a2)
{
    int v5;

    switch ((int)a0) {
    case 0:
        v5 = (int)"Modules\\Geometry\\GeomProject.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Geometry\\GeomProjectBasis.vsh";
        break;
    case 2:
        v5 = (int)"Modules\\Geometry\\GeomHWSkin.vsh";
        break;
    case 3:
        v5 = (int)"Modules\\Geometry\\GeomHWSkinBasis.vsh";
        break;
    case 4:
        v5 = (int)"Modules\\Geometry\\GeomHWBlend.vsh";
        break;
    case 5:
        v5 = (int)"Modules\\Geometry\\GeomTransform.vsh";
    }
    return LoadShaderSource(v5, (int)&a1, a2, 0);
}

// GameApp::LoadDiffuseShaderSource(VSDIFFUSE, unsigned int&, long long&)
int GameApp::LoadDiffuseShaderSource(VSDIFFUSE a0, unsigned int &a1, int a2)
{
    int v5;

    switch ((int)a0) {
    case 0:
        v5 = (int)"Modules\\Diffuse\\DiffuseMaterial.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Diffuse\\DiffuseVertexColor.vsh";
        break;
    case 2:
        v5 = (int)"Modules\\Diffuse\\DiffuseLightPoint.vsh";
        break;
    case 3:
        v5 = (int)"Modules\\Diffuse\\DiffuseLightSpot.vsh";
        break;
    case 4:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularLight.vsh";
        break;
    case 5:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularLightPixel.vsh";
        break;
    case 6:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularLightmap.vsh";
        break;
    case 7:
        v5 = (int)"Modules\\Diffuse\\DiffuseSpecularVertexColor.vsh";
        break;
    case 8:
        v5 = (int)"Modules\\Diffuse\\DiffuseReflectFresnel.vsh";
        break;
    case 9:
        v5 = (int)"Modules\\Diffuse\\DiffuseProject.vsh";
        break;
    case 10:
        v5 = (int)"Modules\\Diffuse\\DiffuseLayeredFog.vsh";
        break;
    case 11:
        v5 = (int)"Modules\\Diffuse\\DiffuseEdgeAlpha.vsh";
        break;
    case 12:
        v5 = (int)"Modules\\Diffuse\\DiffuseEdgeLuminance.vsh";
        break;
    case 13:
        v5 = (int)"Modules\\Diffuse\\DiffuseInvEdgeAlpha.vsh";
        break;
    case 14:
        v5 = (int)"Modules\\Diffuse\\DiffuseInvEdgeLuminance.vsh";
        break;
    case 15:
        v5 = (int)"Modules\\Diffuse\\DiffuseNormal.vsh";
        break;
    case 16:
        v5 = (int)"Modules\\Diffuse\\DiffuseBasis.vsh";
    }
    return LoadShaderSource(v5, (int)&a1, a2, 0);
}

// GameApp::LoadFogShaderSource(VSFOG, unsigned int&, long long&)
int GameApp::LoadFogShaderSource(VSFOG a0, unsigned int &a1, int a2)
{
    int v5;

    switch ((int)a0) {
    case 0:
        v5 = (int)"Modules\\Fog\\FogNone.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Fog\\FogLayered.vsh";
    }
    return LoadShaderSource(v5, (int)&a1, a2, 0);
}

// GameApp::LoadTextureShaderSource(VSTEXTURE, unsigned int&, long long&)
int GameApp::LoadTextureShaderSource(VSTEXTURE a0, unsigned int &a1, int a2)
{
    int v5;

    switch ((int)a0) {
    case 0:
        v5 = (int)"Modules\\Texture\\TexNone.vsh";
        break;
    case 1:
        v5 = (int)"Modules\\Texture\\TexCoord1.vsh";
        break;
    case 2:
        v5 = (int)"Modules\\Texture\\TexCoord2.vsh";
        break;
    case 3:
        v5 = (int)"Modules\\Texture\\TexCoord3.vsh";
        break;
    case 4:
        v5 = (int)"Modules\\Texture\\TexCoord4.vsh";
        break;
    case 5:
        v5 = (int)"Modules\\Texture\\TexDetail1.vsh";
        break;
    case 6:
        v5 = (int)"Modules\\Texture\\TexDetail2.vsh";
        break;
    case 7:
        v5 = (int)"Modules\\Texture\\TexDetail3.vsh";
        break;
    case 8:
        v5 = (int)"Modules\\Texture\\TexTransform1.vsh";
        break;
    case 9:
        v5 = (int)"Modules\\Texture\\TexTransform2.vsh";
        break;
    case 10:
        v5 = (int)"Modules\\Texture\\TexTransform4.vsh";
        break;
    case 11:
        v5 = (int)"Modules\\Texture\\TexAnimate1.vsh";
        break;
    case 12:
        v5 = (int)"Modules\\Texture\\TexAnimate2.vsh";
        break;
    case 13:
        v5 = (int)"Modules\\Texture\\TexAnimateDetail1.vsh";
        break;
    case 14:
        v5 = (int)"Modules\\Texture\\TexDiffuseLightPoint.vsh";
        break;
    case 15:
        v5 = (int)"Modules\\Texture\\TexDiffuseLightSpot.vsh";
        break;
    case 16:
        v5 = (int)"Modules\\Texture\\TexSpecularLightPixel.vsh";
        break;
    case 17:
        v5 = (int)"Modules\\Texture\\TexLightmap1.vsh";
        break;
    case 18:
        v5 = (int)"Modules\\Texture\\TexLightmap2.vsh";
        break;
    case 19:
        v5 = (int)"Modules\\Texture\\TexLightmap3.vsh";
        break;
    case 20:
        v5 = (int)"Modules\\Texture\\TexLightmapBump1.vsh";
        break;
    case 21:
        v5 = (int)"Modules\\Texture\\TexLightmapBump2.vsh";
        break;
    case 22:
        v5 = (int)"Modules\\Texture\\TexLightmapBump3.vsh";
        break;
    case 23:
        v5 = (int)"Modules\\Texture\\TexLightmapLayer1.vsh";
        break;
    case 24:
        v5 = (int)"Modules\\Texture\\TexLightmapLayer2.vsh";
        break;
    case 25:
        v5 = (int)"Modules\\Texture\\TexLightmapLayer3.vsh";
        break;
    case 26:
        v5 = (int)"Modules\\Texture\\TexLightmapInterp1.vsh";
        break;
    case 27:
        v5 = (int)"Modules\\Texture\\TexLightmapInterp2.vsh";
        break;
    case 28:
        v5 = (int)"Modules\\Texture\\TexLightmapInterp3.vsh";
        break;
    case 29:
        v5 = (int)"Modules\\Texture\\TexReflect.vsh";
        break;
    case 30:
        v5 = (int)"Modules\\Texture\\TexAttenLight.vsh";
        break;
    case 31:
        v5 = (int)"Modules\\Texture\\TexAttenLightBase.vsh";
        break;
    case 32:
        v5 = (int)"Modules\\Texture\\TexAttenLightBump.vsh";
        break;
    case 33:
        v5 = (int)"Modules\\Texture\\TexAttenLightLightmap1.vsh";
        break;
    case 34:
        v5 = (int)"Modules\\Texture\\TexAttenLightLightmap2.vsh";
        break;
    case 35:
        v5 = (int)"Modules\\Texture\\TexAttenLightLightmap3.vsh";
        break;
    case 36:
        v5 = (int)"Modules\\Texture\\TexProject.vsh";
        break;
    case 37:
        v5 = (int)"Modules\\Texture\\TexProjectBase.vsh";
        break;
    case 38:
        v5 = (int)"Modules\\Texture\\TexDistortion.vsh";
    }
    return LoadShaderSource(v5, (int)&a1, a2, 0);
}

// GameApp::SetMaterialVertexConstants(EVec4 const&)
int GameApp::SetMaterialVertexConstants(const EVec4 &vec4)
{
    return ((ERenderer *)m_194)->SetVertexShaderConstant(2, (const EVec4 *)&vec4, 1);
}

// GameApp::SetProjectionVertexConstants()
int GameApp::SetProjectionVertexConstants()
{
    S16 v96;
    float v85;
    int v80;
    A64 v43;
    A64 v38;
    int v34;
    A64 v24;
    int v19;
    A64 v8;
    int v153;
    A64 v117;
    A64 v113;
    A64 v94;
    A64 v93;
    float v92;
    A64 v91;
    A64 v83;
    int v70;
    A64 v59;
    int v45;
    int v39;
    A64 v28;
    A64 v26;
    float v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = 0.01f;
    *(S64 *)&v26 = *(S64 *)((int)this + 0x240);
    memcpy((void *)&v28, (void *)&g_7933e0_c, 64);
    if (m_230 == 1) {
        v39 = GetRenderCamera();
        v45 = GetRenderCamera();
        *(S64 *)&v59 = *(S64 *)(v45 + 80);
        v70 = GetRenderCamera();
        *(S64 *)&v83 = *(S64 *)(v70 + 208);
        Func_00691eb0((int)&v91, 1.0f, 1.0f, v21);
        Func_00691d70((int)&v93, 0.0f, 0.0f, KD(1.0f - v21));
        (*(float *)((int)&v59 + 48)) = g_7952b8_f;
        *(float *)((int)((int)&v59 + 48) + 4) = g_7952bc_f;
        *(float *)((int)((int)&v59 + 48) + 8) = g_7952c0_f;
        v153 = ((Unk *)((Unk *)((Unk *)&v93)->Func_00433e50((int)&v117, (int)&v91))->Func_00433e50((int)&v113, (int)&v83))->Func_00433e50((int)&v94, (int)&v59);
        memcpy((void *)&v28, (void *)v153, 64);
    } else {
        Func_00691eb0((int)&v8, 1.0f, 1.0f, RetF(1.0f - v21));
        v19 = GetRenderCamera();
        v34 = ((Unk *)&v8)->Func_00433e50((int)&v24, v19 + 0x150);
        memcpy((void *)&v28, (void *)v34, 64);
    }
    ((Unk *)&v28)->Func_00433e50((int)&v38, (int)&v26);
    v80 = ((Unk *)&v38)->Func_0042e2a0((int)&v43);
    memcpy((void *)&v38, (void *)v80, 64);
    ((ERenderer *)m_194)->SetVertexShaderConstant(6, (const EVec4 *)&v38, 4);
    v85 = m_330;
    (*(float *)&v96) = v85;
    *(float *)((int)&v96 + 4) = v85;
    *(float *)((int)&v96 + 8) = v85;
    *(float *)((int)&v96 + 12) = 1.0f;
    return ((ERenderer *)m_194)->SetVertexShaderConstant(94, (const EVec4 *)&v96, 1);
}

// GameApp::SetFogVertexConstants()
void GameApp::SetFogVertexConstants()
{
    S16 v19;
    float v8;
    float v157;
    float v153;
    float v117;
    A64 v113;
    A64 v94;
    S16 v93;
    int v92;
    S12 v91;
    A64 v83;
    S12 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S16 v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(m_194 + 0x324)) {
        return;
    }
    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        return;
    }
    (*(float *)&v21) = 0.0f;
    *(float *)((int)&v21 + 4) = 1.0f;
    *(float *)((int)&v21 + 8) = 0.0f;
    *(float *)((int)&v21 + 12) = 1.0f;
    if (*(unsigned char *)(v11 + 28)) {
        v28 = Func_00401640(1.0f, (*(float *)(v11 + 48) - *(float *)(v11 + 44)));
        (*(float *)&v21) = -v28;
        *(float *)((int)&v21 + 4) = *(float *)(v11 + 48) * v28;
    }
    if (*(unsigned char *)(v11 + 29)) {
        v45 = Func_00401640(1.0f, (*(float *)(v11 + 56) - *(float *)(v11 + 52)));
        *(float *)((int)&v21 + 8) = -v45;
        *(float *)((int)&v21 + 12) = *(float *)(v11 + 56) * v45;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(4, (const EVec4 *)&v21, 1);
    v59 = GetRenderCamera();
    *(S12 *)&v70 = *(S12 *)(v59 + 8);
    *(S64 *)&v83 = *(S64 *)((int)this + 0x280);
    v92 = ((Unk *)&v83)->Func_004136d0((int)&v91, (int)&v70);  // EMat4::TransformPoint
    (*(float *)&v93) = *(float *)v92;
    *(float *)((int)&v93 + 4) = *(float *)(v92 + 4);
    *(float *)((int)&v93 + 8) = *(float *)(v92 + 8);
    *(float *)((int)&v93 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(51, (const EVec4 *)&v93, 1);
    *(S64 *)&v94 = *(S64 *)((int)this + 0x240);
    ((Unk *)&v94)->Func_0042e2a0((int)&v113);
    v117 = (*(float *)((int)&v113 + 16));
    v153 = *(float *)((int)((int)&v113 + 16) + 4);
    v157 = *(float *)((int)((int)&v113 + 16) + 8);
    v8 = *(float *)((int)((int)&v113 + 16) + 12);
    (*(float *)&v19) = v117;
    *(float *)((int)&v19 + 4) = v153;
    *(float *)((int)&v19 + 8) = v157;
    *(float *)((int)&v19 + 12) = v8;
    ((ERenderer *)m_194)->SetVertexShaderConstant(52, (const EVec4 *)&v19, 1);
}

// GameApp::SetVertexLightingConstants(ELightBlock*, int, EVec4 const&, bool, bool)
void GameApp::SetVertexLightingConstants(ELightBlock *lightBlock, int a1, const EVec4 &vec4, bool a3, bool a4)
{
    S16 v52;
    float v216;
    float v212;
    S16 v185;
    int v181;
    A64 v137;
    A64 v133;
    S12 v31;
    A64 v25;
    S12 v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    S16 v148;
    int v144;
    S16 v140;
    int v106;
    S12 v102;
    S12 v96;
    int v85;
    float v80;
    S16 v43;
    int v38;
    S12 v34;
    S12 v24;
    A64 v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S16 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    v26 = ((Unk *)(v11 + 16))->Func_00401e80((int)&v21, *(float *)(v11 + 148));
    (*(float *)&v28) = *(float *)v26;
    *(float *)((int)&v28 + 4) = *(float *)(v26 + 4);
    *(float *)((int)&v28 + 8) = *(float *)(v26 + 8);
    *(float *)((int)&v28 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(3, (const EVec4 *)&v28, 1);
    if (!(g_78c140 & 1)) {
        g_78c140 = g_78c140 | 1;
        v39 = 36;
        v45 = (int)&g_78bf00_c;
        while ((v39 = v39 - 1) >= 0) {
            v45 = v45 + 16;
        }
    }
    v59 = a4 ? 5 : 8;
    v70 = *(int *)((int)lightBlock + 96);
    if (v70 < v59) {
        v83 = v70;
    } else {
        v83 = v59;
    }
    v91 = v83;
    v92 = v59 * 3;
    v93 = 0;
    v94 = a1;
    for (; v94 < a1 + v59; v94 = v94 + 1) {
        if (v94 >= v91) {
            v113 = (v93 << 4) + (int)&g_78bf00_c;
            v93 = v93 + 1;
            *(float *)v113 = 0.0f;
            *(float *)(v113 + 4) = 0.0f;
            *(float *)(v113 + 8) = 0.0f;
            *(float *)(v113 + 12) = 1.0f;
            v117 = (v93 << 4) + (int)&g_78bf00_c;
            v93 = v93 + 1;
            *(float *)v117 = 0.0f;
            *(float *)(v117 + 4) = 0.0f;
            *(float *)(v117 + 8) = 0.0f;
            *(float *)(v117 + 12) = 1.0f;
            v153 = (v93 << 4) + (int)&g_78bf00_c;
            v93 = v93 + 1;
            *(float *)v153 = 1.0f;
            *(float *)(v153 + 4) = 0.0f;
            *(float *)(v153 + 8) = 0.0f;
            *(float *)(v153 + 12) = 0.0f;
            continue;
        }
        v157 = ((int *)lightBlock)[v94];
        v8 = m_300;
        *(S64 *)&v19 = *(S64 *)((int)this + 0x2c0);
        v38 = ((Unk *)&v19)->Func_004136d0((int)&v34, ((Unk *)v157)->Func_0042b2a0((int)&v24, (int)this + 0x304, v8));  // EMat4::TransformPoint
        (*(float *)&v43) = *(float *)v38;
        *(float *)((int)&v43 + 4) = *(float *)(v38 + 4);
        *(float *)((int)&v43 + 8) = *(float *)(v38 + 8);
        *(float *)((int)&v43 + 12) = 1.0f;
        v80 = ((float *)((int)lightBlock + 48))[v94];
        v85 = m_300;
        v106 = ((Unk *)((ELight *)v157)->GetInclusivePosition((const EVec3 *)&v102, (EMeshEntity *)v85))->Func_00401e80((int)&v96, v80);
        (*(float *)&v140) = *(float *)v106;
        *(float *)((int)&v140 + 4) = *(float *)(v106 + 4);
        *(float *)((int)&v140 + 8) = *(float *)(v106 + 8);
        *(float *)((int)&v140 + 12) = 1.0f;
        v144 = v157 + 36;
        (*(float *)&v148) = *(float *)v144;
        *(float *)((int)&v148 + 4) = *(float *)(v144 + 4);
        *(float *)((int)&v148 + 8) = *(float *)(v144 + 8);
        *(float *)((int)&v148 + 12) = 1.0f;
        *(S16 *)((v93 << 4) + (int)&g_78bf00_c) = *(S16 *)&v43;
        v93 = v93 + 1;
        *(S16 *)((v93 << 4) + (int)&g_78bf00_c) = *(S16 *)&v140;
        v93 = v93 + 1;
        *(S16 *)((v93 << 4) + (int)&g_78bf00_c) = *(S16 *)&v148;
        v93 = v93 + 1;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(64, (const EVec4 *)&g_78bf00_c, v92);
    if (a3) {
        if (!(g_78c140 & 2)) {
            g_78c140 = g_78c140 | 2;
            v190 = 4;
            v194 = (int)&g_78bec0_c;
            while ((v190 = v190 - 1) >= 0) {
                v194 = v194 + 16;
            }
        }
        v198 = 4;
        v223 = 0;
        v227 = a1;
        for (; v227 < a1 + 2; v227 = v227 + 1) {
            if (v227 >= v91 || *(int *)(Slot(((int *)lightBlock)[v227]) + 8) != 4) {
                v232 = (v223 << 4) + (int)&g_78bec0_c;
                v223 = v223 + 1;
                *(float *)v232 = 0.0f;
                *(float *)(v232 + 4) = 1.0f;
                *(float *)(v232 + 8) = 0.0f;
                *(float *)(v232 + 12) = 0.0f;
                v236 = (v223 << 4) + (int)&g_78bec0_c;
                v223 = v223 + 1;
                *(float *)v236 = 0.0f;
                *(float *)(v236 + 4) = 1.0f;
                *(float *)(v236 + 8) = 0.0f;
                *(float *)(v236 + 12) = 0.0f;
                continue;
            }
            v7 = ((int *)lightBlock)[v227];
            ((ELight *)v7)->UpdateCachedData();
            *(S12 *)&v12 = *(S12 *)(v7 + 0x134);
            *(S64 *)&v25 = *(S64 *)((int)this + 0x2c0);
            v181 = ((Unk *)((Unk *)((Unk *)&v25)->Func_006927c0((int)&v137))->Func_0042e2a0((int)&v133))->Func_004136d0((int)&v31, (int)&v12);  // EMat4::TransformPoint
            (*(float *)&v185) = *(float *)v181;
            *(float *)((int)&v185 + 4) = *(float *)(v181 + 4);
            *(float *)((int)&v185 + 8) = *(float *)(v181 + 8);
            *(float *)((int)&v185 + 12) = 1.0f;
            v212 = Func_00401640(1.0f, (*(float *)(*(int *)(v7 + 116) + 8) - *(float *)(*(int *)(v7 + 116) + 12)));
            v216 = v212 * (double)*(float *)(*(int *)(v7 + 116) + 8);
            (*(float *)&v52) = -v212;
            *(float *)((int)&v52 + 4) = v216;
            *(float *)((int)&v52 + 8) = 0.0f;
            *(float *)((int)&v52 + 12) = 0.0f;
            *(S16 *)((v223 << 4) + (int)&g_78bec0_c) = *(S16 *)&v185;
            v223 = v223 + 1;
            *(S16 *)((v223 << 4) + (int)&g_78bec0_c) = *(S16 *)&v52;
            v223 = v223 + 1;
        }
        ((ERenderer *)m_194)->SetVertexShaderConstant(88, (const EVec4 *)&g_78bec0_c, v198);
    }
}

// GameApp::SetShaderEdgeAlpha(EVec4 const&, unsigned int, bool)
int GameApp::SetShaderEdgeAlpha(const EVec4 &vec4, unsigned int a1, bool a2)
{
    A64 v8;
    S16 v157;
    float v153;
    float v117;
    S16 v113;
    S16 v94;
    int v93;
    S12 v92;
    A64 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    S16 v5;

    *(int *)((int)&v5 + 12) = *(int *)(g_78bc20 + 0x1cc);
    *(int *)((int)&v5 + 8) = *(int *)*(int *)((int)&v5 + 12);
    *(S8 *)&v5 = m_310;
    if ((*(float *)&v5) == 0.0f && *(float *)((int)&v5 + 4) == 0.0f) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    v21 = (unsigned char)v11;
    v26 = m_238;
    v28 = (int)(a2 != 0) + 11;
    if (!*(unsigned char *)(*(int *)((int)&v5 + 8) + 28) && !*(unsigned char *)(*(int *)((int)&v5 + 8) + 29)) {
        v39 = 0;
    } else {
        v39 = 1;
    }
    v45 = v39;
    v59 = v21 ? 11 : 1;
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v26] + v28 * 0x138 + v45 * 156))[v59]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    v70 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S12 *)&v83 = *(S12 *)(v70 + 8);
    *(S64 *)&v91 = *(S64 *)((int)this + 0x280);
    v93 = ((Unk *)&v91)->Func_004136d0((int)&v92, (int)&v83);  // EMat4::TransformPoint
    (*(float *)&v94) = *(float *)v93;
    *(float *)((int)&v94 + 4) = *(float *)(v93 + 4);
    *(float *)((int)&v94 + 8) = *(float *)(v93 + 8);
    *(float *)((int)&v94 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v94, 1);
    if (v21) {
        (*(float *)&v113) = 1.0f;
        *(float *)((int)&v113 + 4) = 1.0f;
        *(float *)((int)&v113 + 8) = 1.0f;
        *(float *)((int)&v113 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v113, 1);
        v117 = (*(float *)&v5);
        v153 = *(float *)((int)&v5 + 4);
        (*(float *)&v157) = v117;
        *(float *)((int)&v157 + 4) = v153;
        *(float *)((int)&v157 + 8) = 0.0f;
        *(float *)((int)&v157 + 12) = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v157, 1);
    }
    ((ERenderer *)m_194)->SetVertexShader(m_7fb8);
    ((Unk *)&v8)->Func_00402100();
    *(int *)((int)&v8 + 4) = a1;
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v8, 1);
}

// GameApp::SetShaderInvEdgeAlpha(EVec4 const&, unsigned int, bool)
int GameApp::SetShaderInvEdgeAlpha(const EVec4 &vec4, unsigned int a1, bool a2)
{
    A64 v8;
    S16 v157;
    float v153;
    float v117;
    S16 v113;
    S16 v94;
    int v93;
    S12 v92;
    A64 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    S16 v5;

    *(int *)((int)&v5 + 12) = *(int *)(g_78bc20 + 0x1cc);
    *(int *)((int)&v5 + 8) = *(int *)*(int *)((int)&v5 + 12);
    *(S8 *)&v5 = m_310;
    if ((*(float *)&v5) == 0.0f && *(float *)((int)&v5 + 4) == 0.0f) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    v21 = (unsigned char)v11;
    v26 = m_238;
    v28 = (int)(a2 != 0) + 13;
    if (!*(unsigned char *)(*(int *)((int)&v5 + 8) + 28) && !*(unsigned char *)(*(int *)((int)&v5 + 8) + 29)) {
        v39 = 0;
    } else {
        v39 = 1;
    }
    v45 = v39;
    v59 = v21 ? 11 : 1;
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v26] + v28 * 0x138 + v45 * 156))[v59]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    v70 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S12 *)&v83 = *(S12 *)(v70 + 8);
    *(S64 *)&v91 = *(S64 *)((int)this + 0x280);
    v93 = ((Unk *)&v91)->Func_004136d0((int)&v92, (int)&v83);  // EMat4::TransformPoint
    (*(float *)&v94) = *(float *)v93;
    *(float *)((int)&v94 + 4) = *(float *)(v93 + 4);
    *(float *)((int)&v94 + 8) = *(float *)(v93 + 8);
    *(float *)((int)&v94 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v94, 1);
    if (v21) {
        (*(float *)&v113) = 1.0f;
        *(float *)((int)&v113 + 4) = 1.0f;
        *(float *)((int)&v113 + 8) = 1.0f;
        *(float *)((int)&v113 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v113, 1);
        v117 = (*(float *)&v5);
        v153 = *(float *)((int)&v5 + 4);
        (*(float *)&v157) = v117;
        *(float *)((int)&v157 + 4) = v153;
        *(float *)((int)&v157 + 8) = 0.0f;
        *(float *)((int)&v157 + 12) = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v157, 1);
    }
    ((ERenderer *)m_194)->SetVertexShader(m_7fb8);
    ((Unk *)&v8)->Func_00402100();
    *(int *)((int)&v8 + 4) = a1;
    *(int *)((int)&v8 + 8) = 3;
    *(int *)((int)&v8 + 12) = 2;
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v8, 1);
}

// GameApp::SetShaderXRay(EVec4 const&, unsigned int)
int GameApp::SetShaderXRay(const EVec4 &vec4, unsigned int a1)
{
    A64 v8;
    int v157;
    A64 v153;
    int v117;
    A64 v113;
    int v94;
    A64 v93;
    A64 v92;
    A64 v91;
    A64 v83;
    A64 v70;
    A64 v59;
    S16 v45;
    S16 v39;
    int v28;
    S12 v26;
    A64 v21;
    S12 v11;
    int v5;

    ((Unk *)m_194)->Func_0067ec20(m_338);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    v5 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S12 *)&v11 = *(S12 *)(v5 + 8);
    *(S64 *)&v21 = *(S64 *)((int)this + 0x280);
    v28 = ((Unk *)&v21)->Func_004136d0((int)&v26, (int)&v11);  // EMat4::TransformPoint
    (*(float *)&v39) = *(float *)v28;
    *(float *)((int)&v39 + 4) = *(float *)(v28 + 4);
    *(float *)((int)&v39 + 8) = *(float *)(v28 + 8);
    *(float *)((int)&v39 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v39, 1);
    (*(float *)&v45) = 0.6f;
    *(float *)((int)&v45 + 4) = 0.2f;
    *(float *)((int)&v45 + 8) = 0.5f;
    *(float *)((int)&v45 + 12) = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v45, 1);
    memcpy((void *)&v59, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v70, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v83, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v92, (void *)&g_7933e0_c, 64);
    *(S64 *)&v93 = *(S64 *)((int)this + 0x240);
    memcpy((void *)&v59, (void *)&v93, 64);
    v94 = GetRenderCamera();
    *(S64 *)&v70 = *(S64 *)(v94 + 80);
    v117 = ((Unk *)&v70)->Func_00433e50((int)&v113, (int)&v59);
    memcpy((void *)&v91, (void *)v117, 64);
    v157 = ((Unk *)&v91)->Func_0042e2a0((int)&v153);
    memcpy((void *)&v91, (void *)v157, 64);
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v91, 4);
    ((ERenderer *)m_194)->SetVertexShader(m_7fb8);
    ((Unk *)&v8)->Func_00402100();
    *(int *)((int)&v8 + 4) = m_80a4;
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v8, 1);
}

struct Arr51e990_1 {
    int m[17];
    Arr51e990_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr51e990_1()
    {
    }
};

// GameApp::SetShaderAttenLight(EVec4 const&, ELight*, unsigned int, unsigned int, bool, bool)
void GameApp::SetShaderAttenLight(const EVec4 &vec4, ELight *light, unsigned int a2, unsigned int a3, bool a4, bool a5)
{
    int v25;
    int v12;
    S24 v227;
    S32 v144;
    int v106;
    S16 v96;
    S16 v85;
    int v80;
    S12 v43;
    S12 v38;
    int v34;
    float v24;
    float v19;
    S16 v8;
    S16 v157;
    float v153;
    double v117;
    int v113;
    S16 v94;
    int v93;
    S12 v92;
    S12 v91;
    A64 v83;
    int v70;
    S16 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    v26 = (int)(a4 != 0);
    v28 = 30;
    if (a4) {
        v39 = (int)&vec4;
    } else {
        v39 = (int)&g_79155c_c;
    }
    v45 = v39;
    *(S16 *)&v59 = *(S16 *)v45;
    if (a2 != 0) {
        v28 = 31;
    } else {
        if (a3 != 0) {
            v28 = 32;
        }
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v26 * 0x138))[v28]);
    SetMaterialVertexConstants(*(const EVec4 *)&v59);
    SetProjectionVertexConstants();
    v70 = m_300;
    *(S64 *)&v83 = *(S64 *)((int)this + 0x2c0);
    v93 = ((Unk *)&v83)->Func_004136d0((int)&v92, ((Unk *)light)->Func_0042b2a0((int)&v91, (int)this + 0x304, v70));  // EMat4::TransformPoint
    (*(float *)&v94) = *(float *)v93;
    *(float *)((int)&v94 + 4) = *(float *)(v93 + 4);
    *(float *)((int)&v94 + 8) = *(float *)(v93 + 8);
    *(float *)((int)&v94 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v94, 1);
    if (*(float *)((int)light + 84) != 0.0f) {
        v117 = 1.0f / *(float *)((int)light + 84);
    } else {
        v117 = K(1e+09f);
    }
    v153 = v117;
    (*(float *)&v157) = v153;
    *(float *)((int)&v157 + 4) = v153;
    *(float *)((int)&v157 + 8) = v153;
    *(float *)((int)&v157 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v157, 1);
    (*(float *)&v8) = 0.5f;
    *(float *)((int)&v8 + 4) = 0.5f;
    *(float *)((int)&v8 + 8) = 0.5f;
    *(float *)((int)&v8 + 12) = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v8, 1);
    if (a2 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(m_801c);
    } else {
        if (a3 != 0) {
            ((ERenderer *)m_194)->SetVertexShader(m_8024);
        } else {
            ((ERenderer *)m_194)->SetVertexShader(m_8018);
        }
    }
    if (a5) {
        v19 = 0.5f;
    } else {
        v19 = 1.0f;
    }
    v24 = v19;
    v34 = m_300;
    v80 = ((Unk *)((ELight *)light)->GetInclusivePosition((const EVec3 *)&v43, (EMeshEntity *)v34))->Func_00401e80((int)&v38, v24);
    (*(float *)&v85) = *(float *)v80;
    *(float *)((int)&v85 + 4) = *(float *)(v80 + 4);
    *(float *)((int)&v85 + 8) = *(float *)(v80 + 8);
    *(float *)((int)&v85 + 12) = 1.0f;
    ((Unk *)&v85)->Func_004300c0((int)&v96, (int)&vec4);
    ((Unk *)m_194)->Func_0067d2a0(0, (int)&v96, 1);
    Arr51e990_1 v236[4];
    v236[0].m[1] = m_80bc;
    (v236[0].m[8]) = 3;
    v236[1].m[1] = m_80bc;
    v236[1].m[8] = 3;
    v236[2].m[1] = m_80c0;
    v236[2].m[8] = 3;
    if (a2 != 0) {
        *(int *)((int)&(*(S64 *)&v236[3].m[0]) + 4) = a2;
        SetAnisotropicFiltering((int)&(*(S64 *)&v236[3].m[0]), 1);
        ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v236, 4);
    } else {
        if (a3 != 0) {
            *(int *)((int)&(*(S64 *)&v236[3].m[0]) + 4) = a3;
            if (((ERenderer *)m_194)->GetTextureFormat(a3) == 14) {
                (*(int *)((int)&(*(S64 *)&v236[3].m[0]) + 60)) = m_8164;
            }
            ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v236, 4);
        } else {
            ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v236, 3);
        }
    }
}

struct Arr51ef70_1 {
    int m[17];
    Arr51ef70_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr51ef70_1()
    {
    }
};

// GameApp::SetShaderAttenLightLM(EVec4 const&, ELight*, unsigned int, unsigned int, int, bool)
void GameApp::SetShaderAttenLightLM(const EVec4 &vec4, ELight *light, unsigned int a2, unsigned int a3, int a4, bool a5)
{
    int v12;
    int v7;
    S24 v223;
    S36 v194;
    S24 v148;
    S36 v140;
    S24 v85;
    int v43;
    S16 v34;
    int v24;
    S12 v19;
    S12 v8;
    int v157;
    float v153;
    float v117;
    S16 v113;
    S16 v94;
    float v93;
    double v92;
    int v91;
    S16 v83;
    int v70;
    S12 v59;
    S12 v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    v26 = a4 + 32;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v21])[v26]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    v28 = m_300;
    *(S64 *)&v39 = *(S64 *)((int)this + 0x2c0);
    v70 = ((Unk *)&v39)->Func_004136d0((int)&v59, ((Unk *)light)->Func_0042b2a0((int)&v45, (int)this + 0x304, v28));  // EMat4::TransformPoint
    (*(float *)&v83) = *(float *)v70;
    *(float *)((int)&v83 + 4) = *(float *)(v70 + 4);
    *(float *)((int)&v83 + 8) = *(float *)(v70 + 8);
    *(float *)((int)&v83 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v83, 1);
    if (*(float *)((int)light + 84) != 0.0f) {
        v92 = 1.0f / *(float *)((int)light + 84);
    } else {
        v92 = g_70c228_f;
    }
    v93 = v92;
    (*(float *)&v94) = v93;
    *(float *)((int)&v94 + 4) = v93;
    *(float *)((int)&v94 + 8) = v93;
    *(float *)((int)&v94 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v94, 1);
    (*(float *)&v113) = 0.5f;
    *(float *)((int)&v113 + 4) = 0.5f;
    *(float *)((int)&v113 + 8) = 0.5f;
    *(float *)((int)&v113 + 12) = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v113, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_8020);
    if (a5) {
        v117 = 0.5f;
    } else {
        v117 = 1.0f;
    }
    v153 = v117;
    v157 = m_300;
    v24 = ((Unk *)((ELight *)light)->GetInclusivePosition((const EVec3 *)&v19, (EMeshEntity *)v157))->Func_00401e80((int)&v8, v153);
    (*(float *)&v34) = *(float *)v24;
    *(float *)((int)&v34 + 4) = *(float *)(v24 + 4);
    *(float *)((int)&v34 + 8) = *(float *)(v24 + 8);
    *(float *)((int)&v34 + 12) = 1.0f;
    ((Unk *)m_194)->Func_0067d2a0(0, (int)&v34, 1);
    Arr51ef70_1 v232[4];
    v232[0].m[1] = m_80bc;
    (v232[0].m[8]) = 3;
    v232[1].m[1] = m_80bc;
    v232[1].m[8] = 3;
    v232[2].m[1] = m_80c0;
    v232[2].m[8] = 3;
    v232[3].m[1] = a2;
    v232[3].m[8] = 3;
    if (a3 != 0) {
        v232[3].m[15] = a3;
    }
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v232, 4);
}

struct Arr51f3d0_1 {
    int m[17];
    Arr51f3d0_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr51f3d0_1()
    {
    }
};

// GameApp::SetShaderAttenLightVL(EVec4 const&, ELight*, unsigned int, unsigned int, bool, ELightBlock*, int)
void GameApp::SetShaderAttenLightVL(const EVec4 &vec4, ELight *light, unsigned int a2, unsigned int a3, bool a4, ELightBlock *lightBlock, int a6)
{
    int v236;
    int v232;
    S24 v194;
    S32 v102;
    int v85;
    S16 v43;
    int v38;
    S12 v34;
    S12 v24;
    int v19;
    float v8;
    float v157;
    S16 v153;
    S16 v117;
    float v113;
    double v94;
    int v93;
    S16 v92;
    int v91;
    S12 v83;
    S12 v70;
    A64 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    bool v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = *(int *)((int)lightBlock + 96) > a6 && *(int *)(Slot(((int *)lightBlock)[a6]) + 8) == 4;
    v26 = m_238;
    v28 = (int)(v21 != 0) + 2;
    v39 = 30;
    if (a2 != 0) {
        v39 = 31;
    } else {
        if (a3 != 0) {
            v39 = 32;
        }
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v26] + v28 * 0x138))[v39]);
    SetVertexLightingConstants((int)lightBlock, a6, (int)&vec4, v21, 0);
    v45 = m_300;
    *(S64 *)&v59 = *(S64 *)((int)this + 0x2c0);
    v91 = ((Unk *)&v59)->Func_004136d0((int)&v83, ((Unk *)light)->Func_0042b2a0((int)&v70, (int)this + 0x304, v45));  // EMat4::TransformPoint
    (*(float *)&v92) = *(float *)v91;
    *(float *)((int)&v92 + 4) = *(float *)(v91 + 4);
    *(float *)((int)&v92 + 8) = *(float *)(v91 + 8);
    *(float *)((int)&v92 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v92, 1);
    if (*(float *)((int)light + 84) != 0.0f) {
        v94 = 1.0f / *(float *)((int)light + 84);
    } else {
        v94 = g_70c228_f;
    }
    v113 = v94;
    (*(float *)&v117) = v113;
    *(float *)((int)&v117 + 4) = v113;
    *(float *)((int)&v117 + 8) = v113;
    *(float *)((int)&v117 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v117, 1);
    (*(float *)&v153) = 0.5f;
    *(float *)((int)&v153 + 4) = 0.5f;
    *(float *)((int)&v153 + 8) = 0.5f;
    *(float *)((int)&v153 + 12) = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v153, 1);
    if (a2 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(m_801c);
    } else {
        if (a3 != 0) {
            ((ERenderer *)m_194)->SetVertexShader(m_8024);
        } else {
            ((ERenderer *)m_194)->SetVertexShader(m_8018);
        }
    }
    if (a4) {
        v157 = 0.5f;
    } else {
        v157 = 1.0f;
    }
    v8 = v157;
    v19 = m_300;
    v38 = ((Unk *)((ELight *)light)->GetInclusivePosition((const EVec3 *)&v34, (EMeshEntity *)v19))->Func_00401e80((int)&v24, v8);
    (*(float *)&v43) = *(float *)v38;
    *(float *)((int)&v43 + 4) = *(float *)(v38 + 4);
    *(float *)((int)&v43 + 8) = *(float *)(v38 + 8);
    *(float *)((int)&v43 + 12) = 1.0f;
    ((Unk *)m_194)->Func_0067d2a0(0, (int)&v43, 1);
    Arr51f3d0_1 v223[4];
    v223[0].m[1] = m_80bc;
    (v223[0].m[8]) = 3;
    v223[1].m[1] = m_80bc;
    v223[1].m[8] = 3;
    v223[2].m[1] = m_80c0;
    v223[2].m[8] = 3;
    if (a2 != 0) {
        *(int *)((int)&(*(S64 *)&v223[3].m[0]) + 4) = a2;
        SetAnisotropicFiltering((int)&(*(S64 *)&v223[3].m[0]), 1);
        ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v223, 4);
    } else {
        if (a3 != 0) {
            *(int *)((int)&(*(S64 *)&v223[3].m[0]) + 4) = a3;
            if (((ERenderer *)m_194)->GetTextureFormat(a3) == 14) {
                (*(int *)((int)&(*(S64 *)&v223[3].m[0]) + 60)) = m_8164;
            }
            ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v223, 4);
        } else {
            ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v223, 3);
        }
    }
}

struct Arr51f9a0_1 {
    int m[17];
    Arr51f9a0_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr51f9a0_1()
    {
    }
};

// GameApp::SetShaderDiffuseLightPixel(ELight*, float, unsigned int)
void GameApp::SetShaderDiffuseLightPixel(ELight *light, float a1, unsigned int a2)
{
    int v194;
    int v190;
    S24 v106;
    S16 v80;
    int v43;
    S12 v38;
    S12 v34;
    int v24;
    S16 v19;
    float v8;
    float v157;
    float v153;
    S16 v117;
    int v113;
    A64 v94;
    S12 v93;
    A64 v92;
    S12 v91;
    S16 v83;
    int v70;
    S16 v59;
    int v45;
    S12 v39;
    S12 v28;
    A64 v26;
    int v21;
    int v11;
    int v5;

    v5 = m_238;
    v11 = (int)(*(int *)((int)light + 8) == 4) + 14;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v5])[v11]);
    SetMaterialVertexConstants(*(const EVec4 *)&g_79155c_c);
    SetProjectionVertexConstants();
    v21 = m_300;
    *(S64 *)&v26 = *(S64 *)((int)this + 0x2c0);
    v45 = ((Unk *)&v26)->Func_004136d0((int)&v39, ((Unk *)light)->Func_0042b2a0((int)&v28, (int)this + 0x304, v21));  // EMat4::TransformPoint
    (*(float *)&v59) = *(float *)v45;
    *(float *)((int)&v59 + 4) = *(float *)(v45 + 4);
    *(float *)((int)&v59 + 8) = *(float *)(v45 + 8);
    *(float *)((int)&v59 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v59, 1);
    v70 = (int)light + 36;
    (*(float *)&v83) = *(float *)v70;
    *(float *)((int)&v83 + 4) = *(float *)(v70 + 4);
    *(float *)((int)&v83 + 8) = *(float *)(v70 + 8);
    *(float *)((int)&v83 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v83, 1);
    if (*(int *)((int)light + 8) == 4) {
        ((ELight *)light)->UpdateCachedData();
        *(S12 *)&v91 = *(S12 *)((int)light + 0x134);
        *(S64 *)&v92 = *(S64 *)((int)this + 0x240);
        v113 = ((Unk *)((Unk *)&v92)->Func_0042e2a0((int)&v94))->Func_004136d0((int)&v93, (int)&v91);  // EMat4::TransformPoint
        (*(float *)&v117) = *(float *)v113;
        *(float *)((int)&v117 + 4) = *(float *)(v113 + 4);
        *(float *)((int)&v117 + 8) = *(float *)(v113 + 8);
        *(float *)((int)&v117 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v117, 1);
        v157 = Func_00401640(1.0f, (*(float *)(*(int *)((int)light + 116) + 8) - *(float *)(*(int *)((int)light + 116) + 12)));
        v8 = v157 * *(float *)K(*(int *)((int)light + 116) + 8);
        (*(float *)&v19) = -v157;
        *(float *)((int)&v19 + 4) = v8;
        *(float *)((int)&v19 + 8) = 0.0f;
        *(float *)((int)&v19 + 12) = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v19, 1);
    }
    ((ERenderer *)m_194)->SetVertexShader(m_8014);
    v24 = m_300;
    v43 = ((Unk *)((ELight *)light)->GetInclusivePosition((const EVec3 *)&v38, (EMeshEntity *)v24))->Func_00401e80((int)&v34, a1);
    (*(float *)&v80) = *(float *)v43;
    *(float *)((int)&v80 + 4) = *(float *)(v43 + 4);
    *(float *)((int)&v80 + 8) = *(float *)(v43 + 8);
    *(float *)((int)&v80 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetPixelShaderConstant(0, (const EVec4 *)&v80, 1);
    Arr51f9a0_1 v144[2];
    v144[0].m[1] = a2;
    if (((ERenderer *)m_194)->GetTextureFormat(a2) == 14) {
        (v144[0].m[15]) = m_8164;
    }
    v144[1].m[1] = m_80c0;
    v144[1].m[8] = 3;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v144, 2);
}

struct Arr51fe90_1 {
    int m[17];
    Arr51fe90_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr51fe90_1()
    {
    }
};

// GameApp::SetShaderDiffuseLightPixelVL(ELight*, float, unsigned int, ELightBlock*, int)
void GameApp::SetShaderDiffuseLightPixelVL(ELight *light, float a1, unsigned int a2, ELightBlock *lightBlock, int a4)
{
    int v223;
    int v198;
    S24 v144;
    S16 v96;
    int v85;
    S12 v80;
    S12 v43;
    int v38;
    S16 v34;
    float v24;
    float v19;
    float v8;
    S16 v157;
    int v153;
    A64 v117;
    S12 v113;
    A64 v94;
    S12 v93;
    S16 v92;
    int v91;
    S16 v83;
    int v70;
    S12 v59;
    S12 v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    bool v5;

    v5 = *(int *)((int)lightBlock + 96) > a4 && *(int *)(Slot(((int *)lightBlock)[a4]) + 8) == 4;
    v11 = m_238;
    v21 = (int)(v5 != 0) + 2;
    v26 = (int)(*(int *)((int)light + 8) == 4) + 14;
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v11] + v21 * 0x138))[v26]);
    SetVertexLightingConstants((int)lightBlock, a4, (int)&g_791508_c, v5, 0);
    v28 = m_300;
    *(S64 *)&v39 = *(S64 *)((int)this + 0x2c0);
    v70 = ((Unk *)&v39)->Func_004136d0((int)&v59, ((Unk *)light)->Func_0042b2a0((int)&v45, (int)this + 0x304, v28));  // EMat4::TransformPoint
    (*(float *)&v83) = *(float *)v70;
    *(float *)((int)&v83 + 4) = *(float *)(v70 + 4);
    *(float *)((int)&v83 + 8) = *(float *)(v70 + 8);
    *(float *)((int)&v83 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v83, 1);
    v91 = (int)light + 36;
    (*(float *)&v92) = *(float *)v91;
    *(float *)((int)&v92 + 4) = *(float *)(v91 + 4);
    *(float *)((int)&v92 + 8) = *(float *)(v91 + 8);
    *(float *)((int)&v92 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v92, 1);
    if (*(int *)((int)light + 8) == 4) {
        ((ELight *)light)->UpdateCachedData();
        *(S12 *)&v93 = *(S12 *)((int)light + 0x134);
        *(S64 *)&v94 = *(S64 *)((int)this + 0x240);
        v153 = ((Unk *)((Unk *)&v94)->Func_0042e2a0((int)&v117))->Func_004136d0((int)&v113, (int)&v93);  // EMat4::TransformPoint
        (*(float *)&v157) = *(float *)v153;
        *(float *)((int)&v157 + 4) = *(float *)(v153 + 4);
        *(float *)((int)&v157 + 8) = *(float *)(v153 + 8);
        *(float *)((int)&v157 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v157, 1);
        v19 = Func_00401640(1.0f, (*(float *)(*(int *)((int)light + 116) + 8) - *(float *)(*(int *)((int)light + 116) + 12)));
        v24 = v19 * KD(*(float *)(*(int *)((int)light + 116) + 8));
        (*(float *)&v34) = -v19;
        *(float *)((int)&v34 + 4) = v24;
        *(float *)((int)&v34 + 8) = 0.0f;
        *(float *)((int)&v34 + 12) = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v34, 1);
    }
    ((ERenderer *)m_194)->SetVertexShader(m_8014);
    v38 = m_300;
    v85 = ((Unk *)((ELight *)light)->GetInclusivePosition((const EVec3 *)&v80, (EMeshEntity *)v38))->Func_00401e80((int)&v43, a1);
    (*(float *)&v96) = *(float *)v85;
    *(float *)((int)&v96 + 4) = *(float *)(v85 + 4);
    *(float *)((int)&v96 + 8) = *(float *)(v85 + 8);
    *(float *)((int)&v96 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetPixelShaderConstant(0, (const EVec4 *)&v96, 1);
    Arr51fe90_1 v190[2];
    v190[0].m[1] = a2;
    if (((ERenderer *)m_194)->GetTextureFormat(a2) == 14) {
        (v190[0].m[15]) = m_8164;
    }
    v190[1].m[1] = m_80c0;
    v190[1].m[8] = 3;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v190, 2);
}

// GameApp::SetShaderColor1Tex(EVec4 const&, unsigned int, unsigned int, bool, bool, bool)
void GameApp::SetShaderColor1Tex(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, bool a4, bool a5)
{
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    S16 v117;
    S16 v113;
    S16 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S136 v45;
    int v39;
    float v28;
    float v26;
    unsigned char v21;
    float v11;
    float v5;

    v153 = *(int *)(g_78bc20 + 0x1cc);
    v70 = *(int *)v153;
    *(S8 *)&v28 = m_310;
    v21 = v28 == 0.0f && v26 == 0.0f ? 0 : 1;
    v59 = m_320;
    *(S8 *)&v11 = m_324;
    v93 = m_238;
    v92 = (int)(a3 != 0);
    v91 = !*(unsigned char *)(v70 + 28) && !*(unsigned char *)(v70 + 29) ? 0 : 1;
    v83 = v21 ? 11 : 1;
    if (v59 != 0) {
        v83 = v21 ? 13 : 5;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v93] + v92 * 0x138 + v91 * 156))[v83]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v59 != 0) {
        v8 = v11;
        v157 = v5;
        (*(float *)&v94) = v8;
        *(float *)((char *)&v94 + 4) = v157;
        *(float *)((char *)&v94 + 8) = 1.0f;
        *(float *)((char *)&v94 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v94, 1);
    }
    if (v21) {
        (*(float *)&v113) = 1.0f;
        *(float *)((char *)&v113 + 4) = 1.0f;
        *(float *)((char *)&v113 + 8) = 1.0f;
        *(float *)((char *)&v113 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v113, 1);
        v24 = v28;
        v19 = v26;
        (*(float *)&v117) = v24;
        *(float *)((char *)&v117 + 4) = v19;
        *(float *)((char *)&v117 + 8) = 0.0f;
        *(float *)((char *)&v117 + 12) = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v117, 1);
    }
    if (a5) {
        ((ERenderer *)m_194)->SetVertexShader(m_8090);
    } else {
        if (v59 != 0) {
            ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fc4 : m_7fc0);
        } else {
            ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fbc : m_7fb8);
        }
    }
    v38 = 2;
    v34 = (int)&v45;
    while ((v38 = v38 - 1) >= 0) {
        ((Unk *)v34)->Func_00402100();
        v34 = v34 + 68;
    }
    *(int *)((char *)&v45 + 4) = a1;
    if (a2 != 0) {
        *(int *)((char *)&v45 + 60) = a2;
    }
    *(int *)((char *)&v45 + 72) = v59;
    SetAnisotropicFiltering((int)&v45, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v45, (int)(v59 != 0) + 1);
    v80 = 2;
    v43 = (int)&v45;
    v43 = K(68) * v80 + v43;
    while ((v80 = v80 - 1) >= 0) {
        v43 = v43 - 68;
    }
}

// GameApp::SetShaderColor1TexLM(EVec4 const&, unsigned int, unsigned int, unsigned int, bool)
void GameApp::SetShaderColor1TexLM(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, bool a4)
{
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    S16 v113;
    S16 v94;
    S16 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S208 v45;
    int v39;
    float v28;
    float v26;
    unsigned char v21;
    float v11;
    float v5;

    v117 = *(int *)(g_78bc20 + 0x1cc);
    v70 = *(int *)v117;
    *(S8 *)&v28 = m_310;
    v21 = v28 == 0.0f && v26 == 0.0f ? 0 : 1;
    v59 = m_320;
    *(S8 *)&v11 = m_324;
    v92 = m_238;
    v91 = !*(unsigned char *)(v70 + 28) && !*(unsigned char *)(v70 + 29) ? 0 : 1;
    v83 = v21 ? 12 : 2;
    if (v59 != 0) {
        v83 = 6;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v92] + v91 * 156))[v83]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v59 != 0) {
        v157 = v11;
        v153 = v5;
        (*(float *)&v93) = v157;
        *(float *)((char *)&v93 + 4) = v153;
        *(float *)((char *)&v93 + 8) = 1.0f;
        *(float *)((char *)&v93 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v93, 1);
    }
    if (v21) {
        (*(float *)&v94) = 1.0f;
        *(float *)((char *)&v94 + 4) = 1.0f;
        *(float *)((char *)&v94 + 8) = 1.0f;
        *(float *)((char *)&v94 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v94, 1);
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v94, 1);
        v19 = v28;
        v8 = v26;
        (*(float *)&v113) = v19;
        *(float *)((char *)&v113 + 4) = v8;
        *(float *)((char *)&v113 + 8) = 0.0f;
        *(float *)((char *)&v113 + 12) = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v113, 1);
        ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&g_7952c4_c, 1);
    }
    if (v59 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fd4 : m_7fd0);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fcc : m_7fc8);
    }
    v34 = 3;
    v24 = (int)&v45;
    while ((v34 = v34 - 1) >= 0) {
        ((Unk *)v24)->Func_00402100();
        v24 = v24 + 68;
    }
    *(int *)((char *)&v45 + 4) = a1;
    *(int *)((char *)&v45 + 72) = a2;
    *(int *)((char *)&v45 + 100) = 3;
    if (a3 != 0) {
        *(int *)((char *)&v45 + 128) = a3;
    }
    *(int *)((char *)&v45 + 140) = v59;
    SetAnisotropicFiltering((int)&v45, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v45, (int)(v59 != 0) + 2);
    v43 = 3;
    v38 = (int)&v45;
    v38 = K(68) * v43 + v38;
    while ((v43 = v43 - 1) >= 0) {
        v38 = v38 - 68;
    }
}

// GameApp::SetShaderColor1TexVL(EVec4 const&, unsigned int, bool, ELightBlock*, int)
void GameApp::SetShaderColor1TexVL(const EVec4 &vec4, unsigned int a1, bool a2, ELightBlock *lightBlock, int a4)
{
    int v236;
    int v232;
    int v227;
    int v223;
    float v198;
    float v194;
    float v190;
    float v148;
    int v144;
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S64 v70;
    int v59;
    S60 v45;
    float v39;
    float v28;
    unsigned char v26;
    float v21;
    float v11;
    bool v5;

    v140 = *(int *)(g_78bc20 + 0x1cc);
    v93 = *(int *)v140;
    *(S8 *)&v39 = m_310;
    v26 = v39 == 0.0f && v28 == 0.0f ? 0 : 1;
    v92 = m_320;
    *(S8 *)&v21 = m_324;
    v5 = *(int *)((int)lightBlock + 96) > a4 && *(int *)((v144 = ((int *)lightBlock)[a4], v144) + 8) == 4;
    v153 = m_238;
    v117 = (int)(v5 != 0) + 2;
    v113 = !*(unsigned char *)(v93 + 28) && !*(unsigned char *)(v93 + 29) ? 0 : 1;
    v94 = v26 ? 11 : 1;
    if (v92 != 0) {
        v94 = v26 ? 13 : 5;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v153] + v117 * 0x138 + v113 * 156))[v94]);
    SetVertexLightingConstants((int)lightBlock, a4, (int)&vec4, v5, 0);
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v92 != 0) {
        v190 = v21;
        v148 = v11;
        v24 = v190;
        v19 = v148;
        v8 = 1.0f;
        v157 = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v24, 1);
    }
    if (v26) {
        v80 = 1.0f;
        v43 = 1.0f;
        v38 = 1.0f;
        v34 = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v80, 1);
        v198 = v39;
        v194 = v28;
        v106 = v198;
        v102 = v194;
        v96 = 0.0f;
        v85 = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v106, 1);
    }
    if (v92 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(a2 ? m_7fc4 : m_7fc0);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(a2 ? m_7fbc : m_7fb8);
    }
    v227 = 2;
    v223 = (int)&v91;
    while ((v227 = v227 - 1) >= 0) {
        ((Unk *)v223)->Func_00402100();
        v223 = v223 + 68;
    }
    v83 = a1;
    v59 = v92;
    SetAnisotropicFiltering((int)&v91, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v91, (int)(v92 != 0) + 1);
    v236 = 2;
    v232 = (int)&v91;
    v232 = K(68) * v236 + v232;
    while ((v236 = v236 - 1) >= 0) {
        v232 = v232 - 68;
    }
}

// GameApp::SetShaderColor2Tex(EVec4 const&, unsigned int, unsigned int, bool, bool, bool)
void GameApp::SetShaderColor2Tex(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, bool a4, bool a5)
{
    int v144;
    int v140;
    int v106;
    int v102;
    float v96;
    float v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S24 v92;
    int v91;
    S36 v83;
    int v70;
    S24 v59;
    int v45;
    S36 v39;
    int v28;
    int v26;
    S60 v21;
    float v11;
    float v5;

    v80 = *(int *)(g_78bc20 + 0x1cc);
    v117 = *(int *)v80;
    v113 = m_320;
    *(S8 *)&v11 = m_324;
    v19 = m_238;
    v8 = (int)(a3 != 0);
    v157 = !*(unsigned char *)(v117 + 28) && !*(unsigned char *)(v117 + 29) ? 0 : 1;
    v153 = 2;
    if (v113 != 0) {
        v153 = 6;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v19] + v8 * 0x138 + v157 * 156))[v153]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v113 != 0) {
        v96 = v11;
        v85 = v5;
        v43 = v96;
        v38 = v85;
        v34 = 1.0f;
        v24 = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v43, 1);
    }
    if (v113 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fe4 : m_7fe0);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fdc : m_7fd8);
    }
    v106 = 3;
    v102 = (int)&v94;
    while ((v106 = v106 - 1) >= 0) {
        ((Unk *)v102)->Func_00402100();
        v102 = v102 + 68;
    }
    v93 = a1;
    v70 = a2;
    v28 = v113;
    SetAnisotropicFiltering((int)&v94, 1);
    if (a5) {
        v91 = 3;
        v45 = 3;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v94, (int)(v113 != 0) + 2);
    v144 = 3;
    v140 = (int)&v94;
    v140 = K(68) * v144 + v140;
    while ((v144 = v144 - 1) >= 0) {
        v140 = v140 - 68;
    }
}

// GameApp::SetShaderColor2TexLM(EVec4 const&, unsigned int, unsigned int, unsigned int, unsigned int, bool)
void GameApp::SetShaderColor2TexLM(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, bool a5)
{
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S60 v94;
    int v93;
    int v92;
    S60 v91;
    int v83;
    S24 v70;
    int v59;
    S24 v45;
    int v39;
    S8 v28;
    int v26;
    S60 v21;
    float v11;
    float v5;

    v96 = *(int *)(g_78bc20 + 0x1cc);
    v8 = *(int *)v96;
    v157 = m_320;
    *(S8 *)&v11 = m_324;
    v34 = m_238;
    v24 = !*(unsigned char *)(v8 + 28) && !*(unsigned char *)(v8 + 29) ? 0 : 1;
    v19 = 3;
    if (v157 != 0) {
        v19 = 7;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v34] + v24 * 156))[v19]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v157 != 0) {
        v106 = v11;
        v102 = v5;
        v85 = v106;
        v80 = v102;
        v43 = 1.0f;
        v38 = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v85, 1);
    }
    if (v157 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(a5 ? m_7ff4 : m_7ff0);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(a5 ? m_7fec : m_7fe8);
    }
    v144 = 4;
    v140 = (int)&v153;
    while ((v144 = v144 - 1) >= 0) {
        ((Unk *)v140)->Func_00402100();
        v140 = v140 + 68;
    }
    v117 = a1;
    v93 = a2;
    v83 = a3;
    v59 = 3;
    if (a4 != 0) {
        v39 = a4;
    }
    v26 = v157;
    SetAnisotropicFiltering((int)&v153, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v153, (int)(v157 != 0) + 3);
    v190 = 4;
    v148 = (int)&v153;
    v148 = K(68) * v190 + v148;
    while ((v190 = v190 - 1) >= 0) {
        v148 = v148 - 68;
    }
}

// GameApp::SetShaderColor2TexVL(EVec4 const&, unsigned int, unsigned int, bool, ELightBlock*, int)
void GameApp::SetShaderColor2TexVL(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, ELightBlock *lightBlock, int a5)
{
    int v194;
    int v190;
    int v148;
    int v144;
    float v140;
    float v106;
    int v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S60 v93;
    int v92;
    int v91;
    S60 v83;
    int v70;
    S8 v59;
    S60 v45;
    float v39;
    float v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    bool v5;

    v96 = *(int *)(g_78bc20 + 0x1cc);
    v157 = *(int *)v96;
    v153 = m_320;
    *(S8 *)&v39 = m_324;
    v5 = *(int *)((int)lightBlock + 96) > a5 && *(int *)((v102 = ((int *)lightBlock)[a5], v102) + 8) == 4;
    v34 = m_238;
    v24 = (int)(v5 != 0) + 2;
    v19 = !*(unsigned char *)(v157 + 28) && !*(unsigned char *)(v157 + 29) ? 0 : 1;
    v8 = 2;
    if (v153 != 0) {
        v8 = 6;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v34] + v24 * 0x138 + v19 * 156))[v8]);
    SetVertexLightingConstants((int)lightBlock, a5, (int)&vec4, v5, 0);
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v153 != 0) {
        v140 = v39;
        v106 = v28;
        v85 = v140;
        v80 = v106;
        v43 = 1.0f;
        v38 = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v85, 1);
    }
    if (v153 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(a3 ? m_7fe4 : m_7fe0);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(a3 ? m_7fdc : m_7fd8);
    }
    v148 = 3;
    v144 = (int)&v117;
    while ((v148 = v148 - 1) >= 0) {
        ((Unk *)v144)->Func_00402100();
        v144 = v144 + 68;
    }
    v113 = a1;
    v92 = a2;
    v70 = v153;
    SetAnisotropicFiltering((int)&v117, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v117, 2);
    v194 = 3;
    v190 = (int)&v117;
    v190 = K(68) * v194 + v190;
    while ((v194 = v194 - 1) >= 0) {
        v190 = v190 - 68;
    }
}

// GameApp::SetShaderColor2TexMask(EVec4 const&, unsigned int, unsigned int, bool, bool)
void GameApp::SetShaderColor2TexMask(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, unsigned char a4)
{
    int v96;
    int v85;
    int v80;
    int v43;
    float v38;
    float v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S60 v45;
    int v39;
    S12 v28;
    S60 v26;
    S60 v21;
    float v11;
    float v5;

    v24 = *(int *)(g_78bc20 + 0x1cc);
    v92 = *(int *)v24;
    v91 = m_320;
    *(S8 *)&v11 = m_324;
    a4 = 0;
    v91 = 0;
    v117 = m_238;
    v113 = (int)(a3 != 0);
    v94 = !*(unsigned char *)(v92 + 28) && !*(unsigned char *)(v92 + 29) ? 0 : 1;
    v93 = 2;
    if (v91 != 0) {
        v93 = 6;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v117] + v113 * 0x138 + v94 * 156))[v93]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v91 != 0) {
        v38 = v11;
        v34 = v5;
        v19 = v38;
        v8 = v34;
        v157 = 1.0f;
        v153 = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v19, 1);
    }
    if (v91 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fe4 : m_7fe0);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(a4 ? m_7fdc : m_7ff8);
    }
    v80 = 3;
    v43 = (int)&v83;
    while ((v80 = v80 - 1) >= 0) {
        ((Unk *)v43)->Func_00402100();
        v43 = v43 + 68;
    }
    v70 = a1;
    v39 = a2;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v83, 2);
    v96 = 3;
    v85 = (int)&v83;
    v85 = K(68) * v96 + v85;
    while ((v96 = v96 - 1) >= 0) {
        v85 = v85 - 68;
    }
}

// GameApp::SetShaderShaderColor3Tex(EVec4 const&, unsigned int, unsigned int, unsigned int, bool, bool)
void GameApp::SetShaderShaderColor3Tex(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, bool a4, bool a5)
{
    int v144;
    int v140;
    int v106;
    int v102;
    float v96;
    float v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S60 v91;
    int v83;
    int v70;
    S60 v59;
    int v45;
    int v39;
    S60 v28;
    int v26;
    S60 v21;
    float v11;
    float v5;

    v80 = *(int *)(g_78bc20 + 0x1cc);
    v117 = *(int *)v80;
    v113 = m_320;
    *(S8 *)&v11 = m_324;
    v19 = m_238;
    v8 = (int)(a4 != 0);
    v157 = !*(unsigned char *)(v117 + 28) && !*(unsigned char *)(v117 + 29) ? 0 : 1;
    v153 = 3;
    if (v113 != 0) {
        v153 = 7;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v19] + v8 * 0x138 + v157 * 156))[v153]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (v113 != 0) {
        v96 = v11;
        v85 = v5;
        v43 = v96;
        v38 = v85;
        v34 = 1.0f;
        v24 = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v43, 1);
    }
    if (v113 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(a5 ? m_8008 : m_8004);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(a5 ? m_8000 : m_7ffc);
    }
    v106 = 4;
    v102 = (int)&v94;
    while ((v106 = v106 - 1) >= 0) {
        ((Unk *)v102)->Func_00402100();
        v102 = v102 + 68;
    }
    v93 = a1;
    v83 = a3;
    v45 = a2;
    v26 = v113;
    SetAnisotropicFiltering((int)&v94, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v94, 4);
    v144 = 4;
    v140 = (int)&v94;
    v140 = K(68) * v144 + v140;
    while ((v144 = v144 - 1) >= 0) {
        v140 = v140 - 68;
    }
}

// GameApp::SetShaderShaderColor3TexLM(EVec4 const&, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, bool)
void GameApp::SetShaderShaderColor3TexLM(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, bool a6)
{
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
    S60 v93;
    int v92;
    int v91;
    S60 v83;
    int v70;
    int v59;
    S60 v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    int v5;

    v19 = *(int *)(g_78bc20 + 0x1cc);
    v153 = *(int *)v19;
    v8 = m_238;
    v157 = !*(unsigned char *)(v153 + 28) && !*(unsigned char *)(v153 + 29) ? 0 : 1;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v8] + v157 * 156 + 16));
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    ((ERenderer *)m_194)->SetVertexShader(a6 ? m_8010 : m_800c);
    v34 = 4;
    v24 = (int)&v117;
    while ((v34 = v34 - 1) >= 0) {
        ((Unk *)v24)->Func_00402100();
        v24 = v24 + 68;
    }
    v113 = a1;
    v92 = a3;
    v70 = a2;
    v39 = a4;
    v26 = 3;
    if (a5 != 0) {
        v11 = a5;
    }
    SetAnisotropicFiltering((int)&v117, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v117, 4);
    v43 = 4;
    v38 = (int)&v117;
    v38 = K(68) * v43 + v38;
    while ((v43 = v43 - 1) >= 0) {
        v38 = v38 - 68;
    }
}

// GameApp::SetShaderShaderColor3TexVL(EVec4 const&, unsigned int, unsigned int, unsigned int, bool, ELightBlock*, int)
void GameApp::SetShaderShaderColor3TexVL(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, bool a4, ELightBlock *lightBlock, int a6)
{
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
    S60 v91;
    int v83;
    int v70;
    S60 v59;
    int v45;
    S8 v39;
    S60 v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    bool v5;

    v8 = *(int *)(g_78bc20 + 0x1cc);
    v113 = *(int *)v8;
    v5 = *(int *)((int)lightBlock + 96) > a6 && *(int *)((v19 = ((int *)lightBlock)[a6], v19) + 8) == 4;
    v157 = m_238;
    v153 = (int)(v5 != 0) + 2;
    v117 = !*(unsigned char *)(v113 + 28) && !*(unsigned char *)(v113 + 29) ? 0 : 1;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v157] + v153 * 0x138 + v117 * 156 + 12));
    SetVertexLightingConstants((int)lightBlock, a6, (int)&vec4, v5, 0);
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    ((ERenderer *)m_194)->SetVertexShader(a4 ? m_8000 : m_7ffc);
    v34 = 3;
    v24 = (int)&v94;
    while ((v34 = v34 - 1) >= 0) {
        ((Unk *)v24)->Func_00402100();
        v24 = v24 + 68;
    }
    v93 = a1;
    v83 = a3;
    v45 = a2;
    SetAnisotropicFiltering((int)&v94, 1);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v94, 3);
    v43 = 3;
    v38 = (int)&v94;
    v38 = K(68) * v43 + v38;
    while ((v43 = v43 - 1) >= 0) {
        v38 = v38 - 68;
    }
}

// GameApp::SetShaderVertexColor()
int GameApp::SetShaderVertexColor()
{
    int v5;

    v5 = m_238;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + v5 * 0x14b8 + 0x49c));
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    SetProjectionVertexConstants();
    ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    return ((ERenderer *)m_194)->SetTextureStages(0, 0);
}

// GameApp::SetShaderVertexLight(ELightBlock*, int)
int GameApp::SetShaderVertexLight(ELightBlock *lightBlock, int a1)
{
    int v21;
    int v11;
    bool v5;

    v5 = *(int *)((int)lightBlock + 96) > a1 && *(int *)(Slot(((int *)lightBlock)[a1]) + 8) == 4;
    v21 = m_238;
    v11 = (int)(v5 != 0) + 2;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v11 * 0x138));
    SetVertexLightingConstants((int)lightBlock, a1, (int)&g_791508_c, v5, 0);
    SetProjectionVertexConstants();
    ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    return ((ERenderer *)m_194)->SetTextureStages(0, 0);
}

// GameApp::SetShaderConstantColor(EVec4 const&, unsigned int, bool)
int GameApp::SetShaderConstantColor(const EVec4 &vec4, unsigned int a1, bool a2)
{
    int v70;
    int v59;
    int v45;
    int v39;
    S60 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v70 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v70;
    v26 = m_238;
    v21 = a2 ? !*(unsigned char *)(v5 + 28) && !*(unsigned char *)(v5 + 29) ? 0 : 1 : 0;
    v11 = (int)(a1 != 0);
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v26] + v21 * 156))[v11]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    if (a2) {
        Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    }
    if (a1 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(m_7fb4);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    }
    if (a1 != 0) {
        ((Unk *)&v59)->Func_00402100();
        v45 = a1;
        return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v59, 1);
    }
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages(0, 0);
}

// GameApp::SetShaderDiffuseColor(EVec4 const&)
int GameApp::SetShaderDiffuseColor(const EVec4 &vec4)
{
    ((Unk *)m_194)->Func_0067ec20(m_33c);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages(0, 0);
}

// GameApp::SetShaderLayeredFog(EVec4 const&, unsigned int)
int GameApp::SetShaderLayeredFog(const EVec4 &vec4, unsigned int a1)
{
    S16 v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    int v45;
    S8 v39;
    S60 v28;
    int v26;
    S16 v21;
    int v11;
    int v5;

    v93 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v93;
    v26 = m_238;
    v11 = (int)(a1 != 0);
    ((Unk *)m_194)->Func_0067ec20(((int *)((int)&((S5304 *)((int)this + 0x360))[v26] + 0xc30))[v11]);
    v94 = v5 + 32;
    v92 = *(float *)v94;
    v91 = *(float *)(v94 + 4);
    v83 = *(float *)(v94 + 8);
    v70 = 1.0f;
    ((Unk *)&v92)->Func_004300c0((int)&v21, (int)&vec4);
    SetMaterialVertexConstants(*(const EVec4 *)&v21);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    if (a1 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(m_7fb4);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    }
    if (a1 != 0) {
        ((Unk *)&v59)->Func_00402100();
        v45 = a1;
        return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v59, 1);
    }
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages(0, 0);
}

// GameApp::SetShaderVolumeFog(ESphere const&)
int GameApp::SetShaderVolumeFog(const ESphere &sphere)
{
    S16 v106;
    float v102;
    float v96;
    float v85;
    float v80;
    A64 v43;
    A64 v38;
    S16 v34;
    int v24;
    S12 v19;
    A64 v8;
    S12 v157;
    int v153;
    S16 v117;
    float v113;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S16 v39;
    S16 v28;
    A64 v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S64 *)&v26 = *(S64 *)(v21 + 0x150);
    (*(float *)&v28) = *(float *)&sphere;
    *(float *)((int)&v28 + 4) = *(float *)((int)&sphere + 4);
    *(float *)((int)&v28 + 8) = *(float *)((int)&sphere + 8);
    *(float *)((int)&v28 + 12) = 1.0f;
    (*(float *)&v39) = (*(float *)((int)&v26 + 12));
    *(float *)((int)&v39 + 4) = (*(float *)((int)&v26 + 28));
    *(float *)((int)&v39 + 8) = (*(float *)((int)&v26 + 44));
    *(float *)((int)&v39 + 12) = (*(float *)((int)&v26 + 60));
    v45 = ((Unk *)&v28)->Func_00528ff0((int)&v39);
    v59 = KD(v45) - *(float *)((int)&sphere + 12);
    if (K(0.0f) > v59) {
        v70 = 0.0f;
    } else {
        v70 = v59;
    }
    v83 = v70;
    v91 = v83;
    v92 = *(float *)((int)&sphere + 12) * 2.0f + v83;
    v93 = m_238;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + v93 * 0x14b8 + 0xf90));
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    SetProjectionVertexConstants();
    v113 = Func_00401640(1.0f, (v92 - v91));
    (*(float *)&v117) = -v113;
    *(float *)((int)&v117 + 4) = v113 * v92;
    *(float *)((int)&v117 + 8) = 0.0f;
    *(float *)((int)&v117 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(4, (const EVec4 *)&v117, 1);
    v153 = GetRenderCamera();
    *(S12 *)&v157 = *(S12 *)(v153 + 8);
    *(S64 *)&v8 = *(S64 *)((int)this + 0x280);
    v24 = ((Unk *)&v8)->Func_004136d0((int)&v19, (int)&v157);  // EMat4::TransformPoint
    (*(float *)&v34) = *(float *)v24;
    *(float *)((int)&v34 + 4) = *(float *)(v24 + 4);
    *(float *)((int)&v34 + 8) = *(float *)(v24 + 8);
    *(float *)((int)&v34 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(51, (const EVec4 *)&v34, 1);
    *(S64 *)&v38 = *(S64 *)((int)this + 0x240);
    ((Unk *)&v38)->Func_0042e2a0((int)&v43);
    v80 = (*(float *)((int)&v43 + 16));
    v85 = *(float *)((int)((int)&v43 + 16) + 4);
    v96 = *(float *)((int)((int)&v43 + 16) + 8);
    v102 = *(float *)((int)((int)&v43 + 16) + 12);
    (*(float *)&v106) = v80;
    *(float *)((int)&v106 + 4) = v85;
    *(float *)((int)&v106 + 8) = v96;
    *(float *)((int)&v106 + 12) = v102;
    ((ERenderer *)m_194)->SetVertexShaderConstant(52, (const EVec4 *)&v106, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages(0, 0);
}

// GameApp::SetShaderLightmap(EVec4 const&, unsigned int, unsigned int, int)
int GameApp::SetShaderLightmap(const EVec4 &vec4, unsigned int a1, unsigned int a2, int a3)
{
    int v70;
    int v59;
    int v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    S8 v5;

    v70 = m_238;
    v59 = a3 + 16;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v70])[v59]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    ((ERenderer *)m_194)->SetVertexShader(m_7fb8);
    ((Unk *)&v45)->Func_00402100();
    v39 = a1;
    v26 = 3;
    if (a2 != 0) {
        v11 = a2;
    }
    return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v45, 1);
}

// GameApp::SetShaderLightmapBump(EVec4 const&, unsigned int, unsigned int, unsigned int, int)
void GameApp::SetShaderLightmapBump(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, int a4)
{
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S52 v93;
    int v92;
    S8 v91;
    int v83;
    S24 v70;
    int v59;
    S36 v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    S8 v5;

    v153 = m_238;
    v117 = a4 + 19;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v153])[v117]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    ((ERenderer *)m_194)->SetVertexShader(m_8084);
    v8 = 3;
    v157 = (int)&v113;
    while ((v8 = v8 - 1) >= 0) {
        ((Unk *)v157)->Func_00402100();
        v157 = v157 + 68;
    }
    v94 = a1;
    if (((ERenderer *)m_194)->GetTextureFormat(a1) == 14) {
        v92 = m_8164;
    }
    v83 = m_80c0;
    v59 = 3;
    v39 = a2;
    v26 = 3;
    if (a3 != 0) {
        v11 = a3;
    }
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v113, 3);
    v24 = 3;
    v19 = (int)&v113;
    v19 = K(68) * v24 + v19;
    while ((v24 = v24 - 1) >= 0) {
        v19 = v19 - 68;
    }
}

// GameApp::SetShaderLightmapInterp(EVec4 const&, unsigned int, unsigned int, unsigned int, unsigned int, int)
void GameApp::SetShaderLightmapInterp(const EVec4 &vec4, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    int v83;
    S24 v70;
    int v59;
    S8 v45;
    int v39;
    S24 v28;
    int v26;
    S24 v21;
    int v11;
    int v5;

    v113 = m_238;
    v94 = a5 + 25;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S5304 *)((int)this + 0x360))[v113])[v94]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    ((ERenderer *)m_194)->SetVertexShader(m_8088);
    v153 = 2;
    v117 = (int)&v93;
    while ((v153 = v153 - 1) >= 0) {
        ((Unk *)v117)->Func_00402100();
        v117 = v117 + 68;
    }
    v92 = a1;
    v83 = 3;
    if (a2 != 0) {
        v59 = a2;
    }
    v39 = a3;
    v26 = 3;
    if (a4 != 0) {
        v11 = a4;
    }
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v93, 2);
    v8 = 2;
    v157 = (int)&v93;
    v157 = K(68) * v8 + v157;
    while ((v8 = v8 - 1) >= 0) {
        v157 = v157 - 68;
    }
}

// GameApp::SetShaderSpecularLightVL(EVec4 const&, float, unsigned int, ELightBlock*, int)
int GameApp::SetShaderSpecularLightVL(const EVec4 &vec4, float a1, unsigned int a2, ELightBlock *lightBlock, int a4)
{
    S72 v93;
    S16 v92;
    S16 v91;
    int v83;
    S12 v70;
    A64 v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v26 = 0;
    } else {
        v26 = 1;
    }
    v28 = v26;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v28 * 156 + 0x4e4));
    SetVertexLightingConstants((int)lightBlock, a4, (int)&vec4, 0, 1);
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    v39 = GetRenderCamera();
    *(S12 *)&v45 = *(S12 *)(v39 + 8);
    *(S64 *)&v59 = *(S64 *)((int)this + 0x280);
    v83 = ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&v45);  // EMat4::TransformPoint
    (*(float *)&v91) = *(float *)v83;
    *(float *)((int)&v91 + 4) = *(float *)(v83 + 4);
    *(float *)((int)&v91 + 8) = *(float *)(v83 + 8);
    *(float *)((int)&v91 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v91, 1);
    (*(float *)&v92) = a1;
    *(float *)((int)&v92 + 4) = 0.0f;
    *(float *)((int)&v92 + 8) = 0.0f;
    *(float *)((int)&v92 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v92, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_7fb8);
    ((Unk *)&v93)->Func_00402100();
    *(int *)((int)&v93 + 4) = a2;
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v93, 1);
}

struct Arr5234a0_1 {
    int m[17];
    Arr5234a0_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr5234a0_1()
    {
    }
};

// GameApp::SetShaderSpecularLightPixel(ELight*, float, EVec4 const&, float, unsigned int, unsigned int)
void GameApp::SetShaderSpecularLightPixel(ELight *light, float a1, const EVec4 &vec4, float a3, unsigned int a4, unsigned int a5)
{
    int v227;
    int v223;
    int v148;
    int v106;
    S16 v102;
    S16 v96;
    int v85;
    S16 v80;
    int v43;
    S12 v38;
    S12 v34;
    int v24;
    S16 v19;
    int v8;
    S12 v157;
    S12 v153;
    int v117;
    A64 v113;
    S16 v94;
    int v93;
    S12 v92;
    S12 v91;
    S12 v83;
    int v70;
    S16 v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v26 = 0;
    } else {
        v26 = 1;
    }
    v28 = v26;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v28 * 156 + 0x658));
    v39 = *(float *)&vec4;
    v45 = *(float *)((int)&vec4 + 4);
    *(float *)((int)&v59 + 12) = *(float *)((int)&vec4 + 8);
    (*(float *)&v59) = v39;
    *(float *)((int)&v59 + 4) = v45;
    *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
    v70 = m_300;
    v93 = ((Unk *)((Unk *)((ELight *)light)->GetInclusivePosition((const EVec3 *)&v92, (EMeshEntity *)v70))->Func_00413050((int)&v91, (int)&v59))->Func_00401e80((int)&v83, a1);
    (*(float *)&v94) = *(float *)v93;
    *(float *)((int)&v94 + 4) = *(float *)(v93 + 4);
    *(float *)((int)&v94 + 8) = *(float *)(v93 + 8);
    *(float *)((int)&v94 + 12) = 1.0f;
    SetMaterialVertexConstants(*(const EVec4 *)&v94);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    *(S64 *)&v113 = *(S64 *)((int)this + 0x280);
    v117 = GetRenderCamera();
    *(S12 *)&v153 = *(S12 *)(v117 + 8);
    v8 = ((Unk *)&v113)->Func_004136d0((int)&v157, (int)&v153);  // EMat4::TransformPoint
    (*(float *)&v19) = *(float *)v8;
    *(float *)((int)&v19 + 4) = *(float *)(v8 + 4);
    *(float *)((int)&v19 + 8) = *(float *)(v8 + 8);
    *(float *)((int)&v19 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v19, 1);
    v24 = m_300;
    v43 = ((Unk *)&v113)->Func_004136d0((int)&v38, ((Unk *)light)->Func_0042b2a0((int)&v34, 0, v24));  // EMat4::TransformPoint
    (*(float *)&v80) = *(float *)v43;
    *(float *)((int)&v80 + 4) = *(float *)(v43 + 4);
    *(float *)((int)&v80 + 8) = *(float *)(v43 + 8);
    *(float *)((int)&v80 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v80, 1);
    v85 = (int)light + 36;
    (*(float *)&v96) = *(float *)v85;
    *(float *)((int)&v96 + 4) = *(float *)(v85 + 4);
    *(float *)((int)&v96 + 8) = *(float *)(v85 + 8);
    *(float *)((int)&v96 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v96, 1);
    (*(float *)&v102) = 0.5f;
    *(float *)((int)&v102 + 4) = 0.5f;
    *(float *)((int)&v102 + 8) = 0.5f;
    *(float *)((int)&v102 + 12) = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v102, 1);
    switch ((int)a3) {
    case 2:
        ((ERenderer *)m_194)->SetVertexShader(m_805c);
        break;
    case 4:
        ((ERenderer *)m_194)->SetVertexShader(m_8060);
        break;
    case 8:
        ((ERenderer *)m_194)->SetVertexShader(m_8064);
        break;
    case 16:
        ((ERenderer *)m_194)->SetVertexShader(m_8068);
        break;
    case 32:
        ((ERenderer *)m_194)->SetVertexShader(m_806c);
    }
    Arr5234a0_1 v194[2];
    if (a4 != 0) {
        v194[0].m[1] = a4;
        if (((ERenderer *)m_194)->GetTextureFormat(a4) == 14) {
            (v194[0].m[15]) = m_8164;
        }
    } else {
        v194[0].m[1] = m_80c0;
        (v194[0].m[8]) = 3;
    }
    v194[1].m[1] = a5;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v194, 2);
}

struct T523ad0 {
    int m[17];
    T523ad0() { ((Unk *)this)->Func_00402100(); }
    ~T523ad0() {}
};

// GameApp::SetShaderSpecularLightmap(EVec4 const&, float, unsigned int, unsigned int, unsigned int, int)
void GameApp::SetShaderSpecularLightmap(const EVec4 &vec4, float a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
    S16 v93;
    S16 v92;
    int v91;
    S12 v83;
    A64 v70;
    S12 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v26 = 0;
    } else {
        v26 = 1;
    }
    v28 = v26;
    v39 = a5 + 22;
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S156 *)((int)&((S5304 *)((int)this + 0x360))[v21] + 0x750))[v28])[v39]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    v45 = GetRenderCamera();
    *(S12 *)&v59 = *(S12 *)(v45 + 8);
    *(S64 *)&v70 = *(S64 *)((int)this + 0x280);
    v91 = ((Unk *)&v70)->Func_004136d0((int)&v83, (int)&v59);  // EMat4::TransformPoint
    (*(float *)&v92) = *(float *)v91;
    *(float *)((int)&v92 + 4) = *(float *)(v91 + 4);
    *(float *)((int)&v92 + 8) = *(float *)(v91 + 8);
    *(float *)((int)&v92 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v92, 1);
    (*(float *)&v93) = 0.5f;
    *(float *)((int)&v93 + 4) = 0.5f;
    *(float *)((int)&v93 + 8) = 0.5f;
    *(float *)((int)&v93 + 12) = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v93, 1);
    switch ((int)a1) {
    case 2:
        ((ERenderer *)m_194)->SetVertexShader(m_8070);
        break;
    case 4:
        ((ERenderer *)m_194)->SetVertexShader(m_8074);
        break;
    case 8:
        ((ERenderer *)m_194)->SetVertexShader(m_8078);
        break;
    case 16:
        ((ERenderer *)m_194)->SetVertexShader(m_807c);
        break;
    case 32:
        ((ERenderer *)m_194)->SetVertexShader(m_8080);
    }
    T523ad0 v19[2];
    if (a2 != 0) {
        v19[0].m[1] = a2;
        if (((ERenderer *)m_194)->GetTextureFormat(a2) == 14) {
            v19[0].m[15] = m_8164;
        }
    } else {
        v19[0].m[1] = m_80c0;
        v19[0].m[8] = 3;
    }
    v19[1].m[1] = a3;
    if (a4 != 0) {
        v19[1].m[15] = a4;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v19, 2);
}

struct Arr523f30_1 {
    int m[17];
    Arr523f30_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr523f30_1()
    {
    }
};

// GameApp::SetShaderSpecularVertexColor(EVec4 const&, float, unsigned int)
void GameApp::SetShaderSpecularVertexColor(const EVec4 &vec4, float a1, unsigned int a2)
{
    int v24;
    int v19;
    int v94;
    S16 v93;
    S16 v92;
    S16 v91;
    int v83;
    S12 v70;
    S12 v59;
    int v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v26 = 0;
    } else {
        v26 = 1;
    }
    v28 = v26;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v28 * 156 + 0x8c8));
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    *(S64 *)&v39 = *(S64 *)((int)this + 0x280);
    v45 = GetRenderCamera();
    *(S12 *)&v59 = *(S12 *)(v45 + 8);
    v83 = ((Unk *)&v39)->Func_004136d0((int)&v70, (int)&v59);  // EMat4::TransformPoint
    (*(float *)&v91) = *(float *)v83;
    *(float *)((int)&v91 + 4) = *(float *)(v83 + 4);
    *(float *)((int)&v91 + 8) = *(float *)(v83 + 8);
    *(float *)((int)&v91 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v91, 1);
    (*(float *)&v92) = 0.5f;
    *(float *)((int)&v92 + 4) = 0.5f;
    *(float *)((int)&v92 + 8) = 0.5f;
    *(float *)((int)&v92 + 12) = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v92, 1);
    (*(float *)&v93) = 1.0f;
    *(float *)((int)&v93 + 4) = 1.0f;
    *(float *)((int)&v93 + 8) = 1.0f;
    *(float *)((int)&v93 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(5, (const EVec4 *)&v93, 1);
    switch ((int)a1) {
    case 2:
        ((ERenderer *)m_194)->SetVertexShader(m_8070);
        break;
    case 4:
        ((ERenderer *)m_194)->SetVertexShader(m_8074);
        break;
    case 8:
        ((ERenderer *)m_194)->SetVertexShader(m_8078);
        break;
    case 16:
        ((ERenderer *)m_194)->SetVertexShader(m_807c);
        break;
    case 32:
        ((ERenderer *)m_194)->SetVertexShader(m_8080);
    }
    Arr523f30_1 v157[2];
    if (a2 != 0) {
        v157[0].m[1] = a2;
        if (((ERenderer *)m_194)->GetTextureFormat(a2) == 14) {
            (v157[0].m[15]) = m_8164;
        }
    } else {
        v157[0].m[1] = m_80c0;
        (v157[0].m[8]) = 3;
    }
    v157[1].m[1] = m_80a4;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v157, 2);
}

// GameApp::SetHWSkinningConstants(unsigned int)
void GameApp::SetHWSkinningConstants(unsigned int a0)
{
    S16 v39;
    A64 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 96;
    if (*(unsigned char *)(m_194 + 0x304)) {
        return;
    }
    if (!(g_78c798 & 1)) {
        g_78c798 = g_78c798 | 1;
        v11 = 96;
        v21 = (int)&g_78c198_c;
        while ((v11 = v11 - 1) >= 0) {
            v21 = v21 + 16;
        }
    }
    v26 = 0;
    for (; (unsigned int)v26 < a0; v26 = v26 + 1) {
        if (m_23c != 0 && ((int *)m_23c)[v26] != 0) {
            memcpy((void *)((v26 * 3 << 4) + (int)&g_78c198_c), (void *)((Unk *)(((int *)m_23c)[v26] + 64))->Func_0042e2a0((int)&v28), 48);
        } else {
            memcpy((void *)((v26 * 3 << 4) + (int)&g_78c198_c), (void *)&g_7933e0_c, 48);
        }
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(96, (const EVec4 *)&g_78c198_c, a0 * 3);
    (*(float *)&v39) = 766.5f;
    *(float *)((int)&v39 + 4) = 96.0f;
    *(float *)((int)&v39 + 8) = 0.0f;
    *(float *)((int)&v39 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(23, (const EVec4 *)&v39, 1);
}

// GameApp::SetBlendShapeConstants(float, float, float, float, float, float, float, float, float)
int GameApp::SetBlendShapeConstants(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8)
{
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

    v59 = a0;
    v45 = a1;
    v39 = a2;
    v28 = a3;
    v92 = a4;
    v91 = a5;
    v83 = a6;
    v70 = a7;
    v26 = a8;
    v21 = a8;
    v11 = a8;
    v5 = a8;
    ((ERenderer *)m_194)->SetVertexShaderConstant(24, (const EVec4 *)&v59, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(25, (const EVec4 *)&v92, 1);
    return ((ERenderer *)m_194)->SetVertexShaderConstant(26, (const EVec4 *)&v26, 1);
}

// GameApp::SetShaderPointSprite(EVec4 const&)
int GameApp::SetShaderPointSprite(const EVec4 &vec4)
{
    int v117;
    A64 v113;
    int v94;
    A64 v93;
    int v92;
    A64 v91;
    A64 v83;
    A64 v70;
    A64 v59;
    A64 v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S16 v5;

    (*(float *)&v5) = 64.0f;
    *(float *)((int)&v5 + 4) = 4.8e+02f;
    *(float *)((int)&v5 + 8) = 32.0f;
    *(float *)((int)&v5 + 12) = 64.0f;
    ((Unk *)m_194)->Func_0067ec20(m_344);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    v11 = *(int *)(g_78bc20 + 0x1cc);
    v21 = *(int *)v11;
    if (!*(unsigned char *)(v21 + 28) && !*(unsigned char *)(v21 + 29)) {
        v26 = 0;
    } else {
        v26 = 1;
    }
    v28 = v26;
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    memcpy((void *)&v39, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v59, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v70, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v83, (void *)&g_7933e0_c, 64);
    *(S64 *)&v91 = *(S64 *)((int)this + 0x240);
    memcpy((void *)&v39, (void *)&v91, 64);
    v92 = GetRenderCamera();
    *(S64 *)&v45 = *(S64 *)(v92 + 80);
    v94 = ((Unk *)&v45)->Func_00433e50((int)&v93, (int)&v39);
    memcpy((void *)&v70, (void *)v94, 64);
    v117 = ((Unk *)&v70)->Func_0042e2a0((int)&v113);
    memcpy((void *)&v70, (void *)v117, 64);
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v70, 4);
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v5, 1);
    return ((ERenderer *)m_194)->SetVertexShader(0);
}

// GameApp::SetShaderParticleBillboard(float, float, EVec4 const&)
int GameApp::SetShaderParticleBillboard(float a0, float a1, const EVec4 &vec4)
{
    S16 v148;
    float v144;
    float v140;
    S16 v106;
    S16 v102;
    int v96;
    S12 v85;
    S16 v80;
    int v43;
    S12 v38;
    S16 v34;
    float v24;
    float v19;
    A64 v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    A64 v94;
    int v93;
    unsigned char v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v21 = 0;
    } else {
        v21 = 1;
    }
    v26 = v21;
    v92 = (unsigned char)((a0 > 0.0f && (v28 = a0 - 1.0f, v39 = (float)fabs(v28), v45 = v39, v45 > g_70c224_f)) || (a1 > 0.0f && (v59 = a1 - 1.0f, v70 = (float)fabs(v59), v83 = v70, v83 > g_70c224_f)) ? 1 : 0);
    if (v92) {
        ((Unk *)m_194)->Func_0067ec20(m_350);
    } else {
        ((Unk *)m_194)->Func_0067ec20(m_34c);
    }
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    v93 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S64 *)&v94 = *(S64 *)(v93 + 0x190);
    *(float *)((int)&v113 + 8) = 0.0f;
    *(float *)((int)&v113 + 4) = 0.0f;
    (*(float *)&v113) = 0.0f;
    *(float *)((int)&v117 + 8) = 0.0f;
    *(float *)((int)&v117 + 4) = 0.0f;
    (*(float *)&v117) = 0.0f;
    *(float *)((int)&v153 + 8) = 0.0f;
    *(float *)((int)&v153 + 4) = 0.0f;
    (*(float *)&v153) = 0.0f;
    ((Unk *)&v94)->Func_00445ad0((int)&v113, (int)&v117, (int)&v153);
    v157 = GetRenderCamera();
    *(S64 *)&v8 = *(S64 *)(v157 + 0x150);
    v19 = -(*(float *)&v113);
    v24 = -*(float *)((int)&v113 + 4);
    *(float *)((int)&v34 + 12) = -*(float *)((int)&v113 + 8);
    (*(float *)&v34) = v19;
    *(float *)((int)&v34 + 4) = v24;
    *(float *)((int)&v34 + 8) = *(float *)((int)&v34 + 12);
    v43 = ((Unk *)&v8)->Func_004137f0((int)&v38, (int)&v34);
    (*(float *)&v80) = *(float *)v43;
    *(float *)((int)&v80 + 4) = *(float *)(v43 + 4);
    *(float *)((int)&v80 + 8) = *(float *)(v43 + 8);
    *(float *)((int)&v80 + 12) = 0.0f;
    v96 = ((Unk *)&v8)->Func_004137f0((int)&v85, (int)&v117);
    (*(float *)&v102) = *(float *)v96;
    *(float *)((int)&v102 + 4) = *(float *)(v96 + 4);
    *(float *)((int)&v102 + 8) = *(float *)(v96 + 8);
    *(float *)((int)&v102 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v80, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v102, 1);
    if (v92) {
        (*(float *)&v106) = a0;
        *(float *)((int)&v106 + 4) = a1;
        *(float *)((int)&v106 + 8) = 1.0f;
        *(float *)((int)&v106 + 12) = 1.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&v106, 1);
    }
    v140 = 96.0f;
    v144 = 64.0f;
    (*(float *)&v148) = v144;
    *(float *)((int)&v148 + 4) = 0.0f;
    *(float *)((int)&v148 + 8) = 1.0f / (KD(v140) - v144);
    *(float *)((int)&v148 + 12) = v140;
    ((ERenderer *)m_194)->SetVertexShaderConstant(17, (const EVec4 *)&v148, 1);
    return ((ERenderer *)m_194)->SetVertexShader(0);
}

struct Arr525220_1 {
    int m[17];
    Arr525220_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr525220_1()
    {
    }
};

// GameApp::SetShaderProjectedTexture(unsigned int, unsigned int, EVec4 const&, EMat4 const&, EVec3 const&, EVec3 const&, float, float, bool, float)
int GameApp::SetShaderProjectedTexture(unsigned int a0, unsigned int a1, const EVec4 &vec4, const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, float a6, float a7, bool a8, float a9)
{
    S68 v137;
    S8 v7;
    int v236;
    int v232;
    unsigned char v194;
    unsigned char v190;
    unsigned char v148;
    int v144;
    int v106;
    float v85;
    float v80;
    S16 v43;
    A64 v38;
    int v34;
    S16 v24;
    int v19;
    S16 v8;
    int v157;
    A64 v153;
    S12 v117;
    A64 v113;
    S16 v94;
    float v93;
    float v92;
    S16 v91;
    int v83;
    S12 v70;
    A64 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    bool v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = a7 != 0.0f && a6 <= a7;
    v26 = m_238;
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v28 = 0;
    } else {
        v28 = 1;
    }
    v39 = v28;
    v45 = 36;
    if (a1 != 0) {
        v45 = 37;
    }
    ((Unk *)m_194)->Func_0067ec20(((int *)(int)&((S156 *)((int)&((S5304 *)((int)this + 0x360))[v26] + 0xaf8))[v39])[v45]);
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    Func_0051d3a0();  // GameApp::SetFogVertexConstants()
    *(S64 *)&v59 = *(S64 *)((int)this + 0x2c0);
    v83 = ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&vec3);  // EMat4::TransformPoint
    (*(float *)&v91) = *(float *)v83;
    *(float *)((int)&v91 + 4) = *(float *)(v83 + 4);
    *(float *)((int)&v91 + 8) = *(float *)(v83 + 8);
    *(float *)((int)&v91 + 12) = a9;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v91, 1);
    v92 = -*(float *)&vec3_2;
    v93 = -*(float *)((int)&vec3_2 + 4);
    *(float *)((int)&v94 + 12) = -*(float *)((int)&vec3_2 + 8);
    (*(float *)&v94) = v92;
    *(float *)((int)&v94 + 4) = v93;
    *(float *)((int)&v94 + 8) = *(float *)((int)&v94 + 12);
    *(S64 *)&v113 = *(S64 *)((int)this + 0x240);
    v157 = ((Unk *)((Unk *)&v113)->Func_0042e2a0((int)&v153))->Func_004136d0((int)&v117, (int)&v94);  // EMat4::TransformPoint
    (*(float *)&v8) = *(float *)v157;
    *(float *)((int)&v8 + 4) = *(float *)(v157 + 4);
    *(float *)((int)&v8 + 8) = *(float *)(v157 + 8);
    *(float *)((int)&v8 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v8, 1);
    v19 = a8;
    (*(float *)&v24) = (float)v19;
    v34 = (int)!a8;
    *(float *)((int)&v24 + 4) = (float)v34;
    *(float *)((int)&v24 + 8) = 0.0f;
    *(float *)((int)&v24 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v24, 1);
    ((Unk *)&mat4)->Func_0042e2a0((int)&v38);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v38, 3);
    (*(float *)&v43) = 0.0f;
    *(float *)((int)&v43 + 4) = 1.0f;
    *(float *)((int)&v43 + 8) = 0.0f;
    *(float *)((int)&v43 + 12) = 0.0f;
    if (v21) {
        v85 = Func_00401640(1.0f, (a7 - a6));
        (*(float *)&v43) = -v85;
        *(float *)((int)&v43 + 4) = a7 * v85;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(16, (const EVec4 *)&v43, 1);
    if (a1 != 0) {
        ((ERenderer *)m_194)->SetVertexShader(m_808c);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(m_7fb8);
    }
    if (a1 != 0) {
        Arr525220_1 v223[2];
        v223[0].m[1] = a0;
        (v223[0].m[8]) = 4;
        (*(unsigned char *)&v223[0].m[16]) = 1;
        v223[1].m[1] = a1;
        ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v223, 2);
    } else {
        ((Unk *)&v137)->Func_00402100();
        *(int *)((int)&v137 + 4) = a0;
        (*(int *)((int)&v137 + 32)) = 4;
        *(unsigned char *)((int)&v137 + 64) = 1;
        return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v137, 1);
    }
}

// GameApp::SetShaderHalo(EVec4, unsigned int)
int GameApp::SetShaderHalo(int a0, int a1, int a2, int a3, int a4)
{
    int v26;
    int v21;
    int v11;
    S60 v5;

    ((Unk *)m_194)->Func_0067ec20(m_35c);
    SetMaterialVertexConstants(*(const EVec4 *)&a0);
    SetProjectionVertexConstants();
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetVertexShader(m_7fb8);
    ((Unk *)&v26)->Func_00402100();
    v21 = a4;
    return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v26, 1);
}

// GameApp::SetShaderDestAlpha(EVec4 const&, unsigned int)
int GameApp::SetShaderDestAlpha(const EVec4 &vec4, unsigned int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    S60 v5;

    v28 = m_238;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + v28 * 0x14b8 + 0x364));
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    ((ERenderer *)m_194)->SetVertexShader(m_8044);
    ((Unk *)&v26)->Func_00402100();
    v21 = a1;
    return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v26, 1);
}

// GameApp::SetShaderColorBlit(EVec2 const&, EVec2 const&, EVec2 const&, EVec4 const&)
int GameApp::SetShaderColorBlit(const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec4 &vec4)
{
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

    ((Unk *)m_194)->Func_0067ec20(m_6af8);
    SetMaterialVertexConstants(vec4);
    v83 = KD(*(float *)&vec2 * 2.0f) / *(float *)&vec2_3;
    v70 = KD(-*(float *)((int)&vec2 + 4) * 2.0f) / *(float *)((int)&vec2_3 + 4);
    v26 = v83;
    v21 = v70;
    v11 = 1.0f;
    v5 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v26, 1);
    v92 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_3 + -1.0f;
    v91 = 1.0f - KD(*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_3 + 4);
    v59 = v92;
    v45 = v91;
    v39 = 0.0f;
    v28 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v59, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    return ((ERenderer *)m_194)->SetTextureStages(0, 0);
}

// GameApp::SetShaderTextureBlit(unsigned int, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, EVec4 const&, float, bool, bool)
int GameApp::SetShaderTextureBlit(unsigned int a0, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, float a6, bool a7, bool a8)
{
    float v236;
    float v232;
    float v227;
    float v223;
    int v198;
    float v194;
    float v190;
    int v148;
    int v144;
    float v140;
    float v106;
    int v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    S28 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b18);
    SetMaterialVertexConstants(vec4);
    v227 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_4;
    v223 = KD(-*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v113 = v227;
    v94 = v223;
    v93 = 1.0f;
    v92 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v113, 1);
    v236 = KD(*(float *)&vec2_3 * 2.0f) / *(float *)&vec2_4 + -1.0f;
    v232 = 1.0f - KD(*(float *)((int)&vec2_3 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v8 = v236;
    v157 = v232;
    v153 = 0.0f;
    v117 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v8, 1);
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v59 = 1.0f;
    if (a8) {
        *(S8 *)&v106 = m_318;
        v91 = v91 * v106;
        *(S8 *)&v144 = m_318;
        v83 = v83 * v140;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v91, 1);
    v38 = 0.0f;
    v34 = 0.0f;
    v24 = 0.0f;
    v19 = 0.0f;
    if (a8) {
        *(S8 *)&v190 = m_310;
        v38 = v38 + v190;
        *(S8 *)&v198 = m_310;
        v34 = v34 + v194;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v38, 1);
    ((ERenderer *)m_194)->SetVertexShader(a6 != 0.0f ? m_803c : m_7fb8);
    if (a6 != 0.0f) {
        v96 = 1.0f;
        v85 = 1.0f;
        v80 = 1.0f;
        v43 = a6;
        ((Unk *)m_194)->Func_0067d2a0(0, (int)&v96, 1);
    }
    ((Unk *)&v45)->Func_00402100();
    v39 = a0;
    v26 = 4;
    if (a7) {
        v21 = 2;
        v11 = 1;
    } else {
        if (a0 == m_80a4) {
            v26 = 3;
        } else {
            if (a8) {
                v26 = 1;
            }
        }
    }
    return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v45, 1);
}

// GameApp::SetShaderFilterBlit(unsigned int, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, FILTERTYPE, EVec4 const&)
int GameApp::SetShaderFilterBlit(unsigned int a0, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, FILTERTYPE a5, const EVec4 &vec4)
{
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    int v189;
    float v185;
    float v181;
    int v137;
    float v133;
    float v31;
    int v25;
    float v12;
    float v7;
    float v236;
    float v232;
    int v227;
    float v223;
    float v198;
    int v194;
    float v190;
    float v148;
    int v144;
    float v140;
    float v106;
    float v102;
    float v96;
    int v85;
    float v80;
    float v43;
    int v38;
    float v34;
    float v24;
    int v19;
    float v8;
    float v157;
    float v153;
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
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;
    float v208;
    float v204;
    float v200;
    float v179;
    float v175;
    float v171;
    float v168;
    int v164;
    int v160;
    S28 v126;
    S240 v122;
    int v82;
    int v78;
    S24 v71;
    int v68;
    S40 v51;
    float v30;
    float v29;
    float v219;
    float v215;
    S16 v211;
    S16 v188;
    float v184;
    float v180;
    float v138;
    float v134;
    float v130;
    float v89;
    float v65;
    float v60;
    float v37;
    float v32;
    float v20;
    float v9;
    float v237;
    float v233;
    float v226;
    float v222;
    float v197;
    float v193;
    float v149;
    float v145;
    float v141;
    float v109;
    float v105;
    float v101;
    float v84;
    S16 v81;
    S16 v79;
    S16 v76;
    float v57;
    float v49;
    float v17;
    float v13;

    ((Unk *)m_194)->Func_0067ec20(m_6b20);
    SetMaterialVertexConstants(vec4);
    v5 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_4;
    v208 = KD(-*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v57 = v5;
    v49 = v208;
    v17 = 1.0f;
    v13 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v57, 1);
    v21 = KD(*(float *)&vec2_3 * 2.0f) / *(float *)&vec2_4 + -1.0f;
    v11 = 1.0f - KD(*(float *)((int)&vec2_3 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v193 = v21;
    v149 = v11;
    v145 = 0.0f;
    v141 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v193, 1);
    v233 = 1.0f;
    v226 = 1.0f;
    v222 = 1.0f;
    v197 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v233, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v233, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v233, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&v233, 1);
    v28 = 4;
    v26 = (int)&v109;
    while ((v28 = v28 - 1) >= 0) {
        v26 = v26 + 16;
    }
    v45 = 1.0f / *(float *)&vec2;
    v39 = 1.0f / *(float *)((int)&vec2 + 4);
    v20 = v45;
    v9 = v39;
    if ((((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureFlags(a0) & 4)) {
        v20 = 1.0f;
        v9 = 1.0f;
    }
    v237 = 0.0f;
    switch ((int)a5) {
    case 0:
    case 3:
    case 8:
        *(S16 *)&v109 = g_7952c4_v4;
        *(S16 *)&v81 = g_7952c4_v4;
        *(S16 *)&v79 = g_7952c4_v4;
        *(S16 *)&v76 = g_7952c4_v4;
        break;
    case 1:
    case 2:
        v32 = (int)a5 == 2 ? 0.999f : 0.6666667f;
        v171 = KD(v237) - v32;
        v168 = KD(v237) - v32;
        *(int *)&v91 = *(int *)&v20;
        *(int *)&v83 = *(int *)&v9;
        v70 = v91 * v171;
        v59 = v83 * v168;
        v60 = v70;
        v37 = v59;
        v179 = v32 + v237;
        v175 = v32 + v237;
        *(int *)&v113 = *(int *)&v20;
        *(int *)&v94 = *(int *)&v9;
        v93 = v113 * v179;
        v92 = v94 * v175;
        v89 = v93;
        v65 = v92;
        v153 = v60;
        v117 = v37;
        v109 = v153;
        v105 = v117;
        v101 = 0.0f;
        v84 = 0.0f;
        v19 = (int)&v81;
        v8 = v60;
        v157 = v65;
        *(float *)v19 = v8;
        *(float *)(v19 + 4) = v157;
        *(float *)(v19 + 8) = 0.0f;
        *(float *)(v19 + 12) = 0.0f;
        v38 = (int)&v79;
        v34 = v89;
        v24 = v65;
        *(float *)v38 = v34;
        *(float *)(v38 + 4) = v24;
        *(float *)(v38 + 8) = 0.0f;
        *(float *)(v38 + 12) = 0.0f;
        v85 = (int)&v76;
        v80 = v89;
        v43 = v37;
        *(float *)v85 = v80;
        *(float *)(v85 + 4) = v43;
        *(float *)(v85 + 8) = 0.0f;
        *(float *)(v85 + 12) = 0.0f;
        break;
    case 4:
        v130 = 0.999f;
        v102 = (double)v20 * (KD(v237) - v130);
        v96 = v9 * v237;
        v109 = v102;
        v105 = v96;
        v101 = 0.0f;
        v84 = 0.0f;
        v144 = (int)&v81;
        v140 = (double)v20 * (v237 - v130 * 2.0f);
        v106 = v9 * v237;
        *(float *)v144 = v140;
        *(float *)(v144 + 4) = v106;
        *(float *)(v144 + 8) = 0.0f;
        *(float *)(v144 + 12) = 0.0f;
        v194 = (int)&v79;
        v190 = (double)v20 * (v130 + v237);
        v148 = v9 * v237;
        *(float *)v194 = v190;
        *(float *)(v194 + 4) = v148;
        *(float *)(v194 + 8) = 0.0f;
        *(float *)(v194 + 12) = 0.0f;
        v227 = (int)&v76;
        v223 = (double)v20 * (v130 * 2.0f + v237);
        v198 = v9 * v237;
        *(float *)v227 = v223;
        *(float *)(v227 + 4) = v198;
        *(float *)(v227 + 8) = 0.0f;
        *(float *)(v227 + 12) = 0.0f;
        break;
    case 5:
        v134 = 0.999f;
        v236 = v20 * v237;
        v232 = (double)v9 * (KD(v237) - v134);
        v109 = v236;
        v105 = v232;
        v101 = 0.0f;
        v84 = 0.0f;
        v25 = (int)&v81;
        v12 = v20 * v237;
        v7 = (double)v9 * (v237 - v134 * 2.0f);
        *(float *)v25 = v12;
        *(float *)(v25 + 4) = v7;
        *(float *)(v25 + 8) = 0.0f;
        *(float *)(v25 + 12) = 0.0f;
        v137 = (int)&v79;
        v133 = v20 * v237;
        v31 = (double)v9 * (v134 + v237);
        *(float *)v137 = v133;
        *(float *)(v137 + 4) = v31;
        *(float *)(v137 + 8) = 0.0f;
        *(float *)(v137 + 12) = 0.0f;
        v189 = (int)&v76;
        v185 = v20 * v237;
        v181 = (double)v9 * (v134 * 2.0f + v237);
        *(float *)v189 = v185;
        *(float *)(v189 + 4) = v181;
        *(float *)(v189 + 8) = 0.0f;
        *(float *)(v189 + 12) = 0.0f;
        break;
    case 6:
    case 7:
        v138 = 0.6666667f;
        v204 = KD(v237) - v138;
        v200 = KD(v237) - v138;
        *(int *)&v88 = *(int *)&v20;
        *(int *)&v52 = *(int *)&v9;
        v216 = v88 * v204;
        v212 = v52 * v200;
        v184 = v216;
        v180 = v212;
        v127 = v184;
        v123 = v180;
        v109 = v127;
        v105 = v123;
        v101 = 0.0f;
        v84 = 0.0f;
        *(S16 *)&v81 = g_7952c4_v4;
        *(S16 *)&v79 = g_7952c4_v4;
        *(S16 *)&v76 = g_7952c4_v4;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(16, (const EVec4 *)&v109, 4);
    if ((int)a5 == 3 || (int)a5 == 7) {
        ((ERenderer *)m_194)->SetVertexShader(m_802c);
    } else {
        if (a5 == 0 || (int)a5 == 6) {
            ((ERenderer *)m_194)->SetVertexShader(m_7fb8);
        } else {
            if ((int)a5 == 8) {
                v167 = 3;
                v163 = (int)&v30;
                while ((v167 = v167 - 1) >= 0) {
                    v163 = v163 + 16;
                }
                v172 = (int)&v188;
                *(float *)v172 = 1.0f;
                *(float *)(v172 + 4) = 0.0f;
                *(float *)(v172 + 8) = 0.0f;
                *(float *)(v172 + 12) = 0.0f;
                v30 = 0.0f;
                v29 = 1.0f;
                v219 = 0.0f;
                v215 = 0.0f;
                v176 = (int)&v211;
                *(float *)v176 = 0.0f;
                *(float *)(v176 + 4) = 0.0f;
                *(float *)(v176 + 8) = 1.0f;
                *(float *)(v176 + 12) = 0.0f;
                ((ERenderer *)m_194)->SetVertexShader(m_8098);
                ((ERenderer *)m_194)->SetPixelShaderConstant(0, (const EVec4 *)&v30, 3);
            } else {
                ((ERenderer *)m_194)->SetVertexShader(m_8028);
            }
        }
    }
    if (a5 == 0 || (int)a5 == 3 || (int)a5 == 8 || (int)a5 == 6 || (int)a5 == 7) {
        ((Unk *)&v82)->Func_00402100();
        v78 = a0;
        v68 = 3;
        return ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v82, 1);
    }
    v205 = 4;
    v201 = (int)&v160;
    while ((v205 = v205 - 1) >= 0) {
        ((Unk *)v201)->Func_00402100();
        v201 = v201 + 68;
    }
    v164 = 0;
    for (; v164 < 4; v164 = v164 + 1) {
        *(int *)((int)&v126 + v164 * 68) = a0;
        *(int *)((int)&v122 + v164 * 68) = 3;
    }
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v160, 4);
    v46 = 4;
    v209 = (int)&v160;
    v209 = K(68) * v46 + v209;
    while ((v46 = v46 - 1) >= 0) {
        v209 = v209 - 68;
    }
}

// GameApp::SetShaderAveragedBlit(unsigned int*, EVec2 const&, EVec2 const&, EVec2 const&, EVec4 const&)
void GameApp::SetShaderAveragedBlit(unsigned int *a0, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec4 &vec4)
{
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
    float v19;
    float v8;
    float v157;
    float v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    S64 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S64 v26;
    int v21;
    S28 v11;
    S240 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b20);
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    v157 = KD(*(float *)&vec2 * 2.0f) / *(float *)&vec2_3;
    v153 = KD(-*(float *)((int)&vec2 + 4) * 2.0f) / *(float *)((int)&vec2_3 + 4);
    v59 = v157;
    v45 = v153;
    v39 = 1.0f;
    v28 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v59, 1);
    v19 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_3 + -1.0f;
    v8 = 1.0f - KD(*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_3 + 4);
    v93 = v19;
    v92 = v8;
    v91 = 0.0f;
    v83 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v93, 1);
    v34 = 4;
    v24 = (int)&v26;
    while ((v34 = v34 - 1) >= 0) {
        v24 = v24 + 16;
    }
    v94 = 0;
    for (; v94 < 4; v94 = v94 + 1) {
        v38 = (int)&v26 + (v94 << 4);
        *(float *)v38 = 1.0f;
        *(float *)(v38 + 4) = 1.0f;
        *(float *)(v38 + 8) = 1.0f;
        *(float *)(v38 + 12) = 1.0f;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v26, 4);
    v80 = 4;
    v43 = (int)&v70;
    while ((v80 = v80 - 1) >= 0) {
        v43 = v43 + 16;
    }
    v113 = 0;
    for (; v113 < 4; v113 = v113 + 1) {
        v85 = (int)&v70 + (v113 << 4);
        *(float *)v85 = 0.0f;
        *(float *)(v85 + 4) = 0.0f;
        *(float *)(v85 + 8) = 0.0f;
        *(float *)(v85 + 12) = 0.0f;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(16, (const EVec4 *)&v70, 4);
    ((ERenderer *)m_194)->SetVertexShader(m_8028);
    v102 = 4;
    v96 = (int)&v21;
    while ((v102 = v102 - 1) >= 0) {
        ((Unk *)v96)->Func_00402100();
        v96 = v96 + 68;
    }
    v117 = 0;
    for (; v117 < 4; v117 = v117 + 1) {
        *(int *)((int)&v11 + v117 * 68) = ((int *)a0)[v117];
        *(int *)((int)&v5 + v117 * 68) = 4;
    }
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v21, 4);
    v140 = 4;
    v106 = (int)&v21;
    v106 = K(68) * v140 + v106;
    while ((v140 = v140 - 1) >= 0) {
        v106 = v106 - 68;
    }
}

// GameApp::SetShaderAlphaCombineBlit(unsigned int, unsigned int, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, EVec4 const&, bool, EVec2 const*)
void GameApp::SetShaderAlphaCombineBlit(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, bool a7, const EVec2 *vec2_5)
{
    int v227;
    int v223;
    int v198;
    int v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    S24 v45;
    int v39;
    S36 v28;
    int v26;
    S24 v21;
    int v11;
    S32 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b1c);
    SetMaterialVertexConstants(vec4);
    v144 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_4;
    v140 = KD(-*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v153 = v144;
    v117 = v140;
    v113 = 1.0f;
    v94 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v153, 1);
    v190 = KD(*(float *)&vec2_3 * 2.0f) / *(float *)&vec2_4 + -1.0f;
    v148 = 1.0f - KD(*(float *)((int)&vec2_3 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v24 = v190;
    v19 = v148;
    v8 = 0.0f;
    v157 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v24, 1);
    v80 = 1.0f;
    v43 = 1.0f;
    v38 = 1.0f;
    v34 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    if (vec2_5 != 0) {
        v80 = v80 * *(float *)vec2_5;
        v43 = v43 * *(float *)((int)vec2_5 + 4);
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v80, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v93, 1);
    v106 = 0.0f;
    v102 = 0.0f;
    v96 = 0.0f;
    v85 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v106, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&v106, 1);
    if (a7) {
        ((ERenderer *)m_194)->SetVertexShader(m_8034);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(m_8030);
    }
    v198 = 2;
    v194 = (int)&v70;
    while ((v198 = v198 - 1) >= 0) {
        ((Unk *)v194)->Func_00402100();
        v194 = v194 + 68;
    }
    v59 = a0;
    v39 = 4;
    v26 = a1;
    v11 = 4;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v70, 2);
    v227 = 2;
    v223 = (int)&v70;
    v223 = K(68) * v227 + v223;
    while ((v227 = v227 - 1) >= 0) {
        v223 = v223 - 68;
    }
}

// GameApp::SetShaderAlphaCombineSprite(unsigned int, unsigned int, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, EVec4 const&, bool, EVec2 const*, EVec2 const*)
void GameApp::SetShaderAlphaCombineSprite(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, bool a7, const EVec2 *vec2_5, const EVec2 *vec2_6)
{
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    S16 v83;
    S16 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S16 v26;
    S16 v21;
    S16 v11;
    S136 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b1c);
    SetMaterialVertexConstants(vec4);
    v92 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_4;
    v91 = KD(-*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    (*(float *)&v21) = v92;
    *(float *)((char *)&v21 + 4) = v91;
    *(float *)((char *)&v21 + 8) = 1.0f;
    *(float *)((char *)&v21 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v21, 1);
    v94 = KD(*(float *)&vec2_3 * 2.0f) / *(float *)&vec2_4 + -1.0f;
    v93 = 1.0f - KD(*(float *)((int)&vec2_3 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    (*(float *)&v26) = v94;
    *(float *)((char *)&v26 + 4) = v93;
    *(float *)((char *)&v26 + 8) = 0.0f;
    *(float *)((char *)&v26 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v26, 1);
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    (*(float *)&v11) = 1.0f;
    *(float *)((char *)&v11 + 4) = 1.0f;
    *(float *)((char *)&v11 + 8) = 1.0f;
    *(float *)((char *)&v11 + 12) = 1.0f;
    if (vec2_5 != 0) {
        v59 = v59 * *(float *)vec2_5;
        v45 = v45 * *(float *)((int)vec2_5 + 4);
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v59, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v11, 1);
    (*(float *)&v70) = 0.0f;
    *(float *)((char *)&v70 + 4) = 0.0f;
    *(float *)((char *)&v70 + 8) = 0.0f;
    *(float *)((char *)&v70 + 12) = 0.0f;
    if (vec2_6 != 0) {
        v117 = *(float *)vec2_6;
        v113 = *(float *)((int)vec2_6 + 4);
        (*(float *)&v83) = v117;
        *(float *)((char *)&v83 + 4) = v113;
        *(float *)((char *)&v83 + 8) = 0.0f;
        *(float *)((char *)&v83 + 12) = 0.0f;
        ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v83, 1);
    } else {
        ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v70, 1);
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&v70, 1);
    if (a7) {
        ((ERenderer *)m_194)->SetVertexShader(m_8034);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(m_8030);
    }
    v157 = 2;
    v153 = (int)&v5;
    while ((v157 = v157 - 1) >= 0) {
        ((Unk *)v153)->Func_00402100();
        v153 = v153 + 68;
    }
    *(int *)((char *)&v5 + 4) = a0;
    *(int *)((char *)&v5 + 32) = 1;
    *(int *)((char *)&v5 + 72) = a1;
    *(int *)((char *)&v5 + 100) = 4;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v5, 2);
    v19 = 2;
    v8 = (int)&v5;
    v8 = K(68) * v19 + v8;
    while ((v19 = v19 - 1) >= 0) {
        v8 = v8 - 68;
    }
}

// GameApp::SetShaderSubtractBlit(unsigned int, unsigned int, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, EVec4 const&)
void GameApp::SetShaderSubtractBlit(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4)
{
    int v227;
    int v223;
    int v198;
    int v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    S24 v45;
    int v39;
    S36 v28;
    int v26;
    S24 v21;
    int v11;
    S32 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b1c);
    SetMaterialVertexConstants(vec4);
    v144 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_4;
    v140 = KD(-*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v153 = v144;
    v117 = v140;
    v113 = 1.0f;
    v94 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v153, 1);
    v190 = KD(*(float *)&vec2_3 * 2.0f) / *(float *)&vec2_4 + -1.0f;
    v148 = 1.0f - KD(*(float *)((int)&vec2_3 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v24 = v190;
    v19 = v148;
    v8 = 0.0f;
    v157 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v24, 1);
    v80 = 1.0f;
    v43 = 1.0f;
    v38 = 1.0f;
    v34 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v80, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v93, 1);
    v106 = 0.0f;
    v102 = 0.0f;
    v96 = 0.0f;
    v85 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v106, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&v106, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_8038);
    v198 = 2;
    v194 = (int)&v70;
    while ((v198 = v198 - 1) >= 0) {
        ((Unk *)v194)->Func_00402100();
        v194 = v194 + 68;
    }
    v59 = a0;
    v39 = 4;
    v26 = a1;
    v11 = 4;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v70, 2);
    v227 = 2;
    v223 = (int)&v70;
    v223 = K(68) * v227 + v223;
    while ((v227 = v227 - 1) >= 0) {
        v223 = v223 - 68;
    }
}

// GameApp::SetShaderDistortionBlit(unsigned int, unsigned int, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, float)
void GameApp::SetShaderDistortionBlit(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec2 &vec2_5, const EVec2 &vec2_6, float a8)
{
    int v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S16 v59;
    S16 v45;
    S16 v39;
    S16 v28;
    S16 v26;
    S16 v21;
    S16 v11;
    S208 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b90);
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    v83 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_5;
    v70 = KD(-*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_5 + 4);
    (*(float *)&v21) = v83;
    *(float *)((char *)&v21 + 4) = v70;
    *(float *)((char *)&v21 + 8) = 1.0f;
    *(float *)((char *)&v21 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v21, 1);
    v92 = KD(*(float *)&vec2_4 * 2.0f) / *(float *)&vec2_5 + -1.0f;
    v91 = 1.0f - KD(*(float *)((int)&vec2_4 + 4) * 2.0f) / *(float *)((int)&vec2_5 + 4);
    (*(float *)&v26) = v92;
    *(float *)((char *)&v26 + 4) = v91;
    *(float *)((char *)&v26 + 8) = 0.0f;
    *(float *)((char *)&v26 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v26, 1);
    (*(float *)&v28) = 1.0f;
    *(float *)((char *)&v28 + 4) = 1.0f;
    *(float *)((char *)&v28 + 8) = 1.0f;
    *(float *)((char *)&v28 + 12) = 1.0f;
    (*(float *)&v11) = 1.0f;
    *(float *)((char *)&v11 + 4) = 1.0f;
    *(float *)((char *)&v11 + 8) = 1.0f;
    *(float *)((char *)&v11 + 12) = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v28, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v11, 1);
    v94 = *(float *)&vec2_6;
    v93 = *(float *)((int)&vec2_6 + 4);
    (*(float *)&v59) = v94;
    *(float *)((char *)&v59 + 4) = v93;
    *(float *)((char *)&v59 + 8) = 0.0f;
    *(float *)((char *)&v59 + 12) = 0.0f;
    (*(float *)&v39) = 0.0f;
    *(float *)((char *)&v39 + 4) = 0.0f;
    *(float *)((char *)&v39 + 8) = 0.0f;
    *(float *)((char *)&v39 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v59, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&v39, 1);
    a8 = a8 / 4.8e+02f;
    (*(float *)&v45) = a8;
    *(float *)((char *)&v45 + 4) = a8;
    *(float *)((char *)&v45 + 8) = a8;
    *(float *)((char *)&v45 + 12) = a8;
    ((ERenderer *)m_194)->SetVertexShaderConstant(16, (const EVec4 *)&v45, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_8040);
    v117 = 3;
    v113 = (int)&v5;
    while ((v117 = v117 - 1) >= 0) {
        ((Unk *)v113)->Func_00402100();
        v113 = v113 + 68;
    }
    *(int *)((char *)&v5 + 4) = a1;
    *(int *)((char *)&v5 + 32) = 1;
    *(int *)((char *)&v5 + 140) = a0;
    *(int *)((char *)&v5 + 168) = 3;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v5, 3);
    v157 = 3;
    v153 = (int)&v5;
    v153 = K(68) * v157 + v153;
    while ((v157 = v157 - 1) >= 0) {
        v153 = v153 - 68;
    }
}

// GameApp::SetShaderEdgeEnhancement(unsigned int, unsigned int, EVec2 const&, EVec2 const&, EVec2 const&, EVec2 const&, EVec4 const&, EVec2 const*)
void GameApp::SetShaderEdgeEnhancement(unsigned int a0, unsigned int a1, const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3, const EVec2 &vec2_4, const EVec4 &vec4, const EVec2 *vec2_5)
{
    int v56;
    int v54;
    int v48;
    int v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    S24 v45;
    int v39;
    S36 v28;
    int v26;
    S24 v21;
    int v11;
    S32 v5;

    ((Unk *)m_194)->Func_0067ec20(m_6b1c);
    SetMaterialVertexConstants(vec4);
    v185 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_4;
    v181 = KD(-*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v19 = v185;
    v8 = v181;
    v157 = 1.0f;
    v153 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v19, 1);
    v212 = KD(*(float *)&vec2_3 * 2.0f) / *(float *)&vec2_4 + -1.0f;
    v189 = 1.0f - KD(*(float *)((int)&vec2_3 + 4) * 2.0f) / *(float *)((int)&vec2_4 + 4);
    v43 = v212;
    v38 = v189;
    v34 = 0.0f;
    v24 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v43, 1);
    v52 = 1.0f / *(float *)&vec2;
    v216 = 1.0f / *(float *)((int)&vec2 + 4);
    v12 = v52;
    v7 = v216;
    v106 = 1.0f;
    v102 = 1.0f;
    v96 = 1.0f;
    v85 = 1.0f;
    v117 = 1.0f;
    v113 = 1.0f;
    v94 = 1.0f;
    v93 = 1.0f;
    if (vec2_5 != 0) {
        v106 = v106 * *(float *)vec2_5;
        v102 = v102 * *(float *)((int)vec2_5 + 4);
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(12, (const EVec4 *)&v106, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v117, 1);
    v80 = 0.0f;
    v83 = 0.6666667f;
    v31 = KD(v80) - v83;
    v25 = KD(v80) - v83;
    *(int *)&v163 = *(int *)&v12;
    *(int *)&v127 = *(int *)&v7;
    v123 = v163 * v31;
    v88 = v127 * v25;
    v92 = v123;
    v91 = v88;
    v137 = v83 + v80;
    v133 = v83 + v80;
    *(int *)&v201 = *(int *)&v12;
    *(int *)&v176 = *(int *)&v7;
    v172 = v201 * v137;
    v167 = v176 * v133;
    v236 = v172;
    v232 = v167;
    v205 = v92;
    v227 = v205;
    v223 = 0.0f;
    v198 = 0.0f;
    v194 = 0.0f;
    v209 = v236;
    v190 = v209;
    v148 = 0.0f;
    v144 = 0.0f;
    v140 = 0.0f;
    if ((((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureFlags(a0) & 4)) {
        v227 = v227 * *(float *)&vec2;
        v190 = v190 * *(float *)&vec2;
    }
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v227, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&v190, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_8094);
    v48 = 2;
    v46 = (int)&v70;
    while ((v48 = v48 - 1) >= 0) {
        ((Unk *)v46)->Func_00402100();
        v46 = v46 + 68;
    }
    v59 = a0;
    v39 = 4;
    v26 = a0;
    v11 = 4;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v70, 2);
    v56 = 2;
    v54 = (int)&v70;
    v54 = K(68) * v56 + v54;
    while ((v56 = v56 - 1) >= 0) {
        v54 = v54 - 68;
    }
}

// GameApp::SetShaderSpriteBlit(EVec2 const&, EVec2 const&, EVec2 const&)
int GameApp::SetShaderSpriteBlit(const EVec2 &vec2, const EVec2 &vec2_2, const EVec2 &vec2_3)
{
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

    ((Unk *)m_194)->Func_0067ec20(m_340);
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    v83 = KD(*(float *)&vec2 * 2.0f) / *(float *)&vec2_3;
    v70 = KD(-*(float *)((int)&vec2 + 4) * 2.0f) / *(float *)((int)&vec2_3 + 4);
    v26 = v83;
    v21 = v70;
    v11 = 1.0f;
    v5 = 1.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v26, 1);
    v92 = KD(*(float *)&vec2_2 * 2.0f) / *(float *)&vec2_3 + -1.0f;
    v91 = 1.0f - KD(*(float *)((int)&vec2_2 + 4) * 2.0f) / *(float *)((int)&vec2_3 + 4);
    v59 = v92;
    v45 = v91;
    v39 = 0.0f;
    v28 = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(11, (const EVec4 *)&v59, 1);
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetVertexShader(m_7fb8);
}

// GameApp::SetShaderDebugNormals()
int GameApp::SetShaderDebugNormals()
{
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + m_238 * 0x14b8 + 0x15a8));
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    SetProjectionVertexConstants();
    v26 = 0.5f;
    v21 = 0.5f;
    v11 = 0.5f;
    v5 = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v26, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages(0, 0);
}

// GameApp::SetShaderDebugBases()
int GameApp::SetShaderDebugBases()
{
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + m_238 * 0x14b8 + 0x16e0));
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    SetProjectionVertexConstants();
    v26 = 0.5f;
    v21 = 0.5f;
    v11 = 0.5f;
    v5 = 0.5f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v26, 1);
    ((ERenderer *)m_194)->SetVertexShader(m_7fb0);
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages(0, 0);
}

// GameApp::SetShaderZSprite(EVec4 const&)
int GameApp::SetShaderZSprite(const EVec4 &vec4)
{
    return SetShaderParticleBillboard(1.0f, 1.0f, vec4);
}

struct Arr5287e0_1 {
    int m[17];
    Arr5287e0_1()
    {
        ((Unk *)this)->Func_00402100();
    }
    ~Arr5287e0_1()
    {
    }
};

inline float GameApp::Part_005287e0_1()
{
    return KD(-g_70c21c_f * 1.0f) / (g_70c220_f - g_70c21c_f);
}

inline float GameApp::Part_005287e0_2()
{
    return 1.0f / (g_70c220_f - g_70c21c_f);
}

// GameApp::SetShaderWater(EMat4 const&, unsigned int, bool, bool)
void GameApp::SetShaderWater(const EMat4 &mat4, unsigned int a1, bool a2, bool a3)
{
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    S24 v190;
    S36 v144;
    S24 v106;
    S36 v96;
    S16 v24;
    float v19;
    float v8;
    int v157;
    double v153;
    S16 v117;
    S16 v113;
    S16 v94;
    S16 v93;
    S16 v92;
    S16 v91;
    float v83;
    float v70;
    S16 v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    A64 v5;

    if (m_ed) {
        ((Unk *)m_194)->Func_0067ec20(m_358);
    } else {
        ((Unk *)m_194)->Func_0067ec20(m_354);
    }
    SetMaterialVertexConstants(*(const EVec4 *)&g_791508_c);
    SetProjectionVertexConstants();
    ((Unk *)&mat4)->Func_0042e2a0((int)&v5);
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v5, 4);
    v11 = m_1cc;
    v21 = *(int *)v11;
    v26 = m_1cc;
    v28 = *(int *)v26;
    v39 = *(float *)(v28 + 188);
    v45 = *(float *)(v21 + 192);
    (*(float *)&v59) = v39;
    *(float *)((int)&v59 + 4) = 0.5f;
    *(float *)((int)&v59 + 8) = v45;
    *(float *)((int)&v59 + 12) = 0.5f;
    v70 = Part_005287e0_2();
    v83 = Part_005287e0_1();
    (*(float *)&v91) = v70;
    *(float *)((int)&v91 + 4) = v83;
    *(float *)((int)&v91 + 8) = 0.0f;
    *(float *)((int)&v91 + 12) = 0.0f;
    (*(float *)&v92) = -g_78c7c8_f;
    *(float *)((int)&v92 + 4) = g_78c7d0_f;
    *(float *)((int)&v92 + 8) = g_78c7cc_f;
    *(float *)((int)&v92 + 12) = 1.0f;
    ((Unk *)&v92)->Func_00475e50(0.5f);
    (*(float *)&v92) = (*(float *)&v92) + 0.5f;
    *(float *)((int)&v92 + 4) = *(float *)((int)&v92 + 4) + 0.5f;
    *(float *)((int)&v92 + 8) = *(float *)((int)&v92 + 8) + 0.5f;
    *(float *)((int)&v92 + 12) = 0.497f;
    *(S16 *)&v93 = *(S16 *)&g_78c7c8_f;
    (*(float *)((int)&v93 + 12)) = 32.0f;
    *(int *)((int)&v94 + 12) = GetRenderCamera();
    *(S12 *)&v94 = *(S12 *)(*(int *)((int)&v94 + 12) + 8);
    (*(float *)&v113) = (*(float *)&v94);
    *(float *)((int)&v113 + 4) = *(float *)((int)&v94 + 4);
    *(float *)((int)&v113 + 8) = *(float *)((int)&v94 + 8);
    *(float *)((int)&v113 + 12) = 0.5f;
    (*(float *)&v117) = 0.0f;
    *(float *)((int)&v117 + 4) = 0.0f;
    *(float *)((int)&v117 + 8) = 1.0f;
    *(float *)((int)&v117 + 12) = 1.0f;
    v153 = m_150;
    v157 = (int)(v153 / 1e+01f) % 0x168;
    v8 = (float)v157;
    v19 = sin(v8 * g_78c7d8_d);
    (*(float *)&v24) = 0.002f;
    *(float *)((int)&v24 + 4) = 0.5f;
    *(float *)((int)&v24 + 8) = v19;
    *(float *)((int)&v24 + 12) = 0.0f;
    ((ERenderer *)m_194)->SetVertexShaderConstant(14, (const EVec4 *)&v24, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(15, (const EVec4 *)&g_78c7b8_c, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(16, (const EVec4 *)&v59, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(17, (const EVec4 *)&v113, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(18, (const EVec4 *)&v91, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(19, (const EVec4 *)&v92, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(20, (const EVec4 *)&v93, 1);
    ((ERenderer *)m_194)->SetVertexShaderConstant(21, (const EVec4 *)&v117, 1);
    if (m_ed) {
        ((ERenderer *)m_194)->SetVertexShader(m_8050);
    } else {
        ((ERenderer *)m_194)->SetVertexShader(m_804c);
    }
    Arr5287e0_1 v198[4];
    if (a2) {
        v198[0].m[1] = ((Unk *)m_1a0)->Func_0048b070();
    } else {
        v198[0].m[1] = *(int *)(g_78bc20 + 0x80a8);
    }
    (*(unsigned char *)((int)&v198 + 56)) = 1;
    (*(float *)&v198[0].m[12]) = -3.0f;
    v198[1].m[1] = a1;
    v198[1].m[8] = 3;
    v198[2].m[1] = ((Unk *)m_1a0)->Func_0048b0d0();
    v198[2].m[8] = 1;
    if (a3) {
        v198[3].m[1] = ((Unk *)m_1a0)->Func_0048b130();
    } else {
        v198[3].m[1] = m_80c4;
    }
    v198[3].m[8] = 3;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v198, 4);
    v227 = m_1a0 + 80;
    v232 = m_1a0 + 144;
    v236 = m_1a0 + 208;
    ((ERenderer *)m_194)->BumpEnvMatSet(1, *(float *)v227, *(float *)(v227 + 4), *(float *)(v227 + 16), *(float *)(v227 + 20));
    ((ERenderer *)m_194)->BumpEnvMatSet(2, -*(float *)v232, -*(float *)(v232 + 4), -*(float *)(v232 + 16), -*(float *)(v232 + 20));
    ((ERenderer *)m_194)->BumpEnvMatSet(3, *(float *)v236, *(float *)(v236 + 4), *(float *)(v236 + 16), *(float *)(v236 + 20));
}

// GameApp::SetAnisotropicFiltering(ETextureStageState*, int)
void GameApp::SetAnisotropicFiltering(ETextureStageState *textureStageState, int a1)
{
    int v59;
    float v45;
    int v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(m_194 + 0x322) && !*(unsigned char *)(m_194 + 0x323)) {
        return;
    }
    v26 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v26;
    v28 = m_32c;
    v45 = v28 * 4.0f;
    __asm { fld v45
    fistp v39 }
    v59 = v39;
    v5 = v59;
    if (v5 == 0) {
        return;
    }
    v21 = 0;
    for (; v21 < a1; v21 = v21 + 1) {
        *(int *)((int)textureStageState + v21 * 68 + 36) = 4;
        *(int *)((int)textureStageState + v21 * 68 + 44) = v5;
    }
}

float Class_00528ff0::Func_00528ff0(int a0)
{
    return m_0 * *(float *)a0 + m_4 * *(float *)(a0 + 4) + m_8 * *(float *)(a0 + 8) + m_c * *(float *)(a0 + 12);
}

int Class_00529040::Func_00529040(int a0, float a1)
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

    v117 = a1 * m_0;
    v113 = a1 * m_4;
    v94 = a1 * m_8;
    v93 = a1 * m_c;
    v92 = a1 * m_10;
    v91 = a1 * m_14;
    v83 = a1 * m_18;
    v70 = a1 * m_1c;
    v59 = a1 * m_20;
    v45 = a1 * m_24;
    v39 = a1 * m_28;
    v28 = a1 * m_2c;
    v26 = a1 * m_30;
    v21 = a1 * m_34;
    v11 = a1 * m_38;
    v5 = a1 * m_3c;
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

void Class_005291a0::Func_005291a0()
{
}

float Func_005291b0(float a0, float a1, float a2)
{
    if (a0 > a2) {
        return a2;
    } else {
        if (a0 < a1) {
            return a1;
        } else {
            return a0;
        }
    }
}
