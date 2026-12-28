// First pass, Entity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7038e4_c;
extern char g_7831f8_c;
extern char g_783208_c;
extern char g_7834b4_c;
extern char g_786c60_c;
extern char g_786ca4_c;
extern char g_786cc8_c;
extern char g_7878d0_c;
extern char g_787908_c;
extern char g_795870_c;
extern int g_7831f0;
extern int g_7831f4;
extern int g_783200;
extern int g_78bc20;
extern int g_795868;

struct D_00420ce0 {
    ~D_00420ce0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00422cc0 {
    ~D_00422cc0();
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
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
};
struct V2_i {
    virtual void v0();
    virtual void v1();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct V3_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call();
};
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
};
struct V8_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(int);
};
struct V11_iiii {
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
    virtual int Call(int, int, int);
};
struct V13_bi {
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
    virtual bool Call(int);
};
struct V15_i {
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
    virtual int Call();
};
struct V17_if {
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
    virtual int Call(float);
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
struct V51_iiii {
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
    virtual int Call(int, int, int);
};
struct V52_iii {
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
    virtual int Call(int, int);
};
struct V53_bii {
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
    virtual bool Call(int, int);
};
struct V56_iii {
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
    virtual int Call(int, int);
};
struct V60_iii {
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
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00413150(float);
    int Func_004136d0(int, int);
    int Func_00418770(int, int);
    int Func_00418840(int, int);
    int Func_00420210();
    int Func_00420760(int, int, int, int);
    bool Func_00420920(int);
    int Func_00420af0(int);
    int Func_00420b60();
    int Func_00420ce0();
    int Func_00420e40();
    int Func_00421ba0();
    void Func_00421e00();
    int Func_00421e20();
    void Func_004223f0();
    void Func_00422650();
    int Func_00422720(int, int);
    void Func_00422720(int, unsigned char);
    void Func_004228c0();
    void Func_00422920();
    float Func_00422a10();
    int Func_00422a50();
    void Func_00422cc0();
    bool Func_00422d80(int);
    bool Func_00422de0();
    void Func_00422e40(int);
    int Func_00422e70(int);
    int Func_00422eb0(int);
    void Func_00422ee0(int);
    int Func_00422f80(int);
    void Func_00422fe0();
    int Func_006927c0(int);
    int Func_006a6070(int, int);
};

int Func_004207c0(int);
int Func_00420850(int);
int Func_00422970(int, int);
int Func_005cfee0(int, const char *, int, int, const char *, double, double, double);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_00422650();
    void Func_00422720(int a0, unsigned char a1);
    void Func_004228c0();
    void Func_00422920();
    void Func_00422fe0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00420760 : public Unk {
public:
    int Func_00420760(int a0, int a1, int a2, int a3);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_00420920 : public Unk {
public:
    bool Func_00420920(int a0);
};

class Class_00421e20 : public Unk {
public:
    int Func_00421e20();
};

class Class_00422a10 : public Unk {
public:
    float Func_00422a10();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00422a50 : public Unk {
public:
    int Func_00422a50();

    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    char pad6[0x2];
    int m_8;
    char padc[0x4];
    int m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    char pad38[0x24];
    int m_5c;
    char pad60[0xc];
    int m_6c;
    float m_70;
    float m_74;
    char pad78[0x18];
    float m_90;
    float m_94;
    int m_98;
    int m_9c;
};

class Class_00422cc0 : public Unk {
public:
    void Func_00422cc0();
    int Part_00422cc0_1();

    char pad0[0x98];
    int m_98;
    int m_9c;
};

class Class_00422e40 : public Unk {
public:
    void Func_00422e40(int a0);
    int Func_00422e70(int a0);
    int Func_00422eb0(int a0);
    void Func_00422ee0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_00422f80 : public Unk {
public:
    int Func_00422f80(int a0);
};

class ECollisionManager : public Unk {
public:
    int Collide_OneSphere_Entities(ECollide &);
};

class EEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_00420af0(int a0);
    int InitEntity(EDomain *domain);
    void Destruct();
    int InternalDelayedDelete();
    void CleanupReferences();
    void UpdateEntityManager();
    void SetSimulationCullDistance(float a0);
    int IsSimulationCulled();
    bool ShouldBeSimulationCulled(const EVec3 &vec3, const EVec3 &vec3_2);
    int getSplineController();
    void SetOwnerDomain(EDomain *domain);
    void SetDomainIsSleeping(bool a0);
    int onDomainSleep();
    void onDomainChange(EDomain *domain);
    int PlaySoundCue(unsigned int a0, bool a1, bool a2);
    void PlaySoundCueWithBabble(int a0, unsigned char a1);
    bool AttachScript(const char *str, const char *str2, const char *str3, bool a3, bool a4, bool a5);
    void DetachScript();
    void ReadInitData(const EEntityInitData &entityInitData);
    unsigned char GetValue_004217f0(const char *str, float &a1);
    unsigned char GetValue_00421840(const char *str, const char **a1);
    unsigned char GetValue_00421890(const char *str, EScriptObject **scriptObject);
    unsigned char GetValue_004218e0(const char *str, int &a1);
    void ProcessFrame(float a0);
    void ProcessSoundSource();
    bool EventHandler(const EEventAnimDesc &eventAnimDesc);
    int AttachToParent(EEntity *entity, const EMat4 *mat4, const char *str);
    void Func_00421e00();
    int GetLookTargetOffset(int a0);
    int GetLookTargetOffset_Local(int a0);
    void SetEntityFlag(ENTITYFLAG a0, bool a1);
    bool ResetPhysics();
    bool SetPhysics(EPhysics *physics);
    int SetupDefaultCollision();
    int CheckForCollision_new(ECollide &collide, int a1);
    int CheckForIntersection_00422280(const ESphere &sphere, int a1);
    int CheckForIntersection_00422330(const ELine3 &line3, int a1);
    void onCollide(EEntity *entity, const EVec3 &vec3, int a2, unsigned int a3, bool a4);
    void onSupporting(EEntity *entity);
    void onSupportingExit(EEntity *entity);
    void onGroundChange(EEntity *entity, EEntity *entity2, bool a2);
    bool Func_00422de0();
    void AttractModeReset();
    void onActionChanged();
    void onSoundCallback(unsigned int a0);
    void ApplyAnimTranslation(const EVec3 &vec3, ESkelAnim *skelAnim);
    bool CheckForCollision(ECollide &collide);
    int PlaySoundCue(int, int, int);
    int SetEntityFlag(int, int);
    int SetOwnerDomain(int);
    void Part_00421240_1(int a0, int v5);
    void Part_00421f40_1();
    int Get64_00421f40(int v21);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    int m_18;
    int m_1c;
    int m_20;
    unsigned short m_24;
    unsigned short m_26;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char pad40[0x18];
    int m_58;
    float m_5c;
    float m_60;
    int m_64;
    int m_68;
};

class EEntityIter : public Unk {
public:
    int Construct(EDomain *domain, bool a1, bool a2);
    int Destruct();
    void RecurseMarkDomain(EDomain *domain, bool a1);
    int RecurseMarkDomain(int, int);
    void Part_004206c0_1(int &v5, int v11, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
    unsigned char m_c;
    unsigned char m_d;
};

class EEntityManager : public Unk {
public:
    void Register(EEntity *entity);
    void Unregister(EEntity *entity);
    unsigned short GetFreeIndex();
    void AddFreeIndex(unsigned short a0);
    int AddFreeIndex(int);
    int Register(int);
    int Unregister(int);

    int m_0;
    char pad4[0x4];
    int m_8;
    unsigned short m_c;
};

class EHitResult : public Unk {
public:
    int CopyResults(const ECollide &, float);
};

class ELineCollision : public Unk {
public:
    int CheckForIntersection_00430dd0(const ESphere &, EHitResult *);
    int CheckForIntersection_00430fa0(const ELine3 &, EHitResult *);
    int Construct(EEntity *);
    int Init(int, int, int, int, bool);
    int Init(int, int, int, int, int);
};

class EMemReader : public Unk {
public:
    int Construct_006a5fc0(const EArray<unsigned char> &);
    int Destruct();
};

class EMesh : public Unk {
public:
    int unloadBlendAnimRef(EDynamicCacheFile *);
};

class EMeshEntity : public Unk {
public:
    void Func_004223f0();
    int SetDetailCullingAlpha(float);

    char pad0[0x10];
    int m_10;
};

class EPhysics : public Unk {
public:
    int AttachToParent(EPhysics *, const EMat4 *, const char *);
    int DetachFromParent();
    int InitFrom(EPhysics *);
};

class EPhysicsFactory : public Unk {
public:
    static int CreatePhysics(EEntity *);
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int, int);
    bool CanHandleMessage(const char *);
    unsigned char IsA(const char *);
};

class EScriptVM : public Unk {
public:
    int CreateScriptObject(int, int, int, int, int, int, int, int);
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *, const char *, int &);
    unsigned char GetScriptTableValue_005d22a0(const EScriptObject *, const char *, EScriptObject **);
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
    int RemoveScript(int, int);
};

class ESplineController : public Unk {
public:
    int CleanupReferences();
    int followSpline(EEntity *, float);
};

// EEntityManager::Register(EEntity*)
void EEntityManager::Register(EEntity *entity)
{
    int v11;
    int v5;

    v5 = GetFreeIndex();
    v11 = m_8 + v5 * 8;
    ((Bits8<0, 1> *)&*(unsigned char *)v11)->v = 0;
    *(int *)v11 = (int)entity;
    *(unsigned short *)((int)entity + 36) = (unsigned short)v5;
    ((Unk *)entity)->Func_00420e40();  // EEntity::UpdateEntityManager()
}

// EEntityManager::Unregister(EEntity*)
void EEntityManager::Unregister(EEntity *entity)
{
    int v5;

    v5 = *(unsigned short *)((int)entity + 36);
    *(unsigned short *)((int)entity + 36) = 0xffff;
    AddFreeIndex((unsigned short)v5);
}

// EEntityManager::GetFreeIndex()
unsigned short EEntityManager::GetFreeIndex()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_c == 0xffff) {
        v11 = Func_00408bc0(8, 1, 0);
        if (K(1)) {
            v21 = v11;
            for (; v21 < v11 + 1; v21 = v21 + 1) {
                v26 = m_8 + v21 * 8;
            }
        }
        return (unsigned short)v11;
    } else {
        v5 = m_c;
        m_c = *(unsigned short *)(m_8 + v5 * 8 + 2);
        return v5;
    }
}

