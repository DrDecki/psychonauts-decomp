// First pass, MeshEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };
struct S13104 { int m[3276]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_78346c_v4;
extern char g_703efc_c;
extern char g_78347c_c;
extern char g_7834d0_c;
extern char g_7836d0_c;
extern char g_7914d0_c;
extern char g_7914e4_c;
extern char g_791528_c;
extern char g_7933e0_c;
extern char g_7952e0_c;
extern char g_795870_c;
extern float g_702104_f;
extern float g_703ebc_f;
extern float g_703ec0_f;
extern float g_703ec4_f;
extern float g_703ef0_f;
extern float g_704688_f;
extern float g_77eaa4_f;
extern float g_77eaa8_f;
extern float g_7835b0_f;
extern float g_7835b4_f;
extern float g_7835b8_f;
extern float g_7835bc_f;
extern float g_7835c0_f;
extern float g_7835c4_f;
extern int g_77e958;
extern int g_77e968;
extern int g_77e99c;
extern int g_77e9ec;
extern int g_782f24;
extern int g_782f4c;
extern int g_7835c8;
extern int g_783a30;
extern int g_78bc20;
extern int g_7933e0;
extern int g_795868;

struct D_00407c90 {
    ~D_00407c90();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0043c770 {
    ~D_0043c770();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00454190 {
    ~D_00454190();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V9_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call();
};
struct V22_ii {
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
    virtual int Call(int);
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
struct V30_iiiiii {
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
    virtual int Call(int, int, int, int, int);
};
struct V31_bi {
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
    virtual bool Call(int);
};
struct V32_iiii {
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
    virtual int Call(int, int, int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040ca80(int, int, int, int, int, int);
    int Func_0040cb10();
    int Func_0040cc40();
    int Func_0040da60(int, int);
    int Func_00411070(int);
    int Func_004130b0(int);
    float Func_00413310();
    float Func_004134e0();
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_004156d0(int);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00421e20();
    int Func_004223f0();
    float Func_00422a10();
    int Func_0042e5c0(int, int);
    int Func_0042e790(int);
    int Func_0042fae0(int);
    int Func_00433b50(int, int);
    int Func_00433e50(int, int);
    int Func_00438900(int);
    int Func_0043c520(int);
    int Func_0043c770();
    int Func_0043d520();
    bool Func_0043d5a0();
    int Func_0043d6e0();
    unsigned char Func_0043d770();
    void Func_0043db70(float);
    void Func_0043df90(float);
    void Func_0043e190(float);
    unsigned char Func_00441190(float);
    int Func_00443410(int);
    int Func_00443500(int);
    bool Func_00443600(int);
    int Func_004436f0();
    int Func_00444610();
    int Func_00444670();
    int Func_00444700();
    int Func_00444760();
    int Func_004449d0(int);
    int Func_00444b10(int);
    int Func_00444b70(int);
    int Func_00444c60(int);
    int Func_00444e00(int);
    int Func_00444fd0(float);
    int Func_004450a0();
    int Func_00445230(int);
    int Func_00445420(int);
    int Func_00445520(int);
    int Func_004455b0(int);
    int Func_00445950(int);
    int Func_00445a00(int);
    int Func_00445a80();
    int Func_00445a90(float, float, float, float);
    void Func_00445ad0(int, int, int);
    int Func_00445b80(int);
    int Func_00445be0(int, int, int);
    int Func_00445c80(int, int);
    void Func_00445de0(int);
    void Func_00445e40(int);
    int Func_00445ef0(int);
    bool Func_00445f30();
    void Func_00445f40(int);
    int Func_00445ff0();
    void Func_004460c0();
    void Func_00446180(unsigned char);
    int Func_00446270();
    int Func_004462a0(int);
    void Func_004462c0(int);
    void Func_00446330();
    void Func_00446390(float);
    int Func_00446460(int);
    int Func_004464f0(int);
    int Func_004465a0(int, int, int, int, int, int, int);
    int Func_00446a10(int, int);
    int Func_00446b30(int, int);
    int Func_00446c10(int);
    int Func_004472c0(int, int);
    int Func_0044d800(int);
    int Func_004540c0(const char *, int, int, int);
    int Func_004543f0(int);
    int Func_004544c0(int, int, int);
    bool Func_00454800(int);
    int Func_00454830(int);
    int Func_0046a200(int, int);
    int Func_00494c10();
    int Func_004fa580(int);
    bool Func_00517cf0();
    int Func_0067fa50(int, int);
    int Func_0069ba90(int);
    int Func_0069bde0(int);
    int Func_0069f320(int, int);
    int Func_0069f380(int);
    int Func_0069f3b0(int);
    int Func_0069f400(int);
    int Func_0069f650(int);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
bool Func_00401990(int, int);
float Func_0042e260(float, float);
bool Func_0043c180(int, int, int, int);
void Func_004418f0(int);
int Func_00444090(int, S12, float, int);
int Func_00444090(int, int, int, int, float, unsigned char);
int Func_004441f0(int, int, int, float, float, float);
int Func_00454000();
int Func_005cfee0(int, const char *, int, int, const char *, int);

class Class_00421e20 : public Unk {
public:
    void Func_0043db70(float a0);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x9c];
    int m_a8;
    char padac[0x58];
    int m_104;
    int m_108;
};

class Class_0043d520 : public Unk {
public:
    int Func_0043d520();
    bool Func_0043d5a0();
    int Part_0043d520_1(int a100);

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
    unsigned char m_34;
};

class Class_0043d6e0 : public Unk {
public:
    int Func_0043d6e0();
    unsigned char Func_0043d770();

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
    float m_40;
    float m_44;
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    int m_6c;
    int m_70;
    char pad74[0x4c];
    unsigned char m_c0;
};

class Class_0043df90 : public Unk {
public:
    void Func_0043df90(float a0);

    S12 m_0;
    float m_c;
    char pad10[0xc];
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    unsigned char m_34;
};

class Class_0043e190 : public Unk {
public:
    void Func_0043e190(float a0);

    char pad0[0xc];
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
    char pad2c[0x10];
    float m_3c;
    float m_40;
    float m_44;
    char pad48[0x78];
    unsigned char m_c0;
};

class Class_00440ac0 : public Unk {
public:
    void Func_00445de0(int a0);
    void Func_00445e40(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_00441190 : public Unk {
public:
    unsigned char Func_00441190(float a0);

    char pad0[0xbc];
    int m_bc;
};

class Class_00443410 : public Unk {
public:
    int Func_00443410(int a0);

    char pad0[0x6c];
    int m_6c;
    char pad70[0x38];
    int m_a8;
};

class Class_00443500 : public Unk {
public:
    int Func_00443500(int a0);

    char pad0[0x6c];
    int m_6c;
    char pad70[0x38];
    int m_a8;
};

class Class_004449d0 : public Unk {
public:
    int Func_004449d0(int a0);

    char pad0[0x104];
    int m_104;
};

class Class_00444b10 : public Unk {
public:
    int Func_00444b10(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444b70 : public Unk {
public:
    int Func_00444b70(int a0);
};

class Class_00444c60 : public Unk {
public:
    int Func_00444c60(int a0);

    char pad0[0xdc];
    float m_dc;
    float m_e0;
    float m_e4;
    float m_e8;
    char padec[0x1c];
    int m_108;
};

class Class_00444e00 : public Unk {
public:
    int Func_00444e00(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_004450a0 : public Unk {
public:
    int Func_004450a0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00445230 : public Unk {
public:
    int Func_00445230(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445420 : public Unk {
public:
    int Func_00445420(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445520 : public Unk {
public:
    int Func_00445520(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_004455b0 : public Unk {
public:
    int Func_004455b0(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445950 : public Unk {
public:
    int Func_00445950(int a0);

    int m_0;
    int m_4;
};

class Class_00445a00 : public Unk {
public:
    int Func_00445a00(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00445a80 : public Unk {
public:
    int Func_00445a80();
};

class Class_00445a90 : public Unk {
public:
    int Func_00445a90(float a0, float a1, float a2, float a3);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00445ad0 : public Unk {
public:
    void Func_00445ad0(int a0, int a1, int a2);

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
};

class Class_00445b80 : public Unk {
public:
    int Func_00445b80(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00445be0 : public Unk {
public:
    int Func_00445be0(int a0, int a1, int a2);

    S12 m_0;
};

class Class_00445c80 : public Unk {
public:
    int Func_00445c80(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00445f40 : public Unk {
public:
    void Func_00445f40(int a0);

    char pad0[0xf];
    unsigned char m_f;
};

class Class_00445ff0 : public Unk {
public:
    int Func_00445ff0();

    int m_0;
    char pad4[0xcce0];
    int m_cce4;
    int m_cce8;
};

class Class_004460c0 : public Unk {
public:
    void Func_004460c0();

    int m_0;
    char pad4[0xcce0];
    int m_cce4;
    int m_cce8;
};

class Class_00446180 : public Unk {
public:
    void Func_00446180(unsigned char a0);

    int m_0;
};

class Class_00446270 : public Unk {
public:
    int Func_00446270();

    int m_0;
};

class Class_004462a0 : public Unk {
public:
    int Func_004462a0(int a0);

    int m_0;
};

class Class_004462c0 : public Unk {
public:
    void Func_004462c0(int a0);
};

class Class_00446330 : public Unk {
public:
    void Func_00446330();
};

class Class_00446390 : public Unk {
public:
    void Func_00446390(float a0);

    int m_0;
};

class Class_00446460 : public Unk {
public:
    int Func_00446460(int a0);

    int m_0;
};

class Class_004464f0 : public Unk {
public:
    int Func_004464f0(int a0);

    int m_0;
};

class Class_004465a0 : public Unk {
public:
    int Func_004465a0(int a0, int a1, int a2, int a3, int a4, int a5, int a6);
};

class Class_00446a10 : public Unk {
public:
    int Func_00446a10(int a0, int a1);

    int m_0;
};

class Class_00446b30 : public Unk {
public:
    int Func_00446b30(int a0, int a1);

    int m_0;
};

class Class_00446c10 : public Unk {
public:
    int Func_00446c10(int a0);

    int m_0;
};

class DFMath : public Unk {
public:
    static bool TestIntersection_00696300(const EBox3 &, const EBox3 &);
};

class EActionPos : public Unk {
public:
    int Construct(EActionListItem *);
};

class EActionTable : public Unk {
public:
    int Destruct();
    int GetBeginStateEntry(int);
    int GetEndStateEntry(int);
    int GetEntry(int, int);
    int GetState(int);
    unsigned short GetStateIndex(const char *);
    int GetStateName(int);
};

class EAnimManager : public Unk {
public:
    int Preload(const char *, float, unsigned int);
};

class ECamera : public Unk {
public:
    int CalculateScreenRect(int, int);
};

class EControlHandler : public Unk {
public:
    static bool DontRunControls(bool);
    static bool PauseControls(bool, int);
};

class EDomain : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
    bool LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EEntity : public Unk {
public:
    int CleanupReferences();
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
    int SetEntityFlag(int, bool);
    int SetEntityFlag(int, int);
    int onDomainChange(EDomain *);
    int onDomainSleep();
};

class EJoint : public Unk {
public:
    int UpdatePose(const EQuat &);
};

class ELightTrailManager : public Unk {
public:
    int DrawTrail(ELightTrail *);
};

class EMesh : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
    int FindJoint(const char *);
    int FindSkeleton(const char *);
    int GetInclusiveTrans();
    int GetInvInclusiveTrans();
    int InvalidateCachedLights();
    bool IsSkelAnimDone();
    int ReadSkelAnim(int, float, int, int);
    unsigned char RunAffectors(float);
    int onDomainChange(EDomain *, EDomain *);
    int onDomainSleep(int);
    int removeAllSkelAnimsWithPriority(int, float);
    int updateBlendAnim(float);
};

class EMeshAnimInfo : public Unk {
public:
    int Construct(int);
    bool CopyJointTable(const EMesh *, const EModelAnimInfo *);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_0043c520(int a0);
    void InitEntity(EDomain *domain);
    int Destruct();
    int CleanupReferences();
    void onDomainSleep();
    void onDomainChange(EDomain *domain);
    void SetMesh(EMesh *mesh, bool a1);
    bool SetHeadJoint(const char *str);
    int LoadAnim(const char *str, float a1, bool a2, const ELoadAnimArgs &loadAnimArgs);
    int PreloadAnim(const char *str, float a1, bool a2);
    void removeAllSkelAnimsWithPriority(int a0, float a1);
    void SetLastSkelAnimTransMode(ETranslateMode a0);
    void DisableAllDeltaTransAnims();
    int IsPlayingAnim_0043d0c0(const char *str);
    bool IsPlayingAnim_0043d210(ESkelAnim *skelAnim);
    void ProcessFrame(float a0);
    void RunAffectors();
    void InvalidateCachedLights();
    int GetActionNumber(const char *str);
    int GetActionName(int a0);
    void ResetAction();
    bool SetNewActionEx_00440b30(int a0, const char *str, bool a2, const char *str2);
    bool SetNewActionEx_00440bb0(const char *str, const char *str2, bool a2, const char *str3);
    bool SetNewAction(const char *str, unsigned char a1);
    bool SetNewAction_internal(int a0, bool a1, const char *str);
    void ResetIdleAnimationTimer();
    bool IsLastSkelAnimDone();
    float GetLastSkelAnimLenSecs();
    unsigned char ExecuteCustomAction(EActionPos &actionPos, int a1, const EActionListItem *actionListItem);
    bool RunActions(int a0, bool a1);
    bool InAction(int a0);
    static bool InActions(int a0, int a1, int a2);
    bool InActionType(const char *str);
    unsigned char CheckForCollision(ECollide &collide);
    bool CheckForCollision_Sphere(ECollide &collide);
    int TransformApplyVelocity(const EVec3 &vec3);
    int SetLookTarget(EEntity *entity, bool a1, bool a2);
    bool QuickCullLookTarget(EEntity *entity, int a1, unsigned int a2);
    int GetCandidateLookTargets(ETempArray<LookTarget> &a0, int a1, unsigned int a2, const EVec3 *vec3, const EVec3 *vec3_2);
    int FindNextInterestingTarget(int a0, const EVec3 *vec3, unsigned int a2);
    bool Func_00443600(int a0);
    void UpdateHead();
    unsigned char GetGroundPlane(int a0);
    void InstanceRenderOptionsSemiCommon();
    void InstanceRenderOptionsRare();
    void SetColor(const EVec3 &vec3, float a1);
    void SetAlpha(float a0, float a1);
    float GetAlpha();
    void SetAmbientLightColor(const EVec3 &vec3);
    void SetCombinedIrradiance(const EVec3 &vec3);
    void SetGlare(float a0, float a1);
    float GetGlare();
    void SetAuraColor(const EVec4 &vec4);
    void FadeInAura(float a0);
    void FadeOutAura(float a0);
    void SetSolidColor(const EVec4 &vec4);
    void SetSolidColorIntensity(float a0, float a1);
    float GetSolidColorIntensity();
    void SetIdealInvisibility(float a0);
    float GetIdealInvisibility();
    float GetCurInvisibility();
    float GetCurInvisibilityForRendering();
    void SetIdealCameraAlpha(float a0);
    float GetCurCameraAlpha();
    void SetCameraAlphaRadius(float a0);
    float GetCameraAlphaRadius();
    void SetDetailCullingAlpha(float a0);
    float GetDetailCullingAlpha();
    float GetCompoundAlpha();
    float GetShadowAlpha();
    void SetTexCoordTransVel(const EVec2 &vec2);
    void SetShadowCamera(ECamera *camera);
    int GetShadowCamera();
    void SetShadowTexture(unsigned int a0);
    int GetShadowTexture();
    void SetStaticLightBlock(ELightBlock *lightBlock);
    int GetStaticLightBlock();
    void SetDynamicLightBlock(ELightBlock *lightBlock);
    int GetDynamicLightBlock();
    void SetTexGenMatrix(const EMat4 &mat4);
    void SetDistortionScale(float a0);
    float GetDistortionScale();
    void SetDistortionColor(const EVec3 &vec3);
    void SetLightRigScale(const EVec3 &vec3);
    int GetLookTargetOffset(int a0);
    void ApplyAnimTranslation(const EVec3 &vec3, ESkelAnim *skelAnim);
    bool TestCameraInterior(ECamera *camera);
    bool GetAlternateAnim(const char *str, EString &a1, float &a2);
    bool Action_PlayRandomIdle(EActionPos &actionPos);
    void GetMeshTrans(EMat4 &mat4);
    int Func_00445ef0(int a0);
    bool CanHoldLookTarget(EEntity *entity);
    bool Func_00445f30();
    unsigned char ExecuteAction(int, int);
    int FindNextInterestingTarget(EEntity *, const EVec3 *, unsigned int);
    bool QuickCullLookTarget(EEntity *, float &, unsigned int);
    bool RunActions(int, int);
    int SetMesh(int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
    bool SetNewAction_internal(int, int, int);
    void Part_0043cfb0_1(int &a100, int a101, int &a102);
    void Part_0043d0c0_1(int &a100, int a101);
    void Part_0043d210_1(int &a100, int a101);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    char pad14[0x14];
    int m_28;
    char pad2c[0x8];
    int m_34;
    char pad38[0x4];
    int m_3c;
    char pad40[0x24];
    int m_64;
    char pad68[0x4];
    int m_6c;
    char pad70[0x10];
    int m_80;
    unsigned char m_84;
    unsigned char m_85;
    unsigned char m_86;
    char pad87[0x11];
    float m_98;
    float m_9c;
    float m_a0;
    float m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    float m_c0;
    char padc4[0x10];
    int m_d4;
    float m_d8;
    char paddc[0x1c];
    float m_f8;
    int m_fc;
    int m_100;
    int m_104;
    int m_108;
    unsigned char m_10c;
};

class EMeshFrag : public Unk {
public:
    float GetGlareIntensity();
    unsigned char IsAlphaBlended();
    int Preprocess(float);
    int Render();
    int RenderDistortion(int, int, int);
    int RenderVolumeFog(VOLUMEFOGMODE);
    int getDebugModeColor();
    int getDebugTextureColor();
};

class EMeshFragManager : public Unk {
public:
    int CreateDummyBlendVBs();
};

class EMeshManager : public Unk {
public:
    int GetEmptyMesh(EMeshEntity *);
    static bool Initialize();
    int UnloadMesh(EMesh *);
};

class ENavMesh : public Unk {
public:
    int CleanupReferences();
    bool DeregisterObject(EEntity *, int, int);
    bool RegisterObject(EEntity *, int, int);
};

class EParticleManager : public Unk {
public:
    int DrawEmitter_004aee00(int);
};

class EPhysics : public Unk {
public:
    int ApplyAnimTranslation(const EVec3 &, ESkelAnim *);
    int ProcessFrame(float);
    int SetCollision(const ESphere *, int);
    unsigned char SetRelTrans(int, int, int);
    bool onMeshChange();
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, const EVec4 &);
    int Destruct();
};

class ERenderer : public Unk {
public:
    int DeleteVertexBuffer(unsigned int);
};

class EScene : public Unk {
public:
    int GetNavMesh();
};

class ESkelAnim : public Unk {
public:
    int ConvertTransMode(int, int);
    static int FilenameToAnimName(const char *);
    int GetName();
    bool IsInterruptible(float);
    int SetStackPosition(int);
};

class ESkeleton : public Unk {
public:
    int Transform();
};

class ESplineController : public Unk {
public:
    int SplineCollided(EEntity *);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

// EMeshEntity::EMeshEntity(EDomain*, char const*)
int EMeshEntity::Construct(EDomain *domain, const char *str)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_703efc_c;
    m_6c = 0;
    v11 = (int)this + 112;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    m_80 = 0;
    v21 = (int)this + 136;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_98 = 0.0f;
    m_9c = 1.0f;
    m_a0 = 1.0f;
    m_a4 = 0.0f;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = -1;
    m_b4 = -1;
    v26 = (int)this + 196;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_d4 = -1;
    m_d8 = 1.0f;
    *(S16 *)((int)this + 220) = g_78346c_v4;
    v28 = (int)this + 236;
    *(float *)v28 = 1.0f;
    *(float *)(v28 + 4) = 1.0f;
    *(float *)(v28 + 8) = 1.0f;
    m_f8 = 1.0f;
    m_fc = 0;
    m_100 = 0;
    m_104 = (int)&g_78347c_c;
    m_108 = (int)&g_7834d0_c;
    ((Bits8<0, 1> *)&m_10c)->v = 0;
    ((Bits8<1, 1> *)&m_10c)->v = 0;
    ((Bits8<2, 1> *)&m_10c)->v = 0;
    ((Bits8<3, 1> *)&m_10c)->v = 0;
    v5 = (int)_aligned_malloc(12, 16);
    m_bc = v5 != 0 ? ((EActionPos *)v5)->Construct(0) : 0;
    return (int)this;
}

int EMeshEntity::Func_0043c520(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMeshEntity::InitEntity(EDomain*)
void EMeshEntity::InitEntity(EDomain *domain)
{
    int v5;

    SetMesh(1, 0);
    ((EEntity *)this)->InitEntity(domain);
    m_84 = 15;
    m_85 = 30;
    m_86 = 10;
    m_98 = 75.0f;
    v5 = (int)this + 136;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
}

struct Del1_0043c5d0
{
    ~Del1_0043c5d0()
    {
    }
    void operator delete(void *p) { _aligned_free(p); }
};

// EMeshEntity::~EMeshEntity()
int EMeshEntity::Destruct()
{
    m_0 = (int)&g_703efc_c;
    if (m_108 != (int)&g_7834d0_c) {
        delete (D_0043c770 *)m_108;
    }
    if (m_104 != (int)&g_78347c_c) {
        delete (Del1_0043c5d0 *)m_104;
    }
    delete (FR *)(m_bc);
    delete (FR *)(m_fc);
    m_fc = 0;
    delete (FR *)(m_100);
    m_100 = 0;
    SetMesh(0, 0);
    m_a8 = -0x21524111;
    delete (D_00407c90 *)m_ac;
    m_ac = -0x21524111;
    Space<8>();
    return ((EEntity *)this)->Destruct();
}

// EMeshEntity::CleanupReferences()
int EMeshEntity::CleanupReferences()
{
    if (m_80 != 0 && Bool((int)((*(int *)(m_80 + 100) & 3) != 0))) {
        ((EEntity *)this)->SetEntityFlag(128, 0);
        ((EEntity *)this)->SetEntityFlag(0x100, 0);
        m_80 = 0;
    }
    if (m_a8 != 0 && *(int *)(m_a8 + 52) != 0) {
        ((ENavMesh *)*(int *)(m_a8 + 52))->CleanupReferences();
    }
    return ((EEntity *)this)->CleanupReferences();
}

// EMeshEntity::onDomainSleep()
void EMeshEntity::onDomainSleep()
{
    int v11;
    int v5;

    ((EEntity *)this)->onDomainSleep();
    v5 = m_c;
    if (v5 != 0) {
        Func_005cfee0(v5, "DomainSleep", v5, 1, "i", (unsigned int)m_64 >> 5 & 1);
    }
    v11 = m_a8;
    ((EMesh *)v11)->onDomainSleep((unsigned int)m_64 >> 5 & 1);
}

// EMeshEntity::onDomainChange(EDomain*)
void EMeshEntity::onDomainChange(EDomain *domain)
{
    int v11;
    int v5;

    ((EEntity *)this)->onDomainChange(domain);
    v5 = m_c;
    if (v5 != 0) {
        Func_005cfee0(v5, "DomainSleep", v5, 0, "i", (unsigned int)m_64 >> 5 & 1);
    }
    v11 = m_a8;
    ((EMesh *)v11)->onDomainChange(domain, (EDomain *)(m_34));
}

// EMeshEntity::SetMesh(EMesh*, bool)
void EMeshEntity::SetMesh(EMesh *mesh, bool a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_a8 == 0) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        v5 = g_783a30;
        m_a8 = ((EMeshManager *)v5)->GetEmptyMesh((EMeshEntity *)this);
        return;
    }
    if (m_a8 != 0) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        UNUSED(K(1));
        UNUSED(K(1));
        ((EMeshManager *)g_783a30)->UnloadMesh((EMesh *)(m_a8));
        m_a8 = 0;
    }
    if (mesh != 0) {
        if ((int)mesh == 1) {
            if (g_783a30 == 0) {
                EMeshManager::Initialize();
            }
            v11 = g_783a30;
            m_a8 = ((EMeshManager *)v11)->GetEmptyMesh((EMeshEntity *)this);
        } else {
            m_a8 = (int)mesh;
            *(int *)(m_a8 + 20) = (int)this;
        }
        if (a1) {
            v21 = m_a8;
            *(int *)(v21 + 8) = -1;
        }
        v26 = m_10;
        ((EPhysics *)v26)->onMeshChange();
        v28 = m_34;
        ((EMesh *)m_a8)->onDomainChange(0, (EDomain *)v28);
    }
}

// EMeshEntity::SetHeadJoint(char const*)
bool EMeshEntity::SetHeadJoint(const char *str)
{
    int v94;
    int v93;
    S16 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S16 v39;
    S16 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v45 = m_a8;
    m_6c = ((EMesh *)v45)->FindJoint(str);
    if (m_6c == 0) {
        return false;
    }
    v59 = *(int *)(g_78bc20 + 0x818c);
    if ((int)this == v59) {
        v26 = 0.46382865f;
        v21 = 0.48466963f;
        v11 = 0.53479046f;
        v5 = 0.5137674f;
        v70 = (int)this + 112;
        *(float *)v70 = v26;
        *(float *)(v70 + 4) = v21;
        *(float *)(v70 + 8) = v11;
        *(float *)(v70 + 12) = v5;
    } else {
        v83 = m_6c;
        v91 = Elem<4, 96>(*(int *)(v83 + 168), *(unsigned char *)(v83 + 172));
        ((Unk *)&v28)->Func_0069f380(v91);
        v94 = ((Unk *)&v28)->Func_00445b80((int)&v39);
        v93 = (int)this + 112;
        *(float *)v93 = *(float *)v94;
        *(float *)(v93 + 4) = *(float *)(v94 + 4);
        *(float *)(v93 + 8) = *(float *)(v94 + 8);
        *(float *)(v93 + 12) = *(float *)(v94 + 12);
    }
    return true;
}

// EMeshEntity::LoadAnim(char const*, float, bool, ELoadAnimArgs const&)
int EMeshEntity::LoadAnim(const char *str, float a1, bool a2, const ELoadAnimArgs &loadAnimArgs)
{
    int v11;
    int v5;

    v5 = 0;
    if (*(int *)((int)&loadAnimArgs + 16) != 0) {
        *(unsigned char *)*(int *)((int)&loadAnimArgs + 16) = 0;
    }
    if (*(int *)((int)&loadAnimArgs + 8) >= 0) {
        v11 = ESkelAnim::FilenameToAnimName(str);
        v5 = IsPlayingAnim_0043d0c0((const char *)v11);
        if (v5 != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(v5 + 72))->v == a2 && *(int *)(v5 + 68) == *(int *)((int)&loadAnimArgs + 4)) {
            ((ESkelAnim *)v5)->SetStackPosition(*(unsigned short *)((int)&loadAnimArgs + 8));
            if (*(int *)((int)&loadAnimArgs + 16) != 0) {
                *(unsigned char *)*(int *)((int)&loadAnimArgs + 16) = 1;
            }
            ((Unk *)v5)->Func_00494c10();
            SetAt<Bits8<4, 1>, 72>(v5, 0);
            ((Unk *)v5)->Func_00494c10();
            SetAt<Bits8<5, 1>, 72>(v5, 0);
            ((Bits8<2, 1> *)&*(unsigned char *)(v5 + 72))->v = 0;
        } else {
            v5 = ((EMesh *)m_a8)->ReadSkelAnim((int)str, a1, a2, (int)&loadAnimArgs);
        }
    } else {
        v5 = ((EMesh *)m_a8)->ReadSkelAnim((int)str, a1, a2, (int)&loadAnimArgs);
    }
    if (v5 != 0) {
        ((Bits8<2, 1> *)&m_10c)->v = 0;
        ((Bits8<2, 1> *)&*(unsigned char *)(v5 + 72))->v = *(unsigned char *)((int)&loadAnimArgs + 13);
    }
    return v5;
}

// EMeshEntity::PreloadAnim(char const*, float, bool)
int EMeshEntity::PreloadAnim(const char *str, float a1, bool a2)
{
    return ((EAnimManager *)g_782f24)->Preload(str, a1, !a2);
}

// EMeshEntity::removeAllSkelAnimsWithPriority(int, float)
void EMeshEntity::removeAllSkelAnimsWithPriority(int a0, float a1)
{
    if (m_a8 != 0) {
        ((EMesh *)m_a8)->removeAllSkelAnimsWithPriority(a0, a1);
    }
}

// EMeshEntity::SetLastSkelAnimTransMode(ETranslateMode)
void EMeshEntity::SetLastSkelAnimTransMode(ETranslateMode a0)
{
    int v21;
    int v11;
    int v5;

    if (m_a8 != 0 && ((unsigned int)*(int *)(m_a8 + 84) >> 5 & 0x7ffffff)) {
        v5 = *(int *)((K(K(0) << 2)) + *(int *)(m_a8 + 92));
        if (v5 != 0) {
            v11 = Bool((int)(*(int *)(v5 + 36) == 0)) ? 0 : (v21 = *(int *)(v5 + 56), *(int *)(v21 + 8));
            if (v11 != 0) {
                ((ESkelAnim *)v11)->ConvertTransMode((int)a0, 0);
            }
        }
    }
}

inline void EMeshEntity::Part_0043cfb0_1(int &a100, int a101, int &a102)
{
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        a102 = *(int *)(a100 + 8);
        if (a102 == 0) {
            continue;
        }
        if (((Bits8<2, 2> *)&*(unsigned char *)(a102 + 15))->v) {
            ((Bits8<2, 2> *)&*(unsigned char *)(a102 + 15))->v = 3;
        }
    }
}

// EMeshEntity::DisableAllDeltaTransAnims()
void EMeshEntity::DisableAllDeltaTransAnims()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_a8 == 0) {
        return;
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)*(int *)(m_a8 + 84) >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)*(int *)(m_a8 + 92))[v5];
        v26 = v11 + 36;
        v21 = !K(0) ? (int)Enum(*(int *)(v26 + 16)) : (int)Enum(*(int *)(v26 + 20));
        Part_0043cfb0_1(v21, v26, v28);
    }
}

inline void EMeshEntity::Part_0043d0c0_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)(*(int *)v21 + 4);
}

// EMeshEntity::IsPlayingAnim(char const*)
int EMeshEntity::IsPlayingAnim_0043d0c0(const char *str)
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

    v5 = strlen((const char *)str);
    v11 = 0;
    for (; v59 = m_a8, (unsigned int)v11 < ((unsigned int)*(int *)(v59 + 84) >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v70 = m_a8;
        v21 = ((int *)*(int *)(v70 + 92))[v11];
        if (v21 == 0) {
            continue;
        }
        v28 = v21 + 36;
        v26 = !K(1) ? (int)Enum(*(int *)(v28 + 16)) : (int)Enum(*(int *)(v28 + 20));
        for (; Bool((int)(v26 != 0)); Part_0043d0c0_1(v26, v28)) {
            v39 = *(int *)(v26 + 8);
            if (v39 == 0) {
                continue;
            }
            v45 = ((ESkelAnim *)v39)->GetName();
            if (!_strnicmp((const char *)v45, (const char *)str, v5)) {
                return v39;
            }
        }
    }
    return 0;
}

inline void EMeshEntity::Part_0043d210_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)(*(int *)v21 + 4);
}

// EMeshEntity::IsPlayingAnim(ESkelAnim*)
bool EMeshEntity::IsPlayingAnim_0043d210(ESkelAnim *skelAnim)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v28 = m_a8, (unsigned int)v5 < ((unsigned int)*(int *)(v28 + 84) >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v39 = m_a8;
        v11 = ((int *)*(int *)(v39 + 92))[v5];
        v26 = v11 + 36;
        v21 = !K(1) ? (int)Enum(*(int *)(v26 + 16)) : (int)Enum(*(int *)(v26 + 20));
        for (; Bool((int)(v21 != 0)); Part_0043d210_1(v21, v26)) {
            if (Slot(*(int *)(v21 + 8)) == (int)skelAnim) {
                return true;
            }
        }
    }
    return false;
}

// EMeshEntity::ProcessFrame(float)
void EMeshEntity::ProcessFrame(float a0)
{
    int v93;
    int v92;
    int v91;
    int v83;
    S24 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    unsigned char v5;

    v11 = a0 * 0.001f;
    v5 = m_28 == 0;
    Func_004223f0();
    ((EEntity *)this)->ProcessFrame(a0);
    Func_004223f0();
    m_104 = ((Unk *)m_104)->Func_0043d520();
    m_108 = ((Unk *)m_108)->Func_0043d6e0();
    if (a0 != 0.0f) {
        ((EPhysics *)(v83 = m_10, v83))->ProcessFrame(v11 < g_702104_f ? v11 : 0.1f);
        Func_004223f0();
        if (m_3c != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(m_3c + 4))->v && (unsigned char)((unsigned int)*(int *)(m_10 + 164) >> 2 & 1)) {
            ((ESplineController *)m_3c)->SplineCollided((EEntity *)this);
        }
        if ((m_4 & 0x100000)) {
            v91 = m_10;
            v39 = *(int *)(v91 + 140) & 255;
            v21 = (unsigned int)*(int *)(v91 + 140) >> 8 & 0xffff;
            v92 = m_10;
            v28 = *(int *)(v92 + 144) & 255;
            v26 = (unsigned int)*(int *)(v92 + 144) >> 8 & 0xffff;
            if (v39 != v28) {
                v93 = *(int *)(g_78bc20 + 0x1cc);
                v45 = *(int *)v93;
                v59 = ((EScene *)v45)->GetNavMesh();
                if (v59 != 0) {
                    if (v28 != 255) {
                        ((ENavMesh *)v59)->DeregisterObject((EEntity *)this, v28, v21);
                    }
                    if (v39 != 255) {
                        ((ENavMesh *)v59)->RegisterObject((EEntity *)this, v39, v21);
                    }
                }
            }
        }
        if (m_a8 != 0) {
            ((EMesh *)m_a8)->updateBlendAnim(v11);
        }
    }
    if (m_6c != 0) {
        Func_004436f0();  // EMeshEntity::UpdateHead()
    }
}

inline int Class_0043d520::Part_0043d520_1(int a100)
{
    if ((K(1) & 1)) {
        _aligned_free((void *)a100);
    }
    return a100;
}

int Class_0043d520::Func_0043d520()
{
    int v11;
    int v5;

    if ((int)this != (int)&g_78347c_c && ((Bits8<0, 1> *)&m_34)->v && Func_0043d5a0()) {
        v11 = (int)this;
        v5 = v11;
        v5 != 0 ? Part_0043d520_1(v5) : 0;
        return (int)&g_78347c_c;
    }
    return (int)this;
}

bool Class_0043d520::Func_0043d5a0()
{
    return K(1) && m_0 == 1.0f && m_4 == 1.0f && m_8 == 1.0f && m_c == 0.0f && m_10 == 1.0f && m_14 == 1.0f && m_18 == 1.0f && m_1c == 1.0f && m_20 == 0.0f && m_24 == 1.0f && m_28 == 0.0f && m_2c == 0.0f && m_30 == 0.0f;
}

int Class_0043d6e0::Func_0043d6e0()
{
    if ((int)this != (int)&g_7834d0_c && ((Bits8<0, 1> *)&m_c0)->v && Func_0043d770()) {
        delete (D_0043c770 *)(int)this;
        return (int)&g_7834d0_c;
    }
    Space<8>();
    return (int)this;
}

unsigned char Class_0043d6e0::Func_0043d770()
{
    return (((K(1) && m_0 == 0.0f && m_4 == 0.0f && m_8 == 0.0f && m_c == 0.0f && m_10 == 0.0f && m_14 == 1.0f && m_18 == 1.0f && m_1c == 0.0f && m_20 == 0.0f && m_24 == 0.0f && m_28 == 0.0f && m_2c == 0.8f && m_30 == 0.2f && m_34 == 0.2f && m_38 == 1.0f && m_3c == 0.0f && m_40 == 0.0f && m_44 == 0.0f && m_48 == 0.0f && m_4c == 0.0f && m_50 == 1e+01f && m_54 == 1.0f && m_58 == 1.0f) && m_5c == 1.0f && m_60 == 1.0f && m_64 == 1.0f && m_68 == 1.0f && m_6c == 0 && m_70 == 0) && Bool((int)(memcmp((void *)&g_7933e0_c, (void *)((int)this + 128), 64) == 0))) ? 1 : 0;
}

// EMeshEntity::RunAffectors()
void EMeshEntity::RunAffectors()
{
    float v28;
    float v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    v21 = m_b0;
    v11 = RunActions(m_bc, 0);
    if (Bool((int)((m_4 & 0x1000) != 0))) {
        v26 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
        v5 = ((EMesh *)m_a8)->RunAffectors(v26);
    } else {
        v28 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
        v5 = ((EMesh *)m_a8)->RunAffectors(v28);
    }
    if (!v5 && ((Bits8<2, 1> *)&m_10c)->v && ((EMesh *)m_a8)->IsSkelAnimDone()) {
        ((EEntity *)this)->SetEntityFlag(1, 0);
        ((Bits8<2, 1> *)&m_10c)->v = 0;
    }
    if (v11) {
        RunActions(m_bc, 1);
    }
}

void Class_00421e20::Func_0043db70(float a0)
{
    S48 v194;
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
    S60 v34;
    int v24;
    int v19;
    int v8;
    S12 v157;
    S12 v153;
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
    S24 v39;
    S24 v28;
    S12 v26;
    int v21;
    int v11;
    float v5;

    if (!Bool((int)((m_4 & 1) != 0))) {
        return;
    }
    v8 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v8;
    v5 = 1.0f;
    if (*(unsigned char *)(g_78bc20 + 182) && !Bool((int)(*(int *)((v19 = ((GameApp *)g_78bc20)->GetCurrentCamera(), v19) + 0x908) == 2))) {
        if (Bool((int)((m_4 & 0x4000) != 0))) {
            v24 = ((GameApp *)g_78bc20)->GetCurrentCamera();
            *(S12 *)&v26 = *(S12 *)(v24 + 8);
            ((V29_ii *)this)->Call((int)&v39);
            *(S24 *)&v28 = *(S24 *)(g_78bc20 + 0x81bc);
            if (Func_00401850((int)&v26, ((Unk *)&v39)->Func_0042e5c0((int)&v153, (int)&v26)) < Func_00401850((int)&v26, ((Unk *)&v28)->Func_00445c80((int)&v157, (int)&v26))) {
                ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->CalculateScreenRect((int)&v94, (int)&v39);
                ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->CalculateScreenRect((int)&v83, (int)&v28);
                if ((unsigned char)(v94 < v59 && v83 < v92 && v93 < v45 && v70 < v91 ? 1 : 0)) {
                    if (K(1)) {
                        m_8 = m_8 | 16;
                    } else {
                        m_8 = ~K(16) & m_8;
                    }
                }
            }
        }
        if (Bool((int)((m_8 & 16) != 0))) {
            v38 = ((GameApp *)g_78bc20)->GetCurrentCamera();
            v43 = *(int *)(v38 + 0x47c);
            if (v43 == (int)this && (v85 = *(int *)(v80 = ((GameApp *)g_78bc20)->GetCurrentCamera(), v80), v85) == 2) {
                v96 = ((GameApp *)g_78bc20)->GetCurrentCamera();
                v5 = *(float *)(v96 + 0x440);
            } else {
                v113 = 0;
                for (; v102 = m_a8, (unsigned int)v113 < ((unsigned int)*(int *)(v102 + 60) >> 5 & 0x7ffffff); v113 = v113 + 1) {
                    v106 = m_a8;
                    v117 = ((int *)*(int *)(v106 + 68))[v113];
                    if ((*(int *)(v117 + 112) & 0x400)) {
                        v5 = 0.2f;
                        break;
                    }
                }
            }
        }
        v21 = Func_00421e20();
        if (Bool((int)((*(int *)(v21 + 4) & 0x8000) != 0)) && (v144 = *(int *)(v140 = ((GameApp *)g_78bc20)->GetCurrentCamera(), v140), v144) != 1 && (v190 = *(int *)(v148 = ((GameApp *)g_78bc20)->GetCurrentCamera(), v148), v190) != 0 && ((EMeshEntity *)this)->TestCameraInterior((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()))) {
            v5 = 0.2f;
        }
    }
    Func_00444fd0(v5);  // EMeshEntity::SetIdealCameraAlpha(float)
    ((Unk *)m_104)->Func_0043df90(a0);
    ((Unk *)m_108)->Func_0043e190(a0);
}

void Class_0043df90::Func_0043df90(float a0)
{
    float v45;
    float v39;
    float v28;
    S36 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if ((int)this == (int)&g_78347c_c) {
        return;
    }
    if (m_c != 0.0f) {
        if (a0 >= m_c) {
            *(S12 *)((int)this + 16) = m_0;
            m_c = 0.0f;
            ((Bits8<0, 1> *)&m_34)->v = 1;
        } else {
            v28 = KD(a0) / m_c;
            ((Unk *)((Unk *)((int)this + 16))->Func_00401e80((int)&v11, (float)(1.0f - v28)))->Func_00401dc0((int)&v5, Func_00401e80((int)&v21, v28));
            *(S12 *)((int)this + 16) = *(S12 *)&v5;
            m_c = m_c - a0;
        }
    }
    if (m_20 != 0.0f) {
        if (a0 >= m_20) {
            m_24 = m_1c;
            m_20 = 0.0f;
            ((Bits8<0, 1> *)&m_34)->v = 1;
        } else {
            v39 = KD(a0) / m_20;
            m_24 = m_1c * v39 + (double)m_24 * (1.0f - v39);
            m_20 = m_20 - a0;
        }
    }
    if (m_2c != 0.0f) {
        if (a0 >= m_2c) {
            m_30 = m_28;
            m_2c = 0.0f;
            ((Bits8<0, 1> *)&m_34)->v = 1;
            return;
        }
        v45 = KD(a0) / m_2c;
        m_30 = m_28 * v45 + (double)m_30 * (1.0f - v45);
        m_2c = m_2c - a0;
    }
}

void Class_0043e190::Func_0043e190(float a0)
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

    if ((int)this == (int)&g_7834d0_c) {
        return;
    }
    if (m_24 != 0.0f) {
        if (a0 >= m_24) {
            m_28 = m_20;
            m_24 = 0.0f;
            ((Bits8<0, 1> *)&m_c0)->v = 1;
        } else {
            v21 = KD(a0) / m_24;
            m_28 = m_20 * v21 + (double)m_28 * (1.0f - v21);
            m_24 = m_24 - a0;
        }
    }
    if (m_40 != 0.0f) {
        if (a0 >= m_40) {
            m_44 = m_3c;
            m_40 = 0.0f;
            ((Bits8<0, 1> *)&m_c0)->v = 1;
        } else {
            v26 = KD(a0) / m_40;
            m_44 = m_3c * v26 + (double)m_44 * (1.0f - v26);
            m_40 = m_40 - a0;
        }
    }
    if (m_10 != m_c) {
        v5 = a0 / 6e+02f;
        if (m_10 < m_c) {
            v39 = m_c;
            v28 = v5 + m_10;
            m_10 = v39 < v28 ? v39 : v28;
        } else {
            v59 = m_c;
            v45 = KD(m_10) - v5;
            m_10 = v59 > v45 ? v59 : v45;
        }
        ((Bits8<0, 1> *)&m_c0)->v = 1;
    }
    if (m_18 != m_14) {
        v11 = a0 / 6e+02f;
        if (m_18 < m_14) {
            v83 = m_14;
            v70 = v11 + m_18;
            m_18 = v83 < v70 ? v83 : v70;
        } else {
            v92 = m_14;
            v91 = KD(m_18) - v11;
            m_18 = v92 > v91 ? v92 : v91;
        }
        ((Bits8<0, 1> *)&m_c0)->v = 1;
    }
}

// EMeshEntity::InvalidateCachedLights()
void EMeshEntity::InvalidateCachedLights()
{
    if (m_fc != 0 && !*(unsigned char *)(g_78bc20 + 146)) {
        *(int *)(m_fc + 96) = -1;
    }
    if (m_100 != 0) {
        *(int *)(m_100 + 96) = -1;
    }
}

// EMeshEntity::GetActionNumber(char const*) const
int EMeshEntity::GetActionNumber(const char *str)
{
    if (m_ac == 0 || str == 0) {
        return m_b0;
    } else {
        return ((EActionTable *)m_ac)->GetStateIndex(str);
    }
}

// EMeshEntity::GetActionName(int) const
int EMeshEntity::GetActionName(int a0)
{
    if (a0 == -1) {
        a0 = m_b0;
    }
    return m_ac != 0 ? ((EActionTable *)m_ac)->GetStateName((unsigned short)a0) : 0;
}

// EMeshEntity::ResetAction()
void EMeshEntity::ResetAction()
{
    m_b0 = -1;
}

// EMeshEntity::SetNewActionEx(int, char const*, bool, char const*)
bool EMeshEntity::SetNewActionEx_00440b30(int a0, const char *str, bool a2, const char *str2)
{
    if (a0 == m_b0) {
        return true;
    }
    if (str != 0 && a0 != m_b0) {
        GetActionName(-1);
        GetActionName(a0);
        str2 != 0 ? (int)str2 : (int)"";
    }
    return SetNewAction_internal(a0, a2, (int)str2);
}

// EMeshEntity::SetNewActionEx(char const*, char const*, bool, char const*)
bool EMeshEntity::SetNewActionEx_00440bb0(const char *str, const char *str2, bool a2, const char *str3)
{
    int v5;

    if (m_ac == 0) {
        return false;
    }
    v5 = ((EActionTable *)m_ac)->GetStateIndex(str);
    return SetNewActionEx_00440b30(v5, (int)str2, a2, (int)str3);
}

// EMeshEntity::SetNewAction(char const*, bool)
bool EMeshEntity::SetNewAction(const char *str, unsigned char a1)
{
    unsigned short v5;

    if (m_ac == 0) {
        return false;
    }
    v5 = ((EActionTable *)m_ac)->GetStateIndex(str);
    if (m_b0 == v5) {
        return true;
    }
    if (v5 == 0xffff) {
        return false;
    }
    return SetNewAction_internal(v5, a1, 0);
}

// EMeshEntity::SetNewAction_internal(int, bool, char const*)
bool EMeshEntity::SetNewAction_internal(int a0, bool a1, const char *str)
{
    unsigned char v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (m_ac == 0) {
        return false;
    }
    v92 = *(unsigned char *)((K(11) << 3) + 0x7957b8);
    if (v92) {
        v26 = m_b0 != g_77e9ec && m_b0 != g_77e99c && m_b0 != g_77e958 ? 0 : 1;
        v21 = a0 != g_77e9ec && a0 != g_77e968 && a0 != g_77e99c && a0 != g_77e958 ? 0 : 1;
        if (K(1)) {
            GetActionName(-1);
            GetActionName(a0);
        }
    }
    if (m_b0 == -1) {
        v28 = ((EActionTable *)m_ac)->GetStateIndex("Init");
        if (v28 == 0xffff) {
            v28 = 0;
        }
        m_b0 = v28;
    }
    if (m_b0 == a0) {
        return true;
    }
    if (a0 == -1) {
        return false;
    }
    v11 = ((EActionTable *)m_ac)->GetState((*(unsigned short *)&m_b0));
    if (*(unsigned char *)(v11 + 4)) {
        return false;
    }
    v5 = ((EActionTable *)m_ac)->GetEntry((*(unsigned short *)&m_b0), (unsigned short)a0);
    if (v5 == 0) {
        v39 = ((EActionTable *)m_ac)->GetStateName((*(unsigned short *)&m_b0));
        v45 = ((EActionTable *)m_ac)->GetStateName((unsigned short)a0);
        return false;
    }
    *(S12 *)m_bc = *(S12 *)((EActionPos *)&v70)->Construct((EActionListItem *)v5);
    v59 = m_b0;
    RunActions(((EActionPos *)&v83)->Construct((EActionListItem *)(((EActionTable *)m_ac)->GetEndStateEntry((*(unsigned short *)&m_b0)))), 1);
    if (m_b0 != v59) {
        return true;
    }
    m_b4 = m_b0;
    m_b0 = a0;
    m_b8 = (int)str;
    RunActions(((EActionPos *)&v91)->Construct((EActionListItem *)(((EActionTable *)m_ac)->GetBeginStateEntry((*(unsigned short *)&m_b0)))), 1);
    ((V9_i *)this)->Call();
    if (a1 && m_b0 == a0) {
        RunActions(m_bc, 0);
    }
    return true;
}

// EMeshEntity::ResetIdleAnimationTimer()
void EMeshEntity::ResetIdleAnimationTimer()
{
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    m_c0 = (float)v5 + g_703ec0_f;
}

// EMeshEntity::IsLastSkelAnimDone()
bool EMeshEntity::IsLastSkelAnimDone()
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)K((K(0) << 2) + *(int *)(m_a8 + 92));
    if (Bool((int)(*(int *)(v5 + 36) == 0))) {
        return true;
    }
    v21 = *(int *)(v5 + 56);
    v11 = *(int *)(v21 + 8);
    if ((float)*(int *)(v11 + 64) == *(float *)(v11 + 8)) {
        return true;
    }
    return false;
}

// EMeshEntity::GetLastSkelAnimLenSecs()
float EMeshEntity::GetLastSkelAnimLenSecs()
{
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(*(int *)(m_a8 + 92) + (K(0) << 2));
    if (Bool((int)(*(int *)(v5 + 36) == 0))) {
        return 0.0f;
    }
    v21 = *(int *)(v5 + 56);
    v11 = *(int *)(v21 + 8);
    v26 = *(float *)(m_a8 + 0x1d8);
    return (float)*(int *)(v11 + 64) / 3e+01f / v26;
}

// EMeshEntity::ExecuteCustomAction(EActionPos&, bool, EActionListItem const*)
unsigned char EMeshEntity::ExecuteCustomAction(EActionPos &actionPos, int a1, const EActionListItem *actionListItem)
{
    double v11;
    double v5;

    switch (*(int *)((int)actionListItem + 4)) {
    case 1:
        return ((V26_ii *)this)->Call((int)&actionPos);
    case 2:
        EControlHandler::PauseControls(*(int *)((int)actionListItem + 8) != 0, 0);
        return 1;
    case 3:
        EControlHandler::DontRunControls(*(int *)((int)actionListItem + 8) != 0);
        return 1;
    case 4:
        if (*(float *)((int)&actionPos + 4) == 0.0f) {
            v5 = *(double *)(g_78bc20 + 0x150);
            *(float *)((int)&actionPos + 4) = v5;
            return 0;
        } else {
            v11 = *(double *)(g_78bc20 + 0x150);
            if (*(float *)((int)&actionPos + 4) + *(float *)((int)actionListItem + 16) < v11 || *(unsigned char *)((int)&actionPos + 8)) {
                *(unsigned char *)((int)&actionPos + 8) = 0;
                return 1;
            } else {
                return 0;
            }
        }
    }
    return 0;
}

unsigned char Class_00441190::Func_00441190(float a0)
{
    int v5;

    v5 = *(int *)m_bc;
    if (v5 == 0) {
        return 1;
    }
    switch (*(int *)v5) {
    case 1:
        if (((Bits8<0, 1> *)&*(unsigned char *)(v5 + 16))->v && *(int *)(m_bc + 4) != 0 && ((EMeshEntity *)this)->IsPlayingAnim_0043d210((ESkelAnim *)(*(int *)(m_bc + 4))) && ((ESkelAnim *)*(int *)(m_bc + 4))->IsInterruptible(a0)) {
            *(unsigned char *)(m_bc + 8) = 1;
        }
    }
    return *(unsigned char *)(m_bc + 8);
}

void Func_004418f0(int a0)
{
    int v70;
    S16 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S16 v11;
    int v5;

    if (!(g_7835c8 & 1)) {
        g_7835c8 = g_7835c8 | 1;
        g_7835bc_f = 0.0f;
        g_7835c0_f = 1.5e+02f;
        g_7835c4_f = 38.0f;
    }
    if (!(g_7835c8 & 2)) {
        g_7835c8 = g_7835c8 | 2;
        g_7835b0_f = 0.0f;
        g_7835b4_f = 182.6f;
        g_7835b8_f = 4e+01f;
    }
    v5 = ((ESkelAnim *)a0)->GetName();
    if (!_stricmp((const char *)v5, "ledge_drop_to_hang.jan") || !_stricmp((const char *)v5, "ledge_hang_to_pose.jan")) {
        ((Unk *)a0)->Func_00494c10();
        *(S12 *)(a0 + 20) = *(S12 *)&g_7835bc_f;
        ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 15))->v = 1;
        v39 = 0.0f;
        v28 = 1.0f;
        v26 = 0.0f;
        v21 = 1.8e+02f;
        ((Unk *)&v11)->Func_0069f650((int)&v39);
        ((Unk *)a0)->Func_00445f40((int)&v11);
        return;
    }
    if (!_strnicmp((const char *)v5, "ledgeshimmy", 11) || !_stricmp((const char *)v5, "ledgejangle.jan") || !_stricmp((const char *)v5, "ledgejangleonehanded.jan") || !_stricmp((const char *)v5, "ledgehangpose.jan")) {
        ((Unk *)a0)->Func_00494c10();
        *(S12 *)(a0 + 20) = *(S12 *)&g_7835bc_f;
        ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 15))->v = 1;
        return;
    }
    if (!_stricmp((const char *)v5, "ledgedrop.jan")) {
        v70 = ((Unk *)&g_7835bc_f)->Func_00401e20((int)&v45, (int)&g_7835b0_f);
        ((Unk *)a0)->Func_00494c10();
        *(S12 *)(a0 + 20) = *(S12 *)v70;
        ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 15))->v = 1;
    }
}

// EMeshEntity::RunActions(EActionPos&, bool)
bool EMeshEntity::RunActions(int a0, bool a1)
{
    int v5;

    while (*(int *)a0 != 0) {
        if (*(int *)*(int *)a0 == 8) {
            *(int *)a0 = 0;
            *(int *)(a0 + 4) = 0;
            return false;
        }
        if (!ExecuteAction(a0, a1)) {
            if (*(int *)a0 == 0) {
                return false;
            }
            v5 = *(int *)a0;
            if (*(int *)v5 == 1 && ((Bits8<0, 1> *)&*(unsigned char *)(v5 + 16))->v && ((Bits8<1, 1> *)&*(unsigned char *)(v5 + 16))->v && *(int *)(a0 + 4) != 0) {
                return true;
            } else {
                return false;
            }
        } else {
            if (*(int *)a0 == 0) {
                return false;
            }
            *(int *)a0 = *(int *)a0 + 24;
            *(int *)(a0 + 4) = 0;
            if (*(int *)*(int *)a0 == 8) {
                *(int *)a0 = 0;
            }
        }
    }
    return false;
}

// EMeshEntity::InAction(int) const
bool EMeshEntity::InAction(int a0)
{
    return (int)(a0 == m_b0);
}

// EMeshEntity::InActions(int, ...) const
bool EMeshEntity::InActions(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    while (a1 != 0) {
        if (a1 < 0 || a1 > 150) {
            return false;
        }
        if (*(int *)(a0 + 176) == a1) {
            return true;
        }
        v5 = v5 + 4;
        a1 = *(int *)(v5 - 4);
    }
    return false;
}

// EMeshEntity::InActionType(char const*) const
bool EMeshEntity::InActionType(const char *str)
{
    int v5;

    v5 = GetActionName(-1);
    if (v5 == 0) {
        return false;
    }
    return (int)((int)strstr((const char *)v5, (const char *)str) != 0);
}

// EMeshEntity::CheckForCollision(ECollide&)
unsigned char EMeshEntity::CheckForCollision(ECollide &collide)
{
    int v240;
    int v156;
    S60 v152;
    int v118;
    int v114;
    float v110;
    float v67;
    float v58;
    float v56;
    int v54;
    unsigned char v48;
    unsigned char v46;
    unsigned char v88;
    unsigned char v52;

    v52 = 0;
    L_top:;
        switch (*(int *)((int)&collide + 64)) {
        case 1:
            v114 = m_10;
            switch (*(int *)(v114 + 0x110)) {
            case 1:
            case 2:
            case 3:
                v52 = CheckForCollision_Sphere(collide);
                break;
            case 4:
                v52 = ((EMesh *)m_a8)->CheckForCollision(collide);
                break;
            default:
                goto L_441e08;
            }
            break;
        case 4:
            if (*(int *)&collide == 0 || !((V4_b *)*(int *)&collide)->Call()) {
                goto L_441e08;
            }
            v54 = *(int *)&collide;
            v118 = *(int *)(v54 + 168);
            ((Unk *)&v110)->Func_0042e790(*(int *)(*(int *)(v118 + 24) + 128) + 32);
            if (((Unk *)&v110)->Func_004134e0() < v56) {  // EVec3::Length
                v56 = ((Unk *)&v110)->Func_004134e0() + v56;  // EVec3::Length
                v110 = 0.0f;
                v67 = 0.0f;
                v58 = 0.0f;
            }
            v240 = *(int *)(v54 + 16);
            ((EPhysics *)v240)->SetCollision((const ESphere *)&v110, 1);
            *(int *)((int)&collide + 64) = 1;
            *(float *)((int)&collide + 68) = v56;
            goto L_top;
        case 0:
            return 0;
            default:
            goto L_441e08;
        }
    if (v52) {
        *(int *)((int)&collide + 168) = (int)this;
    }
    return v52;
    L_441e08:;
    *(int *)&collide != 0 ? (int)Enum(*(int *)(*(int *)&collide + 32)) : (int)"<trace>";
    return 0;
}

// EMeshEntity::CheckForCollision_Sphere(ECollide&)
bool EMeshEntity::CheckForCollision_Sphere(ECollide &collide)
{
    int v31;
    S40 v25;
    S60 v12;
    float v7;
    float v236;
    S12 v232;
    float v227;
    int v223;
    int v198;
    int v194;
    int v190;
    float v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    S12 v80;
    S12 v43;
    float v38;
    float v34;
    float v24;
    float v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    float v94;
    float v93;
    int v92;
    S12 v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    unsigned char v5;

    v85 = m_10;
    v96 = *(int *)(v85 + 0x170);
    g_782f4c = g_782f4c + v96;
    v102 = m_10;
    v5 = *(int *)(v102 + 0x110) == 3;
    if ((*(int *)((int)&collide + 56) & 0x200)) {
        v59 = 0;
        for (; v106 = m_10, v140 = *(int *)(v106 + 0x170), v59 < v140; v59 = v59 + 1) {
            v144 = m_10;
            ((Unk *)v144)->Func_0046a200((int)&v91, v59);
            v148 = v83 + *(float *)((int)&collide + 68);
            v70 = v148 * v148;
            if (Func_00401850((int)&collide + 8, (int)&v91) < v70) {
                *(int *)((int)&collide + 124) = 1;
                *(int *)((int)&collide + 128) = 0;
                *(int *)((int)&collide + 132) = v59;
                *(int *)((int)&collide + 168) = (int)this;
                return true;
            }
        }
        return false;
    }
    v45 = 2.0f;
    v11 = -1;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    v190 = m_10;
    v21 = v190 + 16;
    v92 = 0;
    for (; v194 = m_10, v198 = *(int *)(v194 + 0x170), v92 < v198; v92 = v92 + 1) {
        v223 = m_10;
        ((Unk *)v223)->Func_0046a200((int)&v113, v92);
        v93 = 0.0f;
        v7 = *(float *)((int)&collide + 68);
        v236 = v7 + v94;
        *(S12 *)&v232 = *(S12 *)&v113;
        v227 = v236;
        if (Func_0043c180((int)&v232, (int)&collide + 8, (int)&collide + 20, (int)&v93) && v93 < v45) {
            v45 = v93;
            v11 = v92;
            *(S12 *)&v39 = *(S12 *)&v113;
        }
    }
    if (v11 < 0) {
        return false;
    }
    *(int *)((int)&collide + 168) = (int)this;
    *(int *)((int)&collide + 124) = 1;
    *(int *)((int)&collide + 132) = v11;
    *(float *)((int)&collide + 44) = ((Unk *)((Unk *)((int)&collide + 20))->Func_00401e20((int)&v117, (int)&collide + 8))->Func_004134e0() * v45;  // EVec3::Length
    *(S12 *)((int)&collide + 20) = *(S12 *)((Unk *)((int)&collide + 8))->Func_00401dc0((int)&v157, ((Unk *)((int)&collide + 32))->Func_00401e80((int)&v153, *(float *)((int)&collide + 44)));
    *(S12 *)((int)&collide + 144) = *(S12 *)((Unk *)((int)&collide + 20))->Func_00401e20((int)&v8, (int)&v39);
    ((Unk *)((int)&collide + 144))->Func_00413310();  // EVec3::Normalize
    *(S12 *)((int)&collide + 156) = *(S12 *)((int)&collide + 144);
    v31 = ((Unk *)((int)&collide + 8))->Func_00401dc0((int)&v80, ((Unk *)((int)&collide + 32))->Func_00401e80((int)&v43, (float)(*(float *)((int)&collide + 68) + *(float *)((int)&collide + 44))));
    v24 = 0.0f;
    v34 = 0.0f;
    v38 = 0.0f;
    *(S12 *)&v38 = *(S12 *)((int)&collide + 144);
    v19 = -((EVec3 *)&v38)->Dot(*(const EVec3 *)v31);
    *(S16 *)((int)&collide + 176) = *(S16 *)&v38;
    *(int *)((int)&collide + 172) = 0;
    return true;
}

// EMeshEntity::TransformApplyVelocity(EVec3 const&)
int EMeshEntity::TransformApplyVelocity(const EVec3 &vec3)
{
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    v11 = m_10 + 16;
    ((Unk *)v11)->Func_004137f0((int)&v5, (int)&vec3);
    v26 = m_10;
    return ((Unk *)(v26 + 104))->Func_004130b0((int)&v5);
}

// EMeshEntity::SetLookTarget(EEntity*, bool, bool)
int EMeshEntity::SetLookTarget(EEntity *entity, bool a1, bool a2)
{
    if (!Bool((int)((m_4 & 64) != 0)) || entity == 0) {
        m_80 = 0;
        ((EEntity *)this)->SetEntityFlag(128, 0);
        return ((EEntity *)this)->SetEntityFlag(0x100, 0);
    }
    m_80 = (int)entity;
    ((EEntity *)this)->SetEntityFlag(128, a1);
    return ((EEntity *)this)->SetEntityFlag(0x100, a1 && !a2 ? true : false);
}

// EMeshEntity::QuickCullLookTarget(EEntity*, float&, unsigned int)
bool EMeshEntity::QuickCullLookTarget(EEntity *entity, int a1, unsigned int a2)
{
    float v92;
    S12 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    S12 v5;

    if ((int)entity == (int)this) {
        return true;
    }
    v39 = *(int *)((int)entity + 16);
    if ((*(int *)(v39 + 184) != 0 ? *(int *)(*(int *)(v39 + 184) + 64) : 0) == (v45 = m_10, v45)) {
        return true;
    }
    if (!Bool((int)((*(int *)((int)entity + 4) & 1) != 0))) {
        return true;
    }
    if ((unsigned char)((unsigned int)*(int *)((int)entity + 100) >> 5 & 1)) {
        return true;
    }
    v59 = *(int *)((int)entity + 88);
    v21 = (float)v59;
    if (v21 <= 0.0f) {
        return true;
    }
    v70 = *(int *)((int)entity + 16);
    *(S12 *)&v5 = *(S12 *)(v70 + 64);
    v83 = m_10;
    *(S12 *)&v26 = *(S12 *)(v83 + 64);
    v11 = ((Unk *)((Unk *)&v26)->Func_00401e20((int)&v28, (int)&v5))->Func_00413530();
    v92 = *(float *)((int)entity + 96);
    if (v11 > KD((float)(v92 * v92))) {
        return true;
    }
    if (!((V31_bi *)this)->Call((int)entity)) {
        return true;
    }
    if (a2 != 0 && !Bool((int)((*(int *)((int)entity + 4) & a2) != 0))) {
        return true;
    }
    *(float *)a1 = v21;
    return false;
}

// EMeshEntity::GetCandidateLookTargets(ETempArray<LookTarget>&, float&, unsigned int, EVec3 const*, EVec3 const*)
int EMeshEntity::GetCandidateLookTargets(ETempArray<LookTarget> &a0, int a1, unsigned int a2, const EVec3 *vec3, const EVec3 *vec3_2)
{
    S24 v12;
    float v7;
    float v236;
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
    int v96;
    int v85;
    S24 v80;
    int v43;
    S12 v38;
    float v34;
    float v24;
    float v19;
    S12 v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    S12 v59;
    S36 v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    v43 = m_10;
    *(S12 *)&v59 = *(S12 *)(v43 + 64);
    v157 = 1e+03f;
    v153 = 1e+03f;
    v117 = 1e+03f;
    v34 = 1e+03f;
    v24 = 1e+03f;
    v19 = 1e+03f;
    v102 = ((Unk *)&v59)->Func_00401dc0((int)&v8, (int)&v157);
    v96 = ((Unk *)&v59)->Func_00401e20((int)&v38, (int)&v34);
    v83 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    v85 = (int)&v70;
    *(float *)(v85 + 8) = 0.0f;
    *(float *)(v85 + 4) = 0.0f;
    *(float *)v85 = 0.0f;
    *(S12 *)&v92 = *(S12 *)v96;
    ((Memb<8, S12> *)&v91)->Set(*(S12 *)v102);
    v106 = TlsGetValue(g_795868);
    if (v106 != (int)&g_795870_c) {
        v140 = 0;
    }
    if (v106 != 0) {
        v144 = v106;
        goto L_4426a9;
    }
    v144 = (int)&g_795870_c;
    L_4426a9:;
    v148 = m_34;
    ((Unk *)&v45)->Func_0040ca80(*(int *)v148, (int)&v92, 1, v144, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    v190 = TlsGetValue(g_795868);
    if (v190 != (int)&g_795870_c) {
        v194 = 0;
    }
    if (v190 != 0) {
        v198 = v190;
        goto L_442725;
    }
    v198 = (int)&g_795870_c;
    L_442725:;
    v11 = 0;
    ((Unk *)&v5)->Func_00408d40(v198);
    v21 = ((Unk *)(*(int *)&v5))->Func_00408ca0(0, 4);
    for (; Bool((int)(v39 != -1)); ((Unk *)&v45)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        v93 = *(int *)(*(int *)((*(int *)&v45) + 16) + v26 * 12 + 4);
        if (QuickCullLookTarget((EEntity *)v93, *(float *)&v113, a2)) {
            continue;
        }
        v232 = v11;
        v227 = ((Unk *)(*(int *)&v5))->Func_00408ca0(K(1) * 12, 1);
        v11 = v11 + 1;
        v94 = v232 * 12 + v21;
        *(int *)v94 = v93;
        *(float *)(v94 + 4) = v113;
        v7 = *(float *)(v94 + 4);
        v236 = *(float *)a1;
        *(float *)a1 = v7 > v236 ? v7 : v236;
    }
    ((Unk *)&v21)->Func_00445950((int)&a0);
    ((Unk *)&v5)->Func_00408db0();
    return ((Unk *)&v45)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
}

// EMeshEntity::FindNextInterestingTarget(EEntity*, EVec3 const*, unsigned int)
int EMeshEntity::FindNextInterestingTarget(int a0, const EVec3 *vec3, unsigned int a2)
{
    int v167;
    int v163;
    S12 v127;
    S12 v88;
    int v52;
    int v216;
    S12 v212;
    S16 v189;
    float v185;
    float v181;
    S12 v137;
    S16 v133;
    float v31;
    float v25;
    S12 v12;
    S16 v7;
    float v236;
    float v232;
    S12 v227;
    S16 v223;
    float v198;
    float v194;
    S12 v190;
    S12 v148;
    S12 v144;
    int v140;
    int v106;
    int v102;
    A64 v96;
    int v85;
    int v80;
    S192 v43;
    int v38;
    unsigned char v34;
    int v24;
    int v19;
    S16 v8;
    S12 v157;
    int v153;
    S12 v117;
    S12 v113;
    S12 v94;
    int v93;
    S12 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    S12 v21;
    S12 v11;
    int v5;
    int v208;
    int v204;
    int v200;
    S8 v179;
    S12 v175;
    S12 v171;
    int v168;
    int v164;
    float v160;
    S12 v126;
    int v122;
    float v82;
    S20 v78;
    int v71;
    int v68;
    int v51;
    int v30;
    float v29;

    v29 = 0.0f;
    if (a0 == 0) {
        a0 = (int)this;
    } else {
        v30 = *(int *)(a0 + 88);
        v29 = (float)v30;
    }
    v51 = TlsGetValue(g_795868);
    if (v51 != (int)&g_795870_c) {
        v68 = 0;
    }
    if (v51 != 0) {
        v71 = v51;
        goto L_4428fd;
    }
    v71 = (int)&g_795870_c;
    L_4428fd:;
    *(int *)((int)&v78 + 4) = 0;
    ((Unk *)((int)&v78 + 8))->Func_00408d40(v71);
    (*(int *)&v78) = ((Unk *)(*(int *)((int)&v78 + 8)))->Func_00408ca0(0, 4);
    v82 = -1.0f;
    v122 = *(int *)(a0 + 16);
    *(S12 *)&v126 = *(S12 *)(v122 + 64);
    ((V30_iiiiii *)this)->Call((int)&v78, (int)&v82, a2, (int)vec3, (int)&v126);
    if (v29 > v82) {
        v160 = v29;
    } else {
        v160 = v82;
    }
    v29 = v160 - g_77eaa8_f;
    v29 = 0.0f;
    v164 = m_10;
    v168 = *(int *)(a0 + 16);
    *(S12 *)&v171 = *(S12 *)(v168 + 64);
    *(S12 *)&v175 = *(S12 *)(v164 + 200);
    (*(int *)&v179) = (int)&v78;
    *(int *)((int)&v179 + 4) = 0;
    for (; v200 = *(int *)((*(int *)&v179) + 4), Bool((int)((unsigned int)*(int *)((int)&v179 + 4) < v200)); *(int *)((int)&v179 + 4) = *(int *)((int)&v179 + 4) + 1) {
        if (*(int *)(*(int *)((int)&v179 + 4) * 12 + *(int *)(*(int *)&v179)) == a0 || *(float *)(*(int *)(*(int *)&v179) + *(int *)((int)&v179 + 4) * 12 + 4) <= v29) {
            *(float *)(*(int *)(*(int *)&v179) + *(int *)((int)&v179 + 4) * 12 + 8) = 0.0f;
            continue;
        }
        v204 = *(int *)((int)&v179 + 4) * 12 + *(int *)(*(int *)&v179);
        v208 = *(int *)v204;
        v5 = *(int *)(v208 + 16);
        *(S12 *)&v11 = *(S12 *)(v5 + 64);
        ((Unk *)&v11)->Func_00401e20((int)&v21, (int)&v171);
        v26 = ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
        if (vec3 != 0) {
            v28 = ((EVec3 *)&v21)->Dot(*vec3);
        } else {
            v28 = ((EVec3 *)&v21)->Dot(*(const EVec3 *)&v175);
            if (*(float *)(*(int *)(*(int *)&v179) + *(int *)((int)&v179 + 4) * 12 + 4) >= g_77eaa4_f) {
                v28 = (v28 + 3.0f) / 4.0f;
            }
        }
        v39 = *(int *)((int)&v179 + 4) * 12 + *(int *)(*(int *)&v179);
        *(float *)(v39 + 8) = Func_00401640(1e+03f, v26) * v28;
        v45 = AtN<12>(*(int *)(*(int *)&v179) + 8, *(int *)((int)&v179 + 4));
        *(float *)v45 = *(float *)v45 * *(float *)(*(int *)(*(int *)&v179) + *(int *)((int)&v179 + 4) * 12 + 4);
    }
    v59 = m_34;
    if (m_6c != 0) {
        v70 = m_6c + 48;
        v83 = m_a8;
        v91 = ((EMesh *)v83)->GetInclusiveTrans();
        ((Unk *)v91)->Func_004136d0((int)&v92, v70);  // EMat4::TransformPoint
        v93 = (int)&v92;
    } else {
        *(S12 *)&v94 = *(S12 *)(v164 + 64);
        v93 = ((Unk *)&v94)->Func_00401dc0((int)&v117, ((Unk *)(v164 + 224))->Func_00401e80((int)&v113, 1.5e+02f));
    }
    v153 = v93;
    *(S12 *)&v157 = *(S12 *)v153;
    while (K(1)) {
        *(int *)((int)&v8 + 12) = 0;
        *(float *)((int)&v8 + 8) = 0.0f;
        (*(int *)&v8) = (int)&v78;
        *(int *)((int)&v8 + 4) = 0;
        for (; v19 = *(int *)((*(int *)&v8) + 4), Bool((int)((unsigned int)*(int *)((int)&v8 + 4) < v19)); *(int *)((int)&v8 + 4) = *(int *)((int)&v8 + 4) + 1) {
            if ((*(int *)((int)&v8 + 12) != 0 && *(float *)(*(int *)(*(int *)&v8) + *(int *)((int)&v8 + 4) * 12 + 8) > *(float *)(*(int *)((int)&v8 + 12) + 8)) || (*(int *)((int)&v8 + 12) == 0 && *(float *)(*(int *)(*(int *)&v8) + *(int *)((int)&v8 + 4) * 12 + 8) > *(float *)((int)&v8 + 8))) {
                *(int *)((int)&v8 + 12) = *(int *)((int)&v8 + 4) * 12 + *(int *)(*(int *)&v8);
            }
        }
        if (*(int *)((int)&v8 + 12) == 0) {
            v24 = 0;
            ((Unk *)((int)&v78 + 8))->Func_00408db0();
            return v24;
        }
        v34 = 0;
        if (*(unsigned char *)(g_78bc20 + 212)) {
            ((Unk *)&v43)->Func_004156d0(0);
            (*(int *)((int)&v43 + 56)) = (*(int *)((int)&v43 + 56)) | 136;
            *(int *)((int)&v43 + 4) = *(int *)*(int *)((int)&v8 + 12);
            if (((V4_b *)*(int *)*(int *)((int)&v8 + 12))->Call()) {
                v80 = *(int *)*(int *)((int)&v8 + 12);
                v85 = *(int *)(v80 + 168);
                memcpy((void *)&v96, (void *)((EMesh *)v85)->GetInclusiveTrans(), 64);
                v102 = v85 + 28;
                v106 = v102;
                v140 = v102 + 12;
                ((Unk *)((Unk *)(v102 + 12))->Func_00401dc0((int)&v148, v102))->Func_00401e80((int)&v144, 0.5f);
                ((Unk *)&v96)->Func_004136d0((int)&v190, (int)&v144);  // EMat4::TransformPoint
                if (((((((EDomain *)v59)->LineCheck(*(const EVec3 *)&v157, *(const EVec3 *)&v190, *(ECollide *)&v43, (EEntity *)this, 0.0f)) && (v194 = *(float *)v106, v198 = *(float *)(v106 + 4), *(float *)((int)&v223 + 12) = *(float *)(v106 + 8), (*(float *)&v223) = v194, *(float *)((int)&v223 + 4) = v198, *(float *)((int)&v223 + 8) = *(float *)((int)&v223 + 12), ((Unk *)&v96)->Func_004136d0((int)&v227, (int)&v223), ((EDomain *)v59)->LineCheck(*(const EVec3 *)&v157, *(const EVec3 *)&v227, *(ECollide *)&v43, (EEntity *)this, 0.0f))) && (v232 = *(float *)v106, v236 = *(float *)(v140 + 4), *(float *)((int)&v7 + 12) = *(float *)(v140 + 8), (*(float *)&v7) = v232, *(float *)((int)&v7 + 4) = v236, *(float *)((int)&v7 + 8) = *(float *)((int)&v7 + 12), ((Unk *)&v96)->Func_004136d0((int)&v12, (int)&v7), ((EDomain *)v59)->LineCheck(*(const EVec3 *)&v157, *(const EVec3 *)&v12, *(ECollide *)&v43, (EEntity *)this, 0.0f))) && (v25 = *(float *)v140, v31 = *(float *)(v106 + 4), *(float *)((int)&v133 + 12) = *(float *)(v140 + 8), (*(float *)&v133) = v25, *(float *)((int)&v133 + 4) = v31, *(float *)((int)&v133 + 8) = *(float *)((int)&v133 + 12), ((Unk *)&v96)->Func_004136d0((int)&v137, (int)&v133), ((EDomain *)v59)->LineCheck(*(const EVec3 *)&v157, *(const EVec3 *)&v137, *(ECollide *)&v43, (EEntity *)this, 0.0f))) && (v181 = *(float *)v140, v185 = *(float *)(v140 + 4), *(float *)((int)&v189 + 12) = *(float *)(v106 + 8), (*(float *)&v189) = v181, *(float *)((int)&v189 + 4) = v185, *(float *)((int)&v189 + 8) = *(float *)((int)&v189 + 12), ((Unk *)&v96)->Func_004136d0((int)&v212, (int)&v189), ((EDomain *)v59)->LineCheck(*(const EVec3 *)&v157, *(const EVec3 *)&v212, *(ECollide *)&v43, (EEntity *)this, 0.0f))) {  // EMat4::TransformPoint
                    v216 = 1;
                } else {
                    v216 = 0;
                }
                L_443328:;
                v34 = (unsigned char)v216;
            } else {
                v52 = *(int *)(*(int *)*(int *)((int)&v8 + 12) + 16);
                ((Unk *)(v52 + 16))->Func_004136d0((int)&v127, K(((V22_ii *)*(int *)*(int *)((int)&v8 + 12))->Call((int)&v88)));  // EMat4::TransformPoint
                v34 = ((EDomain *)v59)->LineCheck(*(const EVec3 *)&v157, *(const EVec3 *)&v127, *(ECollide *)&v43, 0, 0.0f);
            }
        }
        if (!v34) {
            v163 = *(int *)*(int *)((int)&v8 + 12);
            ((Unk *)((int)&v78 + 8))->Func_00408db0();
            return v163;
        }
        *(float *)(*(int *)((int)&v8 + 12) + 8) = *(float *)((int)&v8 + 8);
    }
    v167 = 0;
    ((Unk *)((int)&v78 + 8))->Func_00408db0();
    return v167;
}

int Class_00443410::Func_00443410(int a0)
{
    int v39;
    S16 v28;
    A64 v26;
    A64 v21;
    int v11;
    int v5;

    if (m_a8 == 0) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    if (m_6c == 0) {
        memcpy((void *)a0, (void *)((EMesh *)m_a8)->GetInclusiveTrans(), 64);
        return a0;
    }
    v5 = m_6c;
    v11 = ((EMesh *)m_a8)->GetInclusiveTrans();
    ((Unk *)v11)->Func_00433e50((int)&v21, v5);
    v39 = ((Unk *)((Unk *)((int)this + 112))->Func_00445b80((int)&v28))->Func_0069f3b0((int)&v26);
    ((Unk *)&v21)->Func_00433e50(a0, v39);
    return a0;
}

int Class_00443500::Func_00443500(int a0)
{
    A64 v5;
    S12 v11;
    int v21;
    int v26;
    S12 v28;

    v5 = *(A64 *)&g_7933e0;
    *(float *)((int)&v11 + 8) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    *(float *)&v11 = 0.0f;
    if (m_6c != 0) {
        v21 = ((EMesh *)m_a8)->GetInclusiveTrans();
        memcpy((void *)&v5, (void *)v21, 64);
        v26 = m_6c + 0x30;
        v11 = *(S12 *)((Unk *)&v5)->Func_004137f0((int)&v28, v26);
        ((Unk *)&v11)->Func_004130b0((int)&v5 + 0x30);
        *(S12 *)a0 = v11;
        return a0;
    }
    *(float *)&v11 = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    *(float *)((int)&v11 + 8) = 0.0f;
    *(S12 *)a0 = v11;
    return a0;
}

bool EMeshEntity::Func_00443600(int a0)
{
    S12 v39;
    int v28;
    int v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if (Bool((int)((m_4 & 64) != 0))) {
        if (!Bool((int)((m_4 & 128) != 0))) {
            ((V32_iiii *)this)->Call(FindNextInterestingTarget(0, 0, 0), 0, 0);
        }
        if (m_80 == 0) {
            return false;
        }
        v28 = m_80;
        v26 = *(int *)(v28 + 16);
        *(S12 *)&v5 = *(S12 *)(v26 + 64);
        *(S12 *)a0 = *(S12 *)((Unk *)&v5)->Func_00401dc0((int)&v21, ((V22_ii *)m_80)->Call((int)&v11));
        return true;
    } else {
        return false;
    }
}

// EMeshEntity::UpdateHead()
void EMeshEntity::UpdateHead()
{
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    S16 v216;
    S16 v212;
    int v189;
    S16 v185;
    S16 v181;
    S16 v137;
    int v133;
    S16 v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    int v227;
    S12 v223;
    float v198;
    float v194;
    S16 v190;
    int v148;
    float v144;
    int v140;
    float v106;
    int v102;
    A64 v96;
    int v85;
    S16 v80;
    A64 v43;
    A64 v38;
    int v34;
    A64 v24;
    int v19;
    A64 v8;
    int v157;
    int v153;
    S12 v117;
    S12 v113;
    S16 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S16 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    S12 v26;
    unsigned char v21;
    S16 v11;
    S12 v5;

    if (m_a8 == 0) {
        return;
    }
    (*(float *)&v5) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    *(float *)((int)&v5 + 8) = 0.0f;
    *(int *)((int)&v11 + 12) = m_6c;
    *(float *)((int)&v11 + 8) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    (*(float *)&v11) = 0.0f;
    v21 = Func_00443600((int)&v11);
    if (v21) {
        *(S12 *)&v26 = *(S12 *)(*(int *)((int)&v11 + 12) + 48);
        v28 = ((EMesh *)m_a8)->GetInvInclusiveTrans();
        ((Unk *)v28)->Func_004136d0((int)&v39, (int)&v11);  // EMat4::TransformPoint
        if ((*(float *)((int)&v39 + 8)) - (*(float *)((int)&v26 + 8)) > 0.0f) {
            if (((Bits8<0, 1> *)&m_10c)->v) {
                *(int *)((int)&v83 + 12) = ((Unk *)((Unk *)((Unk *)&v26)->Func_00401e20((int)&v70, (int)&v39))->Func_00433b50((int)&v59, 0))->Func_0069ba90((int)&v45);
                (*(float *)&v83) = *(float *)*(int *)((int)&v83 + 12);
                *(float *)((int)&v83 + 4) = *(float *)(*(int *)((int)&v83 + 12) + 4);
                *(float *)((int)&v83 + 8) = *(float *)(*(int *)((int)&v83 + 12) + 8);
                *(S12 *)&v5 = *(S12 *)&v83;
            } else {
                *(int *)((int)&v94 + 12) = ((Unk *)((Unk *)((Unk *)&v39)->Func_00401e20((int)&v93, (int)&v26))->Func_00433b50((int)&v92, 0))->Func_0069ba90((int)&v91);
                (*(float *)&v94) = *(float *)*(int *)((int)&v94 + 12);
                *(float *)((int)&v94 + 4) = *(float *)(*(int *)((int)&v94 + 12) + 4);
                *(float *)((int)&v94 + 8) = *(float *)(*(int *)((int)&v94 + 12) + 8);
                *(S12 *)&v5 = *(S12 *)&v94;
            }
        }
    }
    (*(float *)&v113) = 0.0f;
    *(float *)((int)&v113 + 4) = 0.0f;
    *(float *)((int)&v113 + 8) = 0.0f;
    if ((unsigned char)(*(float *)&v5 == *(float *)&v113 && *(float *)((int)&v5 + 4) == *(float *)((int)&v113 + 4) && *(float *)((int)&v5 + 8) == *(float *)((int)&v113 + 8) ? 1 : 0)) {
        (*(float *)&v117) = 0.0f;
        *(float *)((int)&v117 + 4) = 0.0f;
        *(float *)((int)&v117 + 8) = 0.0f;
        v153 = (int)this + 136;
        if ((unsigned char)(*(float *)v153 == *(float *)&v117 && *(float *)(v153 + 4) == *(float *)((int)&v117 + 4) && *(float *)(v153 + 8) == *(float *)((int)&v117 + 8) ? 1 : 0)) {
            return;
        }
    }
    if (*(unsigned char *)(g_78bc20 + 114)) {
        v157 = ((EMesh *)m_a8)->GetInclusiveTrans();
        ((Unk *)&v5)->Func_0069bde0((int)&v8);
        v19 = m_6c + 48;
        *(S12 *)((int)&v8 + K(48)) = *(S12 *)v19;
        ((Unk *)v157)->Func_00433e50((int)&v24, (int)&v8);
        memcpy((void *)&v8, (void *)&v24, 64);
        Func_00444090((int)&v8, *(S12 *)((int)&v8 + K(48)), 2e+02f, 1);
        v34 = m_6c;
        ((Unk *)v157)->Func_00433e50((int)&v38, v34);
        v85 = ((Unk *)((Unk *)((int)this + 112))->Func_00445b80((int)&v80))->Func_0069f3b0((int)&v43);
        ((Unk *)&v38)->Func_00433e50((int)&v96, v85);
        Func_00444090((int)&v96, *(S12 *)K(48 + (int)&v8), 2e+02f, 0);
    }
    v102 = m_84 << 1;
    v106 = (float)v102;
    v140 = m_85 << 1;
    v144 = (float)v140;
    v148 = m_86 << 1;
    *(float *)((int)&v190 + 12) = (float)v148;
    (*(float *)&v190) = v106;
    *(float *)((int)&v190 + 4) = v144;
    *(float *)((int)&v190 + 8) = *(float *)((int)&v190 + 12);
    if ((m_4 & 0x1000)) {
        v194 = g_704688_f;
        v194 = *(float *)(g_78bc20 + 0x14c);
    } else {
        v194 = g_704688_f;
        v194 = *(float *)(g_78bc20 + 0x148);
    }
    UNUSED(K(1));
    v198 = v194;
    UNUSED(K(1));
    UNUSED(K(1));
    *(S12 *)((int)this + 136) = *(S12 *)Func_004441f0((int)&v223, (int)this + 136, (int)&v5, v198, 6.0f, 1e+01f);
    v227 = 0;
    for (; v227 < 3; v227 = v227 + 1) {
        v232 = ((float *)((int)this + 136))[v227];
        v236 = ((float *)&v190)[v227];
        v7 = -v236;
        if (v232 > v7) {
            v12 = v232;
        } else {
            v12 = v7;
        }
        if (v12 < v236) {
            v25 = v12;
        } else {
            v25 = v236;
        }
        ((float *)((int)this + 136))[v227] = v25;
    }
    ((Unk *)&v31)->Func_0069f400((int)this + 136);
    v133 = (int)this + 112;
    ((Unk *)((Unk *)((Unk *)v133)->Func_00445b80((int)&v185))->Func_0069f320((int)&v181, (int)&v31))->Func_0069f320((int)&v137, v133);
    (*(float *)&v31) = (*(float *)&v137);
    *(float *)((int)&v31 + 4) = *(float *)((int)&v137 + 4);
    *(float *)((int)&v31 + 8) = *(float *)((int)&v137 + 8);
    *(float *)((int)&v31 + 12) = *(float *)((int)&v137 + 12);
    v189 = m_6c + 128;
    (*(float *)&v212) = *(float *)v189;
    *(float *)((int)&v212 + 4) = *(float *)(v189 + 4);
    *(float *)((int)&v212 + 8) = *(float *)(v189 + 8);
    *(float *)((int)&v212 + 12) = *(float *)(v189 + 12);
    ((EJoint *)m_6c)->UpdatePose(*(const EQuat *)(((Unk *)(m_6c + 128))->Func_0069f320((int)&v216, (int)&v31)));
    v52 = m_6c + 128;
    *(float *)v52 = (*(float *)&v212);
    *(float *)(v52 + 4) = *(float *)((int)&v212 + 4);
    *(float *)(v52 + 8) = *(float *)((int)&v212 + 8);
    *(float *)(v52 + 12) = *(float *)((int)&v212 + 12);
    ((Bits8<0, 1> *)&*(unsigned char *)(*(int *)(m_6c + 168) + 60))->v = 1;
    v88 = *(int *)(m_10 + 192);
    while (v88 != 0) {
        if (*(int *)(v88 + 184) != 0) {
            v123 = *(int *)(v88 + 184);
        } else {
            v123 = v88 + 16;
        }
        v127 = v123;
        ((EPhysics *)v88)->SetRelTrans(v127, 11, 0);
        v88 = *(int *)(v88 + 188);
    }
    v163 = *(int *)(g_78bc20 + 0x818c);
    if ((int)this == v163) {
        v167 = ((EMesh *)m_a8)->FindSkeleton("hatRoot_1");
        if (v167 != 0) {
            ((ESkeleton *)v167)->Transform();
        }
    }
}

int Func_00444090(int a0, int a1, int a2, int a3, float a4, unsigned char a5)
{
    S12 v19;
    S60 v8;
    S60 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    ((Unk *)a0)->Func_00445ad0((int)&v39, (int)&v21, (int)&v70);
    if (a5) {
        return ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v91, ((Unk *)&v70)->Func_00401e80((int)&v83, a4)), (int)&g_7914e4_c, 0);
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v93, ((Unk *)&v39)->Func_00401e80((int)&v92, a4)), (int)&g_791528_c, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v113, ((Unk *)&v70)->Func_00401e80((int)&v94, a4)), (int)&g_7914e4_c, 0);
    return ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v153, ((Unk *)&v21)->Func_00401e80((int)&v117, a4)), (int)&g_7914d0_c, 0);
}

