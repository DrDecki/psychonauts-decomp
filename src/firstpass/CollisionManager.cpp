// First pass, CollisionManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_782f80_c;
extern char g_782fb4_c;
extern char g_795870_c;
extern double g_703698_d;
extern float g_703688_f;
extern float g_7036a0_f;
extern float g_77e7d0_f;
extern float g_782fe8_f;
extern float g_782fec_f;
extern float g_782ff0_f;
extern float g_783000_f;
extern float g_783004_f;
extern float g_783008_f;
extern int g_781d90;
extern int g_782f5c;
extern int g_782f60;
extern int g_782f64;
extern int g_782f68;
extern int g_782f6c;
extern int g_782f70;
extern int g_782f74;
extern int g_782f7c;
extern int g_78bc20;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int);
};
struct V6_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call(int, int);
};
struct V7_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call(int);
};
struct V8_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call();
};
struct V9_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call(int);
};
struct V11_i {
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
    virtual int Call();
};
struct V21_bi {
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
    virtual bool Call(int);
};

extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateEventA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall FormatMessageA(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetFileSize(int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall GetOverlappedResult(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetFilePointer(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);
extern "C" __declspec(dllimport) float __cdecl modf(double, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040af40(int, int);
    int Func_0040b360();
    int Func_0040b3b0();
    bool Func_0040b9a0();
    bool Func_0040b9f0();
    void Func_0040ba30(int, int);
    void Func_0040bb00();
    int Func_0040bb50(int, int);
    void Func_0040bb50(int, unsigned char);
    void Func_0040bef0(int);
    void Func_0040bf20(int);
    void Func_0040bf70(int);
    int Func_0040c860(int);
    void Func_0040ca50(int);
    int Func_0040ca80(int, int, int, int, int, int);
    int Func_0040ca80(int, int, int, int, int, unsigned char);
    void Func_0040cb10();
    void Func_0040cb30();
    void Func_0040cb60(int);
    int Func_0040cbe0(int);
    void Func_0040cc40();
    int Func_0040d000();
    int Func_0040da60(int, int);
    void Func_0040e580(int);
    int Func_0040e5d0(int);
    int Func_0040e720(int);
    int Func_0040e840(int);
    int Func_0040f710();
    int Func_00410d00();
    void Func_00410db0(int, int);
    void Func_00411070(int);
    int Func_00411c60();
    int Func_004121d0();
    int Func_00412210();
    int Func_00412230(int);
    int Func_00412440(int);
    int Func_00412730(int, int);
    int Func_00412730(int, unsigned char);
    void Func_004127a0();
    int Func_00412800(int, int);
    void Func_00412800(int, unsigned char);
    int Func_004129d0(int);
    void Func_00412a40(int);
    int Func_00412aa0(int);
    int Func_00412b10(int);
    int Func_00412b80(int, int);
    int Func_00412b80(int, unsigned char);
    void Func_00412bf0();
    int Func_00412c50(int, int);
    void Func_00412c50(int, unsigned char);
    int Func_00412df0(int);
    int Func_00412e60(int);
    void Func_00412ed0(int);
    int Func_00412f90();
    int Func_00412ff0();
    int Func_00413050(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    int Func_00413190(int, int);
    int Func_00413250(int, int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413530();
    float Func_00413570();
    int Func_00413610(int, int, int, int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_004138a0(int, int);
    int Func_00413970();
    int Func_004139f0(int, float);
    int Func_00413a90(int);
    void Func_00413b50(int);
    void Func_00413c30(int);
    void Func_00413d00(int);
    int Func_00413e20(int, float);
    int Func_00414770(int, int);
    int Func_00414990(int, int);
    int Func_004182a0(int, int, int, int, int);
    int Func_00418c80(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00418cc0(int, float, int);
    bool Func_00420920(int);
    int Func_00467520(int, int);
    int Func_0067a530(int, int);
    int Func_006927c0(int);
    int Func_00692e80(int, int);
    int Func_00693100();
    int Func_00697370(int);
    int Func_006976d0(int, int);
    int Func_00699cd0(int, int);
};

int Func_0040b2d0(int);
int Func_0040c5a0(int, int);
bool Func_0040c690(int, int, int);
unsigned char Func_0040d860(int, int, int, int, int);
unsigned char Func_0040d860(int, unsigned short, int, int, int);
void Func_0040edd0(int);
void Func_0040edf0(int, int);
unsigned char Func_00410f20(int, float, int);
float Func_00410fa0(int, int);
void Func_004116e0(int, int, int);
int Func_00412f30(int, int, int);
int Func_00412f60(int, int, int);
int Func_004135c0(int, float, int);
int Func_00420850(int);
int Func_004857d0(int, int);
int Func_006aaca0();
int Func_006aacc0(int, int, int, int);
int Func_006aad00(int);

class Class_00407c90 : public Unk {
public:
    int Func_0040b360();
    void Func_0040ba30(int a0, int a1);
    void Func_0040bb00();
    void Func_0040bb50(int a0, unsigned char a1);
    void Func_004127a0();
    void Func_00412800(int a0, unsigned char a1);
    void Func_00412bf0();
    void Func_00412c50(int a0, unsigned char a1);
    int Func_00412f90();
    int Func_00412ff0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_0040b9a0 : public Unk {
public:
    bool Func_0040b9a0();

    char pad0[0x28];
    int m_28;
};

class Class_0040b9f0 : public Unk {
public:
    bool Func_0040b9f0();

    char pad0[0x2c];
    int m_2c;
};

class Class_0040bef0 : public Unk {
public:
    void Func_0040bef0(int a0);
    void Func_0040bf20(int a0);

    int m_0;
    int m_4;
};

class Class_0040bf70 : public Unk {
public:
    void Func_0040bf70(int a0);

    int m_0;
    int m_4;
};

class Class_0040c860 : public Unk {
public:
    int Func_0040c860(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_0040ca50 : public Unk {
public:
    void Func_0040ca50(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_0040ca80 : public Unk {
public:
    int Func_0040ca80(int a0, int a1, int a2, int a3, int a4, unsigned char a5);
    void Func_0040cb60(int a0);
    void Func_0040cc40();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad10[0xc];
    int m_1c;
    unsigned char m_20;
    char pad21[0x3];
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
};

class Class_0040cb10 : public Unk {
public:
    void Func_0040cb10();
};

class Class_0040cb30 : public Unk {
public:
    void Func_0040cb30();

    int m_0;
    int m_4;
    char pad8[0x2c];
    int m_34;
};

class Class_0040d000 : public Unk {
public:
    int Func_0040d000();
};

class Class_0040d630 : public Unk {
public:
    int Func_00412210();

    char pad0[0x8c];
    int m_8c;
};

class Class_0040da10 : public Unk {
public:
    int Func_0040e5d0(int a0);
    int Func_0040e720(int a0);
    int Func_0040e840(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_0040da60 : public Unk {
public:
    int Func_0040da60(int a0, int a1);

    char pad0[0x2c];
    float m_2c;
    char pad30[0x8];
    int m_38;
};

class Class_0040e580 : public Unk {
public:
    void Func_0040e580(int a0);

    char pad0[0x40];
    int m_40;
};

class Class_00410d00 : public Unk {
public:
    int Func_00410d00();
    void Func_00410db0(int a0, int a1);

    S12 m_0;
    char padc[0x18];
    float m_24;
    float m_28;
    float m_2c;
    int m_30;
    char pad34[0x4];
    unsigned char m_38;
};

class Class_00411070 : public Unk {
public:
    void Func_00411070(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004121d0 : public Unk {
public:
    int Func_004121d0();

    char pad0[0x8c];
    int m_8c;
};

class Class_00412230 : public Unk {
public:
    int Func_00412230(int a0);
};

class Class_00412440 : public Unk {
public:
    int Func_00412440(int a0);

    char pad0[0x40];
    int m_40;
    float m_44;
    char pad48[0x30];
    int m_78;
};

class Class_00412730 : public Unk {
public:
    int Func_00412730(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004129d0 : public Unk {
public:
    int Func_004129d0(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_00412a40 : public Unk {
public:
    void Func_00412a40(int a0);

    char pad0[0x8];
    int m_8;
    int m_c;
};

class Class_00412aa0 : public Unk {
public:
    int Func_00412aa0(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_00412b10 : public Unk {
public:
    int Func_00412b10(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00412b80 : public Unk {
public:
    int Func_00412b80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00412df0 : public Unk {
public:
    int Func_00412df0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00412e60 : public Unk {
public:
    int Func_00412e60(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00412ed0 : public Unk {
public:
    void Func_00412ed0(int a0);

    int m_0;
    int m_4;
};

class Class_00413050 : public Unk {
public:
    int Func_00413050(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004130b0 : public Unk {
public:
    int Func_004130b0(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413100 : public Unk {
public:
    int Func_00413100(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413150 : public Unk {
public:
    int Func_00413150(float a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413190 : public Unk {
public:
    int Func_00413190(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413250 : public Unk {
public:
    int Func_00413250(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413410 : public Unk {
public:
    int Func_00413410(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413530 : public Unk {
public:
    float Func_00413530();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413570 : public Unk {
public:
    float Func_00413570();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00413610 : public Unk {
public:
    int Func_00413610(int a0, int a1, int a2, int a3);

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

class Class_004137f0 : public Unk {
public:
    int Func_004137f0(int a0, int a1);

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

class Class_004138a0 : public Unk {
public:
    int Func_004138a0(int a0, int a1);

    S12 m_0;
    char padc[0x18];
    float m_24;
};

class Class_00413970 : public Unk {
public:
    int Func_00413970();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004139f0 : public Unk {
public:
    int Func_004139f0(int a0, float a1);

    S12 m_0;
};

class Class_00413a90 : public Unk {
public:
    int Func_00413a90(int a0);

    S12 m_0;
};

class Class_00413b50 : public Unk {
public:
    void Func_00413b50(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00413c30 : public Unk {
public:
    void Func_00413c30(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00413d00 : public Unk {
public:
    void Func_00413d00(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00413e20 : public Unk {
public:
    int Func_00413e20(int a0, float a1);
};

class DFMath : public Unk {
public:
    static bool TestIntersection_00695fe0(const ESphere &, const EBox3 &);
};

class ECollide : public Unk {
public:
    bool GetInterpolatedNormal(unsigned int a0, int a1, int a2);
    int InitFor(EEntity *entity, const EMat4 *mat4);
    void ApplyPushDist();
    void TransformBy(const EMat4 &mat4, bool a1);
    bool QuickCullEntity(const EEntity *entity);
    int Construct(int a0);
    void GetNavPoly(int a0, int a1);
    void GetBoundingBox();
    int Construct(EEntity *);

    int m_0;
    int m_4;
    char pad8[0x24];
    float m_2c;
    char pad30[0x4];
    float m_34;
    int m_38;
    char pad3c[0x4];
    int m_40;
    float m_44;
    char pad48[0x30];
    int m_78;
    char pad7c[0x8];
    int m_84;
    char pad88[0x4];
    int m_8c;
    char pad90[0x1c];
    int m_ac;
};

class ECollisionManager : public Unk {
public:
    int Construct(bool a0);
    void ResetAllTriggers();
    void HACK_UpdateAllTriggers();
    void Register_0040bf90(EEntity *entity);
    void Unregister_0040c060(EEntity *entity);
    void Register_0040c0c0(ETriggerBase *triggerBase);
    void Unregister_0040c180(ETriggerBase *triggerBase, int a1);
    int RemoveFragments(unsigned short a0);
    void AddFragments(unsigned short a0, const EBox3 &box3);
    void Update_0040c410(EEntity *entity);
    void Update_0040c530(ETriggerBase *triggerBase);
    void GetBucketsForInsert_0040c5e0(EEntity *entity, ETempArray<unsigned short> &a1);
    void GetBucketsForInsert_0040c650(const EBox3 &box3, ETempArray<unsigned short> &a1);
    int GetBucketsForQuery_0040c980(const ECollide &collide, ETempArray<unsigned short> &a1);
    int GetBucketsForQuery_0040c9b0(const EBox3 &box3, ETempArray<unsigned short> &a1);
    void RefreshTriggersFor(EPhysics *physics, bool a1);
    void CheckTriggers(const EVec3 &vec3, const EVec3 &vec3_2, EEntity *entity, bool a3, const EBox3 &box3);
    unsigned char LineCheck(const EVec3 &vec3, const EVec3 &vec3_2, int a2, EEntity *entity, float a4);
    unsigned char CheckCollision(ECollide &collide);
    int MultiCheckCollision(ECollide &collide);
    int CheckSplines(const ESphere &sphere, EEntity *entity);
    void Collide_OneSphere_Entities(ECollide &collide);
    int MultiCollide_Entities(ECollide &collide, EHitResult *hitResult);
    int MultiCollide_Domain(ECollide &collide, EHitResult *hitResult);
    int Collide_Spheres_Cache(ECollide &collide, ETriCache &triCache, int a2);
    int Collide_OneSphere_Cache(ECollide &collide, ETriCache &triCache, int a2);
    void RequestRender();
    int AddFragments(int, int);
    int Collide_OneSphere_Cache(ECollide &, ETriCache &, bool &);
    int Collide_OneSphere_Entities(int);
    int Collide_Spheres_Cache(ECollide &, ETriCache &, bool &);
    int Collide_Spheres_Entities(int);
    int GetBucketsForInsert_0040c650(int, int);
    int RemoveFragments(int);
    int RequestRenderCell(int, int, int);
    int Update_0040c410(int);
    int Update_0040c530(int);
    void Part_0040c9b0_1(int a100);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x4];
    unsigned short m_28;
    char pad2a[0x2];
    float m_2c;
    unsigned char m_30;
    char pad31[0xf];
    int m_40;
    float m_44;
};

class ECollisionTree : public Unk {
public:
    bool CheckForCollision(EPolyCapsuleCheckInfo &, unsigned int);
    int CopyResults(ECollide &, const EPolyCapsuleCheckInfo &, unsigned int, const EMat4 *);
    int GetAdjacentPolies(int, int);
    int RequestRenderPoly(unsigned int, const EMat4 *, COLLISIONPOLYSTYLE, const EVec4 &, const EMesh *);
};

class EDomain : public Unk {
public:
    int GetCollisionMesh();
};

class EEntity : public Unk {
public:
    int CheckForCollision_new(ECollide &, EHitResult *);
};

class EErrorManager : public Unk {
public:
    bool SafeOutputDebugString(const char *);
};

class EFileManager : public Unk {
public:
    int GetFullPath(int, int, int, int);
    int HandleError(EFileErrorType);
};

class EHistoryVec3 : public Unk {
public:
    int Construct();
    int Set(const EVec3 &, float);
};

class EHitResult : public Unk {
public:
    void CopyResults(const ECollide &collide, float a1);
    void TransformBy(const EMat4 &mat4);

    int m_0;
    char pad4[0x4];
    float m_8;
    float m_c;
    unsigned short m_10;
    unsigned short m_12;
    int m_14;
};

class ELineCollision : public Unk {
public:
    int CheckForIntersection_00430dd0(const ESphere &, EHitResult *);
};

class EMat3 : public Unk {
public:
    int GetEigenStuff(float *, EVec3 *);
};

class EMesh : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
    int CheckForCollision_new(ECollide &, EHitResult *);
    int GetInclusiveTrans();
    int GetInvInclusiveTrans();
    bool HasCollision();
    unsigned char InclusiveTransIsIdentity();
};

class EPhysics : public Unk {
public:
    int GetCollisionType();
    int GetTriCache(int);
    int SetFlag(int, int);
};

class EQueuedReloadAnim : public Unk {
public:
    int Construct_0040b310(const char *str, unsigned int a1, unsigned int a2);
    void Construct_0040b3b0();
    bool Init_0040b4c0(const char *str, unsigned int a1, unsigned int a2, bool a3, EMemType a4);
    bool Init_0040b510(EMemType a0);
    bool Close();
    int GetData();

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    unsigned char m_40;
};

class ETriCache : public Unk {
public:
    bool ReferencesMesh(const EMesh *mesh);
    static void NotifyMeshUnloaded(const EMesh *mesh);
    static void EmptyAll();
    int Construct(float a0, unsigned int a1, const char *str, ECollisionManager *collisionManager);
    void onDomainChange(EDomain *domain, EDomain *domain2);
    void ReportResult(const ECollide &collide, bool a1);
    void AutoTune();
    void RequestRender();
    void AddMesh(int a0);
    void Fill(const ESphere &sphere);
    int AddMesh(EMesh *);
    int Fill(int);
    static int NotifyMeshUnloaded(int);
    int ReportResult(int, int);

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0x3];
    float m_c;
    char pad10[0xc];
    float m_1c;
    char pad20[0x90];
    int m_b0;
    char padb4[0x14];
    int m_c8;
    int m_cc;
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

int Func_0040b2d0(int a0)
{
    int v5;

    if (!FormatMessageA(0x1100, 0, a0, 0, (int)&v5, 0, 0)) {
        return (int)"Unknown";
    } else {
        return v5;
    }
}

// EQueuedReloadAnim::EQueuedReloadAnim(char const*, unsigned int, unsigned int)
int EQueuedReloadAnim::Construct_0040b310(const char *str, unsigned int a1, unsigned int a2)
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30((int)str, -1);
    m_c = a1;
    m_10 = a2;
    Func_0040b3b0();  // EQueuedReloadAnim::EQueuedReloadAnim()
    return (int)this;
}

int Class_00407c90::Func_0040b360()
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(0, -1);
    m_c = -1;
    m_10 = -1;
    Func_0040b3b0();  // EQueuedReloadAnim::EQueuedReloadAnim()
    return (int)this;
}

// EQueuedReloadAnim::EQueuedReloadAnim()
void EQueuedReloadAnim::Construct_0040b3b0()
{
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 1;
}

// EQueuedReloadAnim::Init(char const*, unsigned int, unsigned int, bool, EMemType)
bool EQueuedReloadAnim::Init_0040b4c0(const char *str, unsigned int a1, unsigned int a2, bool a3, EMemType a4)
{
    int v11;
    S60 v5;

    Func_0040ba30((int)str, -1);
    m_c = a1;
    m_10 = a2;
    m_40 = a3;
    return Init_0040b510(a4);
}

// EQueuedReloadAnim::Init(EMemType)
bool EQueuedReloadAnim::Init_0040b510(EMemType a0)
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

    v5 = 0;
    if (m_c != -1 && m_10 != -1) {
        v5 = Func_006aaca0();
    }
    if (v5 == 0) {
        v39 = 0;
        v45 = 0;
        v91 = m_8;
        v5 = ((EFileManager *)g_781d90)->GetFullPath(v91, Func_006aaca0() ? 3 : 1, (int)&v39, (int)&v45);
        if (v39 != 0 && v45 != 0) {
            v5 = Func_006aacc0(v39, v45, (int)this + 12, (int)this + 16);
            m_28 = Func_006aad00(v39);
        } else {
            Func_006aaca0();
            m_c = -1;
            m_10 = -1;
        }
    }
    if (v5 == 0) {
        goto L_40b87f;
    }
    if (m_28 == 0 || m_28 == -1) {
        v92 = g_78bc20 + 0x9574;
        m_28 = CreateFileA(v5, -0x80000000, 1, 0, 3, *(unsigned char *)(v92 + 19) ? 0x60000001 : 1, 0);
    }
    if (m_28 == 0 || m_28 == -1) {
        goto L_40b87f;
    }
    if (m_c != -1 && m_10 != -1) {
        v26 = m_10;
        v11 = m_c;
    } else {
        v59 = 0;
        v26 = GetFileSize(m_28, (int)&v59);
        v11 = 0;
    }
    m_1c = v26;
    m_24 = *(unsigned char *)(g_78bc20 + 0x9587) ? v11 & 0x7ff : 0;
    v11 = v11 - m_24;
    v26 = v26 + m_24;
    v26 = *(unsigned char *)(g_78bc20 + 0x9587) ? v26 + 0x7ff & -0x800 : v26;
    if (v26 == 0) {
        goto L_40b87f;
    }
    m_18 = v26;
    m_14 = VirtualAlloc(0, m_18, 0x1000, 4);
    if (m_14 == 0) {
        goto L_40b87f;
    }
    if (*(unsigned char *)(g_78bc20 + 0x9587)) {
        m_38 = 0;
        m_34 = v11;
        m_3c = CreateEventA(0, 1, 0, 0);
    } else {
        SetFilePointer(m_28, v11, 0, 0);
    }
    v21 = ReadFile(m_28, m_14, m_18, *(unsigned char *)(K(g_78bc20 + 0x9574) + 19) ? 0 : (int)&v28, *(unsigned char *)(g_78bc20 + 0x9587) ? (int)this + 44 : 0);
    if (v21 == 0) {
        v70 = GetLastError();
        switch ((unsigned int)v70) {
            case 38:
                case 0x3e5:
                    break;
                    case 8:
                    case 0x6f8:
                break;
            default:
        v83 = GetLastError();
        ((EFileManager *)g_781d90)->HandleError((EFileErrorType)0);
        goto L_40b87f;
        }
    }
    L_40b87b:;
    return true;
    L_40b87f:;
    if (m_28 != 0 && m_28 != Func_006aad00(0)) {
        CloseHandle(m_28);
        m_28 = 0;
    }
    if (m_14 != 0) {
        VirtualFree(m_14, 0, 0x8000);
        m_14 = 0;
    }
    return false;
}

// EQueuedReloadAnim::Close()
bool EQueuedReloadAnim::Close()
{
    int v11;
    S60 v5;

    if (m_28 != 0 && m_28 != Func_006aad00(0)) {
        CloseHandle(m_28);
        m_28 = 0;
    }
    if (m_40) {
        VirtualFree(m_14, 0, 0x8000);
    } else {
        m_14 = 0;
    }
    Func_0040ba30(0, -1);
    m_c = -1;
    m_10 = -1;
    Func_0040b3b0();  // EQueuedReloadAnim::EQueuedReloadAnim()
    return true;
}

// EQueuedReloadAnim::GetData()
int EQueuedReloadAnim::GetData()
{
    return m_14 + m_24;
}

bool Class_0040b9a0::Func_0040b9a0()
{
    int v11;
    int v5;

    if (*(unsigned char *)(g_78bc20 + 0x9587)) {
        v11 = GetOverlappedResult(m_28, (int)this + 44, (int)&v5, 1);
        return (int)(v11 != 0);
    } else {
        return true;
    }
}

bool Class_0040b9f0::Func_0040b9f0()
{
    return *(unsigned char *)(g_78bc20 + 0x9587) ? (int)(m_2c != 0x103) : 1;
}

void Class_00407c90::Func_0040ba30(int a0, int a1)
{
    S60 v11;
    int v5;

    if (a0 == 0 || !*(char *)a0) {
        if (K(0)) {
            v5 = 0;
            for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            }
        }
        Func_00408960(1, 0);
        return;
    }
    if (a1 < 0) {
        a1 = strlen((const char *)a0);
    }
    Func_0040bb50(a1 + 1, 1);
    (int)strncpy((char *)m_8, (const char *)a0, a1);
    *(unsigned char *)(m_8 + a1) = 0;
}

void Class_00407c90::Func_0040bb00()
{
    S48 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_0040bb50(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(1, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(1, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5;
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
            Func_00408960(1, a0);
        }
    }
}

// ECollisionManager::ECollisionManager(bool)
int ECollisionManager::Construct(bool a0)
{
    int v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)((int)this + 8))->Func_004129d0(13);
    ((Unk *)((int)this + 24))->Func_00412aa0(13);
    m_28 = a0 ? 0 : 0x800;
    (*(int *)&m_2c) = 0;
    m_30 = a0;
    if (a0) {
    } else {
        v45 = m_28;
        v39 = (int)this + 24;
        if (((unsigned int)*(int *)(v39 + 4) >> 1 & 0x7fffffff) < v45) {
            ((Unk *)v39)->Func_00408960(8, v45);
        }
        v5 = 0;
        for (; v5 < m_28; v5 = v5 + 1) {
            v26 = Func_00412f30(8, (int)this + 24, (int)&v21);
            v11 = v26;
            *(unsigned short *)v11 = 0xffff;
            *(unsigned short *)(v11 + 2) = 0xffff;
            *(unsigned short *)(v11 + 4) = (unsigned short)v5;
            *(unsigned short *)(v11 + 6) = (unsigned short)v5;
        }
    }
    return (int)this;
}

// ECollisionManager::ResetAllTriggers()
void ECollisionManager::ResetAllTriggers()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < (int)((unsigned int)m_8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_10;
        if (*(unsigned short *)v11 == 3) {
            ((V8_i *)*(int *)(v11 + 4))->Call();
        }
    }
}

// ECollisionManager::HACK_UpdateAllTriggers()
void ECollisionManager::HACK_UpdateAllTriggers()
{
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < (int)((unsigned int)m_8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_10;
        if (*(unsigned short *)v11 == 3) {
            ((V9_ii *)*(int *)(v11 + 4))->Call(((V5_ii *)*(int *)(v11 + 4))->Call((int)&v21));
        }
    }
}

void Class_0040bef0::Func_0040bef0(int a0)
{
    m_0 = a0;
    Func_0040bf20(a0);
}

void Class_0040bef0::Func_0040bf20(int a0)
{
    int v5;

    v5 = ((EDomain *)m_0)->GetCollisionMesh();
    if (v5 != m_4) {
        if (m_4 != 0) {
            ETriCache::NotifyMeshUnloaded(m_4);
        }
        m_4 = v5;
    }
}

void Class_0040bf70::Func_0040bf70(int a0)
{
    m_0 = 0;
    m_4 = 0;
}

// ECollisionManager::Register(EEntity*)
void ECollisionManager::Register_0040bf90(EEntity *entity)
{
    int v26;
    unsigned short v21;
    int v11;
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)((int)entity + 38) != 0xffff) {
        return;
    }
    v5 = (int)(*(int *)((int)entity + 104) != 0) + 1;
    v26 = Func_00412f60(12, (int)this + 8, (int)&v21);
    v11 = v26 != 0 ? (*(unsigned short *)v26 = (unsigned short)v5, *(unsigned short *)(v26 + 2) = 0xffff, *(int *)(v26 + 4) = (int)entity, *(int *)(v26 + 8) = 0, v26) : 0;
    *(int *)(v11 + 8) = (*(int *)&m_2c);
    *(unsigned short *)((int)entity + 38) = v21;
    Update_0040c410((int)entity);
}

// ECollisionManager::Unregister(EEntity*)
void ECollisionManager::Unregister_0040c060(EEntity *entity)
{
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)((int)entity + 38) == 0xffff) {
        return;
    }
    RemoveFragments(*(unsigned short *)((int)entity + 38));
    ((Unk *)((int)this + 8))->Func_00412a40(*(unsigned short *)((int)entity + 38));
    *(unsigned short *)((int)entity + 38) = 0xffff;
}

// ECollisionManager::Register(ETriggerBase*)
void ECollisionManager::Register_0040c0c0(ETriggerBase *triggerBase)
{
    int v21;
    unsigned short v11;
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)((int)triggerBase + 12) != 0xffff) {
        return;
    }
    v21 = Func_00412f60(12, (int)this + 8, (int)&v11);
    v5 = v21 != 0 ? (*(unsigned short *)v21 = 3, *(unsigned short *)(v21 + 2) = 0xffff, *(int *)(v21 + 4) = (int)triggerBase, *(int *)(v21 + 8) = 0, v21) : 0;
    *(int *)(v5 + 8) = (*(int *)&m_2c);
    *(unsigned short *)((int)triggerBase + 12) = v11;
    Update_0040c530((int)triggerBase);
}

// ECollisionManager::Unregister(ETriggerBase*, int)
void ECollisionManager::Unregister_0040c180(ETriggerBase *triggerBase, int a1)
{
    int v5;

    if (m_30) {
        return;
    }
    if (*(unsigned short *)((int)triggerBase + 12) == 0xffff) {
        return;
    }
    RemoveFragments(*(unsigned short *)((int)triggerBase + 12));
    ((Unk *)((int)this + 8))->Func_00412a40(*(unsigned short *)((int)triggerBase + 12));
    *(unsigned short *)((int)triggerBase + 12) = 0xffff;
}

// ECollisionManager::RemoveFragments(unsigned short)
int ECollisionManager::RemoveFragments(unsigned short a0)
{
    int v39;
    int v28;
    int v26;
    unsigned short v21;
    int v11;
    int v5;

    v11 = a0 * 12 + m_10;
    v5 = 0;
    while (*(unsigned short *)(v11 + 2) != 0xffff) {
        v5 = v5 + 1;
        v21 = *(unsigned short *)(v11 + 2);
        v26 = m_20 + v21 * 8;
        *(unsigned short *)(v11 + 2) = *(unsigned short *)(v26 + 2);
        *(unsigned short *)(m_20 + *(unsigned short *)(v26 + 6) * 8 + 4) = *(unsigned short *)(v26 + 4);
        *(unsigned short *)(m_20 + *(unsigned short *)(v26 + 4) * 8 + 6) = *(unsigned short *)(v26 + 6);
        v39 = v21;
        v28 = (int)this + 24;
        *(int *)(*(int *)(v28 + 8) + v39 * 8 + 4) = *(int *)(v28 + 12);
        *(int *)(v28 + 12) = v39;
    }
    return v5;
}

// ECollisionManager::AddFragments(unsigned short, EBox3 const&)
void ECollisionManager::AddFragments(unsigned short a0, const EBox3 &box3)
{
    S8 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    unsigned short v59;
    unsigned short v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    v26 = a0 * 12 + m_10;
    v92 = TlsGetValue(g_795868);
    if (v92 != (int)&g_795870_c) {
        v93 = 0;
    }
    if (v92 != 0) {
        v94 = v92;
        goto L_40c300;
    }
    v94 = (int)&g_795870_c;
    L_40c300:;
    v11 = 0;
    ((Unk *)&v5)->Func_00408d40(v94);
    v21 = ((Unk *)(*(int *)&v5))->Func_00408ca0(0, 2);
    GetBucketsForInsert_0040c650((int)&box3, (int)&v21);
    v28 = 0;
    for (; v117 = v11, (unsigned int)v28 < v117; v28 = v28 + 1) {
        v91 = Func_00412f30(8, (int)this + 24, (int)&v45);
        v70 = v91;
        v83 = v70;
        *(unsigned short *)v83 = a0;
        *(unsigned short *)(v83 + 2) = *(unsigned short *)(v26 + 2);
        *(unsigned short *)(v26 + 2) = v45;
        v59 = ((unsigned short *)v21)[v28];
        v39 = m_20 + v59 * 8;
        *(unsigned short *)(v83 + 6) = *(unsigned short *)(v39 + 6);
        *(unsigned short *)(v83 + 4) = v59;
        *(unsigned short *)(m_20 + *(unsigned short *)(v83 + 6) * 8 + 4) = v45;
        *(unsigned short *)(v39 + 6) = v45;
    }
    ((Unk *)&v5)->Func_00408db0();
}

// ECollisionManager::Update(EEntity*)
void ECollisionManager::Update_0040c410(EEntity *entity)
{
    int v39;
    S24 v28;
    int v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    if (m_30 || *(unsigned short *)((int)entity + 38) == 0xffff) {
        return;
    }
    v39 = *(int *)((int)entity + 16);
    if (v39 == 0) {
        return;
    }
    v26 = *(int *)((int)entity + 16);
    v21 = RemoveFragments(*(unsigned short *)((int)entity + 38));
    v5 = v21 != 0;
    v11 = (int)((K(1) & *(int *)(v26 + 84)) != 0);
    if (!v11 && v5 && ((EPhysics *)v26)->GetCollisionType() == 4) {
        Func_0040edd0((int)entity);
    }
    if (!v11) {
        return;
    }
    if ((unsigned char)((unsigned int)*(int *)((int)entity + 100) >> 5 & 1)) {
        return;
    }
    ((Unk *)v26)->Func_00467520((int)&v28, 0);
    AddFragments(*(unsigned short *)((int)entity + 38), (int)&v28);
    if (v11 && !v5 && ((EPhysics *)v26)->GetCollisionType() == 4) {
        Func_0040edf0((int)entity, (int)&v28);
    }
}

// ECollisionManager::Update(ETriggerBase*)
void ECollisionManager::Update_0040c530(ETriggerBase *triggerBase)
{
    S24 v5;

    if (m_30 || *(unsigned short *)((int)triggerBase + 12) == 0xffff) {
        return;
    }
    RemoveFragments(*(unsigned short *)((int)triggerBase + 12));
    ((V5_ii *)triggerBase)->Call((int)&v5);
    AddFragments(*(unsigned short *)((int)triggerBase + 12), (int)&v5);
    ((V9_ii *)triggerBase)->Call((int)&v5);
}

int Func_0040c5a0(int a0, int a1)
{
    if (*(unsigned short *)a0 > *(unsigned short *)a1) {
        return 1;
    } else {
        if (*(unsigned short *)a0 < *(unsigned short *)a1) {
            return -1;
        } else {
            return 0;
        }
    }
}

// ECollisionManager::GetBucketsForInsert(EEntity*, ETempArray<unsigned short>&)
void ECollisionManager::GetBucketsForInsert_0040c5e0(EEntity *entity, ETempArray<unsigned short> &a1)
{
    S24 v5;

    if (Slot(*(int *)((int)entity + 16)) == 0 || !Bool((int)((K(1) & *(int *)(Slot(*(int *)((int)entity + 16)) + 84)) != 0))) {
        return;
    }
    GetBucketsForInsert_0040c650(((Unk *)Slot(*(int *)((int)entity + 16)))->Func_00467520((int)&v5, 0), (int)&a1);
}

// ECollisionManager::GetBucketsForInsert(EBox3 const&, ETempArray<unsigned short>&)
void ECollisionManager::GetBucketsForInsert_0040c650(const EBox3 &box3, ETempArray<unsigned short> &a1)
{
    if (!Func_0040c690((int)&box3, (int)&a1, 50)) {
        ((Unk *)&a1)->Func_00412b10((int)AddrW(0));
    }
    Space<24>();
}

int Class_0040c860::Func_0040c860(int a0)
{
    int v157;
    float v153;
    int v117;
    int v113;
    float v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v11 = (double)g_783000_f * (g_782fe8_f + *(float *)a0);
    __asm { fld v11
    fistp v5 }
    v21 = v5;
    m_0 = v21;
    v28 = (double)g_783000_f * (g_782fe8_f + *(float *)(a0 + 12));
    __asm { fld v28
    fistp v26 }
    v39 = v26;
    m_c = v39;
    v59 = (double)g_783004_f * (g_782fec_f + *(float *)(a0 + 4));
    __asm { fld v59
    fistp v45 }
    v70 = v45;
    m_4 = v70;
    v91 = (double)g_783004_f * (g_782fec_f + *(float *)(a0 + 16));
    __asm { fld v91
    fistp v83 }
    v92 = v83;
    m_10 = v92;
    v94 = (double)g_783008_f * (g_782ff0_f + *(float *)(a0 + 8));
    __asm { fld v94
    fistp v93 }
    v113 = v93;
    m_8 = v113;
    v153 = (double)g_783008_f * (g_782ff0_f + *(float *)(a0 + 20));
    __asm { fld v153
    fistp v117 }
    v157 = v117;
    m_14 = v157;
    return (int)this;
}

// ECollisionManager::GetBucketsForQuery(ECollide const&, ETempArray<unsigned short>&)
int ECollisionManager::GetBucketsForQuery_0040c980(const ECollide &collide, ETempArray<unsigned short> &a1)
{
    S24 v5;

    return GetBucketsForQuery_0040c9b0(*(const EBox3 *)(((Unk *)&collide)->Func_00412440((int)&v5)), a1);
}

inline void ECollisionManager::Part_0040c9b0_1(int a100)
{
    int v28;
    int v26;
    v28 = *(int *)(a100 + 4);
    v26 = ((Unk *)*(int *)(a100 + 8))->Func_00408ca0(K(0x7ff) << 1, 1);
    *(int *)(a100 + 4) = *(int *)(a100 + 4) + 0x7ff;
}

// ECollisionManager::GetBucketsForQuery(EBox3 const&, ETempArray<unsigned short>&)
int ECollisionManager::GetBucketsForQuery_0040c9b0(const EBox3 &box3, ETempArray<unsigned short> &a1)
{
    int v5;

    if (!Func_0040c690((int)&box3, (int)&a1, 0x3e8)) {
        Part_0040c9b0_1((int)&a1);
        v5 = 0;
        for (; (unsigned int)v5 < 0x7ff; v5 = v5 + 1) {
            ((unsigned short *)*(int *)&a1)[v5] = v5 + 1;
        }
    }
    Space<32>();
    return ((Unk *)&a1)->Func_00412b10(RefW(0));
}

void Class_0040ca50::Func_0040ca50(int a0)
{
    *(int *)(m_10 + *(unsigned short *)(a0 + 12) * 12 + 4) = a0;
}

// ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
int Class_0040ca80::Func_0040ca80(int a0, int a1, int a2, int a3, int a4, unsigned char a5)
{
    int v11;
    S12 v5;

    m_0 = a0;
    v11 = (int)this + 8;
    *(int *)(v11 + 4) = 0;
    ((Unk *)(v11 + 8))->Func_00408d40(a3);
    *(int *)v11 = ((Unk *)*(int *)(v11 + 8))->Func_00408ca0(0, 2);
    m_1c = a2;
    m_20 = a5;
    m_34 = 0xffff;
    ((ECollisionManager *)m_0)->GetBucketsForQuery_0040c9b0(*(const EBox3 *)a1, *(ETempArray<unsigned short> *)((int)this + 8));
    Func_0040cbe0(a4);  // ECollisionManager::CollideeInfo::Iter::Reset(unsigned int)
    return (int)this;
}

// ECollisionManager::CollideeInfo::Iter::~Iter()
void Class_0040cb10::Func_0040cb10()
{
    S8 v5;

    ((Unk *)((int)this + 16))->Func_00408db0();
}

// ECollisionManager::CollideeInfo::Iter::FilterCurrent()
void Class_0040cb30::Func_0040cb30()
{
    *(int *)(*(int *)(m_0 + 16) + m_34 * 12 + 8) = m_4;
}

// ECollisionManager::CollideeInfo::Iter::FilterEntity(EEntity*)
void Class_0040ca80::Func_0040cb60(int a0)
{
    int v21;
    int v11;
    unsigned short v5;

    v11 = *(int *)(a0 + 16);
    v21 = *(int *)(v11 + 88);
    if (v21 != m_0) {
        return;
    }
    if (*(unsigned short *)(a0 + 38) == 0xffff) {
        return;
    }
    v5 = *(unsigned short *)(a0 + 38);
    *(int *)(*(int *)(m_0 + 16) + v5 * 12 + 8) = m_4;
    if (m_34 == v5) {
        Func_0040cc40();  // ECollisionManager::CollideeInfo::Iter::Advance()
    }
}

// ECollisionManager::CollideeInfo::Iter::Advance()
void Class_0040ca80::Func_0040cc40()
{
    int v5;

    switch (m_24) {
    case 0:
        for (m_28 = 0; (unsigned int)m_28 < (unsigned int)Slot(m_c); m_28 = m_28 + 1) {
            m_2c = ((unsigned short *)m_8)[m_28];
            m_30 = *(unsigned short *)(*(int *)(m_0 + 0x20) + m_2c * 8 + 6);
            while (m_30 != m_2c) {
                m_34 = *(unsigned short *)(*(int *)(m_0 + 0x20) + m_30 * 8);
                v5 = *(int *)(m_0 + 0x10) + m_34 * 12;
                if (*(unsigned short *)v5 == m_1c && *(int *)(v5 + 8) != m_4) {
                    if (!m_20) {
                        *(int *)(v5 + 8) = m_4;
                    }
                    m_24 = 1;
                    return;
                }
    case 1:
                m_30 = *(unsigned short *)(*(int *)(m_0 + 0x20) + m_30 * 8 + 6);
            }
        }
        m_24 = -1;
    case -1:
        return;
    }
}

// ECollisionManager::RefreshTriggersFor(EPhysics*, bool)
void ECollisionManager::RefreshTriggersFor(EPhysics *physics, bool a1)
{
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    S8 v38;
    float v34;
    float v24;
    float v19;
    S36 v8;
    int v157;
    S12 v153;
    int v117;
    S36 v113;
    int v94;
    S12 v93;
    int v92;
    S12 v91;
    int v83;
    S8 v70;
    int v59;
    S8 v45;
    float v39;
    float v28;
    S16 v26;
    int v21;
    S24 v11;
    int v5;

    if (m_30) {
        return;
    }
    v5 = *(int *)((int)physics + 80);
    ((Unk *)physics)->Func_00467520((int)&v11, 0);
    if (a1) {
        Func_004857d0((int)&v26, v5);
        v21 = (int)&v26;
        ((Unk *)&v91)->Func_0040d000();
        (*(int *)&v91) = v5;
        *(S12 *)&v83 = *(S12 *)v21;
        v34 = 0.0f;
        v24 = 0.0f;
        v19 = 0.0f;
        *(S12 *)&v59 = *(S12 *)&v34;
        v39 = 1.0f;
        v28 = *(float *)(v21 + 12);
        v43 = TlsGetValue(g_795868);
        if (v43 != (int)&g_795870_c) {
            v80 = 0;
        }
        if (v43 != 0) {
            v85 = v43;
            goto L_40ce99;
        }
        v85 = (int)&g_795870_c;
        L_40ce99:;
        ((Unk *)&v113)->Func_0040ca80((int)this, (int)&v11, 3, v85, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
        for (; Bool((int)(v94 != -1)); ((Unk *)&v113)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
            ((V6_iii *)*(int *)(*(int *)(*(int *)&v113 + 16) + K(v92) * 12 + 4))->Call((int)&v91, 1);
        }
        ((Unk *)&v113)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
        return;
    }
    v96 = TlsGetValue(g_795868);
    if (v96 != (int)&g_795870_c) {
        v102 = 0;
    }
    if (v96 != 0) {
        v106 = v96;
        goto L_40cf69;
    }
    v106 = (int)&g_795870_c;
    L_40cf69:;
    ((Unk *)&v8)->Func_0040ca80((int)this, (int)&v11, 3, v106, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    for (; Bool((int)(v157 != -1)); ((Unk *)&v8)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        ((V7_ii *)*(int *)(IxA<16, 12>(*(int *)&v8, v117) + 4))->Call(v5);
    }
    ((Unk *)&v8)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
}

int Class_0040d000::Func_0040d000()
{
    int v11;
    int v5;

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

// ECollisionManager::CheckTriggers(EVec3 const&, EVec3 const&, EEntity*, bool, EBox3 const&)
void ECollisionManager::CheckTriggers(const EVec3 &vec3, const EVec3 &vec3_2, EEntity *entity, bool a3, const EBox3 &box3)
{
    int v172;
    int v167;
    int v163;
    S36 v127;
    int v123;
    int v88;
    int v52;
    int v216;
    S36 v212;
    int v189;
    int v185;
    int v181;
    int v137;
    S36 v133;
    int v31;
    S44 v25;
    int v12;
    S24 v7;
    S24 v236;
    S24 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    float v194;
    float v190;
    float v148;
    S12 v144;
    S36 v140;
    int v106;
    S12 v102;
    int v96;
    float v85;
    float v80;
    float v43;
    S12 v38;
    S36 v34;
    int v24;
    S12 v19;
    int v8;
    S36 v157;
    int v153;
    S12 v117;
    int v113;
    float v94;
    float v93;
    float v92;
    S12 v91;
    S12 v83;
    int v70;
    S8 v59;
    int v45;
    S8 v39;
    float v28;
    float v26;
    S12 v21;
    int v11;
    S16 v5;

    if (m_30) {
        return;
    }
    if ((unsigned char)((unsigned int)*(int *)((int)entity + 100) >> 5 & 1)) {
        return;
    }
    Func_004857d0((int)&v5, (int)entity);
    v11 = (int)&v5;
    v12 = *(int *)((int)entity + 16);
    *(S12 *)&v198 = *(S12 *)(v12 + 64);
    ((Unk *)v11)->Func_00401e20((int)&v21, (int)&v198);
    ((Unk *)&v83)->Func_0040d000();
    (*(int *)&v83) = (int)entity;
    *(S12 *)&v70 = *(S12 *)((Unk *)&vec3)->Func_00401dc0((int)&v223, (int)&v21);
    *(S12 *)&v45 = *(S12 *)((Unk *)&vec3_2)->Func_00401e20((int)&v227, (int)&vec3);
    v28 = 1.0f;
    v26 = *(float *)(v11 + 12);
    if (a3) {
        v43 = 0.0f;
        v80 = 0.0f;
        v85 = 0.0f;
        v31 = (int)&v38;
        *(float *)(v31 + 8) = 0.0f;
        *(float *)(v31 + 4) = 0.0f;
        *(float *)v31 = 0.0f;
        *(S12 *)&v85 = *(S12 *)&v70;
        ((Memb<8, S12> *)&v80)->Set(*(S12 *)&v70);
        *(S24 *)&v85 = *(S24 *)((Unk *)&v85)->Func_00413e20((int)&v232, v26);
        ((Unk *)&v85)->Func_00413c30((int)&box3);
        v137 = TlsGetValue(g_795868);
        if (v137 != (int)&g_795870_c) {
            v181 = 0;
        }
        if (v137 != 0) {
            v185 = v137;
            goto L_40d271;
        }
        v185 = (int)&g_795870_c;
        L_40d271:;
        ((Unk *)&v157)->Func_0040ca80((int)this, (int)&v85, 3, v185, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
        for (; Bool((int)(v153 != -1)); ((Unk *)&v157)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
            ((V6_iii *)*(int *)(AtN<12>(*(int *)(*(int *)&v157 + 16), v113) + 4))->Call((int)&v83, 1);
        }
        v92 = 0.0f;
        v93 = 0.0f;
        v94 = 0.0f;
        v189 = (int)&v91;
        *(float *)(v189 + 8) = 0.0f;
        *(float *)(v189 + 4) = 0.0f;
        *(float *)v189 = 0.0f;
        *(S12 *)&v94 = *(S12 *)&vec3_2;
        ((Memb<12, S12> *)&v94)->Set(*(S12 *)&vec3_2);
        *(S24 *)&v94 = *(S24 *)((Unk *)&v94)->Func_00413e20((int)&v236, v26);
        (*(int *)&m_2c) = (*(int *)&m_2c) - 1;
        v216 = TlsGetValue(g_795868);
        if (v216 != (int)&g_795870_c) {
            v52 = 0;
        }
        if (v216 != 0) {
            v88 = v216;
            goto L_40d3e4;
        }
        v88 = (int)&g_795870_c;
        L_40d3e4:;
        ((Unk *)&v34)->Func_0040ca80((int)this, (int)&v94, 3, v88, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
        for (; Bool((int)(v24 != -1)); ((Unk *)&v34)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
            ((V6_iii *)*(int *)(*(int *)(*(int *)&v34 + 16) + K(v8) * 12 + 4))->Call((int)&v83, 1);
        }
        ((Unk *)&v34)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
        ((Unk *)&v157)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
        return;
    }
    v148 = 0.0f;
    v190 = 0.0f;
    v194 = 0.0f;
    v123 = (int)&v144;
    *(float *)(v123 + 8) = 0.0f;
    *(float *)(v123 + 4) = 0.0f;
    *(float *)v123 = 0.0f;
    *(S12 *)&v194 = *(S12 *)&vec3;
    ((Memb<8, S12> *)&v190)->Set(*(S12 *)&vec3_2);
    *(S24 *)&v194 = *(S24 *)((Unk *)&v194)->Func_00413e20((int)&v7, v26);
    ((Unk *)&v194)->Func_00413c30((int)&box3);
    v163 = TlsGetValue(g_795868);
    if (v163 != (int)&g_795870_c) {
        v167 = 0;
    }
    if (v163 != 0) {
        v172 = v163;
        goto L_40d59c;
    }
    v172 = (int)&g_795870_c;
    L_40d59c:;
    ((Unk *)&v140)->Func_0040ca80((int)this, (int)&v194, 3, v172, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    for (; Bool((int)(v106 != -1)); ((Unk *)&v140)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        ((V6_iii *)*(int *)(IxB<16, 12>(*(int *)&v140, v96) + 4))->Call((int)&v83, 0);
    }
    ((Unk *)&v140)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
}

// ECollide::GetInterpolatedNormal(unsigned int, EVec3&, bool (*)(unsigned int)) const
bool ECollide::GetInterpolatedNormal(unsigned int a0, int a1, int a2)
{
    S20 v38;
    int v34;
    S12 v24;
    S60 v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    int v91;
    int v83;
    S36 v70;
    int v59;
    float v45;
    float v39;
    int v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    if (m_8c == 0) {
        return false;
    }
    if (!(m_ac & a0)) {
        return false;
    }
    v28 = m_84;
    v83 = *(int *)(*(int *)(m_8c + 24) + 128);
    v59 = v28 * 20 + *(int *)(v83 + 12);
    v8 = 3;
    v157 = (int)&v26;
    while ((v8 = v8 - 1) >= 0) {
        *(float *)(v157 + 8) = 0.0f;
        *(float *)(v157 + 4) = 0.0f;
        *(float *)v157 = 0.0f;
        v157 = v157 + 12;
    }
    v91 = 0;
    for (; v91 < 3; v91 = v91 + 1) {
        if (!Func_0040d860(v83, ((unsigned short *)(v59 + 4))[v91], a0, (int)&v26 + v91 * 12, a2)) {
            return false;
        }
    }
    Construct((EEntity *)&v70);
    ((Unk *)&v70)->Func_006976d0((int)&v45, (int)this + 20);
    v5 = 1.0f - v45 - v39;
    *(S12 *)a1 = *(S12 *)((Unk *)((Unk *)Func_004135c0((int)&v92, v5, (int)&v26))->Func_00401dc0((int)&v94, Func_004135c0((int)&v93, v45, (int)&v21)))->Func_00401dc0((int)&v117, Func_004135c0((int)&v113, v39, (int)&v11));
    v34 = ((EMesh *)m_8c)->GetInclusiveTrans();
    ((Unk *)v34)->Func_004137f0((int)&v153, a1);
    *(S12 *)a1 = *(S12 *)&v153;
    ((Unk *)a1)->Func_00413310();  // EVec3::Normalize
    return true;
}

unsigned char Func_0040d860(int a0, unsigned short a1, int a2, int a3, int a4)
{
    S48 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S16 v11;
    S12 v5;

    v93 = TlsGetValue(g_795868);
    if (v93 != (int)&g_795870_c) {
        v94 = 0;
    }
    if (v93 != 0) {
        v113 = v93;
        goto L_40d89f;
    }
    v113 = (int)&g_795870_c;
    L_40d89f:;
    v21 = 0;
    ((Unk *)&v11)->Func_00408d40(v113);
    v26 = ((Unk *)(*(int *)&v11))->Func_00408ca0(0, 4);
    ((ECollisionTree *)a0)->GetAdjacentPolies(a1, (int)&v26);
    *(int *)((char *)&v11 + 12) = 0;
    (*(float *)&v5) = 0.0f;
    *(float *)((char *)&v5 + 4) = 0.0f;
    *(float *)((char *)&v5 + 8) = 0.0f;
    v28 = 0;
    v39 = 0;
    for (; v153 = v21, (unsigned int)v39 < v153; v39 = v39 + 1) {
        v45 = ((int *)v26)[v39];
        v59 = v45 * 20 + *(int *)(a0 + 12);
        if (a4 != 0) {
            if (!(unsigned char)((int (*)(int))a4)(*(int *)v59)) {
                continue;
            }
        } else {
            if (!(*(int *)v59 & a2)) {
                continue;
            }
        }
        if (*(unsigned short *)(v59 + 4) != a1 && *(unsigned short *)(v59 + 6) != a1 && *(unsigned short *)(v59 + 8) != a1) {
            continue;
        }
        ((Unk *)&v5)->Func_004130b0(((Unk *)a0)->Func_00414990((int)&v70, v45));
        v28 = v28 + 1;
    }
    if (v28 != 0) {
        *(S12 *)a3 = *(S12 *)((Unk *)&v5)->Func_00413410((int)&v83);
        v91 = 1;
        ((Unk *)&v11)->Func_00408db0();
        return v91;
    } else {
        v92 = 0;
        ((Unk *)&v11)->Func_00408db0();
        return v92;
    }
    return ((Unk *)&v11)->Func_00408db0();
}

// ECollisionManager::LineCheck(EVec3 const&, EVec3 const&, ECollide&, EEntity*, float)
unsigned char ECollisionManager::LineCheck(const EVec3 &vec3, const EVec3 &vec3_2, int a2, EEntity *entity, float a4)
{
    S60 v5;

    *(int *)a2 = (int)entity;
    *(float *)(a2 + 68) = a4;
    *(int *)(a2 + 64) = 1;
    ((Unk *)a2)->Func_0040da60((int)&vec3, (int)&vec3_2);
    return CheckCollision(*(ECollide *)a2);
}

int Class_0040da60::Func_0040da60(int a0, int a1)
{
    S20 v45;
    int v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    *(S12 *)((int)this + 8) = *(S12 *)a0;
    *(S12 *)((int)this + 20) = *(S12 *)a1;
    *(S12 *)((int)this + 32) = *(S12 *)((Unk *)((int)this + 20))->Func_00401e20((int)&v5, (int)this + 8);
    m_38 = m_38 & -0x201;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v39 = (int)this + 32;
    if ((bool)(*(float *)v39 == v26 && *(float *)(v39 + 4) == v21 && *(float *)(v39 + 8) == v11 ? 0 : 1)) {
        m_2c = ((Unk *)((int)this + 32))->Func_00413310();  // EVec3::Normalize
    } else {
        m_2c = 0.0f;
    }
    return (int)this;
}

// ECollisionManager::CheckCollision(ECollide&)
unsigned char ECollisionManager::CheckCollision(ECollide &collide)
{
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_30) {
        return 0;
    }
    if (*(int *)((int)&collide + 60) == 0 && *(int *)&collide != 0) {
        v59 = *(int *)(*(int *)&collide + 16);
        *(int *)((int)&collide + 60) = ((EPhysics *)v59)->GetTriCache(0);
    }
    v83 = (int)&collide + 20;
    v70 = (int)&collide + 8;
    if ((unsigned char)(*(float *)v70 == *(float *)v83 && *(float *)(v70 + 4) == *(float *)(v83 + 4) && *(float *)(v70 + 8) == *(float *)(v83 + 8) ? 1 : 0) && !(*(int *)((int)&collide + 56) & 0x200)) {
        return 0;
    }
    v11 = 0;
    switch (*(int *)((int)&collide + 64)) {
    case 2:
        v26 = *(int *)((int)&collide + 56);
        if (*(int *)((int)&collide + 60) != 0) {
            v11 = Collide_Spheres_Cache(collide, *(ETriCache *)(*(int *)((int)&collide + 60)), *(bool *)&v28);
            if (v28) {
                *(int *)((int)&collide + 56) = *(int *)((int)&collide + 56) | 32;
            }
        }
        v5 = Func_0040e720((int)&collide);
        v21 = Collide_Spheres_Entities((int)&collide);
        *(int *)((int)&collide + 56) = v26;
        return v11 != 2 && v5 != 2 && v21 != 2 ? 0 : 1;
    case 1:
        v39 = *(int *)((int)&collide + 56);
        if (*(int *)((int)&collide + 60) != 0) {
            v11 = Collide_OneSphere_Cache(collide, *(ETriCache *)(*(int *)((int)&collide + 60)), *(bool *)&v45);
            if (v45) {
                *(int *)((int)&collide + 56) = *(int *)((int)&collide + 56) | 32;
            }
        }
        v5 = Func_0040e840((int)&collide);
        v21 = Func_0040e5d0((int)&collide);
        *(int *)((int)&collide + 56) = v39;
        return v11 != 2 && v5 != 2 && v21 != 2 ? 0 : 1;
    }
    if (*(int *)&collide != 0) {
        v91 = *(int *)(*(int *)&collide + 16);
        if (Bool((int)((K(2) & *(int *)(v91 + 84)) != 0))) {
            v92 = *(int *)(*(int *)&collide + 16);
            ((EPhysics *)v92)->SetFlag(2, 0);
        }
        v93 = *(int *)(*(int *)&collide + 16);
        if (Bool((int)((K(2) & *(int *)(v93 + 84)) != 0))) {
            v94 = *(int *)(*(int *)&collide + 16);
            ((EPhysics *)v94)->SetFlag(8, 0);
        }
    }
    return 0;
}

// ECollisionManager::MultiCheckCollision(ECollide&)
int ECollisionManager::MultiCheckCollision(ECollide &collide)
{
    int v5;

    v5 = 0;
    v5 = MultiCollide_Entities(collide, (EHitResult *)v5);
    v5 = MultiCollide_Domain(collide, (EHitResult *)v5);
    return v5;
}

// ECollisionManager::CheckSplines(ESphere const&, EEntity*)
int ECollisionManager::CheckSplines(const ESphere &sphere, EEntity *entity)
{
    int v24;
    int v19;
    S16 v8;
    float v157;
    S12 v153;
    A64 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S56 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S16 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S24 v5;

    ((Unk *)&v5)->Func_00413a90((int)&sphere);
    v11 = TlsGetValue(g_795868);
    if (v11 != (int)&g_795870_c) {
        v21 = 0;
    }
    if (v11 != 0) {
        v26 = v11;
        goto L_40deb6;
    }
    v26 = (int)&g_795870_c;
    L_40deb6:;
    if (*(int *)(v26 + 148) > 0) {
        v28 = ((int *)(v26 + 16))[*(int *)(v26 + 148)];
    } else {
        v28 = 0;
    }
    *(int *)((int)&v39 + 12) = v28;
    *(int *)((int)&v39 + 8) = 0;
    if (entity != 0) {
        (*(int *)&v39) = *(int *)((int)&v39 + 4);
        (*(int *)&v39) = *(int *)((int)entity + 16);
    } else {
        (*(int *)&v39) = 0;
    }
    v45 = (*(int *)&v39);
    v59 = TlsGetValue(g_795868);
    if (v59 != (int)&g_795870_c) {
        v70 = 0;
    }
    if (v59 != 0) {
        v83 = v59;
        goto L_40df9a;
    }
    v83 = (int)&g_795870_c;
    L_40df9a:;
    ((Unk *)&v91)->Func_0040ca80((int)this, (int)&v5, 2, v83, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    ((Unk *)*(int *)((int)&v39 + 12))->Func_00411070(0);
    for (; Bool((int)((*(int *)((int)&v91 + 36)) != -1)); ((Unk *)&v91)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        if (v45 != 0) {
            v92 = *(int *)(v45 + 252);
            if (v92 == *(int *)(*(int *)((*(int *)&v91) + 16) + (*(int *)((int)&v91 + 52)) * 12 + 4)) {
                continue;
            }
        }
        v93 = (*(int *)((int)&v91 + 52)) * 12 + *(int *)((*(int *)&v91) + 16);
        if ((unsigned char)((unsigned int)*(int *)(*(int *)(v93 + 4) + 100) >> 5 & 1)) {
            continue;
        }
        v94 = (*(int *)((int)&v91 + 52)) * 12 + *(int *)((*(int *)&v91) + 16);
        v113 = *(int *)(*(int *)(v94 + 4) + 16);
        ((Unk *)(v113 + 16))->Func_006927c0((int)&v117);
        ((Unk *)&v117)->Func_004136d0((int)&v153, (int)&sphere);  // EMat4::TransformPoint
        v157 = *(float *)((int)&sphere + 12);
        *(S12 *)&v8 = *(S12 *)&v153;
        (*(float *)((int)&v8 + 12)) = v157;
        v19 = (*(int *)((int)&v91 + 52)) * 12 + *(int *)((*(int *)&v91) + 16);
        v24 = ((ELineCollision *)*(int *)(*(int *)(v19 + 4) + 104))->CheckForIntersection_00430dd0(*(const ESphere *)&v8, 0);
        if (v24 != 0) {
            *(int *)(v24 + 36) = *(int *)((int)&v39 + 8);
            *(int *)((int)&v39 + 8) = v24;
        }
    }
    ((Unk *)&v91)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
    return *(int *)((int)&v39 + 8);
}

// ECollisionManager::Collide_OneSphere_Entities(ECollide&)
void ECollisionManager::Collide_OneSphere_Entities(ECollide &collide)
{
    int v21;
    int v11;
    int v5;

    v5 = (int)this + ((int)&collide << 4) + 72;
    ((Unk *)((int)this + 8))->Func_004130b0(v5);
    ((Unk *)((int)this + 20))->Func_004130b0(v5);
    m_44 = *(float *)(v5 + 12);
    m_40 = 1;
    v21 = (int)this + 20;
    v11 = (int)this + 8;
    if ((unsigned char)(*(float *)v11 == *(float *)v21 && *(float *)(v11 + 4) == *(float *)(v21 + 4) && *(float *)(v11 + 8) == *(float *)(v21 + 8) ? 1 : 0)) {
        m_2c = 0.0f;
    }
}

void Class_0040e580::Func_0040e580(int a0)
{
    int v5;

    v5 = (int)this + (a0 << 4) + 72;
    ((Unk *)((int)this + 8))->Func_00413100(v5);
    ((Unk *)((int)this + 20))->Func_00413100(v5);
    m_40 = 2;
}

int Class_0040da10::Func_0040e5d0(int a0)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S24 v28;
    S36 v26;
    int v21;
    S12 v11;
    int v5;

    if ((*(int *)(a0 + 56) & 64)) {
        return 0;
    }
    if (!(*(int *)(a0 + 56) & 7) && (*(int *)(a0 + 56) & 8)) {
        return 0;
    }
    v39 = 1;
    ((Unk *)a0)->Func_00412440((int)&v28);
    v59 = TlsGetValue(g_795868);
    if (v59 != (int)&g_795870_c) {
        v70 = 0;
    }
    if (v59 != 0) {
        v83 = v59;
        goto L_40e652;
    }
    v83 = (int)&g_795870_c;
    L_40e652:;
    ((Unk *)&v26)->Func_0040ca80((int)this, (int)&v28, 1, v83, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    for (; Bool((int)(v21 != -1)); ((Unk *)&v26)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        v91 = v5 * 12 + *(int *)((*(int *)&v26) + 16);
        if (((ECollide *)a0)->QuickCullEntity((const EEntity *)(*(int *)(v91 + 4)))) {
            g_782f6c = g_782f6c + 1;
        } else {
            g_782f70 = g_782f70 + 1;
            if (((V21_bi *)*(int *)(IxA<16, 12>(*(int *)&v26, v5) + 4))->Call(a0)) {
                v39 = 2;
            }
        }
    }
    v45 = v39;
    ((Unk *)&v26)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
    return v45;
}

int Class_0040da10::Func_0040e720(int a0)
{
    S16 v83;
    int v70;
    int v59;
    S64 v45;
    int v39;
    S52 v28;
    int v26;
    S12 v21;
    S60 v11;
    int v5;

    if (!(*(int *)(a0 + 56) & 7)) {
        return 0;
    }
    if ((*(int *)(a0 + 56) & 32)) {
        return 0;
    }
    *(S192 *)&v45 = *(S192 *)a0;
    v5 = -1;
    v59 = 0;
    for (; v59 < v26; v59 = v59 + 1) {
        ((ECollisionManager *)&v45)->Collide_OneSphere_Entities(v59);
        v70 = Func_0040e840((int)&v45);
        if (v70 == 2) {
            v5 = v59;
        } else {
            if (v70 == 0) {
                return 0;
            }
        }
        ((Unk *)&v45)->Func_0040e580(v59);
    }
    if (v5 == -1) {
        return 1;
    } else {
        v39 = *(int *)(a0 + 64);
        memcpy((void *)a0, (void *)&v45, 192);
        *(int *)(a0 + 128) = v5;
        return 2;
    }
}

int Class_0040da10::Func_0040e840(int a0)
{
    int v11;
    int v5;

    if (!(*(int *)(a0 + 56) & 7)) {
        return 0;
    }
    if ((*(int *)(a0 + 56) & 32)) {
        return 0;
    }
    v5 = 1;
    g_782f74 = g_782f74 + 1;
    if (m_4 != 0 && ((EMesh *)m_4)->CheckForCollision(*(ECollide *)a0)) {
        v11 = *(int *)(g_78bc20 + 0x8188);
        *(int *)(a0 + 168) = v11;
        v5 = 2;
    }
    return v5;
}

// ECollisionManager::MultiCollide_Entities(ECollide&, EHitResult*)
int ECollisionManager::MultiCollide_Entities(ECollide &collide, EHitResult *hitResult)
{
    S8 v194;
    int v190;
    int v148;
    int v144;
    S32 v140;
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
    S24 v92;
    int v91;
    int v83;
    S12 v70;
    S36 v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    v153 = TlsGetValue(g_795868);
    if (v153 != (int)&g_795870_c) {
        v157 = 0;
    }
    if (v153 != 0) {
        v8 = v153;
        goto L_40e92a;
    }
    v8 = (int)&g_795870_c;
    L_40e92a:;
    v26 = *(int *)(v8 + 148) > 0 ? ((int *)(v8 + 16))[*(int *)(v8 + 148)] : 0;
    v19 = TlsGetValue(g_795868);
    if (v19 != (int)&g_795870_c) {
        v24 = 0;
    }
    if (v19 != 0) {
        v34 = v19;
        goto L_40e9b6;
    }
    v34 = (int)&g_795870_c;
    L_40e9b6:;
    v11 = 0;
    ((Unk *)&v5)->Func_00408d40(v34);
    v21 = ((Unk *)(*(int *)&v5))->Func_00408ca0(0, 4);
    ((Unk *)&collide)->Func_00412440((int)&v92);
    v38 = TlsGetValue(g_795868);
    if (v38 != (int)&g_795870_c) {
        v43 = 0;
    }
    if (v38 != 0) {
        v80 = v38;
        goto L_40ea32;
    }
    v80 = (int)&g_795870_c;
    L_40ea32:;
    ((Unk *)&v59)->Func_0040ca80((int)this, (int)&v92, 1, v80, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    v85 = TlsGetValue(g_795868);
    if (v85 != (int)&g_795870_c) {
        v96 = 0;
    }
    if (v85 != 0) {
        v102 = v85;
        goto L_40ea9e;
    }
    v102 = (int)&g_795870_c;
    L_40ea9e:;
    v83 = 0;
    ((Unk *)&v70)->Func_00408d40(v102);
    v91 = ((Unk *)(*(int *)&v70))->Func_00408ca0(0, 4);
    for (; Bool((int)(v45 != -1)); ((Unk *)&v59)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        v106 = v28 * 12 + *(int *)((*(int *)&v59) + 16);
        if (((ECollide *)&collide)->QuickCullEntity((const EEntity *)(*(int *)(v106 + 4)))) {
            g_782f6c = g_782f6c + 1;
        } else {
            g_782f70 = g_782f70 + 1;
            ((Unk *)&v91)->Func_00412e60(AtN<12>(*(int *)((*(int *)&v59) + 16) + 4, v28));
        }
    }
    ((Unk *)&v91)->Func_00412ed0((int)&v21);
    ((Unk *)&v70)->Func_00408db0();
    ((Unk *)&v59)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
    ((Unk *)v26)->Func_00411070(0);
    v94 = (int)&v21;
    v93 = 0;
    for (; v144 = *(int *)(v94 + 4), Bool((int)((unsigned int)v93 < v144)); v93 = v93 + 1) {
        v148 = ((Iter<0, 0, 4> *)&v94)->At();
        v113 = ((EEntity *)*(int *)v148)->CheckForCollision_new(collide, 0);
        if (v113 != 0) {
            v190 = (int)&hitResult;
            while (K(1)) {
                if (*(int *)v190 == 0 || *(float *)(*(int *)v190 + 8) > *(float *)(v113 + 8)) {
                    *(int *)(v113 + 36) = *(int *)v190;
                    *(int *)v190 = v113;
                    break;
                } else {
                    v190 = *(int *)v190 + 36;
                }
            }
        }
    }
    v117 = (int)hitResult;
    ((Unk *)&v5)->Func_00408db0();
    return v117;
}

// ECollisionManager::MultiCollide_Domain(ECollide&, EHitResult*)
int ECollisionManager::MultiCollide_Domain(ECollide &collide, EHitResult *hitResult)
{
    int v21;
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = ((EMesh *)m_4)->CheckForCollision_new(collide, 0);
        if (v5 != 0) {
            if (*(int *)(v5 + 20) == 0) {
                v11 = *(int *)(g_78bc20 + 0x8188);
                *(int *)(v5 + 20) = v11;
            }
            v21 = (int)&hitResult;
            while (K(1)) {
                if (*(int *)v21 == 0 || *(float *)(*(int *)v21 + 8) > *(float *)(v5 + 8)) {
                    *(int *)(v5 + 36) = *(int *)v21;
                    *(int *)v21 = v5;
                    break;
                } else {
                    v21 = *(int *)v21 + 36;
                }
            }
        }
    }
    return (int)hitResult;
}

// ETriCache::ReferencesMesh(EMesh const*)
bool ETriCache::ReferencesMesh(const EMesh *mesh)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v21 = (int)this + 192;
    v11 = 0;
    for (; Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff))); v11 = v11 + 1) {
        if (*(int *)(v11 * 12 + *(int *)(v21 + 8)) != v5) {
            v5 = *(int *)(v11 * 12 + *(int *)(v21 + 8));
            v26 = v5;
            while (*(int *)(v26 + 16) != 0) {
                v26 = *(int *)(v26 + 16);
            }
            if (v26 == (int)mesh) {
                return true;
            }
        }
    }
    return false;
}

void Func_0040edd0(int a0)
{
    int v5;

    v5 = *(int *)(a0 + 168);
    ETriCache::NotifyMeshUnloaded(v5);
}

void Func_0040edf0(int a0, int a1)
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = *(int *)(a0 + 16);
    v11 = (int)((K(0x400) & *(int *)(v26 + 84)) != 0);
    v5 = *(int *)(a0 + 168);
    v21 = g_782f7c;
    for (; v21 != 0; v21 = *(int *)(v21 + 204)) {
        if (*(float *)(v21 + 28) == 0.0f) {
            continue;
        }
        if (v11 && !*(unsigned char *)(v21 + 8)) {
            continue;
        }
        if (DFMath::TestIntersection_00695fe0(*(const ESphere *)(v21 + 16), *(const EBox3 *)a1)) {
            ((ETriCache *)v21)->AddMesh((EMesh *)v5);
        }
    }
}

// ETriCache::NotifyMeshUnloaded(EMesh const*)
void ETriCache::NotifyMeshUnloaded(const EMesh *mesh)
{
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    int v5;

    if (!((EMesh *)mesh)->HasCollision()) {
        return;
    }
    v5 = g_782f7c;
    for (; v5 != 0; v5 = *(int *)(v5 + 204)) {
        if (((ETriCache *)v5)->ReferencesMesh(mesh)) {
            v39 = 0.0f;
            v28 = 0.0f;
            v26 = 0.0f;
            *(S12 *)&v21 = *(S12 *)&v39;
            v11 = 0.0f;
            ((ETriCache *)v5)->Fill((int)&v21);
        }
    }
}

// ETriCache::EmptyAll()
void ETriCache::EmptyAll()
{
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    int v5;

    v5 = g_782f7c;
    for (; v5 != 0; v5 = *(int *)(v5 + 204)) {
        v39 = 0.0f;
        v28 = 0.0f;
        v26 = 0.0f;
        *(S12 *)&v21 = *(S12 *)&v39;
        v11 = 0.0f;
        ((ETriCache *)v5)->Fill((int)&v21);
    }
}

// ETriCache::ETriCache(float, unsigned int, char const*, ECollisionManager*)
int ETriCache::Construct(float a0, unsigned int a1, const char *str, ECollisionManager *collisionManager)
{
    int v26;
    float v21;
    float v11;
    float v5;

    m_0 = (int)str;
    m_4 = a1;
    m_8 = 0;
    m_c = a0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v26 = (int)this + 16;
    *(S12 *)v26 = *(S12 *)&v21;
    *(float *)(v26 + 12) = 0.0f;
    ((EHistoryVec3 *)((int)this + 32))->Construct();
    m_b0 = (int)collisionManager;
    ((Unk *)((int)this + 180))->Func_00412730(13, 0);
    ((Unk *)((int)this + 192))->Func_00412b80(13, 0);
    if (m_b0 == 0) {
        m_b0 = (int)&g_782f80_c;
    }
    m_cc = g_782f7c;
    g_782f7c = (int)this;
    return (int)this;
}

// ETriCache::onDomainChange(EDomain*, EDomain*)
void ETriCache::onDomainChange(EDomain *domain, EDomain *domain2)
{
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    int v11;
    int v5;

    v11 = domain != 0 ? *(int *)domain : (int)&g_782fb4_c;
    v5 = domain2 != 0 ? *(int *)domain2 : (int)&g_782fb4_c;
    if (v11 != v5) {
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        *(S12 *)&v26 = *(S12 *)&v45;
        v21 = 0.0f;
        Fill((int)&v26);
        m_b0 = v5;
    }
}

// ETriCache::ReportResult(ECollide const&, bool)
void ETriCache::ReportResult(const ECollide &collide, bool a1)
{
    float v43;
    S48 v38;
    S60 v34;
    S60 v24;
    float v19;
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
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v5 = m_1c * 2.0f;
    if (a1) {
        g_782f64 = g_782f64 + 1;
    } else {
        g_782f68 = g_782f68 + 1;
    }
    if (*(float *)((int)&collide + 68) == 0.0f) {
        if (a1) {
            ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)((int)&collide + 8), 0.01f);
            ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)((int)&collide + 20), (float)(g_7036a0_f / 2.0f));
        } else {
            v19 = *(float *)((int)&collide + 44) + 2e+01f;
            ((Unk *)((int)&collide + 8))->Func_00401dc0((int)&v11, Func_004135c0((int)&v28, v19 < v5 ? v19 : v5, (int)&collide + 32));
            ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)((int)&collide + 8), 0.01f);
            ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)&v11, (float)(g_7036a0_f / 2.0f));
        }
        return;
    }
    if (a1) {
        *(S12 *)&v21 = *(S12 *)((int)&collide + 8);
        ((Unk *)&v21)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v21)->Func_00401e20((int)&v39, (int)this + 16))->Func_00413410((int)&v45))->Func_00401e80((int)&v59, *(float *)((int)&collide + 68)));
        ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)&v21, (float)(g_7036a0_f / 2.0f));
        *(S12 *)&v21 = *(S12 *)((int)&collide + 20);
        ((Unk *)&v21)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v21)->Func_00401e20((int)&v70, (int)this + 16))->Func_00413410((int)&v83))->Func_00401e80((int)&v91, *(float *)((int)&collide + 68)));
        ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)&v21, 0.01f);
        return;
    }
    *(S12 *)&v26 = *(S12 *)((int)&collide + 8);
    ((Unk *)&v26)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v26)->Func_00401e20((int)&v92, (int)this + 16))->Func_00413410((int)&v93))->Func_00401e80((int)&v94, *(float *)((int)&collide + 68)));
    ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)&v26, (float)(g_7036a0_f / 2.0f));
    v43 = *(float *)((int)&collide + 44) + 2e+01f;
    *(S12 *)&v26 = *(S12 *)((Unk *)((int)&collide + 8))->Func_00401dc0((int)&v117, Func_004135c0((int)&v113, v43 < v5 ? v43 : v5, (int)&collide + 32));
    ((Unk *)&v26)->Func_004130b0(((Unk *)((Unk *)((Unk *)&v26)->Func_00401e20((int)&v153, (int)this + 16))->Func_00413410((int)&v157))->Func_00401e80((int)&v8, *(float *)((int)&collide + 68)));
    ((EHistoryVec3 *)((int)this + 32))->Set(*(const EVec3 *)&v26, 0.01f);
}

// ETriCache::AutoTune()
void ETriCache::AutoTune()
{
    S20 v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    float v113;
    S12 v94;
    int v93;
    S8 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    S16 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v5 = m_c * 0.5f;
    v45 = 1;
    ((Unk *)((int)this + 32))->Func_0067a530((int)&v28, 1);
    v153 = (*(float *)&v28);
    *(int *)&v153 = *(int *)&v153 & 0x7fffffff;
    v157 = v153;
    v8 = v26;
    *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
    v19 = v8;
    v24 = v11;
    *(int *)&v24 = *(int *)&v24 & 0x7fffffff;
    v34 = v24;
    v38 = (double)v34 + (v19 + v157);
    __asm { fld v38
    fsqrt
    fstp v38 }
    v43 = v38;
    v39 = v43 * 1.5f;
    *(S12 *)&v93 = *(S12 *)(int)&((S12 *)((int)this + 32))[K(1)];
    *(S12 *)&v83 = *(S12 *)&v93;
    if (v39 < m_1c) {
        v91 = ((Unk *)((Unk *)((int)this + 16))->Func_00401e20((int)&v94, (int)&v83))->Func_004134e0();  // EVec3::Length
        if (m_1c - v39 > v91) {
            return;
        }
    }
    if (v39 < v5) {
        v39 = v5;
    } else {
        if (v39 > m_c) {
            v39 = m_c;
        }
    }
    *(S12 *)&v117 = *(S12 *)&v83;
    v113 = v39 + 1e+01f;
    Fill((int)&v117);
}

// ETriCache::RequestRender() const
void ETriCache::RequestRender()
{
    S16 v153;
    float v117;
    float v113;
    int v94;
    A64 v93;
    A64 v92;
    S12 v91;
    S36 v83;
    S52 v70;
    int v59;
    int v45;
    S16 v39;
    int v28;
    S16 v26;
    S16 v21;
    int v11;
    int v5;

    v5 = 1;
    v11 = *(int *)(g_78bc20 + 0x1c4);
    if (*(char *)m_0 == 99 && Slot(*(int *)K(((GameApp *)g_78bc20)->GetCurrentCamera())) == 2) {
        return;
    }
    (*(float *)&v21) = 0.5f;
    *(float *)((int)&v21 + 4) = 0.5f;
    *(float *)((int)&v21 + 8) = 0.2f;
    *(float *)((int)&v21 + 12) = 0.4f;
    (*(float *)&v26) = 0.5f;
    *(float *)((int)&v26 + 4) = 0.8f;
    *(float *)((int)&v26 + 8) = 0.5f;
    *(float *)((int)&v26 + 12) = 0.4f;
    ((Unk *)v11)->Func_00418cb0((int)this + 16, (int)&v26);
    v28 = 0;
    *(int *)((int)&v39 + 12) = 0;
    *(int *)((int)&v39 + 8) = 0;
    (*(int *)&v39) = (int)this + 192;
    *(int *)((int)&v39 + 4) = 0;
    for (; Bool((int)((unsigned int)*(int *)((int)&v39 + 4) < ((unsigned int)*(int *)(*(int *)&v39) >> 5 & 0x7ffffff))); *(int *)((int)&v39 + 4) = *(int *)((int)&v39 + 4) + 1) {
        if (*(int *)(*(int *)((int)&v39 + 4) * 12 + *(int *)((*(int *)&v39) + 8)) != *(int *)((int)&v39 + 12)) {
            *(int *)((int)&v39 + 12) = *(int *)(*(int *)((int)&v39 + 4) * 12 + *(int *)((*(int *)&v39) + 8));
            *(int *)((int)&v39 + 8) = *(int *)(*(int *)(*(int *)((int)&v39 + 12) + 24) + 128);
            if (((EMesh *)*(int *)((int)&v39 + 12))->InclusiveTransIsIdentity()) {
                v45 = 0;
            } else {
                v45 = ((EMesh *)*(int *)((int)&v39 + 12))->GetInclusiveTrans();
            }
            v28 = v45;
        }
        ((ECollisionTree *)*(int *)((int)&v39 + 8))->RequestRenderPoly(*(int *)(*(int *)((*(int *)&v39) + 8) + *(int *)((int)&v39 + 4) * 12 + 8), (const EMat4 *)v28, (COLLISIONPOLYSTYLE)4, *(const EVec4 *)&v21, 0);
    }
    v59 = 3;
    (*(int *)((int)&v70 + 12)) = (int)((int)&v70 + 16);
    while ((v59 = v59 - 1) >= 0) {
        *(float *)((*(int *)((int)&v70 + 12)) + 8) = 0.0f;
        *(float *)((*(int *)((int)&v70 + 12)) + 4) = 0.0f;
        *(float *)(*(int *)((int)&v70 + 12)) = 0.0f;
        (*(int *)((int)&v70 + 12)) = (*(int *)((int)&v70 + 12)) + 12;
    }
    ((EMat3 *)((Unk *)((int)this + 32))->Func_0067a530((int)&v83, 1))->GetEigenStuff((float *)&v70, (EVec3 *)((int)((int)&v70 + 16)));
    *(S12 *)&v91 = *(S12 *)(int)&((S12 *)((int)this + 32))[K(1)];
    ((Unk *)&v92)->Func_00413610((int)((int)&v70 + 16), (int)((int)&v70 + 28), (int)((int)&v70 + 40), (int)&v91);
    memcpy((void *)&v93, (void *)&v92, 64);
    ((Unk *)&v92)->Func_00693100();
    v94 = 0;
    for (; v94 < 3; v94 = v94 + 1) {
        v113 = ((float *)&v70)[v94];
        __asm { fld v113
        fsqrt
        fstp v113 }
        v117 = v113;
        ((Unk *)((int)&v92 + (v94 << 4)))->Func_00413150(v117);
    }
    (*(float *)&v153) = 0.7f;
    *(float *)((int)&v153 + 4) = 0.5f;
    *(float *)((int)&v153 + 8) = 0.5f;
    *(float *)((int)&v153 + 12) = 0.6f;
    ((Unk *)v11)->Func_00418cc0((int)&v92, 1.0f, (int)&v153);
}

// ETriCache::AddMesh(EMesh*)
void ETriCache::AddMesh(int a0)
{
    S8 v216;
    int v212;
    S8 v189;
    int v185;
    int v181;
    float v137;
    int v133;
    S20 v31;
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
    S12 v102;
    int v96;
    S8 v85;
    float v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S36 v24;
    float v19;
    S8 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    int v93;
    int v92;
    S12 v91;
    int v83;
    int v70;
    S12 v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return;
    }
    v70 = *(int *)(*(int *)(a0 + 24) + 128);
    if (v70 == 0) {
        return;
    }
    v106 = TlsGetValue(g_795868);
    if (v106 != (int)&g_795870_c) {
        v140 = 0;
    }
    if (v106 != 0) {
        v144 = v106;
        goto L_40fb81;
    }
    v144 = (int)&g_795870_c;
    L_40fb81:;
    ((Unk *)&v59)->Func_00408d40(v144);
    v5 = 0;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    if (((EMesh *)a0)->InclusiveTransIsIdentity()) {
        *(S16 *)&v39 = *(S16 *)((int)this + 16);
    } else {
        v5 = ((EMesh *)a0)->GetInclusiveTrans();
        v190 = ((EMesh *)a0)->GetInvInclusiveTrans();
        ((Unk *)v190)->Func_004136d0((int)&v157, (int)this + 16);  // EMat4::TransformPoint
        *(S12 *)&v39 = *(S12 *)&v157;
        *(S12 *)&v19 = *(S12 *)(a0 + 0x1b0);
        v21 = m_1c / v19;
    }
    v194 = TlsGetValue(g_795868);
    if (v194 != (int)&g_795870_c) {
        v198 = 0;
    }
    if (v194 != 0) {
        v223 = v194;
        goto L_40fc95;
    }
    v223 = (int)&g_795870_c;
    L_40fc95:;
    ((Unk *)v70)->Func_004182a0((int)&v39, v223, m_4, (int)&v11, (int)&v45);
    v83 = 0;
    for (; v83 < v45; v83 = v83 + 1) {
        v92 = ((int *)v11)[v83];
        v93 = v92 * 20 + *(int *)(v70 + 12);
        ((Unk *)v70)->Func_00414770((int)&v153, v92);
        if (v5 != 0) {
            ((Unk *)v5)->Func_004136d0((int)&v34, (int)&v113);  // EMat4::TransformPoint
            ((Unk *)v5)->Func_004136d0((int)&v38, (int)&v117);  // EMat4::TransformPoint
            ((Unk *)v5)->Func_004136d0((int)&v43, (int)&v153);  // EMat4::TransformPoint
            v232 = 3;
            v227 = (int)&v24;
            while ((v232 = v232 - 1) >= 0) {
                *(float *)(v227 + 8) = 0.0f;
                *(float *)(v227 + 4) = 0.0f;
                *(float *)v227 = 0.0f;
                v227 = v227 + 12;
            }
            *(S12 *)&v24 = *(S12 *)&v43;
            ((Memb<12, S12> *)&v24)->Set(*(S12 *)&v38);
            ((Memb<48, S12> *)&v38)->Set(*(S12 *)&v34);
            memcpy((void *)&v153, (void *)&v24, 36);
        }
        v25 = (int)this + 192;
        v236 = ((Unk *)K(v25))->Func_00408bc0(12, 1, 0);
        if (K(1)) {
            v7 = v236;
            for (; v7 < v236 + 1; v7 = v7 + 1) {
                v12 = v7 * 12 + *(int *)(v25 + 8);
            }
        }
        v94 = v236 * 12 + m_c8;
        *(int *)v94 = a0;
        *(int *)(v94 + 8) = v92;
        ((Unk *)&v153)->Func_00697370((int)&v91);
        v137 = ((Unk *)&v91)->Func_004134e0();  // EVec3::Length
        *(S12 *)&v96 = *(S12 *)(v133 = ((Unk *)&v91)->Func_00401dc0((int)&v102, (int)&v153), v133);
        v80 = v137;
        v212 = (int)this + 180;
        v181 = ((Unk *)v212)->Func_00408bc0(16, 1, 0);
        (v185 = (v181 << 4) + *(int *)(v212 + 8)) ? (*(S16 *)v185 = *(S16 *)&v96, v185) : 0;
    }
    a0 = -0x21520ff1;
    v5 = -0x21520ff1;
    ((Unk *)&v59)->Func_00408db0();
}

// ETriCache::Fill(ESphere const&)
void ETriCache::Fill(const ESphere &sphere)
{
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
    S24 v70;
    S24 v59;
    int v45;
    S12 v39;
    S36 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 206)) {
        return;
    }
    v5 = (int)this;
    *(S16 *)((int)this + 16) = *(S16 *)&sphere;
    ((Unk *)((int)this + 180))->Func_00412800(0, 0);
    ((Unk *)((int)this + 192))->Func_00412c50(0, 0);
    if (*(float *)((int)&sphere + 12) == 0.0f) {
        return;
    }
    AddMesh((EMesh *)(((EDomain *)*(int *)m_b0)->GetCollisionMesh()));
    v83 = TlsGetValue(g_795868);
    if (v83 != (int)&g_795870_c) {
        v91 = 0;
    }
    if (v83 != 0) {
        v92 = v83;
        goto L_4100b0;
    }
    v92 = (int)&g_795870_c;
    L_4100b0:;
    ((Unk *)&v39)->Func_00408d40(v92);
    v94 = TlsGetValue(g_795868);
    if (v94 != (int)&g_795870_c) {
        v113 = 0;
    }
    if (v94 != 0) {
        v117 = v94;
        goto L_41010b;
    }
    v117 = (int)&g_795870_c;
    L_41010b:;
    ((Unk *)&v28)->Func_0040ca80(m_b0, ((Unk *)&v59)->Func_00413a90((int)&sphere), 1, v117, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    for (; Bool((int)(v26 != -1)); ((Unk *)&v28)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        v153 = v11 * 12 + *(int *)((*(int *)&v28) + 16);
        v45 = *(int *)(*(int *)(v153 + 4) + 16);
        if (*(int *)(v45 + 0x110) == 4 && (m_8 || !Bool((int)((K(0x400) & *(int *)(v45 + 84)) != 0)))) {
            v157 = v11 * 12 + *(int *)((*(int *)&v28) + 16);
            v8 = *(int *)(*(int *)(v157 + 4) + 168);
            AddMesh((EMesh *)v8);
        }
    }
    ((Unk *)&v28)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
    ((Unk *)&v39)->Func_00408db0();
}

// ECollisionManager::Collide_Spheres_Cache(ECollide&, ETriCache&, bool&)
int ECollisionManager::Collide_Spheres_Cache(ECollide &collide, ETriCache &triCache, int a2)
{
    S16 v83;
    int v70;
    unsigned char v59;
    int v45;
    S64 v39;
    int v28;
    S8 v26;
    S60 v21;
    S60 v11;
    int v5;

    *(unsigned char *)a2 = 0;
    if (!*(unsigned char *)(g_78bc20 + 206)) {
        return 0;
    }
    if (!(*(int *)((int)&collide + 56) & 7)) {
        return 0;
    }
    if (*(float *)((int)&triCache + 28) == 0.0f) {
        return 0;
    }
    *(S192 *)&v39 = *(S192 *)&collide;
    v5 = -1;
    *(unsigned char *)a2 = 1;
    v45 = 0;
    for (; v45 < *(int *)((int)&collide + 120); v45 = v45 + 1) {
        ((ECollisionManager *)&v39)->Collide_OneSphere_Entities(v45);
        v70 = Collide_OneSphere_Cache(*(ECollide *)&v39, triCache, *(bool *)&v59);
        *(bool *)a2 = *(unsigned char *)a2 && v59;
        if (v70 == 2) {
            v5 = v45;
        } else {
            if (v70 == 0) {
                return 0;
            }
        }
        ((Unk *)&v39)->Func_0040e580(v45);
    }
    if (v5 == -1) {
        return 1;
    } else {
        v28 = *(int *)((int)&collide + 64);
        memcpy((void *)&collide, (void *)&v39, 192);
        *(int *)((int)&collide + 128) = v5;
        return 2;
    }
}

// ECollisionManager::Collide_OneSphere_Cache(ECollide&, ETriCache&, bool&)
int ECollisionManager::Collide_OneSphere_Cache(ECollide &collide, ETriCache &triCache, int a2)
{
    S24 v176;
    float v172;
    S12 v167;
    int v163;
    int v127;
    int v123;
    S48 v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    S32 v31;
    int v25;
    S12 v12;
    int v7;
    S36 v236;
    int v232;
    S12 v227;
    int v223;
    float v198;
    int v194;
    int v190;
    int v148;
    int v144;
    S24 v140;
    int v106;
    int v102;
    S12 v96;
    float v85;
    float v80;
    float v43;
    int v38;
    int v34;
    int v24;
    S12 v19;
    S12 v8;
    S12 v157;
    float v153;
    float v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S24 v70;
    S12 v59;
    float v45;
    float v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;
    unsigned char v208;
    unsigned char v204;
    unsigned char v200;
    unsigned char v179;
    int v175;
    int v171;
    S40 v168;
    float v164;
    int v160;
    int v126;
    float v122;
    unsigned char v82;
    unsigned char v78;
    unsigned char v71;
    unsigned char v68;
    float v51;
    float v30;
    unsigned char v29;
    unsigned char v219;
    unsigned char v215;
    bool v211;
    int v188;
    unsigned char v184;
    unsigned char v180;
    unsigned char v138;
    unsigned char v134;
    int v130;
    int v89;
    S12 v65;
    S36 v60;
    float v37;
    float v32;
    float v20;
    S12 v9;

    *(unsigned char *)a2 = 0;
    if (!*(unsigned char *)(g_78bc20 + 206)) {
        return 0;
    }
    if (!(*(int *)((int)&collide + 56) & 7)) {
        return 0;
    }
    if (*(float *)((int)&triCache + 28) == 0.0f) {
        return 0;
    }
    v51 = ((Unk *)((Unk *)((int)&collide + 8))->Func_00401e20((int)&v157, (int)&triCache + 16))->Func_00413530();
    v122 = ((Unk *)((Unk *)((int)&collide + 20))->Func_00401e20((int)&v8, (int)&triCache + 16))->Func_00413530();
    v30 = *(float *)((int)&triCache + 28) - *(float *)((int)&collide + 68);
    if (v30 < 0.0f) {
        *(unsigned char *)a2 = 0;
        ((ETriCache *)&triCache)->ReportResult((int)&collide, *(unsigned char *)a2);
        return 1;
    }
    v30 = v30 * v30;
    v68 = v51 < v30 ? true : false;
    v211 = v122 < v30;
    if (!v68) {
        *(unsigned char *)a2 = 0;
        ((ETriCache *)&triCache)->ReportResult((int)&collide, *(unsigned char *)a2);
        return 1;
    }
    v144 = TlsGetValue(g_795868);
    if (v144 != (int)&g_795870_c) {
        v148 = 0;
    }
    if (v144 != 0) {
        v190 = v144;
        goto L_410549;
    }
    v190 = (int)&g_795870_c;
    L_410549:;
    v89 = 0;
    ((Unk *)&v65)->Func_00408d40(v190);
    v130 = ((Unk *)(*(int *)&v65))->Func_00408ca0(0, 4);
    v134 = *(int *)((int)&collide + 56) & 0x200 ? true : false;
    if (v134) {
        v160 = (int)&triCache + 180;
        v126 = 0;
        for (; Bool((int)((unsigned int)v126 < ((unsigned int)*(int *)v160 >> 5 & 0x7ffffff))); v126 = v126 + 1) {
            v194 = (v126 << 4) + *(int *)(v160 + 8);
            v198 = *(float *)(v194 + 12) + *(float *)((int)&collide + 68);
            v164 = v198 * v198;
            v223 = (v126 << 4) + *(int *)(v160 + 8);
            if (((Unk *)((Unk *)((int)&collide + 8))->Func_00401e20((int)&v19, v223))->Func_00413530() < v164) {
                v232 = v126;
                v24 = v232;
                ((Unk *)&v130)->Func_00412df0((int)&v24);
            }
        }
    } else {
        if (*(float *)((int)&collide + 44) == 0.0f) {
            *(unsigned char *)a2 = 1;
            v34 = 1;
            ((Unk *)&v65)->Func_00408db0();
            return v34;
        }
        ((Unk *)&v168)->Func_004138a0((int)&collide + 8, (int)&collide + 20);
        v175 = (int)&triCache + 180;
        v171 = 0;
        for (; Bool((int)((unsigned int)v171 < ((unsigned int)*(int *)v175 >> 5 & 0x7ffffff))); v171 = v171 + 1) {
            v7 = (v171 << 4) + *(int *)(v175 + 8);
            if (Func_00410f20((int)&v168, *(float *)((int)&collide + 68), v7)) {
                v25 = v171;
                v38 = v25;
                ((Unk *)&v130)->Func_00412df0((int)&v38);
            }
        }
    }
    g_782f5c = ((unsigned int)*(int *)((int)&triCache + 180) >> 5 & 0x7ffffff) + g_782f5c;
    ((Unk *)&v60)->Func_00410d00();
    v37 = 1.0f;
    v32 = *(float *)((int)&collide + 48);
    v188 = -1;
    v5 = 0;
    v11 = 0;
    v179 = 0;
    ((Unk *)&v70)->Func_00410d00();
    v83 = 0;
    for (; v133 = v89, (unsigned int)v83 < v133; v83 = v83 + 1) {
        v137 = v130 + v83 * 4;
        v92 = *(int *)v137 * 12 + *(int *)((int)&triCache + 200);
        if (v5 != *(int *)v92) {
            if (v179) {
                memcpy((void *)&v60, (void *)&v70, 60);
            }
            v179 = 0;
            v5 = *(int *)v92;
            v181 = v5;
            while (*(int *)(v181 + 16) != 0) {
                v181 = *(int *)(v181 + 16);
            }
            v185 = *(int *)(v181 + 20);
            if (v185 != 0) {
                v189 = v5;
                while (*(int *)(v189 + 16) != 0) {
                    v189 = *(int *)(v189 + 16);
                }
                v212 = *(int *)(v189 + 20);
                if (((ECollide *)&collide)->QuickCullEntity((const EEntity *)v212)) {
                    for (; v216 = v89, (unsigned int)(v83 + 1) < v216; v83 = v83 + 1) {
                        v52 = v130 + v83 * 4 + 4;
                        if (*(int *)(*(int *)v52 * 12 + *(int *)((int)&triCache + 200)) != v5) {
                            break;
                        }
                    }
                    continue;
                }
            }
            v93 = ((EMesh *)v5)->InclusiveTransIsIdentity() ? 0 : ((EMesh *)v5)->GetInvInclusiveTrans();
            ((Unk *)&v70)->Func_00410db0((int)&collide, v93);
            v45 = v37;
            v39 = v32;
            if (!v134) {
                v85 = 0.0f;
                v80 = 0.0f;
                v43 = 0.0f;
                v123 = (int)&v59;
                if ((unsigned char)(*(float *)v123 == v85 && *(float *)(v123 + 4) == v80 && *(float *)(v123 + 8) == v43 ? 1 : 0)) {
                    break;
                }
            }
            v11 = *(int *)(*(int *)(v5 + 24) + 128);
        }
        v91 = v26;
        if (((ECollisionTree *)v11)->CheckForCollision(*(EPolyCapsuleCheckInfo *)&v70, *(int *)(v92 + 8))) {
            v188 = ((int *)v130)[v83];
            v179 = 1;
        } else {
            v26 = v91;
        }
    }
    if (v179) {
        memcpy((void *)&v60, (void *)&v70, 60);
    }
    v127 = v89;
    g_782f60 = g_782f60 + v127;
    if (v188 != -1) {
        v113 = v188 * 12 + *(int *)((int)&triCache + 200);
        v94 = ((EMesh *)*(int *)v113)->InclusiveTransIsIdentity() ? 0 : ((EMesh *)*(int *)v113)->GetInclusiveTrans();
        ((ECollisionTree *)*(int *)(*(int *)(*(int *)v113 + 24) + 128))->CopyResults(collide, *(const EPolyCapsuleCheckInfo *)&v60, *(int *)(v113 + 8), (const EMat4 *)v94);
        ((Unk *)&collide)->Func_00411c60();  // ECollide::ApplyPushDist()
        *(int *)((int)&collide + 140) = *(int *)v113;
        *(int *)((int)&collide + 168) = *(int *)(*(int *)((int)&collide + 140) + 20);
        if (*(int *)((int)&collide + 168) == 0) {
            v163 = *(int *)(g_78bc20 + 0x8188);
            *(int *)((int)&collide + 168) = v163;
        }
        if (!v211) {
            v153 = ((Unk *)((Unk *)((int)&collide + 20))->Func_00401e20((int)&v96, (int)&triCache + 16))->Func_00413530();
            v172 = KD(*(float *)((int)&triCache + 28)) - v20;
            v117 = v172 * v172;
            v211 = v153 <= v117;
        }
        *(unsigned char *)a2 = v211;
        ((ETriCache *)&triCache)->ReportResult((int)&collide, *(unsigned char *)a2);
        v102 = 2;
        ((Unk *)&v65)->Func_00408db0();
        return v102;
    } else {
        *(unsigned char *)a2 = v211;
        ((ETriCache *)&triCache)->ReportResult((int)&collide, *(unsigned char *)a2);
        v106 = 1;
        ((Unk *)&v65)->Func_00408db0();
        return v106;
    }
    return ((Unk *)&v65)->Func_00408db0();
}

int Class_00410d00::Func_00410d00()
{
    int v11;
    int v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_24 = 0.0f;
    m_28 = 0.0f;
    m_2c = 0.0f;
    ((Bits8<0, 1> *)&m_38)->v = 0;
    ((Bits8<1, 1> *)&m_38)->v = 0;
    ((Bits8<2, 1> *)&m_38)->v = 0;
    return (int)this;
}

void Class_00410d00::Func_00410db0(int a0, int a1)
{
    S8 v28;
    S60 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    m_2c = *(float *)(a0 + 68);
    ((Bits8<0, 1> *)&m_38)->v = *(int *)(a0 + 56) & 0x100 ? true : false;
    ((Bits8<1, 1> *)&m_38)->v = *(int *)(a0 + 56) & 0x200 ? true : false;
    ((Bits8<2, 1> *)&m_38)->v = *(int *)(a0 + 56) & 0x400 ? true : false;
    if (!((Bits8<1, 1> *)&m_38)->v) {
        m_24 = 1.0f;
    } else {
        m_28 = *(float *)(a0 + 48);
    }
    m_30 = 0;
    if (a1 != 0) {
        ((Unk *)a1)->Func_004136d0((int)&v5, a0 + 8);  // EMat4::TransformPoint
        m_0 = *(S12 *)&v5;
        ((Unk *)a1)->Func_004136d0((int)&v11, a0 + 20);  // EMat4::TransformPoint
        *(S12 *)((int)this + 12) = *(S12 *)&v11;
    } else {
        m_0 = *(S12 *)(a0 + 8);
        *(S12 *)((int)this + 12) = *(S12 *)(a0 + 20);
    }
    ((Unk *)((int)this + 12))->Func_00401e20((int)&v21, (int)this);
    *(S12 *)((int)this + 24) = *(S12 *)&v21;
    (int)this + 24;
}

unsigned char Func_00410f20(int a0, float a1, int a2)
{
    float v39;
    int v28;
    S60 v26;
    S60 v21;
    bool v11;
    float v5;

    v5 = Func_00410fa0(a2, a0);
    v39 = *(float *)(a2 + 12) + a1;
    v11 = v5 < RetF(v39 * v39);
    return v11;
}

float Func_00410fa0(int a0, int a1)
{
    S60 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a0)->Func_00401e20((int)&v5, a1);
    v11 = ((EVec3 *)(a1 + 24))->Dot(*(const EVec3 *)&v5);
    if (v11 < 0.0f) {
    } else {
        if (v11 > *(float *)(a1 + 36)) {
            *(S12 *)&v5 = *(S12 *)((Unk *)a0)->Func_00401e20((int)&v26, a1 + 12);
        } else {
            ((Unk *)a1)->Func_00401dc0((int)&v21, Func_004135c0((int)&v28, v11, a1 + 24));
            *(S12 *)&v5 = *(S12 *)((Unk *)a0)->Func_00401e20((int)&v39, (int)&v21);
        }
    }
    return ((Unk *)&v5)->Func_00413530();
}

void Class_00411070::Func_00411070(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(m_0 + 148) - 1;
    for (; v5 > m_4; v5 = v5 - 1) {
        v11 = ((int *)(m_0 + 20))[v5];
        *(int *)(*(int *)v11 + 148) = *(int *)(*(int *)v11 + 148) - 1;
        ((int *)(*(int *)v11 + 20))[*(int *)(v11 + 4)] = 0;
        *(int *)(v11 + 4) = -2;
    }
    if (a0 != 0) {
        v26 = m_8 + a0;
        v21 = m_0;
        ((EErrorManager *)v21)->SafeOutputDebugString((const char *)v26);
        *(int *)(v21 + 8) = v26;
    }
}

// ECollisionManager::RequestRender()
void ECollisionManager::RequestRender()
{
    int v24;
    int v19;
    S60 v8;
    S60 v157;
    S60 v153;
    int v117;
    S24 v113;
    S12 v94;
    S24 v93;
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

    if (*(unsigned char *)(g_78bc20 + 88)) {
        v5 = 0;
        for (; v5 < (int)((unsigned int)m_8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 12 + m_10;
            if (*(unsigned short *)v11 == 3) {
                ((V11_i *)*(int *)(v11 + 4))->Call();
            }
        }
    }
    if (*(int *)(g_78bc20 + 48) == 3) {
        v117 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        *(S12 *)&v94 = *(S12 *)(v117 + 8);
        ((Unk *)&v59)->Func_0040c860(((Unk *)((Unk *)&v93)->Func_004139f0((int)&v94, 1.0f))->Func_00413e20((int)&v113, g_77e7d0_f));
        v70 = v59;
        for (; v70 <= v28; v70 = v70 + 1) {
            v83 = v45;
            for (; v83 <= v26; v83 = v83 + 1) {
                v91 = v39;
                for (; v91 <= v21; v91 = v91 + 1) {
                    RequestRenderCell(v70, v83, v91);
                }
            }
        }
    }
    if (*(int *)(g_78bc20 + 48) == 3) {
        v19 = *(int *)(g_78bc20 + 0x818c);
        v24 = *(int *)(v19 + 16);
        v92 = ((EPhysics *)v24)->GetTriCache(0);
        if (v92 != 0) {
            ((Unk *)v92)->Func_0040f710();  // ETriCache::RequestRender() const
        }
    }
}

void Func_004116e0(int a0, int a1, int a2)
{
    float v144;
    float v140;
    float v106;
    S12 v102;
    float v96;
    S12 v85;
    float v80;
    S12 v43;
    float v38;
    S24 v34;
    S12 v24;
    float v19;
    float v8;
    float v157;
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
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        if ((v5 & 1)) {
            v106 = 1.0f;
        } else {
            v106 = -1.0f;
        }
        v26 = v106;
        if ((v5 & 2)) {
            v140 = 1.0f;
        } else {
            v140 = -1.0f;
        }
        v21 = v140;
        if (v26 == v21) {
            v144 = 1.0f;
        } else {
            v144 = -1.0f;
        }
        v28 = v144;
        v59 = v26;
        v45 = v21;
        v39 = v28;
        ((Unk *)a0)->Func_00401dc0((int)&v11, ((Unk *)&v59)->Func_00413050((int)&v70, a1));
        v38 = -v26 * (*(float *)a1 * 2.0f);
        v92 = v38;
        v91 = 0.0f;
        v83 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v11, ((Unk *)&v11)->Func_00401dc0((int)&v93, (int)&v92), a2, 0);
        v80 = -v21 * (*(float *)(a1 + 4) * 2.0f);
        v117 = 0.0f;
        v113 = v80;
        v94 = 0.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v11, ((Unk *)&v11)->Func_00401dc0((int)&v153, (int)&v117), a2, 0);
        v96 = -v28 * (*(float *)(a1 + 8) * 2.0f);
        v19 = 0.0f;
        v8 = 0.0f;
        v157 = v96;
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v11, ((Unk *)&v11)->Func_00401dc0((int)&v24, (int)&v19), a2, 0);
    }
}

// EHitResult::CopyResults(ECollide const&, float)
void EHitResult::CopyResults(const ECollide &collide, float a1)
{
    m_0 = *(int *)((int)&collide + 124);
    m_8 = a1 == 0.0f ? 0.0f : *(float *)((int)&collide + 44) / a1;
    m_c = 0.0f;
    m_10 = *(unsigned short *)((int)&collide + 128);
    m_12 = *(unsigned short *)((int)&collide + 132);
    m_14 = *(int *)((int)&collide + 168);
    *(S12 *)((int)this + 24) = *(S12 *)((int)&collide + 144);
}

// EHitResult::TransformBy(EMat4 const&)
void EHitResult::TransformBy(const EMat4 &mat4)
{
    S12 v11;
    S12 v5;

    ((Unk *)&mat4)->Func_004137f0((int)&v5, (int)this + 24);
    *(S12 *)((int)this + 24) = *(S12 *)&v5;
}

// ECollide::InitFor(EEntity*, EMat4 const*)
int ECollide::InitFor(EEntity *entity, const EMat4 *mat4)
{
    S12 v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)entity;
    if (m_0 == 0) {
        return (int)this;
    }
    v5 = *(int *)((int)entity + 16);
    if (Bool((int)((K(0x1000000) & *(int *)(v5 + 84)) != 0))) {
        m_38 = m_38 | 0x10000000;
    }
    if (Bool((int)((K(0x2000000) & *(int *)(v5 + 84)) != 0))) {
        m_38 = m_38 | 0x20000000;
    }
    if (Bool((int)((K(0x4000000) & *(int *)(v5 + 84)) != 0))) {
        m_38 = m_38 | 0x40000000;
    }
    if (Bool((int)((K(0x8000000) & *(int *)(v5 + 84)) != 0))) {
        m_38 = m_38 | -0x80000000;
    }
    m_40 = *(int *)(v5 + 0x110);
    switch (m_40) {
    case 1:
        m_78 = 0;
        m_44 = *(float *)(v5 + (K(0) << 4) + 0x14c);
        break;
    case 2:
        v45 = *(int *)(v5 + 0x170);
        m_78 = v45;
        v11 = 0;
        v11 = 0;
        for (; v11 < m_78; v11 = v11 + 1) {
            *(S16 *)((int)this + (v11 << 4) + 72) = *(S16 *)(v5 + (v11 << 4) + 0x140);
        }
        if (v11 == 0) {
            m_40 = 1;
            m_44 = 0.0f;
        }
        break;
    case 3:
        v28 = mat4 != 0 ? (int)mat4 : (v59 = *(int *)((int)entity + 16), v59 + 16);
        v26 = v28;
        m_40 = 2;
        v70 = *(int *)(v5 + 0x170);
        m_78 = v70;
        v21 = 0;
        v21 = 0;
        for (; v21 < m_78; v21 = v21 + 1) {
            *(S16 *)((int)this + (v21 << 4) + 72) = *(S16 *)(v5 + (v21 << 4) + 0x140);
            ((Unk *)v26)->Func_004137f0((int)&v39, (int)this + (v21 << 4) + 72);
            *(S12 *)((int)this + (v21 << 4) + 72) = *(S12 *)&v39;
        }
        if (v21 == 0) {
            m_40 = 1;
            m_44 = 0.0f;
        }
    }
    m_4 = *(int *)(v5 + 252);
    return (int)this;
}

// ECollide::ApplyPushDist()
void ECollide::ApplyPushDist()
{
    S24 v26;
    float v21;
    S12 v11;
    S12 v5;

    if (m_34 > 0.0f && !(m_38 & 0x200)) {
        v21 = KD(m_2c) - m_34;
        m_2c = K(0.0f) > v21 ? 0.0f : v21;
        *(S12 *)((int)this + 20) = *(S12 *)((Unk *)((int)this + 8))->Func_00401dc0((int)&v11, Func_004135c0((int)&v5, m_2c, (int)this + 32));
    }
}

// ECollide::TransformBy(EMat4 const&, bool)
void ECollide::TransformBy(const EMat4 &mat4, bool a1)
{
    S16 v91;
    S60 v83;
    S60 v70;
    S16 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)&mat4)->Func_004136d0((int)&v5, (int)this + 8);  // EMat4::TransformPoint
    *(S12 *)((int)this + 20) = *(S12 *)((Unk *)&mat4)->Func_004136d0((int)&v11, (int)this + 20);  // EMat4::TransformPoint
    *(S12 *)((int)this + 32) = *(S12 *)((Unk *)((int)this + 20))->Func_00401e20((int)&v21, (int)this + 8);
    m_2c = ((Unk *)((int)this + 32))->Func_00413310();  // EVec3::Normalize
    if (a1) {
        *(S12 *)((int)this + 144) = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004137f0((int)&v26, (int)this + 144))->Func_00413410((int)&v28);
        *(S12 *)((int)this + 156) = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004137f0((int)&v39, (int)this + 156))->Func_00413410((int)&v45);
        *(S16 *)((int)this + 176) = *(S16 *)((Unk *)&mat4)->Func_00692e80((int)&v59, (int)this + 176);
    }
}

// ECollide::QuickCullEntity(EEntity const*)
bool ECollide::QuickCullEntity(const EEntity *entity)
{
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)((int)entity + 16);
    if (!Bool((int)((K(1) & *(int *)(v5 + 84)) != 0)) || Bool((int)((K(0x2000) & *(int *)(v5 + 84)) != 0))) {
        return true;
    }
    if (!Bool((int)((*(int *)((int)entity + 4) & 1) != 0))) {
        return true;
    }
    if ((unsigned char)((unsigned int)*(int *)((int)entity + 100) >> 5 & 1)) {
        return true;
    }
    if (!(m_38 & 7) && *(int *)(v5 + 0x110) == 4) {
        return true;
    }
    if ((m_38 & 32) && *(int *)(v5 + 0x110) == 4 && !Bool((int)((K(0x400) & *(int *)(v5 + 84)) != 0))) {
        return true;
    }
    if ((m_38 & 8) && (*(int *)(v5 + 0x110) == 2 || *(int *)(v5 + 0x110) == 3 || *(int *)(v5 + 0x110) == 1)) {
        return true;
    }
    if ((m_38 & 128) && Bool((int)((*(int *)((int)entity + 4) & 2) != 0))) {
        return true;
    }
    if ((m_38 & 16)) {
        v45 = *(int *)((int)entity + 28);
        if (*(int *)(v45 + 4) == 6) {
            v70 = 1;
        } else {
            if (K(1)) {
                v70 = 0;
            } else {
                v59 = *(int *)((int)entity + 28);
                v70 = ((Unk *)v59)->Func_00420920(Func_00420850(6));  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
            }
        }
        if (v70) {
            return true;
        }
    }
    if ((int)entity == m_4 || (int)entity == m_0) {
        return true;
    }
    if (m_0 != 0) {
        if ((*(int *)(v5 + 92) != 0 ? (int)Enum(*(int *)(*(int *)(v5 + 92) + 80)) : 0) == m_0) {
            return true;
        }
    }
    if ((m_38 & -0x10000000 & K(*(int *)(K(*(int *)((int)entity + 16)) + 84)))) {
        return true;
    }
    if (m_0 != 0) {
        v26 = *(int *)(m_0 + 16);
        while (v39 = *(int *)(v26 + 184) != 0 ? *(int *)(*(int *)(v26 + 184) + 64) : 0, v39 != 0) {
            v26 = v39;
        }
        v28 = v5;
        while (v39 = *(int *)(v28 + 184) != 0 ? *(int *)(*(int *)(v28 + 184) + 64) : 0, v39 != 0) {
            v28 = v39;
        }
        if (v26 == v28) {
            return true;
        }
        if (Slot(*(int *)(K(*(int *)((int)entity + 16)) + 252)) == m_0) {
            return true;
        }
        v21 = K(*(int *)(K(*(int *)((int)entity + 16)) + 84)) & 0xf000000;
        v11 = (Slot(*(int *)(K(*(int *)(m_0 + 16)) + 84)) & -0x10000000) << 4;
        if ((v21 & v11)) {
            return true;
        }
    }
    return false;
}

int Class_004121d0::Func_004121d0()
{
    int v5;

    v5 = m_8c;
    if (v5 == 0) {
        return 0;
    }
    while (*(int *)(v5 + 16) != 0) {
        v5 = *(int *)(v5 + 16);
    }
    return v5;
}

int Class_0040d630::Func_00412210()
{
    return m_8c;
}

int Class_00412230::Func_00412230(int a0)
{
    *(S16 *)a0 = *(S16 *)((int)this + 176);
    return a0;
}

// ECollide::ECollide(EEntity*)
int ECollide::Construct(int a0)
{
    int v92;
    int v91;
    S24 v83;
    S60 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = Func_00412210();
    if (((EMesh *)v5)->InclusiveTransIsIdentity()) {
        ((Unk *)*(int *)(*(int *)(v5 + 24) + 128))->Func_00414770(a0, m_84);
        return a0;
    } else {
        v28 = ((EMesh *)v5)->GetInclusiveTrans();
        ((Unk *)*(int *)(*(int *)(v5 + 24) + 128))->Func_00414770((int)&v26, m_84);
        ((Unk *)v28)->Func_004136d0((int)&v39, (int)&v11);  // EMat4::TransformPoint
        ((Unk *)v28)->Func_004136d0((int)&v45, (int)&v21);  // EMat4::TransformPoint
        ((Unk *)v28)->Func_004136d0((int)&v59, (int)&v26);  // EMat4::TransformPoint
        v92 = 3;
        v91 = a0;
        while ((v92 = v92 - 1) >= 0) {
            *(float *)(v91 + 8) = 0.0f;
            *(float *)(v91 + 4) = 0.0f;
            *(float *)v91 = 0.0f;
            v91 = v91 + 12;
        }
        *(S12 *)a0 = *(S12 *)&v59;
        *(S12 *)(a0 + 12) = *(S12 *)&v45;
        *(S12 *)(a0 + 24) = *(S12 *)&v39;
        return a0;
    }
}

// ECollide::GetNavPoly(unsigned int&, unsigned int&) const
void ECollide::GetNavPoly(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v21 = m_84;
    v11 = *(int *)(*(int *)(Func_00412210() + 24) + 128);
    v5 = v21 * 20 + *(int *)(v11 + 12);
    *(int *)a0 = *(int *)(v5 + 16) & 255;
    *(int *)a1 = (unsigned int)*(int *)(v5 + 16) >> 8 & 0x7fffff;
}

int Class_00412440::Func_00412440(int a0)
{
    S12 v94;
    S60 v93;
    S60 v92;
    S60 v91;
    int v83;
    S12 v70;
    S12 v59;
    int v45;
    S12 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    switch (m_40) {
    case 1:
        v11 = 0.0f;
        v21 = 0.0f;
        v26 = 0.0f;
        v83 = (int)&v5;
        *(float *)(v83 + 8) = 0.0f;
        *(float *)(v83 + 4) = 0.0f;
        *(float *)v83 = 0.0f;
        ((Unk *)&v26)->Func_00699cd0((int)this + 8, 1);
        ((Unk *)&v26)->Func_00413b50((int)this + 20);
        ((Unk *)&v26)->Func_00413e20(a0, m_44);
        return a0;
    case 2:
        ((Unk *)&v39)->Func_00413a90((int)this + 72);
        v45 = 1;
        for (; v45 < m_78; v45 = v45 + 1) {
            ((Unk *)&v39)->Func_00413d00((int)this + (v45 << 4) + 72);
        }
        ((Unk *)&v39)->Func_004130b0(((Unk *)((int)this + 8))->Func_00413250((int)&v59, (int)this + 20));
        ((Unk *)&v28)->Func_004130b0(((Unk *)((int)this + 8))->Func_00413190((int)&v70, (int)this + 20));
        *(S24 *)a0 = *(S24 *)&v39;
        return a0;
    }
    ((Unk *)a0)->Func_00413970();
    return a0;
}

// ECollide::GetBoundingBox() const
void ECollide::GetBoundingBox()
{
    S24 v24;
    double v19;
    S12 v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S8 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (*(int *)(g_78bc20 + 48) != 1) {
        return;
    }
    v19 = *(double *)(g_78bc20 + 0x150);
    v39 = v19;
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 1.0f;
    v5 = modf(v39 * g_703698_d, (int)&v45);
    if (m_40 == 2) {
        v91 = v5;
        v83 = v5;
        v70 = 0.0f;
        v59 = 1.0f;
        v92 = 0;
        for (; v92 < m_78; v92 = v92 + 1) {
            *(S12 *)&v93 = *(S12 *)((int)this + (v92 << 4) + 72);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(((Unk *)((int)this + 8))->Func_00401dc0((int)&v8, (int)&v93), ((Unk *)((int)this + 20))->Func_00401dc0((int)&v157, (int)&v93), (int)&v91, 0);
        }
    } else {
        v153 = v5;
        v117 = v5;
        v113 = v5 / 2.0f;
        v94 = 1.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)this + 8, (int)this + 20, (int)&v153, 0);
    }
}

