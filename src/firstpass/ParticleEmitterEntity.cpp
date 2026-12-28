// First pass, ParticleEmitterEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_707174_c;
extern char g_7878a8_c;
extern char g_7878b8_c;
extern char g_7878c4_c;
extern char g_7878d0_c;
extern char g_793f00_c;
extern float g_7036cc_f;
extern float g_7036d0_f;
extern float g_703a74_f;
extern float g_703db8_f;
extern float g_707130_f;
extern float g_707134_f;
extern float g_707138_f;
extern float g_70713c_f;
extern float g_707144_f;
extern float g_70714c_f;
extern float g_786cf0_f;
extern float g_786d18_f_a[];
extern float g_7872c0_f_a[];
extern float g_7878e4_f;
extern float g_7878f0_f;
extern float g_7878f4_f;
extern int g_787868;
extern int g_78786c;
extern int g_787870;
extern int g_787874;
extern int g_787878;
extern int g_78787c;
extern int g_787880;
extern int g_787884;
extern int g_787888;
extern int g_78788c;
extern int g_787898;
extern int g_7878a0;
extern int g_78bc20;
extern int g_7914a8;

struct D_004b4df0 {
    ~D_004b4df0();
    void operator delete(void *p) { _aligned_free(p); }
};

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V6_f {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual float Call();
};
struct V8_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual bool Call();
};
struct V26_ii {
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
    virtual int Call(int);
};
struct V29_b {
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
    virtual bool Call();
};
struct V31_i {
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
    virtual int Call();
};
struct V32_if {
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
    virtual int Call(float);
};
struct V33_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00402100();
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040da60(int, int);
    float Func_00413310();
    int Func_00413970();
    int Func_004139f0(int, float);
    int Func_00413a90(int);
    int Func_00413e20(int, float);
    int Func_004156d0(int);
    int Func_00420210();
    bool Func_00420920(int);
    float Func_00422a10();
    int Func_00454830(int);
    int Func_0049c0e0(int);
    int Func_004a5f40(int);
    int Func_004a6950(int);
    int Func_004a7c00();
    int Func_004a8410();
    int Func_004a97f0();
    int Func_004a9840();
    void Func_004aaa60(int, int);
    void Func_004ac710(float, int, int);
    void Func_004acbe0(int, int, int);
    void Func_004acdb0(int, int);
    int Func_004acf10(int);
    void Func_004adff0();
    float Func_004b45a0();
    int Func_004b4700();
    int Func_004b4770(int, int);
    int Func_004b4770(int, unsigned char);
    int Func_004b47e0();
    int Func_004b4840(int, int);
    void Func_004b4840(int, unsigned char);
    int Func_004b49e0(int, int);
    int Func_004b49e0(int, unsigned char);
    int Func_004b4a50();
    int Func_004b4ab0(int, int);
    void Func_004b4ab0(int, unsigned char);
    int Func_004b4c50(int, int);
    int Func_004b4c50(int, unsigned char);
    int Func_004b4cc0();
    int Func_004b4d20(const char *, int, int, int);
    int Func_004b4d20(int, int, int, int);
    void Func_004b4df0();
    int Func_004b4e90();
    void Func_004b5070();
    void Func_004b5110(int, int, int);
    int Func_004fa580(int);
    bool Func_00517cf0();
    int Func_0067b860(int, int);
    int Func_0067b8d0(int);
    int Func_0069a980(int, int);
    int Func_0069bc40(int, int);
};

int Func_004135c0(int, float, int);
int Func_0041c510(int);
int Func_004a51f0(int, int, float);
bool Func_004adce0(int, int);
int Func_004aedb0(int, int);
int Func_004b5250(float, float, float, float);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);
int RGBA_Add(unsigned int, unsigned int);
int RGBA_Lerp(unsigned int, unsigned int, float);
int RGBA_Sub(unsigned int, unsigned int);

class Class_00407c90 : public Unk {
public:
    int Func_004b47e0();
    void Func_004b4840(int a0, unsigned char a1);
    int Func_004b4a50();
    void Func_004b4ab0(int a0, unsigned char a1);
    int Func_004b4cc0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00454830 : public Unk {
public:
    void Func_004b5110(int a0, int a1, int a2);
};

class Class_004a6950 : public Unk {
public:
    int Func_004a6950(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x74];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x14];
    int m_a8;
    char padac[0x30];
    float m_dc;
    float m_e0;
    float m_e4;
    char pade8[0x38];
    int m_120;
    char pad124[0x3c];
    float m_160;
    float m_164;
};

class Class_004a7c00 : public Unk {
public:
    int Func_004a7c00();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004a97f0 : public Unk {
public:
    int Func_004a97f0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004a9840 : public Unk {
public:
    int Func_004a9840();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004aaa60 : public Unk {
public:
    void Func_004aaa60(int a0, int a1);
    void Func_004ac710(float a0, int a1, int a2);

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x2c];
    int m_c0;
    char padc4[0x1c];
    float m_e0;
    char pade4[0x4];
    float m_e8;
    int m_ec;
    int m_f0;
    char padf4[0x2c];
    int m_120;
};

class Class_004acac0 : public Unk {
public:
    void Func_004acbe0(int a0, int a1, int a2);

    char pad0[0x6c];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    char pad88[0x1c];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x4c];
    float m_100;
    float m_104;
    char pad108[0x18];
    int m_120;
};

class Class_004acdb0 : public Unk {
public:
    void Func_004acdb0(int a0, int a1);

    char pad0[0x120];
    int m_120;
    char pad124[0x14];
    float m_138;
    float m_13c;
    float m_140;
    float m_144;
    float m_148;
    float m_14c;
};

class Class_004acf10 : public Unk {
public:
    int Func_004acf10(int a0);
};

class Class_004adff0 : public Unk {
public:
    void Func_004adff0();
};

class Class_004b45a0 : public Unk {
public:
    float Func_004b45a0();

    char pad0[0x88];
    int m_88;
    char pad8c[0x4];
    int m_90;
    char pad94[0x48];
    float m_dc;
    float m_e0;
    float m_e4;
    char pade8[0x38];
    int m_120;
    char pad124[0x3c];
    float m_160;
    float m_164;
};

class Class_004b4700 : public Unk {
public:
    int Func_004b4700();

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4770 : public Unk {
public:
    int Func_004b4770(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b49e0 : public Unk {
public:
    int Func_004b49e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4c50 : public Unk {
public:
    int Func_004b4c50(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004b4d20 : public Unk {
public:
    int Func_004b4d20(int a0, int a1, int a2, int a3);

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

class Class_004b4df0 : public Unk {
public:
    void Func_004b4df0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_004b4e90 : public Unk {
public:
    int Func_004b4e90();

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

class Class_004b5070 : public Unk {
public:
    void Func_004b5070();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
    float CalculateScreenDiagonal(const EBox3 &);
    int CalculateScreenRect(int, int);
};

class EDomain : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
};

class EEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int ProcessFrame(float);
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class EParticleEmitterEntity : public Unk {
public:
    void sortParticleVertsByDepth();
    void sortFullParticleVertsByDepth();
    void sortAnimParticleVertsByDepth();
    int Construct(EDomain *domain, const char *str);
    int Func_004a5f40(int a0);
    int Destruct();
    void ReleaseDistribution();
    void SetNumStages(unsigned int a0);
    void SetTexAnimInfo(int a0, int a1, int a2, float a3, bool a4);
    void GetTexAnimInfo(int a0, int a1, int a2, int a3);
    void SetTexAnimInfo2D(int a0, int a1, int a2, int a3, float a4, bool a5);
    float CalcVisibility(const EBox3 &box3);
    void ProcessFrame(float a0);
    void SetInitialParticles(int a0);
    void SetMaxStartOffset(float a0);
    void SetStartColor(float a0, float a1, float a2, float a3);
    void SetEndColor(float a0, float a1, float a2, float a3);
    void SetStartAlpha(float a0);
    void SetEndAlpha(float a0);
    void SetParticleStartEndSize(float a0, float a1);
    void SetParticleStartSize(float a0, float a1);
    void SetParticleStageSize(float a0);
    void SetStageDuration(float a0);
    void killAllParticles();
    void SetConeAngle(float a0, float a1);
    void InitParticleEmitter();
    void AttractModeReset();
    void ResetParticleEmitter();
    void SetActive(bool a0);
    bool GetActive();
    void EstimateBoundingBox();
    int DebugDumpInfo();
    void BufferSizeSanityCheck();
    void AttachChildEmitter(EParticleEmitterEntity *particleEmitterEntity);
    void DetachChildEmitter(EParticleEmitterEntity *particleEmitterEntity);
    void DetachFromParentEmitter();
    void AgeParticles(float a0);
    void SetScale(float a0, float a1);
    void GetScale(int a0, int a1);
    void CropFrames(int a0);
    void CleanupReferences();
    int DetachChildEmitter(int);
    int SetActive(int);
    int SetTexAnimInfo2D(int, int, int, int, float, int);
    void Part_004a6c90_1(S20 &a100);
    void Part_004a6c90_2(S36 &a100, S12 &a101, S12 &a102, int a103);
    void Part_004a6c90_3(int &a100);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x10];
    int m_34;
    char pad38[0x34];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    char pad8c[0x4];
    int m_90;
    int m_94;
    char pad98[0xc];
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    float m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    float m_c4;
    float m_c8;
    float m_cc;
    float m_d0;
    float m_d4;
    float m_d8;
    float m_dc;
    float m_e0;
    float m_e4;
    float m_e8;
    int m_ec;
    int m_f0;
    int m_f4;
    float m_f8;
    float m_fc;
    float m_100;
    float m_104;
    char pad108[0x18];
    int m_120;
    unsigned char m_124;
    char pad125[0x3];
    int m_128;
    float m_12c;
    float m_130;
    float m_134;
    char pad138[0x18];
    int m_150;
    char pad154[0xc];
    float m_160;
    float m_164;
    char pad168[0x10];
    int m_178;
    char pad17c[0x4];
    int m_180;
    int m_184;
    int m_188;
    char pad18c[0x4];
    int m_190;
    int m_194;
    int m_198;
    int m_19c;
};

class EParticleManager : public Unk {
public:
    int Construct();
    void Destruct();
    void Init();
    void Shutdown();
    static void StaticCleanupReferences();
    int GetMemUsage();
    int DebugDumpParticles(bool a0, bool a1);
    void AddEmitter(EParticleEmitterEntity *particleEmitterEntity);
    void ResetFrame();
    void StartRender();
    int DrawEmitter_004aee00(int a0);
    int DrawEmitter_004aee50(EParticleEmitterEntity *particleEmitterEntity, bool a1);
    int DrawQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2);
    void DrawNormalQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4);
    void DrawAnimatedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4);
    void DrawRotatedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4);
    void DrawAnimatedRotatedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4);
    void DrawAnimatedOrientedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4);
    int DrawAnimatedOrientedQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int DrawAnimatedQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int DrawAnimatedRotatedOrientedQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int DrawAnimatedRotatedQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int DrawEmitter_004aee50(int, int);
    int DrawNormalQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int DrawOrientedQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int DrawPointSprites(EParticleEmitterEntity *);
    int DrawRotatedOrientedQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int DrawRotatedQuadSprites(EParticleEmitterEntity *, int, int, int, unsigned int **);
    int InterleaveEmitters(EParticleEmitterEntity *);
    int SetRenderState(EParticleEmitterEntity *);
    void Part_004ad0d0_1();
    int Part_004ad180_1(int a100);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x8];
    int m_24;
    int m_28;
};

class EPhysics : public Unk {
public:
    int GetUltimateGravityDir();
    int ProcessFrame(float);
};

class ERand : public Unk {
public:
    int rand();
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, const EVec4 &);
    int Destruct();
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int ApplyDistortionToScreen(unsigned int, float, const EVec3 &, ERect *);
    int GetRenderCamera();
    int GetScreenDepthTexture();
    int GetScreenImageTexture();
};