// EEntityManager::AddFreeIndex(unsigned short)
void EEntityManager::AddFreeIndex(unsigned short a0)
{
    S24 v26;
    S60 v21;
    int v11;
    unsigned short v5;

    ((Bits8<0, 1> *)&*(unsigned char *)IxA<8, 8>((int)this, a0))->v = 1;
    *(unsigned short *)(m_8 + a0 * 8 + 2) = m_c;
    m_c = a0;
    if (a0 == ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1) {
        v5 = a0;
        while (v5 && ((Bits8<0, 1> *)&*(unsigned char *)(K(m_8 + K(v5) * 8) + -8))->v) {
            v5--;
        }
        v11 = (int)this + 12;
        while (*(unsigned short *)v11 != 0xffff) {
            if (*(unsigned short *)v11 < v5) {
                v11 = m_8 + *(unsigned short *)v11 * 8 + 2;
            } else {
                *(unsigned short *)v11 = *(unsigned short *)(m_8 + *(unsigned short *)v11 * 8 + 2);
            }
        }
        Func_00422720(v5, 1);
    }
}

// EEntityIter::EEntityIter(EDomain*, bool, bool)
int EEntityIter::Construct(EDomain *domain, bool a1, bool a2)
{
    S12 v5;

    m_0 = (int)domain;
    m_4 = (int)&g_7831f8_c;
    m_8 = -1;
    m_c = a1;
    m_d = a2;
    if (m_0 != 0) {
        g_7831f0 = g_7831f0 + 1;
        if (m_c) {
            RecurseMarkDomain(m_0, 1);
        } else {
            *(unsigned char *)(m_0 + 64) = 1;
        }
    }
    Func_00420210();  // EEntityIter::operator++()
    return (int)this;
}

