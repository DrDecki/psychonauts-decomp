// First pass, Skeleton.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

__declspec(align(16)) struct A64 { int m[16]; };

__declspec(align(16)) struct NCDA_00491b00_176 {
    NCDA_00491b00_176();
    ~NCDA_00491b00_176();
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    char m[176];
};

// globals, named after their address
extern char g_7933e0_c;
extern float g_77efa0_f;
extern float g_77efa4_f;
extern float g_77efa8_f;
extern float g_77efac_f;
extern float g_77efb0_f;
extern float g_77efb4_f;
extern float g_786c5c_f;
extern float g_7872c0_f_a[];

struct D_00494b50 {
    ~D_00494b50();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00492bc0(int);
    int Func_00499b50(int);
    int Func_00499dd0(int);
    int Func_00499ed0(int);
    int Func_0049a9b0(unsigned short);
    int Func_0049a9f0();
    int Func_0049aa40(int, float, float);
};

class Class_00491a90 : public Unk {
public:
    int Func_00499b50(int a0);
};

class Class_00491cb0 : public Unk {
public:
    int Func_00499dd0(int a0);
};

class Class_00499e70 : public Unk {
public:
    int Func_00499ed0(int a0);
    void Part_00499ed0_1();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x18];
    unsigned char m_3c;
};

class Class_0049a9b0 : public Unk {
public:
    int Func_0049a9b0(unsigned short a0);

    int m_0;
    char pad4[0xc];
    int m_10;
};

class Class_0049a9f0 : public Unk {
public:
    int Func_0049a9f0();

    int m_0;
    int m_4;
};

class EJoint : public Unk {
public:
    int Destruct();
    int InitFrom(const EJoint &, ESkeleton *);
    int Pose(const EVec3 *, const EVec3 *, const EMat4 &);
};

class ELineParticleEntity : public Unk {
public:
    int Func_0049aa40(int a0, float a1, float a2);

    char pad0[0x1bc];
    int m_1bc;
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Find(int, int);
    int InsertBefore(int, int);
    int RemoveAt(int);
};

class EModelJoint : public Unk {
public:
    int Destruct();
};

class EModelSkeleton : public Unk {
public:
    void Destruct();

    int m_0;
    int m_4;
};

class ESkelAnim : public Unk {
public:
    int Destruct();
    int GetFullName();
};

class ESkeleton : public Unk {
public:
    int Construct_00499bf0();
    int Construct_00499e70(ESkeleton &skeleton);
    void AddSkelAnim(ESkelAnim *skelAnim);
    int Transform();
    bool Constrain(EJoint *joint);
    void deactivatePreceedingAnims(ESkelAnim *skelAnim);
    bool EnsureSpaceForAnims(unsigned int a0, unsigned int a1, const char *str);
    void RemoveSkelAnim(ESkelAnim *skelAnim);
    void removeInactiveSkelAnims();
    void RemoveAllSkelAnims(bool a0);
    void Part_0049a550_1(int &a100);
    void Part_0049a860_1(int &v5, int &v21);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    int m_24;
    char pad28[0xc];
    int m_34;
    int m_38;
    unsigned char m_3c;
};

// EModelSkeleton::~EModelSkeleton()
void EModelSkeleton::Destruct()
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
    m_0 = 0;
    v21 = m_4;
    v11 = v21;
    v11 != 0 ? ((Unk *)v11)->Func_00499b50(3) : 0;
    m_4 = 0;
}

