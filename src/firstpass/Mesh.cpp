// First pass, Mesh.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_7035e0_c;
extern char g_7035fc_c;
extern char g_703e2c_c;
extern char g_7832d0_c;
extern char g_783390_c;
extern char g_7914e4_c;
extern char g_791518_c;
extern char g_791528_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_783380_f;
extern int g_782f24;
extern int g_7832c0;
extern int g_783450;
extern int g_78bc20;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct V5_iif {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int, float);
};
struct V12_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408ca0(int, int);
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00413b50(int);
    int Func_00413c30(int);
    int Func_004156d0(int);
    unsigned char Func_004158a0(int);
    int Func_00418c80(int, int, int, int);
    int Func_0042b500();
    int Func_0042b7d0(int, int);
    int Func_0042e2a0(int);
    int Func_00433e50(int, int);
    int Func_00435600(int);
    int Func_00435850();
    int Func_00436ed0();
    int Func_00436ee0(int);
    int Func_00436f80(int);
    int Func_00437020(int);
    int Func_00437bd0();
    int Func_00437c20();
    int Func_00437ca0();
    int Func_00438830(int);
    int Func_00438900(int);
    int Func_00438d80(int, int);
    int Func_00438e00(int, int);
    int Func_00439da0();
    int Func_00439f10();
    int Func_00439fb0();
    int Func_00439fd0(bool);
    int Func_0043a1c0();
    int Func_0043a360(int);
    int Func_0043a8c0(int);
    int Func_0043a960(int);
    int Func_0043b710(int, int);
    int Func_0043b710(int, unsigned char);
    int Func_0043b780();
    void Func_0043b7e0(int, unsigned char);
    int Func_0043b980(int, int);
    int Func_0043b980(int, unsigned char);
    int Func_0043b9f0();
    void Func_0043ba50(int, unsigned char);
    int Func_0043bbf0(int, int);
    int Func_0043bbf0(int, unsigned char);
    int Func_0043bc60();
    void Func_0043bcc0(int, unsigned char);
    void Func_0043be60();
    int Func_0043bec0(int);
    void Func_0043c020(float, float, float);
    int Func_004462c0(int);
    int Func_0044d800(int);
    bool Func_0044d8f0();
    int Func_00489c50();
    int Func_00492b70(int);
    int Func_00492bc0(int);
    int Func_00494c10();
    int Func_0049a9b0(int);
    unsigned char Func_004cdb70(S24, int);
    int Func_004fa580(int);
    int Func_00692760(int);
    int Func_0069a980(int, int);
};

int Func_0043b5d0(int, int, int);
void Func_0043b5d0(int, int, unsigned char);
bool Func_0043c180(int, int, int, int);
int Func_004946b0(int, int, int, float, int);
int Func_00691e00(int, int);
int Func_00692300(int, int);
unsigned char SphereLineCollision(int, int, float);
float NormalizeAngle(float);

class Class_00407c90 : public Unk {
public:
    int Func_0043b780();
    void Func_0043b7e0(int a0, unsigned char a1);
    int Func_0043b9f0();
    void Func_0043ba50(int a0, unsigned char a1);
    int Func_0043bc60();
    void Func_0043bcc0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00436ee0 : public Unk {
public:
    int Func_00436ee0(int a0);
};

class Class_00437060 : public Unk {
public:
    int Func_00437bd0();

    char pad0[0x1d0];
    int m_1d0;
};

class Class_00437a70 : public Unk {
public:
    int Func_00438830(int a0);
    int Func_00438900(int a0);