// EEntityIter::~EEntityIter()
int EEntityIter::Destruct()
{
    if (m_0 != 0) {
        g_7831f0 = g_7831f0 - 1;
        if (m_c) {
            return RecurseMarkDomain(m_0, 0);
        }
        *(unsigned char *)(m_0 + 64) = 0;
    }
}

inline void EEntityIter::Part_004206c0_1(int &v5, int v11, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    for (; Bool((int)(v5 != 0)); v39 = (int)&v5, v28 = v11, v26 = *(int *)v39, *(int *)v39 = *(int *)*(int *)v39) {
        v45 = *(int *)(v5 + 8);
        RecurseMarkDomain(v45, a1);
    }
}

// EEntityIter::RecurseMarkDomain(EDomain*, bool)
void EEntityIter::RecurseMarkDomain(EDomain *domain, bool a1)
{
    int v11;
    int v5;

    *(unsigned char *)((int)domain + 64) = a1;
    v11 = (int)domain + 4;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    Part_004206c0_1(v5, v11, a1);
}

// EEntity::EClassInfo::EClassInfo(char const*, EntityType, EEntity* (*)(EDomain*, char const*), EEntity::EClassInfo const*)
int Class_00420760::Func_00420760(int a0, int a1, int a2, int a3)
{
    m_0 = a0;
    m_4 = a1;
    m_8 = a3;
    m_c = 0;
    m_10 = a2;
    m_c = g_7831f4;
    g_7831f4 = (int)this;
    return (int)this;
}

int Func_004207c0(int a0)
{
    int v5;

    v5 = g_7831f4;
    for (; v5 != 0; v5 = *(int *)(v5 + 12)) {
        if (strcmp((const char *)(a0), (const char *)(*(int *)v5)) == 0) {
            return v5;
        }
    }
    return 0;
}

int Func_00420850(int a0)
{
    int v5;

    switch (a0) {
    case -1:
        return 0;
    case 0:
        return (int)&g_783208_c;
    case 1:
        return (int)&g_7834b4_c;
    case 2:
        return (int)&g_7878d0_c;
    case 3:
        return (int)&g_786cc8_c;
    case 7:
        return (int)&g_786c60_c;
    case 11:
        return (int)&g_786ca4_c;
    case 13:
        return (int)&g_787908_c;
    default:
        for (v5 = g_7831f4; v5 != 0; v5 = *(int *)(v5 + 12)) {
            if (a0 == *(int *)(v5 + 4)) {
                return v5;
            }
        }
    }
    return 0;
}

// EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
bool Class_00420920::Func_00420920(int a0)
{
    int v5;

    v5 = (int)this;
    for (; v5 != 0; v5 = *(int *)(v5 + 8)) {
        if (v5 == a0) {
            return true;
        }
    }
    return false;
}

// EEntity::EEntity(EDomain*, char const*)
int EEntity::Construct(EDomain *domain, const char *str)
{
    int v11;
    int v5;

    m_0 = (int)&g_7038e4_c;
    m_4 = 1;
    m_8 = 1;
    m_c = 0;
    m_10 = 0;
    m_14 = 0.0f;
    m_18 = 0;
    m_1c = -0x33333334;
    m_20 = 0;
    m_24 = 0xffff;
    m_26 = 0xffff;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    v5 = (int)this + 64;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 76;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_58 = 0;
    m_5c = 0.0f;
    m_60 = 6e+02f;
    m_64 = m_64 & -4;
    m_64 = m_64 & -5;
    m_64 = m_64 & -9;
    m_64 = m_64 & -17;
    m_64 = m_64 & -33;
    m_68 = 0;
    m_20 = Func_006a6e10((int)str, 6);  // CopyFileName
    return (int)this;
}