int Func_004441f0(int a0, int a1, int a2, float a3, float a4, float a5)
{
    float v113;
    float v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    float v45;
    S12 v39;
    int v28;
    float v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a2)->Func_00401e20((int)&v21, a1);
    v45 = a4 * a3;
    if (K(1.0f) < v45) {
        v94 = 1.0f;
    } else {
        v94 = v45;
    }
    v11 = v94;
    ((Unk *)&v21)->Func_00401e80((int)&v5, v11);
    v26 = a5 * a3;
    v28 = 0;
    for (; v28 < 3; v28 = v28 + 1) {
        v70 = ((float *)&v5)[v28];
        *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
        if (v70 < v26) {
            v92 = ((float *)&v21)[v28];
            v83 = -v26;
            if (v92 > v83) {
                v91 = v92;
            } else {
                v91 = v83;
            }
            if (v91 < v26) {
                v113 = v91;
            } else {
                v113 = v26;
            }
            ((float *)&v5)[v28] = v113;
        }
    }
    ((Unk *)a1)->Func_00401dc0(a0, (int)&v5);
    return a0;
}

// EMeshEntity::GetGroundPlane(EPlane&)
unsigned char EMeshEntity::GetGroundPlane(int a0)
{
    int v106;
    int v102;
    S48 v96;
    int v85;
    S24 v80;
    int v43;
    S44 v38;
    int v34;
    int v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    S16 v93;
    int v92;
    int v91;
    S48 v83;
    int v70;
    S8 v59;
    float v45;
    S44 v39;
    S60 v28;
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    if (m_d4 != *(int *)(g_78bc20 + 0x190)) {
        v24 = m_10;
        v94 = v24 != 0 ? (v34 = m_10, v34 + 224) : (int)&g_7952e0_c;
        *(S12 *)&v5 = *(S12 *)v94;
        ((Unk *)&v92)->Func_004156d0(0);
        v43 = m_10;
        *(S12 *)&v113 = *(S12 *)(v43 + 64);
        v85 = m_10;
        *(S12 *)&v157 = *(S12 *)(v85 + 64);
        ((Unk *)&v92)->Func_0040da60(((Unk *)&v157)->Func_00401dc0((int)&v19, ((Unk *)&v5)->Func_00401e80((int)&v8, 5.0f)), ((Unk *)&v113)->Func_00401dc0((int)&v153, ((Unk *)&v5)->Func_00401e80((int)&v117, -1e+03f)));
        v45 = 1.0f;
        v70 = v70 | 24;
        v91 = (int)this;
        v102 = *(int *)(g_78bc20 + 0x1cc);
        v106 = *(int *)v102;
        v11 = *(int *)(v106 + 0x168);
        if (!((EDomain *)v11)->CheckForCollision(*(ECollide *)&v92)) {
            ((Bits8<1, 1> *)&m_10c)->v = 0;
        } else {
            *(S16 *)&v93 = *(S16 *)&v26;
            if (((EVec3 *)&v93)->Dot(*(const EVec3 *)&v5) < 0.3f) {
                ((Bits8<1, 1> *)&m_10c)->v = 0;
            } else {
                *(S16 *)((int)this + 196) = *(S16 *)&v93;
                ((Bits8<1, 1> *)&m_10c)->v = 1;
            }
        }
        m_d4 = *(int *)(g_78bc20 + 0x190);
    }
    if (((Bits8<1, 1> *)&m_10c)->v) {
        *(S16 *)a0 = *(S16 *)((int)this + 196);
    }
    return ((Bits8<1, 1> *)&m_10c)->v;
}