    char pad0[0x14];
    int m_14;
    char pad18[0x7c];
    unsigned char m_94;
};

class Class_00437c20 : public Unk {
public:
    int Func_00437c20();
    int Part_00437c20_7();
    int Part_00437c20_6();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
};

class Class_004385e0 : public Unk {
public:
    int Func_0043a360(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00438d80 : public Unk {
public:
    int Func_00438d80(int a0, int a1);
    int Func_00438e00(int a0, int a1);
};

class Class_0043a8c0 : public Unk {
public:
    int Func_0043a8c0(int a0);
};

class Class_0043b710 : public Unk {
public:
    int Func_0043b710(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0043b980 : public Unk {
public:
    int Func_0043b980(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0043bbf0 : public Unk {
public:
    int Func_0043bbf0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0043be60 : public Unk {
public:
    void Func_0043be60();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0043bec0 : public Unk {
public:
    int Func_0043bec0(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0043c020 : public Unk {
public:
    void Func_0043c020(float a0, float a1, float a2);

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
    static float Distance_00693710(const EVec3 &, const ELine3 &, float *);
    static float Distance_00694520(const EVec3 &, const EBox3 &);
    static bool TestIntersection_00696690(const EBox3 &, const EFrustum &);
};

class EAnimManager : public Unk {
public:
    int Get_00409a40(const char *, float, unsigned int);
};

class EBlendAnimController : public Unk {
public:
    int getBlendWeights();
    bool loadBlendAnim(int, int, int, int, float, int, int);
    int stopBlendAnim(const char *, float);
    int unloadBlendAnim(const char *);
    int unloadBlendAnimRef(EDynamicCacheFile *);
    int update(float);
};

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
};

class ECollide : public Unk {
public:
    int TransformBy(int, int);
};

class ECollisionManager : public Unk {
public:
    int Collide_OneSphere_Entities(ECollide &);
    int Update_0040c530(ETriggerBase *);
};

class ECollisionTree : public Unk {
public:
    unsigned char CheckForContainment(int, int);
};

class EHitResult : public Unk {
public:
    int CopyResults(const ECollide &, float);
    int TransformBy(const EMat4 &);
};

class EJoint : public Unk {
public:
    int GetSibling();
};

class EJointAnimAffector : public Unk {
public:
    int Func_00436ed0();
    int Func_00437020(int a0);

    int m_0;
};

class ELight : public Unk {
public:
    int InvalidateCachedData();
    bool IsVisible();
    int SetEnabled(int);
};

class EListBase : public Unk {
public:
    int Construct(int);
};

class EMesh : public Unk {
public:
    int Construct_00435480();
    int Func_00435600(int a0);
    int Construct_00435630(EMesh &mesh);
    void Init();
    void onDomainSleep(bool a0);
    void onDomainChange(EDomain *domain, EDomain *domain2);
    int ReadSkelAnim(const char *str, float a1, bool a2, const ELoadAnimArgs &loadAnimArgs);
    void DebugRenderJoint(EJoint *joint, bool a1);
    bool IsSkelAnimDone();
    void ForceLODValue(unsigned char a0);
    unsigned char GetLODForCamera(ECamera *camera);
    void SetOwnerDomain(EDomain *domain);
    void RequestRender();
    int GetInvInclusiveTrans();
    int GetLightToModelTrans();
    unsigned char InclusiveTransIsIdentity();
    void UpdateDynamicBoundingBox();
    int FindMesh(const char *str);
    void GetJointWorldTrans(unsigned short a0, EMat4 &mat4, bool a2);
    int GetJointFromID(unsigned short a0);
    unsigned char RunAffectors(float a0);
    bool HasCollision();
    unsigned char CheckForContainment(const EVec3 &vec3, bool a1);
    int CheckForCollision_new(ECollide &collide, int a1);
    unsigned char CheckForCollision(int a0);
    void StartAnimation(int a0, bool a1);
    void StopAnimation(bool a0);
    bool IsMeshAnimDone();
    void SetMeshFragFlagRecursive(int a0, unsigned char a1, int a2);
    void SetMaterialFlagRecursive(int a0, unsigned char a1, int a2);
    void SetPosition(const EVec3 &vec3);
    void SetRotation_00439c10(const EMat4 &mat4);
    int SetRotation_00439cc0(const EEuler &euler);
    int SetRotationRad(const EEuler &euler);
    void SetScale(const EVec3 &vec3);
    void InvalidateCachedPositions();
    void InvalidateCachedLights();
    void InvalidateCachedData();
    void EnableLights(bool a0);
    bool loadBlendAnim(const char *str, bool a1, bool a2, ESkelAnim *skelAnim, float a4, bool a5, bool a6);
    void unloadBlendAnim(const char *str);
    void unloadBlendAnimRef(EDynamicCacheFile *dynamicCacheFile);
    void stopBlendAnim(const char *str, float a1);
    void updateBlendAnim(float a0);
    void getBlendWeights(int a0);
    void UpdateTriggers();
    int FindTrigger(const char *str);
    int Instantiate();
    void CreateBlendShapeController();
    void removeAllSkelAnimsWithPriority(int a0, float a1);
    void SetBaseTexture(unsigned int a0, unsigned int a1, bool a2);
    int GetBaseTexture();
    void SetTexturePlayMode(unsigned int a0, ANIMTEXMODE a1, float a2, int a3);
    int GetTexturePlayMode(unsigned int a0);
    float GetTextureFrame(unsigned int a0);
    void SetTextureFrame(unsigned int a0, float a1);
    float GetTextureFramerate(unsigned int a0);
    void SetTextureFramerate(unsigned int a0, float a1);
    void SetMonitorChannel(unsigned short a0, unsigned int a1);
    bool CopyStaticPose(EMesh *mesh, bool a1);
    int DebugRenderJoint(int, int);
    int Destruct();
    int EnableLights(int);
    int FindJoint(const char *);
    int ForceLODValue(int);
    int GetInclusiveTrans();
    int GetJointFromID(int);
    int SetMaterialFlagRecursive(int, int, int);
    int SetMeshFragFlagRecursive(int, int, int);
    int SetRotation_00439c10(int);
    int StartAnimation(int, int);
    int StopAnimation(int);
    bool loadBlendAnim(int, int, int, int, float, int, int);
    int onDomainChange(int, int);
    void Beg_0043aee0(int a, int &v21, int &v11);
    int AtL_0043aee0(S8 &v5);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x18];
    int m_34;
    int m_38;
    int m_3c;
    char pad40[0x4];
    int m_44;
    int m_48;
    char pad4c[0x4];
    int m_50;
    int m_54;
    char pad58[0x4];
    int m_5c;
    char pad60[0x10];
    int m_70;
    char pad74[0x4];
    int m_78;
    char pad7c[0xc];
    int m_88;
    char pad8c[0x4];
    int m_90;
    unsigned char m_94;
    unsigned char m_95;
    char pad96[0x2];
    int m_98;
    char pad9c[0x130];
    unsigned char m_1cc;
    char pad1cd[0x3];
    int m_1d0;
    int m_1d4;
    float m_1d8;
};

class EMeshEntity : public Unk {
public:
    int GetShadowCamera();
    int InvalidateCachedLights();
};

class EMeshFrag : public Unk {
public:
    int GetTexturePlayMode();
    int InvalidateCachedLights();
    int InvalidateCachedPositions();
    bool IsAdditiveBlended();
    int SetBaseTexture(int, int, int);
    int SetTexturePlayMode(ANIMTEXMODE, float, int);
    int updateDynamicBoundingBox();
};

class EMeshManager : public Unk {
public:
    static bool IsTheEmptyMesh(EMesh *);
};

class EModelTriggerOBB : public Unk {
public:
    int Destruct();
};

class EPhysics : public Unk {
public:
    int GetOwnerME();
};

class ESkelAnim : public Unk {
public:
    int HACK_SetAnimCompletionName(const char *);
    bool LoadEventAnim(int, int, int);
    int StartBlendOut(float);
};

class ETriggerBase : public Unk {
public:
    int SetCollisionManager(ECollisionManager *);
    int SetSleeping(int);
};

class ETriggerOBB : public Unk {
public:
    int Func_00436f80(int a0);
    int Destruct();
};

class EVisibilityCache : public Unk {
public:
    int Construct();
};

class GameApp : public Unk {
public:
    int GetRenderCamera();
};

// EMesh::EMesh()
int EMesh::Construct_00435480()
{
    S8 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    S20 v5;

    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_703e2c_c;
    ((Unk *)((int)this + 28))->Func_00413970();
    ((Unk *)((int)this + 60))->Func_0043b980(7, 1);
    ((Unk *)((int)this + 72))->Func_0043b710(7, 1);
    ((Unk *)((int)this + 84))->Func_0043bbf0(7, 1);
    v11 = (int)this + 96;
    ((EListBase *)v11)->Construct(1);
    v26 = (int)this + 120;
    ((EListBase *)v26)->Construct(1);
    v28 = (int)this + 156;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 176;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v45 = (int)this + 240;
    memcpy((void *)v45, (void *)&g_7933e0_c, 64);
    v59 = (int)this + 0x130;
    memcpy((void *)v59, (void *)&g_7933e0_c, 64);
    v70 = (int)this + 0x170;
    memcpy((void *)v70, (void *)&g_7933e0_c, 64);
    v83 = (int)this + 0x1b0;
    *(float *)(v83 + 8) = 0.0f;
    *(float *)(v83 + 4) = 0.0f;
    *(float *)v83 = 0.0f;
    ((Unk *)((int)this + 0x1dc))->Func_00413970();
    ((EVisibilityCache *)((int)this + 0x1f4))->Construct();
    Func_00435850();  // EMesh::Init()
    g_7832c0 = g_7832c0 + 1;
    return (int)this;
}

int EMesh::Func_00435600(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMesh::EMesh(EMesh&)
int EMesh::Construct_00435630(EMesh &mesh)
{
    int v157;
    int v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S12 v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    S8 v5;

    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_703e2c_c;
    ((Unk *)((int)this + 28))->Func_00413970();
    v11 = (int)this + 60;
    ((Unk *)v11)->Func_0042b7d0(7, 1);
    *(int *)(v11 + 8) = 0;
    v21 = (int)this + 72;
    ((Unk *)v21)->Func_0042b7d0(7, 1);
    *(int *)(v21 + 8) = 0;
    v26 = (int)this + 84;
    ((Unk *)v26)->Func_0042b7d0(7, 1);
    *(int *)(v26 + 8) = 0;
    v39 = (int)this + 96;
    ((EListBase *)v39)->Construct(1);
    v59 = (int)this + 120;
    ((EListBase *)v59)->Construct(1);
    v70 = (int)this + 156;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    v83 = (int)this + 176;
    memcpy((void *)v83, (void *)&g_7933e0_c, 64);
    v91 = (int)this + 240;
    memcpy((void *)v91, (void *)&g_7933e0_c, 64);
    v92 = (int)this + 0x130;
    memcpy((void *)v92, (void *)&g_7933e0_c, 64);
    v93 = (int)this + 0x170;
    memcpy((void *)v93, (void *)&g_7933e0_c, 64);
    v94 = (int)this + 0x1b0;
    *(float *)(v94 + 8) = 0.0f;
    *(float *)(v94 + 4) = 0.0f;
    *(float *)v94 = 0.0f;
    ((Unk *)((int)this + 0x1dc))->Func_00413970();
    ((EVisibilityCache *)((int)this + 0x1f4))->Construct();
    Func_00435850();  // EMesh::Init()
    Func_0043a960((int)&mesh);  // EMesh::operator=(EMesh&)
    v117 = (int)this + 156;
    *(float *)v117 = 0.0f;
    *(float *)(v117 + 4) = 0.0f;
    *(float *)(v117 + 8) = 0.0f;
    v153 = (int)this + 176;
    memcpy((void *)v153, (void *)&g_7933e0_c, 64);
    v157 = (int)this + 0x1b0;
    *(float *)v157 = 1.0f;
    *(float *)(v157 + 4) = 1.0f;
    *(float *)(v157 + 8) = 1.0f;
    g_7832c0 = g_7832c0 + 1;
    return (int)this;
}

// EMesh::Init()
void EMesh::Init()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_10 = 0;
    m_14 = 0;
    ((Bits8<1, 1> *)&m_94)->v = 0;
    ((Bits8<4, 1> *)&m_94)->v = 0;
    m_94 = ((Bits8<0, 7> *)&m_94)->v;
    ((Bits8<0, 1> *)&m_95)->v = 0;
    ((Bits8<1, 1> *)&m_95)->v = 0;
    ((Bits8<2, 1> *)&m_95)->v = 0;
    ((Bits8<6, 1> *)&m_94)->v = 0;
    ((Bits8<2, 1> *)&m_94)->v = 0;
    ((Bits8<3, 1> *)&m_94)->v = 0;
    m_1d8 = 1.0f;
    m_98 = 0;
    v5 = (int)this + 0x1b0;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    v11 = (int)this + 0x1bc;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    *(float *)(v11 + 8) = 1.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 28;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 40;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    v28 = (int)this + 156;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)(v28 + 8) = 0.0f;
    v39 = (int)this + 176;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v45 = (int)this + 0x1b0;
    *(float *)v45 = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    m_1cc = 1;
    ((Bits8<5, 1> *)&m_94)->v = 0;
    ((Bits8<0, 1> *)&m_94)->v = 1;
    m_34 = 0;
    m_38 = 0;
    m_1d4 = 0;
    ((Unk *)((int)this + 0x1f4))->Func_00489c50();
    m_1d0 = 0;
    m_18 = (int)&g_7832d0_c;
    m_90 = 0;
}

int EJointAnimAffector::Func_00436ed0()
{
    return 2;
}

int Class_00436ee0::Func_00436ee0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(48) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 48;
            ((EModelTriggerOBB *)v5)->Destruct();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    ((EModelTriggerOBB *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ETriggerOBB::Func_00436f80(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(144) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 144;
            ((ETriggerOBB *)v5)->Destruct();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EJointAnimAffector::Func_00437020(int a0)
{
    m_0 = (int)&g_7035e0_c;
    m_0 = (int)&g_7035fc_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMesh::onDomainSleep(bool)
void EMesh::onDomainSleep(bool a0)
{
    int v11;
    int v5;

    Func_00439fd0(!a0);  // EMesh::EnableLights(bool)
    if (*(int *)(m_18 + 160) != 0) {
        v5 = *(int *)Func_00437bd0();
        v11 = 0;
        for (; (unsigned int)v11 < *(int *)(m_18 + 160); v11 = v11 + 1) {
            ((ETriggerBase *)(v11 * 144 + m_98))->SetSleeping(a0);
        }
    }
}

// EMesh::onDomainChange(EDomain*, EDomain*)
void EMesh::onDomainChange(EDomain *domain, EDomain *domain2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v11 = 0;
    if (domain2 != 0) {
        v5 = *(unsigned char *)((int)domain2 + 72);
        v11 = *(int *)domain2;
    }
    v28 = (int)this;
    while (*(int *)(v28 + 16) != 0) {
        v28 = *(int *)(v28 + 16);
    }
    v39 = *(int *)(v28 + 20);
    if (v39 == 0) {
        if (EMeshManager::IsTheEmptyMesh((EMesh *)this)) {
            return;
        }
        m_1d0 = (int)domain2;
    }
    Func_00439fd0(!v5);  // EMesh::EnableLights(bool)
    v21 = 0;
    for (; (unsigned int)v21 < *(int *)(m_18 + 160); v21 = v21 + 1) {
        if (v5) {
            ((ETriggerBase *)(v21 * 144 + m_98))->SetSleeping(1);
            ((ETriggerBase *)(v21 * 144 + m_98))->SetCollisionManager((ECollisionManager *)v11);
        } else {
            ((ETriggerBase *)(v21 * 144 + m_98))->SetCollisionManager((ECollisionManager *)v11);
            ((ETriggerBase *)(v21 * 144 + m_98))->SetSleeping(0);
        }
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        ((EMesh *)((int *)m_50)[v26])->onDomainChange(0, (int)domain2);
    }
}

// EMesh::ReadSkelAnim(char const*, float, bool, ELoadAnimArgs const&)
int EMesh::ReadSkelAnim(const char *str, float a1, bool a2, const ELoadAnimArgs &loadAnimArgs)
{
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((unsigned int)m_54 >> 5 & 0x7ffffff)) {
        return 0;
    }
    v11 = 0;
    if (*(unsigned char *)((int)&loadAnimArgs + 12)) {
        v11 = v11 | 2;
    }
    v39 = g_782f24;
    v5 = ((EAnimManager *)v39)->Get_00409a40(str, *(float *)&loadAnimArgs, v11);
    if (v5 == 0) {
        return 0;
    }
    v21 = Func_004946b0(v5, (int)this, *(int *)((int)&loadAnimArgs + 4), a1, a2);
    if (v21 == 0) {
        return 0;
    }
    ((ESkelAnim *)v21)->HACK_SetAnimCompletionName(str);
    ((ESkelAnim *)v21)->LoadEventAnim(a2, *(int *)(v21 + 64), m_14);
    v45 = *(unsigned char *)(m_18 + 120);
    if (v45) {
        v59 = *(int *)(v5 + 92);
        if (v59 != 0) {
            v70 = *(int *)(*(int *)(v21 + 4) + 24);
            _snprintf((char *)(int)&v28, 255, "%s", v70);
            _snprintf((char *)((int)&v39 + strlen((const char *)(int)&v28)), 4, ".pba");
            loadBlendAnim((int)&v28, a2, 0, v21, a1, 0, 0);
        }
    }
    return v21;
}

// EMesh::DebugRenderJoint(EJoint*, bool)
void EMesh::DebugRenderJoint(EJoint *joint, bool a1)
{
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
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
    S16 v94;
    int v93;
    S16 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S16 v59;
    S24 v45;
    int v39;
    A64 v28;
    A64 v26;
    int v21;
    int v11;
    A64 v5;

    v11 = ((Unk *)joint)->Func_00492b70((int)&v5);
    v21 = GetInclusiveTrans();
    ((Unk *)v21)->Func_00433e50((int)&v26, v11);
    *(S64 *)&v28 = *(S64 *)(g_78bc20 + 0x240);
    v39 = 2;
    *(int *)((int)&v59 + 12) = (int)&v45;
    while ((v39 = v39 - 1) >= 0) {
        *(float *)(*(int *)((int)&v59 + 12) + 8) = 0.0f;
        *(float *)(*(int *)((int)&v59 + 12) + 4) = 0.0f;
        *(float *)*(int *)((int)&v59 + 12) = 0.0f;
        *(int *)((int)&v59 + 12) = *(int *)((int)&v59 + 12) + 12;
    }
    (*(float *)&v59) = 0.0f;
    *(float *)((int)&v59 + 4) = 0.0f;
    *(float *)((int)&v59 + 8) = 0.0f;
    *(S12 *)&v45 = *(S12 *)((Unk *)&v28)->Func_004136d0((int)&v70, (int)&v59);  // EMat4::TransformPoint
    (*(float *)&v83) = 0.0f;
    *(float *)((int)&v83 + 4) = 0.0f;
    *(float *)((int)&v83 + 8) = 0.0f;
    *(S12 *)((int)&v45 + 12) = *(S12 *)((Unk *)&v26)->Func_004136d0((int)&v91, (int)&v83);  // EMat4::TransformPoint
    (*(float *)&v92) = 0.0f;
    *(float *)((int)&v92 + 4) = 1.0f;
    *(float *)((int)&v92 + 8) = 0.0f;
    *(float *)((int)&v92 + 12) = 1.0f;
    if (!a1) {
        v93 = g_78bc20;
        *(int *)((int)&v94 + 12) = v93 + 0x240;
        memcpy((void *)*(int *)((int)&v94 + 12), (void *)&g_7933e0_c, 64);
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v45, (int)((int)&v45 + 12), (int)&v92, 0);
        if (K(0)) {
            (*(float *)&v94) = 1.0f;
            *(float *)((int)&v94 + 4) = 0.0f;
            *(float *)((int)&v94 + 8) = 0.0f;
            ((Unk *)&v26)->Func_004137f0((int)&v113, (int)&v94);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)((int)&v45 + 12), ((Unk *)((int)&v45 + 12))->Func_00401dc0((int)&v153, ((Unk *)&v113)->Func_00401e80((int)&v117, 3e+01f)), (int)&g_791528_c, 0);
            (*(float *)&v157) = 0.0f;
            *(float *)((int)&v157 + 4) = 1.0f;
            *(float *)((int)&v157 + 8) = 0.0f;
            ((Unk *)&v26)->Func_004137f0((int)&v8, (int)&v157);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)((int)&v45 + 12), ((Unk *)((int)&v45 + 12))->Func_00401dc0((int)&v24, ((Unk *)&v8)->Func_00401e80((int)&v19, 3e+01f)), (int)&g_791518_c, 0);
            (*(float *)&v34) = 0.0f;
            *(float *)((int)&v34 + 4) = 0.0f;
            *(float *)((int)&v34 + 8) = 1.0f;
            ((Unk *)&v26)->Func_004137f0((int)&v38, (int)&v34);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)((int)&v45 + 12), ((Unk *)((int)&v45 + 12))->Func_00401dc0((int)&v80, ((Unk *)&v38)->Func_00401e80((int)&v43, 3e+01f)), (int)&g_7914e4_c, 0);
        }
    }
    v85 = g_78bc20;
    v96 = v85 + 0x240;
    memcpy((void *)v96, (void *)&v26, 64);
    if (((Bits8<2, 1> *)&*(unsigned char *)((int)joint + 175))->v) {
        v102 = (int)joint + 176;
    } else {
        v102 = 0;
    }
    v106 = v102;
    for (; v106 != 0; v106 = ((EJoint *)v106)->GetSibling()) {
        v140 = v106;
        v144 = g_78bc20;
        v148 = v144 + 0x240;
        memcpy((void *)v148, (void *)&v26, 64);
        DebugRenderJoint(v140, 0);
    }
}

// EMesh::IsSkelAnimDone()
bool EMesh::IsSkelAnimDone()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)m_54 >> 5 & 0x7ffffff)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_54 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = ((int *)m_5c)[v5];
            v28 = *(int *)(v21 + 52);
            v11 = v28;
            while (v11 != 0) {
                v39 = v11;
                v11 = *(int *)v11;
                v26 = *(int *)(v39 + 8);
                if ((float)*(int *)(v26 + 64) > *(float *)(v26 + 8)) {
                    return false;
                }
            }
        }
    }
    return true;
}

