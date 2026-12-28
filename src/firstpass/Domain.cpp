// First pass, Domain.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S136 { int m[34]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_782fb4_c;
extern float g_7831e4_f;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V18_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040bf20(int);
    int Func_00412e60(int);
    int Func_00413150(float);
    float Func_00413570();
    int Func_004136d0(int, int);
    int Func_00413970();
    int Func_00418ca0(int, int, int, int);
    int Func_0041d0a0();
    int Func_0041d390();
    int Func_0041ebc0();
    void Func_0041ec80();
    bool Func_0041ed00(int, int);
    int Func_0041f740(float);
    int Func_0041fea0(int, int);
    int Func_0041fea0(int, unsigned char);
    int Func_0041ff10(int, unsigned char);
    void Func_0041ffa0();
    int Func_00420020(int);
    int Func_00420060(int, int);
    void Func_00420210();
    int Func_004202b0(int, int);
    int Func_004202b0(int, unsigned char);
    void Func_00420320();
    bool Func_00420920(int);
};

void Func_0041f450(int, int);
int Func_00420850(int);
int Func_006a6e30(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_0041ff10(int a0, unsigned char a1);
    void Func_0041ffa0();
    void Func_00420320();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_0041ebc0 : public Unk {
public:
    int Func_0041ebc0();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x24];
    int m_30;
    int m_34;
    char pad38[0x4];
    int m_3c;
    int m_40;
};

