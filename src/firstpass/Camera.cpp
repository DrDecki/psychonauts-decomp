// First pass, Camera.cpp.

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
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S80 { int m[20]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct NV2_36 {
    NV2_36() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
    Vec0 v1;
    char m[12];
};

// globals, named after their address
extern S12 g_7952b8_v3;
extern S12 g_7952e0_v3;
extern S8 g_7952b0_v2;
extern char g_788cc0_c;
extern char g_788db0_c;
extern char g_788ea8_c;
extern char g_7890a8_c;
extern char g_789228_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_793528_c;
extern char g_7952e0_c;
extern char g_795870_c;
extern double g_78ba30_d;
extern float g_7021cc_f;
extern float g_706f0c_f;
extern float g_708200_f;
extern float g_708350_f;
extern float g_708354_f;
extern float g_708358_f;
extern float g_708370_f;
extern float g_708374_f;
extern float g_708378_f;
extern float g_70837c_f;
extern float g_708380_f;
extern float g_708398_f;
extern float g_70839c_f;
extern float g_7083ac_f;
extern float g_7083b0_f;
extern float g_7083c4_f;
extern float g_7083dc_f;
extern float g_788cc0_f_a[];
extern float g_788cdc_f;
extern float g_788ce0_f;
extern float g_788db0_f_a[];
extern float g_788dcc_f;
extern float g_788dd0_f;
extern float g_78ba28_f;
extern float g_7952b8_f;
extern float g_7952bc_f;
extern float g_7952c0_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77f2fc_a[];
extern int g_783018;
extern int g_78301c;
extern int g_788cb0;
extern int g_788cb4;
extern int g_788cb8;
extern int g_788cbc;
extern int g_78aa28;
extern int g_78aa2c;
extern int g_78bc20;
extern int g_7952b4;
extern int g_795868;
extern unsigned char g_788ea0_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004130b0(int);
    int Func_00413100(int);
    float Func_00413310();
    float Func_00413530();
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_0042e140(int);
    int Func_0042e2a0(int);
    int Func_0042e6f0();
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_00438d80(int, int);
    int Func_00445a00(int);
    int Func_00445b80(int);
    int Func_0045aaa0(int, float);
    int Func_0046dd20(int, int, int);
    int Func_00489bb0(int, int);
    int Func_004942e0(int, int);
    float Func_00494660();
    void Func_004cad80();
    int Func_004cda40(int, int, int);
    unsigned char Func_004cdb70(S24, int);
    unsigned char Func_004cdb70(int, int, int, int, int, int, unsigned char);
    int Func_004cf930(const char *);
    int Func_004cf930(int);
    int Func_004cf990(int, int);
    int Func_004cf990(int, unsigned char);
    int Func_004cfb20(int);
    int Func_004cfe20(int, int, unsigned char);
    bool Func_004d0dc0();
    int Func_004d1200(int, int);
    int Func_004d12d0(int, int);
    int Func_004d13a0(int, int);
    int Func_004d1400(int, int);
    int Func_004d1460(int, int);
    int Func_004d14f0(int, int);
    int Func_004d1580(int, int);
    int Func_004d15e0(int, int);
    int Func_004d1650(int, int);
    int Func_004d16b0(int, int);
    int Func_004d1710(int, int);
    int Func_004d19d0(int, int, int, float, int);
    int Func_004d1a70(int, int, int, float, int);
    int Func_004d21f0(int, int, int);
    int Func_004d21f0(int, int, unsigned char);
    int Func_004d2340(int, int);
    int Func_004d2b20(int);
    int Func_004d43e0();
    int Func_004d4ab0(int);
    int Func_004d4c90(int);
    int Func_004d4cd0(int);
    float Func_004d4d20();
    int Func_004d4d90(int);
    int Func_004d4e80(int);
    int Func_004d4f10(int, float);
    int Func_004d4f50(int, int);
    int Func_004d4fe0(int);
    int Func_004d5020(int, float);
    int Func_004d5090(int);
    int Func_004d50e0(int);
    int Func_004d5130(int);
    int Func_00557970();
    int Func_0055e160();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_00692760(int);
    int Func_00693280(int, int);
    int Func_0069ac00(int, int);
    int Func_0069ba90(int);
    int Func_0069bb70(int);
    int Func_0069bc40(int, int);
    int Func_0069f380(int);
    int Func_0069f3b0(int);
    int Func_0069f400(int);
    int Func_0069f650(int);
    int Func_0069f6e0(int);
    int Func_0069fbf0(int, int);
    int Func_006a04f0(int);
    int Func_006a0bc0(int, float);
    int Func_006a1280(int, float);
    int Func_006a12d0(float, float);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
int Func_004135c0(int, float, int);
int Func_004d3590();
void Func_004d3700(int, float);
void Func_004d3720(int, float);
int Func_004d4700(int, int, int, float, float, float);
float Func_004d4ae0(int, int, float, float, float);
int Func_004d4c10(int, int, int, float, float);
int Func_00691d70(int, float, float, float);
int Func_00691e00(int, int);
int Func_00692300(int, int);
int Func_006924d0(int, float, float, float, float);
int Func_00692540(int, float, float, float, float);
int Func_00692660(int, float, float, float, float);
int Func_006926c0(int, int);
int Func_0069fd70(int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);
unsigned char SphereLineCollision(int, int, float);

class Class_004cad80 : public Unk {
public:
    void Func_004cad80();
};

class Class_004cada0 : public Unk {
public:
    int Func_004cf990(int a0, unsigned char a1);
    int Func_004cfe20(int a0, int a1, unsigned char a2);
    int Func_004d1200(int a0, int a1);
    int Func_004d13a0(int a0, int a1);
    int Func_004d1400(int a0, int a1);
    int Func_004d1460(int a0, int a1);
    int Func_004d14f0(int a0, int a1);
    int Func_004d1580(int a0, int a1);
    int Func_004d15e0(int a0, int a1);
    int Func_004d16b0(int a0, int a1);
    int Func_004d1710(int a0, int a1);
    int Func_004d19d0(int a0, int a1, int a2, float a3, int a4);
    int Func_004d1a70(int a0, int a1, int a2, float a3, int a4);
    int Func_004d21f0(int a0, int a1, unsigned char a2);
    int Func_004d2340(int a0, int a1);
    int Func_004d2b20(int a0);
    void Part_004d2b20_1(int a100, int &a101, float &a102, bool a103);

    int m_0;
    char pad4[0x3c];
    int m_40;
    int m_44;
    char pad48[0x1c8];
    int m_210;
    char pad214[0xfc];
    unsigned char m_310;
    char pad311[0x16b];
    int m_47c;
    int m_480;
    char pad484[0x24];
    unsigned char m_4a8;
    char pad4a9[0x463];
    int m_90c;
    char pad910[0x18];
    float m_928;
    char pad92c[0xdc];
    unsigned char m_a08;
};

class Class_004cda40 : public Unk {
public:
    int Func_004cda40(int a0, int a1, int a2);
};

class Class_004cdb70 : public Unk {
public:
    unsigned char Func_004cdb70(int a0, int a1, int a2, int a3, int a4, int a5, unsigned char a6);

    char pad0[0x530];
    unsigned char m_530;
};

class Class_004cfb20 : public Unk {
public:
    int Func_004cfb20(int a0);

    char pad0[0x58];
    float m_58;
    char pad5c[0xc];
    float m_68;
    char pad6c[0xc];
    float m_78;
};

class Class_004d0dc0 : public Unk {
public:
    bool Func_004d0dc0();

    char pad0[0x47c];
    int m_47c;
};

class Class_004d12d0 : public Unk {
public:
    int Func_004d12d0(int a0, int a1);

    char pad0[0x310];
    unsigned char m_310;
};

class Class_004d1650 : public Unk {
public:
    int Func_004d1650(int a0, int a1);

    char pad0[0x310];
    unsigned char m_310;
};

class Class_004d43e0 : public Unk {
public:
    int Func_004d43e0();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004d4ab0 : public Unk {
public:
    int Func_004d4ab0(int a0);
    int Func_004d4c90(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004d4cd0 : public Unk {
public:
    int Func_004d4cd0(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004d4d20 : public Unk {
public:
    float Func_004d4d20();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004d4d90 : public Unk {
public:
    int Func_004d4d90(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004d4e80 : public Unk {
public:
    int Func_004d4e80(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004d4f10 : public Unk {
public:
    int Func_004d4f10(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004d4f50 : public Unk {
public:
    int Func_004d4f50(int a0, int a1);
};

class Class_004d4fe0 : public Unk {
public:
    int Func_004d4fe0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004d5020 : public Unk {
public:
    int Func_004d5020(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004d5090 : public Unk {
public:
    int Func_004d5090(int a0);

    char pad0[0x58];
    float m_58;
    char pad5c[0xc];
    float m_68;
    char pad6c[0xc];
    float m_78;
};

class Class_004d50e0 : public Unk {
public:
    int Func_004d50e0(int a0);

    char pad0[0x324];
    float m_324;
    char pad328[0xc];
    float m_334;
    char pad338[0xc];
    float m_344;
};

class DFMath : public Unk {
public:
    static bool TestIntersection_00696690(const EBox3 &, const EFrustum &);
};

class ECamera : public Unk {
public:
    int Construct();
    void Init(CAMERATYPE a0);
    void ResetMode();
    bool BoxVisible(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7);
    int SetFieldOfView(float a0, float a1, float a2, float a3);
    float GetFieldOfView();
    float GetAspectRatio();
    void SetTargetHeight(float a0);
    float GetTargetHeight();
    void StartShakeRandom(const EVec3 &vec3, float a1, float a2, float a3);
    void StartShakePeriodic(const EVec3 &vec3, float a1, float a2, float a3, float a4);
    void StartShakeDriven(float a0);
    void StopShake();
    void AttachToEntity(EMeshEntity *meshEntity, const EVec3 &vec3, const EQuat &quat, bool a3);
    void SetFixedViewMatrix(bool a0, const EMat4 *mat4, bool a2);
    void SetFixedProjectionMatrix(bool a0, const EMat4 *mat4, bool a2);
    void SetReflectionMatrices(ECamera *camera, const EPlane &plane, const EVec3 &vec3);
    void RequestRenderPaths();
    void SetPrimaryTarget(EMeshEntity *meshEntity, bool a1);
    void SetSecondaryTarget(EMeshEntity *meshEntity, unsigned int a1, bool a2);
    void SetTertiaryTarget(EMeshEntity *meshEntity);
    void SetFixedTarget(const EVec3 &vec3, bool a1);
    void SetFloatingTarget(const EVec3 &vec3);
    void SetPrimaryTargetJoint(const char *str);
    int GetTargetPosition(int a0);
    void RequestRenderTargetSpheres();
    int WorldCoordsToScreen(int a0, int a1);
    int ScreenCoordsToWorld(const EVec3 &vec3);
    float CalculateScreenExtent(const EVec3 &vec3, float a1);
    float CalculateScreenDiagonal(const EBox3 &box3);
    int CalculateScreenRect(int a0, int a1);
    unsigned char TestSceneCollision(const EVec3 &vec3, const EVec3 &vec3_2, float a2, unsigned int a3, int a4, int a5, ETri3 *tri3);
    bool TestSphereInScene(const EVec3 &vec3, float a1);
    static int GetTypeName(CAMERATYPE a0);
    static void SetLockedVisCamera(ECamera *camera);
    static int GetLockedVisCamera();
    void CartesianToQuaternion(const EVec3 &vec3);
    void CleanupReferences();
    int findValidPositionAlongSegment(int a0, const EVec3 &vec3, int a2, int a3);
    void updateGroundPosition(const EVec3 &vec3, bool a1, float a2);
    int getEntityPosition(EMeshEntity *meshEntity, int a1);
    bool interpolateTargetUpVector(const EVec3 &vec3, float a1);
    int calculateSurfaceGradient(int a0);
    static void ClearCollisionHistory();
    static void ResetStaticGlobals();
    bool BoxVisible(S24, int, int);
    int InitChaseCamera();
    int InitFlyCamera();
    int InitMapCamera();
    int InitRailCamera();
    int MoveToIdeal();
    int SetFixedPosition(int, int, int, int);
    int SetFixedProjectionMatrix(int, int, int);
    int SetFixedTarget(int, int);
    int SetFixedViewMatrix(int, int, int);
    int SetFreePosition(int);
    int SetPrimaryTarget(int, int);
    int SetSecondaryTarget(int, int, int);
    unsigned char TestSceneCollision(const EVec3 &, const EVec3 &, float, unsigned int, EVec3 *, EVec3 *, ETri3 *);
    int Update(const Input *, float);
    int findValidPositionAlongSegment(int, int, int, int);
    int setTargetUpVector(const EVec3 &, const EVec3 &);
    int updateGroundPosition(int, int, float);

    int m_0;
    int m_4;
    float m_8;
    float m_c;
    float m_10;
    char pad14[0x1c];
    float m_30;
    char pad34[0xc];
    int m_40;
    int m_44;
    float m_48;
    float m_4c;
    char pad50[0x4];
    float m_54;
    float m_58;
    char pad5c[0x8];
    float m_64;
    float m_68;
    char pad6c[0x8];
    float m_74;
    float m_78;
    char pad7c[0xe0];
    float m_15c;
    char pad160[0xc];
    float m_16c;
    char pad170[0xc];
    float m_17c;
    char pad180[0xc];
    float m_18c;
    char pad190[0x80];
    int m_210;
    char pad214[0x1c];
    unsigned char m_230;
    char pad231[0xdf];
    unsigned char m_310;
    char pad311[0x13];
    float m_324;
    char pad328[0xc];
    float m_334;
    char pad338[0xc];
    float m_344;
    char pad348[0x58];
    float m_3a0;
    char pad3a4[0xc];
    float m_3b0;
    float m_3b4;
    float m_3b8;
    float m_3bc;
    char pad3c0[0x14];
    float m_3d4;
    float m_3d8;
    float m_3dc;
    float m_3e0;
    char pad3e4[0xc];
    float m_3f0;
    float m_3f4;
    float m_3f8;
    float m_3fc;
    char pad400[0xc];
    float m_40c;
    char pad410[0x30];
    float m_440;
    char pad444[0x14];
    float m_458;
    float m_45c;
    char pad460[0x1c];
    int m_47c;
    int m_480;
    int m_484;
    char pad488[0x20];
    unsigned char m_4a8;
    char pad4a9[0x67];
    int m_510;
    int m_514;
    char pad518[0x14];
    float m_52c;
    unsigned char m_530;
    unsigned char m_531;
    char pad532[0x2];
    int m_534;
    float m_538;
    unsigned char m_53c;
    char pad53d[0x3];
    int m_540;
    char pad544[0x1f0];
    int m_734;
    char pad738[0x18c];
    int m_8c4;
    char pad8c8[0x40];
    int m_908;
    int m_90c;
    float m_910;
    float m_914;
    float m_918;
    char pad91c[0x8];
    float m_924;
    float m_928;
    float m_92c;
    char pad930[0x24];
    unsigned char m_954;
    char pad955[0xf];
    unsigned char m_964;
    char pad965[0x3];
    float m_968;
    float m_96c;
    float m_970;
    char pad974[0x1c];
    float m_990;
    char pad994[0x10];
    unsigned char m_9a4;
    char pad9a5[0x3];
    float m_9a8;
    float m_9ac;
    float m_9b0;
    float m_9b4;
    unsigned char m_9b8;
    char pad9b9[0x33];
    unsigned char m_9ec;
    char pad9ed[0x3];
    float m_9f0;
    float m_9f4;
    float m_9f8;
    float m_9fc;
    float m_a00;
    float m_a04;
    unsigned char m_a08;
    char pada09[0x3];
    float m_a0c;
    float m_a10;
    float m_a14;
    float m_a18;
    float m_a1c;
    unsigned char m_a20;
    char pada21[0x3];
    float m_a24;
    float m_a28;
    S8 m_a2c;
    float m_a34;
    unsigned char m_a38;
    char pada39[0x3];
    int m_a3c;
    int m_a40;
    float m_a44;
    char pada48[0xc];
    float m_a54;
    float m_a58;
};

class ECameraPath : public Unk {
public:
    int Construct();
    void Destruct();
    void Init(ECameraWaypoint *cameraWaypoint, int a1, float a2, float a3, float a4);
    int InitAndSubdivide(ECameraWaypoint *cameraWaypoint, int a1, float a2, float a3, float a4);
    bool GetSegmentPosition(float a0, int a1, int a2, int a3, int a4);
    void RequestRender(const EVec4 &vec4);
    int Init(int, int, float, float, float);
    int RequestRender(int);
    float Part_004d38b0_7(int a, int b);

    char pad0[0x4];
    float m_4;
    char pad8[0x14];
    int m_1c;
    int m_20;
    unsigned char m_24;
};

class ECollide : public Unk {
public:
    int Construct(EEntity *);
};

class EControlHandler : public Unk {
public:
    static bool PauseControls(int, int);
};

class EDomain : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
};

class EPositionCurveSegment : public Unk {
public:
    int InitCatmullRom(const EVec3 *);
};

class ERand : public Unk {
public:
    int rand();
};

class ERenderer : public Unk {
public:
    static int CreateOrthoTexGenMatrix(int, int, int, int, float, float, float, float);
    static int CreatePerspectiveTexGenMatrix(int, int, int, int, float, float, float, float);
};

class ERotationCurveSegment : public Unk {
public:
    int InitRotationSpline(const EVec3 *);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class EVisibilityCache : public Unk {
public:
    bool StoreResult(int, int);
};

class EVisibilityTree : public Unk {
public:
    unsigned char BoxVisible(const EBox3 &, unsigned int, const ESSECube &);
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    int GetCurrentCamera();
};

// ECamera::ECamera()
int ECamera::Construct()
{
    int v201;
    float v176;
    float v172;
    float v167;
    int v163;
    float v127;
    float v123;
    float v88;
    int v52;
    int v216;
    float v212;
    float v189;
    float v185;
    int v181;
    float v137;
    float v133;
    float v31;
    int v25;
    float v12;
    float v7;
    float v236;
    int v232;
    float v227;
    float v223;
    float v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    float v102;
    float v96;
    int v85;
    float v80;
    float v43;
    float v38;
    int v34;
    float v24;
    float v19;
    float v8;
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    int v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;
    int v208;
    int v204;
    int v200;
    int v179;
    int v175;
    int v171;
    int v168;
    int v164;
    int v160;
    S8 v126;
    int v122;
    int v82;
    int v78;
    float v71;
    float v68;
    float v51;
    int v30;
    int v29;

    m_0 = 1;
    m_4 = -1;
    *(S12 *)((int)this + 8) = g_7952b8_v3;
    v78 = (int)this + 20;
    v71 = 1e+09f;
    v68 = 1e+09f;
    v51 = 1e+09f;
    *(float *)v78 = v71;
    *(float *)(v78 + 4) = v68;
    *(float *)(v78 + 8) = v51;
    v82 = (int)this + 32;
    *(float *)v82 = g_795318_f;
    *(float *)(v82 + 4) = g_79531c_f;
    *(float *)(v82 + 8) = g_795320_f;
    *(float *)(v82 + 12) = g_795324_f;
    m_30 = 104.0f;
    *(S12 *)((int)this + 52) = g_7952b8_v3;
    m_48 = 1e+01f;
    m_4c = 5e+04f;
    memcpy((void *)((int)this + 80), (void *)&g_7933e0_c, 64);
    memcpy((void *)((int)this + 144), (void *)&g_7933e0_c, 64);
    memcpy((void *)((int)this + 208), (void *)&g_7933e0_c, 64);
    memcpy((void *)((int)this + 0x110), (void *)&g_7933e0_c, 64);
    memcpy((void *)((int)this + 0x150), (void *)&g_7933e0_c, 64);
    memcpy((void *)((int)this + 0x190), (void *)&g_7933e0_c, 64);
    memcpy((void *)((int)this + 0x1d0), (void *)&g_7933e0_c, 64);
    m_210 = 0;
    *(S12 *)((int)this + 0x214) = g_7952b8_v3;
    v122 = (int)this + 0x220;
    *(float *)v122 = g_795318_f;
    *(float *)(v122 + 4) = g_79531c_f;
    *(float *)(v122 + 8) = g_795320_f;
    *(float *)(v122 + 12) = g_795324_f;
    ((Bits8<0, 1> *)&m_230)->v = 1;
    ((Unk *)((int)this + 0x234))->Func_0042e6f0();
    ((Bits8<0, 1> *)&m_310)->v = 0;
    ((Bits8<1, 1> *)&m_310)->v = 0;
    memcpy((void *)((int)this + 0x320), (void *)&g_7933e0_c, 64);
    memcpy((void *)((int)this + 0x360), (void *)&g_7933e0_c, 64);
    m_3a0 = 0.0f;
    v160 = (int)this + 0x3a4;
    *(float *)(v160 + 8) = 0.0f;
    *(float *)(v160 + 4) = 0.0f;
    *(float *)v160 = 0.0f;
    m_3b0 = 0.0f;
    v164 = (int)this + 0x3c0;
    *(float *)v164 = -1.0f;
    *(float *)(v164 + 4) = -1.0f;
    m_3d4 = 0.0f;
    v168 = (int)this + 0x3e4;
    *(float *)(v168 + 8) = 0.0f;
    *(float *)(v168 + 4) = 0.0f;
    *(float *)v168 = 0.0f;
    m_3f0 = 0.0f;
    v171 = (int)this + 0x400;
    *(float *)(v171 + 8) = 0.0f;
    *(float *)(v171 + 4) = 0.0f;
    *(float *)v171 = 0.0f;
    *(S12 *)((int)this + 0x410) = g_7952b8_v3;
    *(S12 *)((int)this + 0x41c) = g_7952b8_v3;
    *(S12 *)((int)this + 0x428) = g_7952b8_v3;
    *(S12 *)((int)this + 0x434) = g_7952b8_v3;
    m_440 = 1.0f;
    v175 = (int)this + 0x444;
    *(float *)v175 = -1.0f;
    *(float *)(v175 + 4) = -1.0f;
    m_458 = 0.0f;
    v179 = (int)this + 0x460;
    *(float *)(v179 + 8) = 0.0f;
    *(float *)(v179 + 4) = 0.0f;
    *(float *)v179 = 0.0f;
    v200 = (int)this + 0x46c;
    *(float *)v200 = 0.0f;
    *(float *)(v200 + 4) = 0.0f;
    *(float *)(v200 + 8) = 0.0f;
    *(float *)(v200 + 12) = 1.0f;
    m_47c = 0;
    m_480 = 0;
    m_484 = 0;
    ((Bits8<0, 1> *)&m_4a8)->v = 0;
    ((Bits8<1, 1> *)&m_4a8)->v = 0;
    ((Bits8<2, 1> *)&m_4a8)->v = 0;
    ((Bits8<3, 1> *)&m_4a8)->v = 0;
    ((Bits8<4, 1> *)&m_4a8)->v = 0;
    ((Bits8<5, 1> *)&m_4a8)->v = 0;
    v204 = (int)this + 0x4ac;
    *(float *)(v204 + 8) = 0.0f;
    *(float *)(v204 + 4) = 0.0f;
    *(float *)v204 = 0.0f;
    *(S12 *)((int)this + 0x4b8) = g_7952b8_v3;
    *(S12 *)((int)this + 0x4c4) = g_7952b8_v3;
    *(S12 *)((int)this + 0x4d0) = g_7952b8_v3;
    *(S12 *)((int)this + 0x4dc) = g_7952b8_v3;
    *(S12 *)((int)this + 0x4e8) = g_7952b8_v3;
    v208 = (int)this + 0x4f4;
    *(float *)v208 = g_795318_f;
    *(float *)(v208 + 4) = g_79531c_f;
    *(float *)(v208 + 8) = g_795320_f;
    *(float *)(v208 + 12) = g_795324_f;
    *(S12 *)((int)this + 0x504) = g_7952b8_v3;
    m_510 = 0;
    m_514 = -1;
    v5 = (int)this + 0x520;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    ((Bits8<0, 1> *)&m_530)->v = 1;
    ((Bits8<1, 1> *)&m_530)->v = 1;
    ((Bits8<2, 1> *)&m_530)->v = 0;
    ((Bits8<3, 1> *)&m_530)->v = 0;
    ((Bits8<4, 1> *)&m_530)->v = 1;
    ((Bits8<5, 1> *)&m_530)->v = 0;
    ((Bits8<6, 1> *)&m_530)->v = 0;
    m_530 = ((Bits8<0, 7> *)&m_530)->v;
    ((Bits8<0, 1> *)&m_531)->v = 0;
    ((Bits8<1, 1> *)&m_531)->v = 0;
    ((Bits8<2, 1> *)&m_531)->v = 0;
    m_534 = 0;
    m_538 = 0.0f;
    ((Bits8<0, 1> *)&m_53c)->v = 1;
    m_540 = 0;
    v11 = (int)this + 0x550;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    *(S12 *)((int)this + 0x590) = g_7952b8_v3;
    v39 = (int)this + 0x59c;
    v28 = 1e+09f;
    v26 = 1e+09f;
    v21 = 1e+09f;
    *(float *)v39 = v28;
    *(float *)(v39 + 4) = v26;
    *(float *)(v39 + 8) = v21;
    v83 = (int)this + 0x5a8;
    v70 = 1e+09f;
    v59 = 1e+09f;
    v45 = 1e+09f;
    *(float *)v83 = v70;
    *(float *)(v83 + 4) = v59;
    *(float *)(v83 + 8) = v45;
    v92 = 32;
    v91 = (int)this + 0x5b4;
    while ((v92 = v92 - 1) >= 0) {
        *(float *)(v91 + 8) = 0.0f;
        *(float *)(v91 + 4) = 0.0f;
        *(float *)v91 = 0.0f;
        v91 = v91 + 12;
    }
    m_734 = 0;
    v117 = (int)this + 0x738;
    v113 = 1e+09f;
    v94 = 1e+09f;
    v93 = 1e+09f;
    *(float *)v117 = v113;
    *(float *)(v117 + 4) = v94;
    *(float *)(v117 + 8) = v93;
    v157 = 32;
    v153 = (int)this + 0x744;
    while ((v157 = v157 - 1) >= 0) {
        *(float *)(v153 + 8) = 0.0f;
        *(float *)(v153 + 4) = 0.0f;
        *(float *)v153 = 0.0f;
        v153 = v153 + 12;
    }
    m_8c4 = 0;
    v34 = (int)this + 0x8c8;
    v24 = 1e+09f;
    v19 = 1e+09f;
    v8 = 1e+09f;
    *(float *)v34 = v24;
    *(float *)(v34 + 4) = v19;
    *(float *)(v34 + 8) = v8;
    v85 = (int)this + 0x8d4;
    v80 = 1e+09f;
    v43 = 1e+09f;
    v38 = 1e+09f;
    *(float *)v85 = v80;
    *(float *)(v85 + 4) = v43;
    *(float *)(v85 + 8) = v38;
    v140 = (int)this + 0x8e0;
    v106 = 1e+09f;
    v102 = 1e+09f;
    v96 = 1e+09f;
    *(float *)v140 = v106;
    *(float *)(v140 + 4) = v102;
    *(float *)(v140 + 8) = v96;
    v144 = (int)this + 0x8ec;
    *(float *)(v144 + 8) = 0.0f;
    *(float *)(v144 + 4) = 0.0f;
    *(float *)v144 = 0.0f;
    v148 = (int)this + 0x8f8;
    *(float *)v148 = 0.0f;
    *(float *)(v148 + 4) = 0.0f;
    *(float *)(v148 + 8) = 0.0f;
    *(float *)(v148 + 12) = 1.0f;
    m_908 = 0;
    m_90c = 2;
    m_910 = 1e+09f;
    m_914 = 1e+09f;
    m_918 = 0.0f;
    v190 = (int)this + 0x91c;
    *(float *)v190 = 1.0f;
    *(float *)(v190 + 4) = 15.0f;
    m_924 = 1e+04f;
    m_928 = 0.5f;
    m_92c = 4e+01f;
    *(S12 *)((int)this + 0x930) = g_7952b8_v3;
    *(S12 *)((int)this + 0x93c) = g_7952b8_v3;
    *(S12 *)((int)this + 0x948) = g_7952b8_v3;
    ((Bits8<0, 1> *)&m_954)->v = 0;
    ((Bits8<1, 1> *)&m_954)->v = 0;
    v194 = (int)this + 0x958;
    *(float *)(v194 + 8) = 0.0f;
    *(float *)(v194 + 4) = 0.0f;
    *(float *)v194 = 0.0f;
    ((Bits8<0, 1> *)&m_964)->v = 0;
    ((Bits8<1, 1> *)&m_964)->v = 0;
    m_968 = 735.0f;
    m_96c = 14.0f;
    m_970 = 1.5e+02f;
    *(S12 *)((int)this + 0x974) = g_7952b8_v3;
    *(S12 *)((int)this + 0x980) = g_7952b8_v3;
    *(S12 *)((int)this + 0x98c) = g_7952b8_v3;
    *(S12 *)((int)this + 0x998) = g_7952b8_v3;
    ((Bits8<0, 1> *)&m_9a4)->v = 0;
    m_9a8 = 0.0f;
    m_9ac = 0.0f;
    m_9b0 = 0.0f;
    m_9b4 = 0.0f;
    ((Bits8<0, 1> *)&m_9b8)->v = 0;
    ((Bits8<1, 1> *)&m_9b8)->v = 0;
    v232 = (int)this + 0x9bc;
    v227 = 1e+09f;
    v223 = 1e+09f;
    v198 = 1e+09f;
    *(float *)v232 = v227;
    *(float *)(v232 + 4) = v223;
    *(float *)(v232 + 8) = v198;
    v25 = (int)this + 0x9c8;
    v12 = 1e+09f;
    v7 = 1e+09f;
    v236 = 1e+09f;
    *(float *)v25 = v12;
    *(float *)(v25 + 4) = v7;
    *(float *)(v25 + 8) = v236;
    v181 = (int)this + 0x9d4;
    v137 = 1e+09f;
    v133 = 1e+09f;
    v31 = 1e+09f;
    *(float *)v181 = v137;
    *(float *)(v181 + 4) = v133;
    *(float *)(v181 + 8) = v31;
    *(S12 *)((int)this + 0x9e0) = g_7952b8_v3;
    ((Bits8<0, 1> *)&m_9ec)->v = 0;
    m_9f0 = 0.0f;
    m_9f4 = 0.0f;
    m_9f8 = 0.0f;
    m_9fc = 0.0f;
    m_a00 = 0.0f;
    m_a04 = 0.0f;
    ((Bits8<0, 1> *)&m_a08)->v = 0;
    ((Bits8<1, 1> *)&m_a08)->v = 0;
    ((Bits8<2, 1> *)&m_a08)->v = 1;
    m_a0c = 0.0f;
    m_a10 = 104.0f;
    m_a14 = 0.0f;
    m_a18 = 6e+01f;
    m_a1c = 0.0f;
    ((Bits8<0, 1> *)&m_a20)->v = 0;
    ((Bits8<1, 1> *)&m_a20)->v = 0;
    ((Bits8<2, 1> *)&m_a20)->v = 0;
    ((Bits8<3, 1> *)&m_a20)->v = 0;
    ((Bits8<4, 1> *)&m_a20)->v = 0;
    ((Bits8<5, 1> *)&m_a20)->v = 0;
    m_a24 = 0.0f;
    m_a28 = 0.0f;
    m_a2c = g_7952b0_v2;
    m_a34 = 735.0f;
    ((Bits8<0, 1> *)&m_a38)->v = 0;
    ((Bits8<1, 1> *)&m_a38)->v = 0;
    ((Bits8<2, 1> *)&m_a38)->v = 0;
    m_a3c = 0;
    m_a40 = 0;
    m_a44 = 1.5e+02f;
    v216 = (int)this + 0xa48;
    v212 = 1e+09f;
    v189 = 1e+09f;
    v185 = 1e+09f;
    *(float *)v216 = v212;
    *(float *)(v216 + 4) = v189;
    *(float *)(v216 + 8) = v185;
    m_a54 = 0.0f;
    m_a58 = 0.0f;
    v52 = (int)this + 0xa6c;
    *(float *)(v52 + 8) = 0.0f;
    *(float *)(v52 + 4) = 0.0f;
    *(float *)v52 = 0.0f;
    *(S12 *)((int)this + 0x520) = g_7952b8_v3;
    m_52c = 0.0f;
    m_40 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb50();
    m_44 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fb60();
    v29 = 0;
    for (; v29 < 32; v29 = v29 + 1) {
        v163 = (int)&((S12 *)((int)this + 0x5b4))[v29];
        v127 = 1e+09f;
        v123 = 1e+09f;
        v88 = 1e+09f;
        *(float *)v163 = v127;
        *(float *)(v163 + 4) = v123;
        *(float *)(v163 + 8) = v88;
    }
    v30 = 0;
    for (; v30 < 32; v30 = v30 + 1) {
        v201 = (int)&((S12 *)((int)this + 0x744))[v30];
        v176 = 1e+09f;
        v172 = 1e+09f;
        v167 = 1e+09f;
        *(float *)v201 = v176;
        *(float *)(v201 + 4) = v172;
        *(float *)(v201 + 8) = v167;
    }
    return (int)this;
}

void Class_004cad80::Func_004cad80()
{
    if ((int)this == g_788cb0) {
        g_788cb0 = 0;
    }
}

// ECamera::Init(CAMERATYPE)
void ECamera::Init(CAMERATYPE a0)
{
    int v21;
    int v11;
    int v5;

    m_4 = m_0;
    m_458 = 0.0f;
    m_45c = 0.0f;
    switch ((int)a0) {
    case 1:
        Func_00557970();
        break;
    case 0:
        InitFlyCamera();
        break;
    case 2:
        InitChaseCamera();
        break;
    case 3:
        InitRailCamera();
        break;
    case 4:
        InitMapCamera();
        break;
    case 5:
        Func_0055e160();
    }
    m_908 = 0;
    v5 = (int)this + 52;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x590;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x974;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_9f8 = 0.0f;
    m_534 = 0;
    ((Bits8<1, 1> *)&m_4a8)->v = 0;
    ((Bits8<4, 1> *)&m_4a8)->v = 0;
}

// ECamera::ResetMode()
void ECamera::ResetMode()
{
    int v5;

    if (m_908 == 2) {
        ((Bits8<1, 1> *)&m_964)->v = 0;
        v5 = *(int *)(g_78bc20 + 0x8238);
        if (v5 != 0) {
            EControlHandler::PauseControls(0, 0);
        }
    }
    m_908 = 0;
    MoveToIdeal();
    m_458 = 0.0f;
}

int Class_004cda40::Func_004cda40(int a0, int a1, int a2)
{
    A64 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)((int)this + 8);
    ((Unk *)&v5)->Func_00401e20((int)&v11, a1);
    *(S12 *)&v11 = *(S12 *)((Unk *)&v11)->Func_00401e20((int)&v26, Func_004135c0((int)&v21, ((EVec3 *)&v11)->Dot(*(const EVec3 *)a2), a2));
    ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    *(S12 *)&v28 = *(S12 *)a2;
    ((Unk *)&v11)->Func_0069bc40((int)&v39, (int)&v28);
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    ((Unk *)&v45)->Func_0046dd20((int)&v39, (int)&v28, (int)&v11);
    memcpy((void *)a0, (void *)&v45, 64);
    return a0;
}

unsigned char Class_004cdb70::Func_004cdb70(int a0, int a1, int a2, int a3, int a4, int a5, unsigned char a6)
{
    S12 v11;
    S12 v5;

    if (!((Bits8<4, 1> *)&m_530)->v) {
        return 1;
    }
    if (g_788cb0 != 0 && (int)this == ((GameApp *)g_78bc20)->GetCurrentCamera() && (int)this != g_788cb0) {
        return ((Unk *)g_788cb0)->Func_004cdb70(*(S24 *)&a0, a6);
    }
    if (a6) {
        *(S12 *)&v5 = *(S12 *)((int)this + 8);
        ((Unk *)&a0)->Func_004130b0((int)&v5);
        *(S12 *)&v11 = *(S12 *)((int)this + 8);
        ((Unk *)&a3)->Func_004130b0((int)&v11);
    }
    return DFMath::TestIntersection_00696690(*(const EBox3 *)&a0, *(const EFrustum *)((int)this + 0x234));
}

// ECamera::BoxVisible(EBox3, EVisibilityCache*, bool)
bool ECamera::BoxVisible(int a0, int a1, int a2, int a3, int a4, int a5, int a6, unsigned char a7)
{
    int v28;
    S12 v26;
    S12 v21;
    unsigned char v11;
    int v5;

    if (!((Bits8<4, 1> *)&m_530)->v) {
        return true;
    }
    if (g_788cb0 != 0 && (int)this == ((GameApp *)g_78bc20)->GetCurrentCamera() && (int)this != g_788cb0) {
        return ((ECamera *)g_788cb0)->BoxVisible(*(S24 *)&a0, a6, a7);
    }
    if (a7) {
        *(S12 *)&v21 = *(S12 *)((int)this + 8);
        ((Unk *)&a0)->Func_004130b0((int)&v21);
        *(S12 *)&v26 = *(S12 *)((int)this + 8);
        ((Unk *)&a3)->Func_004130b0((int)&v26);
    }
    if (m_514 != -1 && ((Bits8<0, 1> *)&m_531)->v && *(unsigned char *)(g_78bc20 + 161)) {
        v28 = *(int *)(g_78bc20 + 0x1cc);
        v5 = *(int *)v28;
        if (a6 != 0) {
            if (!((EVisibilityCache *)a6)->StoreResult(m_514, (int)&v11)) {
                v11 = ((EVisibilityTree *)*(int *)(v5 + 0x140))->BoxVisible(*(const EBox3 *)&a0, m_514, *(const ESSECube *)((int)this + 0x520));
                ((Unk *)a6)->Func_00489bb0(m_514, v11);
            }
            if (!v11) {
                return false;
            }
        } else {
            if (!((EVisibilityTree *)*(int *)(v5 + 0x140))->BoxVisible(*(const EBox3 *)&a0, m_514, *(const ESSECube *)((int)this + 0x520))) {
                return false;
            }
        }
    }
    if (!Func_004cdb70(*(S24 *)&a0, 0)) {
        return false;
    }
    return true;
}

// ECamera::SetFieldOfView(float, float, float, float)
int ECamera::SetFieldOfView(float a0, float a1, float a2, float a3)
{
    if (a1 > 0.0f) {
        m_3b0 = a1 * g_7083c4_f;
        m_3b4 = 0.0f;
        m_3b8 = m_30;
        m_3bc = a0;
        return ((Unk *)((int)this + 0x3c0))->Func_006a12d0((float)(a2 / a1), (float)(a3 / a1));
    }
    m_30 = a0;
    m_3b0 = 0.0f;
}

// ECamera::GetFieldOfView()
float ECamera::GetFieldOfView()
{
    return m_30;
}

// ECamera::GetAspectRatio()
float ECamera::GetAspectRatio()
{
    return (float)(unsigned int)m_40 / (float)(unsigned int)m_44;
}

// ECamera::SetTargetHeight(float)
void ECamera::SetTargetHeight(float a0)
{
    m_990 = GetTargetHeight() - a0 + m_990;
    m_970 = a0;
}

// ECamera::GetTargetHeight()
float ECamera::GetTargetHeight()
{
    if (((Bits8<0, 1> *)&m_a08)->v) {
        return 1.9e+02f;
    }
    return m_970;
}

// ECamera::StartShakeRandom(EVec3 const&, float, float, float)
void ECamera::StartShakeRandom(const EVec3 &vec3, float a1, float a2, float a3)
{
    m_3d4 = a1 * g_7083c4_f;
    m_3d8 = a2 * g_7083c4_f;
    m_3dc = a3 * g_7083c4_f;
    m_3e0 = 0.0f;
    *(S12 *)((int)this + 0x3e4) = *(S12 *)&vec3;
}

// ECamera::StartShakePeriodic(EVec3 const&, float, float, float, float)
void ECamera::StartShakePeriodic(const EVec3 &vec3, float a1, float a2, float a3, float a4)
{
    m_3f0 = a2 * g_7083c4_f;
    m_3f4 = a3 * g_7083c4_f;
    m_3f8 = a4 * g_7083c4_f;
    m_3fc = 0.0f;
    *(S12 *)((int)this + 0x400) = *(S12 *)&vec3;
    m_40c = a1;
}

// ECamera::StartShakeDriven(float)
void ECamera::StartShakeDriven(float a0)
{
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    S12 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Space<176>();
    if (!g_788ea0_b) {
        return;
    }
    v70 = (float)(*(float *)(g_78bc20 + 0x148) * 1e+03f) * g_78ba28_f;
    Space<8>();
    v117 = (double)(g_7083dc_f - g_706f0c_f) * (float)((ERand *)&g_793528_c)->rand() * g_708370_f + g_7083dc_f;
    v153 = 3.6e+02f;
    v157 = ((Rnd *)&g_793528_c)->R1(0.0f, v153);
    v39 = 1.0f;
    v28 = v157;
    v26 = v117;
    v8 = (double)(g_7083dc_f - g_706f0c_f) * (float)((ERand *)&g_793528_c)->rand() * g_708370_f + g_706f0c_f;
    v19 = 3.6e+02f;
    v24 = ((Rnd *)&g_793528_c)->R1(0.0f, v19);
    v21 = 1.0f;
    v11 = v24;
    v5 = v8;
    ((Unk *)&v39)->Func_004d4d90((int)&v59);
    ((Unk *)&v21)->Func_004d4d90((int)&v45);
    ((Unk *)((int)this + 0x41c))->Func_004130b0(((Unk *)((Unk *)((Unk *)&v59)->Func_00401e80((int)&v83, a0))->Func_00401e80((int)&v91, v70))->Func_0045aaa0((int)&v92, 2.0f));
    ((Unk *)((int)this + 0x434))->Func_004130b0(((Unk *)((Unk *)((Unk *)&v45)->Func_00401e80((int)&v93, a0))->Func_00401e80((int)&v94, v70))->Func_0045aaa0((int)&v113, 24.0f));
}

// ECamera::StopShake()
void ECamera::StopShake()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_3d4 = 0.0f;
    m_3f0 = 0.0f;
    v5 = (int)this + 0x410;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x428;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x41c;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 0x434;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
}

// ECamera::AttachToEntity(EMeshEntity*, EVec3 const&, EQuat const&, bool)
void ECamera::AttachToEntity(EMeshEntity *meshEntity, const EVec3 &vec3, const EQuat &quat, bool a3)
{
    int v11;
    S12 v5;

    m_210 = (int)meshEntity;
    *(S12 *)((int)this + 0x214) = *(S12 *)&vec3;
    v11 = (int)this + 0x220;
    *(float *)v11 = *(float *)&quat;
    *(float *)(v11 + 4) = *(float *)((int)&quat + 4);
    *(float *)(v11 + 8) = *(float *)((int)&quat + 8);
    *(float *)(v11 + 12) = *(float *)((int)&quat + 12);
    ((Bits8<0, 1> *)&m_230)->v = a3;
    if (meshEntity != 0 && Slot(*(int *)((int)meshEntity + 16)) != 0) {
        Func_004d2b20((int)&v5);
        UNUSED((float)(1));
        setTargetUpVector(*(const EVec3 *)&v5, *(const EVec3 *)&v5);
    }
}

// ECamera::SetFixedViewMatrix(bool, EMat4 const*, bool)
void ECamera::SetFixedViewMatrix(bool a0, const EMat4 *mat4, bool a2)
{
    int v5;

    UNUSED(ParW(1));
    ((Bits8<2, 1> *)&m_530)->v = a0;
    if (mat4 != 0) {
        v5 = (int)this + 80;
        memcpy((void *)v5, (void *)mat4, 64);
    }
    if (a2) {
        Update(0, 0.0f);
    }
}

// ECamera::SetFixedProjectionMatrix(bool, EMat4 const*, bool)
void ECamera::SetFixedProjectionMatrix(bool a0, const EMat4 *mat4, bool a2)
{
    int v5;

    ((Bits8<3, 1> *)&m_530)->v = a0;
    if (mat4 != 0) {
        v5 = (int)this + 208;
        memcpy((void *)v5, (void *)mat4, 64);
    }
    UNUSED((double)(1));
    if (a2) {
        Update(0, 0.0f);
    }
}

// ECamera::SetReflectionMatrices(ECamera*, EPlane const&, EVec3 const&)
void ECamera::SetReflectionMatrices(ECamera *camera, const EPlane &plane, const EVec3 &vec3)
{
    A64 v54;
    A64 v48;
    A64 v46;
    A64 v209;
    A64 v205;
    A64 v201;
    S16 v176;
    S16 v172;
    S12 v167;
    S16 v163;
    S16 v127;
    S16 v123;
    A64 v88;
    A64 v52;
    A64 v216;
    A64 v212;
    A64 v189;
    A64 v185;
    A64 v181;
    int v137;
    float v133;
    float v31;
    A64 v25;
    float v12;
    A64 v7;
    float v236;
    float v232;
    int v227;
    int v223;
    A64 v198;
    float v194;
    float v190;
    A64 v148;
    A64 v144;
    A64 v140;
    int v106;
    int v102;
    A64 v96;
    A64 v85;
    int v80;
    int v43;
    A64 v38;
    S16 v34;
    float v24;
    float v19;
    S12 v8;
    S12 v157;
    S12 v117;
    S12 v94;
    float v92;
    S16 v91;
    float v83;
    float v70;
    S12 v59;
    S12 v45;
    A64 v39;
    int v28;
    A64 v26;
    A64 v21;
    A64 v11;
    int v5;
    A64 v208;
    int v204;
    A64 v200;
    A64 v179;
    int v175;
    A64 v171;
    int v168;
    A64 v164;
    S16 v160;
    S16 v126;
    S16 v122;
    float v82;
    float v78;
    S16 v71;
    S16 v68;
    float v51;
    float v30;
    A64 v29;
    S12 v219;
    S16 v215;
    float v211;
    float v188;
    S16 v184;
    float v180;
    float v138;
    S12 v134;
    S12 v130;
    int v89;
    A64 v65;
    S16 v60;
    int v37;
    S12 v32;
    S12 v20;
    A64 v9;

    memcpy((void *)&v9, (void *)&g_7933e0_c, 64);
    v37 = ((Unk *)Func_004135c0((int)&v32, -*(float *)((int)&plane + 12), (int)&plane))->Func_00401dc0((int)&v20, (int)&vec3);
    *(float *)((int)&v60 + 8) = 0.0f;
    *(float *)((int)&v60 + 4) = 0.0f;
    (*(float *)&v60) = 0.0f;
    *(S12 *)&v60 = *(S12 *)&plane;
    *(float *)((int)&v60 + 12) = -((EVec3 *)&v60)->Dot(*(const EVec3 *)v37);
    v89 = Func_006926c0((int)&v65, (int)&v60);
    memcpy((void *)&v9, (void *)v89, 64);
    *(S12 *)&v130 = *(S12 *)((int)camera + 8);
    ((Unk *)&v130)->Func_00401dc0((int)&v134, (int)&vec3);
    v138 = -*(float *)((int)camera + 88);
    v180 = -*(float *)((int)camera + 104);
    *(float *)((int)&v184 + 12) = -*(float *)((int)camera + 120);
    (*(float *)&v184) = v138;
    *(float *)((int)&v184 + 4) = v180;
    *(float *)((int)&v184 + 8) = *(float *)((int)&v184 + 12);
    v188 = *(float *)((int)camera + 84);
    v211 = *(float *)((int)camera + 100);
    *(float *)((int)&v215 + 12) = *(float *)((int)camera + 116);
    (*(float *)&v215) = v188;
    *(float *)((int)&v215 + 4) = v211;
    *(float *)((int)&v215 + 8) = *(float *)((int)&v215 + 12);
    ((EVec3 *)&v184)->Cross((int)&v219, (int)&v215);
    ((Unk *)&v219)->Func_00413310();  // EVec3::Normalize
    memcpy((void *)&v29, (void *)&g_7933e0_c, 64);
    v30 = -(*(float *)&v184);
    v51 = -*(float *)((int)&v184 + 4);
    *(float *)((int)&v68 + 12) = -*(float *)((int)&v184 + 8);
    (*(float *)&v68) = v30;
    *(float *)((int)&v68 + 4) = v51;
    *(float *)((int)&v68 + 8) = *(float *)((int)&v68 + 12);
    ((Unk *)&v29)->Func_0046dd20((int)&v219, (int)&v215, (int)&v68);
    ((Unk *)&v71)->Func_0069f380((int)&v29);
    v78 = -(*(float *)&v134);
    v82 = -*(float *)((int)&v134 + 4);
    *(float *)((int)&v122 + 12) = -*(float *)((int)&v134 + 8);
    (*(float *)&v122) = v78;
    *(float *)((int)&v122 + 4) = v82;
    *(float *)((int)&v122 + 8) = *(float *)((int)&v122 + 12);
    ((Unk *)((Unk *)&v71)->Func_00445b80((int)&v160))->Func_004d5020((int)&v126, ((Unk *)&v71)->Func_00494660());
    v168 = Func_00691e00((int)&v164, (int)&v122);
    v175 = ((Unk *)&v126)->Func_0069f3b0((int)&v171);
    ((Unk *)v175)->Func_00433e50((int)&v179, v168);
    v204 = ((Unk *)&v71)->Func_0069f3b0((int)&v200);
    v5 = Func_00691e00((int)&v208, (int)&v134);
    ((Unk *)v5)->Func_00433e50((int)&v11, v204);
    ((Unk *)&v179)->Func_00433e50((int)&v21, (int)&v9);
    v28 = ((Unk *)&v9)->Func_00692760((int)&v26);
    ((Unk *)v28)->Func_00433e50((int)&v39, (int)&v11);
    SetFixedViewMatrix(1, (int)&v21, 0);
    ((Unk *)Func_004135c0((int)&v59, -*(float *)((int)&v60 + 12), (int)&v60))->Func_00401e20((int)&v45, (int)&v134);
    v70 = -(*(float *)&v60);
    v83 = -*(float *)((int)&v60 + 4);
    *(float *)((int)&v91 + 12) = -*(float *)((int)&v60 + 8);
    (*(float *)&v91) = v70;
    *(float *)((int)&v91 + 4) = v83;
    *(float *)((int)&v91 + 8) = *(float *)((int)&v91 + 12);
    v92 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v91);
    ((Unk *)&v134)->Func_004130b0(Func_004135c0((int)&v94, (v92 * -2.0f), (int)&v60));
    v92 = ((EVec3 *)&v184)->Dot(*(const EVec3 *)&v60);
    ((Unk *)&v184)->Func_004130b0(Func_004135c0((int)&v117, (v92 * -2.0f), (int)&v60));
    v92 = ((EVec3 *)&v215)->Dot(*(const EVec3 *)&v60);
    ((Unk *)&v215)->Func_004130b0(Func_004135c0((int)&v157, (v92 * -2.0f), (int)&v60));
    *(S12 *)&v219 = *(S12 *)((EVec3 *)&v184)->Cross((int)&v8, (int)&v215);
    *(S12 *)&v219 = *(S12 *)&v219;
    ((Unk *)&v219)->Func_00413310();  // EVec3::Normalize
    v19 = -(*(float *)&v184);
    v24 = -*(float *)((int)&v184 + 4);
    *(float *)((int)&v34 + 12) = -*(float *)((int)&v184 + 8);
    (*(float *)&v34) = v19;
    *(float *)((int)&v34 + 4) = v24;
    *(float *)((int)&v34 + 8) = *(float *)((int)&v34 + 12);
    ((Unk *)&v29)->Func_0046dd20((int)&v219, (int)&v215, (int)&v34);
    ((Unk *)&v71)->Func_0069f380((int)&v29);
    *(S12 *)((int)this + 8) = *(S12 *)&v134;
    ((Unk *)((int)this + 32))->Func_004d4fe0((int)&v71);
    v43 = ((Unk *)((int)this + 32))->Func_0069f3b0((int)&v38);
    v80 = (int)this + 144;
    memcpy((void *)v80, (void *)v43, 64);
    v102 = ((Unk *)Func_00691d70((int)&v96, m_8, m_c, m_10))->Func_00433e50((int)&v85, (int)this + 144);
    v106 = (int)this + 144;
    memcpy((void *)v106, (void *)v102, 64);
    SetAt<Bits8<1, 1>, 0x531>((int)this, 1);
    ((Bits8<0, 1> *)&m_310)->v = 1;
    memcpy((void *)&v140, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v144, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v148, (void *)&g_7933e0_c, 64);
    if (m_30 != 0.0f) {
        v190 = (float)(unsigned int)(m_40) / (float)(unsigned int)(m_44);
        v194 = *(float *)((int)camera + 76);
        memcpy((void *)&v140, (void *)K(Func_006924d0((int)&v198, m_30, v190, SlotF(*(float *)((int)camera + 72)), v194)), 64);
        v223 = *(int *)((int)camera + 64);
        v232 = (float)(unsigned int)(v223) / (float)(unsigned int)(Slot(*(int *)((int)camera + 68)));
        v236 = *(float *)((int)camera + 76);
        memcpy((void *)&v144, (void *)K(Func_006924d0((int)&v7, m_30, v232, SlotF(*(float *)((int)camera + 72)), v236)), 64);
        v12 = *(float *)((int)camera + 76);
        memcpy((void *)&v148, (void *)K(Func_00692540((int)&v25, m_30, v232, SlotF(*(float *)((int)camera + 72)), v12)), 64);
    } else {
        v31 = *(float *)((int)camera + 76);
        v133 = *(float *)((int)camera + 72);
        v137 = *(int *)((int)camera + 68);
        memcpy((void *)&v140, (void *)K(Func_00692660((int)&v181, (float)(unsigned int)Slot(*(int *)((int)camera + 64)), (float)(unsigned int)v137, v133, v31)), 64);
        memcpy((void *)&v144, (void *)&v140, 64);
        memcpy((void *)&v148, (void *)K(((Unk *)&v144)->Func_00692760((int)&v185)), 64);
    }
    ((Unk *)&v144)->Func_00433e50((int)&v189, (int)&v21);
    ((Unk *)&v39)->Func_00433e50((int)&v212, (int)&v148);
    ((Unk *)&v212)->Func_0042e2a0((int)&v216);
    memcpy((void *)&v52, (void *)&v216, 64);
    memcpy((void *)&v88, (void *)&g_7933e0_c, 64);
    *(S16 *)&v123 = *(S16 *)&v60;
    ((Unk *)&v127)->Func_004d4f10((int)&v123, (*(float *)((int)&v123 + 12)));
    ((Unk *)&v52)->Func_00693280((int)&v163, (int)&v127);
    memcpy((void *)&v88, (void *)&g_7933e0_c, 64);
    if (*(float *)((int)&v163 + 12) == 0.0f) {
        return;
    }
    if (*(float *)((int)&v163 + 12) > 0.0f) {
        ((Unk *)&v172)->Func_004d4f10(((Unk *)&v123)->Func_004d4cd0((int)&v167), -(*(float *)((int)&v123 + 12)));
        *(S16 *)&v163 = *(S16 *)((Unk *)&v52)->Func_00693280((int)&v176, (int)&v172);
    }
    (*(float *)((int)&v88 + 8)) = (*(float *)&v163);
    (*(float *)((int)&v88 + 24)) = *(float *)((int)&v163 + 4);
    (*(float *)((int)&v88 + 40)) = *(float *)((int)&v163 + 8);
    (*(float *)((int)&v88 + 56)) = *(float *)((int)&v163 + 12);
    ((Unk *)&v88)->Func_00433e50((int)&v201, (int)&v144);
    SetFixedProjectionMatrix(1, (int)&v201, 1);
    memcpy((void *)&v205, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v205, (void *)K(((Unk *)((int)this + 32))->Func_0069f3b0((int)&v209)), 64);
    memcpy((void *)&v205, (void *)K(((Unk *)Func_00691d70((int)&v48, m_8, m_c, m_10))->Func_00433e50((int)&v46, (int)&v205)), 64);
    ((Unk *)((int)this + 0x234))->Func_006a04f0(((Unk *)&v205)->Func_00433e50((int)&v54, (int)&v148));
}

// ECamera::RequestRenderPaths()
void ECamera::RequestRenderPaths()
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

    if (m_534 != 0) {
        v26 = 0.3f;
        v21 = 0.3f;
        v11 = 1.0f;
        v5 = 1.0f;
        ((ECameraPath *)((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_534))->RequestRender((int)&v26);
    }
    if (m_a3c != 0) {
        v59 = 1.0f;
        v45 = 0.3f;
        v39 = 0.3f;
        v28 = 1.0f;
        ((ECameraPath *)((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_a3c))->RequestRender((int)&v59);
    }
    if (m_a40 != 0) {
        v92 = 0.3f;
        v91 = 1.0f;
        v83 = 0.3f;
        v70 = 1.0f;
        ((ECameraPath *)((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_a40))->RequestRender((int)&v92);
    }
}

// ECamera::SetPrimaryTarget(EMeshEntity*, bool)
void ECamera::SetPrimaryTarget(EMeshEntity *meshEntity, bool a1)
{
    int v91;
    int v83;
    S12 v70;
    int v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    S12 v5;

    if ((int)meshEntity == m_47c) {
        return;
    }
    v21 = m_47c;
    Func_004cf990((int)&v11, 1);
    m_47c = (int)meshEntity;
    if (meshEntity != 0) {
        ((Bits8<1, 1> *)&m_4a8)->v = 0;
    }
    v59 = *(int *)(g_78bc20 + 0x818c);
    if ((int)meshEntity == v59) {
        Func_004cf930("focus_1");  // ECamera::SetPrimaryTargetJoint(char const*)
    } else {
        Func_004cf930(0);  // ECamera::SetPrimaryTargetJoint(char const*)
    }
    if (meshEntity != 0) {
        if (a1) {
            ((Unk *)((int)this + 0x98c))->Func_004130b0(Func_004d1460((int)&v39, ((Unk *)&v11)->Func_00401e20((int)&v28, Func_004cf990((int)&v26, 1))));
        } else {
            MoveToIdeal();
        }
    }
    v83 = m_0;
    if (v83 == 2) {
        if (meshEntity == 0 && v21 != 0) {
            if (!Bool((int)(m_908 == 3))) {
                *(S12 *)&v45 = *(S12 *)((int)this + 8);
                SetFixedPosition((int)&v45, 0, 0, 0);
            }
            SetFixedTarget((int)&v11, 0);
        }
        if (meshEntity != 0 && v21 == 0 && Bool((int)(m_908 == 3))) {
            SetFreePosition(a1);
        }
    }
    Func_004d21f0((int)&v5, m_47c, 0);
    updateGroundPosition((int)&v5, 0, 0.0f);
    *(S12 *)((int)this + 0x4d0) = *(S12 *)((int)this + 0x4dc);
    *(S12 *)((int)this + 0x4b8) = *(S12 *)((int)this + 0x4dc);
    v91 = (int)this + 0x4c4;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)(v91 + 8) = 0.0f;
}

// ECamera::SetSecondaryTarget(EMeshEntity*, unsigned int, bool)
void ECamera::SetSecondaryTarget(EMeshEntity *meshEntity, unsigned int a1, bool a2)
{
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if ((int)meshEntity == m_480 && a1 == m_90c) {
        return;
    }
    if (meshEntity != 0 && a1 == 0) {
        return;
    }
    Func_004cf990((int)&v5, 1);
    m_480 = (int)meshEntity;
    m_90c = a1;
    if (a2) {
        ((Unk *)((int)this + 0x98c))->Func_004130b0(Func_004d1460((int)&v26, ((Unk *)&v5)->Func_00401e20((int)&v21, Func_004cf990((int)&v11, 1))));
        return;
    }
    MoveToIdeal();
}

// ECamera::SetTertiaryTarget(EMeshEntity*)
void ECamera::SetTertiaryTarget(EMeshEntity *meshEntity)
{
    if ((int)meshEntity == m_484) {
        return;
    }
    m_484 = (int)meshEntity;
}

// ECamera::SetFixedTarget(EVec3 const&, bool)
void ECamera::SetFixedTarget(const EVec3 &vec3, bool a1)
{
    S12 v39;
    int v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_004cf990((int)&v5, 1);
    SetPrimaryTarget(0, 0);
    SetSecondaryTarget(0, 1, 0);
    ((Bits8<1, 1> *)&m_4a8)->v = 1;
    *(S12 *)((int)this + 0x4e8) = *(S12 *)&vec3;
    v28 = (int)this + 0x4f4;
    *(float *)v28 = g_795318_f;
    *(float *)(v28 + 4) = g_79531c_f;
    *(float *)(v28 + 8) = g_795320_f;
    *(float *)(v28 + 12) = g_795324_f;
    if (a1) {
        ((Unk *)((int)this + 0x98c))->Func_004130b0(Func_004d1460((int)&v26, ((Unk *)&v5)->Func_00401e20((int)&v21, Func_004cf990((int)&v11, 1))));
        return;
    }
    MoveToIdeal();
}

// ECamera::SetFloatingTarget(EVec3 const&)
void ECamera::SetFloatingTarget(const EVec3 &vec3)
{
    ((Bits8<5, 1> *)&m_4a8)->v = 1;
    *(S12 *)((int)this + 0x4ac) = *(S12 *)&vec3;
}

// ECamera::SetPrimaryTargetJoint(char const*)
void ECamera::SetPrimaryTargetJoint(const char *str)
{
    if (str != 0) {
        (int)strncpy((char *)((int)this + 0x488), (const char *)str, 32);
        ((Bits8<0, 1> *)&m_4a8)->v = 1;
        return;
    }
    ((Bits8<0, 1> *)&m_4a8)->v = 0;
}

int Class_004cada0::Func_004cf990(int a0, unsigned char a1)
{
    float v93;
    int v92;
    S36 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (((Bits8<1, 1> *)&m_4a8)->v) {
        *(S12 *)&v21 = *(S12 *)((int)this + 0x4e8);
    } else {
        *(S12 *)&v21 = *(S12 *)Func_004d21f0((int)&v26, m_47c, a1);
        if (m_480 != 0 && (m_90c & 2)) {
            v93 = m_928;
            v92 = Func_004d21f0((int)&v28, m_480, 0);
            ((Unk *)((Unk *)&v21)->Func_00401e80((int)&v70, (float)(1.0f - v93)))->Func_00401dc0((int)&v39, ((Unk *)v92)->Func_00401e80((int)&v83, v93));
            *(S12 *)&v21 = *(S12 *)&v39;
        }
    }
    ((Unk *)&v21)->Func_004130b0(Func_004d14f0((int)&v59, ((ECamera *)this)->GetTargetPosition((int)&v45)));
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

int Class_004cfb20::Func_004cfb20(int a0)
{
    S24 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v59 = -m_58;
    v45 = -m_68;
    v39 = -m_78;
    v26 = v59;
    v21 = v45;
    v11 = v39;
    *(S12 *)&v5 = *(S12 *)((int)this + 8);
    ((Unk *)&v5)->Func_00401dc0(a0, ((Unk *)&v26)->Func_00401e80((int)&v28, 8e+02f));
    return a0;
}

// ECamera::GetTargetPosition(bool)
int ECamera::GetTargetPosition(int a0)
{
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    *(S12 *)&v5 = g_7952b8_v3;
    if (!((Bits8<1, 1> *)&m_4a8)->v) {
        v28 = GetTargetHeight();
        v26 = 0.0f;
        v21 = v28;
        v11 = 0.0f;
        ((Unk *)&v5)->Func_004130b0((int)&v26);
    }
    v39 = m_0;
    if (v39 == 2) {
        ((Unk *)&v5)->Func_004130b0((int)this + 0x98c);
    }
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

// ECamera::RequestRenderTargetSpheres()
void ECamera::RequestRenderTargetSpheres()
{
    float v85;
    int v80;
    int v43;
    S12 v38;
    float v34;
    float v24;
    int v19;
    S12 v8;
    float v157;
    S12 v153;
    float v117;
    int v113;
    S12 v94;
    float v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)((int)this + 0x8c8);
    v117 = 45.0f;
    v113 = *(int *)(g_78bc20 + 0x1c4);
    *(S12 *)&v94 = *(S12 *)&v5;
    v93 = v117;
    ((Unk *)v113)->Func_00418cb0((int)&v94, (int)&g_791508_c);
    Func_004d21f0((int)&v11, m_47c, 0);
    if (((Unk *)((Unk *)&v11)->Func_00401e20((int)&v21, (int)&v5))->Func_00413530() > 0.1f) {
        v45 = 1.0f;
        v39 = 0.2f;
        v28 = 0.2f;
        v26 = 1.0f;
        v24 = 45.0f;
        v19 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v8 = *(S12 *)&v11;
        v157 = v24;
        ((Unk *)v19)->Func_00418cb0((int)&v8, (int)&v45);
    }
    if (m_480 != 0) {
        v91 = 1.0f;
        v83 = 0.2f;
        v70 = 0.2f;
        v59 = 1.0f;
        v85 = 45.0f;
        v80 = Func_004d21f0((int)&v92, m_480, 0);
        v43 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v38 = *(S12 *)v80;
        v34 = v85;
        ((Unk *)v43)->Func_00418cb0((int)&v38, (int)&v91);
    }
}

int Class_004cada0::Func_004cfe20(int a0, int a1, unsigned char a2)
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
    int v11;
    int v5;

    v93 = *(float *)a1;
    v92 = *(float *)(a1 + 4);
    v91 = *(float *)(a1 + 8);
    v83 = 1.0f;
    ((Unk *)((int)this + 0x150))->Func_00693280((int)&v39, (int)&v93);
    v117 = Func_00401640(v39, v21);
    v113 = Func_00401640(v28, v21);
    v94 = v26;
    v70 = v117;
    v59 = v113;
    v45 = v94;
    v5 = (unsigned int)m_40 >> 1;
    v11 = (unsigned int)m_44 >> 1;
    v70 = (float)(unsigned int)v5 + (float)(unsigned int)v5 * v70;
    v59 = (float)(unsigned int)v11 - (float)(unsigned int)v11 * v59;
    if (a2) {
        v70 = 6.4e+02f / (float)(unsigned int)m_40 * v70;
        v59 = 4.8e+02f / (float)(unsigned int)m_44 * v59;
    }
    *(S12 *)a0 = *(S12 *)&v70;
    return a0;
}

// ECamera::WorldCoordsToScreen(EVec3 const&, bool)
int ECamera::WorldCoordsToScreen(int a0, int a1)
{
    S12 v39;
    A64 v28;
    int v26;
    int v21;
    S12 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)a1;
    (*(float *)&v5) = (float)(unsigned int)(m_40) / 6.4e+02f * (*(float *)&v5);
    *(float *)((int)&v5 + 4) = (float)(unsigned int)(m_44) / 4.8e+02f * *(float *)((int)&v5 + 4);
    *(float *)((int)&v11 + 8) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    (*(float *)&v11) = 0.0f;
    v21 = (unsigned int)m_40 >> 1;
    v26 = (unsigned int)m_44 >> 1;
    (*(float *)&v11) = ((*(float *)&v5) - (float)(unsigned int)(v21)) / (float)(unsigned int)(v21);
    *(float *)((int)&v11 + 4) = ((float)(unsigned int)(v26) - *(float *)((int)&v5 + 4)) / (float)(unsigned int)(v26);
    *(float *)((int)&v11 + 8) = *(float *)((int)&v5 + 8);
    ((Unk *)((int)this + 0x150))->Func_00692760((int)&v28);
    ((Unk *)&v28)->Func_004d4f50((int)&v39, (int)&v11);
    *(S12 *)a0 = *(S12 *)&v39;
    return a0;
}

// ECamera::ScreenCoordsToWorld(EVec3 const&)
int ECamera::ScreenCoordsToWorld(const EVec3 &vec3)
{
    S48 v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    *(S12 *)&v26 = *(S12 *)((int)this + 8);
    v94 = -m_58;
    v93 = -m_68;
    v92 = -m_78;
    v45 = v94;
    v39 = v93;
    v28 = v92;
    v153 = m_54;
    v117 = m_64;
    v113 = m_74;
    v21 = v153;
    v11 = v117;
    v5 = v113;
    if (m_30 != 0.0f) {
        ERenderer::CreatePerspectiveTexGenMatrix((int)&vec3, (int)&v26, ((Unk *)&v26)->Func_00401e20((int)&v70, ((Unk *)&v45)->Func_00401e80((int)&v59, 1e+01f)), (int)&v21, m_30, Func_00401640((float)(unsigned int)m_40, (float)(unsigned int)m_44), 0.0f, m_4c);
        return (int)&vec3;
    } else {
        ERenderer::CreateOrthoTexGenMatrix((int)&vec3, (int)&v26, ((Unk *)&v26)->Func_00401e20((int)&v91, ((Unk *)&v45)->Func_00401e80((int)&v83, 1e+01f)), (int)&v21, (float)(unsigned int)m_40, (float)(unsigned int)m_44, 0.0f, m_4c);
        return (int)&vec3;
    }
}

// ECamera::CalculateScreenExtent(EVec3 const&, float)
float ECamera::CalculateScreenExtent(const EVec3 &vec3, float a1)
{
    float v5;

    v5 = m_15c * *(float *)&vec3 + m_16c * *(float *)((int)&vec3 + 4) + m_17c * *(float *)((int)&vec3 + 8) + m_18c;
    return Func_00401640(a1, v5);
}

// ECamera::CalculateScreenDiagonal(EBox3 const&)
float ECamera::CalculateScreenDiagonal(const EBox3 &box3)
{
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = (float)(unsigned int)m_40 * 0.5f;
    v26 = (float)(unsigned int)m_44 * 0.5f;
    ((Unk *)&box3)->Func_0069ac00((int)&v83, (int)this + 0x150);
    v21 = (v45 - v83) * v11;
    v5 = (v39 - v70) * v26;
    v91 = v5 * v5 + v21 * v21;
    __asm { fld v91
    fsqrt
    fstp v91 }
    v92 = v91;
    return v92;
}

// ECamera::CalculateScreenRect(EBox3 const&)
int ECamera::CalculateScreenRect(int a0, int a1)
{
    int v140;
    float v106;
    int v102;
    int v96;
    float v85;
    int v80;
    int v43;
    float v38;
    int v34;
    int v24;
    float v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v5 = (float)(unsigned int)m_40 * 0.5f;
    v39 = (float)(unsigned int)m_44 * 0.5f;
    ((Unk *)a1)->Func_0069ac00((int)&v92, (int)this + 0x150);
    if (v83 < 0.0f || v83 > 1.0f || v45 < 0.0f || v45 > 1.0f) {
        v94 = m_44;
        v93 = m_40;
        *(int *)a0 = 0;
        *(int *)(a0 + 4) = 0;
        *(int *)(a0 + 8) = v93;
        *(int *)(a0 + 12) = v94;
        return a0;
    }
    if (v92 > K(1.0f)) {
        v113 = 1.0f;
        goto L_4d0574;
    }
    if (v92 < g_7021cc_f) {
        v113 = -1.0f;
        goto L_4d0574;
    }
    v113 = v92;
    L_4d0574:;
    v92 = v113;
    if (v91 > K(1.0f)) {
        v117 = 1.0f;
        goto L_4d05b6;
    }
    if (v91 < g_7021cc_f) {
        v117 = -1.0f;
        goto L_4d05b6;
    }
    v117 = v91;
    L_4d05b6:;
    v91 = v117;
    if (v70 > K(1.0f)) {
        v153 = 1.0f;
        goto L_4d05f8;
    }
    if (v70 < g_7021cc_f) {
        v153 = -1.0f;
        goto L_4d05f8;
    }
    v153 = v70;
    L_4d05f8:;
    v70 = v153;
    if (v59 > K(1.0f)) {
        v157 = 1.0f;
        goto L_4d063a;
    }
    if (v59 < g_7021cc_f) {
        v157 = -1.0f;
        goto L_4d063a;
    }
    v157 = v59;
    L_4d063a:;
    v59 = v157;
    v19 = v39 * v59 + v39;
    __asm { fld v19
    fistp v8 }
    v24 = v8;
    v38 = v5 * v70 + v5;
    __asm { fld v38
    fistp v34 }
    v43 = v34;
    v85 = v39 * v91 + v39;
    __asm { fld v85
    fistp v80 }
    v96 = v80;
    v106 = v5 * v92 + v5;
    __asm { fld v106
    fistp v102 }
    v140 = v102;
    v28 = v140;
    v26 = v96;
    v21 = v43;
    v11 = v24;
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

// ECamera::TestSceneCollision(EVec3 const&, EVec3 const&, float, unsigned int, EVec3*, EVec3*, ETri3*)
unsigned char ECamera::TestSceneCollision(const EVec3 &vec3, const EVec3 &vec3_2, float a2, unsigned int a3, int a4, int a5, ETri3 *tri3)
{
    S28 v198;
    S60 v194;
    int v190;
    int v148;
    S32 v144;
    S36 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    float v80;
    S12 v43;
    S8 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    float v8;
    int v157;
    float v153;
    int v117;
    S8 v113;
    float v94;
    S12 v93;
    S60 v92;
    int v91;
    S44 v83;
    int v70;
    int v59;
    S12 v45;
    unsigned char v39;
    unsigned char v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = 8;
    ((Unk *)&v38)->Func_004156d0(0);
    *(S12 *)&v34 = *(S12 *)&vec3;
    v153 = 0.1f;
    v94 = a2;
    v117 = v117 | 26;
    if (!(a3 & 4)) {
        v117 = v117 & -2;
    }
    if (!(a3 & 8)) {
        v117 = v117 | 64;
    }
    if ((a3 & 16)) {
        v117 = v117 & -4;
        v117 = v117 | 4;
    }
    if ((unsigned char)(*(float *)&vec3 == *(float *)&vec3_2 && *(float *)((int)&vec3 + 4) == *(float *)((int)&vec3_2 + 4) && *(float *)((int)&vec3 + 8) == *(float *)((int)&vec3_2 + 8) ? 1 : 0)) {
        UNUSED(K(1));
        UNUSED(K(1)); UNUSED(K(1));
        v117 = v117 | 0x200;
    }
    if ((a3 & 1)) {
        v117 = v117 | 0x100;
    }
    if (g_783018 == 0 && !(a3 & 4)) {
        return 0;
    }
    v148 = *(int *)(g_78bc20 + 0x1cc);
    v190 = *(int *)v148;
    v59 = *(int *)(v190 + 0x168);
    ((Unk *)&vec3_2)->Func_00401e20((int)&v45, (int)&vec3);
    v70 = 0;
    ;
    ;
    v39 = 0;
    v28 = (int)((a3 & 2) != 0);
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    while (v70++ < 8) {
        *(S12 *)&v24 = *(S12 *)((Unk *)&v34)->Func_00401dc0((int)&v96, (int)&v45);
        *(S12 *)&v19 = *(S12 *)&v45;
        v8 = ((Unk *)&v19)->Func_00413310();  // EVec3::Normalize
        if (v70 == 1) {
            *(S12 *)&v26 = *(S12 *)&v19;
        }
        m_510 = m_510 + 1;
        if (!((EDomain *)v59)->CheckForCollision(*(ECollide *)&v38)) {
            break;
        }
        v39 = 1;
        if (!v28) {
            break;
        }
        ((Unk *)&v45)->Func_00413100(((Unk *)&v24)->Func_00401e20((int)&v102, (int)&v34));
        *(S12 *)&v34 = *(S12 *)&v24;
        *(S12 *)&v43 = *(S12 *)&v91;
        ((Unk *)&v45)->Func_00413100(((Unk *)&v43)->Func_00401e80((int)&v106, ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v43)));
        *(S12 *)&v85 = *(S12 *)&v45;
        v80 = ((Unk *)&v85)->Func_00413310();  // EVec3::Normalize
        if (((EVec3 *)&v85)->Dot(*(const EVec3 *)&v26) < 0.15f) {
            break;
        }
        if (v80 < g_708374_f) {
            break;
        }
    }
    if (v39) {
        if (a4 != 0) {
            *(S12 *)a4 = *(S12 *)&v24;
        }
        if (a5 != 0) {
            *(S12 *)a5 = *(S12 *)&v91;
        }
        if (tri3 != 0) {
            memcpy((void *)tri3, (void *)((ECollide *)&v38)->Construct((EEntity *)&v140), 36);
        }
    }
    return v39;
}

// ECamera::TestSphereInScene(EVec3 const&, float)
bool ECamera::TestSphereInScene(const EVec3 &vec3, float a1)
{
    S12 v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    if (g_783018 == 0) {
        return true;
    }
    v21 = 0;
    for (; v21 < 32; v21 = v21 + 1) {
        v26 = Func_00401850((int)&vec3, v21 * 12 + (int)&g_7890a8_c);
        if ((float)(g_708374_f * g_708374_f) > v26) {
            return false;
        }
    }
    v11 = 0;
    v5 = 0;
    v28 = 0;
    for (; v28 < 32; v28 = v28 + 1) {
        v45 = (v28 << 4) + (int)&g_788ea8_c;
        v39 = Func_00401850((int)&vec3, v45);
        if (*(float *)(v45 + 12) * *(float *)(v45 + 12) > v39) {
            v11 = 1;
        }
        if (a1 <= *(float *)(v45 + 12) && (*(float *)(v45 + 12) - a1) * (*(float *)(v45 + 12) - a1) >= v39) {
            v5 = 1;
        }
        if (v11 && (a1 == 0.0f || v5)) {
            break;
        }
    }
    if (!v11) {
        v59 = 0.0f;
        v70 = 0.0f;
        v83 = 0.0f;
        v113 = -g_70839c_f;
        v93 = 0.0f;
        v92 = v113;
        v91 = 0.0f;
        if (!TestSceneCollision(vec3, *(const EVec3 *)(((Unk *)&vec3)->Func_00401dc0((int)&v94, (int)&v93)), 0.0f, 1, 0, (EVec3 *)&v83, 0) || v70 < 0.0f) {
            *(S12 *)(g_788cb8 * 12 + (int)&g_7890a8_c) = *(S12 *)&vec3;
            g_788cb8 = g_788cb8 + 1;
            if (g_788cb8 >= 32) {
                g_788cb8 = 0;
            }
            return false;
        }
    }
    if (a1 != 0.0f && !v5) {
        if (TestSceneCollision(vec3, vec3, a1, 1, 0, 0, 0)) {
            return false;
        }
        *(S12 *)((g_788cbc << 4) + (int)&g_788ea8_c) = *(S12 *)&vec3;
        *(float *)((g_788cbc << 4) + 0x788eb4) = a1;
        g_788cbc = g_788cbc + 1;
        if (g_788cbc >= 32) {
            g_788cbc = 0;
        }
    }
    return true;
}

// ECamera::GetTypeName(CAMERATYPE)
int ECamera::GetTypeName(CAMERATYPE a0)
{
    return g_77f2fc_a[(int)a0];
}

// ECamera::SetLockedVisCamera(ECamera*)
void ECamera::SetLockedVisCamera(ECamera *camera)
{
    g_788cb0 = (int)camera;
}

// ECamera::GetLockedVisCamera()
int ECamera::GetLockedVisCamera()
{
    return g_788cb0;
}

bool Class_004d0dc0::Func_004d0dc0()
{
    int v52;
    int v216;
    unsigned char v212;
    int v189;
    int v185;
    int v181;
    int v137;
    unsigned char v133;
    int v31;
    int v25;
    int v12;
    int v7;
    unsigned char v236;
    int v232;
    int v227;
    int v223;
    int v198;
    unsigned char v194;
    int v190;
    int v148;
    int v144;
    int v140;
    unsigned char v106;
    int v102;
    int v96;
    int v85;
    int v80;
    unsigned char v43;
    int v38;
    int v34;
    int v24;
    int v19;
    unsigned char v8;
    int v157;
    int v153;
    int v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    unsigned char v5;

    if (m_47c == 0) {
        return false;
    }
    v39 = m_47c;
    v28 = *(int *)(v39 + 16);
    v21 = K(0) >> 5;
    v11 = 1 << (K(0) & 31);
    v26 = (int)((((int *)(v28 + 148))[v21] & v11) != 0);
    v5 = (((((((((!v26 && (v91 = m_47c, v83 = *(int *)(v91 + 16), v59 = K(6) >> 5, v45 = 1 << (K(6) & 31), v70 = (int)((((int *)(v83 + 148))[v59] & v45) != 0), !v70)) && (v117 = m_47c, v113 = *(int *)(v117 + 16), v93 = K(5) >> 5, v92 = 1 << (K(5) & 31), v94 = (int)((((int *)(v113 + 148))[v93] & v92) != 0), !v94)) && (v24 = m_47c, v19 = *(int *)(v24 + 16), v157 = K(7) >> 5, v153 = 1 << (K(7) & 31), v8 = (int)((((int *)(v19 + 148))[v157] & v153) != 0), !v8)) && (v85 = m_47c, v80 = *(int *)(v85 + 16), v38 = K(28) >> 5, v34 = 1 << (K(28) & 31), v43 = (int)((((int *)(v80 + 148))[v38] & v34) != 0), !v43)) && (v144 = m_47c, v140 = *(int *)(v144 + 16), v102 = K(30) >> 5, v96 = 1 << (K(30) & 31), v106 = (int)((((int *)(v140 + 148))[v102] & v96) != 0), !v106)) && (v223 = m_47c, v198 = *(int *)(v223 + 16), v190 = K(25) >> 5, v148 = 1 << (K(25) & 31), v194 = (int)((((int *)(v198 + 148))[v190] & v148) != 0), !v194)) && (v12 = m_47c, v7 = *(int *)(v12 + 16), v232 = K(18) >> 5, v227 = 1 << (K(18) & 31), v236 = (int)((((int *)(v7 + 148))[v232] & v227) != 0), !v236)) && (v181 = m_47c, v137 = *(int *)(v181 + 16), v31 = K(45) >> 5, v25 = 1 << (K(45) & 31), v133 = (int)((((int *)(v137 + 148))[v31] & v25) != 0), !v133)) && (v52 = m_47c, v216 = *(int *)(v52 + 16), v189 = K(52) >> 5, v185 = 1 << (K(52) & 31), v212 = (int)((((int *)(v216 + 148))[v189] & v185) != 0), !v212)) ? 0 : 1;
    return !v5;
}

int Class_004cada0::Func_004d1200(int a0, int a1)
{
    int v45;
    S12 v39;
    A64 v28;
    int v26;
    int v21;
    A64 v11;
    A64 v5;

    ((Unk *)a1)->Func_0069f3b0((int)&v5);
    if (((Bits8<0, 1> *)&m_310)->v) {
        v21 = ((Unk *)((int)this + 0x320))->Func_00433e50((int)&v11, (int)&v5);
    } else {
        v21 = (int)&v5;
    }
    v26 = v21;
    *(S64 *)&v28 = *(S64 *)v26;
    v45 = ((EMat4 *)&v28)->ToEuler((int)&v39);
    *(float *)a0 = *(float *)v45;
    *(float *)(a0 + 4) = *(float *)(v45 + 4);
    *(float *)(a0 + 8) = *(float *)(v45 + 8);
    return a0;
}

int Class_004d12d0::Func_004d12d0(int a0, int a1)
{
    A64 v39;
    int v28;
    int v26;
    A64 v21;
    A64 v11;
    S12 v5;

    (*(float *)&v5) = *(float *)a1;
    *(float *)((int)&v5 + 4) = *(float *)(a1 + 4);
    *(float *)((int)&v5 + 8) = *(float *)(a1 + 8);
    Func_00692300((int)&v11, (int)&v5);
    if (((Bits8<0, 1> *)&m_310)->v) {
        v26 = ((Unk *)((int)this + 0x360))->Func_00433e50((int)&v21, (int)&v11);
    } else {
        v26 = (int)&v11;
    }
    v28 = v26;
    *(S64 *)&v39 = *(S64 *)v28;
    ((Unk *)a0)->Func_0069f380((int)&v39);
    return a0;
}

int Class_004cada0::Func_004d13a0(int a0, int a1)
{
    S12 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((Unk *)((int)this + 0x320))->Func_004137f0((int)&v5, a1))->Func_0069ba90(a0);
        return a0;
    } else {
        ((Unk *)a1)->Func_0069ba90(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d1400(int a0, int a1)
{
    S12 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((int)this + 0x360))->Func_004137f0(a0, ((Unk *)a1)->Func_0069bb70((int)&v5));
        return a0;
    } else {
        ((Unk *)a1)->Func_0069bb70(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d1460(int a0, int a1)
{
    S32 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        *(S12 *)&v5 = *(S12 *)a1;
        v11 = ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
        ((Unk *)((Unk *)Func_004d13a0((int)&v21, (int)&v5))->Func_0069bb70((int)&v26))->Func_00401e80(a0, v11);
        return a0;
    } else {
        *(S12 *)a0 = *(S12 *)a1;
        return a0;
    }
}

int Class_004cada0::Func_004d14f0(int a0, int a1)
{
    S32 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        *(S12 *)&v5 = *(S12 *)a1;
        v11 = ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
        ((Unk *)Func_004d1400((int)&v26, ((Unk *)&v5)->Func_0069ba90((int)&v21)))->Func_00401e80(a0, v11);
        return a0;
    } else {
        *(S12 *)a0 = *(S12 *)a1;
        return a0;
    }
}

int Class_004cada0::Func_004d1580(int a0, int a1)
{
    S40 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((Unk *)((int)this + 0x320))->Func_004137f0((int)&v5, a1))->Func_0042e140(a0);
        return a0;
    } else {
        ((Unk *)a1)->Func_0042e140(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d15e0(int a0, int a1)
{
    S56 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((int)this + 0x360))->Func_004137f0(a0, ((Unk *)a1)->Func_004d4d90((int)&v5));
        return a0;
    } else {
        ((Unk *)a1)->Func_004d4d90(a0);
        return a0;
    }
}

int Class_004d1650::Func_004d1650(int a0, int a1)
{
    S8 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((Unk *)((int)this + 0x320))->Func_004137f0((int)&v5, a1))->Func_00445a00(a0);
        return a0;
    } else {
        ((Unk *)a1)->Func_00445a00(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d16b0(int a0, int a1)
{
    S8 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((int)this + 0x360))->Func_004137f0(a0, ((Unk *)a1)->Func_004d4e80((int)&v5));
        return a0;
    } else {
        ((Unk *)a1)->Func_004d4e80(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d1710(int a0, int a1)
{
    A64 v45;
    int v39;
    int v28;
    A64 v26;
    A64 v21;
    S12 v11;
    S12 v5;

    Func_004d13a0((int)&v5, a1);
    (*(float *)&v11) = (*(float *)&v5);
    *(float *)((int)&v11 + 4) = *(float *)((int)&v5 + 4);
    *(float *)((int)&v11 + 8) = *(float *)((int)&v5 + 8);
    Func_00692300((int)&v21, (int)&v11);
    if (((Bits8<0, 1> *)&m_310)->v) {
        v28 = ((Unk *)((int)this + 0x360))->Func_00433e50((int)&v26, (int)&v21);
    } else {
        v28 = (int)&v21;
    }
    v39 = v28;
    *(S64 *)&v45 = *(S64 *)v39;
    ((Unk *)a0)->Func_0069f380((int)&v45);
    return a0;
}

// ECamera::CartesianToQuaternion(EVec3 const&)
void ECamera::CartesianToQuaternion(const EVec3 &vec3)
{
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    S16 v39;
    float v28;
    float v26;
    float v21;
    S16 v11;
    S12 v5;

    v70 = m_324;
    v59 = m_334;
    v45 = m_344;
    v28 = v70;
    v26 = v59;
    v21 = v45;
    v92 = ((Unk *)Func_004d1710((int)&v11, ((Unk *)&vec3)->Func_00401e20((int)&v5, (int)this + 8)))->Func_0069fbf0((int)&v39, (int)&v28);
    v91 = (int)this + 32;
    *(float *)v91 = *(float *)v92;
    *(float *)(v91 + 4) = *(float *)(v92 + 4);
    *(float *)(v91 + 8) = *(float *)(v92 + 8);
    *(float *)(v91 + 12) = *(float *)(v92 + 12);
    v94 = (int)this + 32;
    v93 = (int)this + 0x8f8;
    *(float *)v93 = *(float *)v94;
    *(float *)(v93 + 4) = *(float *)(v94 + 4);
    *(float *)(v93 + 8) = *(float *)(v94 + 8);
    *(float *)(v93 + 12) = *(float *)(v94 + 12);
}

// ECamera::CleanupReferences()
void ECamera::CleanupReferences()
{
    if (m_210 != 0 && Bool((int)((*(int *)(m_210 + 100) & 3) != 0))) {
        m_210 = 0;
    }
    if (m_47c != 0 && Bool((int)((*(int *)(m_47c + 100) & 3) != 0))) {
        m_47c = 0;
    }
    if (m_480 != 0 && Bool((int)((*(int *)(m_480 + 100) & 3) != 0))) {
        m_480 = 0;
    }
    if (m_484 != 0 && Bool((int)((*(int *)(m_484 + 100) & 3) != 0))) {
        m_484 = 0;
    }
}

int Class_004cada0::Func_004d19d0(int a0, int a1, int a2, float a3, int a4)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (((ECamera *)this)->TestSceneCollision(*(const EVec3 *)a1, *(const EVec3 *)a2, a3, a4, (EVec3 *)&v21, 0, 0)) {
        *(S12 *)a0 = *(S12 *)&v21;
        return a0;
    }
    v39 = 1e+09f;
    v28 = 1e+09f;
    v26 = 1e+09f;
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    *(float *)(a0 + 8) = v26;
    return a0;
}

int Class_004cada0::Func_004d1a70(int a0, int a1, int a2, float a3, int a4)
{
    float v93;
    float v92;
    float v91;
    S52 v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    v5 = 6;
    ((Unk *)a2)->Func_00401e20((int)&v11, a1);
    v21 = 0;
    for (; v21 < 6; v21 = v21 + 1) {
        ((Unk *)a1)->Func_00401dc0((int)&v26, ((Unk *)((Unk *)&v11)->Func_00401e80((int)&v59, (float)v21))->Func_0045aaa0((int)&v70, 5.0f));
        if (((ECamera *)this)->TestSphereInScene(*(const EVec3 *)&v26, a3)) {
            v28 = 0.0f;
            v39 = 0.0f;
            v45 = 0.0f;
            if (((ECamera *)this)->TestSceneCollision(*(const EVec3 *)&v26, *(const EVec3 *)a1, a3, a4, (EVec3 *)&v45, 0, 0)) {
                *(S12 *)a0 = *(S12 *)&v45;
                return a0;
            } else {
                *(S12 *)a0 = *(S12 *)&v26;
                return a0;
            }
        }
    }
    v93 = 1e+09f;
    v92 = 1e+09f;
    v91 = 1e+09f;
    *(float *)a0 = v93;
    *(float *)(a0 + 4) = v92;
    *(float *)(a0 + 8) = v91;
    return a0;
}

// ECamera::findValidPositionAlongSegment(EVec3 const&, EVec3 const&, float, unsigned int)
int ECamera::findValidPositionAlongSegment(int a0, const EVec3 &vec3, int a2, int a3)
{
    float v38;
    float v34;
    float v24;
    S12 v19;
    float v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    S12 v5;

    v92 = 0.0f;
    v91 = 5e+03f;
    v83 = 0.0f;
    Func_004d14f0((int)&v11, (int)&v92);
    Func_004d1a70((int)&v5, (int)&vec3, ((Unk *)&vec3)->Func_00401dc0((int)&v93, (int)&v11), 0.0f, 0);
    if ((*(float *)&v5) != g_708378_f) {
        v8 = -g_70839c_f;
        v117 = 0.0f;
        v113 = v8;
        v94 = 0.0f;
        Func_004d14f0((int)&v70, (int)&v117);
        v39 = 0.0f;
        v45 = 0.0f;
        v59 = 0.0f;
        v21 = 0.0f;
        v26 = 0.0f;
        v28 = 0.0f;
        if (TestSceneCollision(*(const EVec3 *)&v5, *(const EVec3 *)(((Unk *)&v5)->Func_00401dc0((int)&v153, (int)&v70)), 0.0f, a2, (EVec3 *)&v59, (EVec3 *)&v28, 0)) {
            if (a3 != 0) {
                *(S12 *)a3 = *(S12 *)&v28;
            }
            *(S12 *)a0 = *(S12 *)&v59;
            return a0;
        }
    }
    v38 = 1e+09f;
    v34 = 1e+09f;
    v24 = 1e+09f;
    *(float *)a0 = v38;
    *(float *)(a0 + 4) = v34;
    *(float *)(a0 + 8) = v24;
    return a0;
}

// ECamera::updateGroundPosition(EVec3 const&, bool, float)
void ECamera::updateGroundPosition(const EVec3 &vec3, bool a1, float a2)
{
    int v133;
    S56 v31;
    int v25;
    float v12;
    float v7;
    S36 v236;
    S60 v232;
    S60 v227;
    S60 v223;
    S60 v198;
    S60 v194;
    S60 v190;
    float v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    float v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    float v153;
    float v117;
    S12 v113;
    int v94;
    float v93;
    int v92;
    int v91;
    float v83;
    int v70;
    S12 v59;
    unsigned char v45;
    float v39;
    unsigned char v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_47c == 0) {
        return;
    }
    v26 = a2 * g_78ba28_f;
    v5 = *(float *)(Func_004d1460((int)&v8, (int)&vec3) + 4);
    v39 = *(float *)(Func_004d1460((int)&v19, (int)this + 0x4b8) + 4);
    v21 = *(float *)(Func_004d1460((int)&v24, (int)this + 0x4dc) + 4);
    v11 = *(float *)(Func_004d1460((int)&v34, (int)this + 0x4d0) + 4);
    v45 = 0;
    if (v5 <= v21) {
        v45 = 1;
    } else {
        if (((Bits8<2, 1> *)&m_4a8)->v) {
            v45 = 1;
        }
    }
    if (a1 && !v45) {
        if (v11 > v21) {
            *(S12 *)((int)this + 0x4dc) = *(S12 *)((int)this + 0x4d0);
        }
    } else {
        *(S12 *)((int)this + 0x4dc) = *(S12 *)&vec3;
    }
    *(S12 *)&v59 = *(S12 *)((int)this + 0x4dc);
    if (((Bits8<5, 1> *)&m_4a8)->v) {
        Func_004d1460((int)&v94, (int)&v59);
        Func_004d1460((int)&v91, (int)this + 0x4ac);
        v93 = v83;
        *(S12 *)&v59 = *(S12 *)Func_004d14f0((int)&v38, (int)&v94);
    }
    if (m_0 == 2) {
        v148 = m_a1c;
        v85 = 0.0f;
        v80 = v148;
        v43 = 0.0f;
        ((Unk *)&v59)->Func_004130b0(Func_004d14f0((int)&v96, (int)&v85));
    }
    v28 = (*(unsigned char *)(g_78bc20 + 171) ? 0 : 1);
    if (!v28) {
        v117 = v39 - g_708374_f > v21 ? 0.2f : 0.03f;
        if (((Bits8<3, 1> *)&m_4a8)->v) {
            v117 = (g_708350_f > g_708354_f ? 0.03f : 0.2f) * 2.0f;
        }
        Func_004d4700((int)&v113, ((Unk *)((int)this + 0x4b8))->Func_00401e20((int)&v102, (int)&v59), (int)this + 0x4c4, v26, v117, 1.0f);
        ((Unk *)((int)this + 0x4c4))->Func_004130b0((int)&v113);
        ((Unk *)((int)this + 0x4b8))->Func_004130b0(((Unk *)((int)this + 0x4c4))->Func_00401e80((int)&v106, v26));
        v25 = (int)this + 0x4b8;
        v7 = Func_00401850((int)&v59, v25);
        __asm { fld v7
        fsqrt
        fstp v7 }
        v12 = v7;
        v153 = v12;
        if (v153 > g_708358_f) {
            ((Unk *)((int)this + 0x4b8))->Func_00401e20((int)&v157, (int)&v59);
            ((Unk *)&v157)->Func_00413310();  // EVec3::Normalize
            *(S12 *)((int)this + 0x4b8) = *(S12 *)((Unk *)&v59)->Func_00401dc0((int)&v144, ((Unk *)&v157)->Func_00401e80((int)&v140, 8e+02f));
        }
        return;
    }
    *(S12 *)((int)this + 0x4b8) = *(S12 *)&v59;
    v133 = (int)this + 0x4c4;
    *(float *)v133 = 0.0f;
    *(float *)(v133 + 4) = 0.0f;
    *(float *)(v133 + 8) = 0.0f;
}

int Class_004cada0::Func_004d21f0(int a0, int a1, unsigned char a2)
{
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    S12 v5;

    if (a1 == 0) {
        *(S12 *)a0 = g_7952b8_v3;
        return a0;
    }
    v91 = *(int *)(a1 + 16);
    *(S12 *)&v5 = *(S12 *)(v91 + 64);
    if (((Bits8<0, 1> *)&m_4a8)->v) {
        v92 = *(int *)(a1 + 168);
        v11 = v92 != 0 ? (v93 = *(int *)(a1 + 168), ((EMesh *)v93)->FindJoint((const char *)((int)this + 0x488))) : 0;
        if (v11 != 0) {
            v94 = *(int *)(a1 + 168);
            *(S12 *)&v5 = *(S12 *)((Unk *)v94)->Func_00438d80((int)&v70, v11);
        }
    }
    if (a2) {
        Func_004d1460((int)&v59, (int)&v5);
        Func_004d1460((int)&v28, (int)this + 0x4b8);
        v45 = v26;
        *(S12 *)&v5 = *(S12 *)Func_004d14f0((int)&v83, (int)&v59);
    }
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

int Class_004cada0::Func_004d2340(int a0, int a1)
{
    int v39;
    int v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    if (a1 == 0) {
        *(float *)a0 = g_795318_f;
        *(float *)(a0 + 4) = g_79531c_f;
        *(float *)(a0 + 8) = g_795320_f;
        *(float *)(a0 + 12) = g_795324_f;
        return a0;
    }
    v39 = *(int *)(a1 + 168);
    v28 = ((EMat4 *)(v39 + 176))->ToEuler((int)&v26);
    v21 = *(float *)v28;
    v11 = *(float *)(v28 + 4);
    v5 = *(float *)(v28 + 8);
    ((Unk *)a0)->Func_0069f400((int)&v21);
    return a0;
}

// ECamera::getEntityPosition(EMeshEntity*, bool)
int ECamera::getEntityPosition(EMeshEntity *meshEntity, int a1)
{
    int v28;
    S12 v26;
    S12 v21;
    int v11;
    S12 v5;

    v28 = *(int *)(g_78bc20 + 0x818c);
    if (a1 == v28 && Slot(*(int *)(a1 + 128)) != 0 && ((V4_b *)K(*(int *)(a1 + 128)))->Call()) {
        Space<12>();
        v11 = *(int *)(a1 + 128);
        ((Unk *)Func_004d21f0((int)&v21, a1, 1))->Func_00401e20((int)&v5, Func_004d21f0((int)&v26, v11, 0));
        Func_004d1710((int)meshEntity, (int)&v5);
        return (int)meshEntity;
    }
    Func_004d2340((int)meshEntity, a1);
    return (int)meshEntity;
}

// ECamera::interpolateTargetUpVector(EVec3 const&, float)
bool ECamera::interpolateTargetUpVector(const EVec3 &vec3, float a1)
{
    S48 v194;
    int v190;
    S48 v148;
    float v144;
    float v140;
    float v106;
    S36 v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    float v157;
    float v153;
    float v117;
    S12 v113;
    float v94;
    int v93;
    float v92;
    int v91;
    float v83;
    S16 v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = 0.1f;
    v5 = 0.0005f;
    v59 = a1 * g_78ba28_f;
    v80 = m_324;
    v43 = m_334;
    v38 = m_344;
    v26 = v80;
    v21 = v43;
    v11 = v38;
    Func_0069fd70((int)&v70, (int)&v26, (int)&vec3);
    ((Unk *)&v70)->Func_0069f6e0((int)&v45);
    v85 = v39;
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    if (v85 > v28) {
        v96 = v39;
        *(int *)&v96 = *(int *)&v96 & 0x7fffffff;
        v94 = -v96;
        v83 = Func_004d4ae0((int)&v94, (int)this + 0x3a0, v59, 0.04f, 1.0f);
        m_3a0 = m_3a0 + v83;
        v39 = m_3a0 * (v39 == 0.0f ? 0.0f : v39 > 0.0f ? 1.0f : -1.0f) * v59;
        ((Unk *)&v70)->Func_0069f650((int)&v45);
        ((Unk *)&v70)->Func_004942e0((int)&v113, (int)&v26);
        *(S12 *)&v26 = *(S12 *)&v113;
    } else {
        *(S12 *)&v26 = *(S12 *)&vec3;
        m_3a0 = 0.0f;
    }
    v144 = m_324;
    v140 = m_334;
    v106 = m_344;
    v157 = v144;
    v153 = v140;
    v117 = v106;
    if (!SphereLineCollision((int)&v26, (int)&v157, v5)) {
        Func_004d5130((int)&v93);  // ECamera::GetChaseAngles
        setTargetUpVector(*(const EVec3 *)&v26, vec3);
        v190 = m_0;
        if (v190 == 2) {
            v92 = *(float *)(Func_004d5130((int)&v8) + 4);  // ECamera::GetChaseAngles
            *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v19, 1))->Func_00401dc0((int)&v34, Func_004d15e0((int)&v24, (int)&v93));
            m_9b0 = v92;
            m_a0c = 1.2e+02f;
        }
        return true;
    }
    return false;
}

inline void Class_004cada0::Part_004d2b20_1(int a100, int &a101, float &a102, bool a103)
{
    int v21;
    int v11;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x818c);
    if (a100 == v5 && ((GameApp *)g_78bc20)->GetControlHandlerType() == 15) {
        v11 = *(int *)(g_78bc20 + 0x8238);
        *(S12 *)&a101 = *(S12 *)(v11 + 0x234);
        *(S12 *)&a102 = *(S12 *)&a101;
    }
    if (a103) {
        v21 = *(int *)(m_210 + 16);
        *(S12 *)&a102 = *(S12 *)(v21 + 236);
    }
}

int Class_004cada0::Func_004d2b20(int a0)
{
    int v91;
    int v83;
    S8 v70;
    float v59;
    float v45;
    float v39;
    unsigned char v28;
    unsigned char v26;
    bool v21;
    bool v11;
    int v5;

    v5 = m_47c != 0 && (v91 = *(int *)(m_47c + 16), v91) != 0 ? m_47c : (int)Enum(*(int *)(g_78bc20 + 0x818c));
    if (v5 == 0) {
        *(S12 *)a0 = g_7952e0_v3;
        return a0;
    }
    v11 = ((Bits8<0, 1> *)&m_a08)->v && m_0 == 2 && (int)this == ((GameApp *)g_78bc20)->GetCurrentCamera();
    v21 = m_210 != 0 && Slot(*(int *)(m_210 + 16)) != 0 && m_0 != 0 && !v11;
    *(S12 *)&v59 = *(S12 *)(Slot(*(int *)(v5 + 16)) + 236);
    if ((unsigned char)(v59 == g_7952b8_f && v45 == g_7952bc_f && v39 == g_7952c0_f ? 1 : 0)) {
        *(S12 *)&v59 = g_7952e0_v3;
    }
    Part_004d2b20_1(v5, v83, v59, v21);
    *(S12 *)a0 = *(S12 *)&v59;
    return a0;
}

// ECamera::calculateSurfaceGradient()
int ECamera::calculateSurfaceGradient(int a0)
{
    float v114;
    float v110;
    float v67;
    float v58;
    float v56;
    float v54;
    float v48;
    S12 v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
    float v167;
    int v163;
    float v127;
    int v123;
    int v88;
    float v52;
    int v216;
    S12 v212;
    float v189;
    float v185;
    float v181;
    S12 v137;
    float v133;
    float v31;
    float v25;
    S12 v12;
    float v7;
    float v236;
    float v232;
    float v227;
    S12 v223;
    S12 v198;
    float v194;
    float v190;
    float v148;
    int v144;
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
    unsigned char v8;
    int v157;
    int v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v45 = 128;
    v28 = 0x600;
    v5 = 16.0f;
    v91 = 3e+02f;
    v93 = 2.0f;
    v92 = 6e+02f;
    v113 = 1.2e+03f;
    if (!*(unsigned char *)(g_78bc20 + 159) && (!*(unsigned char *)(g_78bc20 + 181) || g_78301c == 0)) {
        *(S8 *)a0 = g_7952b0_v2;
        return a0;
    }
    v189 = m_324;
    v185 = m_334;
    v181 = m_344;
    v7 = v189;
    v236 = v185;
    v232 = v181;
    if (!SphereLineCollision((int)&v7, (int)&g_7952e0_c, 1e-05f)) {
        *(S8 *)a0 = g_7952b0_v2;
        return a0;
    }
    *(int *)&v83 = *(int *)&g_7952b0_v2;
    *(int *)&v70 = g_7952b4;
    v117 = 0.0f;
    Func_004cf990((int)&v26, 1);
    v59 = *(unsigned char *)(g_78bc20 + 159) ? 0 : 16;
    v52 = v26 - 768.0f;
    __asm { fld v52
    fistp v216 }
    v88 = v216;
    v39 = ((K(128) - 1 & v88) ? ((unsigned int)v88 >> 7 << 7) + 128 : v88) - 128;
    v127 = v11 - 768.0f;
    __asm { fld v127
    fistp v123 }
    v163 = v123;
    v94 = ((K(128) - 1 & v163) ? ((unsigned int)v163 >> 7 << 7) + 128 : v163) - 128;
    v153 = v39;
    for (; v153 <= v39 + 0x600; v153 = v153 + 128) {
        v157 = v94;
        for (; v157 <= v94 + 0x600; v157 = v157 + 128) {
            v167 = v21;
            v102 = (float)v153;
            v96 = v167;
            v85 = (float)v157;
            v172 = KD(v102) - v26;
            v176 = KD(v85) - v11;
            v201 = (float)(v176 * v176) + RetF(v172 * v172);
            __asm { fld v201
            fsqrt
            fstp v201 }
            v19 = v201;
            v34 = KD((float)(double)exp((float)(-v19 * (1.0f / v91))));
            if (v34 > K(1.0f)) {
                v34 = 1.0f;
                goto L_4d30d1;
            }
            if (v34 < K(0.0f)) {
                v34 = 0.0f;
                goto L_4d30d1;
            }
            v34 = v34;
            L_4d30d1:;
            v38 = 0.0f;
            v43 = 0.0f;
            v80 = 0.0f;
            v8 = 0;
            if (!*(unsigned char *)(g_78bc20 + 139)) {
                v144 = g_788cb4 - 1;
                while (v144 != g_788cb4) {
                    if (v144 < 0) {
                        v144 = 0x1ff;
                        continue;
                    }
                    if (*(float *)(v144 * 12 + 0x789228) == v102 && *(float *)(v144 * 12 + 0x789230) == v85) {
                        *(S12 *)&v80 = *(S12 *)(v144 * 12 + (int)&g_789228_c);
                        ((Memb<0, S8> *)&v140)->Set(((S8 *)&g_78aa28)[v144]);
                        v8 = 1;
                        break;
                    }
                    v144 = v144 - 1;
                }
            }
            if (!v8) {
                v148 = 0.0f;
                v190 = 0.0f;
                v194 = 0.0f;
                *(S12 *)&v80 = *(S12 *)findValidPositionAlongSegment((int)&v12, (int)&v102, v59, (int)&v194);
                if (v80 != g_708378_f) {
                    if (v148 != 0.0f) {
                        v205 = -Func_00401640(v148, v190);
                    } else {
                        v205 = 0.0f;
                    }
                    if (v194 != 0.0f) {
                        v209 = -Func_00401640(v194, v190);
                    } else {
                        v209 = 0.0f;
                    }
                    v140 = v209;
                    v106 = v205;
                    if (*(unsigned char *)(g_78bc20 + 139)) {
                        v133 = 0.0f;
                        v31 = 0.0f;
                        v25 = v34 * 3e+02f;
                        ((Unk *)&v80)->Func_00401dc0((int)&v223, Func_004d16b0((int)&v137, (int)&v133));
                        *(S12 *)&v198 = *(S12 *)&v80;
                        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&v223, (int)&v198, 0, 0);
                    }
                    v48 = -v93;
                    if (v140 > v93) {
                        v54 = v93;
                        goto L_4d337d;
                    }
                    if (v140 < v48) {
                        v54 = v48;
                        goto L_4d337d;
                    }
                    v54 = v140;
                    L_4d337d:;
                    v140 = v54;
                    v56 = -v93;
                    if (v106 > v93) {
                        v58 = v93;
                        goto L_4d33d8;
                    }
                    if (v106 < v56) {
                        v58 = v56;
                        goto L_4d33d8;
                    }
                    v58 = v106;
                    L_4d33d8:;
                    v106 = v58;
                } else {
                    v80 = v102;
                    v38 = v85;
                    v110 = 1e+09f;
                    v67 = 1e+09f;
                    v140 = v110;
                    v106 = v67;
                }
                if (!*(unsigned char *)(g_78bc20 + 139)) {
                    *(S12 *)(g_788cb4 * 12 + (int)&g_789228_c) = *(S12 *)&v80;
                    ((S8 *)&g_78aa28)[g_788cb4] = *(S8 *)&v140;
                    g_788cb4 = g_788cb4 + 1;
                    if (g_788cb4 >= 0x200) {
                        g_788cb4 = 0;
                    }
                }
            }
            if (v140 == g_708378_f) {
                continue;
            }
            v114 = KD(v43) - v96;
            *(int *)&v114 = *(int *)&v114 & 0x7fffffff;
            v24 = v114;
            if (v24 > v113) {
                continue;
            }
            if (v24 > v92) {
                v227 = (v24 - v92) / (v113 - v92);
                v34 = v34 * v227;
            }
            v83 = v140 * v34 + v83;
            v70 = v106 * v34 + v70;
            v117 = v117 + v34;
        }
    }
    v117 = v117 > v5 ? v117 : v5;
    v83 = v83 / v117;
    v70 = v70 / v117;
    *(S8 *)a0 = *(S8 *)&v83;
    return a0;
}

// ECamera::ClearCollisionHistory()
void ECamera::ClearCollisionHistory()
{
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = 0;
    for (; v5 < 32; v5 = v5 + 1) {
        v28 = (v5 << 4) + (int)&g_788ea8_c;
        v26 = 1e+09f;
        v21 = 1e+09f;
        v11 = 1e+09f;
        *(float *)v28 = v26;
        *(float *)(v28 + 4) = v21;
        *(float *)(v28 + 8) = v11;
        *(float *)((v5 << 4) + 0x788eb4) = 0.0f;
        v70 = v5 * 12 + (int)&g_7890a8_c;
        v59 = 1e+09f;
        v45 = 1e+09f;
        v39 = 1e+09f;
        *(float *)v70 = v59;
        *(float *)(v70 + 4) = v45;
        *(float *)(v70 + 8) = v39;
    }
    g_788cbc = 0;
    g_788cb8 = 0;
}

// ECamera::ResetStaticGlobals()
void ECamera::ResetStaticGlobals()
{
    g_788ea0_b = 1;
    Func_006ed06e((int)&g_788db0_c, 0, 240);  // msvcr90.dll!memset
    Func_006ed06e((int)&g_788cc0_c, 0, 240);  // msvcr90.dll!memset
    g_788dcc_f = g_7083ac_f + 1.2e+02f;
    g_788dd0_f = g_7083ac_f + 1.2e+02f;
    g_788cdc_f = g_7083b0_f + 8.0f;
    g_788ce0_f = g_7083b0_f + 8.0f;
    Func_004d3590();  // ECamera::ClearCollisionHistory()
    g_788cb0 = 0;
}

void Func_004d3700(int a0, float a1)
{
    g_788db0_f_a[a0] = a1;
}

void Func_004d3720(int a0, float a1)
{
    g_788cc0_f_a[a0] = a1;
}

// ECameraPath::ECameraPath()
int ECameraPath::Construct()
{
    int v5;

    m_4 = 0.0f;
    v5 = (int)this + 8;
    *(float *)v5 = -1.0f;
    *(float *)(v5 + 4) = -1.0f;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

// ECameraPath::~ECameraPath()
void ECameraPath::Destruct()
{
    int v5;

    v5 = m_1c;
    _aligned_free((void *)v5);
    m_1c = 0;
}

// ECameraPath::Init(ECameraWaypoint*, int, float, float, float)
void ECameraPath::Init(ECameraWaypoint *cameraWaypoint, int a1, float a2, float a3, float a4)
{
    int v5;

    m_4 = a2 * g_7083c4_f;
    if (a2 != 0.0f) {
        ((Unk *)((int)this + 8))->Func_006a12d0((float)(a3 / a2), (float)(a4 / a2));
    } else {
        ((Unk *)((int)this + 8))->Func_006a12d0(0.0f, 0.0f);
    }
    m_1c = (int)cameraWaypoint;
    m_20 = a1;
    v5 = 0;
    for (; v5 < m_20; v5 = v5 + 1) {
        *(float *)(m_1c + v5 * 36 + 32) = (float)v5 / (float)(a1 - 1);
    }
    *(float *)(m_1c + (m_20 - 1) * 36 + 32) = 1.0f;
}

struct Arr4d38b0_1 {
    float x, y, z;
    Arr4d38b0_1()
    {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

struct Arr4d38b0_2 {
    float x, y, z;
    Arr4d38b0_2()
    {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

inline float ECameraPath::Part_004d38b0_7(int a, int b)
{
    float v5;
    v5 = Func_00401850(a, b);
    __asm { fld v5
    fsqrt
    fstp v5 }
    return SlotF(v5);
}

// ECameraPath::InitAndSubdivide(ECameraWaypoint*, int, float, float, float)
int ECameraPath::InitAndSubdivide(ECameraWaypoint *cameraWaypoint, int a1, float a2, float a3, float a4)
{
    int v56;
    int v54;
    int v48;
    S12 v46;
    int v88;
    float v52;

    v48 = 128;
    ((Unk *)&v46)->Func_00408d40(CurHeap());
    Space<4>();
    if (a1 == 2) {
        v54 = (int)new NV2_36[a1];
        Func_006ed156(v54, (int)cameraWaypoint, a1 * 36);  // msvcr90.dll!memcpy
        Init(v54, a1, a2, a3, a4);
        return ((Unk *)&v46)->Func_00408db0();
    }
    m_4 = a2 * g_7083c4_f;
    if (a2 != 0.0f) {
        ((Unk *)((int)this + 8))->Func_006a12d0((float)(a3 / a2), (float)(a4 / a2));
    } else {
        ((Unk *)((int)this + 8))->Func_006a12d0(0.0f, 0.0f);
    }
    *(float *)((int)cameraWaypoint + 32) = 0.0f;
    m_20 = (a1 - 1) * 127 + 1;
    Space<8>();
    m_1c = (int)new NV2_36[m_20];
    Func_006ed06e(m_1c, 0, m_20 * 36);  // msvcr90.dll!memset
    memcpy((void *)m_1c, (void *)cameraWaypoint, 36);
    *(int *)(m_1c + 28) = 2;
    v88 = m_1c + 36;
    v56 = 0;
    for (; v56 < a1 - 1; v56 = v56 + 1) {
        S48 v127;
        Arr4d38b0_1 v123[4];
        *(S12 *)&v123 = v56 > 0 ? *(S12 *)((v56 - 1) * 36 + (int)cameraWaypoint) : *(S12 *)(v56 * 36 + (int)cameraWaypoint);
        *(S12 *)&(*(int *)&v123[1].x) = *(S12 *)(v56 * 36 + (int)cameraWaypoint);
        *(S12 *)&(*(int *)&v123[2].x) = *(S12 *)((v56 + 1) * 36 + (int)cameraWaypoint);
        *(S12 *)&v123[3].x = v56 < a1 - 2 ? *(S12 *)((v56 + 2) * 36 + (int)cameraWaypoint) : *(S12 *)((v56 + 1) * 36 + (int)cameraWaypoint);
        ((Unk *)&v127)->Func_00430130();
        ((EPositionCurveSegment *)&v127)->InitCatmullRom((const EVec3 *)&v123);
        for (int v163 = 1; v163 < 128; v163 = v163 + 1) {
            float v167;
            v167 = (float)v163 / 127.0f;
            *(S12 *)v88 = *(S12 *)((Unk *)&v127)->Func_006a0bc0((int)&Tm<12>(), v167);
            *(int *)(v88 + 28) = (int)(v163 != 127) - 1 & 2;
            v88 = v88 + 36;
        }
    }
    v52 = 0.0f;
    for (int v172 = 1; v172 < m_20; v172 = v172 + 1) {
        int v176;
        v176 = (v172 - 1) / 127 + 1;
        Space<16>();
        v52 = v52 + Part_004d38b0_7((v172 - 1) * 36 + m_1c, v172 * 36 + m_1c);
        *(float *)(m_1c + v172 * 36 + 32) = v52;
        *(float *)((int)cameraWaypoint + v176 * 36 + 32) = v52;
    }
    if (v52 != 0.0f) {
        float v201;
        v201 = 1.0f / v52;
        for (int v205 = 1; v205 < m_20; v205 = v205 + 1) {
            *(float *)(m_1c + v205 * 36 + 32) = *(float *)(m_1c + v205 * 36 + 32) * v201;
        }
        for (int v209 = 1; v209 < a1; v209 = v209 + 1) {
            *(float *)((int)cameraWaypoint + v209 * 36 + 32) = *(float *)((int)cameraWaypoint + v209 * 36 + 32) * v201;
        }
    } else {
        for (int v7 = 1; v7 < m_20; v7 = v7 + 1) {
            *(float *)(m_1c + v7 * 36 + 32) = (float)v7 / (float)(m_20 - 1);
        }
        for (int v12 = 1; v12 < a1; v12 = v12 + 1) {
            *(float *)((int)cameraWaypoint + v12 * 36 + 32) = (float)v12 / (float)(a1 - 1);
        }
    }
    *(float *)(m_1c + (m_20 - 1) * 36 + 32) = 1.0f;
    *(float *)((int)cameraWaypoint + (a1 - 1) * 36 + 32) = 1.0f;
    v88 = m_1c + 36;
    for (int v25 = 0; v25 < a1 - 1; v25 = v25 + 1) {
        S64 v8;
        Arr4d38b0_2 v31[4];
        Space<20>();
        *(S12 *)&v31 = v25 > 0 ? *(S12 *)(int)&((S36 *)((int)cameraWaypoint + 12))[v25 - 1] : *(S12 *)(int)&((S36 *)((int)cameraWaypoint + 12))[v25];
        *(S12 *)&(*(int *)&v31[1].x) = *(S12 *)(int)&((S36 *)((int)cameraWaypoint + 12))[v25];
        *(S12 *)&(*(int *)&v31[2].x) = *(S12 *)(int)&((S36 *)((int)cameraWaypoint + 12))[v25 + 1];
        *(S12 *)&v31[3].x = v25 < a1 - 2 ? *(S12 *)(int)&((S36 *)((int)cameraWaypoint + 12))[v25 + 2] : *(S12 *)(int)&((S36 *)((int)cameraWaypoint + 12))[v25 + 1];
        ((Unk *)&v8)->Func_004d43e0();
        ((ERotationCurveSegment *)&v8)->InitRotationSpline((const EVec3 *)&v31);
        for (int v133 = 1; v133 < 128; v133 = v133 + 1) {
            float v137;
            v137 = (*(float *)(v88 + 32) - *(float *)((int)cameraWaypoint + v25 * 36 + 32)) / (*(float *)((int)cameraWaypoint + (v25 + 1) * 36 + 32) - *(float *)((int)cameraWaypoint + v25 * 36 + 32));
            *(S12 *)(v88 + 12) = *(S12 *)((Unk *)&v8)->Func_006a1280((int)&Tm<12>(), v137);
            *(float *)(v88 + 24) = *(float *)((int)cameraWaypoint + (v25 + 1) * 36 + 24) * v137 + (double)*(float *)((int)cameraWaypoint + v25 * 36 + 24) * (1.0f - v137);
            v88 = v88 + 36;
        }
    }
    return ((Unk *)&v46)->Func_00408db0();
}

int Class_004d43e0::Func_004d43e0()
{
    int v21;
    int v11;
    int v5;

    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_c = 1.0f;
    v5 = (int)this + 16;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 1.0f;
    v11 = (int)this + 32;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 48;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 12) = 1.0f;
    return (int)this;
}

// ECameraPath::GetSegmentPosition(float, int, int&, int&, float&)
bool ECameraPath::GetSegmentPosition(float a0, int a1, int a2, int a3, int a4)
{
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0 < *(float *)(m_1c + a1 * 36 + 32)) {
        return false;
    }
    v5 = a1;
    for (; v5 < m_20 - 1; v5 = v5 + 1) {
        if (a0 <= *(float *)(m_1c + (v5 + 1) * 36 + 32)) {
            *(int *)a2 = v5;
            *(int *)a3 = v5 + 1;
            v21 = *(int *)a2 * 36 + m_1c;
            v11 = *(int *)a3 * 36 + m_1c;
            if ((*(int *)(v21 + 28) & 1)) {
                *(float *)a4 = 0.0f;
            } else {
                v26 = Func_00401640((float)(KD(a0) - *(float *)(v21 + 32)), (float)(*(float *)(v11 + 32) - (0, *(float *)(v21 + 32))));
                if (v26 > K(1.0f)) {
                    v28 = 1.0f;
                    goto L_4d45b3;
                }
                if (v26 < K(0.0f)) {
                    v28 = 0.0f;
                    goto L_4d45b3;
                }
                v28 = v26;
                L_4d45b3:;
                *(float *)a4 = v28;
            }
            return true;
        }
    }
    return false;
}

// ECameraPath::RequestRender(EVec4 const&)
void ECameraPath::RequestRender(const EVec4 &vec4)
{
    S24 v83;
    int v70;
    S12 v59;
    float v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_20; v5 = v5 + 1) {
        v21 = v5 * 36 + m_1c;
        v11 = (v5 + 1) * 36 + m_1c;
        if (v5 < m_20 - 1) {
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(v21, v11, (int)&vec4, 0);
        }
        if (v5 == 0 || v5 == m_20 - 1 || (*(int *)(v21 + 28) & 2)) {
            v70 = *(int *)(g_78bc20 + 0x1c4);
            *(S12 *)&v59 = *(S12 *)v21;
            v45 = 5e+01f;
            ((Unk *)v70)->Func_00418cb0((int)&v59, (int)&vec4);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(v21, ((Unk *)v21)->Func_00401dc0((int)&v39, ((Unk *)((Unk *)(v21 + 12))->Func_0069bb70((int)&v26))->Func_00401e80((int)&v28, 2e+02f)), (int)&vec4, 0);
        }
    }
}

int Func_004d4700(int a0, int a1, int a2, float a3, float a4, float a5)
{
    S12 v25;
    S12 v12;
    int v7;
    S20 v236;
    S60 v232;
    S12 v227;
    S12 v223;
    S80 v198;
    int v194;
    S12 v190;
    S12 v148;
    S12 v144;
    float v140;
    float v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v106 = a4;
    __asm { fld v106
    fsqrt
    fstp v106 }
    v140 = v106;
    v26 = a5 * 2.0f * v140;
    *(S12 *)&v28 = *(S12 *)a2;
    *(S12 *)&v45 = *(S12 *)a1;
    ((Unk *)((Unk *)Func_004135c0((int)&v144, a4, (int)&v45))->Func_004d4cd0((int)&v148))->Func_00401e20((int)&v59, Func_004135c0((int)&v190, v26, (int)&v28));
    Func_004135c0((int)&v21, a3, (int)&v59);
    *(S12 *)&v28 = *(S12 *)((Unk *)a2)->Func_00401dc0((int)&v83, ((Unk *)&v21)->Func_00401e80((int)&v70, K(0.5f)));
    *(S12 *)&v45 = *(S12 *)((Unk *)a1)->Func_00401dc0((int)&v93, ((Unk *)((Unk *)&v28)->Func_00401e80((int)&v91, a3))->Func_00401e80((int)&v92, 0.5f));
    ((Unk *)((Unk *)Func_004135c0((int)&v198, a4, (int)&v45))->Func_004d4cd0((int)&v223))->Func_00401e20((int)&v94, Func_004135c0((int)&v227, v26, (int)&v28));
    Func_004135c0((int)&v5, a3, (int)&v94);
    *(S12 *)&v28 = *(S12 *)((Unk *)K(a2))->Func_00401dc0((int)&v117, ((Unk *)&v5)->Func_00401e80((int)&v113, 0.5f));
    *(S12 *)&v45 = *(S12 *)((Unk *)a1)->Func_00401dc0((int)&v8, ((Unk *)((Unk *)&v28)->Func_00401e80((int)&v153, a3))->Func_00401e80((int)&v157, 0.5f));
    ((Unk *)((Unk *)Func_004135c0((int)&v7, a4, (int)&v45))->Func_004d4cd0((int)&v12))->Func_00401e20((int)&v19, Func_004135c0((int)&v25, v26, (int)&v28));
    Func_004135c0((int)&v11, a3, (int)&v19);
    *(S12 *)&v28 = *(S12 *)((Unk *)a2)->Func_00401dc0((int)&v24, (int)&v11);
    *(S12 *)&v45 = *(S12 *)((Unk *)a1)->Func_00401dc0((int)&v38, ((Unk *)&v28)->Func_00401e80((int)&v34, a3));
    Func_004135c0((int)&v39, a3, Func_004d4c10((int)&v43, (int)&v45, (int)&v28, a4, v26));
    ((Unk *)((Unk *)((Unk *)&v21)->Func_00401dc0((int)&v80, (int)&v39))->Func_00401e80((int)&v85, 0.16666667f))->Func_00401dc0(a0, ((Unk *)((Unk *)&v5)->Func_00401dc0((int)&v96, (int)&v11))->Func_00401e80((int)&v102, K(0.33333334f)));
    Space<36>();
    return a0;
}

int Class_004d4ab0::Func_004d4ab0(int a0)
{
    int v5;

    v5 = Func_004d4c90(a0);
    return v5;
}

float Func_004d4ae0(int a0, int a1, float a2, float a3, float a4)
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

    v59 = a3;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v70 = v59;
    v26 = a4 * 2.0f * v70;
    v28 = *(float *)a1;
    v45 = *(float *)a0;
    v21 = a2 * RetF(-(a3 * v45) - v26 * v28);
    v28 = v21 * 0.5f + *(float *)a1;
    v45 = v28 * a2 * 0.5f + *(float *)a0;
    v5 = a2 * RetF(-(a3 * v45) - v26 * v28);
    v28 = v5 * 0.5f + *(float *)a1;
    v45 = v28 * a2 * 0.5f + *(float *)a0;
    v11 = a2 * RetF(-(a3 * v45) - v26 * v28);
    v28 = *(float *)a1 + v11;
    v45 = v28 * a2 + *(float *)a0;
    v39 = a2 * RetF(-(a3 * v45) - v26 * v28);
    return ((v21 + v39) * g_708380_f + (v5 + v11) * g_70837c_f);
}

int Func_004d4c10(int a0, int a1, int a2, float a3, float a4)
{
    S12 v91;
    int v83;
    float v70;
    float v59;
    float v45;
    S24 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v83 = Func_004135c0((int)&v5, a3, a1);
    v70 = -*(float *)v83;
    v59 = -*(float *)(v83 + 4);
    v45 = -*(float *)(v83 + 8);
    v26 = v70;
    v21 = v59;
    v11 = v45;
    ((Unk *)&v26)->Func_00401e20(a0, Func_004135c0((int)&v28, a4, a2));
    return a0;
}

int Class_004d4ab0::Func_004d4c90(int a0)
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

int Class_004d4cd0::Func_004d4cd0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = -m_0;
    v11 = -m_4;
    v5 = -m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

float Class_004d4d20::Func_004d4d20()
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_0;
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    v11 = v5;
    v21 = m_4;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v26 = v21;
    v28 = m_8;
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    return v11 + v26 + v28;
}

int Class_004d4d90::Func_004d4d90(int a0)
{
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

    v26 = m_4;
    v28 = sin(v26 * g_78ba30_d);
    v39 = g_708398_f + m_8;
    v45 = sin(v39 * g_78ba30_d);
    v5 = -m_0 * v28 * v45;
    v59 = g_708398_f + m_8;
    v70 = cos(v59 * g_78ba30_d);
    v11 = -m_0 * v70;
    v83 = m_4;
    v91 = cos(v83 * g_78ba30_d);
    v92 = g_708398_f + m_8;
    v93 = sin(v92 * g_78ba30_d);
    v21 = -m_0 * v91 * v93;
    *(float *)a0 = v5;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v21;
    return a0;
}

int Class_004d4e80::Func_004d4e80(int a0)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_4;
    v11 = cos(v5 * g_78ba30_d);
    v21 = m_4;
    v26 = sin(v21 * g_78ba30_d);
    v45 = v26 * -KD(m_0);
    v39 = m_8;
    v28 = v11 * -KD(m_0);
    *(float *)a0 = v45;
    *(float *)(a0 + 4) = v39;
    *(float *)(a0 + 8) = v28;
    return a0;
}

int Class_004d4f10::Func_004d4f10(int a0, float a1)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = a1;
    return (int)this;
}

int Class_004d4f50::Func_004d4f50(int a0, int a1)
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

    v70 = *(float *)a1;
    v59 = *(float *)(a1 + 4);
    v45 = *(float *)(a1 + 8);
    v39 = 1.0f;
    Func_00693280((int)&v28, (int)&v70);
    v5 = Func_00401640(1.0f, v11);
    v92 = v5 * v28;
    v91 = v5 * v26;
    v83 = v5 * v21;
    *(float *)a0 = v92;
    *(float *)(a0 + 4) = v91;
    *(float *)(a0 + 8) = v83;
    return a0;
}

int Class_004d4fe0::Func_004d4fe0(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = *(float *)(a0 + 12);
    return (int)this;
}

int Class_004d5020::Func_004d5020(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = KD(m_0) / a1;
    v21 = KD(m_4) / a1;
    v11 = KD(m_8) / a1;
    v5 = KD(m_c) / a1;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_004d5090::Func_004d5090(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = -m_58;
    v11 = -m_68;
    v5 = -m_78;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004d50e0::Func_004d50e0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = m_324;
    v11 = m_334;
    v5 = m_344;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}