class SingletonDFConsole : public Unk {
public:
    static int AddStringf(const char *, double);
    static int AddStringf(const char *, int);
    static int AddStringf(const char *, int, int);
    static int AddStringf(const char *, int, int, int, int, int);
};

// RGBA_Add(unsigned int, unsigned int)
int RGBA_Add(unsigned int a0, unsigned int a1)
{
    int v11;
    int v5;

    v5 = (int)&a0;
    v11 = (int)&a1;
    return K((unsigned char)(*(unsigned char *)(v5 + 3) + *(unsigned char *)(v11 + 3)) << 24 | (unsigned char)(*(unsigned char *)(v5 + 2) + *(unsigned char *)(v11 + 2)) << 16 | (unsigned char)(*(unsigned char *)(v5 + 1) + *(unsigned char *)(v11 + 1)) << 8 | (unsigned char)(*(unsigned char *)v5 + *(unsigned char *)v11));
}

// RGBA_Sub(unsigned int, unsigned int)
int RGBA_Sub(unsigned int a0, unsigned int a1)
{
    int v11;
    int v5;

    v5 = (int)&a0;
    v11 = (int)&a1;
    return K((unsigned char)(*(unsigned char *)(v5 + 3) - *(unsigned char *)(v11 + 3)) << 24 | (unsigned char)(*(unsigned char *)(v5 + 2) - *(unsigned char *)(v11 + 2)) << 16 | (unsigned char)(*(unsigned char *)(v5 + 1) - *(unsigned char *)(v11 + 1)) << 8 | (unsigned char)(*(unsigned char *)v5 - *(unsigned char *)v11));
}

int Func_004a51f0(int a0, int a1, float a2)
{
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
    float v21;
    int v11;
    int v5;

    v5 = (int)&a0;
    v11 = (int)&a1;
    v21 = (1.0f - a2) * (float)*(unsigned char *)(v5 + 3) + a2 * (double)(float)(unsigned char)(K(*(unsigned char *)(v5 + 3)) + *(unsigned char *)(v11 + 3));
    __asm { fld v21
    fistp v26 }
    v28 = v26;
    v39 = (1.0f - a2) * (float)(*(unsigned char *)v5) + a2 * (double)(float)K((unsigned char)(*(unsigned char *)v5 + *(unsigned char *)v11));
    __asm { fld v39
    fistp v45 }
    v59 = v45;
    v70 = (1.0f - a2) * (float)*(unsigned char *)(v5 + 1) + a2 * KD((float)(unsigned char)(*(unsigned char *)(v5 + 1) + *(unsigned char *)(v11 + 1)));
    __asm { fld v70
    fistp v83 }
    v91 = v83;
    v92 = (1.0f - a2) * (float)*(unsigned char *)(v5 + 2) + (double)a2 * (float)K((unsigned char)(*(unsigned char *)(v5 + 2) + *(unsigned char *)(v11 + 2)));
    __asm { fld v92
    fistp v93 }
    v94 = v93;
    return (int)Enum((unsigned char)v28 << 24 | (unsigned char)v94 << 16 | (unsigned char)v91 << 8 | (unsigned char)v59);
}

// RGBA_Lerp(unsigned int, unsigned int, float)
int RGBA_Lerp(unsigned int a0, unsigned int a1, float a2)
{
    int v45;
    float v39;
    int v28;
    int v26;
    unsigned short v21;
    unsigned short v11;
    int v5;

    v5 = (int)&a0;
    v26 = (int)&a1;
    v39 = a2 * 256.0f;
    __asm { fld v39
    fistp v28 }
    v45 = v28;
    v11 = (unsigned short)v45;
    v21 = K(0x100) - v11;
    return K((unsigned char)((unsigned short)(*(unsigned char *)(v5 + 3) * v21) + (unsigned short)(*(unsigned char *)(v26 + 3) * v11) >> 8) << 24 | (unsigned char)((unsigned short)(*(unsigned char *)(v5 + 2) * v21) + (unsigned short)(*(unsigned char *)(v26 + 2) * v11) >> 8) << 16 | (unsigned char)((unsigned short)(*(unsigned char *)(v5 + 1) * v21) + (unsigned short)(*(unsigned char *)(v26 + 1) * v11) >> 8) << 8 | (unsigned char)((unsigned short)(*(unsigned char *)v5 * v21) + (unsigned short)(*(unsigned char *)v26 * v11) >> 8));
}

// EParticleEmitterEntity::sortParticleVertsByDepth()
void EParticleEmitterEntity::sortParticleVertsByDepth()
{
    int v19;
    int v8;
    int v157;
    S8 v153;
    int v117;
    int v113;
    S28 v94;
    int v93;
    int v92;
    int v91;
    S40 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    for (; v11 < m_a8 && v5; v11 = v11 + 1) {
        v5 = 0;
        v21 = 0;
        for (; v21 < m_a8 - 1; v21 = v21 + 1) {
            v45 = v21 * 20 + m_6c;
            v28 = (v21 + 1) * 20 + m_6c;
            v39 = ((EVec3 *)&g_7878c4_c)->Dot(*(const EVec3 *)(((Unk *)v45)->Func_00401e20((int)&v59, (int)&g_7878b8_c)));
            v26 = ((EVec3 *)&g_7878c4_c)->Dot(*(const EVec3 *)(((Unk *)v28)->Func_00401e20((int)&v70, (int)&g_7878b8_c)));
            if (v39 < v26) {
                v93 = (v21 + 1) * 20 + m_6c;
                v92 = v21 * 20 + m_6c;
                *(S20 *)&v91 = *(S20 *)v92;
                *(S20 *)v92 = *(S20 *)v93;
                *(S20 *)v93 = *(S20 *)&v91;
                v117 = (v21 + 1) * 28 + m_78;
                v113 = v21 * 28 + m_78;
                *(S28 *)&v94 = *(S28 *)v113;
                *(S28 *)v113 = *(S28 *)v117;
                memcpy((void *)v117, (void *)&v94, 28);
                if (m_84 != 0) {
                    v19 = (v21 + 1) * 12 + m_84;
                    v8 = v21 * 12 + m_84;
                    *(S12 *)&v157 = *(S12 *)v8;
                    *(S12 *)v8 = *(S12 *)v19;
                    *(S12 *)v19 = *(S12 *)&v157;
                }
                v5 = 1;
            }
        }
    }
}

// EParticleEmitterEntity::sortFullParticleVertsByDepth()
void EParticleEmitterEntity::sortFullParticleVertsByDepth()
{
    int v8;
    int v157;
    int v153;
    S8 v117;
    int v113;
    int v94;
    S40 v93;
    int v92;
    int v91;
    S56 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    for (; v11 < m_a8 && v5; v11 = v11 + 1) {
        v5 = 0;
        v21 = 0;
        for (; v21 < m_a8 - 1; v21 = v21 + 1) {
            v45 = (v21 << 5) + m_70;
            v28 = (v21 + 1 << 5) + m_70;
            v39 = ((EVec3 *)&g_7878c4_c)->Dot(*(const EVec3 *)(((Unk *)v45)->Func_00401e20((int)&v59, (int)&g_7878b8_c)));
            v26 = ((EVec3 *)&g_7878c4_c)->Dot(*(const EVec3 *)(((Unk *)v28)->Func_00401e20((int)&v70, (int)&g_7878b8_c)));
            if (v39 < v26) {
                v92 = (v21 + 1 << 5) + m_70;
                v91 = (v21 << 5) + m_70;
                *(S32 *)&v83 = *(S32 *)v91;
                *(S32 *)v91 = *(S32 *)v92;
                memcpy((void *)v92, (void *)&v83, 32);
                v113 = (v21 + 1) * 40 + m_7c;
                v94 = v21 * 40 + m_7c;
                *(S40 *)&v93 = *(S40 *)v94;
                *(S40 *)v94 = *(S40 *)v113;
                memcpy((void *)v113, (void *)&v93, 40);
                if (m_84 != 0) {
                    v8 = (v21 + 1) * 12 + m_84;
                    v157 = v21 * 12 + m_84;
                    *(S12 *)&v153 = *(S12 *)v157;
                    *(S12 *)v157 = *(S12 *)v8;
                    *(S12 *)v8 = *(S12 *)&v153;
                }
                v5 = 1;
            }
        }
    }
}

// EParticleEmitterEntity::sortAnimParticleVertsByDepth()
void EParticleEmitterEntity::sortAnimParticleVertsByDepth()
{
    int v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    int v117;
    S48 v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    S60 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    for (; v11 < m_a8 && v5; v11 = v11 + 1) {
        v5 = 0;
        v21 = 0;
        for (; v21 < m_a8 - 1; v21 = v21 + 1) {
            v45 = (v21 << 6) + m_74;
            v28 = (v21 + 1 << 6) + m_74;
            v39 = ((EVec3 *)&g_7878c4_c)->Dot(*(const EVec3 *)(((Unk *)v45)->Func_00401e20((int)&v59, (int)&g_7878b8_c)));
            v26 = ((EVec3 *)&g_7878c4_c)->Dot(*(const EVec3 *)(((Unk *)v28)->Func_00401e20((int)&v70, (int)&g_7878b8_c)));
            if (v39 < v26) {
                v94 = (v21 + 1 << 6) + m_74;
                v93 = (v21 << 6) + m_74;
                *(S64 *)&v92 = *(S64 *)v93;
                *(S64 *)v93 = *(S64 *)v94;
                memcpy((void *)v94, (void *)&v92, 64);
                v153 = (v21 + 1) * 48 + m_80;
                v117 = v21 * 48 + m_80;
                *(S48 *)&v113 = *(S48 *)v117;
                *(S48 *)v117 = *(S48 *)v153;
                memcpy((void *)v153, (void *)&v113, 48);
                if (m_84 != 0) {
                    v24 = (v21 + 1) * 12 + m_84;
                    v19 = v21 * 12 + m_84;
                    *(S12 *)&v8 = *(S12 *)v19;
                    *(S12 *)v19 = *(S12 *)v24;
                    *(S12 *)v24 = *(S12 *)&v8;
                }
                v5 = 1;
            }
        }
    }
}