class Class_0041ec80 : public Unk {
public:
    void Func_0041ec80();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0041ed00 : public Unk {
public:
    bool Func_0041ed00(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0041fea0 : public Unk {
public:
    int Func_0041fea0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00420020 : public Unk {
public:
    int Func_00420020(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00420060 : public Unk {
public:
    int Func_00420060(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00420210 : public Unk {
public:
    void Func_00420210();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x1];
    unsigned char m_d;
};

class Class_004202b0 : public Unk {
public:
    int Func_004202b0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class ECollisionManager : public Unk {
public:
    unsigned char CheckCollision(ECollide &);
    unsigned char LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
    int Register_0040bf90(EEntity *);
    int Unregister_0040c060(EEntity *);
};

class EDomain : public Unk {
public:
    int Construct(EScene *scene, ECollisionManager *collisionManager);
    bool IsChildOf(EDomain *domain);
    int FindTrigger(const char *str);
    int FindMesh(const char *str);
    int SendMessageToAllEntities(EScriptObject *scriptObject, const char *str, const char *str2, EMessagePriority a3, bool a4);
    void SetSleepFlag(bool a0);
    void RequestRender(bool a0);
    void UpdateBoundingBox();
    void InvalidateCachedData();
    int AddMesh(EMesh *mesh);
    unsigned char LoadDomain_0041ee40(EFileReader &fileReader, DATATYPE a1);
    unsigned char LoadDomain_0041f070(const char *str, DATATYPE a1);
    void SetCollisionManager(ECollisionManager *collisionManager);
    int LoadSingleMesh_0041f240(EFileReader &fileReader, DATATYPE a1);
    int FindDomain(const char *str);
    int CreateChildDomain(const char *str, int a1);
    void RunAffectors(float a0);
    int GetCollisionMesh();
    int SetCollisionMesh(EMesh *mesh);
    int FindEntity(const char *str);
    int GetClairvoyanceTarget(int a0);
    int GetEntitiesWithinDistance(const EVec3 &vec3, float a1, bool a2, int a3);
    int ResetAllEntityFrameCount();
    int GetEmitterEntities(int a0);
    unsigned char CheckForCollision(ECollide &collide);
    unsigned char LineCheck(const EVec3 &vec3, const EVec3 &vec3_2, ECollide &collide, EEntity *entity, float a4);
    int Destruct();
    int GetClairvoyanceTarget(int *);
    int RequestRender(int);
    int SendMessageToAllEntities(int, int, int, int, int);
    int SetName(const char *);
    int SetSleepFlag(int);
    void Part_0041c9f0_1(int &a100, int a101);
    void Part_0041c9f0_2(int &a100, int a101);
    void Part_0041cbd0_1(int &v45, int v59);
    void Part_0041cd10_1(int &a100, int a101);
    void Part_0041cd10_2(int a100, int a101, int &a102, unsigned char a103);
    void Part_0041cd10_3(int &a100, int a101, unsigned char a102);
    void Part_0041cea0_1(int &a100, int a101);
    void Part_0041cea0_2(int &a100, int a101);
    void Part_0041d390_1(int &a100, int a101);
    void Part_0041d390_2(int &a100, int a101);
    void Part_0041f740_1(int &a100, int a101, float a102);
    void Part_0041f740_2(int &a100, int a101, float a102);
    void Part_0041f860_1(int &a100, int a101);
    void Part_0041f920_1(int &a100, int a101);

    int m_0;
    char pad4[0x10];
    int m_14;
    char pad18[0x14];
    int m_2c;
    char pad30[0x10];
    unsigned char m_40;
    char pad41[0x3];
    int m_44;
    unsigned char m_48;
    char pad49[0x1b];
    int m_64;
    int m_68;
};

class EEntity : public Unk {
public:
    int SetDomainIsSleeping(int);
    int SetOwnerDomain(EDomain *);
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class EFreezeManager : public Unk {
public:
    int MoveEntitiesToDomain(EDomain *, EDomain *);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int RemoveHead();
    int RemoveTail();
};

class EMesh : public Unk {
public:
    int FindMesh(const char *);
    int FindTrigger(const char *);
    int GetInclusiveTrans();
    int InvalidateCachedData();
    int RequestRender();
    unsigned char RunAffectors(float);
    int SetOwnerDomain(EDomain *);
    int onDomainChange(EDomain *, EDomain *);
    int onDomainSleep(int);
};

class EMeshEntity : public Unk {
public:
    int InvalidateCachedLights();
};

class EScene : public Unk {
public:
    unsigned char LoadSceneInto_0047b980(int, int, int, int);
    int SwapDomainsInRuntimeReferences(EDomain *, EDomain *);
};

class EScriptVM : public Unk {
public:
    static int MakeClassNameCanonical_005cd9f0(char *);
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
};

class EStream : public Unk {
public:
    int StreamStringPooled_4b(EMemType);
};

// EDomain::EDomain(EScene*, ECollisionManager*)
int EDomain::Construct(EScene *scene, ECollisionManager *collisionManager)
{
    int v39;
    S20 v28;
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    m_0 = collisionManager != 0 ? (int)collisionManager : (int)&g_782fb4_c;
    v11 = (int)this + 4;
    ((EListBase *)v11)->Construct(1);
    v26 = (int)this + 28;
    ((EListBase *)v26)->Construct(1);
    ((Unk *)((int)this + 52))->Func_0041fea0(0, 0);
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    ((Unk *)((int)this + 76))->Func_00413970();
    m_64 = (int)scene;
    m_68 = 0;
    v39 = (int)this + 108;
    ((EListBase *)v39)->Construct(1);
    return (int)this;
}

// EDomain::IsChildOf(EDomain*) const
bool EDomain::IsChildOf(EDomain *domain)
{
    int v5;

    v5 = (int)this;
    for (; v5 != 0; v5 = *(int *)(v5 + 104)) {
        if (v5 == (int)domain) {
            return true;
        }
    }
    return false;
}

inline void EDomain::Part_0041c9f0_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EDomain::Part_0041c9f0_2(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EDomain::FindTrigger(char const*)
int EDomain::FindTrigger(const char *str)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v21 = (int)this + 28;
    v11 = !K(0) ? (int)Enum(*(int *)(v21 + 16)) : (int)Enum(*(int *)(v21 + 20));
    for (; Bool((int)(v11 != 0)); Part_0041c9f0_1(v11, v21)) {
        v5 = ((EMesh *)Slot(*(int *)(v11 + 8)))->FindTrigger(str);
        if (v5 != 0) {
            return v5;
        }
    }
    v28 = (int)this + 4;
    v26 = !K(0) ? (int)Enum(*(int *)(v28 + 16)) : (int)Enum(*(int *)(v28 + 20));
    for (; Bool((int)(v26 != 0)); Part_0041c9f0_2(v26, v28)) {
        v5 = ((EDomain *)Slot(*(int *)(v26 + 8)))->FindTrigger(str);
        if (v5 != 0) {
            return v5;
        }
    }
    return 0;
}

// EDomain::FindMesh(char const*)
int EDomain::FindMesh(const char *str)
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

    v39 = m_2c;
    v21 = v39;
    while (v21 != 0) {
        v45 = v21;
        v21 = *(int *)v21;
        v26 = *(int *)(v45 + 8);
        v5 = ((EMesh *)v26)->FindMesh(str);
        if (v5 != 0) {
            return v5;
        }
    }
    v59 = m_14;
    v11 = v59;
    while (v11 != 0) {
        v70 = v11;
        v11 = *(int *)v11;
        v28 = *(int *)(v70 + 8);
        v5 = ((EDomain *)v28)->FindMesh(str);
        if (v5 != 0) {
            return v5;
        }
    }
    return 0;
}

inline void EDomain::Part_0041cbd0_1(int &v45, int v59)
{
    int v113;
    int v94;
    int v93;
    v113 = (int)&v45;
    v94 = v59;
    v93 = *(int *)v113;
    *(int *)v113 = *(int *)*(int *)v113;
}

// EDomain::SendMessageToAllEntities(EScriptObject*, char const*, char const*, EMessagePriority, bool)
int EDomain::SendMessageToAllEntities(EScriptObject *scriptObject, const char *str, const char *str2, EMessagePriority a3, bool a4)
{
    S12 v91;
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

    ((EEntityIter *)&v26)->Construct((int)this, 0, 0);
    v39 = g_78bc20 + 0x9a34;
    while (v70 = v21, Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v70 >> 5 & 0x7ffffff)))) {
        v83 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
        v28 = *(int *)(v83 + 12);
        if (v28 != 0) {
            ((EScriptVM *)v39)->QueueScriptMessage_005cff50(str, str2, (EScriptObject *)v28, scriptObject, a3);
        }
        ((Unk *)&v26)->Func_00420210();  // EEntityIter::operator++()
    }
    if (a4) {
        v59 = (int)this + 4;
        v45 = !K(0) ? (int)Enum(*(int *)(v59 + 16)) : (int)Enum(*(int *)(v59 + 20));
        while (Bool((int)(v45 != 0))) {
            ((EDomain *)Slot(*(int *)(v45 + 8)))->SendMessageToAllEntities((int)scriptObject, (int)str, (int)str2, (int)a3, a4);
            Part_0041cbd0_1(v45, v59);
        }
    }
    return ((EEntityIter *)&v26)->Destruct();
}

inline void EDomain::Part_0041cd10_1(int &a100, int a101)
{
    int v26;
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        v26 = *(int *)(a100 + 8);
        ((EMesh *)v26)->onDomainSleep(m_48);
    }
}

inline void EDomain::Part_0041cd10_2(int a100, int a101, int &a102, unsigned char a103)
{
    int v11;
    int v5;
    for (; v5 = a100, Bool((int)((unsigned int)a101 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff))); ((Unk *)&a102)->Func_00420210()) {
        v11 = *(int *)((Iter<4, 8, 8> *)&a102)->At();
        ((EEntity *)v11)->SetDomainIsSleeping(a103);
    }
}

inline void EDomain::Part_0041cd10_3(int &a100, int a101, unsigned char a102)
{
    int v26;
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        v26 = *(int *)(a100 + 8);
        ((EDomain *)v26)->SetSleepFlag(a102);
    }
}

// EDomain::SetSleepFlag(bool)
void EDomain::SetSleepFlag(bool a0)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v5 = m_48;
    m_48 = a0;
    if (v5 != a0) {
        v39 = (int)this + 28;
        v28 = !K(0) ? (int)Enum(*(int *)(v39 + 16)) : (int)Enum(*(int *)(v39 + 20));
        Part_0041cd10_1(v28, v39);
    }
    ((EEntityIter *)&v83)->Construct((int)this, 0, 0);
    Space<12>();
    Part_0041cd10_2(v70, v59, v83, a0);
    ((EEntityIter *)&v83)->Destruct();
    v92 = (int)this + 4;
    v91 = !K(0) ? (int)Enum(*(int *)(v92 + 16)) : (int)Enum(*(int *)(v92 + 20));
    Part_0041cd10_3(v91, v92, a0);
}

inline void EDomain::Part_0041cea0_1(int &a100, int a101)
{
    int v26;
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        v26 = *(int *)(a100 + 8);
        ((EDomain *)v26)->RequestRender(0);
    }
}