// EMeshEntity::InstanceRenderOptionsSemiCommon()
void EMeshEntity::InstanceRenderOptionsSemiCommon()
{
    int v11;
    int v5;

    if (m_104 == (int)&g_78347c_c) {
        v5 = (int)_aligned_malloc(56, 16);
        m_104 = v5 != 0 ? ((Unk *)v5)->Func_00444670() : 0;  // EMeshEntityRenderOptionsSemiCommon::EMeshEntityRenderOptionsSemiCommon
    }
}

// EMeshEntity::InstanceRenderOptionsRare()
void EMeshEntity::InstanceRenderOptionsRare()
{
    S20 v11;
    int v5;

    if (m_108 == (int)&g_7834d0_c) {
        v5 = (int)_aligned_malloc(208, 16);
        m_108 = v5 != 0 ? ((Unk *)v5)->Func_00444760() : 0;  // EMeshEntityRenderOptionsRare::EMeshEntityRenderOptionsRare
    }
}

// EMeshEntity::SetColor(EVec3 const&, float)
void EMeshEntity::SetColor(const EVec3 &vec3, float a1)
{
    Func_00444610();  // EMeshEntity::InstanceRenderOptionsSemiCommon()
    if (a1 > 0.0f) {
        *(S12 *)m_104 = *(S12 *)&vec3;
        *(float *)(m_104 + 12) = a1;
        return;
    }
    *(S12 *)(m_104 + 16) = *(S12 *)&vec3;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_104 + 52))->v = 1;
}