// EParticleEmitterEntity::EParticleEmitterEntity(EDomain*, char const*)
int EParticleEmitterEntity::Construct(EDomain *domain, const char *str)
{
    int v39;
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    ((EEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_707174_c;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    m_84 = 0;
    ((Unk *)((int)this + 136))->Func_004b4770(12, 0);
    v5 = (int)this + 152;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b4 = 0.0f;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
    m_c4 = g_7878e4_f * 0.0f;
    m_c8 = g_7878e4_f * 1.8e+02f;
    m_cc = 0.0f;
    m_d0 = 1e+01f;
    m_d4 = 1e+01f;
    m_d8 = 8.0f;
    m_dc = 8.0f;
    m_e0 = 1.0f;
    m_e4 = 1.0f;
    m_e8 = 0.0f;
    m_ec = -1;
    m_f0 = -1;
    m_f4 = 0;
    m_f8 = 1.0f;
    m_fc = 1.0f;
    m_100 = 1.0f;
    m_104 = 1.0f;
    v11 = (int)this + 0x108;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x114;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_120 = 0;
    ((Bits8<0, 1> *)&m_124)->v = 0;
    ((Bits8<1, 1> *)&m_124)->v = 1;
    m_128 = 3;
    m_130 = 0.5f;
    m_134 = 0.0f;
    ((Unk *)((int)this + 0x138))->Func_00413970();
    m_150 = 0;
    v28 = (int)this + 0x154;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)(v28 + 8) = 0.0f;
    m_160 = 0.0f;
    m_164 = 0.0f;
    v39 = (int)this + 0x168;
    *(float *)v39 = 1.0f;
    *(float *)(v39 + 4) = 1.0f;
    *(float *)(v39 + 8) = 1.0f;
    *(float *)(v39 + 12) = 1.0f;
    ((Unk *)((int)this + 0x178))->Func_004b49e0(12, 0);
    m_184 = 0;
    ((Unk *)((int)this + 0x188))->Func_004b4c50(12, 0);
    m_194 = 0;
    m_198 = -1;
    m_19c = 0;
    return (int)this;
}

int EParticleEmitterEntity::Func_004a5f40(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EParticleEmitterEntity::~EParticleEmitterEntity()
int EParticleEmitterEntity::Destruct()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_707174_c;
    if (m_6c != 0) {
        g_78786c = g_78786c - m_a4;
        v5 = m_6c;
        _aligned_free((void *)v5);
    } else {
        if (m_70 != 0) {
            g_787870 = g_787870 - m_a4;
            v11 = m_70;
            _aligned_free((void *)v11);
        } else {
            g_787874 = g_787874 - m_a4;
            v21 = m_74;
            _aligned_free((void *)v21);
        }
    }
    v26 = m_78;
    _aligned_free((void *)v26);
    v28 = m_7c;
    _aligned_free((void *)v28);
    v39 = m_80;
    _aligned_free((void *)v39);
    m_74 = 0;
    m_70 = 0;
    m_6c = 0;
    m_80 = 0;
    m_7c = 0;
    m_78 = 0;
    v45 = m_84;
    _aligned_free((void *)v45);
    m_84 = 0;
    m_a4 = 0;
    m_a8 = 0;
    v59 = m_c0;
    _aligned_free((void *)v59);
    if (m_150 != 0) {
        delete (DV0 *)m_150;
        m_150 = 0;
    }
    g_787868 = g_787868 - 1;
    ((Unk *)((int)this + 0x188))->Func_004b4cc0();
    ((Unk *)((int)this + 0x178))->Func_004b4a50();
    ((Unk *)((int)this + 136))->Func_004b47e0();
    Space<132>();
    return ((EEntity *)this)->Destruct();
}

// EParticleEmitterEntity::ReleaseDistribution()
void EParticleEmitterEntity::ReleaseDistribution()
{
    if (m_150 != 0) {
        delete (DV0 *)m_150;
        m_150 = 0;
    }
}

// EParticleEmitterEntity::SetNumStages(unsigned int)
void EParticleEmitterEntity::SetNumStages(unsigned int a0)
{
    int v21;
    S12 v11;
    int v5;

    v5 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    ((Unk *)((int)this + 136))->Func_004b4840(a0, 1);
    if ((unsigned int)v5 < ((unsigned int)m_88 >> 5 & 0x7ffffff)) {
        v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
        Func_006ed06e(v5 * 20 + m_90, 0, (v21 - v5) * 20);  // msvcr90.dll!memset
    }
    if ((unsigned int)a0 >= m_94) {
        m_94 = a0 - 1;
    }
}

// EParticleEmitterEntity::SetTexAnimInfo(int, int, int, float, bool)
void EParticleEmitterEntity::SetTexAnimInfo(int a0, int a1, int a2, float a3, bool a4)
{
    SetTexAnimInfo2D(a0, 1, a1, a2, a3, a4);
}

// EParticleEmitterEntity::GetTexAnimInfo(int&, int&, int&, float&)
void EParticleEmitterEntity::GetTexAnimInfo(int a0, int a1, int a2, int a3)
{
    if (m_c0 != 0) {
        *(int *)a0 = *(int *)m_c0;
        *(int *)a1 = *(int *)(m_c0 + 8);
        *(int *)a2 = *(int *)(m_c0 + 12);
        *(float *)a3 = *(float *)(m_c0 + 16);
        return;
    }
    *(int *)a0 = 1;
    *(int *)a1 = 0;
    *(int *)a2 = 0;
    *(float *)a3 = 0.0f;
}

// EParticleEmitterEntity::SetTexAnimInfo2D(int, int, int, int, float, bool)
void EParticleEmitterEntity::SetTexAnimInfo2D(int a0, int a1, int a2, int a3, float a4, bool a5)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    if (m_c0 == 0 && (a0 > 1 || a1 > 1)) {
        v26 = (int)_aligned_malloc(32, 16);
        m_c0 = v26;
    }
    UNUSED(v5);
    UNUSED(K(1));
    v5 = 0;
    if (a0 * a1 > 1 && !(m_120 & 32)) {
        v5 = 1;
        m_120 = m_120 | 32;
        if (!((Bits8<1, 1> *)&m_124)->v) {
            ((V26_ii *)this)->Call(m_a4);
        }
    }
    if (m_c0 != 0) {
        *(int *)m_c0 = a0;
        *(int *)(m_c0 + 4) = a1;
        *(float *)(m_c0 + 24) = 1.0f / (float)a0;
        *(float *)(m_c0 + 28) = 1.0f / (float)a1;
        *(int *)(m_c0 + 8) = a2;
        if (a3 < 0 || a3 >= a0 * a1) {
            a3 = a0 * a1 - 1;
        }
        *(int *)(m_c0 + 12) = a3;
        *(float *)(m_c0 + 16) = a4;
        if (a4 > 0.0f) {
            *(float *)(m_c0 + 20) = 1.0f / a4;
        } else {
            *(float *)(m_c0 + 20) = 0.0f;
        }
    }
    if (a5 && !v5 && m_c0 != 0 && m_80 != 0) {
        v11 = 0;
        for (; v11 < m_a8; v11 = v11 + 1) {
            v21 = m_b0 + v11;
            if (v21 >= m_a4) {
                v21 = v21 - m_a4;
            }
            *(int *)(m_80 + v21 * 48 + 40) = 0;
            *(float *)(m_80 + v21 * 48 + 44) = *(float *)(m_c0 + 20);
        }
    }
}

// EParticleEmitterEntity::CalcVisibility(EBox3 const&)
float EParticleEmitterEntity::CalcVisibility(const EBox3 &box3)
{
    float v92;
    S12 v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = ((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->CalculateScreenDiagonal(box3);
    if (v5 <= g_707134_f) {
        v21 = 0.0f;
    } else {
        if (v5 < g_707130_f) {
            v21 = (v5 - g_707134_f) * g_7878f0_f;
        } else {
            v21 = 1.0f;
        }
    }
    v70 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S12 *)&v45 = *(S12 *)(v70 + 8);
    v83 = m_10;
    *(S12 *)&v39 = *(S12 *)(v83 + 64);
    v26 = ((Unk *)((Unk *)&v39)->Func_00401e20((int)&v59, (int)&v45))->Func_00422a10();
    if (v26 >= KD((float)(g_70713c_f * g_70713c_f))) {
        v11 = 0.0f;
    } else {
        if (v26 > KD((float)(g_707138_f * g_707138_f))) {
            v92 = v26;
            __asm { fld v92
            fsqrt
            fstp v92 }
            v28 = v92;
            v11 = 1.0f - (v28 - g_707138_f) * g_7878f4_f;
        } else {
            v11 = 1.0f;
        }
    }
    return v11 > v21 ? v11 : v21;
}

int Class_004a6950::Func_004a6950(int a0)
{
    S52 v157;
    S60 v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    S8 v91;
    S12 v83;
    S24 v70;
    S24 v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    S24 v11;
    float v5;

    ((Unk *)&v11)->Func_00413970();
    v21 = 0.0f;
    v28 = 0.0f;
    if ((m_120 & 0x400)) {
        v39 = (unsigned int)m_88 >> 5 & 0x7ffffff;
        if ((unsigned int)v39 > 2) {
            v45 = 0;
            for (; (unsigned int)v45 < v39; v45 = v45 + 1) {
                if (*(float *)(m_90 + v45 * 20 + 8) > v21) {
                    v28 = *(float *)(m_90 + v45 * 20 + 8);
                    v21 = v28;
                }
            }
        } else {
            v93 = m_e0;
            v92 = m_e4;
            v28 = v93 > v92 ? v93 : v92;
            v21 = v28;
        }
    } else {
        v28 = m_dc;
        v21 = v28;
    }
    if (m_160 > 0.0f) {
        v21 = v21 * m_160;
    }
    if (m_164 > 0.0f) {
        v28 = v28 * m_164;
    }
    if ((m_120 & 0x800)) {
        v94 = (float)(v28 * v28) + RetF(v21 * v21);
        __asm { fld v94
        fsqrt
        fstp v94 }
        v26 = v94;
    } else {
        v26 = v21 > v28 ? v21 : v28;
    }
    v5 = (g_703a74_f > v26 ? 64.0f : v26) * 0.5f;
    if (m_a8 != 0) {
        *(S24 *)&v11 = *(S24 *)((int)this + 0x138);
        if ((m_120 & 0x100)) {
            v113 = m_10;
            *(S24 *)&v11 = *(S24 *)((Unk *)&v11)->Func_0069a980((int)&v59, v113 + 16);
        }
    } else {
        v117 = m_10;
        *(S12 *)&v83 = *(S12 *)(v117 + 64);
        *(S24 *)&v11 = *(S24 *)((Unk *)&v70)->Func_004139f0((int)&v83, v5);
    }
    ((Unk *)&v11)->Func_00413e20(a0, v5);
    return a0;
}

inline void EParticleEmitterEntity::Part_004a6c90_1(S20 &a100)
{
    int v5;
    v5 = m_34;
    ((EDomain *)v5)->CheckForCollision(*(ECollide *)&a100);
}

inline void EParticleEmitterEntity::Part_004a6c90_2(S36 &a100, S12 &a101, S12 &a102, int a103)
{
    float v5;
    v5 = ((EVec3 *)&a100)->Dot(*(const EVec3 *)&a101);
    *(S12 *)&a102 = *(S12 *)(a103 + 64);
    m_12c = (double)v5 - ((EVec3 *)&a102)->Dot(*(const EVec3 *)&a101);
}

inline void EParticleEmitterEntity::Part_004a6c90_3(int &a100)
{
    int v5;
    v5 = m_10;
    *(S12 *)&a100 = *(S12 *)(v5 + 64);
}

// EParticleEmitterEntity::ProcessFrame(float)
void EParticleEmitterEntity::ProcessFrame(float a0)
{
    int v38;
    S8 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    S20 v93;
    S36 v92;
    int v91;
    S16 v83;
    S60 v70;
    S60 v59;
    S12 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    float v11;
    S24 v5;

    ((EEntity *)this)->ProcessFrame(a0);
    ((EPhysics *)m_10)->ProcessFrame(a0);
    if (*(unsigned char *)(g_78bc20 + 83)) {
        v11 = KD(*(double *)(g_78bc20 + 0x150));
        Space<116>();
        Func_004a6950((int)&v5);
        v21 = (((!Bool((int)((m_120 & 0x20000000) != 0))) && (!((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->BoxVisible(*(S24 *)&v5, 0, 0) || CalcVisibility(*(const EBox3 *)&v5) == 0.0f)) ? 0 : 1);
        v26 = 0;
        if (!v21 && v11 > m_134) {
            v26 = 1;
            m_134 = v11 + ((Rnd *)&g_793f00_c)->R1(0.2f, 0.4f);
        }
        if (v21 || ((Bits8<0, 1> *)&m_124)->v || v26 || !*(unsigned char *)(g_78bc20 + 213)) {
            ((Bits8<0, 1> *)&m_124)->v = 0;
            if ((m_120 & 4)) {
                v94 = m_10;
                ((Unk *)&v93)->Func_004156d0(0);
                *(S12 *)&v45 = *(S12 *)((EPhysics *)v94)->GetUltimateGravityDir();
                *(S12 *)&v113 = *(S12 *)(v94 + 64);
                *(S12 *)&v157 = *(S12 *)(v94 + 64);
                ((Unk *)&v93)->Func_0040da60(((Unk *)&v157)->Func_00401dc0((int)&v19, Func_004135c0((int)&v8, 15.0f, (int)&v45)), ((Unk *)&v113)->Func_00401e20((int)&v153, Func_004135c0((int)&v117, 1e+03f, (int)&v45)));
                v91 = v91 | 8;
                Part_004a6c90_1(v93);
                if ((m_120 & 0x100)) {
                    Part_004a6c90_2(v92, v45, v24, v94);
                } else {
                    m_12c = ((EVec3 *)&v92)->Dot(*(const EVec3 *)&v45);
                }
            }
            if (m_a8 != 0) {
                g_78787c = g_78787c + 1;
            } else {
                g_787880 = g_787880 + 1;
            }
            g_787888 = g_787888 + m_a8;
            ((V32_if *)this)->Call((float)(a0 * 0.001f));
        } else {
            g_787884 = g_787884 + 1;
            g_78788c = g_78788c + m_a8;
        }
    }
    if (a0 > 0.0f) {
        Part_004a6c90_3(v38);
        *(S12 *)((int)this + 152) = *(S12 *)&v38;
    }
}

// EParticleEmitterEntity::SetInitialParticles(int)
void EParticleEmitterEntity::SetInitialParticles(int a0)
{
    Func_0049c0e0(1);
    m_b4 = (float)a0 + m_b4;
}

int Class_004a7c00::Func_004a7c00()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v21 = 4;
    v11 = (int)this + 32;
    while ((v21 = v21 - 1) >= 0) {
        v11 = v11 + 8;
    }
    return (int)this;
}

// EParticleEmitterEntity::SetMaxStartOffset(float)
void EParticleEmitterEntity::SetMaxStartOffset(float a0)
{
    m_cc = a0;
    if (a0 != 0.0f) {
        m_120 = m_120 | 64;
        return;
    }
    m_120 = m_120 & -65;
}

// EParticleEmitterEntity::SetStartColor(float, float, float, float)
void EParticleEmitterEntity::SetStartColor(float a0, float a1, float a2, float a3)
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    S60 v11;
    S60 v5;

    if (m_94 == 0) {
        m_ec = Func_004b5250(a0, a1, a2, a3);
    }
    v26 = m_94 * 20 + m_90;
    *(int *)v26 = Func_004b5250(a0, a1, a2, a3);
    if ((unsigned int)m_94 > 0) {
        v28 = (m_94 - 1) * 20 + m_90;
        v39 = m_94 * 20 + m_90;
        v45 = m_94 * 20 + m_90;
        *(int *)(v45 + 4) = RGBA_Sub(*(int *)v39, *(int *)v28);
    }
    if ((unsigned int)m_94 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 1) {
        v59 = m_94 * 20 + m_90;
        v70 = (m_94 + 1) * 20 + m_90;
        v83 = (m_94 + 1) * 20 + m_90;
        *(int *)(v83 + 4) = RGBA_Sub(*(int *)v70, *(int *)v59);
    }
    m_f4 = RGBA_Sub(m_f0, m_ec);
    m_120 = m_120 | 8;
}

// EParticleEmitterEntity::SetEndColor(float, float, float, float)
void EParticleEmitterEntity::SetEndColor(float a0, float a1, float a2, float a3)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S60 v5;

    m_f0 = Func_004b5250(a0, a1, a2, a3);
    m_f4 = RGBA_Sub(m_f0, m_ec);
    v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(int *)((v21 - 1) * 20 + m_90) = m_f0;
    v26 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    v28 = (v26 - 2) * 20 + m_90;
    v39 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    v45 = (v39 - 1) * 20 + m_90;
    v59 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    v70 = (v59 - 1) * 20 + m_90;
    *(int *)(v70 + 4) = RGBA_Sub(*(int *)v45, *(int *)v28);
    m_120 = m_120 | 16;
}