// EMesh::ForceLODValue(unsigned char)
void EMesh::ForceLODValue(unsigned char a0)
{
    unsigned char v11;
    int v5;

    if (a0) {
        v11 = *(unsigned char *)(m_18 + 121);
        m_1cc = a0 < v11 ? a0 : v11;
        ((Bits8<5, 1> *)&m_94)->v = 1;
    } else {
        ((Bits8<5, 1> *)&m_94)->v = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        ((EMesh *)((int *)m_50)[v5])->ForceLODValue(a0);
    }
}

// EMesh::GetLODForCamera(ECamera*)
unsigned char EMesh::GetLODForCamera(ECamera *camera)
{
    int v70;
    int v59;
    int v45;
    S12 v39;
    S24 v28;
    float v26;
    int v21;
    float v11;
    unsigned char v5;

    v21 = ((int)camera - *(int *)(g_78bc20 + 0x8c8c)) / 0xab0;
    if ((unsigned int)v21 < 0 || (unsigned int)v21 >= 9) {
        return *(unsigned char *)(m_18 + 121);
    }
    if (((Bits8<5, 1> *)&m_94)->v) {
        return m_1cc;
    }
    v45 = ((GameApp *)g_78bc20)->GetRenderCamera();
    *(S12 *)&v39 = *(S12 *)(v45 + 8);
    v11 = DFMath::Distance_00694520(*(const EVec3 *)&v39, *(const EBox3 *)(Func_00438900((int)&v28)));
    v59 = *(int *)(g_78bc20 + 0x8c94);
    if (v59 != 0) {
        v70 = *(int *)(g_78bc20 + 0x8c94);
        v26 = *(float *)(v70 + 20);
        v11 = v11 + v26;
    }
    v5 = 1;
    for (; v5 < *(unsigned char *)(m_18 + 121); v5++) {
        UNUSED((float)(1));
        if (v11 < ((float *)*(int *)(m_18 + 124))[v5 - 1]) {
            break;
        }
    }
    return v5;
}

