// First pass, Model.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S8 g_7952b0_v2;
extern char g_7933e0_c;
extern float g_704a08_f;
extern int g_783a34;
extern int g_78bc20;

struct D_00414020 {
    ~D_00414020();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00455bf0 {
    ~D_00455bf0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0045a090 {
    ~D_0045a090();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0045a100 {
    ~D_0045a100();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0045a240 {
    ~D_0045a240();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00413970();
    int Func_00420320();
    int Func_00422650();
    int Func_00426e00(int);
    int Func_00433730(int, int);
    int Func_00436ee0(int);
    int Func_00455500();
    int Func_004555b0();
    int Func_00455610();
    int Func_00455890();
    int Func_004559a0();
    void Func_004559f0();
    int Func_00455a00();
    void Func_00455bf0();
    int Func_00456ef0();
    int Func_0045a090();
    int Func_0045a100();
    void Func_0045a370();
    int Func_0045a3c0(int, int);
    int Func_0045a3c0(int, unsigned char);
    int Func_0045a430();
    int Func_0045a480(int, int);
    int Func_0045a480(int, unsigned char);
    int Func_0045a4f0();
    int Func_0045a540(int, int);
    int Func_0045a540(int, unsigned char);
    int Func_0045a5b0();
    int Func_0045a610(const char *, int, int, int);
    int Func_0045a610(int, int, int, int);
    void Func_0045a6e0();
    int Func_0045a790();
    void Func_0045a970(int);
    int Func_0045aa20(int);
    int Func_0045aa50(int);
    int Func_0045aaa0(int, float);
    int Func_0045ab00(int);
};

int Func_00406bd0(int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_0045a370();
    int Func_0045a430();
    int Func_0045a4f0();
    int Func_0045a5b0();

    int m_0;
    int m_4;
};

class Class_00455500 : public Unk {
public:
    int Func_004555b0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00455610 : public Unk {
public:
    int Func_00455610();

    char pad0[0xa4];
    int m_a4;
};

class Class_00455950 : public Unk {
public:
    int Func_0045a610(int a0, int a1, int a2, int a3);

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

class Class_00455980 : public Unk {
public:
    void Func_0045a6e0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_004559a0 : public Unk {
public:
    int Func_004559a0();
    int Func_0045a790();
    int Func_0045aa20(int a0);
    int Func_0045aa50(int a0);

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

class Class_004559d0 : public Unk {
public:
    void Func_0045a970(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_004559f0 : public Unk {
public:
    void Func_004559f0();
};

class Class_00455a00 : public Unk {
public:
    int Func_00455a00();

    char pad0[0x4];
    int m_4;
    char pad8[0x14];
    int m_1c;
    unsigned short m_20;
    unsigned short m_22;
    unsigned short m_24;
    short m_26;
    int m_28;
    int m_2c;
    int m_30;
    char pad34[0x10];
    int m_44;
    S8 m_48;
    char pad50[0x8];
    unsigned char m_58;
    unsigned char m_59;
    char pad5a[0x12];
    int m_6c;
    float m_70;
    char pad74[0x18];
    int m_8c;
    int m_90;
    float m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
};

class Class_00455bf0 : public Unk {
public:
    void Func_00455bf0();

    char pad0[0x1c];
    int m_1c;
    char pad20[0x6c];
    int m_8c;
    char pad90[0x8];
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
};

class Class_00456ef0 : public Unk {
public:
    int Func_00456ef0();
};

class Class_0045a3c0 : public Unk {
public:
    int Func_0045a3c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0045a480 : public Unk {
public:
    int Func_0045a480(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0045a540 : public Unk {
public:
    int Func_0045a540(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0045aaa0 : public Unk {
public:
    int Func_0045aaa0(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0045ab00 : public Unk {
public:
    int Func_0045ab00(int a0);

    short m_0;
    short m_2;
};

class EBlendShapeController : public Unk {
public:
    int Construct();
    int Destruct();
};

class ECollisionTree : public Unk {
public:
    int Destruct();
};

class EHashBase : public Unk {
public:
    int RemoveFromBucket(unsigned int, unsigned int);
};

class EModel : public Unk {
public:
    int Construct(int a0);
    int Destruct();
    void Init();
    int SetName(const char *);
    void Part_00455760_1();
    int Dl_00455760(int p);
    void Part_00455760_3();

    int m_0;
    int m_4;
    char pad8[0x70];
    unsigned char m_78;
    unsigned char m_79;
    char pad7a[0x2];
    int m_7c;
    int m_80;
    char pad84[0x18];
    int m_9c;
    int m_a0;
    int m_a4;
};

class EModelAnimInfo : public Unk {
public:
    int Construct();
    void Destruct();

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    char pade[0x2];
    int m_10;
    int m_14;
    int m_18;
};

class EModelBlendInfo : public Unk {
public:
    int Construct();
    int Destruct();

    char pad0[0x20];
    int m_20;
    char pad24[0x4];
    int m_28;
    int m_2c;
    char pad30[0xc];
    int m_3c;
    char pad40[0x4];
    int m_44;
};

class EModelBlinnInfo : public Unk {
public:
    int Construct();
    void Destruct();

    int m_0;
    int m_4;
    int m_8;
    char padc[0xc];
    float m_18;
};

class EModelFrag : public Unk {
public:
    void SetSwitchLightName(const char *str);
    float CompressTexcoords(EVec2 *vec2, ENormShort2 *normShort2, int a2);
    int SetSwitchLightName(int);

    char pad0[0x8c];
    int m_8c;
};

class EModelFragManager : public Unk {
public:
    int Construct();
    void Destruct();
};

class ERenderer : public Unk {
public:
    int DeleteIndexBuffer(unsigned int);
    int DeleteVertexBuffer(unsigned int);
};

int Class_00455500::Func_004555b0()
{
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v21 = *(int *)(*(int *)(m_0 + 8) + (m_8 & 0x7fffffff) * 12 + 4);
    v5 = m_8;
    Func_00455500();
    ((EHashBase *)m_0)->RemoveFromBucket(v5, v11);
    return v21;
}

int Class_00455610::Func_00455610()
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 32;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 96;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    ((EBlendShapeController *)((int)this + 108))->Construct();
    ((Unk *)((int)this + 132))->Func_00413970();
    m_a4 = 0;
    Func_00455890();  // EModel::Init()
    g_783a34 = g_783a34 + 1;
    return (int)this;
}

// EModel::EModel(bool)
int EModel::Construct(int a0)
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 32;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 96;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    ((EBlendShapeController *)((int)this + 108))->Construct();
    ((Unk *)((int)this + 132))->Func_00413970();
    Func_00455890();  // EModel::Init()
    g_783a34 = g_783a34 + 1;
    return (int)this;
}

inline void EModel::Part_00455760_1()
{
    int v5;
    v5 = Slot(m_9c);
    v5 != 0 ? ((Unk *)v5)->Func_00436ee0(3) : 0;
}

__forceinline int EModel::Dl_00455760(int p)
{
    ((Unk *)(p + 4))->Func_00420320();
    if ((K(1) & 1)) {
        _aligned_free((void *)p);
    }
    return p;
}

__forceinline void EModel::Part_00455760_3()
{
    int v5;
    v5 = Slot(m_a4);
    v5 != 0 ? Dl_00455760(v5) : 0;
}

// EModel::~EModel()
int EModel::Destruct()
{
    SetName(0);
    Func_00406bd0(m_7c);
    delete (D_00414020 *)m_80;
    m_80 = -0x21524111;
    Part_00455760_1();
    m_9c = -0x21524111;
    Part_00455760_3();
    Space<36>();
    m_a4 = -0x21524111;
    g_783a34 = g_783a34 - 1;
    return ((EBlendShapeController *)((int)this + 108))->Destruct();
}

// EModel::Init()
void EModel::Init()
{
    m_0 = 0;
    m_78 = 0;
    m_80 = 0;
    m_7c = 0;
    m_79 = 0;
    m_a0 = 0;
    m_9c = 0;
    m_4 = 0;
    m_a4 = 0;
}

// EModelFragManager::EModelFragManager()
int EModelFragManager::Construct()
{
    Func_0045a610("Model Frags", 0x8cc, 0, 7);
    return (int)this;
}

// EModelFragManager::~EModelFragManager()
void EModelFragManager::Destruct()
{
    Func_0045a6e0();
}

int Class_004559a0::Func_004559a0()
{
    int v11;
    int v5;

    v11 = Func_0045a790();
    v5 = Func_0045aa20(v11);
    return v5;
}

void Class_004559f0::Func_004559f0()
{
}

int Class_00455a00::Func_00455a00()
{
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    m_4 = 0;
    m_1c = 0;
    m_20 = 0;
    m_22 = 0;
    m_24 = 0;
    m_26 = -1;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_44 = 0;
    m_48 = g_7952b0_v2;
    v21 = (int)this + 80;
    v11 = g_704a08_f;
    v5 = g_704a08_f;
    *(float *)v21 = v11;
    *(float *)(v21 + 4) = v5;
    m_58 = 0;
    m_59 = 0;
    m_6c = 0;
    m_70 = 0.0f;
    v28 = (int)this + 116;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v26 = v28 + 12;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    *(S12 *)v28 = g_7952b8_v3;
    *(S12 *)(v28 + 12) = g_7952b8_v3;
    m_8c = 0;
    m_90 = 0;
    m_94 = 1.0f;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    memset(&*(S20 *)((int)this + 8), 0, 20);
    memset(&*(S8 *)((int)this + 52), 0, 8);
    memset(&*(S8 *)((int)this + 60), 0, 8);
    return (int)this;
}

void Class_00455bf0::Func_00455bf0()
{
    int v5;

    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        if (((int *)((int)this + 8))[v5] != 0) {
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(((int *)((int)this + 8))[v5]);
            ((int *)((int)this + 8))[v5] = 0;
        }
    }
    if (m_1c != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteIndexBuffer(m_1c);
        m_1c = 0;
    }
    ((EModelFrag *)this)->SetSwitchLightName(0);
    delete (D_0045a090 *)m_98;
    delete (D_0045a100 *)m_9c;
    delete (D_0045a240 *)m_a0;
    m_8c = -0x21524111;
    m_98 = -0x21524111;
    m_9c = -0x21524111;
    m_a0 = -0x21524111;
    m_a4 = 0;
    m_a8 = 0;
}

// EModelFrag::SetSwitchLightName(char const*)
void EModelFrag::SetSwitchLightName(const char *str)
{
    if (m_8c != 0) {
        Func_006a6e30(m_8c, 7, 1);  // FreeFileName
        m_8c = 0;
    }
    if (str != 0) {
        m_8c = Func_006a6e10((int)str, 7);  // CopyFileName
    }
}

int Class_00456ef0::Func_00456ef0()
{
    int v11;
    int v5;

    v5 = (int)this + 4;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 16;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

// EModelFrag::CompressTexcoords(EVec2*, ENormShort2*, int)
float EModelFrag::CompressTexcoords(EVec2 *vec2, ENormShort2 *normShort2, int a2)
{
    S36 v113;
    int v94;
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
    int v21;
    float v11;
    int v5;

    v5 = 1;
    v21 = 0;
    for (; v21 < a2; v21 = v21 + 1) {
        v59 = *(float *)((int)vec2 + v21 * 8 + 4);
        *(int *)&v59 = *(int *)&v59 & 0x7fffffff;
        v70 = v59;
        v83 = *(float *)((int)vec2 + v21 * 8);
        *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
        v91 = v83;
        v26 = v91 > v70 ? v91 : v70;
        while ((unsigned int)v5 <= 0x400 && (float)(unsigned int)v5 < v26) {
            v5 = v5 << 1;
        }
    }
    v11 = 1.0f / (float)(unsigned int)v5;
    v28 = 0;
    for (; v28 < a2; v28 = v28 + 1) {
        v94 = (int)vec2 + v28 * 8;
        v93 = v11 * *(float *)v94;
        v92 = v11 * *(float *)(v94 + 4);
        v45 = v93;
        v39 = v92;
        ((Unk *)((int)normShort2 + v28 * 4))->Func_00426e00((int)&v45);
    }
    return (float)(unsigned int)v5;
}

// EModelBlinnInfo::EModelBlinnInfo()
int EModelBlinnInfo::Construct()
{
    int v11;
    int v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    v5 = (int)this + 12;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    m_18 = 8.0f;
    v11 = (int)this + 28;
    *(float *)v11 = 0.5f;
    *(float *)(v11 + 4) = 0.5f;
    *(float *)(v11 + 8) = 0.5f;
    return (int)this;
}

// EModelBlinnInfo::~EModelBlinnInfo()
void EModelBlinnInfo::Destruct()
{
}

// EModelAnimInfo::EModelAnimInfo()
int EModelAnimInfo::Construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    return (int)this;
}

// EModelAnimInfo::~EModelAnimInfo()
void EModelAnimInfo::Destruct()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
    v11 = m_4;
    _aligned_free((void *)v11);
    v21 = m_8;
    _aligned_free((void *)v21);
    m_0 = -0x21524111;
    m_4 = -0x21524111;
    m_8 = -0x21524111;
    v26 = m_10;
    _aligned_free((void *)v26);
    v28 = m_14;
    _aligned_free((void *)v28);
    v39 = m_18;
    _aligned_free((void *)v39);
    m_10 = -0x21524111;
    m_14 = -0x21524111;
    m_18 = -0x21524111;
}

// EModelBlendInfo::EModelBlendInfo()
int EModelBlendInfo::Construct()
{
    ((Unk *)((int)this + 8))->Func_0045a3c0(10, 0);
    ((Unk *)((int)this + 20))->Func_00433730(10, 0);
    ((Unk *)((int)this + 32))->Func_0045a480(10, 0);
    m_2c = 0;
    ((Unk *)((int)this + 48))->Func_0045a3c0(0, 0);
    ((Unk *)((int)this + 60))->Func_0045a540(10, 0);
    return (int)this;
}

// EModelBlendInfo::~EModelBlendInfo()
int EModelBlendInfo::Destruct()
{
    S56 v59;
    S60 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_2c;
    _aligned_free((void *)v28);
    m_2c = -0x21524111;
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_3c >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_44)[v5];
        v39 = v11;
        _aligned_free((void *)v39);
        v11 = -0x21524111;
    }
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)m_28)[v21];
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(v26);
    }
    ((Unk *)((int)this + 60))->Func_0045a5b0();
    ((Unk *)((int)this + 48))->Func_0045a430();
    ((Unk *)((int)this + 32))->Func_0045a4f0();
    ((Unk *)((int)this + 20))->Func_00422650();
    return ((Unk *)((int)this + 8))->Func_0045a430();
}

void Class_00407c90::Func_0045a370()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(4, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_0045a3c0::Func_0045a3c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0045a430()
{
    S48 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_0045a480::Func_0045a480(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0045a4f0()
{
    S48 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_0045a540::Func_0045a540(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0045a5b0()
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

int Class_00455950::Func_0045a610(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 172, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 172 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00455980::Func_0045a6e0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 172 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 172) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00455bf0 *)v11)->~D_00455bf0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_004559a0::Func_0045a790()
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
        v39 = (int)_aligned_malloc(v26 * 172, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 172);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 172 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 172 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 172) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_00455a00() : 0;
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

void Class_004559d0::Func_0045a970(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_00455bf0 *)a0)->~D_00455bf0();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 172;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_004559a0::Func_0045aa20(int a0)
{
    int v5;

    v5 = Func_0045aa50(a0);
    return v5;
}

int Class_004559a0::Func_0045aa50(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 172 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0045aaa0::Func_0045aaa0(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / a1;
    v26 = v5 * m_0;
    v21 = v5 * m_4;
    v11 = v5 * m_8;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    return a0;
}

int Class_0045ab00::Func_0045ab00(int a0)
{
    float v11;
    float v5;

    v11 = (float)m_0 * 3.051851e-05f;
    v5 = (float)m_2 * 3.051851e-05f;
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    return a0;
}