inline void EDomain::Part_0041cea0_2(int &a100, int a101)
{
    int v26;
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        v26 = *(int *)(a100 + 8);
        ((EMesh *)v26)->RequestRender();
    }
}

// EDomain::RequestRender(bool)
void EDomain::RequestRender(bool a0)
{
    int v91;
    int v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 73)) {
        return;
    }
    if (a0 && !*(unsigned char *)(g_78bc20 + 211)) {
        ((EEntityIter *)&v26)->Construct((int)this, 1, 0);
        for (; v83 = v21, Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v83 >> 5 & 0x7ffffff))); ((Unk *)&v26)->Func_00420210()) {  // EEntityIter::operator++()
            v91 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
            if ((unsigned char)((unsigned int)*(int *)(v91 + 100) >> 5 & 1)) {
                continue;
            }
            ((V18_i *)((Iter<4, 8, 8> *)&v26)->Val())->Call();
        }
        ((EEntityIter *)&v26)->Destruct();
    }
    if (m_48) {
        return;
    }
    v39 = (int)this + 4;
    v28 = !K(0) ? (int)Enum(*(int *)(v39 + 16)) : (int)Enum(*(int *)(v39 + 20));
    Part_0041cea0_1(v28, v39);
    v59 = (int)this + 28;
    v45 = !K(0) ? (int)Enum(*(int *)(v59 + 16)) : (int)Enum(*(int *)(v59 + 20));
    Part_0041cea0_2(v45, v59);
    if (*(unsigned char *)(g_78bc20 + 72)) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418ca0((int)this + 76, 0, 0, 0);
    }
}