// EParticleEmitterEntity::SetStartAlpha(float)
void EParticleEmitterEntity::SetStartAlpha(float a0)
{
    int v21;
    float v11;
    int v5;

    v11 = a0 * 255.0f;
    __asm { fld v11
    fistp v5 }
    v21 = v5;
    F(unsigned char, 0xef) = (unsigned char)v21;
    if ((m_120 & 16)) {
        F(unsigned char, 0xf7) = F(unsigned char, 0xf3) - F(unsigned char, 0xef);
    }
}

// EParticleEmitterEntity::SetEndAlpha(float)
void EParticleEmitterEntity::SetEndAlpha(float a0)
{
    int v21;
    float v11;
    int v5;

    v11 = a0 * 255.0f;
    __asm { fld v11
    fistp v5 }
    v21 = v5;
    F(unsigned char, 0xf3) = (unsigned char)v21;
    F(unsigned char, 0xf7) = F(unsigned char, 0xf3) - F(unsigned char, 0xef);
    m_120 = m_120 | 16;
}

// EParticleEmitterEntity::SetParticleStartEndSize(float, float)
void EParticleEmitterEntity::SetParticleStartEndSize(float a0, float a1)
{
    int v11;
    int v5;

    m_120 = m_120 | 0x400;
    m_e4 = a1;
    m_dc = m_e4;
    m_e0 = a0;
    m_e8 = a1 - a0;
    *(float *)(m_90 + K(0) * 20 + 8) = a0;
    v5 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(float *)(m_90 + (v5 - 1) * 20 + 8) = a1;
    v11 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(float *)(m_90 + (v11 - 1) * 20 + 12) = m_e8;
    *(float *)(m_90 + K(0) * 20 + 12) = 0.0f;
}

// EParticleEmitterEntity::SetParticleStartSize(float, float)
void EParticleEmitterEntity::SetParticleStartSize(float a0, float a1)
{
    m_d8 = a0;
    m_dc = a1 > a0 ? a1 : a0;
    m_120 = m_120 & -0x401;
}

// EParticleEmitterEntity::SetParticleStageSize(float)
void EParticleEmitterEntity::SetParticleStageSize(float a0)
{
    int v11;
    int v5;

    *(float *)(m_90 + m_94 * 20 + 8) = a0;
    if ((unsigned int)m_94 > 0) {
        v5 = (m_94 - 1) * 20 + m_90;
        *(float *)(m_90 + m_94 * 20 + 12) = a0 - *(float *)(v5 + 8);
    }
    if ((unsigned int)m_94 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 1) {
        v11 = (m_94 + 1) * 20 + m_90;
        *(float *)(m_90 + (m_94 + 1) * 20 + 12) = *(float *)(v11 + 8) - a0;
        return;
    }
    m_dc = a0;
}

// EParticleEmitterEntity::SetStageDuration(float)
void EParticleEmitterEntity::SetStageDuration(float a0)
{
    int v21;
    int v11;
    float v5;

    *(float *)(m_90 + m_94 * 20 + 16) = a0;
    v5 = 0.0f;
    v11 = 1;
    for (; (unsigned int)v11 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 1; v11 = v11 + 1) {
        v5 = v5 + *(float *)(m_90 + v11 * 20 + 16);
    }
    v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
    *(float *)(m_90 + (v21 - 1) * 20 + 16) = 1.0f - v5;
}

// EParticleEmitterEntity::killAllParticles()
void EParticleEmitterEntity::killAllParticles()
{
    m_a8 = 0;
    m_b0 = 0;
    m_b4 = 0.0f;
}

// EParticleEmitterEntity::SetConeAngle(float, float)
void EParticleEmitterEntity::SetConeAngle(float a0, float a1)
{
    m_c4 = (a0 < g_70714c_f ? a0 : 3.1415927f) > 0.0f ? a0 < g_70714c_f ? a0 : 3.1415927f : 0.0f;
    m_c8 = m_c4 < (a1 < g_70714c_f ? a1 : 3.1415927f) ? a1 < g_70714c_f ? a1 : 3.1415927f : m_c4;
}

// EParticleEmitterEntity::InitParticleEmitter()
void EParticleEmitterEntity::InitParticleEmitter()
{
    Func_004a8410();  // EParticleEmitterEntity::killAllParticles()
    m_120 = 0;
}

// EParticleEmitterEntity::AttractModeReset()
void EParticleEmitterEntity::AttractModeReset()
{
}

// EParticleEmitterEntity::ResetParticleEmitter()
void EParticleEmitterEntity::ResetParticleEmitter()
{
    Func_004a8410();  // EParticleEmitterEntity::killAllParticles()
}

// EParticleEmitterEntity::SetActive(bool)
void EParticleEmitterEntity::SetActive(bool a0)
{
    int v21;
    int v11;
    S8 v5;

    if (a0) {
        Func_0049c0e0(1);
        m_120 = m_120 | 1;
        v21 = m_10;
        *(S12 *)&v11 = *(S12 *)(v21 + 64);
        *(S12 *)((int)this + 152) = *(S12 *)&v11;
        return;
    }
    m_120 = m_120 & -2;
}

// EParticleEmitterEntity::GetActive()
bool EParticleEmitterEntity::GetActive()
{
    if ((m_120 & 1)) {
        return true;
    } else {
        return false;
    }
}

// EParticleEmitterEntity::EstimateBoundingBox()
void EParticleEmitterEntity::EstimateBoundingBox()
{
    S16 v70;
    S60 v59;
    int v45;
    S24 v39;
    int v28;
    S8 v26;
    S12 v21;
    float v11;
    float v5;

    v5 = m_d4 * m_104;
    if (m_150 != 0) {
        v5 = ((V6_f *)m_150)->Call() + v5;
    }
    v45 = m_10;
    *(S12 *)&v28 = *(S12 *)(v45 + 64);
    *(S12 *)&v21 = *(S12 *)&v28;
    v11 = v5 * 1.1f;
    *(S24 *)((int)this + 0x138) = *(S24 *)((Unk *)&v39)->Func_00413a90((int)&v21);
}

int Class_004a97f0::Func_004a97f0()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

int Class_004a9840::Func_004a9840()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 28;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

void Class_004aaa60::Func_004aaa60(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v39 = a0 / *(int *)m_c0;
    v21 = a0 - v39 * *(int *)m_c0;
    v11 = (float)v21 * *(float *)(m_c0 + 24);
    v28 = v11 + *(float *)(m_c0 + 24);
    v26 = (float)v39 * *(float *)(m_c0 + 28);
    v5 = v26 + *(float *)(m_c0 + 28);
    *(float *)a1 = v11;
    *(float *)(a1 + 4) = v26;
    v45 = a1 + 8;
    *(float *)v45 = v28;
    *(float *)(v45 + 4) = v26;
    v59 = a1 + 16;
    *(float *)v59 = v28;
    *(float *)(v59 + 4) = v5;
    v70 = a1 + 24;
    *(float *)v70 = v11;
    *(float *)(v70 + 4) = v5;
}