// EMesh::SetOwnerDomain(EDomain*)
void EMesh::SetOwnerDomain(EDomain *domain)
{
    onDomainChange(m_1d0, (int)domain);
}

int Class_00437060::Func_00437bd0()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)this;
    while (*(int *)(v11 + 16) != 0) {
        v11 = *(int *)(v11 + 16);
    }
    v5 = *(int *)(v11 + 20);
    if (v5 != 0) {
        v21 = *(int *)(v5 + 52);
        return v21;
    } else {
        return m_1d0;
    }
}

inline int Class_00437c20::Part_00437c20_7()
{
    return m_10 != 0 ? *(int *)(m_10 + 20) : m_14;
}

inline int Class_00437c20::Part_00437c20_6()
{
    if (m_10 != 0) {
        return *(int *)(m_10 + 20);
    }
    return m_14;
}

int Class_00437c20::Func_00437c20()
{
    int v5;

    return Part_00437c20_7() != 0 ? (v5 = Part_00437c20_6(), (int)Enum(*(int *)(v5 + 32))) : Slot(*(int *)Slot(m_18));
}

// EMesh::RequestRender()
void EMesh::RequestRender()
{
    float v190;
    float v148;
    int v144;
    int v140;
    int v106;
    int v102;
    float v96;
    float v85;
    int v80;
    int v43;
    int v38;
    int v34;
    S12 v24;
    S24 v19;
    S24 v8;
    S12 v157;
    S24 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S24 v70;
    int v59;
    unsigned char v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    v34 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v34;
    v21 = m_10 != 0 ? *(int *)(m_10 + 20) : m_14;
    v11 = (int)(*(int *)(g_78bc20 + 0x230) == 1);
    v5 = v21 != 0 ? (int)(((EMeshEntity *)v21)->GetShadowCamera() != 0) : 0;
    if (!((Bits8<0, 1> *)&m_94)->v) {
        return;
    }
    if (v21 == 0) {
        Func_00438900((int)&v28);
        if (!((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->BoxVisible(*(S24 *)&v28, (int)this + 0x1f4, v11)) {
            return;
        }
    }
    if (*(int *)(g_78bc20 + 0x228) == 2 && m_14 != 0 && Bool((int)((*(int *)(m_14 + 4) & 0x20000) != 0))) {
        return;
    }
    m_38 = *(int *)(g_78bc20 + 0x230);
    v39 = 0;
    for (; (unsigned int)v39 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v39 = v39 + 1) {
        v59 = ((int *)m_44)[v39];
        if (*(int *)(v59 + 28) == *(int *)(g_78bc20 + 0x190)) {
            continue;
        }
        v45 = *(unsigned char *)(*(int *)(v59 + 16) + 89);
        if (v45 && v45 != *(unsigned char *)(*(int *)(*(int *)(v59 + 20) + 24) + 121) && ((EMesh *)*(int *)(v59 + 20))->GetLODForCamera((ECamera *)(((GameApp *)g_78bc20)->GetRenderCamera())) != v45) {
            continue;
        }
        if (*(int *)(v59 + 64) == 0) {
            v117 = (int)_aligned_malloc(24, 16);
            *(int *)(v59 + 64) = v117 != 0 ? ((EVisibilityCache *)v117)->Construct() : 0;
        }
        if (!v5) {
            ((Unk *)v59)->Func_0044d800((int)&v70);
            if (v11 || (*(int *)(*(int *)(v59 + 16) + 164) & 16)) {
                if (!((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004cdb70(*(S24 *)&v70, v11)) {
                    continue;
                }
            } else {
                if (!((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->BoxVisible(*(S24 *)&v70, *(int *)(v59 + 64), v11)) {
                    continue;
                }
            }
        }
        if (m_14 != 0) {
            if (!((Unk *)v59)->Func_0044d8f0()) {
                v38 = m_14;
                if (K(1)) {
                    *(int *)(v38 + 8) = *(int *)(v38 + 8) | 2;
                } else {
                    *(int *)(v38 + 8) = ~K(2) & *(int *)(v38 + 8);
                }
            }
            if (!((EMeshFrag *)v59)->IsAdditiveBlended()) {
                v43 = m_14;
                if (K(1)) {
                    *(int *)(v43 + 8) = *(int *)(v43 + 8) | 4;
                } else {
                    *(int *)(v43 + 8) = ~K(4) & *(int *)(v43 + 8);
                }
            }
        }
        ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_004462c0(v59);
        if (*(int *)(v59 + 72) != 0) {
            *(int *)(*(int *)(v59 + 72) + 96) = -1;
        }
        if (*(int *)(g_78bc20 + 0x230) == 0) {
            if (*(short *)(*(int *)(v59 + 16) + 38) != -1) {
                v91 = ((Unk *)g_78bc20)->Func_004fa580(*(short *)(*(int *)(v59 + 16) + 38));
                *(int *)(v91 + 4) = *(int *)(v91 + 4) | 1;
                v80 = ((GameApp *)g_78bc20)->GetRenderCamera();
                *(S12 *)&v157 = *(S12 *)(v80 + 8);
                v96 = *(float *)(v91 + 20);
                v85 = DFMath::Distance_00694520(*(const EVec3 *)&v157, *(const EBox3 *)(((Unk *)v59)->Func_0044d800((int)&v153)));
                *(float *)(v91 + 20) = v96 < v85 ? v96 : v85;
                *(unsigned char *)(g_78bc20 + 0x234) = 1;
            }
            v102 = *(int *)(*(int *)(g_78bc20 + 0x1b8) + 64);
            v83 = v102;
            while (v83 != 0) {
                v140 = *(int *)(g_78bc20 + 0x1b8) + 48;
                v106 = v83;
                v83 = *(int *)v83;
                v92 = *(int *)(v106 + 8);
                if (*(short *)(*(int *)(v92 + 120) + 28) != -1 && ((ELight *)v92)->IsVisible() && DFMath::TestIntersection_00696690(*(const EBox3 *)(((Unk *)v59)->Func_0044d800((int)&v8)), *(const EFrustum *)(((Unk *)v92)->Func_0042b500()))) {
                    v93 = ((Unk *)g_78bc20)->Func_004fa580(*(short *)(*(int *)(v92 + 120) + 28));
                    *(int *)(v93 + 4) = *(int *)(v93 + 4) | 1;
                    v144 = ((GameApp *)g_78bc20)->GetRenderCamera();
                    *(S12 *)&v24 = *(S12 *)(v144 + 8);
                    v190 = *(float *)(v93 + 20);
                    v148 = DFMath::Distance_00694520(*(const EVec3 *)&v24, *(const EBox3 *)(((Unk *)v59)->Func_0044d800((int)&v19)));
                    *(float *)(v93 + 20) = v190 < v148 ? v190 : v148;
                    *(unsigned char *)(g_78bc20 + 0x234) = 1;
                }
            }
        }
    }
    v94 = 0;
    for (; (unsigned int)v94 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v94 = v94 + 1) {
        v113 = ((int *)m_50)[v94];
        ((Unk *)v113)->Func_00437ca0();  // EMesh::RequestRender()
    }
}

// EMesh::GetInvInclusiveTrans()
int EMesh::GetInvInclusiveTrans()
{
    int v21;
    int v11;
    A64 v5;

    if (!((Bits8<0, 1> *)&m_95)->v) {
        v11 = ((Unk *)GetInclusiveTrans())->Func_00692760((int)&v5);
        v21 = (int)this + 0x130;
        memcpy((void *)v21, (void *)v11, 64);
        ((Bits8<0, 1> *)&m_95)->v = 1;
    }
    return (int)this + 0x130;
}

// EMesh::GetLightToModelTrans()
int EMesh::GetLightToModelTrans()
{
    int v92;
    int v91;
    A64 v83;
    int v70;
    int v59;
    A64 v45;
    A64 v39;
    A64 v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    if (!((Bits8<1, 1> *)&m_95)->v) {
        v5 = (int)this + 156;
        v11 = -*(float *)v5;
        v21 = -*(float *)(v5 + 4);
        *(float *)((int)&v26 + 12) = -*(float *)(v5 + 8);
        (*(float *)&v26) = v11;
        *(float *)((int)&v26 + 4) = v21;
        *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
        v59 = ((Unk *)((Unk *)((int)this + 176))->Func_0042e2a0((int)&v45))->Func_00433e50((int)&v39, Func_00691e00((int)&v28, (int)&v26));
        v70 = (int)this + 0x170;
        memcpy((void *)v70, (void *)v59, 64);
        if (m_10 != 0) {
            v91 = ((Unk *)((int)this + 0x170))->Func_00433e50((int)&v83, ((EMesh *)m_10)->GetLightToModelTrans());
            v92 = (int)this + 0x170;
            memcpy((void *)v92, (void *)v91, 64);
        }
        ((Bits8<1, 1> *)&m_95)->v = 1;
    }
    return (int)this + 0x170;
}

// EMesh::InclusiveTransIsIdentity()
unsigned char EMesh::InclusiveTransIsIdentity()
{
    if (!((Bits8<7, 1> *)&m_94)->v) {
        GetInclusiveTrans();
    }
    return ((Bits8<2, 1> *)&m_95)->v;
}

int Class_00437a70::Func_00438830(int a0)
{
    int v39;
    int v28;
    S24 v26;
    int v21;
    int v11;
    S24 v5;

    if (m_14 == 0) {
        Func_00438900(a0);
        return a0;
    }
    Func_00438900((int)&v5);
    v28 = *(int *)(m_14 + 16);
    v11 = *(int *)(v28 + 192);
    for (; v11 != 0; v11 = *(int *)(v11 + 188)) {
        v21 = ((EPhysics *)v11)->GetOwnerME();
        if (v21 != 0) {
            v39 = *(int *)(v21 + 168);
            ((Unk *)&v5)->Func_00413c30(((Unk *)v39)->Func_00438830((int)&v26));
        }
    }
    *(S24 *)a0 = *(S24 *)&v5;
    return a0;
}

int Class_00437a70::Func_00438900(int a0)
{
    S24 v5;

    if (!((Bits8<6, 1> *)&m_94)->v) {
        *(S24 *)((int)this + 0x1dc) = *(S24 *)((Unk *)((int)this + 28))->Func_0069a980((int)&v5, ((EMesh *)this)->GetInclusiveTrans());
        ((Bits8<6, 1> *)&m_94)->v = 1;
    }
    *(S24 *)a0 = *(S24 *)((int)this + 0x1dc);
    return a0;
}

// EMesh::UpdateDynamicBoundingBox()
void EMesh::UpdateDynamicBoundingBox()
{
    S24 v91;
    int v83;
    int v70;
    int v59;
    S8 v45;
    S12 v39;
    S24 v28;
    int v26;
    int v21;
    S12 v11;
    S12 v5;

    *(S24 *)&v11 = *(S24 *)((int)this + 28);
    *(S12 *)((int)this + 28) = g_7952b8_v3;
    *(S12 *)((int)this + 40) = *(S12 *)((int)this + 28);
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)m_44)[v21];
        ((EMeshFrag *)v26)->updateDynamicBoundingBox();
        v70 = *(int *)(v26 + 100) != 0 ? *(int *)(v26 + 100) : *(int *)(v26 + 16) + 116;
        *(S24 *)&v28 = *(S24 *)v70;
        ((Unk *)((int)this + 28))->Func_00413b50((int)&v28);
        v83 = *(int *)(v26 + 100) != 0 ? *(int *)(v26 + 100) : *(int *)(v26 + 16) + 116;
        *(S24 *)&v59 = *(S24 *)v83;
        ((Unk *)((int)this + 28))->Func_00413b50((int)&v39);
    }
    if (!SphereLineCollision((int)this + 28, (int)&v11, 1.0f) || !SphereLineCollision((int)this + 40, (int)&v5, 1.0f)) {
        Func_00439da0();  // EMesh::InvalidateCachedPositions()
    }
}

// EMesh::FindMesh(char const*)
int EMesh::FindMesh(const char *str)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_18;
    v28 = *(int *)v26;
    if (strcmp((const char *)((int)str), (const char *)(v28)) == 0) {
        return (int)this;
    }
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v21 = ((int *)m_50)[v11];
        v5 = ((EMesh *)v21)->FindMesh(str);
        if (v5 != 0) {
            return v5;
        }
    }
    return 0;
}

int Class_00438d80::Func_00438d80(int a0, int a1)
{
    int v21;
    int v11;
    A64 v5;

    if (a1 == 0) {
        *(S12 *)a0 = g_7952b8_v3;
        return a0;
    }
    v11 = ((Unk *)a1)->Func_00492b70((int)&v5);
    v21 = ((EMesh *)this)->GetInclusiveTrans();
    ((Unk *)v21)->Func_004136d0(a0, v11 + 48);  // EMat4::TransformPoint
    return a0;
}

int Class_00438d80::Func_00438e00(int a0, int a1)
{
    Func_00438d80(a0, ((EMesh *)this)->FindJoint((const char *)a1));
    return a0;
}

// EMesh::GetJointWorldTrans(unsigned short, EMat4&, bool)
void EMesh::GetJointWorldTrans(unsigned short a0, EMat4 &mat4, bool a2)
{
    A64 v70;
    int v59;
    int v45;
    A64 v39;
    A64 v28;
    int v26;
    int v21;
    A64 v11;
    int v5;

    v5 = GetJointFromID(a0);
    if (v5 == 0) {
        memcpy((void *)&mat4, (void *)&g_7933e0_c, 64);
        return;
    }
    if (a2) {
        v21 = ((Unk *)v5)->Func_00492bc0((int)&v11);
        v26 = GetInclusiveTrans();
        ((Unk *)v26)->Func_00433e50((int)&v28, v21);
        memcpy((void *)&mat4, (void *)&v28, 64);
        return;
    }
    v45 = ((Unk *)v5)->Func_00492b70((int)&v39);
    v59 = GetInclusiveTrans();
    ((Unk *)v59)->Func_00433e50((int)&v70, v45);
    memcpy((void *)&mat4, (void *)&v70, 64);
}

// EMesh::GetJointFromID(unsigned short) const
int EMesh::GetJointFromID(unsigned short a0)
{
    int v11;
    unsigned short v5;

    v5 = a0 >> 12;
    if ((unsigned int)v5 < ((unsigned int)m_54 >> 5 & 0x7ffffff)) {
        v11 = m_5c + v5 * 4;
        return ((Unk *)*(int *)v11)->Func_0049a9b0(a0 & 0xfff);
    }
    return 0;
}

// EMesh::RunAffectors(float)
unsigned char EMesh::RunAffectors(float a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    v39 = m_88;
    v11 = v39;
    while (v11 != 0) {
        v45 = v11;
        v11 = *(int *)v11;
        v21 = *(int *)(v45 + 8);
        ((V5_iif *)v21)->Call((int)this, a0);
    }
    if (((Bits8<4, 1> *)&m_94)->v) {
        ((Bits8<1, 1> *)&m_94)->v = 0;
        ((Bits8<4, 1> *)&m_94)->v = 0;
    }
    if (((Bits8<1, 1> *)&m_94)->v) {
        Func_0043a1c0();  // EMesh::UpdateTriggers()
    }
    if (((Bits8<1, 1> *)&m_94)->v && Slot(m_78) != 0) {
        v5 = 1;
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        v28 = ((int *)m_50)[v26];
        v5 = !((EMesh *)v28)->RunAffectors(a0) && !v5 ? 0 : 1;
    }
    return v5;
}

// EMesh::HasCollision() const
bool EMesh::HasCollision()
{
    int v11;
    int v5;

    if (*(int *)(m_18 + 128) != 0 && ((unsigned int)*(int *)(*(int *)(m_18 + 128) + 4) >> 5 & 0x7ffffff)) {
        return true;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_50)[v5];
        if (((EMesh *)v11)->HasCollision()) {
            return true;
        }
    }
    return false;
}