// EDomain::UpdateBoundingBox()
void EDomain::UpdateBoundingBox()
{
    S36 v198;
    S60 v194;
    int v190;
    int v148;
    S60 v144;
    S60 v140;
    int v106;
    S28 v102;
    int v96;
    int v85;
    unsigned char v80;
    int v43;
    int v38;
    int v34;
    S52 v24;
    S60 v19;
    int v8;
    int v157;
    S24 v153;
    S24 v117;
    S12 v113;
    S12 v94;
    S24 v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v157 = m_2c;
    v11 = v157;
    while (v11 != 0) {
        v8 = v11;
        v11 = *(int *)v11;
        v21 = *(int *)(v8 + 8);
        *(S24 *)((int)this + 76) = *(S24 *)((Unk *)((int)this + 76))->Func_00420060((int)&v93, v21 + 28);
    }
    ((EEntityIter *)&v45)->Construct((int)this, 0, 0);
    for (; v34 = v39, Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v34 >> 5 & 0x7ffffff))); ((Unk *)&v45)->Func_00420210()) {  // EEntityIter::operator++()
        v59 = *(int *)((Iter<4, 8, 8> *)&v45)->At();
        v38 = *(int *)(v59 + 28);
        if (*(int *)(v38 + 4) == 1) {
            v80 = 1;
        } else {
            if (K(1)) {
                v80 = 0;
            } else {
                v43 = *(int *)(v59 + 28);
                v80 = ((Unk *)v43)->Func_00420920(Func_00420850(1));  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
            }
        }
        if (v80) {
            v91 = v59;
            v85 = *(int *)(v91 + 168);
            *(S24 *)&v83 = *(S24 *)(v85 + 28);
            v96 = *(int *)(v91 + 168);
            *(S12 *)&v70 = *(S12 *)((Unk *)((EMesh *)v96)->GetInclusiveTrans())->Func_004136d0((int)&v94, (int)&v70);  // EMat4::TransformPoint
            v106 = *(int *)(v91 + 168);
            *(S12 *)&v83 = *(S12 *)((Unk *)((EMesh *)v106)->GetInclusiveTrans())->Func_004136d0((int)&v113, (int)&v83);  // EMat4::TransformPoint
            *(S24 *)((int)this + 76) = *(S24 *)((Unk *)((int)this + 76))->Func_00420060((int)&v117, (int)&v83);
        }
    }
    ((EEntityIter *)&v45)->Destruct();
    v148 = m_14;
    v5 = v148;
    while (v5 != 0) {
        v190 = v5;
        v5 = *(int *)v5;
        v92 = *(int *)(v190 + 8);
        ((Unk *)v92)->Func_0041d0a0();  // EDomain::UpdateBoundingBox()
        *(S24 *)((int)this + 76) = *(S24 *)((Unk *)((int)this + 76))->Func_00420060((int)&v153, v92 + 76);
    }
}