int Class_004449d0::Func_004449d0(int a0)
{
    *(S12 *)a0 = *(S12 *)(m_104 + 16);
    return a0;
}

// EMeshEntity::SetAlpha(float, float)
void EMeshEntity::SetAlpha(float a0, float a1)
{
    Func_00444610();  // EMeshEntity::InstanceRenderOptionsSemiCommon()
    if (a1 > 0.0f) {
        *(float *)(m_104 + 28) = a0;
        *(float *)(m_104 + 32) = a1;
        return;
    }
    *(float *)(m_104 + 36) = a0;
    *(float *)(m_104 + 28) = a0;
    *(float *)(m_104 + 32) = 0.0f;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_104 + 52))->v = 1;
}

// EMeshEntity::GetAlpha()
float EMeshEntity::GetAlpha()
{
    return *(float *)(m_104 + 36);
}

// EMeshEntity::SetAmbientLightColor(EVec3 const&)
void EMeshEntity::SetAmbientLightColor(const EVec3 &vec3)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(S12 *)m_108 = *(S12 *)&vec3;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00444b10::Func_00444b10(int a0)
{
    *(S12 *)a0 = *(S12 *)m_108;
    return a0;
}

// EMeshEntity::SetCombinedIrradiance(EVec3 const&)
void EMeshEntity::SetCombinedIrradiance(const EVec3 &vec3)
{
    *(S12 *)((int)this + 236) = *(S12 *)&vec3;
}