// EMesh::CheckForContainment(EVec3 const&, bool)
unsigned char EMesh::CheckForContainment(const EVec3 &vec3, bool a1)
{
    int v21;
    S28 v11;
    S12 v5;

    if (*(int *)(m_18 + 128) == 0) {
        return 0;
    }
    v21 = GetInvInclusiveTrans();
    ((Unk *)v21)->Func_004136d0((int)&v5, (int)&vec3);  // EMat4::TransformPoint
    return ((ECollisionTree *)*(int *)(m_18 + 128))->CheckForContainment((int)&v5, a1);
}

// EMesh::CheckForCollision_new(ECollide&, EHitResult*)
int EMesh::CheckForCollision_new(ECollide &collide, int a1)
{
    int v34;
    S8 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S32 v113;
    int v94;
    unsigned char v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    S8 v59;
    unsigned char v45;
    S192 v39;
    int v28;
    float v26;
    int v21;
    S8 v11;
    int v5;

    if (*(int *)(m_18 + 128) == 0) {
        return 0;
    }
    *(S12 *)&v21 = *(S12 *)((int)&collide + 20);
    v26 = *(float *)((int)&collide + 44);
    ((Unk *)&v39)->Func_004156d0(0);
    v5 = (int)&collide;
    v45 = 0;
    if (!InclusiveTransIsIdentity()) {
        *(S192 *)&v39 = *(S192 *)&collide;
        v5 = (int)&v39;
        ((ECollide *)v5)->TransformBy(GetInvInclusiveTrans(), 0);
        v45 = 1;
    }
    v153 = v5 + 20;
    v117 = v5 + 8;
    if ((unsigned char)(*(float *)v117 == *(float *)v153 && *(float *)(v117 + 4) == *(float *)(v153 + 4) && *(float *)(v117 + 8) == *(float *)(v153 + 8) ? 1 : 0) && !(*(int *)(v5 + 56) & 0x200)) {
        return 0;
    }
    switch (*(int *)((int)&collide + 64)) {
    case 1:
        if (((Unk *)*(int *)(m_18 + 128))->Func_004158a0(v5)) {
            break;
            break;
        } else {
            return 0;
        }
    case 2:
        *(S12 *)&v70 = *(S12 *)((int)&collide + 8);
        *(S12 *)&v91 = *(S12 *)((int)&collide + 20);
        v92 = 0;
        for (; v92 < *(int *)((int)&collide + 120); v92 = v92 + 1) {
            ((ECollisionManager *)&collide)->Collide_OneSphere_Entities(*(ECollide *)v92);
            if (*(float *)((int)&collide + 44) == 0.0f && !(*(int *)(v5 + 56) & 0x200)) {
                continue;
            }
            v93 = ((Unk *)*(int *)(m_18 + 128))->Func_004158a0(v5);
            *(S12 *)((int)&collide + 8) = *(S12 *)&v70;
            *(S12 *)((int)&collide + 20) = *(S12 *)&v91;
            *(int *)((int)&collide + 64) = 2;
            if (v93) {
                *(int *)((int)&collide + 128) = v92;
                goto L_4394a6;
            }
        }
        return 0;
    default:
        return 0;
    }
    L_4394a6:;
    if (a1 == 0) {
        v157 = TlsGetValue(g_795868);
        if (v157 != (int)&g_795870_c) {
            v8 = 0;
        }
        if (v157 != 0) {
            v19 = v157;
            goto L_4394fc;
        }
        v19 = (int)&g_795870_c;
        L_4394fc:;
        v94 = ((Unk *)v19)->Func_00408ca0(40, 0);
        a1 = v94 != 0 ? (v34 = v94 + 24, *(float *)(v34 + 8) = 0.0f, *(float *)(v34 + 4) = 0.0f, *(float *)v34 = 0.0f, v94) : 0;
    }
    ((EHitResult *)a1)->CopyResults(*(const ECollide *)v5, v26);
    if (v45) {
        ((EHitResult *)a1)->TransformBy(*(const EMat4 *)(GetInclusiveTrans()));
    } else {
        *(S12 *)((int)&collide + 20) = *(S12 *)&v21;
        *(float *)((int)&collide + 44) = v26;
    }
    return a1;
}