int EEntity::Func_00420af0(int a0)
{
    Func_00420b60();  // EEntity::~EEntity()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EEntity::InitEntity(EDomain*)
int EEntity::InitEntity(EDomain *domain)
{
    SetOwnerDomain((int)domain);
    ((EEntityManager *)&g_7831f8_c)->Register((int)this);
    return ((V15_i *)this)->Call();
}

// EEntity::~EEntity()
void EEntity::Destruct()
{
    m_0 = (int)&g_7038e4_c;
    if (!(m_64 & 3)) {
        InternalDelayedDelete();
    }
    ((Bits32<0, 2> *)&m_64)->v = 2;
    m_c = -0x21524111;
    m_34 = -0x21524111;
    delete (D_00420ce0 *)m_68;
    m_68 = -0x21524111;
    delete (DV0 *)m_10;
    m_10 = -0x21524111;
    delete (D_00422cc0 *)m_3c;
    m_3c = -0x21524111;
    if (m_38 != 0) {
        ((V52_iii *)*(int *)(g_78bc20 + 0x198))->Call(m_38, (int)this);
        m_38 = 0;
    }
    Func_006a6e30(m_20, 6, 1);  // FreeFileName
    m_20 = (int)"Deleted entity";
    Space<40>();
}

// EEntity::InternalDelayedDelete()
int EEntity::InternalDelayedDelete()
{
    if (m_c != 0) {
        ((EScriptVM *)(g_78bc20 + 0x9a34))->RemoveScript(m_c, 0);
    }
    ((V3_i *)(int)Enum(m_10))->Call();
    ((EEntityManager *)&g_7831f8_c)->Unregister((int)this);
    ((Bits32<0, 2> *)&m_64)->v = 1;
    return SetOwnerDomain(0);
}

// EEntity::CleanupReferences()
void EEntity::CleanupReferences()
{
    if (m_18 != 0 && Bool((int)((*(int *)(m_18 + 100) & 3) != 0))) {
        Func_00421e00();
        m_18 = 0;
    }
    ((V4_i *)(int)Enum(m_10))->Call();
    if (m_3c != 0) {
        ((ESplineController *)m_3c)->CleanupReferences();
    }
}

// EEntity::UpdateEntityManager()
void EEntity::UpdateEntityManager()
{
    int v5;

    if (m_24 != 0xffff) {
        v5 = g_783200 + m_24 * 8;
        *(int *)(v5 + 4) = m_34;
    }
}

// EEntity::SetSimulationCullDistance(float)
void EEntity::SetSimulationCullDistance(float a0)
{
    if (a0 <= 0.0f) {
        SetEntityFlag(0x40000, 0);
        m_14 = a0;
        return;
    }
    SetEntityFlag(0x40000, 1);
    m_14 = a0 * a0;
}

// EEntity::IsSimulationCulled() const
int EEntity::IsSimulationCulled()
{
    return !Bool((int)((m_8 & 1) != 0));
}

// EEntity::ShouldBeSimulationCulled(EVec3 const&, EVec3 const&) const
bool EEntity::ShouldBeSimulationCulled(const EVec3 &vec3, const EVec3 &vec3_2)
{
    float v45;
    float v39;
    S24 v28;
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    if ((unsigned char)((unsigned int)m_64 >> 5 & 1)) {
        return true;
    }
    if (Bool((int)((m_4 & 0x80000) != 0))) {
        return true;
    }
    if (Bool((int)((m_4 & 0x40000) != 0))) {
        v26 = m_10;
        v5 = v26 + 64;
        v45 = ((Unk *)((Unk *)v5)->Func_00401e20((int)&v21, (int)&vec3))->Func_00422a10();
        v39 = ((Unk *)((Unk *)v5)->Func_00401e20((int)&v11, (int)&vec3_2))->Func_00422a10();
        if ((v45 < v39 ? v45 : v39) > m_14) {
            return true;
        }
    }
    return false;
}

// EEntity::getSplineController()
int EEntity::getSplineController()
{
    int v26;
    int v21;
    S24 v11;
    int v5;

    if (m_3c == 0) {
        v5 = (int)_aligned_malloc(160, 16);
        m_3c = v5 != 0 ? ((Unk *)v5)->Func_00422a50() : 0;
        v21 = *(int *)(g_78bc20 + 28);
        v26 = m_3c;
        *(int *)(v26 + 156) = v21;
    }
    return m_3c;
}

// EEntity::SetOwnerDomain(EDomain*)
void EEntity::SetOwnerDomain(EDomain *domain)
{
    int v11;
    int v5;

    v11 = m_10;
    if (v11 != 0 && domain != 0 && Bool((int)((K(1) & *(int *)(v11 + 84)) != 0)) && !Bool((int)((K(0x400) & *(int *)(v11 + 84)) != 0)) && *(int *)(v11 + 0x110) == 4) {
        strncmp((const char *)Slot(*(int *)((int)domain + 68)), "Inv", 3);
    }
    v5 = m_34;
    if (domain != 0) {
        ((Bits32<5, 1> *)&m_64)->v = SlotB(*(unsigned char *)((int)domain + 72));
    } else {
        m_64 = m_64 | 32;
    }
    m_34 = (int)domain;
    Func_00420e40();  // EEntity::UpdateEntityManager()
    if (v5 != (int)domain) {
        ((V3_ii *)this)->Call(v5);
    }
}

// EEntity::SetDomainIsSleeping(bool)
void EEntity::SetDomainIsSleeping(bool a0)
{
    unsigned char v5;

    if (a0 != ((unsigned int)m_64 >> 5 & 1)) {
        v5 = (unsigned int)m_64 >> 5 & 1;
        ((Bits32<5, 1> *)&m_64)->v = a0;
        ((V2_i *)this)->Call();
    }
}

// EEntity::onDomainSleep()
int EEntity::onDomainSleep()
{
    ((V1_ii *)(int)Enum(m_10))->Call((unsigned int)m_64 >> 5 & 1);
    return ((V60_iii *)*(int *)(g_78bc20 + 0x198))->Call((int)this, (unsigned int)m_64 >> 5 & 1);
}

inline void EEntity::Part_00421240_1(int a0, int v5)
{
    int v26;
    int v21;
    v21 = *(int *)(m_34 + 68);
    v26 = *(int *)(a0 + 68);
    EScriptObject::CallMethodf(v5, "onDomainChange", "ss", v26, v21);
}

// EEntity::onDomainChange(EDomain*)
void EEntity::onDomainChange(EDomain *domain)
{
    int v11;
    int v5;

    v11 = m_10;
    if (v11 != 0) {
        ((V2_iii *)(int)Enum(m_10))->Call((int)domain, m_34);
    }
    if (domain != 0 && m_34 != 0) {
        v5 = m_c;
        if (v5 != 0) {
            Part_00421240_1((int)domain, v5);
        }
    }
}

// EEntity::PlaySoundCue(unsigned int, bool, bool)
int EEntity::PlaySoundCue(unsigned int a0, bool a1, bool a2)
{
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (a1) {
        m_64 = m_64 & -17;
        return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(a0, 0, a2);
    }
    if (m_38 == 0) {
        v21 = m_10;
        *(S12 *)&v11 = *(S12 *)(v21 + 64);
        m_38 = ((V51_iiii *)*(int *)(g_78bc20 + 0x198))->Call((int)this, (int)&v11, (int)&v5);
        if (m_38 == 0) {
            return 0;
        } else {
            if (v5 != 0) {
                v26 = v5;
                *(int *)(v26 + 56) = 0;
            }
            ((V56_iii *)*(int *)(g_78bc20 + 0x198))->Call(m_38, (unsigned int)m_64 >> 2 & 1);
            if (((unsigned int)m_64 >> 5 & 1)) {
                ((V60_iii *)*(int *)(g_78bc20 + 0x198))->Call((int)this, (unsigned int)m_64 >> 5 & 1);
            }
        }
    }
    if (((unsigned int)m_64 >> 4 & 1)) {
        m_64 = m_64 & -17;
        return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(a0, 0, a2);
    } else {
        return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(a0, m_38, a2);
    }
}

// EEntity::PlaySoundCueWithBabble(unsigned int, bool)
void EEntity::PlaySoundCueWithBabble(int a0, unsigned char a1)
{
    m_64 = m_64 | 8;
    ((Bits32<4, 1> *)&m_64)->v = a1;
    m_2c = a0;
    PlaySoundCue(a0, a1, 1);
}

// EEntity::AttachScript(char const*, char const*, char const*, bool, bool, bool)
bool EEntity::AttachScript(const char *str, const char *str2, const char *str3, bool a3, bool a4, bool a5)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    m_c = ((EScriptVM *)v5)->CreateScriptObject((int)str, (int)str2, (int)this, (int)str3, a3, a4, 0, a5);
    if (m_c == 0) {
        return false;
    }
    return true;
}