inline void EDomain::Part_0041d390_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EDomain::Part_0041d390_2(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EDomain::InvalidateCachedData()
void EDomain::InvalidateCachedData()
{
    int v152;
    int v118;
    int v114;
    int v110;
    int v67;
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;

    v48 = (int)this + 28;
    v46 = !K(0) ? (int)Enum(*(int *)(v48 + 16)) : (int)Enum(*(int *)(v48 + 20));
    for (; Bool((int)(v46 != 0)); Part_0041d390_1(v46, v48)) {
        ((EMesh *)Slot(*(int *)(v46 + 8)))->InvalidateCachedData();
    }
    Space<12>();
    ((EEntityIter *)&v67)->Construct((int)this, 0, 0);
    for (; Bool((int)((unsigned int)v56 < ((unsigned int)*(int *)Slot(v58) >> 5 & 0x7ffffff))); ((Unk *)&v67)->Func_00420210()) {  // EEntityIter::operator++()
        v110 = *(int *)((Iter<4, 8, 8> *)&v67)->At();
        if (((V4_b *)v110)->Call()) {
            v114 = v110;
            ((EMeshEntity *)v114)->InvalidateCachedLights();
        }
    }
    ((EEntityIter *)&v67)->Destruct();
    v152 = (int)this + 4;
    v118 = !K(0) ? (int)Enum(*(int *)(v152 + 16)) : (int)Enum(*(int *)(v152 + 20));
    for (; Bool((int)(v118 != 0)); Part_0041d390_2(v118, v152)) {
        ((Unk *)Slot(*(int *)(v118 + 8)))->Func_0041d390();  // EDomain::InvalidateCachedData()
    }
}

int Class_0041ebc0::Func_0041ebc0()
{
    int v21;
    int v11;
    int v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 36;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    m_30 = -1;
    m_34 = -1;
    m_3c = 0;
    m_40 = 0;
    return (int)this;
}

void Class_0041ec80::Func_0041ec80()
{
    if (m_0 != 0) {
        Func_006a6e30(m_0, 26, 1);  // FreeFileName
        m_0 = 0;
    }
    if (m_4 != 0) {
        Func_006a6e30(m_4, 26, 1);  // FreeFileName
        m_4 = 0;
    }
    if (m_8 != 0) {
        Func_006a6e30(m_8, 26, 1);  // FreeFileName
        m_8 = 0;
    }
}

bool Class_0041ed00::Func_0041ed00(int a0, int a1)
{
    int v5;

    m_0 = ((EStream *)a0)->StreamStringPooled_4b((EMemType)26);
    m_4 = ((EStream *)a0)->StreamStringPooled_4b((EMemType)26);
    EScriptVM::MakeClassNameCanonical_005cd9f0((char *)(m_4));
    ((V2_iii *)a0)->Call((int)&v5, 4);
    if (v5 != 0) {
        m_8 = ((EStream *)a0)->StreamStringPooled_4b((EMemType)26);
    }
    ((V2_iii *)a0)->Call((int)this + 12, 12);
    ((V2_iii *)a0)->Call((int)this + 24, 12);
    ((V2_iii *)a0)->Call((int)this + 36, 12);
    ((Unk *)((int)this + 24))->Func_00413150(g_7831e4_f);
    ((V2_iii *)a0)->Call((int)this + 56, 4);
    if ((unsigned int)a1 < 0x12f) {
        return true;
    }
    ((V2_iii *)a0)->Call((int)this + 48, 4);
    ((V2_iii *)a0)->Call((int)this + 52, 4);
    return true;
}

// EDomain::AddMesh(EMesh*)
int EDomain::AddMesh(EMesh *mesh)
{
    ((EListBase *)((int)this + 28))->AddTail_006a5300((void *)mesh);
    return ((EMesh *)mesh)->onDomainChange(0, (EDomain *)this);
}

// EDomain::LoadDomain(EFileReader&, DATATYPE)
unsigned char EDomain::LoadDomain_0041ee40(EFileReader &fileReader, DATATYPE a1)
{
    int v113;
    int v94;
    int v93;
    S12 v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S136 v5;

    return ((EScene *)m_64)->LoadSceneInto_0047b980((int)this, (int)&fileReader, 0, (int)a1);
    ((EDomain *)&v5)->Construct((EScene *)(m_64), 0);
    v11 = (int)&v5;
    if (!((EScene *)m_64)->LoadSceneInto_0047b980(v11, (int)&fileReader, 0, (int)a1)) {
        v70 = 0;
        ((EDomain *)&v5)->Destruct();
        return v70;
    }
    while (v91 = *(int *)(v11 + 28), v91 != 0) {
        v21 = ((EListBase *)(v11 + 28))->RemoveHead();
        ((EMesh *)v21)->SetOwnerDomain((EDomain *)this);
        ((EListBase *)((int)this + 28))->AddTail_006a5300((void *)v21);
    }
    ((EEntityIter *)&v45)->Construct(v11, 0, 0);
    for (; v93 = v39, Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v93 >> 5 & 0x7ffffff))); ((Unk *)&v45)->Func_00420210()) {  // EEntityIter::operator++()
        v94 = *(int *)((Iter<8, 8, 8> *)&v59)->At();
        ((EEntity *)v94)->SetOwnerDomain((EDomain *)this);
    }
    ((EEntityIter *)&v45)->Destruct();
    while (v113 = *(int *)(v11 + 4), v113 != 0) {
        v59 = ((EListBase *)(v11 + 4))->RemoveHead();
        ((EListBase *)((int)this + 4))->AddTail_006a5300((void *)v59);
        *(int *)(v59 + 104) = (int)this;
    }
    ((EScene *)m_64)->SwapDomainsInRuntimeReferences((EDomain *)v11, (EDomain *)this);
    ((EFreezeManager *)*(int *)(g_78bc20 + 0x1dc))->MoveEntitiesToDomain((EDomain *)this, (EDomain *)v11);
    v83 = 1;
    ((EDomain *)&v5)->Destruct();
    return v83;
}

// EDomain::LoadDomain(char const*, DATATYPE)
unsigned char EDomain::LoadDomain_0041f070(const char *str, DATATYPE a1)
{
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v5 == 0) {
        return 0;
    }
    v93 = (int)&g_703650_c;
    v92 = 0;
    v83 = 0;
    v93 = (int)&g_703640_c;
    v39 = v5;
    v28 = (K(1) - 1 ? 0 : 1);
    v93 = (int)&g_703630_c;
    v94 = LoadDomain_0041ee40(*(EFileReader *)&v93, a1);
    ((EFileStream *)&v93)->Destruct();
    return v94;
}

// EDomain::SetCollisionManager(ECollisionManager*)
void EDomain::SetCollisionManager(ECollisionManager *collisionManager)
{
    int v59;
    int v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if ((int)collisionManager == m_0) {
        return;
    }
    ((EEntityIter *)&v26)->Construct((int)this, 0, 0);
    for (; v39 = v21, Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); ((Unk *)&v26)->Func_00420210()) {  // EEntityIter::operator++()
        v45 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
        ((ECollisionManager *)m_0)->Unregister_0040c060((EEntity *)v45);
        v59 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
        ((ECollisionManager *)collisionManager)->Register_0040bf90((EEntity *)v59);
    }
    ((EEntityIter *)&v26)->Destruct();
    m_0 = (int)collisionManager;
}

