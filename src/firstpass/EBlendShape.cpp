// First pass, EBlendShape.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S256 { int m[64]; };

struct NCD_00490430_8 {
    NCD_00490430_8();
    ~NCD_00490430_8();
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    char m[8];
};

// globals, named after their address
extern char g_7035fc_c;
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_705670_c;
extern int g_781d90;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_0040aeb0(int, int);
    int Func_00490460();
    int Func_00490490(int);
    int Func_004905a0(int);
    int Func_004905d0();
    int Func_004906d0(int);
    int Func_004907a0(int);
    int Func_004908c0(int);
    bool Func_006aaef0();
    int Func_006aaf30(int, int, int);
};

class Class_00490460 : public Unk {
public:
    int Func_004907a0(int a0);
};

class Class_004906d0 : public Unk {
public:
    int Func_004906d0(int a0);

    char pad0[0x24];
    int m_24;
};

class Class_00490840 : public Unk {
public:
    int Func_004908c0(int a0);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class EBlendShape : public Unk {
public:
    int Construct_00490530();
    int Func_004905a0(int a0);
    void Destruct();
    int Construct_00490840(EBlendShape &blendShape);
    int load_00490920(const char *str);
    void load_004909b0(EStream &stream);
    void loadTarget_00490a50(const char *str);
    int loadFragment(const char *str);
    int targetIndex(const char *str);
    int Instantiate();
    void DestroyInstance();
    int loadTarget_00490a50(int);
    int loadTarget_00490b00(EStream &);
    int Part_004905d0_1(int a100);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class ELogFile : public Unk {
public:
    int Construct();
    int Destruct();
    bool OpenLog(int, int);
};

// EBlendShape::EBlendShape()
int EBlendShape::Construct_00490530()
{
    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_705670_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_c = 100;
    return (int)this;
}

int EBlendShape::Func_004905a0(int a0)
{
    Func_004905d0();  // EBlendShape::~EBlendShape()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

inline int EBlendShape::Part_004905d0_1(int a100)
{
    int v45;
    if (*(int *)(a100 + 36) != 0) {
        v45 = *(int *)(a100 + 36);
        _aligned_free((void *)v45);
    }
    if ((K(1) & 1)) {
        _aligned_free((void *)a100);
    }
    return a100;
}

// EBlendShape::~EBlendShape()
void EBlendShape::Destruct()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_705670_c;
    if (m_8 == 0) {
        if (m_18 != 0) {
            v11 = m_18;
            v5 = v11;
            v5 != 0 ? Part_004905d0_1(v5) : 0;
        }
        if (m_1c != 0) {
            v26 = m_1c;
            v21 = v26;
            v21 != 0 ? ((Unk *)v21)->Func_004906d0(3) : 0;
        }
        if (m_20 != 0) {
            v39 = m_20;
            v28 = v39;
            v28 != 0 ? ((Unk *)v28)->Func_004907a0(3) : 0;
        }
    }
    Space<24>();
    m_0 = (int)&g_7035fc_c;
}

int Class_004906d0::Func_004906d0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if ((a0 & 2)) {
        v21 = *(int *)((int)this - 4);
        v11 = (int)this;
        v11 = K(40) * v21 + v11;
        while ((v21 = v21 - 1) >= 0) {
            v11 = v11 - 40;
            if (*(int *)(v11 + 36) != 0) {
                v5 = *(int *)(v11 + 36);
                _aligned_free((void *)v5);
            }
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if (m_24 != 0) {
        v26 = m_24;
        _aligned_free((void *)v26);
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00490460::Func_004907a0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(8) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 8;
            ((Unk *)v5)->Func_00490460();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    Func_00490460();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EBlendShape::EBlendShape(EBlendShape&)
int EBlendShape::Construct_00490840(EBlendShape &blendShape)
{
    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_705670_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    Func_004908c0((int)&blendShape);  // EBlendShape::operator=(EBlendShape&)
    return (int)this;
}

// EBlendShape::operator=(EBlendShape&)
int Class_00490840::Func_004908c0(int a0)
{
    m_8 = a0;
    m_10 = *(int *)(a0 + 16);
    m_1c = *(int *)(a0 + 28);
    m_18 = *(int *)(a0 + 24);
    m_14 = *(int *)(a0 + 20);
    m_20 = *(int *)(a0 + 32);
    return (int)this;
}

// EBlendShape::load(char const*)
int EBlendShape::load_00490920(const char *str)
{
    S256 v21;
    int v11;
    int v5;

    _snprintf((char *)(int)&v21, 255, "%s", (int)str);
    loadTarget_00490a50((int)&v21);
    v5 = (int)strrchr((const char *)(int)&v21, 46);
    if (v5 != 0) {
        _snprintf((char *)v5, 4, ".pbx");
    }
    return loadFragment((const char *)&v21);
}

// EBlendShape::load(EStream&)
void EBlendShape::load_004909b0(EStream &stream)
{
    S256 v11;
    int v5;

    m_c = 0x65;
    loadTarget_00490b00(stream);
    strncpy((char *)&v11, (const char *)((V1_i *)&stream)->Call(), 255);
    *(char *)((int)&v11 + 255) = 0;
    v5 = (int)strrchr((const char *)&v11, '.');
    if (v5 != 0) {
        _snprintf((char *)v5, 4, ".pbx");
    }
    loadFragment((const char *)&v11);
}

// EBlendShape::loadTarget(char const*)
void EBlendShape::loadTarget_00490a50(const char *str)
{
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v5 != 0) {
        v94 = (int)&g_703650_c;
        v93 = 0;
        v91 = 0;
        v94 = (int)&g_703640_c;
        v45 = v5;
        v39 = (K(0) - 1 ? 0 : 1);
        v94 = (int)&g_703630_c;
        v39 = 1;
        ((Unk *)&v94)->Func_0040aeb0((int)&v11, 4);  // EFileReader::ReadBytes
        ((Unk *)&v94)->Func_0040aeb0((int)this + 12, 4);  // EFileReader::ReadBytes
        loadTarget_00490b00(*(EStream *)&v94);
        ((EFileStream *)&v94)->Destruct();
    }
}

// EBlendShape::loadFragment(char const*)
int EBlendShape::loadFragment(const char *str)
{
    int v26;
    int v21;
    int v11;
    S8 v5;

    ((ELogFile *)&v5)->Construct();
    if (((ELogFile *)&v5)->OpenLog((int)str, 1)) {
        ((Unk *)&v5)->Func_006aaf30((int)&v11, 4, 1);
        ((Unk *)&v5)->Func_006aaf30((int)&v21, 4, 1);
        ((Unk *)&v5)->Func_006aaf30((int)this + 20, 4, 1);
        m_20 = (int)new NCD_00490430_8[m_14];
        v26 = 0;
        for (; (unsigned int)v26 < m_14; v26 = v26 + 1) {
            ((Unk *)(m_20 + v26 * 8))->Func_00490490((int)&v5);
        }
        ((Unk *)&v5)->Func_006aaef0();
    }
    return ((ELogFile *)&v5)->Destruct();
}

// EBlendShape::targetIndex(char const*) const
int EBlendShape::targetIndex(const char *str)
{
    int v11;
    int v5;

    if (m_1c == 0) {
        return -1;
    }
    v5 = 0;
    for (; (unsigned int)v5 < m_10; v5 = v5 + 1) {
        v11 = v5 * 40 + m_1c;
        if (!_stricmp((const char *)str, (const char *)v11)) {
            return v5;
        }
    }
    return -1;
}

// EBlendShape::Instantiate()
int EBlendShape::Instantiate()
{
    int v5;

    m_4 = m_4 + 1;
    if (m_4 == 1) {
        return (int)this;
    }
    v5 = (int)_aligned_malloc(36, 16);
    return v5 != 0 ? ((EBlendShape *)v5)->Construct_00490840(*(EBlendShape *)this) : 0;
}

// EBlendShape::DestroyInstance()
void EBlendShape::DestroyInstance()
{
    int v5;

    if (m_8 == 0) {
        m_4 = m_4 - 1;
        return;
    }
    if (m_8 == -1) {
        return;
    } else {
        v5 = m_8;
        *(int *)(v5 + 4) = *(int *)(v5 + 4) - 1;
    }
}