void Class_004aaa60::Func_004ac710(float a0, int a1, int a2)
{
    S36 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if ((m_120 & 16)) {
        v11 = 1.0f - *(float *)(a2 + 16) * *(float *)(a2 + 24);
        if (((unsigned int)m_88 >> 5 & 0x7ffffff) > 2) {
            v28 = 0;
            v21 = *(float *)(m_90 + K(1) * 20 + 16);
            while ((unsigned int)v28 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 2 && v11 > v21) {
                v28 = v28 + 1;
                v21 = v21 + *(float *)(m_90 + (v28 + 1) * 20 + 16);
            }
            v26 = 1.0f - (v21 - v11) / *(float *)(m_90 + (v28 + 1) * 20 + 16);
            v93 = (v28 + 1) * 20 + m_90;
            v94 = v28 * 20 + m_90;
            v5 = RGBA_Lerp(*(int *)v94, *(int *)v93, v26);
        } else {
            if ((m_120 & 8)) {
                v5 = RGBA_Lerp(m_ec, m_f0, v11);
            } else {
                v11 = *(float *)(a2 + 24) * a0;
                v5 = RGBA_Lerp(*(int *)(a1 + 12), m_f0, v11);
            }
        }
        *(int *)(a1 + 12) = v5;
    }
    if ((m_120 & 0x400)) {
        v39 = 1.0f - *(float *)(a2 + 16) * *(float *)(a2 + 24);
        if (((unsigned int)m_88 >> 5 & 0x7ffffff) > 2) {
            v59 = 0;
            v45 = *(float *)(m_90 + K(1) * 20 + 16);
            while ((unsigned int)v59 < ((unsigned int)m_88 >> 5 & 0x7ffffff) - 2 && v39 > v45) {
                v59 = v59 + 1;
                v45 = v45 + *(float *)(m_90 + (v59 + 1) * 20 + 16);
            }
            v70 = 1.0f - (v45 - v39) / *(float *)(m_90 + (v59 + 1) * 20 + 16);
            v113 = v59 * 20 + m_90;
            *(float *)(a1 + 16) = v70 * *(float *)(m_90 + (v59 + 1) * 20 + 12) + *(float *)(v113 + 8);
        } else {
            *(float *)(a1 + 16) = v39 * m_e8 + m_e0;
        }
    }
    if ((m_120 & 32) && m_c0 != 0) {
        v83 = a1;
        v91 = a2;
        if (*(float *)(m_c0 + 16) > 0.0f) {
            *(float *)(v91 + 44) = *(float *)(v91 + 44) - a0;
        }
        if (*(float *)(v91 + 44) < 0.0f) {
            *(float *)(v91 + 44) = *(float *)(v91 + 44) + *(float *)(m_c0 + 20);
            v92 = *(int *)(v91 + 40);
            *(int *)(v91 + 40) = *(int *)(v91 + 40) + 1;
            if (*(int *)(v91 + 40) == *(int *)m_c0 * *(int *)(m_c0 + 4)) {
                *(int *)(v91 + 40) = *(int *)(m_c0 + 12);
            }
            if (*(int *)(v91 + 40) != v92) {
                Func_004aaa60(*(int *)(v91 + 40), v83 + 32);
            }
        }
    }
}

void Class_004acac0::Func_004acbe0(int a0, int a1, int a2)
{
    if (m_104 - m_100 > g_707144_f || (m_120 & 0x20000)) {
        if ((m_120 & 32)) {
            *(S64 *)a0 = *(S64 *)(m_74 + (m_b0 << 6));
            *(S48 *)a1 = *(S48 *)(m_80 + m_b0 * 48);
        } else {
            if ((m_120 & 0x800)) {
                *(S32 *)a0 = *(S32 *)(m_70 + (m_b0 << 5));
                *(S40 *)a1 = *(S40 *)(m_7c + m_b0 * 40);
            } else {
                *(S20 *)a0 = *(S20 *)(m_6c + m_b0 * 20);
                *(S28 *)a1 = *(S28 *)(m_78 + m_b0 * 28);
            }
        }
        if (a2 != 0) {
            *(S12 *)a2 = *(S12 *)(m_84 + m_b0 * 12);
        }
    }
    m_a8 = m_a8 - 1;
    m_b0 = m_b0 + 1;
    if (m_b0 >= m_a4) {
        m_b0 = m_b0 - m_a4;
    }
}

void Class_004acdb0::Func_004acdb0(int a0, int a1)
{
    int v5;

    if (!(m_120 & 0x20000000)) {
        if (!*(unsigned char *)a1) {
            v5 = (int)this + 0x138;
            *(S12 *)v5 = *(S12 *)a0;
            *(S12 *)(v5 + 12) = *(S12 *)a0;
            *(unsigned char *)a1 = 1;
            return;
        }
        if (*(float *)a0 < m_138) {
            m_138 = *(float *)a0;
        }
        if (*(float *)(a0 + 4) < m_13c) {
            m_13c = *(float *)(a0 + 4);
        }
        if (*(float *)(a0 + 8) < m_140) {
            m_140 = *(float *)(a0 + 8);
        }
        if (*(float *)a0 > m_144) {
            m_144 = *(float *)a0;
        }
        if (*(float *)(a0 + 4) > m_148) {
            m_148 = *(float *)(a0 + 4);
        }
        if (*(float *)(a0 + 8) > m_14c) {
            m_14c = *(float *)(a0 + 8);
        }
    }
}

int Class_004acf10::Func_004acf10(int a0)
{
    return 0;
}

// EParticleEmitterEntity::DebugDumpInfo()
int EParticleEmitterEntity::DebugDumpInfo()
{
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    if ((m_120 & 32)) {
        v5 = (int)"animated";
    } else {
        if ((m_120 & 0x800)) {
            v5 = (int)"rotated";
        } else {
            v5 = (int)"normal";
        }
    }
    v26 = (int)(m_104 * m_fc);
    if ((float)v26 < (float)m_a4 * 0.9f) {
        _snprintf((char *)(int)&v21, 255, " (will likely only use %d/%d slots)", v26, m_a4);
        *(char *)((char *)&v21 + 255) = 0;
    } else {
        (*(unsigned char *)&v21) = 0;
    }
    v28 = m_20;
    return SingletonDFConsole::AddStringf("%s: %d/%d %s particles%s", v28, m_a8, m_a4, v5, (int)&v21);
}

// EParticleManager::EParticleManager()
int EParticleManager::Construct()
{
    int v21;
    int v11;
    int v5;

    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    v5 = (int)this + 44;
    ((Unk *)v5)->Func_004021c0();
    v21 = 4;
    v11 = (int)this + 172;
    while ((v21 = v21 - 1) >= 0) {
        ((Unk *)v11)->Func_00402100();
        v11 = v11 + 68;
    }
    if (g_7878a0 == 0) {
        g_7878a0 = 0;
    }
    return (int)this;
}

inline void EParticleManager::Part_004ad0d0_1()
{
    int v21;
    int v11;
    v21 = 4;
    v11 = (int)this + 172;
    v11 = K(68) * v21 + v11;
    while ((v21 = v21 - 1) >= 0) {
        v11 = v11 - 68;
    }
}

// EParticleManager::~EParticleManager()
void EParticleManager::Destruct()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
    delete (D_004b4df0 *)m_0;
    m_0 = 0;
    Part_004ad0d0_1();
}

inline int EParticleManager::Part_004ad180_1(int a100)
{
    int v28;
    int v26;
    v28 = 0x2000;
    v26 = a100;
    while ((v28 = v28 - 1) >= 0) {
        *(float *)(v26 + 8) = 0.0f;
        *(float *)(v26 + 4) = 0.0f;
        *(float *)v26 = 0.0f;
        v26 = v26 + 20;
    }
    return a100;
}

// EParticleManager::Init()
void EParticleManager::Init()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_004b4d20("Particle Emitters", 0x100, 0, 12) : 0;
    v11 = (int)_aligned_malloc(0x400, 16);
    m_4 = v11;
    m_18 = 0;
    m_14 = 0;
    m_28 = 0;
    m_24 = 0;
    v21 = (int)_aligned_malloc(0x28000, 16);
    m_c = v21 != 0 ? Part_004ad180_1(v21) : 0;
    m_10 = 0x2000;
}

// EParticleManager::Shutdown()
void EParticleManager::Shutdown()
{
    int v5;

    v5 = m_c;
    _aligned_free((void *)v5);
    m_c = 0;
}

// EParticleManager::StaticCleanupReferences()
void EParticleManager::StaticCleanupReferences()
{
    if (g_787898 != 0 && Bool((int)((*(int *)(g_787898 + 100) & 3) != 0))) {
        g_787898 = 0;
    }
}

// EParticleManager::GetMemUsage()
int EParticleManager::GetMemUsage()
{
    return g_78786c * 20 + (g_787870 << 5) + (g_787874 << 6);
}

// EParticleManager::DebugDumpParticles(bool, bool)
int EParticleManager::DebugDumpParticles(bool a0, bool a1)
{
    unsigned char v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    SingletonDFConsole::AddStringf("Num emitters = %d\n", g_787868);
    SingletonDFConsole::AddStringf("Allocations", g_787868);
    SingletonDFConsole::AddStringf("===========", g_787868);
    SingletonDFConsole::AddStringf("\tNormal particles = %d (%d line)", g_78786c, g_787878);
    SingletonDFConsole::AddStringf("\tRotated particles = %d", g_787870);
    SingletonDFConsole::AddStringf("\tAnimated particles = %d\n", g_787874);
    SingletonDFConsole::AddStringf("Total mem usage = %.2f MB", (float)(unsigned int)GetMemUsage() / 1048576.0f);
    v45 = *(int *)(g_78bc20 + 0x1cc);
    v59 = *(int *)v45;
    v70 = *(int *)(v59 + 0x168);
    v5 = v70;
    ((EEntityIter *)&v28)->Construct(v5, 1, 0);
    for (; v91 = v26, Bool((int)((unsigned int)v21 < ((unsigned int)*(int *)v91 >> 5 & 0x7ffffff))); ((Unk *)&v28)->Func_00420210()) {  // EEntityIter::operator++()
        v92 = *(int *)((Iter<4, 8, 8> *)&v28)->At();
        v93 = *(int *)(v92 + 28);
        if (v93 == (int)&g_7878d0_c) {
            v113 = 1;
        } else {
            if (K(0)) {
                v113 = 0;
            } else {
                v94 = *(int *)(v92 + 28);
                v113 = ((Unk *)v94)->Func_00420920((int)&g_7878d0_c);  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
            }
        }
        if (v113) {
            v39 = *(int *)((Iter<4, 8, 8> *)&v28)->At();
            if ((!a0 || ((V29_b *)v39)->Call()) && (!a1 || Slot(*(int *)(v39 + 168)) != 0)) {
                ((V33_i *)v39)->Call();
            }
        }
    }
    return ((EEntityIter *)&v28)->Destruct();
}

// EParticleManager::AddEmitter(EParticleEmitterEntity*)
void EParticleManager::AddEmitter(EParticleEmitterEntity *particleEmitterEntity)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    unsigned char v5;

    v5 = ((*(unsigned char *)(g_78bc20 + 83) && (v28 = g_78bc20 + 44, ((K((bool)(*(int *)(v28 + 4) != 0 && *(int *)(v28 + 4) != 3 ? 0 : 1)))))) ? 1 : 0);
    if (!v5) {
        return;
    }
    v39 = *(int *)((int)particleEmitterEntity + 168);
    if (v39 != 0 && K(1)) {
        v11 = ((Unk *)m_0)->Func_004b4e90();
        v26 = ((Unk *)m_0)->Func_00454830(v11);
        *(int *)(v26 + 4) = (int)particleEmitterEntity;
        if (Bool((int)((*(int *)((int)particleEmitterEntity + 0x120) & 0x80000) != 0))) {
            *(unsigned char *)(g_78bc20 + 0x8491) = 1;
        }
        v21 = 0;
        if (v21) {
            v45 = *(int *)((int)particleEmitterEntity + 168);
            m_24 = m_24 + v45;
        } else {
            v59 = *(int *)((int)particleEmitterEntity + 168);
            m_14 = m_14 + v59;
        }
        *(int *)((int)particleEmitterEntity + 0x198) = *(int *)(g_78bc20 + 0x190);
    }
}