int Class_00444b70::Func_00444b70(int a0)
{
    *(S12 *)a0 = *(S12 *)((int)this + 236);
    return a0;
}

// EMeshEntity::SetGlare(float, float)
void EMeshEntity::SetGlare(float a0, float a1)
{
    Func_00444610();  // EMeshEntity::InstanceRenderOptionsSemiCommon()
    if (a1 > 0.0f) {
        *(float *)(m_104 + 40) = a0;
        *(float *)(m_104 + 44) = a1;
        return;
    }
    *(float *)(m_104 + 48) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_104 + 52))->v = 1;
}

// EMeshEntity::GetGlare()
float EMeshEntity::GetGlare()
{
    return *(float *)(m_104 + 48);
}

// EMeshEntity::SetAuraColor(EVec4 const&)
void EMeshEntity::SetAuraColor(const EVec4 &vec4)
{
    *(S16 *)((int)this + 220) = *(S16 *)&vec4;
}

int Class_00444c60::Func_00444c60(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = m_dc;
    v21 = m_e0;
    v11 = m_e4;
    v5 = *(float *)(m_108 + 40) * m_e8;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

// EMeshEntity::FadeInAura(float)
void EMeshEntity::FadeInAura(float a0)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(float *)(m_108 + 32) = 1.0f;
    *(float *)(m_108 + 36) = a0 * g_703ef0_f;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::FadeOutAura(float)
void EMeshEntity::FadeOutAura(float a0)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(float *)(m_108 + 32) = 0.0f;
    *(float *)(m_108 + 36) = a0 * g_703ef0_f;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::SetSolidColor(EVec4 const&)
void EMeshEntity::SetSolidColor(const EVec4 &vec4)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(S16 *)(m_108 + 44) = *(S16 *)&vec4;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00444e00::Func_00444e00(int a0)
{
    *(S16 *)a0 = *(S16 *)(m_108 + 44);
    return a0;
}

// EMeshEntity::SetSolidColorIntensity(float, float)
void EMeshEntity::SetSolidColorIntensity(float a0, float a1)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    if (a1 > 0.0f) {
        *(float *)(m_108 + 60) = a0;
        *(float *)(m_108 + 64) = a1 * g_703ef0_f;
        return;
    }
    *(float *)(m_108 + 68) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::GetSolidColorIntensity()
float EMeshEntity::GetSolidColorIntensity()
{
    return *(float *)(m_108 + 68);
}

// EMeshEntity::SetIdealInvisibility(float)
void EMeshEntity::SetIdealInvisibility(float a0)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(float *)(m_108 + 12) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::GetIdealInvisibility()
float EMeshEntity::GetIdealInvisibility()
{
    return *(float *)(m_108 + 12);
}

// EMeshEntity::GetCurInvisibility()
float EMeshEntity::GetCurInvisibility()
{
    return *(float *)(m_108 + 16);
}

// EMeshEntity::GetCurInvisibilityForRendering()
float EMeshEntity::GetCurInvisibilityForRendering()
{
    int v11;
    int v5;

    v5 = g_78bc20;
    v11 = ((Unk *)v5)->Func_004fa580(0);
    if (((Unk *)v11)->Func_00517cf0() || Bool((int)((m_4 & 0x400) != 0))) {
        return 0.0f;
    }
    return *(float *)(m_108 + 16);
}

// EMeshEntity::SetIdealCameraAlpha(float)
void EMeshEntity::SetIdealCameraAlpha(float a0)
{
    if (*(float *)(m_108 + 20) == a0) {
        return;
    }
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(float *)(m_108 + 20) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::GetCurCameraAlpha()
float EMeshEntity::GetCurCameraAlpha()
{
    return *(float *)(m_108 + 24);
}

// EMeshEntity::SetCameraAlphaRadius(float)
void EMeshEntity::SetCameraAlphaRadius(float a0)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(float *)(m_108 + 28) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_004450a0::Func_004450a0()
{
    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    return (int)this;
}

// EMeshEntity::GetCameraAlphaRadius()
float EMeshEntity::GetCameraAlphaRadius()
{
    return *(float *)(m_108 + 28);
}

// EMeshEntity::SetDetailCullingAlpha(float)
void EMeshEntity::SetDetailCullingAlpha(float a0)
{
    m_f8 = a0;
}

// EMeshEntity::GetDetailCullingAlpha() const
float EMeshEntity::GetDetailCullingAlpha()
{
    return m_f8;
}

// EMeshEntity::GetCompoundAlpha()
float EMeshEntity::GetCompoundAlpha()
{
    float v5;

    v5 = 1.0f - GetCurInvisibilityForRendering() * (1.0f - g_703ebc_f);
    return (double)((double)GetAlpha() * GetCurCameraAlpha()) * GetDetailCullingAlpha() * v5;
}

// EMeshEntity::GetShadowAlpha()
float EMeshEntity::GetShadowAlpha()
{
    float v5;

    v5 = 1.0f - GetCurInvisibilityForRendering() * (1.0f - g_703ebc_f);
    return (double)GetAlpha() * GetCurCameraAlpha() * v5;
}

// EMeshEntity::SetTexCoordTransVel(EVec2 const&)
void EMeshEntity::SetTexCoordTransVel(const EVec2 &vec2)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(S8 *)(m_108 + 72) = *(S8 *)&vec2;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00445230::Func_00445230(int a0)
{
    *(S8 *)a0 = *(S8 *)(m_108 + 72);
    return a0;
}

// EMeshEntity::SetShadowCamera(ECamera*)
void EMeshEntity::SetShadowCamera(ECamera *camera)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(int *)(m_108 + 108) = (int)camera;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::GetShadowCamera()
int EMeshEntity::GetShadowCamera()
{
    return *(int *)(m_108 + 108);
}

// EMeshEntity::SetShadowTexture(unsigned int)
void EMeshEntity::SetShadowTexture(unsigned int a0)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(int *)(m_108 + 112) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::GetShadowTexture()
int EMeshEntity::GetShadowTexture()
{
    return *(int *)(m_108 + 112);
}

// EMeshEntity::SetStaticLightBlock(ELightBlock*)
void EMeshEntity::SetStaticLightBlock(ELightBlock *lightBlock)
{
    m_fc = (int)lightBlock;
}

// EMeshEntity::GetStaticLightBlock()
int EMeshEntity::GetStaticLightBlock()
{
    return m_fc;
}

// EMeshEntity::SetDynamicLightBlock(ELightBlock*)
void EMeshEntity::SetDynamicLightBlock(ELightBlock *lightBlock)
{
    m_100 = (int)lightBlock;
}

// EMeshEntity::GetDynamicLightBlock()
int EMeshEntity::GetDynamicLightBlock()
{
    return m_100;
}

// EMeshEntity::SetTexGenMatrix(EMat4 const&)
void EMeshEntity::SetTexGenMatrix(const EMat4 &mat4)
{
    int v5;

    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    v5 = m_108 + 128;
    memcpy((void *)v5, (void *)&mat4, 64);
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00445420::Func_00445420(int a0)
{
    *(S64 *)a0 = *(S64 *)(m_108 + 128);
    return a0;
}

// EMeshEntity::SetDistortionScale(float)
void EMeshEntity::SetDistortionScale(float a0)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(float *)(m_108 + 80) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

// EMeshEntity::GetDistortionScale()
float EMeshEntity::GetDistortionScale()
{
    return *(float *)(m_108 + 80);
}

// EMeshEntity::SetDistortionColor(EVec3 const&)
void EMeshEntity::SetDistortionColor(const EVec3 &vec3)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(S12 *)(m_108 + 84) = *(S12 *)&vec3;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00445520::Func_00445520(int a0)
{
    *(S12 *)a0 = *(S12 *)(m_108 + 84);
    return a0;
}

// EMeshEntity::SetLightRigScale(EVec3 const&)
void EMeshEntity::SetLightRigScale(const EVec3 &vec3)
{
    Func_00444700();  // EMeshEntity::InstanceRenderOptionsRare()
    *(S12 *)(m_108 + 96) = *(S12 *)&vec3;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_004455b0::Func_004455b0(int a0)
{
    *(S12 *)a0 = *(S12 *)(m_108 + 96);
    return a0;
}

// EMeshEntity::GetLookTargetOffset() const
int EMeshEntity::GetLookTargetOffset(int a0)
{
    int v11;
    S12 v5;

    v11 = ((EMesh *)m_a8)->GetInclusiveTrans();
    ((Unk *)v11)->Func_004137f0(a0, (int)this + 64);
    return a0;
}

// EMeshEntity::ApplyAnimTranslation(EVec3 const&, ESkelAnim*)
void EMeshEntity::ApplyAnimTranslation(const EVec3 &vec3, ESkelAnim *skelAnim)
{
    int v26;
    float v21;
    S12 v11;
    S12 v5;

    ((EPhysics *)m_10)->ApplyAnimTranslation(*(const EVec3 *)(((Unk *)&vec3)->Func_00401e80((int)&v5, m_d8)), skelAnim);
    *(S12 *)((int)this + 76) = *(S12 *)&vec3;
    v21 = g_703ec4_f * g_703ec4_f;
    if (((Unk *)&vec3)->Func_00422a10() > v21) {
        v26 = m_a8;
        ((EMesh *)v26)->InvalidateCachedLights();
    }
}

// EMeshEntity::TestCameraInterior(ECamera*)
bool EMeshEntity::TestCameraInterior(ECamera *camera)
{
    S24 v117;
    S12 v113;
    int v94;
    S12 v93;
    S12 v92;
    A64 v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_00421e20();
    v11 = *(int *)(g_78bc20 + 0x818c);
    if (v5 == v11) {
        v21 = 6e+01f;
        v26 = 155.0f;
        v28 = *(int *)(v5 + 16);
        *(S12 *)&v39 = *(S12 *)(v28 + 64);
        *(S12 *)&v45 = *(S12 *)((int)camera + 8);
        ((Unk *)&v45)->Func_00401e20((int)&v59, (int)&v39);
        if (((Bits8<0, 1> *)&*(unsigned char *)((int)camera + 0x310))->v) {
            if (((Bits8<0, 1> *)&*(unsigned char *)((int)camera + 0x310))->v) {
                v70 = (int)camera + 0x320;
            } else {
                v70 = (int)&g_7933e0_c;
            }
            v83 = v70;
            *(S64 *)&v91 = *(S64 *)v83;
            *(S12 *)&v59 = *(S12 *)((Unk *)&v91)->Func_004136d0((int)&v92, (int)&v59);  // EMat4::TransformPoint
        }
        ((Unk *)&v59)->Func_00445a00((int)&v93);
        return (*(float *)((int)&v93 + 8)) >= 0.0f && (*(float *)((int)&v93 + 8)) <= v26 && (*(float *)&v93) <= v21;
    }
    v94 = *(int *)(v5 + 168);
    *(S12 *)&v113 = *(S12 *)((int)camera + 8);
    return Func_00401990((int)&v113, ((Unk *)v94)->Func_00438900((int)&v117));
}

int Class_00445950::Func_00445950(int a0)
{
    S16 v5;

    (int)memmove((void *)(*(int *)(a0 + 4) * 12 + *(int *)a0), (const void *)m_0, m_4 * 12);
    *(int *)(a0 + 4) = *(int *)(a0 + 4) + m_4;
    return ((Unk *)(a0 + 8))->Func_00411070(*(int *)(a0 + 4) * 12);
}

int Class_00445a00::Func_00445a00(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v11 = m_8 * m_8 + m_0 * m_0;
    __asm { fld v11
    fsqrt
    fstp v11 }
    v21 = v11;
    v28 = Func_0042e260(-m_0, -m_8);
    v26 = m_4;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v28;
    *(float *)(a0 + 8) = v26;
    return a0;
}

int Class_00445a80::Func_00445a80()
{
    return (int)this;
}

int Class_00445a90::Func_00445a90(float a0, float a1, float a2, float a3)
{
    m_0 = a0;
    m_4 = a1;
    m_8 = a2;
    m_c = a3;
    return (int)this;
}

void Class_00445ad0::Func_00445ad0(int a0, int a1, int a2)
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

    v21 = m_0;
    v11 = m_4;
    v5 = m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    v39 = m_10;
    v28 = m_14;
    v26 = m_18;
    *(float *)a1 = v39;
    *(float *)(a1 + 4) = v28;
    *(float *)(a1 + 8) = v26;
    v70 = m_20;
    v59 = m_24;
    v45 = m_28;
    *(float *)a2 = v70;
    *(float *)(a2 + 4) = v59;
    *(float *)(a2 + 8) = v45;
}

int Class_00445b80::Func_00445b80(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = -m_0;
    v21 = -m_4;
    v11 = -m_8;
    v5 = m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00445be0::Func_00445be0(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v11 = 3;
    v5 = (int)this;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a1;
    *(S12 *)((int)this + 24) = *(S12 *)a2;
    return (int)this;
}

int Class_00445c80::Func_00445c80(int a0, int a1)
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

    v26 = KD(*(float *)a1) - m_0;
    *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
    v28 = v26;
    v39 = KD(*(float *)a1) - m_c;
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    v5 = v28 > v39 ? m_0 : m_c;
    v45 = KD(*(float *)(a1 + 4)) - m_4;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v59 = v45;
    v70 = KD(*(float *)(a1 + 4)) - m_10;
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    v11 = v59 > v70 ? m_4 : m_10;
    v83 = KD(*(float *)(a1 + 8)) - m_8;
    *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
    v91 = v83;
    v92 = KD(*(float *)(a1 + 8)) - m_14;
    *(int *)&v92 = *(int *)&v92 & 0x7fffffff;
    v21 = v91 > v92 ? m_8 : m_14;
    *(float *)a0 = v5;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v21;
    return a0;
}

void Class_00440ac0::Func_00445de0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_10;
    v21 = v26 + 148;
    v11 = a0 >> 5;
    v5 = 1 << (a0 & 31);
    ((int *)v21)[v11] = ((int *)v21)[v11] | v5;
}

void Class_00440ac0::Func_00445e40(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_10;
    v21 = v26 + 148;
    v11 = a0 >> 5;
    v5 = 1 << (a0 & 31);
    ((int *)v21)[v11] = ~v5 & ((int *)v21)[v11];
}

// EMeshEntity::GetAlternateAnim(char const*, EString&, float&)
bool EMeshEntity::GetAlternateAnim(const char *str, EString &a1, float &a2)
{
    return false;
}

// EMeshEntity::Action_PlayRandomIdle(EActionPos&)
bool EMeshEntity::Action_PlayRandomIdle(EActionPos &actionPos)
{
    return false;
}

// EMeshEntity::GetMeshTrans(EMat4&)
void EMeshEntity::GetMeshTrans(EMat4 &mat4)
{
    int v5;

    v5 = m_10 + 16;
    memcpy((void *)&mat4, (void *)v5, 64);
}

int EMeshEntity::Func_00445ef0(int a0)
{
    int v5;

    v5 = m_a8;
    ((Unk *)v5)->Func_00438900(a0);
    return a0;
}

// EMeshEntity::CanHoldLookTarget(EEntity*)
bool EMeshEntity::CanHoldLookTarget(EEntity *entity)
{
    return true;
}

bool EMeshEntity::Func_00445f30()
{
    return true;
}

void Class_00445f40::Func_00445f40(int a0)
{
    int v5;

    Func_00494c10();
    v5 = (int)this + 32;
    *(float *)v5 = *(float *)a0;
    *(float *)(v5 + 4) = *(float *)(a0 + 4);
    *(float *)(v5 + 8) = *(float *)(a0 + 8);
    *(float *)(v5 + 12) = *(float *)(a0 + 12);
    ((Bits8<1, 1> *)&m_f)->v = 1;
}

int Class_00445ff0::Func_00445ff0()
{
    int v11;
    int v5;

    m_cce4 = 0;
    m_cce8 = 0;
    v11 = (int)_aligned_malloc(48, 16);
    m_0 = v11 != 0 ? ((Unk *)v11)->Func_004540c0("Mesh Fragments", 0xccc, 0, 7) : 0;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        ((int *)((int)this + 0xccc4))[v5] = 0;
        ((int *)((int)this + 0xccd4))[v5] = 0;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa50(3, 0x4000);
    ((EMeshFragManager *)this)->CreateDummyBlendVBs();
    return (int)this;
}

void Class_004460c0::Func_004460c0()
{
    delete (D_00454190 *)m_0;
    m_0 = -0x21524111;
    if (m_cce4 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_cce4);
        m_cce4 = 0;
    }
    if (m_cce8 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(m_cce8);
        m_cce8 = 0;
    }
}

void Class_00446180::Func_00446180(unsigned char a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 0x9584)) {
        return;
    }
    v26 = *(int *)(g_78bc20 + 0x1ac);
    v28 = *(int *)(v26 + 24);
    if (a0) {
        ((EMeshAnimInfo *)v26)->CopyJointTable(0, (const EModelAnimInfo *)1);
    } else {
        ((Unk *)v26)->Func_00454800(1);
    }
    v21 = *(int *)(v26 + 24);
    v11 = *(int *)(v26 + 20);
    v5 = *(int *)(m_0 + 24);
    v39 = 0;
    for (; v39 < *(int *)(m_0 + 20); v39 = v39 + 1) {
        if (Bool((int)(*(int *)(v5 + v39 * 116 + 12) != 0))) {
            v45 = (*(int *)(v5 + v39 * 116 + 16) - v28) / 172;
            *(int *)(v5 + v39 * 116 + 16) = v45 * 172 + v21;
        }
    }
}