// EDomain::LoadSingleMesh(EFileReader&, DATATYPE)
int EDomain::LoadSingleMesh_0041f240(EFileReader &fileReader, DATATYPE a1)
{
    S16 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S136 v21;
    int v11;
    int v5;

    ((EDomain *)&v21)->Construct((EScene *)(m_64), 0);
    v11 = (int)&v21;
    if (!((EScene *)m_64)->LoadSceneInto_0047b980(v11, (int)&fileReader, 1, (int)a1)) {
        v39 = 0;
        ((EDomain *)&v21)->Destruct();
        return v39;
    }
    v91 = *(int *)(v11 + 28);
    if (v91 != 1) {
        v45 = 0;
        ((EDomain *)&v21)->Destruct();
        return v45;
    }
    if (!Bool((int)(*(int *)(v11 + 4) == 0))) {
        v92 = *(int *)(v11 + 20);
        if (!Bool((int)(*(int *)(*(int *)(v92 + 8) + 28) == 0))) {
            v59 = 0;
            ((EDomain *)&v21)->Destruct();
            return v59;
        }
    }
    v5 = ((EListBase *)(v11 + 28))->RemoveTail();
    ((EMesh *)v5)->onDomainChange(0, 0);
    if (((unsigned int)*(int *)(v11 + 52) >> 5 & 0x7ffffff)) {
        v28 = (K(0) << 4) + *(int *)(v11 + 60);
        v70 = (int)_aligned_malloc(16, 16);
        v26 = v70 != 0 ? (*(int *)v70 = 0, ((Unk *)(v70 + 4))->Func_004202b0(0, 0), v70) : 0;
        *(int *)v26 = *(int *)v28;
        Func_0041f450(v26 + 4, v28 + 4);
        *(int *)(*(int *)(v5 + 24) + 164) = v26;
    }
    *(int *)(*(int *)(v5 + 24) + 4) = (int)a1;
    v83 = v5;
    ((EDomain *)&v21)->Destruct();
    return v83;
}

void Func_0041f450(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v26 = *(int *)(a0 + 8);
    *(int *)(a0 + 8) = *(int *)(a1 + 8);
    *(int *)(a1 + 8) = v26;
    v21 = *(int *)a0 & 31;
    ((Bits32<0, 5> *)&*(int *)a0)->v = *(int *)a1 & 31;
    ((Bits32<0, 5> *)&*(int *)a1)->v = v21;
    v5 = *(int *)(a0 + 4) & 1;
    ((Bits32<0, 1> *)&*(int *)(a0 + 4))->v = *(int *)(a1 + 4) & 1;
    ((Bits32<0, 1> *)&*(int *)(a1 + 4))->v = v5;
    v21 = (unsigned int)*(int *)a0 >> 5 & 0x7ffffff;
    ((Bits32<5, 27> *)&*(int *)a0)->v = (unsigned int)*(int *)a1 >> 5 & 0x7ffffff;
    ((Bits32<5, 27> *)&*(int *)a1)->v = v21;
    v11 = (unsigned int)*(int *)(a0 + 4) >> 1 & 0x7fffffff;
    ((Bits32<1, 31> *)&*(int *)(a0 + 4))->v = (unsigned int)*(int *)(a1 + 4) >> 1 & 0x7fffffff;
    ((Bits32<1, 31> *)&*(int *)(a1 + 4))->v = v11;
}

// EDomain::FindDomain(char const*)
int EDomain::FindDomain(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_44 != 0) {
        if (strcmp((const char *)(m_44), (const char *)((int)str)) == 0) {
            return (int)this;
        }
    }
    v21 = m_14;
    v11 = v21;
    while (v11 != 0) {
        v26 = v11;
        v11 = *(int *)v11;
        v5 = ((EDomain *)*(int *)(v26 + 8))->FindDomain(str);
        if (v5 != 0) {
            return v5;
        }
    }
    return 0;
}

// EDomain::CreateChildDomain(char const*, ECollisionManager*)
int EDomain::CreateChildDomain(const char *str, int a1)
{
    int v11;
    int v5;

    if (a1 == 0) {
        a1 = m_0;
    }
    v11 = (int)_aligned_malloc(132, 16);
    v5 = v11 != 0 ? ((EDomain *)v11)->Construct((EScene *)(m_64), (ECollisionManager *)a1) : 0;
    ((EDomain *)v5)->SetName(str);
    *(int *)(v5 + 104) = (int)this;
    ((EListBase *)((int)this + 4))->AddTail_006a5300((void *)v5);
    return v5;
}

inline void EDomain::Part_0041f740_1(int &a100, int a101, float a102)
{
    int v26;
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        v26 = *(int *)(a100 + 8);
        ((Unk *)v26)->Func_0041f740(a102);
    }
}

inline void EDomain::Part_0041f740_2(int &a100, int a101, float a102)
{
    int v26;
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        v26 = *(int *)(a100 + 8);
        ((EMesh *)v26)->RunAffectors(a102);
    }
}

// EDomain::RunAffectors(float)
void EDomain::RunAffectors(float a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_48) {
        return;
    }
    v11 = (int)this + 4;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    Part_0041f740_1(v5, v11, a0);
    v26 = (int)this + 28;
    v21 = !K(0) ? (int)Enum(*(int *)(v26 + 16)) : (int)Enum(*(int *)(v26 + 20));
    Part_0041f740_2(v21, v26, a0);
}

