// First pass, SkelAnimShared.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S264 { int m[66]; };

struct N18 {
    char m[18];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_7056c4_c;
extern int g_781d90;
extern int g_78bc20;

struct D_0048bc10 {
    ~D_0048bc10();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005e5340 {
    ~D_005e5340();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040aeb0(int, int);
    int Func_004130b0(int);
    int Func_004202b0(int, int);
    int Func_00420320();
    int Func_00426fa0();
    int Func_0042b7d0(int, int);
    float Func_004944c0(int);
    int Func_00496880(int);
    void Func_00496c30(int);
    void Func_00497090(int);
    int Func_00497850(int, float, int);
    int Func_00497940(int);
    int Func_00497980(int, float, int);
    int Func_00497a60(int, float, int);
    void Func_00497b20(int);
    void Func_00498370();
    void Func_00498e30();
    int Func_00498e80(int, int);
    int Func_00498e80(int, unsigned char);
    int Func_00498ef0();
    int Func_00498f50(int, int);
    int Func_004990f0(int, int);
    int Func_004990f0(int, unsigned char);
    void Func_00499360(int, int);
    int Func_00499400();
    int Func_00499450(int);
    int Func_00499920(int, int);
    void Func_00499920(int, unsigned char);
    int Func_006a00a0(int);
    int Func_006a6070(int, int);
};

int Func_0041f450(int, int);
float Func_0042e1e0(float);
void Func_00496920(int, int, int);
int Func_00496a70(int, int, int);
void Func_00496cf0(int, int, int);
void Func_00496e40(int, int, int);
int Func_00497150(int, int, int, int);
void Func_00497150(int, int, int, unsigned char);
int Func_004972a0(int, int, int, int);
int Func_004972a0(int, int, int, unsigned char);
void Func_00497bf0(int, int, int);
int Func_00497d70(int, int, int);
unsigned short Func_004983b0(int, int, int);
int Func_00499480(int, int, int);
int Func_004994c0(int, int, int);
bool Func_00499500(float, int, int, int, int, int);
bool Func_00499500(float, int, unsigned short, int, int, int);
bool Func_00499660(float, int, int, int, int, int);
bool Func_00499660(float, int, unsigned short, int, int, int);
bool Func_004997c0(float, int, int, int, int, int);
bool Func_004997c0(float, int, unsigned short, int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006ab430(int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_00498e30();
    int Func_00498ef0();
    int Func_00499400();
    void Func_00499920(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00495bf0 : public Unk {
public:
    int Func_00496880(int a0);
    void Func_00496c30(int a0);
    void Func_00497090(int a0);

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_00497850 : public Unk {
public:
    int Func_00497850(int a0, float a1, int a2);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497940 : public Unk {
public:
    int Func_00497940(int a0);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497980 : public Unk {
public:
    int Func_00497980(int a0, float a1, int a2);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497a60 : public Unk {
public:
    int Func_00497a60(int a0, float a1, int a2);

    unsigned short m_0;
    char pad2[0x2];
    int m_4;
};

class Class_00497b20 : public Unk {
public:
    void Func_00497b20(int a0);
};

class Class_00498370 : public Unk {
public:
    void Func_00498370();

    char pad0[0x10];
    int m_10;
};

class Class_00498e80 : public Unk {
public:
    int Func_00498e80(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004990f0 : public Unk {
public:
    int Func_004990f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class EArrayWriter : public Unk {
public:
    void Func_00499360(int a0, int a1);
    int Func_00499450(int a0);

    int m_0;
};

class EBlendAnimShared : public Unk {
public:
    int Destruct();
};

class EEventAnim : public Unk {
public:
    int Destruct();
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class EKeyframeChannelQuat : public Unk {
public:
    void GetValue(int a0, unsigned char a1);
    int GetValue(int, int);

    int m_0;
    int m_4;
    int m_8;
};

class EKeyframeChannelQuatComp : public Unk {
public:
    void GetValue(int a0, unsigned short *a1);
    int GetValue(int, int);

    char pad0[0x10];
    int m_10;
    int m_14;
};

class EKeyframeChannelVec3 : public Unk {
public:
    int GetFinalValue();

    int m_0;
};

class EMemReader : public Unk {
public:
    int Construct_006a5fc0(const EArray<unsigned char> &);
    int Destruct();
};

class EQuat : public Unk {
public:
    int Slerp(int, int, float, int);
};

class ESkelAnimShared : public Unk {
public:
    int Construct();
    bool Init(char *a0);
    int InitAsStub(const char *str, EFileReader &fileReader);
    int Destruct();
    bool InitFromFile(EFileReader &fileReader, int a1);
    int GetRefCount();
    unsigned char GetNumJoints();
    int GetNumLoadedJoints();
    void DiscardData();
    int ReloadData(unsigned char *a0, unsigned int a1);
    unsigned short GetLoadedDeltaTransLength();
    int ReadData(EMemReader &memReader);
    int ReadData_Joint(EMemReader &memReader);
    int CalculateMemUsage();
    bool InitFromFile(EFileReader &, unsigned int);
    int ReadHeader(EFileReader &);
    unsigned short Mx_00495bf0(unsigned short a, unsigned short b);
    void SM_00495bf0(unsigned short x);
    unsigned short Ls_00495bf0(int a, int n);

    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    unsigned char m_7;
    char pad8[0xc];
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    unsigned short m_24;
    unsigned short m_26;
    float m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char pad40[0x8];
    int m_48;
    char pad4c[0x8];
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    unsigned char m_68;
};

class EStream : public Unk {
public:
    int StreamString_2b(char *, int);
};

// ESkelAnimShared::ESkelAnimShared()
int ESkelAnimShared::Construct()
{
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_28 = 1.0f;
    m_2c = 0;
    m_30 = 0;
    ((Unk *)((int)this + 52))->Func_00498e80(9, 1);
    ((Unk *)((int)this + 64))->Func_004990f0(9, 0);
    ((Unk *)((int)this + 76))->Func_004202b0(9, 1);
    m_58 = 0;
    m_5c = 0;
    m_60 = -1;
    m_64 = -1;
    ((Bits8<0, 1> *)&m_68)->v = 0;
    ((Bits8<1, 1> *)&m_68)->v = 0;
    ((Bits8<2, 1> *)&m_68)->v = 0;
    return (int)this;
}

inline unsigned short ESkelAnimShared::Mx_00495bf0(unsigned short a, unsigned short b)
{
    return a > b ? a : b;
}

inline void ESkelAnimShared::SM_00495bf0(unsigned short x)
{
    m_26 = Mx_00495bf0(m_26, x);
}

inline unsigned short ESkelAnimShared::Ls_00495bf0(int a, int n)
{
    return *(unsigned short *)((*(unsigned short *)a - 1) * n + *(int *)(a + 4));
}

// ESkelAnimShared::Init(char*)
bool ESkelAnimShared::Init(char *a0)
{
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    m_18 = Func_006a6e10((int)a0, 9);  // CopyFileName
    v11 = strlen((const char *)a0);
    if (v11 == 0) {
    } else {
        if (v5 == 0 && (v5 = ((V0_iiii *)g_781d90)->Call((int)a0, 0x400, 0), v5 == 0)) {
        } else {
            v21 = ((V5_i *)v5)->Call();
            v113 = (int)&g_703650_c;
            v94 = 0;
            v92 = 0;
            v113 = (int)&g_703640_c;
            v59 = v5;
            v45 = (K(0) - 1 ? 0 : 1);
            v113 = (int)&g_703630_c;
            if (!InitFromFile(*(EFileReader *)&v113, v21)) {
                v113 = (int)&g_703640_c;
                if (v45) {
                    ((Unk *)&v113)->Func_00498370();
                }
                v113 = (int)&g_703650_c;
            } else {
                v113 = (int)&g_703640_c;
                if (v45) {
                    ((Unk *)&v113)->Func_00498370();
                }
                v113 = (int)&g_703650_c;
                if (m_0 == 200) {
                    m_26 = 1;
                    if (*(int *)((K(0) << 4) + m_3c) != 0) {
                        SM_00495bf0(Ls_00495bf0(*(int *)Slot((K(0) << 4) + m_3c), 14));
                    }
                    if (*(int *)(m_3c + (K(0) << 4) + 8) != 0) {
                        SM_00495bf0(Ls_00495bf0(*(int *)(Slot((K(0) << 4) + m_3c) + 8), 18));
                    }
                }
                m_24 = m_26;
                ((V1_i *)v5)->Call();
                return true;
            }
        }
    }
    L_495e42:;
    if (v5 != 0) {
        ((V1_i *)v5)->Call();
    }
    return false;
}

// ESkelAnimShared::InitAsStub(char const*, EFileReader&)
int ESkelAnimShared::InitAsStub(const char *str, EFileReader &fileReader)
{
    S24 v59;
    int v45;
    unsigned short v39;
    int v28;
    int v26;
    S264 v21;
    int v11;
    unsigned char v5;

    m_18 = Func_006a6e10((int)str, 9);  // CopyFileName
    ((Unk *)&fileReader)->Func_0040aeb0((int)this + 96, 4);  // EFileReader::ReadBytes
    ((Unk *)&fileReader)->Func_0040aeb0((int)this + 100, 4);  // EFileReader::ReadBytes
    ((EStream *)&fileReader)->StreamString_2b((char *)&v21, 0x104);
    m_1c = Func_006a6e10((int)&v21, 9);  // CopyFileName
    ReadHeader(fileReader);
    v5 = (m_14 & 3) != 1 && (m_14 & 3) != 2 ? false : true;
    if (v5) {
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v26, 2);  // EFileReader::ReadBytes
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v39, 2);  // EFileReader::ReadBytes
        v28 = v39 * 14;
        ((Unk *)((int)this + 76))->Func_00499920(v28, 1);
        ((Unk *)&fileReader)->Func_0040aeb0(m_54, v28);  // EFileReader::ReadBytes
        ((EKeyframeChannelQuat *)((int)this + 64))->GetValue(1, 1);
        v45 = (K(0) << 3) + m_48;
        *(unsigned short *)v45 = v39;
        *(unsigned short *)(v45 + 2) = v39;
        *(S4 *)(v45 + 4) = (*(S4 *)&m_54);
        ((Unk *)((int)this + 52))->Func_00498f50(1, 1);
        memset((void *)((K(0) << 4) + m_3c), 0, 16);
        *(int *)((K(0) << 4) + m_3c) = v45;
    }
    return CalculateMemUsage();
}

// ESkelAnimShared::~ESkelAnimShared()
int ESkelAnimShared::Destruct()
{
    Func_006a6e30(m_18, 9, 1);  // FreeFileName
    Func_006a6e30(m_1c, 9, 1);  // FreeFileName
    delete (D_005e5340 *)m_58;
    delete (D_0048bc10 *)m_5c;
    m_18 = -0x21524111;
    m_1c = -0x21524111;
    m_58 = -0x21524111;
    m_5c = -0x21524111;
    ((Unk *)((int)this + 76))->Func_00420320();
    ((EKeyframeChannelVec3 *)((int)this + 64))->GetFinalValue();
    Space<132>();
    return ((Unk *)((int)this + 52))->Func_00498ef0();
}

// ESkelAnimShared::InitFromFile(EFileReader&, unsigned int)
bool ESkelAnimShared::InitFromFile(EFileReader &fileReader, int a1)
{
    S32 v5;

    a1 = ((V4_iii *)(int)Enum(*(int *)((int)&fileReader + 16)))->Call(0, 1) + a1;
    ReadHeader(fileReader);
    a1 = K(a1) - ((V4_iii *)(int)Enum(*(int *)((int)&fileReader + 16)))->Call(0, 1);
    ((Unk *)((int)this + 76))->Func_00499920(a1, 1);
    ((Unk *)&fileReader)->Func_0040aeb0(m_54, a1);  // EFileReader::ReadBytes
    if (m_1c == 0) {
        Space<12>();
        m_1c = Func_006a6e10(K(m_54 + 4), 9);  // CopyFileName
    }
    if (m_0 == 200) {
        Func_00496880((int)this + 76);
        Func_00496c30((int)this + 76);
        Func_00497090((int)this + 76);
    }
    ((Unk *)((int)this + 76))->Func_00498e30();
    ((EMemReader *)&v5)->Construct_006a5fc0(*(const EArray<unsigned char> *)((int)this + 76));
    ReadData(*(EMemReader *)&v5);
    ((EMemReader *)&v5)->Destruct();
    CalculateMemUsage();
    return true;
    Space<24>();
}

// ESkelAnimShared::GetRefCount() const
int ESkelAnimShared::GetRefCount()
{
    return m_30 + (m_5c != 0 ? (int)Enum(*(int *)(m_5c + 32)) : 0);
}

// ESkelAnimShared::GetNumJoints() const
unsigned char ESkelAnimShared::GetNumJoints()
{
    return m_4;
}

// ESkelAnimShared::GetNumLoadedJoints() const
int ESkelAnimShared::GetNumLoadedJoints()
{
    return (unsigned int)m_34 >> 5 & 0x7ffffff;
}

// ESkelAnimShared::DiscardData()
void ESkelAnimShared::DiscardData()
{
    int v92;
    int v91;
    int v83;
    S12 v70;
    int v59;
    S12 v45;
    int v39;
    int v28;
    S8 v26;
    int v21;
    int v11;
    unsigned char v5;

    if (((Bits8<1, 1> *)&m_68)->v) {
        return;
    }
    ((Bits8<1, 1> *)&m_68)->v = 1;
    v5 = (m_14 & 3) != 1 && (m_14 & 3) != 2 ? false : true;
    if (v5 && *(int *)((K(0) << 4) + m_3c) != 0) {
        ((Unk *)&v26)->Func_0042b7d0(9, 0);
        v21 = 0;
        v11 = *(unsigned short *)*(int *)((K(0) << 4) + m_3c);
        v28 = v11 * 14;
        ((Unk *)&v26)->Func_00499920(v28, 1);
        v59 = (K(0) << 4) + m_3c;
        Func_006ed156(v21, *(int *)(*(int *)v59 + 4), v28);  // msvcr90.dll!memcpy
        Func_0041f450((int)&v26, (int)this + 76);
        ((EKeyframeChannelQuat *)((int)this + 64))->GetValue(1, 1);
        v39 = (K(0) << 3) + m_48;
        *(unsigned short *)(v39 + 2) = (unsigned short)v11;
        *(unsigned short *)v39 = (unsigned short)v11;
        *(S4 *)(v39 + 4) = (*(S4 *)&m_54);
        ((Unk *)((int)this + 52))->Func_00498f50(1, 1);
        v83 = (unsigned int)m_38 >> 1 & 0x7fffffff;
        Func_006ed06e((K(0) << 4) + m_3c, 0, v83 << 4);  // msvcr90.dll!memset
        *(int *)((K(0) << 4) + m_3c) = v39;
        ((Unk *)&v26)->Func_00426fa0();
        ((Unk *)&v26)->Func_00408960(0, 0);
    } else {
        v92 = (int)this + 52;
        if (K(1)) {
            v91 = 0;
            for (; (unsigned int)v91 < ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff); v91 = v91 + 1) {
            }
        }
        ((Unk *)v92)->Func_00408960(16, 0);
        ((Unk *)((int)this + 64))->Func_00499400();
        ((Unk *)((int)this + 76))->Func_00426fa0();
    }
    CalculateMemUsage();
}

// ESkelAnimShared::ReloadData(unsigned char*, unsigned int)
int ESkelAnimShared::ReloadData(unsigned char *a0, unsigned int a1)
{
    int v117;
    S24 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    ((Bits8<2, 1> *)&m_68)->v = 0;
    ((Bits8<1, 1> *)&m_68)->v = 0;
    v117 = (int)this + 52;
    if (K(1)) {
        v94 = 0;
        for (; (unsigned int)v94 < ((unsigned int)*(int *)v117 >> 5 & 0x7ffffff); v94 = v94 + 1) {
        }
    }
    ((Unk *)v117)->Func_00408960(16, 0);
    v93 = Func_006ab430((int)a0, a1, 0);
    v92 = (int)&g_703650_c;
    v91 = 0;
    v70 = 0;
    v92 = (int)&g_703640_c;
    v28 = v93;
    v26 = (K(0) - 1 ? 0 : 1);
    v92 = (int)&g_703630_c;
    InitFromFile(*(EFileReader *)&v92, a1);
    ((V1_i *)v93)->Call();
    return ((EFileStream *)&v92)->Destruct();
}

// ESkelAnimShared::GetLoadedDeltaTransLength() const
unsigned short ESkelAnimShared::GetLoadedDeltaTransLength()
{
    int v5;

    if (((unsigned int)m_34 >> 5 & 0x7ffffff) < 1) {
        return 0;
    }
    v5 = *(int *)((K(0) << 4) + m_3c);
    if (v5 == 0) {
        return 0;
    }
    return ParW(*(unsigned short *)((*(unsigned short *)v5 - 1) * 14 + *(int *)(v5 + 4)));
}

int Class_00495bf0::Func_00496880(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((EMemReader *)&v91)->Construct_006a5fc0(*(const EArray<unsigned char> *)a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00496920((int)this, (int)&v70, (int)&v91);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((EMemReader *)&v91)->Destruct();
    ((Unk *)&v83)->Func_00426fa0();
    return ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00496920(int a0, int a1, int a2)
{
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v21, 4);
    ((V2_iii *)a1)->Call((int)&v21, 4);
    v45 = v21;
    v39 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v45);
    } else {
        ((V2_iii *)a1)->Call(v39, v45);
    }
    v59 = v21;
    ((V2_iii *)a2)->Call(0, v59);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v26 = 0;
    for (; v26 < v5; v26++) {
        Func_00496a70(a0, a1, a2);
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    ((V2_iii *)a1)->Call((int)&v11, 2);
    v28 = 0;
    for (; v28 < v11; v28++) {
        Func_00496920(a0, a1, a2);
    }
}

int Func_00496a70(int a0, int a1, int a2)
{
    int v59;
    int v45;
    unsigned short v39;
    unsigned short v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    v21 = 0;
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    switch (v5) {
    case 0:
        v26 = 12;
        break;
    case 2:
        v26 = 12;
        break;
    case 1:
        v26 = 16;
        break;
    case 3:
        v26 = 6;
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    if (!v11) {
        ((V2_iii *)a1)->Call((int)&v11, 2);
        v45 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
        if (Bool((int)(*(int *)(a1 + 4) == 0))) {
            ((V2_iii *)a1)->Call(0, v26);
        } else {
            ((V2_iii *)a1)->Call(v45, v26);
        }
        return ((V2_iii *)a2)->Call(0, v26);
    }
    ((V2_iii *)a1)->Call((int)&v11, 2);
    while (v11) {
        ((Unk *)a2)->Func_006a6070((int)&v28, 4);
        v39 = v28;
        ((V2_iii *)a1)->Call((int)&v39, 2);
        v59 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
        if (Bool((int)(*(int *)(a1 + 4) == 0))) {
            ((V2_iii *)a1)->Call(0, v26);
        } else {
            ((V2_iii *)a1)->Call(v59, v26);
        }
        ((V2_iii *)a2)->Call(0, v26);
        v11--;
    }
}

void Class_00495bf0::Func_00496c30(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (!(m_8 + m_c + m_10)) {
        return;
    }
    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((EMemReader *)&v91)->Construct_006a5fc0(*(const EArray<unsigned char> *)a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00496cf0((int)this, (int)&v70, (int)&v91);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((EMemReader *)&v91)->Destruct();
    ((Unk *)&v83)->Func_00426fa0();
    ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00496cf0(int a0, int a1, int a2)
{
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v21, 4);
    ((V2_iii *)a1)->Call((int)&v21, 4);
    v45 = v21;
    v39 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v45);
    } else {
        ((V2_iii *)a1)->Call(v39, v45);
    }
    v59 = v21;
    ((V2_iii *)a2)->Call(0, v59);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v26 = 0;
    for (; v26 < v5; v26++) {
        Func_00496e40(a0, a1, a2);
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    ((V2_iii *)a1)->Call((int)&v11, 2);
    v28 = 0;
    for (; v28 < v11; v28++) {
        Func_00496cf0(a0, a1, a2);
    }
}

void Func_00496e40(int a0, int a1, int a2)
{
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;

    Sz<14> v19;
    int v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S16 v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;
    v26 = 0;
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v28 = 0;
    switch (v5) {
    case 0:
        v21 = 14;
        v28 = a0 + 8;
        break;
    case 2:
        v21 = 14;
        v28 = a0 + 16;
        break;
    case 1:
        v21 = 18;
        v28 = a0 + 12;
        break;
    case 3:
        v21 = 8;
        v28 = 0;
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    if (!v11) {
        v11 = 1;
        ((V2_iii *)a1)->Call((int)&v11, 2);
        v34 = ((int)&v19 + 2);
        *(float *)(v34 + 8) = 0.0f;
        *(float *)(v34 + 4) = 0.0f;
        *(float *)v34 = 0.0f;
        v38 = (int)&v93;
        *(float *)v38 = 0.0f;
        *(float *)(v38 + 4) = 0.0f;
        *(float *)(v38 + 8) = 0.0f;
        *(float *)(v38 + 12) = 1.0f;
        v43 = (int)&v59;
        *(int *)v43 = 0;
        *(unsigned short *)(v43 + 4) = 0;
        *(unsigned short *)&v19 = 0;
        ((V2_iii *)a1)->Call((int)&v19, 2);
        v117 = v21 - 2;
        v80 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
        if (Bool((int)(*(int *)(a1 + 4) == 0))) {
            ((V2_iii *)a1)->Call(0, v117);
        } else {
            ((V2_iii *)a1)->Call(v80, v117);
        }
        ((V2_iii *)a2)->Call(0, v117);
        *(int *)v28 = *(int *)v28 - 1;
        return;
    }
    ((V2_iii *)a1)->Call((int)&v11, 2);
    v24 = v11 * v21;
    v85 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v24);
    } else {
        ((V2_iii *)a1)->Call(v85, v24);
    }
    ((V2_iii *)a2)->Call(0, v24);
}

void Class_00495bf0::Func_00497090(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (!(m_14 & 3)) {
        return;
    }
    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((EMemReader *)&v91)->Construct_006a5fc0(*(const EArray<unsigned char> *)a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00497150((int)this, (int)&v70, (int)&v91, 1);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((EMemReader *)&v91)->Destruct();
    ((Unk *)&v83)->Func_00426fa0();
    ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00497150(int a0, int a1, int a2, unsigned char a3)
{
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v21, 4);
    ((V2_iii *)a1)->Call((int)&v21, 4);
    v45 = v21;
    v39 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v45);
    } else {
        ((V2_iii *)a1)->Call(v39, v45);
    }
    v59 = v21;
    ((V2_iii *)a2)->Call(0, v59);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v26 = 0;
    for (; v26 < v5; v26++) {
        Func_004972a0(a0, a1, a2, a3);
    }
    ((Unk *)a2)->Func_006a6070((int)&v11, 2);
    ((V2_iii *)a1)->Call((int)&v11, 2);
    v28 = 0;
    for (; v28 < v11; v28++) {
        Func_00497150(a0, a1, a2, 0);
    }
}

int Func_004972a0(int a0, int a1, int a2, unsigned char a3)
{
    int v117;
    int v113;
    int v94;
    unsigned short v93;
    int v92;

    Sz<14> v91;
    unsigned short v59;
    int v45;
    unsigned short v39;
    float v28;
    float v26;
    float v21;
    int v11;
    unsigned short v5;
    v11 = 0;
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    if (!v5 && a3) {
        v45 = *(int *)(a0 + 20) & 3;
        ((Unk *)a2)->Func_006a6070((int)&v39, 2);
        ((V2_iii *)a1)->Call((int)&v39, 2);
        v28 = 0.0f;
        v26 = 0.0f;
        v21 = 0.0f;
        v59 = 0;
        for (; v59 < v39; v59++) {
            v113 = ((int)&v91 + 2);
            *(float *)(v113 + 8) = 0.0f;
            *(float *)(v113 + 4) = 0.0f;
            *(float *)v113 = 0.0f;
            ((V2_iii *)a2)->Call((int)&v91, 14);
            switch (v45) {
            case 1:
            case 3:
                v26 = 0.0f;
                ((Unk *)&v28)->Func_004130b0(((int)&v91 + 2));
                *(S12 *)((int)&v91 + 2) = *(S12 *)&v28;
                break;
            case 2:
                ((Unk *)&v28)->Func_004130b0(((int)&v91 + 2));
                *(S12 *)((int)&v91 + 2) = *(S12 *)&v28;
            }
            ((V2_iii *)a1)->Call((int)&v91, 14);
        }
    } else {
        switch (v5) {
        case 0:
        case 2:
            v94 = 14;
            break;
        case 1:
            v94 = 18;
            break;
        case 3:
            v94 = 8;
        }
        ((Unk *)a2)->Func_006a6070((int)&v93, 2);
        ((V2_iii *)a1)->Call((int)&v93, 2);
        v92 = v93 * v94;
        v117 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
        if (Bool((int)(*(int *)(a1 + 4) == 0))) {
            ((V2_iii *)a1)->Call(0, v92);
        } else {
            ((V2_iii *)a1)->Call(v117, v92);
        }
        return ((V2_iii *)a2)->Call(0, v92);
    }
}

// ESkelAnimShared::ReadData(EMemReader&)
int ESkelAnimShared::ReadData(EMemReader &memReader)
{
    int v83;
    S24 v70;
    int v59;
    S24 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_4;
    v21 = (int)this + 52;
    if (((unsigned int)*(int *)(v21 + 4) >> 1 & 0x7fffffff) < v26) {
        ((Unk *)v21)->Func_00408960(16, v26);
    }
    v28 = (unsigned int)m_38 >> 1 & 0x7fffffff;
    Func_006ed06e((K(0) << 4) + m_3c, 0, v28 << 4);  // msvcr90.dll!memset
    v11 = m_5 + m_6 + m_7;
    v59 = (int)this + 64;
    if (K(1)) {
        v39 = 0;
        for (; (unsigned int)v39 < ((unsigned int)*(int *)v59 >> 5 & 0x7ffffff); v39 = v39 + 1) {
        }
    }
    ((Unk *)v59)->Func_00408960(8, 0);
    v83 = (int)this + 64;
    if (((unsigned int)*(int *)(v83 + 4) >> 1 & 0x7fffffff) < v11) {
        ((Unk *)v83)->Func_00408960(8, v11);
    }
    v5 = (K(0) << 4) + m_3c;
    return ReadData_Joint(memReader);
}

// ESkelAnimShared::ReadData_Joint(EMemReader&)
int ESkelAnimShared::ReadData_Joint(EMemReader &memReader)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    unsigned short v91;
    int v83;
    int v70;
    int v59;
    unsigned short v45;
    unsigned short v39;
    unsigned short v28;
    unsigned short v26;
    int v21;
    unsigned short v11;
    int v5;

    ((Unk *)&memReader)->Func_006a6070((int)&v21, 4);
    v117 = v21;
    ((V2_iii *)&memReader)->Call(0, v117);
    v92 = Func_00499480(16, (int)this + 52, 0);
    v5 = v92;
    ((Unk *)&memReader)->Func_006a6070((int)&v26, 2);
    v28 = 0;
    for (; v28 < v26; v28++) {
        ((Unk *)&memReader)->Func_006a6070((int)&v39, 2);
        ((Unk *)&memReader)->Func_006a6070((int)&v45, 2);
        switch (v39) {
        case 0:
        case 2:
            v93 = Func_004994c0(8, (int)this + 64, 0);
            v59 = v93;
            *(int *)(v59 + 4) = *(int *)((int)&memReader + 16) + *(int *)((int)&memReader + 24);
            v153 = v45 * 14;
            ((V2_iii *)&memReader)->Call(0, v153);
            if (v39 == 2) {
                *(int *)(v5 + 4) = v59;
            } else {
                *(int *)v5 = v59;
            }
            *(unsigned short *)v59 = v45;
            *(unsigned short *)(v59 + 2) = v45;
            break;
        case 1:
            v94 = Func_004994c0(8, (int)this + 64, 0);
            v70 = v94;
            *(int *)(v70 + 4) = *(int *)((int)&memReader + 16) + *(int *)((int)&memReader + 24);
            v157 = v45 * 18;
            ((V2_iii *)&memReader)->Call(0, v157);
            *(int *)(v5 + 8) = v70;
            *(unsigned short *)v70 = v45;
            *(unsigned short *)(v70 + 2) = v45;
            break;
        case 3:
            v113 = Func_004994c0(8, (int)this + 64, 0);
            v83 = v113;
            *(int *)(v83 + 4) = *(int *)((int)&memReader + 16) + *(int *)((int)&memReader + 24);
            v8 = v45 << 3;
            ((V2_iii *)&memReader)->Call(0, v8);
            *(int *)(v5 + 12) = v83;
            *(unsigned short *)v83 = v45;
            *(unsigned short *)(v83 + 2) = v45;
        }
    }
    ((Unk *)&memReader)->Func_006a6070((int)&v11, 2);
    v91 = 0;
    for (; v91 < v11; v91++) {
        ReadData_Joint(memReader);
    }
    return v5;
}

int Class_00497850::Func_00497850(int a0, float a1, int a2)
{
    int v91;
    int v83;
    S36 v70;
    S12 v59;
    S12 v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (Func_00499500(a1, m_4, m_0, (int)&v28, (int)&v5, a2)) {
        v39 = (a1 - (float)*(unsigned short *)v28) / (float)(*(unsigned short *)v5 - *(unsigned short *)v28);
        v91 = v5 + 2;
        v83 = v28 + 2;
        ((Unk *)((Unk *)v83)->Func_00401e80((int)&v45, (float)(1.0f - v39)))->Func_00401dc0(a0, ((Unk *)v91)->Func_00401e80((int)&v59, v39));
        return a0;
    } else {
        *(S12 *)a0 = *(S12 *)(v28 + 2);
        return a0;
    }
}

int Class_00497940::Func_00497940(int a0)
{
    *(S12 *)a0 = *(S12 *)AtN<14>(m_4 + 2, m_0 - 1);
    return a0;
}

int Class_00497980::Func_00497980(int a0, float a1, int a2)
{
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    if (Func_00499660(a1, m_4, m_0, (int)&v11, (int)&v5, a2)) {
        v21 = (a1 - (float)*(unsigned short *)v11) / (float)(*(unsigned short *)v5 - *(unsigned short *)v11);
        v28 = v5 + 2;
        v26 = v11 + 2;
        ((EQuat *)v26)->Slerp(a0, v28, v21, 1);
        return a0;
    } else {
        v39 = v11 + 2;
        *(float *)a0 = *(float *)v39;
        *(float *)(a0 + 4) = *(float *)(v39 + 4);
        *(float *)(a0 + 8) = *(float *)(v39 + 8);
        *(float *)(a0 + 12) = *(float *)(v39 + 12);
        return a0;
    }
}

int Class_00497a60::Func_00497a60(int a0, float a1, int a2)
{
    int v45;
    int v39;
    S16 v28;
    S16 v26;
    float v21;
    int v11;
    int v5;

    if (Func_004997c0(a1, m_4, m_0, (int)&v11, (int)&v5, a2)) {
        v21 = (a1 - (float)*(unsigned short *)v11) / (float)(*(unsigned short *)v5 - *(unsigned short *)v11);
        v45 = ((Unk *)(v5 + 2))->Func_006a00a0((int)&v26);
        v39 = ((Unk *)(v11 + 2))->Func_006a00a0((int)&v28);
        ((EQuat *)v39)->Slerp(a0, v45, v21, 1);
        return a0;
    } else {
        ((Unk *)(v11 + 2))->Func_006a00a0(a0);
        return a0;
    }
}

void Class_00497b20::Func_00497b20(int a0)
{
    S8 v93;
    S60 v92;
    S32 v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 219) && !*(unsigned char *)(g_78bc20 + 220)) {
        return;
    }
    ((Unk *)&v83)->Func_004202b0(9, 0);
    ((EMemReader *)&v91)->Construct_006a5fc0(*(const EArray<unsigned char> *)a0);
    v70 = (int)&g_703650_c;
    v59 = 1;
    v39 = 0;
    v70 = (int)&g_7056c4_c;
    v11 = 0;
    v5 = (int)&v83;
    Func_00497bf0((int)this, (int)&v70, (int)&v91);
    Func_0041f450((int)&v83, a0);
    v70 = (int)&g_703650_c;
    ((EMemReader *)&v91)->Destruct();
    ((Unk *)&v83)->Func_00426fa0();
    ((Unk *)&v83)->Func_00408960(0, 0);
}

void Func_00497bf0(int a0, int a1, int a2)
{
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned short v45;
    unsigned short v39;
    int v28;
    int v26;
    unsigned short v21;
    int v11;
    unsigned short v5;

    ((Unk *)a2)->Func_006a6070((int)&v26, 4);
    ((V2_iii *)a1)->Call((int)&v26, 4);
    v70 = v26;
    v59 = *(int *)(a2 + 16) + *(int *)(a2 + 24);
    if (Bool((int)(*(int *)(a1 + 4) == 0))) {
        ((V2_iii *)a1)->Call(0, v70);
    } else {
        ((V2_iii *)a1)->Call(v59, v70);
    }
    v83 = v26;
    ((V2_iii *)a2)->Call(0, v83);
    ((Unk *)a2)->Func_006a6070((int)&v5, 2);
    v28 = *(int *)(a1 + 16);
    ((V2_iii *)a1)->Call((int)&v5, 2);
    v11 = 0;
    v39 = 0;
    for (; v39 < v5; v39++) {
        v11 = Func_00497d70(a0, a1, a2) + v11;
    }
    v91 = *(int *)(*(int *)(a1 + 20) + 8) + v28;
    *(unsigned short *)v91 += v11;
    ((Unk *)a2)->Func_006a6070((int)&v21, 2);
    ((V2_iii *)a1)->Call((int)&v21, 2);
    v45 = 0;
    for (; v45 < v21; v45++) {
        Func_00497bf0(a0, a1, a2);
    }
}

void Class_00498370::Func_00498370()
{
    if (m_10 != 0) {
        ((V1_i *)m_10)->Call();
    }
    m_10 = 0;
}

#pragma pack(push, 1)

struct Quat_4983b0 {
    float x, y, z, w;
    Quat_4983b0() { x = 0.0f; y = 0.0f; z = 0.0f; w = 1.0f; }
};

struct Key_4983b0 {
    short a;
    Quat_4983b0 b;
    Key_4983b0() {}
    void *operator new[](size_t n) { return _aligned_malloc(n, 16); }
};

#pragma pack(pop)

inline void Part_004983b0_1(int a100, int a101)
{
    int v11;
    int v5;
    v11 = a100 + 2;
    v5 = a101 + 2;
    *(float *)v5 = *(float *)v11;
    *(float *)(v5 + 4) = *(float *)(v11 + 4);
    *(float *)(v5 + 8) = *(float *)(v11 + 8);
    *(float *)(v5 + 12) = *(float *)(v11 + 12);
}

inline void Part_004983b0_2(int a100, float &a101, float &a102, float &a103, float &a104)
{
    int v5;
    v5 = a100 + 2;
    a101 = *(float *)v5;
    a102 = *(float *)(v5 + 4);
    a103 = *(float *)(v5 + 8);
    a104 = *(float *)(v5 + 12);
}

inline void Part_004983b0_3(int a100, float &a101, float &a102, float &a103, float &a104)
{
    int v5;
    v5 = a100 + 2;
    a101 = *(float *)v5;
    a102 = *(float *)(v5 + 4);
    a103 = *(float *)(v5 + 8);
    a104 = *(float *)(v5 + 12);
}

inline void Part_004983b0_4(int a100, float &a101, float &a102, float &a103, float &a104)
{
    int v5;
    v5 = a100 + 2;
    a101 = *(float *)v5;
    a102 = *(float *)(v5 + 4);
    a103 = *(float *)(v5 + 8);
    a104 = *(float *)(v5 + 12);
}

inline void Part_004983b0_5(S16 &a100, float &a101, float &a102)
{
    float v5;
    v5 = Func_0042e1e0(((Unk *)&a100)->Func_004944c0((int)&a101));
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    a102 = v5;
}

inline void Part_004983b0_6(int a100, int a101, int a102)
{
    int v21;
    int v11;
    int v5;
    v21 = a100 * 18 + a101;
    *(unsigned short *)v21 = *(unsigned short *)a102;
    v11 = a102 + 2;
    v5 = v21 + 2;
    *(float *)v5 = *(float *)v11;
    *(float *)(v5 + 4) = *(float *)(v11 + 4);
    *(float *)(v5 + 8) = *(float *)(v11 + 8);
    *(float *)(v5 + 12) = *(float *)(v11 + 12);
}

unsigned short Func_004983b0(int a0, int a1, int a2)
{
    int v140;
    S16 v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    int v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    if (a1 < 2) {
        return 0;
    }
    v11 = 0;
    v21 = (int)new Key_4983b0[a1];
    *(unsigned short *)v21 = *(unsigned short *)a0;
    Part_004983b0_1(a0, v21);
    v11 = v11 + 1;
    v5 = *(float *)(g_78bc20 + 0x12c);
    v26 = 0;
    v28 = 0;
    for (; v28 < a1; v28 = v28 + 1) {
        v39 = v28 * 18 + a0;
        Part_004983b0_2(v39, v83, v70, v59, v45);
        v91 = v28 + 1;
        for (; v91 < a1; v91 = v91 + 1) {
            v93 = 0;
            v92 = v91 * 18 + a0;
            v153 = (v91 + 1) * 18 + a0;
            if (v91 < a1 - 1) {
                v157 = *(unsigned short *)v153 - *(unsigned short *)v39;
                if (v157 <= 0) {
                    *(int *)a2 = 0;
                    delete (FR *)(v21);
                    v21 = 0;
                    return 0;
                }
                v140 = *(unsigned short *)v92 - *(unsigned short *)v39;
                v8 = (float)v140 / (float)v157;
                Part_004983b0_3(v92, v102, v96, v85, v80);
                Part_004983b0_4(v153, v38, v34, v24, v19);
                ((EQuat *)&v83)->Slerp((int)&v106, (int)&v38, v8, 1);
                Space<8>();
                Part_004983b0_5(v106, v102, v43);
                if (v43 > v5) {
                    v28 = v91 - 1;
                    v93 = 1;
                }
            } else {
                v93 = 1;
                v28 = v91;
            }
            if (v93) {
                Part_004983b0_6(v11, v21, v92);
                v11 = v11 + 1;
                *(int *)(g_78bc20 + 0x9030) = *(int *)(g_78bc20 + 0x9030) + v26;
                v26 = 0;
                break;
            } else {
                v26 = v26 + 1;
            }
        }
    }
    if (v11 > 1) {
        *(int *)(g_78bc20 + 0x9030) = *(int *)(g_78bc20 + 0x9030) + v26;
        *(int *)a2 = (int)new Key_4983b0[v11];
        Func_006ed156(*(int *)a2, v21, v11 * 18);  // msvcr90.dll!memcpy
    }
    delete (FR *)(v21);
    return (unsigned short)v11;
}

void Class_00407c90::Func_00498e30()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(1, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_00498e80::Func_00498e80(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00498ef0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(16, 0);
    return Func_00408960(0, 0);
}

int Class_004990f0::Func_004990f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

// EKeyframeChannelVec3::GetFinalValue() const
int EKeyframeChannelVec3::GetFinalValue()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(8, 0);
    return Func_00408960(0, 0);
}

// EKeyframeChannelQuat::GetValue(float, unsigned short*) const
void EKeyframeChannelQuat::GetValue(int a0, unsigned char a1)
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

void EArrayWriter::Func_00499360(int a0, int a1)
{
    S44 v5;

    ((EKeyframeChannelQuatComp *)this)->GetValue(a0, a1);
}

// EKeyframeChannelQuatComp::GetValue(float, unsigned short*) const
void EKeyframeChannelQuatComp::GetValue(int a0, unsigned short *a1)
{
    S36 v21;
    int v11;
    int v5;

    v5 = (int)a1 + m_10;
    v11 = m_14;
    if ((unsigned int)v5 > ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff)) {
        ((Unk *)m_14)->Func_00499920(v5, 0);
    }
    Func_006ed156(*(int *)(m_14 + 8) + m_10, a0, (int)a1);  // msvcr90.dll!memcpy
    m_10 = m_10 + (int)a1;
}

int Class_00407c90::Func_00499400()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(8, 0);
}

int EArrayWriter::Func_00499450(int a0)
{
    m_0 = (int)&g_703650_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Func_00499480(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(16, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return (v5 << 4) + *(int *)(a1 + 8);
}

int Func_004994c0(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(8, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5 * 8;
}

bool Func_00499500(float a0, int a1, unsigned short a2, int a3, int a4, int a5)
{
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    v5 = 0;
    if (a5 != 0 && *(unsigned short *)a5 < a2) {
        v11 = *(unsigned short *)(a1 + *(unsigned short *)a5 * 14);
        if ((float)v11 <= a0) {
            v5 = *(unsigned short *)a5;
        }
    }
    v21 = *(unsigned short *)(a1 + v5 * 14);
    if ((float)v21 > a0) {
        *(int *)a3 = v5 * 14 + a1;
        *(int *)a4 = v5 * 14 + a1;
        if (a5 != 0) {
            *(unsigned short *)a5 = v5;
        }
        return false;
    }
    v5 += 1;
    for (; v5 < a2; v5++) {
        v26 = *(unsigned short *)(a1 + v5 * 14);
        if ((float)v26 > a0) {
            *(int *)a3 = (v5 - 1) * 14 + a1;
            *(int *)a4 = v5 * 14 + a1;
            if (a5 != 0) {
                *(unsigned short *)a5 = v5 - 1;
            }
            return true;
        }
    }
    v5 = a2 - 1;
    *(int *)a3 = v5 * 14 + a1;
    *(int *)a4 = v5 * 14 + a1;
    if (a5 != 0) {
        *(unsigned short *)a5 = v5;
    }
    return false;
}

bool Func_00499660(float a0, int a1, unsigned short a2, int a3, int a4, int a5)
{
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    v5 = 0;
    if (a5 != 0 && *(unsigned short *)a5 < a2) {
        v11 = *(unsigned short *)(a1 + *(unsigned short *)a5 * 18);
        if ((float)v11 <= a0) {
            v5 = *(unsigned short *)a5;
        }
    }
    v21 = *(unsigned short *)(a1 + v5 * 18);
    if ((float)v21 > a0) {
        *(int *)a3 = v5 * 18 + a1;
        *(int *)a4 = v5 * 18 + a1;
        if (a5 != 0) {
            *(unsigned short *)a5 = v5;
        }
        return false;
    }
    v5 += 1;
    for (; v5 < a2; v5++) {
        v26 = *(unsigned short *)(a1 + v5 * 18);
        if ((float)v26 > a0) {
            *(int *)a3 = (v5 - 1) * 18 + a1;
            *(int *)a4 = v5 * 18 + a1;
            if (a5 != 0) {
                *(unsigned short *)a5 = v5 - 1;
            }
            return true;
        }
    }
    v5 = a2 - 1;
    *(int *)a3 = v5 * 18 + a1;
    *(int *)a4 = v5 * 18 + a1;
    if (a5 != 0) {
        *(unsigned short *)a5 = v5;
    }
    return false;
}

bool Func_004997c0(float a0, int a1, unsigned short a2, int a3, int a4, int a5)
{
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    v5 = 0;
    if (a5 != 0 && *(unsigned short *)a5 < a2) {
        v11 = *(unsigned short *)(a1 + *(unsigned short *)a5 * 8);
        if ((float)v11 <= a0) {
            v5 = *(unsigned short *)a5;
        }
    }
    v21 = *(unsigned short *)(a1 + v5 * 8);
    if ((float)v21 > a0) {
        *(int *)a3 = a1 + v5 * 8;
        *(int *)a4 = a1 + v5 * 8;
        if (a5 != 0) {
            *(unsigned short *)a5 = v5;
        }
        return false;
    }
    v5 += 1;
    for (; v5 < a2; v5++) {
        v26 = *(unsigned short *)(a1 + v5 * 8);
        if ((float)v26 > a0) {
            *(int *)a3 = a1 + v5 * 8 + -8;
            *(int *)a4 = a1 + v5 * 8;
            if (a5 != 0) {
                *(unsigned short *)a5 = v5 - 1;
            }
            return true;
        }
    }
    v5 = a2 - 1;
    *(int *)a3 = a1 + v5 * 8;
    *(int *)a4 = a1 + v5 * 8;
    if (a5 != 0) {
        *(unsigned short *)a5 = v5;
    }
    return false;
}

void Class_00407c90::Func_00499920(int a0, unsigned char a1)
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