int Class_00446270::Func_00446270()
{
    int v11;
    int v5;

    v11 = ((EMeshFrag *)m_0)->getDebugModeColor();
    v5 = ((EMeshAnimInfo *)m_0)->Construct(v11);
    return v5;
}

int Class_004462a0::Func_004462a0(int a0)
{
    return ((Unk *)m_0)->Func_004543f0(a0);
}

void Class_004462c0::Func_004462c0(int a0)
{
    int v5;

    v5 = *(int *)(*(int *)(a0 + 20) + 56);
    *(int *)(a0 + 28) = *(int *)(g_78bc20 + 0x190);
    ((int *)(int)&((S13104 *)((int)this + 4))[v5])[((int *)((int)this + 0xccc4))[v5]] = *(int *)(a0 + 12);
    ((int *)((int)this + 0xccc4))[v5] = ((int *)((int)this + 0xccc4))[v5] + 1;
}

void Class_00446330::Func_00446330()
{
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        ((int *)((int)this + 0xccd4))[v5] = ((int *)((int)this + 0xccc4))[v5];
        ((int *)((int)this + 0xccc4))[v5] = 0;
    }
}

void Class_00446390::Func_00446390(float a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        if (((int *)((int)this + 0xccc4))[v5] == 0) {
            continue;
        }
        v11 = 0;
        for (; v11 < ((int *)((int)this + 0xccc4))[v5]; v11 = v11 + 1) {
            ((EMeshFrag *)K(((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[v5])[v11])))->Preprocess(a0);
        }
        ((Unk *)m_0)->Func_004544c0((int)&((S13104 *)((int)this + 4))[v5], ((int *)((int)this + 0xccc4))[v5], (int)&Func_00454000);  // EMeshFrag::getDebugColor()
    }
}