inline void EDomain::Part_0041f860_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EDomain::GetCollisionMesh()
int EDomain::GetCollisionMesh()
{
    int v11;
    int v5;

    v11 = (int)this + 28;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    for (; Bool((int)(v5 != 0)); Part_0041f860_1(v5, v11)) {
        if (*(int *)(*(int *)(Slot(*(int *)(v5 + 8)) + 24) + 128) != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(Slot(*(int *)(v5 + 8)) + 148))->v) {
            return Slot(*(int *)(v5 + 8));
        }
    }
    return 0;
}

inline void EDomain::Part_0041f920_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EDomain::SetCollisionMesh(EMesh*)
int EDomain::SetCollisionMesh(EMesh *mesh)
{
    int v11;
    int v5;

    v11 = (int)this + 28;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    for (; Bool((int)(v5 != 0)); Part_0041f920_1(v5, v11)) {
        if (*(int *)(*(int *)(Slot(*(int *)(v5 + 8)) + 24) + 128) != 0) {
            SetAt<Bits8<0, 1>, 148>(Slot(*(int *)(v5 + 8)), 0);
        }
    }
    if (mesh != 0) {
        SetAt<Bits8<0, 1>, 148>((int)mesh, 1);
    }
    return ((Unk *)m_0)->Func_0040bf20((int)this);
}

// EDomain::FindEntity(char const*)
int EDomain::FindEntity(const char *str)
{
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

    v11 = 0;
    ((EEntityIter *)&v39)->Construct((int)this, 0, 0);
    for (; v91 = v28, Bool((int)((unsigned int)v26 < ((unsigned int)*(int *)v91 >> 5 & 0x7ffffff))); ((Unk *)&v39)->Func_00420210()) {  // EEntityIter::operator++()
        v45 = *(int *)((Iter<4, 8, 8> *)&v39)->At();
        v92 = *(int *)(v45 + 32);
        if (!_stricmp((const char *)str, (const char *)v92)) {
            v70 = v45;
            ((EEntityIter *)&v39)->Destruct();
            return v70;
        }
    }
    ((EEntityIter *)&v39)->Destruct();
    v93 = m_14;
    v5 = v93;
    while (v5 != 0) {
        v94 = v5;
        v5 = *(int *)v5;
        v59 = ((EDomain *)*(int *)(v94 + 8))->FindEntity(str);
        if (v59 != 0) {
            return v59;
        }
    }
    return 0;
}

// EDomain::GetClairvoyanceTarget(int*)
int EDomain::GetClairvoyanceTarget(int a0)
{
    int v94;
    int v93;
    S12 v92;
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
    v83 = m_14;
    v11 = v83;
    while (v11 != 0) {
        v91 = v11;
        v11 = *(int *)v11;
        v21 = ((EDomain *)*(int *)(v91 + 8))->GetClairvoyanceTarget((int *)a0);
        if (v21 != 0) {
            v5 = v21;
        }
    }
    ((EEntityIter *)&v45)->Construct((int)this, 0, 0);
    for (; v93 = v39, Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v93 >> 5 & 0x7ffffff))); ((Unk *)&v45)->Func_00420210()) {  // EEntityIter::operator++()
        v70 = *(int *)((Iter<8, 8, 8> *)&v59)->At();
        if (!((V4_b *)v70)->Call()) {
            continue;
        }
        v94 = *(int *)(g_78bc20 + 0x818c);
        v59 = v70 == v94 ? 1 : (int)Enum(*(int *)(v70 + 88));
        if (v59 > *(int *)a0) {
            v5 = v70;
            *(int *)a0 = v59;
        }
    }
    ((EEntityIter *)&v45)->Destruct();
    return v5;
}

// EDomain::GetEntitiesWithinDistance(EVec3 const&, float, bool, ETempArray<EEntity*>&)
int EDomain::GetEntitiesWithinDistance(const EVec3 &vec3, float a1, bool a2, int a3)
{
    int v93;
    S44 v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EEntityIter *)&v26)->Construct((int)this, 1, 0);
    for (; v70 = v21, Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v70 >> 5 & 0x7ffffff))); ((Unk *)&v26)->Func_00420210()) {  // EEntityIter::operator++()
        v83 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
        v28 = v83;
        if (Bool((int)((*(int *)(v28 + 4) & 1) != 0)) && (!a2 || ((V4_b *)v28)->Call())) {
            v91 = *(int *)(v28 + 16);
            *(S12 *)&v39 = *(S12 *)(v91 + 64);
            ((Unk *)&vec3)->Func_00401e20((int)&v45, (int)&v39);
            if (((Unk *)&v45)->Func_00413570() < a1) {
                ((Unk *)a3)->Func_00412e60((int)&v28);
            }
        }
    }
    ((EEntityIter *)&v26)->Destruct();
    v93 = *(int *)(a3 + 4);
    return v93;
}