// EMesh::CheckForCollision(ECollide&)
unsigned char EMesh::CheckForCollision(int a0)
{
    int v28;
    int v26;
    S32 v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    if (*(int *)(m_18 + 128) != 0) {
        if (!(g_783450 & 1)) {
            g_783450 = g_783450 | 1;
            ((Unk *)&g_783390_c)->Func_004156d0(0);
        }
        v11 = a0;
        if (!InclusiveTransIsIdentity()) {
            *(S192 *)&g_783390_c = *(S192 *)a0;
            v11 = (int)&g_783390_c;
            ((ECollide *)v11)->TransformBy(GetInvInclusiveTrans(), 0);
        }
        v28 = v11 + 20;
        v26 = v11 + 8;
        if ((unsigned char)(*(float *)v26 == *(float *)v28 && *(float *)(v26 + 4) == *(float *)(v28 + 4) && *(float *)(v26 + 8) == *(float *)(v28 + 8) ? 1 : 0) && !(*(int *)(a0 + 56) & 0x200)) {
            return v5;
        }
        v5 = !((Unk *)*(int *)(m_18 + 128))->Func_004158a0(v11) && !v5 ? 0 : 1;
        if (v5) {
            if (v11 != a0) {
                *(S192 *)a0 = *(S192 *)v11;
                ((ECollide *)a0)->TransformBy(GetInclusiveTrans(), 1);
            }
            *(int *)(a0 + 140) = (int)this;
            *(int *)(a0 + 168) = m_14;
        }
    }
    return v5;
}

// EMesh::StartAnimation(int, bool)
void EMesh::StartAnimation(int a0, bool a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Bits8<1, 1> *)&m_94)->v = 1;
    if (a1) {
        v39 = m_88;
        v5 = v39;
        while (v5 != 0) {
            v45 = v5;
            v5 = *(int *)v5;
            v11 = *(int *)(v45 + 8);
            if (((V3_i *)v11)->Call() == 1) {
                v21 = v11;
                *(float *)(v21 + 20) = 1.0f;
            }
        }
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        v28 = ((int *)m_50)[v26];
        ((EMesh *)v28)->StartAnimation(a0, a1);
    }
}

// EMesh::StopAnimation(bool)
void EMesh::StopAnimation(bool a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0) {
        v45 = m_88;
        v5 = v45;
        while (v5 != 0) {
            v59 = v5;
            v5 = *(int *)v5;
            v11 = *(int *)(v59 + 8);
            if (((V3_i *)v11)->Call() == 1) {
                v21 = v11;
                *(float *)(v21 + 20) = 1.0f;
                v26 = 0.0f;
                ((V5_iif *)v21)->Call((int)this, v26);
            }
        }
    }
    ((Bits8<1, 1> *)&m_94)->v = 0;
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v28 = v28 + 1) {
        v39 = ((int *)m_50)[v28];
        ((EMesh *)v39)->StopAnimation(a0);
    }
}

// EMesh::IsMeshAnimDone()
bool EMesh::IsMeshAnimDone()
{
    int v21;
    int v11;
    int v5;

    v21 = m_78;
    if (v21 == 0) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = ((int *)m_50)[v5];
            if (!((EMesh *)v11)->IsMeshAnimDone()) {
                return false;
            }
        }
        return true;
    }
    return !((Bits8<1, 1> *)&m_94)->v;
}

// EMesh::SetMeshFragFlagRecursive(int, bool, unsigned int)
void EMesh::SetMeshFragFlagRecursive(int a0, unsigned char a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if (a2 != 0) {
            if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) != a2) {
                continue;
            }
        }
        if (a1) {
            *(int *)(v11 + 112) = *(int *)(v11 + 112) | a0;
        } else {
            *(int *)(v11 + 112) = ~a0 & *(int *)(v11 + 112);
        }
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        ((EMesh *)((int *)m_50)[v21])->SetMeshFragFlagRecursive(a0, a1, 0);
    }
}

// EMesh::SetMaterialFlagRecursive(int, bool, unsigned int)
void EMesh::SetMaterialFlagRecursive(int a0, unsigned char a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if (a2 != 0) {
            if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) != a2) {
                continue;
            }
        }
        if (a1) {
            *(int *)(*(int *)(v11 + 16) + 168) = *(int *)(*(int *)(v11 + 16) + 168) | a0;
        } else {
            *(int *)(*(int *)(v11 + 16) + 168) = *(int *)(*(int *)(v11 + 16) + 168) & ~a0;
        }
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        ((EMesh *)((int *)m_50)[v21])->SetMaterialFlagRecursive(a0, a1, 0);
    }
}

// EMesh::SetPosition(EVec3 const&)
void EMesh::SetPosition(const EVec3 &vec3)
{
    S12 v5;

    if (!SphereLineCollision((int)this + 156, (int)&vec3, 1e-05f)) {
        Func_00439fb0();  // EMesh::InvalidateCachedData()
    }
    *(S12 *)((int)this + 156) = *(S12 *)&vec3;
}

// EMesh::SetRotation(EMat4 const&)
void EMesh::SetRotation_00439c10(const EMat4 &mat4)
{
    int v21;
    int v11;
    S12 v5;

    if (Bool((int)(memcmp((void *)((int)this + 0xb0), (void *)&mat4, 0x40) != 0))) {
        Func_00439fb0();  // EMesh::InvalidateCachedData()
    }
    v11 = (int)this + 0xb0;
    memcpy((void *)v11, (void *)&mat4, 64);
    *(float *)&v5 = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    *(float *)((int)&v5 + 8) = 0.0f;
    v21 = (int)this + 0xb0;
    *(float *)(v21 + 0x30) = *(float *)&v5;
    *(float *)(v21 + 0x34) = *(float *)((int)&v5 + 4);
    *(float *)(v21 + 0x38) = *(float *)((int)&v5 + 8);
}

// EMesh::SetRotation(EEuler const&)
int EMesh::SetRotation_00439cc0(const EEuler &euler)
{
    A64 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)&euler;
    ((Unk *)&v5)->Func_0043be60();
    return SetRotation_00439c10(Func_00692300((int)&v11, (int)&v5));
}

// EMesh::SetRotationRad(EEuler const&)
int EMesh::SetRotationRad(const EEuler &euler)
{
    S12 v11;
    S12 v5;

    return SetRotation_00439cc0(*(const EEuler *)(((Unk *)&euler)->Func_0043bec0((int)&v5)));
}