int Class_00446460::Func_00446460(int a0)
{
    int v21;
    int v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Draw Default Fragments", *(const EVec4 *)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        ((EMeshFrag *)v21)->Render();
    }
    return ((ERenderProfileZone *)&v5)->Destruct();
}

int Class_004464f0::Func_004464f0(int a0)
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Draw Opaque Fragments", *(const EVec4 *)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v5 = 0;
    v5 = 0;
    for (; v5 < ((int *)((int)this + 0xccc4))[a0]; v5 = v5 + 1) {
        v21 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v5]);
        if ((*(int *)(v21 + 112) & 8)) {
            break;
        }
        ((EMeshFrag *)v21)->Render();
    }
    v26 = v5;
    ((ERenderProfileZone *)&v11)->Destruct();
    return v26;
}

int Class_004465a0::Func_004465a0(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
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
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    ((ERenderProfileZone *)&v21)->Construct("Draw Transparent Fragments", *(const EVec4 *)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v28 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 8);
    if (v28 != 0) {
        v39 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 4);
        v45 = *(int *)(g_78bc20 + 0x1b4);
        v59 = *(int *)v45;
        *(int *)a4 = ((Unk *)v59)->Func_00454830(((int *)v39)[*(int *)a3]);
        if (*(int *)a5 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x400000) != 0))) {
            *(int *)a5 = *(int *)a3;
        } else {
            if (*(int *)a6 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x40000) != 0))) {
                *(int *)a6 = *(int *)a3;
            }
        }
    }
    v5 = 0;
    v11 = 0;
    v70 = *(int *)(g_78bc20 + 0x1d8);
    v83 = *(int *)(*(int *)v70 + 16);
    if (v83 > 0) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x1d8))->Func_0042fae0(0);
    }
    while (*(int *)a2 != 0 || *(int *)a4 != 0 || v5 != 0) {
        v26 = -1;
        if (*(int *)a2 != 0) {
            if (*(int *)a4 != 0 && *(float *)(*(int *)a4 + 16) > *(float *)(*(int *)a2 + 56)) {
                if (v5 != 0 && *(float *)(v5 + 80) > *(float *)(*(int *)a2 + 56)) {
                    v26 = 2;
                } else {
                    v26 = 1;
                }
            } else {
                if (v5 != 0 && *(float *)(v5 + 80) > *(float *)(*(int *)a2 + 56)) {
                    v26 = 2;
                } else {
                    v26 = 0;
                }
            }
        } else {
            if (*(int *)a4 != 0) {
                if (v5 != 0) {
                    if (*(float *)(v5 + 80) > *(float *)(*(int *)a4 + 16)) {
                        v26 = 2;
                    } else {
                        v26 = 1;
                    }
                } else {
                    v26 = 1;
                }
            } else {
                if (v5 != 0) {
                    v26 = 2;
                }
            }
        }
        if (v26 == 0) {
            ((EMeshFrag *)*(int *)a2)->Render();
            *(int *)a1 = *(int *)a1 + 1;
            v91 = ((int *)((int)this + 0xccc4))[a0];
            if (*(int *)a1 < v91) {
                *(int *)a2 = Func_004472c0(a0, *(int *)a1);
            } else {
                *(int *)a2 = 0;
            }
        } else {
            if (v26 == 1) {
                if (!Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x100000) != 0)) && !Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x400000) != 0)) && !Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x40000) != 0))) {
                    ((EParticleManager *)*(int *)(g_78bc20 + 0x1b4))->DrawEmitter_004aee00(*(int *)a3);
                }
                *(int *)a3 = *(int *)a3 + 1;
                v92 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 8);
                if (*(int *)a3 < v92) {
                    v93 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 4);
                    v94 = *(int *)(g_78bc20 + 0x1b4);
                    v113 = *(int *)v94;
                    *(int *)a4 = ((Unk *)v113)->Func_00454830(((int *)v93)[*(int *)a3]);
                    if (*(int *)a5 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x400000) != 0))) {
                        *(int *)a5 = *(int *)a3;
                    } else {
                        if (*(int *)a6 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x40000) != 0))) {
                            *(int *)a6 = *(int *)a3;
                        }
                    }
                } else {
                    *(int *)a4 = 0;
                }
            } else {
                if (v26 == 2) {
                    ((ELightTrailManager *)*(int *)(g_78bc20 + 0x1d8))->DrawTrail((ELightTrail *)v5);
                    v117 = *(int *)(g_78bc20 + 0x1d8);
                    v153 = *(int *)(*(int *)v117 + 16);
                    if (v11 < v153) {
                        v11 = v11 + 1;
                        v5 = ((Unk *)*(int *)(g_78bc20 + 0x1d8))->Func_0042fae0(v11);
                    } else {
                        v5 = 0;
                    }
                }
            }
        }
    }
    return ((ERenderProfileZone *)&v21)->Destruct();
}