// EEntity::DetachScript()
void EEntity::DetachScript()
{
    if (m_c != 0) {
        *(int *)m_c = 0;
        m_c = 0;
    }
}

// EEntity::ReadInitData(EEntityInitData const&)
void EEntity::ReadInitData(const EEntityInitData &entityInitData)
{
    S20 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S32 v26;
    int v21;
    S12 v11;
    S12 v5;

    if (*(int *)&entityInitData == 0x53504c4e) {
        v59 = (int)_aligned_malloc(0x100, 16);
        m_68 = v59 != 0 ? ((ELineCollision *)v59)->Construct((EEntity *)this) : 0;
        *(float *)(m_68 + 4) = 7e+01f;
        ((EMemReader *)&v26)->Construct_006a5fc0(*(const EArray<unsigned char> *)((int)&entityInitData + 4));
        ((Unk *)&v26)->Func_006a6070((int)&v21, 4);
        ((Unk *)&v11)->Func_00418770(0, 0);
        Func_00422970((int)&v26, (int)&v11);
        ((Unk *)&v26)->Func_006a6070((int)&v21, 4);
        ((Unk *)&v5)->Func_00418770(0, 0);
        Func_00422970((int)&v26, (int)&v5);
        v39 = (int)&v5;
        v28 = 0;
        for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
            ((Unk *)(v28 * 12 + *(int *)(v39 + 8)))->Func_00413150(-1.0f);
        }
        v70 = m_c;
        if (((EScriptObject *)v70)->IsA("global.props.Railslide")) {
            v45 = 0;
            GetValue_004218e0("bLooping", *(int *)&v45);
            ((ELineCollision *)m_68)->Init((int)&v11, (int)&v5, 3, 0, v45 != 0);
        } else {
            ((ELineCollision *)m_68)->Init((int)&v11, (int)&v5, 2, 0, 0);
        }
        ((V6_i *)this)->Call();
        ((Unk *)&v5)->Func_00422920();
        ((Unk *)&v5)->Func_00408960(0, 0);
        ((Unk *)&v11)->Func_00422920();
        ((Unk *)&v11)->Func_00408960(0, 0);
        ((EMemReader *)&v26)->Destruct();
    }
}

// EEntity::GetValue(char const*, float&) const
unsigned char EEntity::GetValue_004217f0(const char *str, float &a1)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValue_005d2390((const EScriptObject *)(m_c), str, a1);
}

// EEntity::GetValue(char const*, char const*&) const
unsigned char EEntity::GetValue_00421840(const char *str, const char **a1)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValue_005d25e0((const EScriptObject *)(m_c), str, a1);
}

// EEntity::GetValue(char const*, EScriptObject*&) const
unsigned char EEntity::GetValue_00421890(const char *str, EScriptObject **scriptObject)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValue_005d22a0((const EScriptObject *)(m_c), str, scriptObject);
}

// EEntity::GetValue(char const*, int&) const
unsigned char EEntity::GetValue_004218e0(const char *str, int &a1)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValueFromFloat((const EScriptObject *)(m_c), str, a1);
}