bool Func_004adce0(int a0, int a1)
{
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = a0;
    v21 = a1;
    v26 = (int)((*(int *)(*(int *)(v5 + 4) + 0x120) & 0x400000) != 0);
    v11 = (int)((*(int *)(*(int *)(v21 + 4) + 0x120) & 0x400000) != 0);
    if (v26 && !v11) {
        return true;
    } else {
        if (v11 && !v26) {
            return false;
        } else {
            return *(float *)(v5 + 16) < *(float *)(v21 + 16);
        }
    }
}

// EParticleManager::ResetFrame()
void EParticleManager::ResetFrame()
{
    ((Unk *)m_0)->Func_004b5070();
    m_14 = 0;
    m_24 = 0;
    m_8 = 0;
    g_78787c = 0;
    g_787880 = 0;
    g_787884 = 0;
    g_787888 = 0;
    g_78788c = 0;
}

// EParticleManager::StartRender()
void EParticleManager::StartRender()
{
    int v92;
    S60 v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    bool v11;
    int v5;

    m_18 = m_14;
    m_28 = m_24;
    if (*(unsigned char *)(g_78bc20 + 65)) {
        m_14 = 0;
        m_24 = 0;
        return;
    }
    v5 = (int)this + 44;
    *(int *)(v5 + 4) = 3;
    *(int *)(v5 + 16) = 2;
    *(unsigned char *)(v5 + 28) = 1;
    *(unsigned char *)(v5 + 29) = 0;
    *(unsigned char *)(v5 + 45) = 0;
    *(int *)(v5 + 24) = 1;
    v70 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v70;
    v11 = *(unsigned char *)(v26 + 28) && *(int *)(g_78bc20 + 0x230) != 1;
    if (v11) {
        *(unsigned char *)(v5 + 69) = 1;
        v83 = v26 + 32;
        v59 = *(float *)v83;
        v45 = *(float *)(v83 + 4);
        v39 = *(float *)(v83 + 8);
        v28 = 1.0f;
        *(int *)(v5 + 72) = Func_0041c510((int)&v59);
    } else {
        *(unsigned char *)(v5 + 69) = 0;
    }
    v21 = (int)this + 172;
    *(int *)(v21 + 8) = 2;
    *(int *)(v21 + 12) = 2;
    *(int *)(v21 + 16) = 3;
    *(int *)(v21 + 20) = 2;
    *(int *)(v21 + 24) = 2;
    *(int *)(v21 + 28) = 3;
    *(int *)(v21 + 72) = g_7878a0;
    *(int *)(v21 + 76) = 3;
    *(int *)(v21 + 80) = 2;
    *(int *)(v21 + 88) = 1;
    *(int *)(v21 + 140) = g_7878a0;
    *(int *)(v21 + 144) = 3;
    *(int *)(v21 + 148) = 2;
    *(int *)(v21 + 156) = 1;
    *(int *)(v21 + 208) = g_7878a0;
    *(int *)(v21 + 212) = 3;
    *(int *)(v21 + 216) = 2;
    *(int *)(v21 + 224) = 1;
}

void Class_004adff0::Func_004adff0()
{
}

int Func_004aedb0(int a0, int a1)
{
    int v11;
    int v5;

    v11 = a0;
    v5 = a1;
    if (*(float *)v11 < *(float *)v5) {
        return 1;
    } else {
        if (*(float *)v11 > *(float *)v5) {
            return -1;
        } else {
            return 0;
        }
    }
}

// EParticleManager::DrawEmitter(int)
int EParticleManager::DrawEmitter_004aee00(int a0)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_00454830(((int *)m_4)[a0]);
    g_786cf0_f = *(float *)(v5 + 16);
    return DrawEmitter_004aee50(*(int *)(v5 + 4), 1);
}

// EParticleManager::DrawEmitter(EParticleEmitterEntity*, bool)
int EParticleManager::DrawEmitter_004aee50(EParticleEmitterEntity *particleEmitterEntity, bool a1)
{
    int v8;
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
    float v59;
    int v45;
    S16 v39;
    S24 v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v26)->Construct("Draw Particle Emitter", *(const EVec4 *)&g_7878a8_c);
    ((V31_i *)particleEmitterEntity)->Call();
    v5 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v21 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    if ((*(int *)((int)particleEmitterEntity + 0x120) & 0x4000000) && !*(unsigned char *)(g_78bc20 + 65)) {
        v113 = g_78bc20;
        v117 = ((Unk *)v113)->Func_004fa580(0);
        if (!((Unk *)v117)->Func_00517cf0()) {
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(((GameApp *)g_78bc20)->GetScreenImageTexture(), ((GameApp *)g_78bc20)->GetScreenDepthTexture(), (CUBEMAPFACE)0);
            v91 = 0.5f;
            v83 = 0.5f;
            v70 = 1.0f;
            v59 = 0.0f;
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v91, 1, 0, 0, 1.0f);
        }
    }
    v11 = 0;
    if (v11) {
        SetRenderState(particleEmitterEntity);
        DrawPointSprites(particleEmitterEntity);
    } else {
        if (a1 && ((unsigned int)*(int *)((int)particleEmitterEntity + 0x188) >> 5 & 0x7ffffff)) {
            InterleaveEmitters(particleEmitterEntity);
        } else {
            SetRenderState(particleEmitterEntity);
            DrawQuadSprites(particleEmitterEntity, *(int *)((int)particleEmitterEntity + 176), *(int *)((int)particleEmitterEntity + 168));
        }
    }
    if ((*(int *)((int)particleEmitterEntity + 0x120) & 0x4000000) && !*(unsigned char *)(g_78bc20 + 65)) {
        v153 = g_78bc20;
        v157 = ((Unk *)v153)->Func_004fa580(0);
        if (!((Unk *)v157)->Func_00517cf0()) {
            ((Unk *)particleEmitterEntity)->Func_004a6950((int)&v28);
            ((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->CalculateScreenRect((int)&v39, (int)&v28);
            v8 = *(int *)(g_78bc20 + 0x1cc);
            v45 = *(int *)v8;
            v94 = 1.0f;
            v93 = 1.0f;
            v92 = 1.0f;
            ((GameApp *)g_78bc20)->ApplyDistortionToScreen(12, 1e+01f, *(const EVec3 *)&v94, (ERect *)&v39);
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(v5, v21, (CUBEMAPFACE)0);
        }
    }
    return ((ERenderProfileZone *)&v26)->Destruct();
}

// EParticleManager::DrawQuadSprites(EParticleEmitterEntity*, int, int)
int EParticleManager::DrawQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2)
{
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v45 = a2 << 2;
    if (v45 <= 0x120) {
        v5 = 1;
    } else {
        v5 = v45 * 7 / 0x7e0 + 1;
    }
    v28 = v45 * 7 + v5 + 4;
    v26 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067b860(6, v28);
    v11 = (int)((*(int *)((int)particleEmitterEntity + 0x120) & 32) != 0);
    v39 = (int)((*(int *)((int)particleEmitterEntity + 0x120) & 0x800) != 0);
    v21 = (int)((*(int *)((int)particleEmitterEntity + 0x120) & 0x8000) != 0);
    if (!v11 && !v39 && !v21) {
        DrawNormalQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
    } else {
        if (v11 && !v39 && !v21) {
            DrawAnimatedQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
        } else {
            if (!v11 && v39 && !v21) {
                DrawRotatedQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
            } else {
                if (!v11 && !v39 && v21) {
                    DrawOrientedQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
                } else {
                    if (v11 && v39 && !v21) {
                        DrawAnimatedRotatedQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
                    } else {
                        if (v11 && !v39 && v21) {
                            DrawAnimatedOrientedQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
                        } else {
                            if (!v11 && v39 && v21) {
                                DrawRotatedOrientedQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
                            } else {
                                if (v11 && v39 && v21) {
                                    DrawAnimatedRotatedOrientedQuadSprites(particleEmitterEntity, v5, v45, a1, (unsigned int **)&v26);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067b8d0(v26);
}

// EParticleManager::DrawNormalQuadSprites(EParticleEmitterEntity*, int, int, int, unsigned int*&)
void EParticleManager::DrawNormalQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4)
{
    int v19;
    float v8;
    float v157;
    int v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a3;
    while (a1--) {
        v21 = a1 != 0 ? 0x120 : a2;
        v11 = v21 >> 2;
        a2 = a2 - v21;
        v26 = 0;
        for (; v26 < v11; v26 = v26 + 1, v5 = v5 + 1) {
            if (v5 == *(int *)((int)particleEmitterEntity + 164)) {
                v5 = 0;
            }
            v39 = v5 * 20 + *(int *)((int)particleEmitterEntity + 108);
            v45 = *(float *)(v39 + 16) * 0.5f;
            v28 = (int)-v45;
            v59 = (int)v45;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v70 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v70;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v83 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v83;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v91 = v28 << 16 | v28 & 0xffff;
            *(int *)*(int *)a4 = v91;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v92 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v92;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v93 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v93;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v94 = v28 << 16 | v59 & 0xffff;
            *(int *)*(int *)a4 = v94;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v113 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v113;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v117 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v117;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v153 = v59 << 16 | v59 & 0xffff;
            *(int *)*(int *)a4 = v153;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v157 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v157;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v8 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v8;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v19 = v59 << 16 | v28 & 0xffff;
            *(int *)*(int *)a4 = v19;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
        }
    }
}

// EParticleManager::DrawAnimatedQuadSprites(EParticleEmitterEntity*, int, int, int, unsigned int*&)
void EParticleManager::DrawAnimatedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4)
{
    int v117;
    float v113;
    int v94;
    float v93;
    int v92;
    float v91;
    int v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a3;
    while (a1--) {
        v21 = a1 != 0 ? 0x120 : a2;
        v11 = v21 >> 2;
        a2 = a2 - v21;
        v26 = 0;
        for (; v26 < v11; v26 = v26 + 1, v5 = v5 + 1) {
            if (v5 == *(int *)((int)particleEmitterEntity + 164)) {
                v5 = 0;
            }
            v39 = (v5 << 6) + *(int *)((int)particleEmitterEntity + 116);
            v45 = *(float *)(v39 + 16) * 0.5f;
            v28 = (int)-v45;
            v59 = (int)v45;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v39 + 32);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v70 = 1.0f - *(float *)(v39 + 36);
            *(int *)*(int *)a4 = *(int *)&v70;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v83 = v28 << 16 | v28 & 0xffff;
            *(int *)*(int *)a4 = v83;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v39 + 40);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v91 = 1.0f - *(float *)(v39 + 44);
            *(int *)*(int *)a4 = *(int *)&v91;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v92 = v28 << 16 | v59 & 0xffff;
            *(int *)*(int *)a4 = v92;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v39 + 48);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v93 = 1.0f - *(float *)(v39 + 52);
            *(int *)*(int *)a4 = *(int *)&v93;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v94 = v59 << 16 | v59;
            *(int *)*(int *)a4 = v94;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v39, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v39 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v39 + 56);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v113 = 1.0f - *(float *)(v39 + 60);
            *(int *)*(int *)a4 = *(int *)&v113;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v117 = v59 << 16 | v28 & 0xffff;
            *(int *)*(int *)a4 = v117;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
        }
    }
}

// EParticleManager::DrawRotatedQuadSprites(EParticleEmitterEntity*, int, int, int, unsigned int*&)
void EParticleManager::DrawRotatedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4)
{
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    float v96;
    int v85;
    int v80;
    float v43;
    float v38;
    int v34;
    float v24;
    float v19;
    int v8;
    float v157;
    float v153;
    int v117;
    float v113;
    float v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a3;
    while (a1--) {
        v21 = a1 != 0 ? 0x120 : a2;
        v11 = v21 >> 2;
        a2 = a2 - v21;
        v26 = 0;
        for (; v26 < v11; v26 = v26 + 1, v5 = v5 + 1) {
            if (v5 == *(int *)((int)particleEmitterEntity + 164)) {
                v5 = 0;
            }
            v91 = (v5 << 5) + *(int *)((int)particleEmitterEntity + 112);
            v92 = *(float *)(v91 + 16) * 0.5f;
            v96 = *(float *)(v91 + 24);
            __asm { fld v96
            fistp v85 }
            v28 = v85;
            v45 = g_7872c0_f_a[v28];
            v70 = g_786d18_f_a[v28];
            v93 = -v92;
            v83 = v92;
            ;
            memcpy((void *)*(int *)a4, (void *)v91, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v91 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v94 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v94;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v113 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v113;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v39 = (v70 + v45) * v93;
            v59 = (v70 - v45) * v93;
            __asm { fld v59
            fistp v102 }
            v106 = v102;
            __asm { fld v39
            fistp v140 }
            v144 = v140;
            v117 = v106 << 16 | v144 & 0xffff;
            *(int *)*(int *)a4 = v117;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v91, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v91 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v153 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v153;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v157 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v157;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v39 = v83 * v70 + v93 * v45;
            v59 = -v83 * v45 + v93 * v70;
            __asm { fld v59
            fistp v148 }
            v190 = v148;
            __asm { fld v39
            fistp v194 }
            v198 = v194;
            v8 = v190 << 16 | v198 & 0xffff;
            *(int *)*(int *)a4 = v8;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v91, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v91 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v19 = 1.0f;
            *(int *)*(int *)a4 = *(int *)&v19;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v24 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v24;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v39 = (v70 + v45) * v83;
            v59 = (v70 - v45) * v83;
            __asm { fld v59
            fistp v223 }
            v227 = v223;
            __asm { fld v39
            fistp v232 }
            v236 = v232;
            v34 = v227 << 16 | v236 & 0xffff;
            *(int *)*(int *)a4 = v34;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v91, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v91 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v38 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v38;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v43 = 0.0f;
            *(int *)*(int *)a4 = *(int *)&v43;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v39 = v93 * v70 + v83 * v45;
            v59 = -v93 * v45 + v83 * v70;
            __asm { fld v59
            fistp v7 }
            v12 = v7;
            __asm { fld v39
            fistp v25 }
            v31 = v25;
            v80 = v12 << 16 | v31 & 0xffff;
            *(int *)*(int *)a4 = v80;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
        }
    }
}

// EParticleManager::DrawAnimatedRotatedQuadSprites(EParticleEmitterEntity*, int, int, int, unsigned int*&)
void EParticleManager::DrawAnimatedRotatedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4)
{
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    float v223;
    int v198;
    int v194;
    float v190;
    int v148;
    float v144;
    int v140;
    float v106;
    int v102;
    float v96;
    int v85;
    int v80;
    int v43;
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
    float v26;
    float v21;
    float v11;
    float v5;

    v34 = 0.0f;
    v24 = 1.0f;
    v19 = a3;
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v93 = 0.0f;
    v94 = 0.0f;
    v113 = 0.0f;
    v5 = g_703db8_f * g_703db8_f;
    v117 = v5;
    while (a1--) {
        v43 = a1 != 0 ? 0x120 : a2;
        v38 = v43 >> 2;
        a2 = a2 - v43;
        v80 = 0;
        for (; v80 < v38; v80 = v80 + 1, v19 = v19 + 1) {
            if (v19 == *(int *)((int)particleEmitterEntity + 164)) {
                v19 = 0;
            }
            v85 = (v19 << 6) + *(int *)((int)particleEmitterEntity + 116);
            v157 = *(float *)(v85 + 16) * 0.5f;
            v223 = *(float *)(v85 + 24);
            __asm { fld v223
            fistp v198 }
            v28 = v198;
            v70 = g_7872c0_f_a[v28];
            v91 = g_786d18_f_a[v28];
            v8 = -v157;
            ;
            v153 = v157;
            memcpy((void *)*(int *)a4, (void *)v85, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v85 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v85 + 32);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v96 = 1.0f - *(float *)(v85 + 36);
            *(int *)*(int *)a4 = *(int *)&v96;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v83 = (v91 + v70) * v8;
            v92 = (v91 - v70) * v8;
            __asm { fld v92
            fistp v227 }
            v232 = v227;
            __asm { fld v83
            fistp v236 }
            v7 = v236;
            v102 = v232 << 16 | v7 & 0xffff;
            *(int *)*(int *)a4 = v102;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v85, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v85 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v85 + 40);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v106 = 1.0f - *(float *)(v85 + 44);
            *(int *)*(int *)a4 = *(int *)&v106;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v83 = v153 * v91 + v8 * v70;
            v92 = -v153 * v70 + v8 * v91;
            __asm { fld v92
            fistp v12 }
            v25 = v12;
            __asm { fld v83
            fistp v31 }
            v133 = v31;
            v140 = v25 << 16 | v133 & 0xffff;
            *(int *)*(int *)a4 = v140;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v85, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v85 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v85 + 48);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v144 = 1.0f - *(float *)(v85 + 52);
            *(int *)*(int *)a4 = *(int *)&v144;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v83 = (v91 + v70) * v153;
            v92 = (v91 - v70) * v153;
            __asm { fld v92
            fistp v137 }
            v181 = v137;
            __asm { fld v83
            fistp v185 }
            v189 = v185;
            v148 = v181 << 16 | v189 & 0xffff;
            *(int *)*(int *)a4 = v148;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            ;
            memcpy((void *)*(int *)a4, (void *)v85, 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v85 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v85 + 56);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v190 = 1.0f - *(float *)(v85 + 60);
            *(int *)*(int *)a4 = *(int *)&v190;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v83 = v8 * v91 + v153 * v70;
            v92 = -v8 * v70 + v153 * v91;
            __asm { fld v92
            fistp v212 }
            v216 = v212;
            __asm { fld v83
            fistp v52 }
            v88 = v52;
            v194 = v216 << 16 | v88 & 0xffff;
            *(int *)*(int *)a4 = v194;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
        }
    }
}