int Class_00446a10::Func_00446a10(int a0, int a1)
{
    S24 v26;
    int v21;
    int v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Draw Volume Fog Fragments", *(const EVec4 *)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        switch (a1) {
            case 0:
                case 1:
                    if (*(int *)(*(int *)(v21 + 16) + 168) & 0x1000) {
                    break;
                }
            continue;
                case 2:
                if (!(*(int *)(*(int *)(v21 + 16) + 168) & 0x1000) && !((EMeshFrag *)v21)->IsAlphaBlended() && DFMath::TestIntersection_00696300(*(const EBox3 *)(((Unk *)v21)->Func_0044d800((int)&v26)), *(const EBox3 *)(g_78bc20 + 0x8478))) {
                    break;
                    }
                    continue;
                        }
        ((EMeshFrag *)v21)->RenderVolumeFog((VOLUMEFOGMODE)a1);
    }
    return ((ERenderProfileZone *)&v5)->Destruct();
}

int Class_00446b30::Func_00446b30(int a0, int a1)
{
    int v21;
    int v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Draw Glare Fragments", *(const EVec4 *)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    *(int *)(g_78bc20 + 0x22c) = a1;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        if (((EMeshFrag *)v21)->GetGlareIntensity() == 0.0f || v21 == *(int *)(g_78bc20 + 0x8494)) {
            continue;
        }
        if ((*(int *)(v21 + 112) & 32)) {
            continue;
        }
        ((EMeshFrag *)v21)->Render();
    }
    *(int *)(g_78bc20 + 0x22c) = -1;
    return ((ERenderProfileZone *)&v5)->Destruct();
}

int Class_00446c10::Func_00446c10(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Draw Distortion Fragments", *(const EVec4 *)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        if (Bool((int)((*(int *)(*(int *)(v21 + 16) + 168) & 0x10000) != 0))) {
            ((EMeshFrag *)v21)->RenderDistortion(1, 5, 1);
            ((EMeshFrag *)v21)->RenderDistortion(2, 5, 1);
        }
    }
    v26 = 0;
    for (; v26 < ((int *)((int)this + 0xccc4))[a0]; v26 = v26 + 1) {
        v28 = ((EMeshAnimInfo *)m_0)->Construct(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v26]);
        if (Bool((int)((*(int *)(*(int *)(v28 + 16) + 168) & 0x10000) != 0))) {
            ((EMeshFrag *)v28)->RenderDistortion(0, 5, 2);
            ((EMeshFrag *)v28)->RenderDistortion(3, 5, 2);
        }
    }
    return ((ERenderProfileZone *)&v5)->Destruct();
}