int Class_00491a90::Func_00499b50(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(96) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 96;
            ((EModelJoint *)v5)->Destruct();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    ((EModelJoint *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESkeleton::ESkeleton()
int ESkeleton::Construct_00499bf0()
{
    int v26;
    int v21;
    S12 v11;
    int v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_20 = 0;
    v21 = (int)this + 36;
    ((EListBase *)v21)->Construct(1);
    ((Bits8<0, 1> *)&m_3c)->v = 0;
    ((Bits8<1, 1> *)&m_3c)->v = 0;
    v26 = (int)this + 20;
    *(float *)v26 = 1.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 1.0f;
    return (int)this;
}

int Class_00491cb0::Func_00499dd0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(176) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 176;
            ((EJoint *)v5)->Destruct();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    ((EJoint *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESkeleton::ESkeleton(ESkeleton&)
int ESkeleton::Construct_00499e70(ESkeleton &skeleton)
{
    int v21;
    S12 v11;
    int v5;

    v5 = (int)this + 20;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v21 = (int)this + 36;
    ((EListBase *)v21)->Construct(1);
    Func_00499ed0((int)&skeleton);  // ESkeleton::operator=(ESkeleton&)
    return (int)this;
}

inline void Class_00499e70::Part_00499ed0_1()
{
    int v5;
    v5 = (int)this + 20;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
}

// ESkeleton::operator=(ESkeleton&)
int Class_00499e70::Func_00499ed0(int a0)
{
    int v5;

    m_0 = *(int *)a0;
    m_4 = *(int *)(a0 + 4);
    ((Bits8<1, 1> *)&m_3c)->v = 1;
    m_10 = (int)new NCDA_00491b00_176[*(int *)(m_0 + 8)];
    v5 = 0;
    for (; (unsigned int)v5 < *(int *)(m_0 + 8); v5 = v5 + 1) {
        ((EJoint *)(v5 * 176 + m_10))->InitFrom(*(const EJoint *)(v5 * 176 + *(int *)(a0 + 16)), (ESkeleton *)this);
    }
    m_8 = m_10;
    Part_00499ed0_1();
    m_c = 0;
    m_20 = 0;
    ((Bits8<0, 1> *)&m_3c)->v = 1;
    return (int)this;
}

// ESkeleton::AddSkelAnim(ESkelAnim*)
void ESkeleton::AddSkelAnim(ESkelAnim *skelAnim)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = m_34;
    v5 = v26;
    v11 = 0;
    v21 = 0;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        if (*(int *)(v21 + 68) > *(int *)((int)skelAnim + 68)) {
            if (v5 != 0) {
                v39 = v5;
                v5 = *(int *)(v5 + 4);
            }
            v11 = 1;
            break;
        }
    }
    if (v5 != 0) {
        ((EListBase *)((int)this + 36))->InsertBefore(v5, (int)skelAnim);
    } else {
        if (v11) {
            v45 = m_38;
            v5 = v45;
            ((EListBase *)((int)this + 36))->InsertBefore(v5, (int)skelAnim);
        } else {
            ((EListBase *)((int)this + 36))->AddTail_006a5300((void *)skelAnim);
        }
    }
    ((Bits8<0, 1> *)&m_3c)->v = 1;
}

// ESkeleton::Transform()
int ESkeleton::Transform()
{
    int v26;
    int v21;
    S16 v11;
    A64 v5;

    if (m_8 != 0) {
        if (m_20 != 0) {
            ((Unk *)m_20)->Func_00492bc0((int)&v5);
            return ((EJoint *)m_8)->Pose(0, 0, *(const EMat4 *)&v5);
        }
        *(int *)((int)&v11 + 12) = 0;
        (*(float *)&v11) = 1.0f;
        *(float *)((int)&v11 + 4) = 1.0f;
        *(float *)((int)&v11 + 8) = 1.0f;
        v21 = (int)this + 20;
        if (*(float *)v21 == (*(float *)&v11) && *(float *)(v21 + 4) == *(float *)((int)&v11 + 4) && *(float *)(v21 + 8) == *(float *)((int)&v11 + 8)) {
            v26 = 0;
        } else {
            v26 = 1;
        }
        if ((unsigned char)v26) {
            *(int *)((int)&v11 + 12) = (int)this + 20;
        }
        ((EJoint *)m_8)->Pose((const EVec3 *)(*(int *)((int)&v11 + 12)), 0, *(const EMat4 *)&g_7933e0_c);
    }
}

// ESkeleton::Constrain(EJoint*)
bool ESkeleton::Constrain(EJoint *joint)
{
    int v5;

    if (m_20 != 0) {
        return false;
    }
    v5 = *(int *)((int)joint + 168);
    if (v5 == 0) {
        return false;
    }
    m_20 = (int)joint;
    return true;
}

// ESkeleton::deactivatePreceedingAnims(ESkelAnim*)
void ESkeleton::deactivatePreceedingAnims(ESkelAnim *skelAnim)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_34;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (v11 == (int)skelAnim) {
            return;
        }
        if (*(int *)(v11 + 52) != *(int *)((int)skelAnim + 52)) {
            continue;
        }
        if (*(int *)(v11 + 68) > *(int *)((int)skelAnim + 68)) {
            continue;
        }
        if (!((Bits8<1, 1> *)&*(unsigned char *)(v11 + 72))->v) {
            ((Bits8<0, 1> *)&*(unsigned char *)(v11 + 15))->v = 0;
        }
    }
}

inline void ESkeleton::Part_0049a550_1(int &a100)
{
    int v5;
    v5 = m_c;
    while (*(int *)(v5 + 16) != 0) {
        v5 = *(int *)(v5 + 16);
    }
    a100 = *(int *)(v5 + 20);
}

// ESkeleton::EnsureSpaceForAnims(unsigned int, unsigned int, char const*)
bool ESkeleton::EnsureSpaceForAnims(unsigned int a0, unsigned int a1, const char *str)
{
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;

    if ((unsigned int)a0 > 8) {
        return false;
    }
    v46 = K(8) - a0;
    if ((unsigned int)Slot(m_24) > v46) {
        Part_0049a550_1(v56);
            v56 != 0 ? (int)Enum(*(int *)(v56 + 32)) : (int)"";
        v54 = (int)this + 36;
        v48 = !K(0) ? (int)Enum(*(int *)(v54 + 16)) : (int)Enum(*(int *)(v54 + 20));
        while (Bool((int)(v48 != 0))) {
            if (!((Bits8<1, 1> *)&*(unsigned char *)(Slot(*(int *)(v48 + 8)) + 72))->v && (unsigned int)*(int *)(Slot(*(int *)(v48 + 8)) + 68) <= a1) {
                v58 = *(int *)(v48 + 8);
                Space<16>();
                ((Unk *)&v54)->Func_0049a9f0();
                ((ESkelAnim *)v58)->GetFullName();
                delete (D_00494b50 *)v58;
            } else {
                NextR(v48, v54);
            }
        }
    }
    return (int)(Slot(m_24) <= (unsigned int)v46);
}

// ESkeleton::RemoveSkelAnim(ESkelAnim*)
void ESkeleton::RemoveSkelAnim(ESkelAnim *skelAnim)
{
    int v5;

    v5 = ((EListBase *)((int)this + 36))->Find((int)skelAnim, 0);
    if (v5 != 0) {
        ((EListBase *)((int)this + 36))->RemoveAt(v5);
        delete (D_00494b50 *)skelAnim;
    }
}

// ESkeleton::removeInactiveSkelAnims()
void ESkeleton::removeInactiveSkelAnims()
{
    int v48;
    int v46;

    v48 = (int)this + 36;
    v46 = !K(0) ? (int)Enum(*(int *)(v48 + 16)) : (int)Enum(*(int *)(v48 + 20));
    while (Bool((int)(v46 != 0))) {
        if (!((Bits8<0, 1> *)&*(unsigned char *)(Slot(*(int *)(v46 + 8)) + 15))->v && !((Bits8<1, 1> *)&*(unsigned char *)(Slot(*(int *)(v46 + 8)) + 72))->v) {
            delete (D_00494b50 *)*(int *)(v46 + 8);
            Space<12>();
            ((Unk *)&v48)->Func_0049a9f0();
            Space<4>();
        } else {
            NextR(v46, v48);
        }
    }
    ;
}

inline void ESkeleton::Part_0049a860_1(int &v5, int &v21)
{
    int v26;
    v26 = v5;
    v5 = *(int *)v5;
    v21 = *(int *)(v26 + 8);
}

// ESkeleton::RemoveAllSkelAnims(bool)
void ESkeleton::RemoveAllSkelAnims(bool a0)
{
    int v21;
    int v11;
    int v5;

    v5 = Slot(m_34);
    while (v5 != 0) {
        v11 = v5;
        Part_0049a860_1(v5, v21);
        if (a0 || !((Bits8<1, 1> *)&*(unsigned char *)(v21 + 72))->v) {
            ((EListBase *)((int)this + 36))->RemoveAt(v11);
            delete (D_00494b50 *)v21;
        }
    }
}

int Class_0049a9b0::Func_0049a9b0(unsigned short a0)
{
    int v5;

    v5 = a0 & 0xfff;
    if ((unsigned int)v5 >= *(int *)(m_0 + 8)) {
        return 0;
    }
    return v5 * 176 + m_10;
}

int Class_0049a9f0::Func_0049a9f0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)*(int *)v26;
    return ((EListBase *)m_0)->RemoveAt(v5);
}

int ELineParticleEntity::Func_0049aa40(int a0, float a1, float a2)
{
    float v21;
    float v11;
    float v5;

    v11 = (g_7872c0_f_a[((int)(a1 * g_77efa0_f) + m_1bc) % 0x168] * g_77efac_f + g_7872c0_f_a[((int)(a1 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a1 * g_77efa8_f) + m_1bc) % 0x168] * g_77efb4_f) * g_786c5c_f;
    v5 = (g_7872c0_f_a[((int)(a1 * g_77efa0_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a1 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb4_f + g_7872c0_f_a[((int)(a1 * g_77efa8_f) + m_1bc) % 0x168] * g_77efac_f) * g_786c5c_f;
    v21 = (g_7872c0_f_a[((int)(a1 * g_77efa0_f) + m_1bc) % 0x168] * g_77efb4_f + g_7872c0_f_a[((int)(a1 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a1 * g_77efa8_f) + m_1bc) % 0x168] * g_77efac_f) * g_786c5c_f;
    *(float *)a0 = a2 * v11;
    *(float *)(a0 + 4) = a2 * v5;
    *(float *)(a0 + 8) = a2 * v21;
    return a0;
}