// EEntity::ProcessFrame(float)
void EEntity::ProcessFrame(float a0)
{
    int v91;
    int v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x190);
    v21 = a0 * 0.001f;
    m_28 = *(int *)(g_78bc20 + 0x190);
    v83 = m_10;
    v5 = v83 != 0 ? (v91 = m_10, *(int *)(v91 + 92) != 0 ? (int)Enum(*(int *)(*(int *)(v91 + 92) + 80)) : 0) : 0;
    if (v5 != 0 && *(int *)(v5 + 40) != v11) {
        v26 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
        v28 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
        ((V17_if *)v5)->Call(Bool((int)((*(int *)(v5 + 4) & 0x1000) != 0)) ? v28 : v26);
    }
    if (m_18 != 0 && *(int *)(m_18 + 40) != v11) {
        v39 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
        v45 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
        ((V17_if *)m_18)->Call(Bool((int)((*(int *)(m_18 + 4) & 0x1000) != 0)) ? v45 : v39);
    }
    *(int *)(g_78bc20 + 0x901c) = (int)this;
    if (m_3c != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(m_3c + 4))->v) {
        ((ESplineController *)m_3c)->followSpline((EEntity *)this, v21);
    }
    Func_00421ba0();  // EEntity::ProcessSoundSource()
    if (((unsigned int)m_64 >> 3 & 1) && !((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(m_2c)) {
        m_64 = m_64 & -9;
        if (((V4_b *)this)->Call()) {
            v59 = (int)this;
            v70 = *(int *)(v59 + 168);
            if (v70 != 0 && m_30 != 0) {
                ((EMesh *)v70)->unloadBlendAnimRef((EDynamicCacheFile *)(m_30));
                m_30 = 0;
            }
        }
    }
}

// EEntity::ProcessSoundSource()
void EEntity::ProcessSoundSource()
{
    int v11;
    S12 v5;

    if (m_38 != 0) {
        v11 = m_10;
        *(S12 *)&v5 = *(S12 *)(v11 + 64);
        if (!((V53_bii *)*(int *)(g_78bc20 + 0x198))->Call(m_38, (int)&v5)) {
            m_38 = 0;
        }
    }
}

// EEntity::EventHandler(EEventAnimDesc const&)
bool EEntity::EventHandler(const EEventAnimDesc &eventAnimDesc)
{
    S256 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v5 = *(int *)((int)&eventAnimDesc + 12);
    v26 = *(int *)&eventAnimDesc;
    v11 = *(int *)((int)&eventAnimDesc + 4);
    v21 = *(float *)((int)&eventAnimDesc + 8);
    if ((unsigned int)v26 < 8) {
        switch (v26) {
        case 0:
            if (*(int *)(g_78bc20 + 0x198) != 0) {
                v28 = ((V8_ii *)*(int *)(g_78bc20 + 0x198))->Call(v5);
                PlaySoundCue(v28, 1, 0);
            }
            break;
        case 1:
            if (*(int *)(g_78bc20 + 0x198) != 0) {
                v39 = ((V8_ii *)*(int *)(g_78bc20 + 0x198))->Call(v5);
                PlaySoundCue(v39, 0, 0);
            }
        }
    } else {
        if (m_c != 0) {
            sscanf((const char *)v5, "%s", (int)&v70);
            v45 = (int)strchr((const char *)v5, 32);
            while (v45 != 0 && *(char *)v45 && *(char *)v45 == 32) {
                v45 = v45 + 1;
            }
            if (!((EScriptObject *)m_c)->CanHandleMessage((const char *)&v70)) {
            } else {
                ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50((const char *)&v70, (const char *)v45, (EScriptObject *)(m_c), 0, (EMessagePriority)0);
            }
        }
    }
    return false;
}

// EEntity::AttachToParent(EEntity*, EMat4 const*, char const*)
int EEntity::AttachToParent(EEntity *entity, const EMat4 *mat4, const char *str)
{
    return ((EPhysics *)m_10)->AttachToParent((EPhysics *)(*(int *)((int)entity + 16)), mat4, str);
}

void EEntity::Func_00421e00()
{
    ((EPhysics *)m_10)->DetachFromParent();
    m_18 = 0;
}

int Class_00421e20::Func_00421e20()
{
    int v11;
    int v5;

    v5 = (int)this;
    while (v11 = *(int *)(v5 + 24), v11 != 0) {
        v5 = *(int *)(v5 + 24);
    }
    return v5;
}

// EEntity::GetLookTargetOffset() const
int EEntity::GetLookTargetOffset(int a0)
{
    *(S12 *)a0 = *(S12 *)((int)this + 64);
    return a0;
}

// EEntity::GetLookTargetOffset_Local() const
int EEntity::GetLookTargetOffset_Local(int a0)
{
    *(S12 *)a0 = *(S12 *)((int)this + 64);
    return a0;
}

// EEntity::SetEntityFlag(ENTITYFLAG, bool)
void EEntity::SetEntityFlag(ENTITYFLAG a0, bool a1)
{
    if (a1) {
        m_4 = m_4 | (int)a0;
    } else {
        m_4 = ~(int)a0 & m_4;
    }
    if (((int)a0 & 0x2000) && !a1 && ((V4_b *)this)->Call()) {
        ((EMeshEntity *)this)->SetDetailCullingAlpha(1.0f);
    }
}

// EEntity::ResetPhysics()
bool EEntity::ResetPhysics()
{
    return SetPhysics((EPhysics *)(EPhysicsFactory::CreatePhysics((EEntity *)this)));
}

inline void EEntity::Part_00421f40_1()
{
    int v11;
    int v5;
    v5 = m_10;
    if (*(int *)(v5 + 184) != 0) {
        v11 = *(int *)(*(int *)(v5 + 184) + 64);
    } else {
        v11 = 0;
    }
    m_18 = Slot(*(int *)(v11 + 80));
}

inline int EEntity::Get64_00421f40(int v21)
{
    return *(int *)(v21 + 184) != 0 ? *(int *)(*(int *)(v21 + 184) + 64) : 0;
}

// EEntity::SetPhysics(EPhysics*)
bool EEntity::SetPhysics(EPhysics *physics)
{
    int v5;

    v5 = m_10;
    if (physics != 0 && m_10 != 0) {
        ((EPhysics *)physics)->InitFrom((EPhysics *)(m_10));
    }
    if (v5 != 0) {
        ((V2_iii *)v5)->Call(m_34, 0);
        delete (DV0 *)v5;
    }
    m_10 = (int)physics;
    if ((m_10 != 0) && Get64_00421f40(m_10) != 0) {
        Part_00421f40_1();
    } else {
        m_18 = 0;
    }
    L_422048:;
    ((V2_iii *)physics)->Call(0, m_34);
    return true;
}

// EEntity::SetupDefaultCollision()
int EEntity::SetupDefaultCollision()
{
    return ((V6_i *)m_10)->Call();
}

// EEntity::CheckForCollision_new(ECollide&, EHitResult*)
int EEntity::CheckForCollision_new(ECollide &collide, int a1)
{
    int v93;
    S8 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S8 v26;
    float v21;
    int v11;
    S8 v5;

    *(S12 *)&v11 = *(S12 *)((int)&collide + 20);
    v21 = *(float *)((int)&collide + 44);
    switch (*(int *)((int)&collide + 64)) {
    case 1:
        if (((V21_bi *)this)->Call((int)&collide)) {
            break;
            break;
        } else {
            return 0;
        }
    case 2:
        *(S12 *)&v28 = *(S12 *)((int)&collide + 8);
        v39 = 0;
        for (; v39 < *(int *)((int)&collide + 120); v39 = v39 + 1) {
            ((ECollisionManager *)&collide)->Collide_OneSphere_Entities(*(ECollide *)v39);
            v45 = ((V21_bi *)this)->Call((int)&collide);
            *(S12 *)((int)&collide + 8) = *(S12 *)&v28;
            *(S12 *)((int)&collide + 20) = *(S12 *)&v11;
            *(int *)((int)&collide + 64) = 2;
            if (v45) {
                *(int *)((int)&collide + 128) = v39;
                goto L_4221b5;
            }
        }
        return 0;
    default:
        return 0;
    }
    L_4221b5:;
    if (a1 == 0) {
        v70 = TlsGetValue(g_795868);
        if (v70 != (int)&g_795870_c) {
            v83 = 0;
        }
        if (v70 != 0) {
            v91 = v70;
            goto L_4221f5;
        }
        v91 = (int)&g_795870_c;
        L_4221f5:;
        v59 = ((Unk *)v91)->Func_00408ca0(40, 0);
        a1 = v59 != 0 ? (v93 = v59 + 24, *(float *)(v93 + 8) = 0.0f, *(float *)(v93 + 4) = 0.0f, *(float *)v93 = 0.0f, v59) : 0;
    }
    ((EHitResult *)a1)->CopyResults(*(const ECollide *)&collide, v21);
    *(S12 *)((int)&collide + 20) = *(S12 *)&v11;
    *(float *)((int)&collide + 44) = v21;
    return a1;
}

// EEntity::CheckForIntersection(ESphere const&, EHitResult*)
int EEntity::CheckForIntersection_00422280(const ESphere &sphere, int a1)
{
    S12 v26;
    A64 v21;
    int v11;
    S16 v5;

    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    (*(float *)&v5) = 0.0f;
    v11 = m_10;
    ((Unk *)(v11 + 16))->Func_006927c0((int)&v21);
    ((Unk *)&v21)->Func_004136d0((int)&v26, (int)&sphere);  // EMat4::TransformPoint
    *(S12 *)&v5 = *(S12 *)&v26;
    *(float *)((int)&v5 + 12) = *(float *)((int)&sphere + 12);
    a1 = ((ELineCollision *)m_68)->CheckForIntersection_00430dd0(*(const ESphere *)&v5, (EHitResult *)a1);
    if (a1 == 0) {
        return 0;
    }
    *(unsigned short *)(a1 + 16) = 0;
    return a1;
}

// EEntity::CheckForIntersection(ELine3 const&, EHitResult*)
int EEntity::CheckForIntersection_00422330(const ELine3 &line3, int a1)
{
    S24 v28;
    S12 v26;
    S12 v21;
    A64 v11;
    int v5;

    v5 = m_10;
    ((Unk *)(v5 + 16))->Func_006927c0((int)&v11);
    ((Unk *)&v11)->Func_004136d0((int)&v21, (int)&line3 + 12);  // EMat4::TransformPoint
    ((Unk *)&v11)->Func_004136d0((int)&v26, (int)&line3);  // EMat4::TransformPoint
    *(S12 *)&v28 = *(S12 *)&v26;
    *(S12 *)K((int)&v28 + 12) = *(S12 *)&v21;
    a1 = ((ELineCollision *)m_68)->CheckForIntersection_00430fa0(*(const ELine3 *)&v28, (EHitResult *)a1);
    if (a1 == 0) {
        return 0;
    }
    *(unsigned short *)(a1 + 16) = 0;
    return a1;
}

void EMeshEntity::Func_004223f0()
{
    int v11;
    int v5;

    v11 = m_10;
    if (v11 != 0 && Slot(*(int *)(Slot(m_10) + 80)) != (int)this) {
        v5 = (int)this;
    }
}

// EEntity::onCollide(EEntity*, EVec3 const&, int, unsigned int, bool)
void EEntity::onCollide(EEntity *entity, const EVec3 &vec3, int a2, unsigned int a3, bool a4)
{
    int v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = m_c;
    if (v5 == 0) {
        return;
    }
    if (entity == 0) {
        return;
    }
    ((Unk *)&vec3)->Func_00401e80((int)&v28, a4 ? -1.0f : 1.0f);
    v11 = *(int *)((int)entity + 12);
    if (v11 == 0) {
        v45 = *(int *)(g_78bc20 + 0x8188);
        v11 = *(int *)(v45 + 12);
    }
    Func_005cfee0(v5, "Collide", v11, 1, "fff", v28, v26, v21);
}

// EEntity::onSupporting(EEntity*)
void EEntity::onSupporting(EEntity *entity)
{
    int v11;
    int v5;

    v5 = m_c;
    v11 = *(int *)((int)entity + 12);
    if (v5 != 0 && v11 != 0) {
        Func_005cfee0(v5, "Supporting", v11, 0, 0);
    }
}

// EEntity::onSupportingExit(EEntity*)
void EEntity::onSupportingExit(EEntity *entity)
{
    int v11;
    int v5;

    v5 = m_c;
    v11 = *(int *)((int)entity + 12);
    if (v5 != 0 && v11 != 0) {
        Func_005cfee0(v5, "SupportingExit", v11, 0, 0);
    }
}

// EEntity::onGroundChange(EEntity*, EEntity*, bool)
void EEntity::onGroundChange(EEntity *entity, EEntity *entity2, bool a2)
{
    int v21;
    int v11;
    int v5;

    v5 = m_c;
    v21 = entity != 0 ? (int)Enum(*(int *)((int)entity + 12)) : 0;
    v11 = entity2 != 0 ? (int)Enum(*(int *)((int)entity2 + 12)) : 0;
    if (!a2) {
        if (v5 != 0 && v11 != 0) {
            Func_005cfee0(v5, "NewGroundCollide", v11, 0, 0);
        }
        if (v5 != 0) {
            Func_005cfee0(v5, "GroundChange", 0, 0, "LL", v21, v11);
        }
    }
}

void Class_00407c90::Func_00422650()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_00422720(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(8, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(8, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5 * 8;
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
            Func_00408960(8, a0);
        }
    }
}

void Class_00407c90::Func_004228c0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_00422920()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
}