int Class_00412730::Func_00412730(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004127a0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(16, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_00412800(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(16, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(16, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            (v21 = (v5 << 4) + m_8) ? (*(float *)(v21 + 8) = 0.0f, *(float *)(v21 + 4) = 0.0f, *(float *)v21 = 0.0f, v21) : 0;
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
            Func_00408960(16, a0);
        }
    }
}

int Class_004129d0::Func_004129d0(int a0)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_c = -2;
    return (int)this;
}

void Class_00412a40::Func_00412a40(int a0)
{
    int v5;

    v5 = a0 * 12 + m_8;
    *(unsigned short *)v5 = 0xffff;
    if ((K(0) & 1)) {
        _aligned_free((void *)v5);
    }
    *(int *)(m_8 + a0 * 12 + 8) = m_c;
    m_c = a0;
}

int Class_00412aa0::Func_00412aa0(int a0)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_c = -2;
    return (int)this;
}

int Class_00412b10::Func_00412b10(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(2, 1);
    v5 = v21 != 0 ? (*(unsigned short *)v21 = *(unsigned short *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

int Class_00412b80::Func_00412b80(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_00412bf0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_00412c50(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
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
            v21 = v5 * 12 + m_8;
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
            Func_00408960(12, a0);
        }
    }
}

int Class_00412df0::Func_00412df0(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(4, 1);
    v5 = v21 != 0 ? (*(int *)v21 = *(int *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

int Class_00412e60::Func_00412e60(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(4, 1);
    v5 = v21 != 0 ? (*(int *)v21 = *(int *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

void Class_00412ed0::Func_00412ed0(int a0)
{
    S16 v5;

    (int)memmove((void *)(*(int *)a0 + *(int *)(a0 + 4) * 4), (const void *)m_0, m_4 << 2);
    *(int *)(a0 + 4) = *(int *)(a0 + 4) + m_4;
    ((Unk *)(a0 + 8))->Func_00411070(*(int *)(a0 + 4) << 2);
}

int Func_00412f30(int a0, int a1, int a2)
{
    S12 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00412ff0();
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5 * 8;
}

int Func_00412f60(int a0, int a1, int a2)
{
    S12 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00412f90();
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 12 + *(int *)(a1 + 8);
}

int Class_00407c90::Func_00412f90()
{
    S32 v11;
    int v5;

    if (m_c == -2) {
        v5 = Func_00408bc0(12, 1, 0);
    } else {
        v5 = m_c;
        m_c = *(int *)(m_8 + v5 * 12 + 8);
    }
    *(int *)(m_8 + v5 * 12 + 8) = -1;
    return v5;
}

int Class_00407c90::Func_00412ff0()
{
    S32 v11;
    int v5;

    if (m_c == -2) {
        v5 = Func_00408bc0(8, 1, 0);
    } else {
        v5 = m_c;
        m_c = *(int *)(m_8 + v5 * 8 + 4);
    }
    *(int *)(m_8 + v5 * 8 + 4) = -1;
    return v5;
}

int Class_00413050::Func_00413050(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1 * m_0;
    v11 = *(float *)(a1 + 4) * m_4;
    v5 = *(float *)(a1 + 8) * m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004130b0::Func_004130b0(int a0)
{
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    return (int)this;
}

int Class_00413100::Func_00413100(int a0)
{
    m_0 = m_0 - *(float *)a0;
    m_4 = m_4 - *(float *)(a0 + 4);
    m_8 = m_8 - *(float *)(a0 + 8);
    return (int)this;
}

int Class_00413150::Func_00413150(float a0)
{
    m_0 = m_0 * a0;
    m_4 = m_4 * a0;
    m_8 = m_8 * a0;
    return (int)this;
}

int Class_00413190::Func_00413190(int a0, int a1)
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

    v11 = m_8;
    v5 = *(float *)(a1 + 8);
    if (v11 > v5) {
        v45 = v11;
    } else {
        v45 = v5;
    }
    v26 = m_4;
    v21 = *(float *)(a1 + 4);
    if (v26 > v21) {
        v59 = v26;
    } else {
        v59 = v21;
    }
    v39 = m_0;
    v28 = *(float *)a1;
    if (v39 > v28) {
        v70 = v39;
    } else {
        v70 = v28;
    }
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    return a0;
}

int Class_00413250::Func_00413250(int a0, int a1)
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

    v11 = m_8;
    v5 = *(float *)(a1 + 8);
    if (v11 < v5) {
        v45 = v11;
    } else {
        v45 = v5;
    }
    v26 = m_4;
    v21 = *(float *)(a1 + 4);
    if (v26 < v21) {
        v59 = v26;
    } else {
        v59 = v21;
    }
    v39 = m_0;
    v28 = *(float *)a1;
    if (v39 < v28) {
        v70 = v39;
    } else {
        v70 = v28;
    }
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    return a0;
}

int Class_00413410::Func_00413410(int a0)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = m_8 * m_8 + (m_4 * m_4 + m_0 * m_0);
    __asm { fld v21
    fsqrt
    fstp v21 }
    v5 = v21;
    if (v5 < g_703688_f) {
        *(float *)a0 = 0.0f;
        *(float *)(a0 + 4) = 0.0f;
        *(float *)(a0 + 8) = -1.0f;
        return a0;
    } else {
        v11 = 1.0f / v5;
        v39 = v11 * m_0;
        v28 = v11 * m_4;
        v26 = v11 * m_8;
        *(float *)a0 = v39;
        *(float *)(a0 + 4) = v28;
        *(float *)(a0 + 8) = v26;
        return a0;
    }
}

float Class_00413530::Func_00413530()
{
    return m_0 * m_0 + m_4 * m_4 + m_8 * m_8;
}

float Class_00413570::Func_00413570()
{
    float v11;
    float v5;

    v5 = m_8 * m_8 + (m_4 * m_4 + m_0 * m_0);
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    return v11;
}

int Func_004135c0(int a0, float a1, int a2)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a2 * a1;
    v11 = *(float *)(a2 + 4) * a1;
    v5 = *(float *)(a2 + 8) * a1;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_00413610::Func_00413610(int a0, int a1, int a2, int a3)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = 0.0f;
    m_10 = *(float *)a1;
    m_14 = *(float *)(a1 + 4);
    m_18 = *(float *)(a1 + 8);
    m_1c = 0.0f;
    m_20 = *(float *)a2;
    m_24 = *(float *)(a2 + 4);
    m_28 = *(float *)(a2 + 8);
    m_2c = 0.0f;
    m_30 = *(float *)a3;
    m_34 = *(float *)(a3 + 4);
    m_38 = *(float *)(a3 + 8);
    m_3c = 1.0f;
    return (int)this;
}

int Class_004137f0::Func_004137f0(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = m_20 * *(float *)(a1 + 8) + (m_10 * *(float *)(a1 + 4) + m_0 * *(float *)a1);
    v11 = m_24 * *(float *)(a1 + 8) + (m_14 * *(float *)(a1 + 4) + m_4 * *(float *)a1);
    v5 = m_28 * *(float *)(a1 + 8) + (m_18 * *(float *)(a1 + 4) + m_8 * *(float *)a1);
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004138a0::Func_004138a0(int a0, int a1)
{
    S32 v26;
    int v21;
    int v11;
    S12 v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v11 = (int)this + 12;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 24;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a1;
    *(S12 *)((int)this + 24) = *(S12 *)((Unk *)a1)->Func_00401e20((int)&v5, a0);
    m_24 = ((Unk *)((int)this + 24))->Func_00413310();  // EVec3::Normalize
    return (int)this;
}

int Class_00413970::Func_00413970()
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
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    v11 = (int)this + 12;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    return (int)this;
}

int Class_004139f0::Func_004139f0(int a0, float a1)
{
    S12 v39;
    int v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v28 = (int)this + 12;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_0 = *(S12 *)a0;
    v21 = a1;
    v11 = a1;
    v5 = a1;
    *(S12 *)((int)this + 12) = *(S12 *)((Unk *)a0)->Func_00401dc0((int)&v26, (int)&v21);
    return (int)this;
}

int Class_00413a90::Func_00413a90(int a0)
{
    S24 v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v39 = (int)this + 12;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v70 = *(float *)(a0 + 12);
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a0 + 12);
    v21 = v70;
    v11 = v59;
    v5 = v45;
    m_0 = *(S12 *)((Unk *)a0)->Func_00401e20((int)&v26, (int)&v21);
    *(S12 *)((int)this + 12) = *(S12 *)((Unk *)a0)->Func_00401dc0((int)&v28, (int)&v21);
    return (int)this;
}

void Class_00413b50::Func_00413b50(int a0)
{
    if (*(float *)a0 < m_0) {
        m_0 = *(float *)a0;
    } else {
        if (*(float *)a0 > m_c) {
            m_c = *(float *)a0;
        }
    }
    if (*(float *)(a0 + 4) < m_4) {
        m_4 = *(float *)(a0 + 4);
    } else {
        if (*(float *)(a0 + 4) > m_10) {
            m_10 = *(float *)(a0 + 4);
        }
    }
    if (*(float *)(a0 + 8) < m_8) {
        m_8 = *(float *)(a0 + 8);
        return;
    }
    if (*(float *)(a0 + 8) > m_14) {
        m_14 = *(float *)(a0 + 8);
    }
}

void Class_00413c30::Func_00413c30(int a0)
{
    if (*(float *)a0 < m_0) {
        m_0 = *(float *)a0;
    }
    if (*(float *)(a0 + 4) < m_4) {
        m_4 = *(float *)(a0 + 4);
    }
    if (*(float *)(a0 + 8) < m_8) {
        m_8 = *(float *)(a0 + 8);
    }
    if (*(float *)(a0 + 12) > m_c) {
        m_c = *(float *)(a0 + 12);
    }
    if (*(float *)(a0 + 16) > m_10) {
        m_10 = *(float *)(a0 + 16);
    }
    if (*(float *)(a0 + 20) > m_14) {
        m_14 = *(float *)(a0 + 20);
    }
}

void Class_00413d00::Func_00413d00(int a0)
{
    if (*(float *)a0 - *(float *)(a0 + 12) < m_0) {
        m_0 = *(float *)a0 - *(float *)(a0 + 12);
    } else {
        if (*(float *)a0 + *(float *)(a0 + 12) > m_c) {
            m_c = *(float *)a0 + *(float *)(a0 + 12);
        }
    }
    if (*(float *)(a0 + 4) - *(float *)(a0 + 12) < m_4) {
        m_4 = *(float *)(a0 + 4) - *(float *)(a0 + 12);
    } else {
        if (*(float *)(a0 + 4) + *(float *)(a0 + 12) > m_10) {
            m_10 = *(float *)(a0 + 4) + *(float *)(a0 + 12);
        }
    }
    if (*(float *)(a0 + 8) - *(float *)(a0 + 12) < m_8) {
        m_8 = *(float *)(a0 + 8) - *(float *)(a0 + 12);
        return;
    }
    if (*(float *)(a0 + 8) + *(float *)(a0 + 12) > m_14) {
        m_14 = *(float *)(a0 + 8) + *(float *)(a0 + 12);
    }
}

int Class_00413e20::Func_00413e20(int a0, float a1)
{
    int v70;
    int v59;
    int v45;
    S24 v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    v21 = a1;
    v11 = a1;
    v5 = a1;
    v70 = ((Unk *)((int)this + 12))->Func_00401dc0((int)&v26, (int)&v21);
    v59 = Func_00401e20((int)&v28, (int)&v21);
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    v45 = a0 + 12;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    *(S12 *)a0 = *(S12 *)v59;
    *(S12 *)(a0 + 12) = *(S12 *)v70;
    return a0;
}