// EMesh::SetScale(EVec3 const&)
void EMesh::SetScale(const EVec3 &vec3)
{
    S12 v5;

    if (!SphereLineCollision((int)this + 0x1b0, (int)&vec3, 1e-05f)) {
        Func_00439fb0();  // EMesh::InvalidateCachedData()
    }
    *(S12 *)((int)this + 0x1b0) = *(S12 *)&vec3;
}

// EMesh::InvalidateCachedPositions()
void EMesh::InvalidateCachedPositions()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_94 = ((Bits8<0, 7> *)&m_94)->v;
    ((Bits8<0, 1> *)&m_95)->v = 0;
    ((Bits8<1, 1> *)&m_95)->v = 0;
    ((Bits8<6, 1> *)&m_94)->v = 0;
    if (((int)this + 0x1f4)) {
        ((Unk *)((int)this + 0x1f4))->Func_00489c50();
    }
    v39 = m_70;
    v5 = v39;
    while (v5 != 0) {
        v45 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v45 + 8);
        ((ELight *)v11)->InvalidateCachedData();
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v21 = v21 + 1) {
        ((EMeshFrag *)((int *)m_44)[v21])->InvalidateCachedPositions();
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_54 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        ((Bits8<0, 1> *)&*(unsigned char *)(*(int *)IxA<92, 4>((int)this, v26) + 60))->v = 1;
    }
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v28 = v28 + 1) {
        ((Unk *)((int *)m_50)[v28])->Func_00439da0();  // EMesh::InvalidateCachedPositions()
    }
}

// EMesh::InvalidateCachedLights()
void EMesh::InvalidateCachedLights()
{
    int v11;
    int v5;

    if (m_14 != 0) {
        ((EMeshEntity *)m_14)->InvalidateCachedLights();
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        ((EMeshFrag *)((int *)m_44)[v5])->InvalidateCachedLights();
    }
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        ((Unk *)((int *)m_50)[v11])->Func_00439f10();  // EMesh::InvalidateCachedLights()
    }
}

// EMesh::InvalidateCachedData()
void EMesh::InvalidateCachedData()
{
    Func_00439da0();  // EMesh::InvalidateCachedPositions()
    Func_00439f10();  // EMesh::InvalidateCachedLights()
}

// EMesh::EnableLights(bool)
void EMesh::EnableLights(bool a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_70;
    v5 = v26;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v28 + 8);
        ((ELight *)v11)->SetEnabled(a0);
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        ((EMesh *)((int *)m_50)[v21])->EnableLights(a0);
    }
}

// EMesh::loadBlendAnim(char const*, bool, bool, ESkelAnim*, float, bool, bool)
bool EMesh::loadBlendAnim(const char *str, bool a1, bool a2, ESkelAnim *skelAnim, float a4, bool a5, bool a6)
{
    if (m_1d4 != 0) {
        return ((EBlendAnimController *)m_1d4)->loadBlendAnim((int)str, a1, a2, (int)skelAnim, a4, a5, a6);
    } else {
        return false;
    }
}

// EMesh::unloadBlendAnim(char const*)
void EMesh::unloadBlendAnim(const char *str)
{
    if (m_1d4 != 0) {
        ((EBlendAnimController *)m_1d4)->unloadBlendAnim(str);
    }
}

// EMesh::unloadBlendAnimRef(EDynamicCacheFile*)
void EMesh::unloadBlendAnimRef(EDynamicCacheFile *dynamicCacheFile)
{
    if (m_1d4 != 0) {
        ((EBlendAnimController *)m_1d4)->unloadBlendAnimRef(dynamicCacheFile);
    }
}

// EMesh::stopBlendAnim(char const*, float)
void EMesh::stopBlendAnim(const char *str, float a1)
{
    if (m_1d4 != 0) {
        ((EBlendAnimController *)m_1d4)->stopBlendAnim(str, a1);
    }
}

// EMesh::updateBlendAnim(float)
void EMesh::updateBlendAnim(float a0)
{
    if (m_1d4 != 0) {
        ((EBlendAnimController *)m_1d4)->update(a0);
    }
}

// EMesh::getBlendWeights(float const*&)
void EMesh::getBlendWeights(int a0)
{
    if (m_1d4 != 0) {
        *(int *)a0 = ((EBlendAnimController *)m_1d4)->getBlendWeights();
        return;
    }
    *(int *)a0 = 0;
}

// EMesh::UpdateTriggers()
void EMesh::UpdateTriggers()
{
    int v11;
    int v5;

    if ((unsigned int)*(int *)(m_18 + 160) > 0) {
        v5 = *(int *)Func_00437bd0();
        v11 = 0;
        for (; (unsigned int)v11 < *(int *)(m_18 + 160); v11 = v11 + 1) {
            ((ECollisionManager *)v5)->Update_0040c530((ETriggerBase *)(v11 * 144 + m_98));
        }
    }
}

// EMesh::FindTrigger(char const*)
int EMesh::FindTrigger(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < *(int *)(m_18 + 160); v5 = v5 + 1) {
        if (strcmp((const char *)((int)str), (const char *)(((V12_i *)(m_98 + v5 * 144))->Call())) == 0) {
            return v5 * 144 + m_98;
        }
    }
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v26 = m_50 + v11 * 4;
        v21 = ((EMesh *)*(int *)v26)->FindTrigger(str);
        if (v21 != 0) {
            return v21;
        }
    }
    return 0;
}

int Class_004385e0::Func_0043a360(int a0)
{
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (*(int *)(m_18 + 128) == 0) {
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        v26 = 0.0f;
        *(float *)(a0 + 8) = 0.0f;
        *(float *)(a0 + 4) = 0.0f;
        *(float *)a0 = 0.0f;
        v45 = a0 + 12;
        *(float *)(v45 + 8) = 0.0f;
        *(float *)(v45 + 4) = 0.0f;
        *(float *)v45 = 0.0f;
        *(S12 *)a0 = *(S12 *)&v39;
        *(S12 *)(a0 + 12) = *(S12 *)&v21;
        return a0;
    }
    if (((EMesh *)this)->InclusiveTransIsIdentity()) {
        *(S24 *)a0 = *(S24 *)(*(int *)(m_18 + 128) + 32);
        return a0;
    } else {
        v59 = *(int *)(m_18 + 128) + 32;
        ((Unk *)v59)->Func_0069a980(a0, ((EMesh *)this)->GetInclusiveTrans());
        return a0;
    }
}

// EMesh::Instantiate()
int EMesh::Instantiate()
{
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    S8 v5;

    m_4 = m_4 + 1;
    if (m_4 == 1) {
        if (m_10 == 0) {
            v59 = (int)this + 0x1b0;
            *(float *)v59 = 1.0f;
            *(float *)(v59 + 4) = 1.0f;
            *(float *)(v59 + 8) = 1.0f;
            v70 = (int)this + 156;
            *(float *)v70 = 0.0f;
            *(float *)(v70 + 4) = 0.0f;
            *(float *)(v70 + 8) = 0.0f;
            v83 = (int)this + 176;
            memcpy((void *)v83, (void *)&g_7933e0_c, 64);
            v5.m[0] = (int)this + 84;
            v5.m[1] = 0;
            for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
                v39 = 1.0f;
                v28 = 1.0f;
                v26 = 1.0f;
                *(S12 *)(*(int *)((Iter<0, 8, 4> *)&v5)->At() + 20) = *(S12 *)&v39;
            }
        }
        v11 = 0;
        for (; (unsigned int)v11 < ((unsigned int)m_48 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            v21 = ((int *)m_50)[v11];
            ((V1_i *)v21)->Call();
        }
        return (int)this;
    }
    v45 = (int)_aligned_malloc(0x210, 16);
    return v45 != 0 ? ((EMesh *)v45)->Construct_00435630(*(EMesh *)this) : 0;
}

// EMesh::operator=(EModel&)
int Class_0043a8c0::Func_0043a8c0(int a0)
{
    int v5;

    *(S12 *)((int)this + 156) = *(S12 *)(a0 + 8);
    v5 = (int)this + 176;
    *(S64 *)v5 = *(S64 *)(a0 + 32);
    *(S12 *)((int)this + 0x1b0) = *(S12 *)(a0 + 96);
    *(S24 *)((int)this + 28) = *(S24 *)(a0 + 132);
    return (int)this;
}

// EMesh::CreateBlendShapeController()
void EMesh::CreateBlendShapeController()
{
}

inline void EMesh::Beg_0043aee0(int a, int &v21, int &v11)
{
    v21 = a;
    v11 = !K(0) ? (int)Enum(*(int *)(v21 + 16)) : (int)Enum(*(int *)(v21 + 20));
}

inline int EMesh::AtL_0043aee0(S8 &v5)
{
    return ((int *)*(int *)(v5.m[0] + 8))[v5.m[1]] + 36;
}

// EMesh::removeAllSkelAnimsWithPriority(int, float)
void EMesh::removeAllSkelAnimsWithPriority(int a0, float a1)
{
    int v21;
    int v11;
    S8 v5;

    v5.m[0] = (int)this + 84;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        Beg_0043aee0(AtL_0043aee0(v5), v21, v11);
        for (; Bool((int)(v11 != 0)); NextR(v11, v21)) {
            if (*(int *)(Slot(*(int *)(v11 + 8)) + 68) == a0) {
                ((ESkelAnim *)Slot(*(int *)(v11 + 8)))->StartBlendOut(a1);
            }
        }
    }
}