int Func_00422970(int a0, int a1)
{
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        ((Unk *)a1)->Func_00418840(v5, 1);
    } else {
        v5 = (unsigned int)*(int *)a1 >> 5 & 0x7ffffff;
        ((V2_iii *)a0)->Call((int)&v5, 4);
    }
    v26 = v5 * 12;
    v21 = K(0) * 12 + *(int *)(a1 + 8);
    ((V2_iii *)a0)->Call(v21, v26);
    return a0;
}

float Class_00422a10::Func_00422a10()
{
    return m_0 * m_0 + m_4 * m_4 + m_8 * m_8;
}

int Class_00422a50::Func_00422a50()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 68;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 80;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 96;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 120;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 132;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    ((Bits8<0, 1> *)&m_4)->v = 0;
    ((Bits8<1, 1> *)&m_4)->v = 0;
    ((Bits8<2, 1> *)&m_4)->v = 0;
    ((Bits8<3, 1> *)&m_4)->v = 0;
    ((Bits8<4, 1> *)&m_4)->v = 0;
    ((Bits8<5, 1> *)&m_4)->v = 0;
    ((Bits8<6, 1> *)&m_4)->v = 1;
    m_4 = ((Bits8<0, 7> *)&m_4)->v;
    ((Bits8<0, 1> *)&m_5)->v = 0;
    ((Bits8<1, 1> *)&m_5)->v = 0;
    ((Bits8<2, 1> *)&m_5)->v = 0;
    ((Bits8<3, 1> *)&m_5)->v = 0;
    ((Bits8<4, 1> *)&m_5)->v = 0;
    ((Bits8<5, 1> *)&m_5)->v = 0;
    m_5 = ((Bits8<0, 7> *)&m_5)->v;
    ((Bits8<6, 1> *)&m_5)->v = 0;
    m_2c = 0.0f;
    m_30 = 0.0f;
    m_34 = 1.0f;
    m_28 = 0.0f;
    m_10 = -1;
    m_98 = 0;
    m_9c = 0;
    m_0 = 0;
    m_8 = 0;
    m_18 = 0.0f;
    m_24 = 0.0f;
    m_14 = 1.0f;
    m_1c = 1.0f;
    m_20 = 1.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    m_5c = 0;
    m_6c = 0;
    v39 = (int)this + 68;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    m_74 = 0.0f;
    m_70 = 0.0f;
    return (int)this;
}