// EDomain::ResetAllEntityFrameCount()
int EDomain::ResetAllEntityFrameCount()
{
    int v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EEntityIter *)&v26)->Construct((int)this, 1, 0);
    for (; v39 = v21, Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); ((Unk *)&v26)->Func_00420210()) {  // EEntityIter::operator++()
        v45 = *(int *)((Iter<4, 8, 8> *)&v26)->At();
        *(int *)(v45 + 40) = 0;
    }
    return ((EEntityIter *)&v26)->Destruct();
}

// EDomain::GetEmitterEntities(EList<EEntity*>&)
int EDomain::GetEmitterEntities(int a0)
{
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00420850(2);
    ((EEntityIter *)&v28)->Construct((int)this, 1, 0);
    for (; v45 = v26, Bool((int)((unsigned int)v21 < ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff))); ((Unk *)&v28)->Func_00420210()) {  // EEntityIter::operator++()
        v59 = *(int *)((Iter<4, 8, 8> *)&v28)->At();
        v70 = *(int *)(v59 + 28);
        if (v5 == v70) {
            v91 = 1;
        } else {
            if (K(0)) {
                v91 = 0;
            } else {
                v83 = *(int *)(v59 + 28);
                v91 = ((Unk *)v83)->Func_00420920(v5);  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
            }
        }
        if (v91) {
            v92 = *(int *)((Iter<4, 8, 8> *)&v28)->At();
            ((EListBase *)a0)->AddTail_006a5300((void *)v92);
        }
    }
    return ((EEntityIter *)&v28)->Destruct();
}

// EDomain::CheckForCollision(ECollide&)
unsigned char EDomain::CheckForCollision(ECollide &collide)
{
    return ((ECollisionManager *)m_0)->CheckCollision(collide);
}

// EDomain::LineCheck(EVec3 const&, EVec3 const&, ECollide&, EEntity*, float)
unsigned char EDomain::LineCheck(const EVec3 &vec3, const EVec3 &vec3_2, ECollide &collide, EEntity *entity, float a4)
{
    return ((ECollisionManager *)m_0)->LineCheck(vec3, vec3_2, collide, entity, a4);
}

int Class_0041fea0::Func_0041fea0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0041ff10(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(16, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = (v11 << 4) + m_8) ? (*(int *)v21 = 0, ((Unk *)(v21 + 4))->Func_004202b0(0, 0), v21) : 0;
        }
    }
    return v5;
}

void Class_00407c90::Func_0041ffa0()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = (v5 << 4) + m_8;
            ((Unk *)(v21 + 4))->Func_00420320();
            if ((K(0) & 1)) {
                _aligned_free((void *)v21);
            }
        }
    }
    Func_00408960(16, 0);
}

int Class_00420020::Func_00420020(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    return (int)this;
}

int Class_00420060::Func_00420060(int a0, int a1)
{
    int v80;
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
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v59 = m_14;
    v45 = *(float *)(a1 + 20);
    if (v59 > v45) {
        v93 = v59;
    } else {
        v93 = v45;
    }
    v83 = m_10;
    v70 = *(float *)(a1 + 16);
    if (v83 > v70) {
        v94 = v83;
    } else {
        v94 = v70;
    }
    v92 = m_c;
    v91 = *(float *)(a1 + 12);
    if (v92 > v91) {
        v113 = v92;
    } else {
        v113 = v91;
    }
    v21 = v113;
    v11 = v94;
    v5 = v93;
    v153 = m_8;
    v117 = *(float *)(a1 + 8);
    if (v153 < v117) {
        v34 = v153;
    } else {
        v34 = v117;
    }
    v8 = m_4;
    v157 = *(float *)(a1 + 4);
    if (v8 < v157) {
        v38 = v8;
    } else {
        v38 = v157;
    }
    v24 = m_0;
    v19 = *(float *)a1;
    if (v24 < v19) {
        v43 = v24;
    } else {
        v43 = v19;
    }
    v39 = v43;
    v28 = v38;
    v26 = v34;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    v80 = a0 + 12;
    *(float *)(v80 + 8) = 0.0f;
    *(float *)(v80 + 4) = 0.0f;
    *(float *)v80 = 0.0f;
    *(S12 *)a0 = *(S12 *)&v39;
    *(S12 *)(a0 + 12) = *(S12 *)&v21;
    return a0;
}

// EEntityIter::operator++()
void Class_00420210::Func_00420210()
{
    int v21;
    int v11;
    int v5;

    m_8 = m_8 + 1;
    v21 = m_4;
    v5 = (unsigned int)*(int *)v21 >> 5 & 0x7ffffff;
    for (; (unsigned int)m_8 < v5; m_8 = m_8 + 1) {
        v11 = *(int *)(m_4 + 8) + m_8 * 8;
        if (((Bits8<0, 1> *)&*(unsigned char *)v11)->v) {
            continue;
        }
        if (m_d) {
            return;
        }
        if (m_0 == 0 || *(unsigned char *)(*(int *)(v11 + 4) + 64)) {
            return;
        }
    }
}

int Class_004202b0::Func_004202b0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_00420320()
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