// EMesh::SetBaseTexture(unsigned int, unsigned int, bool)
void EMesh::SetBaseTexture(unsigned int a0, unsigned int a1, bool a2)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        ((EMeshFrag *)v11)->SetBaseTexture(a0, a1, a2);
    }
}

// EMesh::GetBaseTexture()
int EMesh::GetBaseTexture()
{
    int v5;

    if (((unsigned int)m_3c >> 5 & 0x7ffffff)) {
        v5 = *(int *)((K(0) << 2) + m_44);
        return *(int *)(v5 + 108) != 0 ? *(int *)(v5 + 108) : *(int *)(*(int *)(v5 + 16) + 40);
    }
    return 0;
}

// EMesh::SetTexturePlayMode(unsigned int, ANIMTEXMODE, float, int)
void EMesh::SetTexturePlayMode(unsigned int a0, ANIMTEXMODE a1, float a2, int a3)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0) {
            ((EMeshFrag *)v11)->SetTexturePlayMode(a1, a2, a3);
        }
    }
}

// EMesh::GetTexturePlayMode(unsigned int)
int EMesh::GetTexturePlayMode(unsigned int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            return ((EMeshFrag *)v11)->GetTexturePlayMode();
        }
    }
    return 8;
}

// EMesh::GetTextureFrame(unsigned int)
float EMesh::GetTextureFrame(unsigned int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            return *(float *)(*(int *)(v11 + 104) + 4);
        }
    }
    return 0.0f;
}

// EMesh::SetTextureFrame(unsigned int, float)
void EMesh::SetTextureFrame(unsigned int a0, float a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            *(float *)(*(int *)(v11 + 104) + 4) = a1;
        }
    }
}

// EMesh::GetTextureFramerate(unsigned int)
float EMesh::GetTextureFramerate(unsigned int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            return *(float *)(*(int *)(v11 + 104) + 16);
        }
    }
    return 0.0f;
}

// EMesh::SetTextureFramerate(unsigned int, float)
void EMesh::SetTextureFramerate(unsigned int a0, float a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if ((*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a0 && *(int *)(v11 + 104) != 0) {
            *(float *)(*(int *)(v11 + 104) + 16) = a1;
        }
    }
}

// EMesh::SetMonitorChannel(int, unsigned int)
void EMesh::SetMonitorChannel(unsigned short a0, unsigned int a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        if (a1 == 0 || (*(int *)(v11 + 108) != 0 ? *(int *)(v11 + 108) : *(int *)(*(int *)(v11 + 16) + 40)) == a1) {
            *(unsigned short *)(*(int *)(v11 + 16) + 38) = a0;
        }
    }
}

// EMesh::CopyStaticPose(EMesh*, bool)
bool EMesh::CopyStaticPose(EMesh *mesh, bool a1)
{
    float v94;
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

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)*(int *)((int)mesh + 84) >> 5 & 0x7ffffff) && (unsigned int)v5 < ((unsigned int)m_54 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = ((int *)*(int *)((int)mesh + 92))[v5];
        v11 = ((int *)m_5c)[v5];
        if (!a1) {
            v26 = *(int *)(v21 + 8);
            v28 = *(int *)(v11 + 8);
            Func_0043b5d0(v26, v28, 0);
        } else {
            v83 = *(int *)(v21 + 52);
            v39 = v83;
            v91 = *(int *)(v11 + 52);
            v45 = v91;
            while (v39 != 0 && v45 != 0) {
                v92 = v39;
                v39 = *(int *)v39;
                v59 = *(int *)(v92 + 8);
                v93 = v45;
                v45 = *(int *)v45;
                v70 = *(int *)(v93 + 8);
                ((Unk *)v70)->Func_00494c10();
                SetAt<Bits8<5, 1>, 72>(v70, 1);
                v94 = *(float *)(v59 + 8);
                ((Unk *)v70)->Func_00494c10();
                *(float *)(v70 + 8) = v94;
                *(float *)(v70 + 16) = v94;
            }
        }
    }
    return true;
}

void Func_0043b5d0(int a0, int a1, unsigned char a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!a2) {
        *(S12 *)(a1 + 156) = *(S12 *)(a0 + 156);
        v26 = a0 + 128;
        v21 = a1 + 128;
        *(float *)v21 = *(float *)v26;
        *(float *)(v21 + 4) = *(float *)(v26 + 4);
        *(float *)(v21 + 8) = *(float *)(v26 + 8);
        *(float *)(v21 + 12) = *(float *)(v26 + 12);
        *(S12 *)(a1 + 144) = *(S12 *)(a0 + 144);
    }
    if (((Bits8<2, 1> *)&*(unsigned char *)(a0 + 175))->v) {
        v28 = a0 + 176;
    } else {
        v28 = 0;
    }
    v5 = v28;
    if (((Bits8<2, 1> *)&*(unsigned char *)(a1 + 175))->v) {
        v39 = a1 + 176;
    } else {
        v39 = 0;
    }
    v11 = v39;
    while (v5 != 0 && v11 != 0) {
        Func_0043b5d0(v5, v11, 0);
        v5 = ((EJoint *)v5)->GetSibling();
        v11 = ((EJoint *)v11)->GetSibling();
    }
}

int Class_0043b710::Func_0043b710(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0043b780()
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

void Class_00407c90::Func_0043b7e0(int a0, unsigned char a1)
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

int Class_0043b980::Func_0043b980(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0043b9f0()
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

void Class_00407c90::Func_0043ba50(int a0, unsigned char a1)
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

int Class_0043bbf0::Func_0043bbf0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0043bc60()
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

void Class_00407c90::Func_0043bcc0(int a0, unsigned char a1)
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

void Class_0043be60::Func_0043be60()
{
    S12 v5;

    m_0 = NormalizeAngle(m_0);
    m_4 = NormalizeAngle(m_4);
    m_8 = NormalizeAngle(m_8);
}

int Class_0043bec0::Func_0043bec0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = g_783380_f * m_0;
    v11 = g_783380_f * m_4;
    v5 = g_783380_f * m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

// SphereLineCollision(ESphere const&, EVec3 const&, EVec3 const&, float&)
unsigned char SphereLineCollision(int a0, int a1, float a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = KD(*(float *)a0) - *(float *)a1;
    v26 = v5 * v5;
    L_43c010:;
    return (unsigned char)(((((bool)(v26 <= RetF(a2 * a2) ? 1 : 0)) && (v11 = KD(*(float *)K(a0 + 4) - *(float *)(a1 + 4)), (unsigned char)(RetF(v11 * v11) <= RetF(a2 * a2) ? 1 : 0))) && (v21 = KD(*(float *)(a0 + 8)) - *(float *)(a1 + 8), (bool)(K(v21 * v21) <= RetF(a2 * a2) ? 1 : 0))) ? 1 : 0);
}

void Class_0043c020::Func_0043c020(float a0, float a1, float a2)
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

    v117 = m_0 * a0;
    v113 = m_4 * a0;
    v94 = m_8 * a0;
    v93 = m_c * a0;
    v92 = m_10 * a1;
    v91 = m_14 * a1;
    v83 = m_18 * a1;
    v70 = m_1c * a1;
    v59 = m_20 * a2;
    v45 = m_24 * a2;
    v39 = m_28 * a2;
    v28 = m_2c * a2;
    v26 = m_30;
    v21 = m_34;
    v11 = m_38;
    v5 = m_3c;
    m_0 = v117;
    m_4 = v113;
    m_8 = v94;
    m_c = v93;
    m_10 = v92;
    m_14 = v91;
    m_18 = v83;
    m_1c = v70;
    m_20 = v59;
    m_24 = v45;
    m_28 = v39;
    m_2c = v28;
    m_30 = v26;
    m_34 = v21;
    m_38 = v11;
    m_3c = v5;
}

bool Func_0043c180(int a0, int a1, int a2, int a3)
{
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    S20 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    *(S12 *)&v45 = *(S12 *)a1;
    ((Memb<24, S12> *)&v59)->Set(*(S12 *)a2);
    v26 = DFMath::Distance_00693710(*(const EVec3 *)a0, *(const ELine3 *)&v45, (float *)&v5);
    if (v26 > *(float *)(a0 + 12)) {
        return false;
    }
    if (v5 <= 0.0f) {
        return false;
    }
    v28 = ((Unk *)((Unk *)a2)->Func_00401e20((int)&v59, a1))->Func_004134e0();  // EVec3::Length
    if (v28 <= 0.0f) {
        return false;
    }
    v83 = *(float *)(a0 + 12);
    v94 = v26 * v26;
    v91 = KD(RetF(v83 * v83)) - v94;
    v21 = (v91 > K(0.0f) ? v91 : 0.0f);
    v92 = v21;
    __asm { fld v92
    fsqrt
    fstp v92 }
    v11 = v92;
    v93 = KD(v5 - KD(v11) / v28);
    *(float *)a3 = K(0.0f) > v93 ? 0.0f : v93;
    return *(float *)a3 <= 1.0f;
}