__forceinline int Class_00422cc0::Part_00422cc0_1()
{
    int v26;
    int v21;
    int v11;
    v26 = m_9c;
    for (v11 = 0; v11 <= *(int *)(*(int *)v26 + 20); v11 = v11 + 1) {
        v21 = Elem<24, 36>(*(int *)v26, v11);
        if (Bool((int)(*(int *)v21 != 0)) && v21 + 4 == m_98) {
            return *(int *)v21;
        }
    }
    return 0;
}

void Class_00422cc0::Func_00422cc0()
{
    int v46;

    if (m_98 != 0 && m_9c != 0) {
        v46 = Part_00422cc0_1();
        if (v46 != 0) {
            ((Unk *)m_9c)->Func_00422d80(v46);  // EPathManager::releasePath
        }
    }
    Space<4>();
}

bool EEntity::Func_00422de0()
{
    return false;
}

// EEntity::AttractModeReset()
void EEntity::AttractModeReset()
{
}

// EEntity::onActionChanged()
void EEntity::onActionChanged()
{
}

// EEntity::onSoundCallback(unsigned int)
void EEntity::onSoundCallback(unsigned int a0)
{
}

// EEntity::ApplyAnimTranslation(EVec3 const&, ESkelAnim*)
void EEntity::ApplyAnimTranslation(const EVec3 &vec3, ESkelAnim *skelAnim)
{
}

// EEntity::CheckForCollision(ECollide&)
bool EEntity::CheckForCollision(ECollide &collide)
{
    return false;
}

void Class_00422e40::Func_00422e40(int a0)
{
    int v5;

    v5 = Func_00422e70(a0);
    if (v5 != 0) {
        Func_00422ee0(v5);
    }
}

int Class_00422e40::Func_00422e70(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 36 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00422e40::Func_00422eb0(int a0)
{
    int v5;

    v5 = Func_00422e70(a0);
    return v5;
}

void Class_00422e40::Func_00422ee0(int a0)
{
    S12 v11;
    int v5;

    *(int *)a0 = 0;
    ((Unk *)a0)->Func_00422f80(0);
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 36;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00422f80::Func_00422f80(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = (int)this + 4;
    v5 = *(int *)(v21 + 4);
    _aligned_free((void *)v5);
    v11 = *(int *)(v21 + 16);
    _aligned_free((void *)v11);
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00407c90::Func_00422fe0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(8, 0);
    Func_00408960(0, 0);
}