// EParticleManager::DrawAnimatedOrientedQuadSprites(EParticleEmitterEntity*, int, int, int, unsigned int*&)
void EParticleManager::DrawAnimatedOrientedQuadSprites(EParticleEmitterEntity *particleEmitterEntity, int a1, int a2, int a3, int a4)
{
    int v123;
    float v88;
    S12 v52;
    S12 v216;
    S12 v212;
    S12 v189;
    int v185;
    float v181;
    S12 v137;
    S12 v133;
    S12 v31;
    S12 v25;
    int v12;
    float v7;
    S12 v236;
    S12 v232;
    S12 v227;
    S12 v223;
    int v198;
    float v194;
    S12 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    float v43;
    float v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    S12 v117;
    int v113;
    S16 v94;
    float v93;
    float v92;
    int v91;
    A64 v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    S12 v39;
    S24 v28;
    int v11;
    S8 v5;

    (*(float *)&v5) = 0.0f;
    *(float *)((int)&v5 + 4) = 1.0f;
    v11 = a3;
    *(float *)((int)&v28 + 20) = 0.0f;
    *(float *)((int)&v28 + 16) = 0.0f;
    *(float *)((int)&v28 + 12) = 0.0f;
    *(float *)((int)&v28 + 8) = 0.0f;
    *(float *)((int)&v28 + 4) = 0.0f;
    (*(float *)&v28) = 0.0f;
    *(float *)((int)&v39 + 8) = 0.0f;
    *(float *)((int)&v39 + 4) = 0.0f;
    (*(float *)&v39) = 0.0f;
    v45 = (int)((*(int *)((int)particleEmitterEntity + 0x120) & 0x800000) != 0);
    v59 = (int)((*(int *)((int)particleEmitterEntity + 0x120) & 0x100) != 0);
    v70 = *(int *)((int)particleEmitterEntity + 16);
    *(S64 *)&v83 = *(S64 *)(v70 + 16);
    v91 = ((GameApp *)g_78bc20)->GetRenderCamera();
    v92 = -*(float *)(v91 + 88);
    v93 = -*(float *)(v91 + 104);
    *(float *)((int)&v94 + 12) = -*(float *)(v91 + 120);
    (*(float *)&v94) = v92;
    *(float *)((int)&v94 + 4) = v93;
    *(float *)((int)&v94 + 8) = *(float *)((int)&v94 + 12);
    v113 = *(int *)((int)particleEmitterEntity + 16);
    *(S12 *)&v117 = *(S12 *)((EPhysics *)v113)->GetUltimateGravityDir();
    while (a1--) {
        v157 = (a1 != 0) ? 0x120 : a2;
        v8 = v157 >> 2;
        a2 = a2 - v157;
        v19 = 0;
        for (; v19 < v8; v19 = v19 + 1, v11 = v11 + 1) {
            if (v11 == *(int *)((int)particleEmitterEntity + 164)) {
                v11 = 0;
            }
            v24 = (v11 << 6) + *(int *)((int)particleEmitterEntity + 116);
            v34 = v11 * 48 + *(int *)((int)particleEmitterEntity + 128);
            v38 = *(float *)(v24 + 16) * 0.5f;
            if (*(float *)((int)particleEmitterEntity + 0x160) > 0.0f) {
                v43 = v38 * *(float *)((int)particleEmitterEntity + 0x164);
                v38 = v38 * *(float *)((int)particleEmitterEntity + 0x160);
            } else {
                v43 = v38;
            }
            if (*(int *)((int)particleEmitterEntity + 0x150) != 0) {
                *(S12 *)&v28 = *(S12 *)(*(int *)((int)particleEmitterEntity + 132) + v11 * 12);
                *(S12 *)&v39 = *(S12 *)((Unk *)&v28)->Func_0069bc40((int)&v80, (int)&v117);
            } else {
                if (v45) {
                    *(float *)((int)&v85 + 8) = 0.0f;
                    *(float *)((int)&v85 + 4) = 0.0f;
                    (*(float *)&v85) = 0.0f;
                    if (v59) {
                        *(S12 *)&v85 = *(S12 *)(*(int *)((int)particleEmitterEntity + 132) + v11 * 12);
                    } else {
                        *(S12 *)&v85 = *(S12 *)(*(int *)((int)particleEmitterEntity + 132) + v11 * 12);
                    }
                    ((Unk *)&v85)->Func_00413310();  // EVec3::Normalize
                    *(S12 *)&v28 = *(S12 *)((Unk *)&v85)->Func_0069bc40((int)&v96, (int)&v117);
                    *(S12 *)&v39 = *(S12 *)((EVec3 *)&v28)->Cross((int)&v102, (int)&v85);
                } else {
                    *(S12 *)&v28 = *(S12 *)(*(int *)((int)particleEmitterEntity + 132) + v11 * 12);
                    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
                    *(S12 *)&v39 = *(S12 *)((Unk *)&v28)->Func_0069bc40((int)&v106, (int)&v94);
                }
            }
            *(S12 *)((int)&v28 + 12) = *(S12 *)((Unk *)((Unk *)v24)->Func_00401e20((int)&v190, Func_004135c0((int)&v148, v38, (int)&v39)))->Func_00401e20((int)&v144, Func_004135c0((int)&v140, v43, (int)&v28));
            *(S12 *)*(int *)a4 = *(S12 *)((int)&v28 + 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v24 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v24 + 32);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v194 = 1.0f - *(float *)(v24 + 36);
            *(int *)*(int *)a4 = *(int *)&v194;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v198 = 0;
            *(int *)*(int *)a4 = v198;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(S12 *)((int)&v28 + 12) = *(S12 *)((Unk *)((Unk *)v24)->Func_00401dc0((int)&v236, Func_004135c0((int)&v232, v38, (int)&v39)))->Func_00401e20((int)&v227, Func_004135c0((int)&v223, v43, (int)&v28));
            *(S12 *)*(int *)a4 = *(S12 *)((int)&v28 + 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v24 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v24 + 40);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v7 = 1.0f - *(float *)(v24 + 44);
            *(int *)*(int *)a4 = *(int *)&v7;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v12 = 0;
            *(int *)*(int *)a4 = v12;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(S12 *)((int)&v28 + 12) = *(S12 *)((Unk *)((Unk *)v24)->Func_00401dc0((int)&v137, Func_004135c0((int)&v133, v38, (int)&v39)))->Func_00401dc0((int)&v31, Func_004135c0((int)&v25, v43, (int)&v28));
            *(S12 *)*(int *)a4 = *(S12 *)((int)&v28 + 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v24 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v24 + 48);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v181 = 1.0f - *(float *)(v24 + 52);
            *(int *)*(int *)a4 = *(int *)&v181;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v185 = 0;
            *(int *)*(int *)a4 = v185;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(S12 *)((int)&v28 + 12) = *(S12 *)((Unk *)((Unk *)v24)->Func_00401e20((int)&v52, Func_004135c0((int)&v216, v38, (int)&v39)))->Func_00401dc0((int)&v212, Func_004135c0((int)&v189, v43, (int)&v28));
            *(S12 *)*(int *)a4 = *(S12 *)((int)&v28 + 12);
            *(int *)a4 = *(int *)a4 + 12;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 12;
            *(int *)*(int *)a4 = *(int *)(v24 + 12);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            *(int *)*(int *)a4 = *(int *)(v24 + 56);
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v88 = 1.0f - *(float *)(v24 + 60);
            *(int *)*(int *)a4 = *(int *)&v88;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
            v123 = 0;
            *(int *)*(int *)a4 = v123;
            *(int *)a4 = *(int *)a4 + 4;
            *(int *)(g_7914a8 + 0x2bc) = *(int *)(g_7914a8 + 0x2bc) + 4;
        }
    }
}

