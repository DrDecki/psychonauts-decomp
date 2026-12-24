// First pass, Domain.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S136 { int m[34]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_782fb4_c;
extern float g_7831e4_f;
extern int g_781d90;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00413150(float);
    int Func_00413970();
    int Func_0041ebc0();
    void Func_0041ec80();
    bool Func_0041ed00(int, int);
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
};

void Func_0041f450(int, int);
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
};

class EDomain : public Unk {
public:
    int Construct(EScene *scene, ECollisionManager *collisionManager);
    bool IsChildOf(EDomain *domain);
    int FindMesh(const char *str);
    int AddMesh(EMesh *mesh);
    unsigned char LoadDomain_0041f070(const char *str, DATATYPE a1);
    int LoadSingleMesh_0041f240(EFileReader &fileReader, DATATYPE a1);
    int FindDomain(const char *str);
    int CreateChildDomain(const char *str, int a1);
    unsigned char CheckForCollision(ECollide &collide);
    unsigned char LineCheck(const EVec3 &vec3, const EVec3 &vec3_2, ECollide &collide, EEntity *entity, float a4);
    int Destruct();
    unsigned char LoadDomain_0041ee40(EFileReader &, DATATYPE);
    int SetName(const char *);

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

class EFileStream : public Unk {
public:
    int Destruct();
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int RemoveTail();
};

class EMesh : public Unk {
public:
    int FindMesh(const char *);
    int onDomainChange(EDomain *, EDomain *);
};

class EScene : public Unk {
public:
    bool LoadSceneInto_0047b980(int, int, int, int);
};

class EScriptVM : public Unk {
public:
    static int MakeClassNameCanonical_005cd9f0(char *);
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