// EParticleEmitterEntity::BufferSizeSanityCheck()
void EParticleEmitterEntity::BufferSizeSanityCheck()
{
    int v5;

    v5 = (int)(m_104 * m_fc);
    UNUSED(v5 > m_a4 * 0.9f);
}

// EParticleEmitterEntity::AttachChildEmitter(EParticleEmitterEntity*)
void EParticleEmitterEntity::AttachChildEmitter(EParticleEmitterEntity *particleEmitterEntity)
{
    int v28;
    S32 v26;
    int v21;
    int v11;
    int v5;

    if ((int)particleEmitterEntity == (int)this) {
        return;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (((int *)m_190)[v5] == (int)particleEmitterEntity) {
            return;
        }
    }
    v28 = (int)this + 0x188;
    v11 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
    v21 = *(int *)(v28 + 8) + v11 * 4;
    v21 != 0 ? (*(int *)v21 = (int)particleEmitterEntity, v21) : 0;
    *(int *)((int)particleEmitterEntity + 0x184) = (int)this;
}

// EParticleEmitterEntity::DetachChildEmitter(EParticleEmitterEntity*)
void EParticleEmitterEntity::DetachChildEmitter(EParticleEmitterEntity *particleEmitterEntity)
{
    S56 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (((int *)m_190)[v5] == (int)particleEmitterEntity) {
            if (K(1)) {
                v11 = v5;
                for (; v11 < v5 + 1; v11 = v11 + 1) {
                }
            }
            ((Unk *)((int)this + 0x188))->Func_0040ac00(4, v5, 1);
            *(int *)((int)particleEmitterEntity + 0x184) = 0;
        }
    }
}

// EParticleEmitterEntity::DetachFromParentEmitter()
void EParticleEmitterEntity::DetachFromParentEmitter()
{
    if (m_184 != 0) {
        ((EParticleEmitterEntity *)m_184)->DetachChildEmitter((int)this);
        m_184 = 0;
    }
}

// EParticleEmitterEntity::AgeParticles(float)
void EParticleEmitterEntity::AgeParticles(float a0)
{
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0 < 0.0f || a0 > 1.0f) {
        return;
    }
    v5 = 0;
    v11 = m_b0;
    for (; v5 < m_a8; v5 = v5 + 1, v11 = v11 + 1) {
        if (v11 >= m_a4) {
            v11 = v11 - m_a4;
        }
        if ((m_120 & 32)) {
            v28 = (v11 << 6) + m_74;
            v21 = v11 * 48 + m_80;
        } else {
            if ((m_120 & 0x800)) {
                v28 = (v11 << 5) + m_70;
                v21 = v11 * 40 + m_7c;
            } else {
                v28 = v11 * 20 + m_6c;
                v21 = v11 * 28 + m_78;
            }
        }
        v26 = 1.0f / *(float *)(v21 + 24);
        v39 = (1.0f - a0) * v26;
        if (v39 < *(float *)(v21 + 16)) {
            *(float *)(v21 + 16) = v39;
        }
    }
}

// EParticleEmitterEntity::SetScale(float, float)
void EParticleEmitterEntity::SetScale(float a0, float a1)
{
    if (a0 >= 0.0f && a1 >= 0.0f) {
        m_160 = a0;
        m_164 = a1;
        return;
    }
    m_160 = 0.0f;
    m_164 = 0.0f;
}

// EParticleEmitterEntity::GetScale(float&, float&)
void EParticleEmitterEntity::GetScale(int a0, int a1)
{
    *(float *)a0 = m_160;
    *(float *)a1 = m_164;
}

// EParticleEmitterEntity::CropFrames(int)
void EParticleEmitterEntity::CropFrames(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 < 1 || !(m_120 & 32)) {
        return;
    }
    v5 = 0;
    v11 = m_b0;
    for (; v5 < m_a8; v5 = v5 + 1, v11 = v11 + 1) {
        if (v11 >= m_a4) {
            v11 = v11 - m_a4;
        }
        v26 = (v11 << 6) + m_74;
        v21 = v11 * 48 + m_80;
        if (*(int *)(v21 + 40) >= a0) {
            *(int *)(v21 + 40) = a0 - 1;
        }
    }
}

// EParticleEmitterEntity::CleanupReferences()
void EParticleEmitterEntity::CleanupReferences()
{
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((EEntity *)this)->CleanupReferences();
    if (m_194 != 0 && Bool((int)((*(int *)(m_194 + 100) & 3) != 0))) {
        m_194 = 0;
    }
    if (m_184 != 0 && Bool((int)((*(int *)(m_184 + 100) & 3) != 0))) {
        m_184 = 0;
    }
    if (((unsigned int)m_188 >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_188 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            if (((int *)m_190)[v5] != 0) {
                v39 = m_190 + v5 * 4;
                if (Bool((int)((*(int *)(*(int *)v39 + 100) & 3) != 0))) {
                    if (K(1)) {
                        v45 = v5;
                        for (; v45 < v5 + 1; v45 = v45 + 1) {
                        }
                    }
                    ((Unk *)((int)this + 0x188))->Func_0040acc0(4, v5, 1);
                    v5 = v5 - 1;
                }
            }
        }
    }
    if (((unsigned int)m_178 >> 5 & 0x7ffffff)) {
        v11 = 0;
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)m_178 >> 5 & 0x7ffffff) && (unsigned int)v21 < 8; v21 = v21 + 1) {
            if (((int *)m_180)[v21] != 0) {
                v59 = m_180 + v21 * 4;
                if (Bool((int)((*(int *)(*(int *)v59 + 100) & 3) != 0))) {
                    ((int *)m_180)[v21] = 0;
                    v11 = 1;
                }
            }
        }
        if (v11) {
            v26 = 0;
            v28 = 0;
            for (; (unsigned int)v28 < ((unsigned int)m_178 >> 5 & 0x7ffffff); v28 = v28 + 1) {
                if (((int *)m_180)[v28] != 0) {
                    if (((int *)m_180)[v26] == 0) {
                        v70 = m_180 + v28 * 4;
                        ((int *)m_180)[v26] = *(int *)v70;
                        ((int *)m_180)[v28] = 0;
                    }
                    v26 = v26 + 1;
                }
            }
            ((Unk *)((int)this + 0x178))->Func_004b4ab0(v26, 1);
        }
    }
    if (m_150 != 0 && ((V8_b *)m_150)->Call()) {
        SetActive(0);
    }
}

float Class_004b45a0::Func_004b45a0()
{
    float v39;
    float v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    if ((m_120 & 0x400)) {
        v21 = (unsigned int)m_88 >> 5 & 0x7ffffff;
        if ((unsigned int)v21 > 2) {
            v26 = 0;
            for (; (unsigned int)v26 < v21; v26 = v26 + 1) {
                if (*(float *)(m_90 + v26 * 20 + 8) > v5) {
                    v11 = *(float *)(m_90 + v26 * 20 + 8);
                    v5 = v11;
                }
            }
        } else {
            v39 = m_e0;
            v28 = m_e4;
            v11 = v39 > v28 ? v39 : v28;
            v5 = v11;
        }
    } else {
        v11 = m_dc;
        v5 = v11;
    }
    if (m_160 > 0.0f) {
        v5 = v5 * m_160;
    }
    if (m_164 > 0.0f) {
        v11 = v11 * m_164;
    }
    return v5 > v11 ? v5 : v11;
}

int Class_004b4700::Func_004b4700()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_8; v5 = v5 + 1) {
        v11 = ((Unk *)m_0)->Func_00454830(((int *)m_4)[v5]);
        if (Bool((int)((*(int *)(*(int *)(v11 + 4) + 0x120) & 0x400000) != 0))) {
            return v5;
        }
    }
    return -1;
}

int Class_004b4770::Func_004b4770(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b47e0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(20, 0);
    return Func_00408960(0, 0);
}

void Class_00407c90::Func_004b4840(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(20, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(20, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = v5 * 20 + m_8;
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
            Func_00408960(20, a0);
        }
    }
}

int Class_004b49e0::Func_004b49e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b4a50()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

void Class_00407c90::Func_004b4ab0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5 * 4;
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
            Func_00408960(4, a0);
        }
    }
}

int Class_004b4c50::Func_004b4c50(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_004b4cc0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_004b4d20::Func_004b4d20(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 20, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 20 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_004b4df0::Func_004b4df0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 20 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_004b4e90::Func_004b4e90()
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
        v39 = (int)_aligned_malloc(v26 * 20, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 20);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 20 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 20 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 20) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? (memset(&*(S20 *)v59, 0, 20), v59) : 0;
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

void Class_004b5070::Func_004b5070()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 20 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

void Class_00454830::Func_004b5110(int a0, int a1, int a2)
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
            v21 = Func_00454830(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_00454830(((int *)a0)[v28]);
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

int Func_004b5250(float a0, float a1, float a2, float a3)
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

    v39 = a0 * 255.0f;
    __asm { fld v39
    fistp v28 }
    v45 = v28;
    v26 = v45;
    v70 = a1 * 255.0f;
    __asm { fld v70
    fistp v59 }
    v83 = v59;
    v21 = v83;
    v92 = a2 * 255.0f;
    __asm { fld v92
    fistp v91 }
    v93 = v91;
    v11 = v93;
    v113 = a3 * 255.0f;
    __asm { fld v113
    fistp v94 }
    v117 = v94;
    v5 = v117;
    return v5 << 24 | v26 << 16 | v21 << 8 | v11;
}
