// First pass, EBlendAnim.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S256 { int m[64]; };

struct NCD_0048d330_12 {
    NCD_0048d330_12();
    ~NCD_0048d330_12();
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    char m[12];
};

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_705284_c;
extern float g_7055c0_f;
extern int g_781d90;
extern int g_786c24;
extern int g_78bc20;

struct D_0048bc10 {
    ~D_0048bc10();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};

// member functions of any class
struct Unk {
    int Func_0040aeb0(int, int);
    int Func_0048bc10();
    int Func_0048bcf0(int);
    int Func_0048c8a0(float);
    void Func_0048d2f0(unsigned char);
    void Func_0048d310();
    int Func_0048d330();
    void Func_0048d360();
    int Func_0048d3b0(int);
    float Func_0048d420(float, int);
};

class Class_0048bcf0 : public Unk {
public:
    int Func_0048bcf0(int a0);
    void Func_0048d360();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_0048c850 : public Unk {
public:
    void Func_0048d310();

    int m_0;
};

class Class_0048d2f0 : public Unk {
public:
    void Func_0048d2f0(unsigned char a0);

    char pad0[0x10c];
    unsigned char m_10c;
};

class Class_0048d330 : public Unk {
public:
    int Func_0048d330();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0048d3b0 : public Unk {
public:
    int Func_0048d3b0(int a0);

    int m_0;
};

class EBlendAnim : public Unk {
public:
    void update(float a0);
    void updateBlend(float a0);
    int getBlendWeights();
    int getBlendWeightsInterpolated(float a0);
    void dynamicBind(const EBlendShape &blendShape);
    void quickBind(const EBlendShapeController &blendShapeController);
    void SetAutoBlend(bool a0, float a1);
    int Construct();
    void Destruct();
    float GetAnimCompletion();
    void notifySkelAnim();
    void setSkelAnim(ESkelAnim *skelAnim);
    void sync(bool a0, float a1, float a2);

    int m_0;
    char pad4[0x100];
    float m_104;
    float m_108;
    unsigned char m_10c;
    unsigned char m_10d;
    unsigned char m_10e;
    unsigned char m_10f;
    unsigned char m_110;
    unsigned char m_111;
    unsigned char m_112;
    char pad113[0x1];
    float m_114;
    float m_118;
    int m_11c;
    int m_120;
};

class EBlendAnimChannel : public Unk {
public:
    int createSamples(unsigned int);
    int load(EStream &);
    int loadFromMemory(EMemFile &);
    float valueInterpolated(float, int);
    int writeToFile(EStream &);
};

class EBlendAnimManager : public Unk {
public:
    int AbortAsyncRequest_0048f7e0(EBlendAnimShared *);
};

class EBlendAnimShared : public Unk {
public:
    int Construct();
    void Destruct();
    int loadFromMemory_0048bd90(EDynamicCacheFile *dynamicCacheFile);
    int loadFromMemory_0048bdd0(char *a0, unsigned int a1);
    unsigned char load(const char *str);
    unsigned char loadFromMemoryFixup(char *a0, unsigned int a1);
    float getTotalTimeInSecs();
    void createChannels(unsigned int a0, unsigned int a1);
    void copyChannelNames(const EBlendShape *blendShape);
    void writeToFile(const char *str);

    int m_0;
    int m_4;
    float m_8;
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class EBlendShape : public Unk {
public:
    int targetIndex(const char *);
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class EMemFile : public Unk {
public:
    int Close();
    int Construct();
    int Destruct();
    bool Open(int, int, int, int);
    int Read(void *, int, int);
};

class ESkelAnim : public Unk {
public:
    int unsetBlendAnim();
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
};

// EBlendAnimShared::EBlendAnimShared()
int EBlendAnimShared::Construct()
{
    m_0 = 0;
    m_4 = 0;
    m_10 = 0;
    m_c = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    return (int)this;
}

// EBlendAnimShared::~EBlendAnimShared()
void EBlendAnimShared::Destruct()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EBlendAnimManager *)*(int *)(g_78bc20 + 16))->AbortAsyncRequest_0048f7e0((EBlendAnimShared *)this);
    if (m_14 != 0 && m_4 != 0) {
        v5 = 0;
        for (; (unsigned int)v5 < m_0; v5 = v5 + 1) {
            *(int *)(m_4 + v5 * 12 + 8) = 0;
            *(int *)(v5 * 12 + m_4) = 0;
        }
        v11 = m_14;
        _aligned_free((void *)v11);
        m_14 = -0x21524111;
    }
    if (m_4 != 0) {
        v26 = m_4;
        v21 = v26;
        v21 != 0 ? ((Unk *)v21)->Func_0048bcf0(3) : 0;
        m_4 = -0x21524111;
    }
}

int Class_0048bcf0::Func_0048bcf0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(12) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 12;
            ((Unk *)v5)->Func_0048d360();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    Func_0048d360();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EBlendAnimShared::loadFromMemory(EDynamicCacheFile*)
int EBlendAnimShared::loadFromMemory_0048bd90(EDynamicCacheFile *dynamicCacheFile)
{
    int v11;
    int v5;

    m_10 = (int)dynamicCacheFile;
    v5 = *(int *)((int)dynamicCacheFile + 8);
    v11 = *(int *)((int)dynamicCacheFile + 12);
    return loadFromMemory_0048bdd0((char *)v11, v5);
}

// EBlendAnimShared::loadFromMemory(char*, unsigned int)
int EBlendAnimShared::loadFromMemory_0048bdd0(char *a0, unsigned int a1)
{
    S256 v39;
    float v28;
    int v26;
    int v21;
    int v11;
    S24 v5;

    ((EMemFile *)&v5)->Construct();
    if (((EMemFile *)&v5)->Open((int)a0, a1, 1, 0)) {
        ((EMemFile *)&v5)->Read((void *)&v11, 4, 1);
        ((EMemFile *)&v5)->Read((void *)&v21, 4, 1);
        ((EMemFile *)&v5)->Read((void *)this, 4, 1);
        m_4 = (int)new NCD_0048d330_12[m_0];
        m_8 = 0.0f;
        v26 = 0;
        for (; (unsigned int)v26 < m_0; v26 = v26 + 1) {
            ((EBlendAnimChannel *)(v26 * 12 + m_4))->loadFromMemory(*(EMemFile *)&v5);
            v28 = (float)(unsigned int)*(int *)(m_4 + v26 * 12 + 4) / 3e+01f;
            if (v28 > m_8) {
                m_8 = v28;
            }
        }
        ((EMemFile *)&v5)->Close();
        m_c = 1;
    } else {
        _snprintf((char *)(int)&v39, 255, "Failed to load blend animation");
        SingletonDFConsole::AddString((const char *)&v39);
        return ((EMemFile *)&v5)->Destruct();
    }
    return ((EMemFile *)&v5)->Destruct();
}

struct St48c000 {
    int m[6];
    ~St48c000() { ((EFileStream *)this)->Destruct(); }
};

// EBlendAnimShared::load(char const*)
unsigned char EBlendAnimShared::load(const char *str)
{
    float v67;
    int v58;
    int v56;
    int v54;
    int v48;

    v48 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v48 == 0) {
        return 0;
    }
    St48c000 v46;
    v46.m[0] = (int)&g_703650_c;
    v46.m[1] = 0;
    *(unsigned char *)&v46.m[3] = 0;
    v46.m[0] = (int)&g_703640_c;
    v46.m[4] = v48;
    *(unsigned char *)&v46.m[5] = (K(1) - 1 ? 0 : 1);
    v46.m[0] = (int)&g_703630_c;
    ((Unk *)&v46)->Func_0040aeb0((int)&v54, 4);  // EFileReader::ReadBytes
    ((Unk *)&v46)->Func_0040aeb0((int)&v56, 4);  // EFileReader::ReadBytes
    ((Unk *)&v46)->Func_0040aeb0((int)this, 4);  // EFileReader::ReadBytes
    m_4 = (int)new NCD_0048d330_12[m_0];
    m_8 = 0.0f;
    v58 = 0;
    for (; (unsigned int)v58 < m_0; v58 = v58 + 1) {
        ((EBlendAnimChannel *)(v58 * 12 + m_4))->load(*(EStream *)&v46);
        v67 = (float)(unsigned int)(*(int *)(m_4 + v58 * 12 + 4)) / 3e+01f;
        if (v67 > m_8) {
            m_8 = v67;
        }
    }
    return 1;
}

struct Obj48c1c0_1 {
    int m[6];
    ~Obj48c1c0_1() { ((EMemFile *)this)->Destruct(); }
};

// EBlendAnimShared::loadFromMemoryFixup(char*, unsigned int)
unsigned char EBlendAnimShared::loadFromMemoryFixup(char *a0, unsigned int a1)
{
    unsigned char v240;
    unsigned char v156;
    unsigned char v152;
    unsigned char v118;
    float v114;
    int v110;
    int v67;
    int v58;
    int v56;
    Obj48c1c0_1 v54;
    int v46;

    ((EMemFile *)&v54)->Construct();
    v46 = (int)a0;
    v67 = v46 + a1;
    v56 = *(int *)v46;
    v46 = v46 + 4;
    v58 = *(int *)v46;
    v46 = v46 + 4;
    m_0 = *(int *)v46;
    v46 = v46 + 4;
    m_14 = (int)a0;
    m_18 = a1 + strlen((const char *)m_1c) + 1;
    m_4 = (int)new NCD_0048d330_12[m_0];
    m_8 = 0.0f;
    v110 = 0;
    for (; (unsigned int)v110 < m_0; v110 = v110 + 1) {
        if ((unsigned int)v46 >= v67) {
            m_c = 1;
            *(int *)(v110 * 12 + m_4) = 0;
            *(int *)(m_4 + v110 * 12 + 8) = 0;
            *(int *)(m_4 + v110 * 12 + 4) = 0;
            m_0 = v110;
            return 0;
        }
        v118 = *(unsigned char *)v46;
        v46 = v46 + 1;
        *(int *)(v110 * 12 + m_4) = v46;
        v46 = v118 + v46;
        if ((unsigned int)v46 >= v67) {
            v46 == v67 ? *(int *)(v110 * 12 + m_4) : (int)"(incomplete)";
            m_c = 1;
            *(int *)(v110 * 12 + m_4) = 0;
            *(int *)(m_4 + v110 * 12 + 8) = 0;
            *(int *)(m_4 + v110 * 12 + 4) = 0;
            m_0 = v110;
            return 0;
        }
        *(int *)(m_4 + v110 * 12 + 4) = *(int *)v46;
        v46 = v46 + 4;
        if ((unsigned int)(v46 + *(int *)(m_4 + v110 * 12 + 4)) > v67) {
            m_c = 1;
            *(int *)(v110 * 12 + m_4) = 0;
            *(int *)(m_4 + v110 * 12 + 4) = 0;
            *(int *)(m_4 + v110 * 12 + 8) = 0;
            m_0 = v110;
            return 0;
        }
        *(int *)(m_4 + v110 * 12 + 8) = v46;
        v46 = v46 + *(int *)(m_4 + v110 * 12 + 4);
        v114 = (float)(unsigned int)*(int *)(m_4 + v110 * 12 + 4) / 3e+01f;
        if (v114 > m_8) {
            m_8 = v114;
        }
    }
    m_c = 1;
    return 1;
}

// EBlendAnimShared::getTotalTimeInSecs() const
float EBlendAnimShared::getTotalTimeInSecs()
{
    int v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    if (m_4 != 0) {
        v21 = 0;
        for (; (unsigned int)v21 < m_0; v21 = v21 + 1) {
            v5 = (float)(unsigned int)*(int *)(m_4 + v21 * 12 + 4) / 3e+01f;
            if (v5 > v11) {
                v11 = v5;
            }
        }
        return v11;
    } else {
        return 0.0f;
    }
}

// EBlendAnimShared::createChannels(unsigned int, unsigned int)
void EBlendAnimShared::createChannels(unsigned int a0, unsigned int a1)
{
    int v21;
    int v11;
    int v5;

    v21 = m_4;
    v11 = v21;
    v11 != 0 ? ((Unk *)v11)->Func_0048bcf0(3) : 0;
    m_0 = a0;
    Space<8>();
    m_4 = (int)new NCD_0048d330_12[m_0];
    v5 = 0;
    for (; (unsigned int)v5 < m_0; v5 = v5 + 1) {
        ((EBlendAnimChannel *)(v5 * 12 + m_4))->createSamples(a1);
    }
}

// EBlendAnimShared::copyChannelNames(EBlendShape const*)
void EBlendAnimShared::copyChannelNames(const EBlendShape *blendShape)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)((int)blendShape + 16);
    v11 = 0;
    for (; (unsigned int)v11 < v5; v11 = v11 + 1) {
        v21 = v11 * 40 + *(int *)((int)blendShape + 28);
        ((Unk *)(v11 * 12 + m_4))->Func_0048d3b0(v21);
    }
}

// EBlendAnimShared::writeToFile(char const*)
void EBlendAnimShared::writeToFile(const char *str)
{
    int v117;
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

    v5 = ((V0_iiii *)g_781d90)->Call((int)str, 0xb00, 0);
    if (v5 == 0) {
        return;
    }
    v113 = (int)&g_703650_c;
    v94 = 1;
    v92 = 0;
    v113 = (int)&g_703640_c;
    v59 = v5;
    v45 = (K(1) - 1 ? 0 : 1);
    v113 = (int)&g_705284_c;
    v11 = 0x45504241;
    v21 = 100;
    (((Unk *)&v113)->**(int (Unk::**)(int, int))&*(int *)(v113 + 8))((int)&v11, 4);
    (((Unk *)&v113)->**(int (Unk::**)(int, int))&*(int *)(v113 + 8))((int)&v21, 4);
    (((Unk *)&v113)->**(int (Unk::**)(int, int))&*(int *)(v113 + 8))((int)this, 4);
    v117 = 0;
    for (; (unsigned int)v117 < m_0; v117 = v117 + 1) {
        ((EBlendAnimChannel *)(v117 * 12 + m_4))->writeToFile(*(EStream *)&v113);
    }
    ((EFileStream *)&v113)->Destruct();
}

// EBlendAnim::update(float)
void EBlendAnim::update(float a0)
{
    Func_0048d310();
    if (m_11c == 0) {
        m_104 = m_104 + a0;
        Func_0048c8a0(a0);  // EBlendAnim::updateBlend(float)
    }
}

// EBlendAnim::updateBlend(float)
void EBlendAnim::updateBlend(float a0)
{
    unsigned char v5;

    if (m_108 < 0.0f || m_104 < m_108) {
        a0 = m_104;
    }
    if (!m_10c) {
        if (m_114 > 0.0f) {
            m_118 = m_118 - m_114 * a0;
        } else {
            m_118 = m_118 - a0 * 1e+01f;
        }
        if (m_118 < 0.0f) {
            m_118 = 0.0f;
        }
    } else {
        if (m_10f && m_118 < 1.0f) {
            m_118 = m_114 * a0 + m_118;
            if (m_118 > 1.0f) {
                m_10f = 0;
                m_118 = 1.0f;
            }
        }
    }
    v5 = *(unsigned char *)(m_0 + 12);
    if (v5 && m_104 >= *(float *)(m_0 + 8) && !m_10d) {
        m_10e = 1;
        m_10c = 0;
    }
}

// EBlendAnim::getBlendWeights()
int EBlendAnim::getBlendWeights()
{
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    Func_0048d310();
    if (m_104 == m_108) {
        return (int)this + 4;
    }
    m_108 = m_104;
    g_786c24 = g_786c24 + 1;
    v5 = 0;
    for (; (unsigned int)v5 < 64; v5 = v5 + 1) {
        ((float *)((int)this + 4))[v5] = 0.0f;
    } UNUSED(K(1)); UNUSED(K(1));
    if (*(int *)(m_0 + 4) != 0 && *(int *)m_0 != 0) {
        if (m_104 >= *(float *)(m_0 + 8) && !m_10d && m_11c == 0) {
            m_10e = 1;
            m_10c = 0;
            return (int)this + 4;
        }
        if (!m_112) {
            return (int)this + 4;
        }
        v11 = 0;
        for (; (unsigned int)v11 < *(int *)m_0; v11 = v11 + 1) {
            v21 = ((int *)m_120)[v11];
            if (v21 != -1) {
                if (m_11c != 0) {
                    v28 = *(int *)(*(int *)(m_0 + 4) + v11 * 12 + 4);
                    v26 = (float)(v28 - 1) * m_104 / (float)v28;
                    ((float *)((int)this + 4))[v21] = ((Unk *)(int)&((S12 *)*(int *)(m_0 + 4))[v11])->Func_0048d420(v26, 1) * m_118;
                } else {
                    v45 = *(int *)(*(int *)(m_0 + 4) + v11 * 12 + 4);
                    v39 = (float)(v45 - 1) * m_104 / (float)v45;
                    ((float *)((int)this + 4))[v21] = ((Unk *)(int)&((S12 *)*(int *)(m_0 + 4))[v11])->Func_0048d420(v39, m_10d) * m_118;
                }
            }
        }
    }
    return (int)this + 4;
}

// EBlendAnim::getBlendWeightsInterpolated(float)
int EBlendAnim::getBlendWeightsInterpolated(float a0)
{
    int v11;
    int v5;

    Func_0048d310();
    if (*(int *)(m_0 + 4) != 0) {
        v5 = 0;
        for (; (unsigned int)v5 < *(int *)m_0; v5 = v5 + 1) {
            v11 = ((int *)m_120)[v5];
            UNUSED(K(1));
            if (v11 != -1) {
                UNUSED(this);
                ((float *)((int)this + 4))[v11] = ((EBlendAnimChannel *)(int)&((S12 *)*(int *)(m_0 + 4))[v5])->valueInterpolated(a0, 1);
            }
        }
    }
    return (int)this + 4;
}

// EBlendAnim::dynamicBind(EBlendShape const&)
void EBlendAnim::dynamicBind(const EBlendShape &blendShape)
{
    int v21;
    int v11;
    int v5;

    Func_0048d310();
    m_112 = 1;
    if (*(int *)(m_0 + 4) == 0) {
        return;
    }
    v21 = m_120;
    _aligned_free((void *)v21);
    m_120 = 0;
    m_120 = K((int)new N4[*(int *)m_0]);
    v5 = 0;
    for (; (unsigned int)v5 < *(int *)m_0; v5 = v5 + 1) {
        v11 = ((EBlendShape *)&blendShape)->targetIndex((const char *)(Slot(*(int *)(v5 * 12 + *(int *)(m_0 + 4)))));
        ((int *)m_120)[v5] = v11;
    }
}

// EBlendAnim::quickBind(EBlendShapeController const&)
void EBlendAnim::quickBind(const EBlendShapeController &blendShapeController)
{
    int v21;
    int v11;
    int v5;

    Func_0048d310();
    m_112 = 1;
    if (*(int *)(m_0 + 4) == 0) {
        return;
    }
    v21 = m_120;
    _aligned_free((void *)v21);
    m_120 = 0;
    m_120 = ((int)new N4[*(int *)m_0]);
    v5 = 0;
    for (; (unsigned int)v5 < *(int *)m_0; v5 = v5 + 1) {
        ((int *)m_120)[v5] = -1;
        v11 = 0;
        for (; (unsigned int)v11 < ((unsigned int)*(int *)&blendShapeController >> 5 & 0x7ffffff); v11 = v11 + 1) {
            if (strcmp((const char *)(((int *)*(int *)((int)&blendShapeController + 8))[v11]), (const char *)(Slot(*(int *)(v5 * 12 + *(int *)(m_0 + 4))))) == 0) {
                ((int *)m_120)[v5] = v11;
                break;
            }
        }
    }
}

// EBlendAnim::SetAutoBlend(bool, float)
void EBlendAnim::SetAutoBlend(bool a0, float a1)
{
    Func_0048d310();
    m_10f = a0;
    if (a0) {
        if (a1 > g_7055c0_f) {
            m_114 = 1.0f / a1;
            m_118 = 0.0f;
        } else {
            if (-g_7055c0_f > a1) {
                m_114 = 1.0f / -a1;
            } else {
                m_10f = 0;
                m_114 = 0.0f;
            }
        }
        return;
    }
    m_114 = 0.0f;
}

// EBlendAnim::EBlendAnim()
int EBlendAnim::Construct()
{
    m_104 = 0.0f;
    m_108 = -1.0f;
    m_11c = 0;
    m_10c = 1;
    m_10e = 0;
    m_118 = 1.0f;
    m_10f = 0;
    m_114 = 0.0f;
    m_110 = 0;
    m_0 = 0;
    m_120 = 0;
    m_10d = 1;
    m_111 = 0;
    m_112 = 0;
    return (int)this;
}

// EBlendAnim::~EBlendAnim()
void EBlendAnim::Destruct()
{
    if (m_110) {
        delete (D_0048bc10 *)m_0;
    }
    if (m_120 != 0) {
        _aligned_free((void *)Slot(m_120));
    }
}

// EBlendAnim::GetAnimCompletion()
float EBlendAnim::GetAnimCompletion()
{
    unsigned char v28;
    float v26;
    int v21;
    int v11;
    float v5;

    v5 = 0.0f;
    v28 = *(unsigned char *)(m_0 + 12);
    if (!v28 || !SlotB(m_112)) {
        return 0.0f;
    }
    v11 = 0;
    for (; (unsigned int)v11 < *(int *)m_0; v11 = v11 + 1) {
        v21 = ((int *)m_120)[v11];
        if (v21 != -1) {
            v26 = (float)(unsigned int)*(int *)(*(int *)(m_0 + 4) + v11 * 12 + 4) / 3e+01f;
            if (v26 > v5) {
                v5 = v26;
            }
        }
    }
    if (v5 > 0.0f) {
        return (float)((float)fmod(RetF(m_104), v5) / v5);
    } else {
        return 1.0f;
    }
}

// EBlendAnim::notifySkelAnim()
void EBlendAnim::notifySkelAnim()
{
    if (m_11c != 0) {
        ((ESkelAnim *)m_11c)->unsetBlendAnim();
    }
}

// EBlendAnim::setSkelAnim(ESkelAnim*)
void EBlendAnim::setSkelAnim(ESkelAnim *skelAnim)
{
    m_11c = (int)skelAnim;
}

// EBlendAnim::sync(bool, float, float)
void EBlendAnim::sync(bool a0, float a1, float a2)
{
    m_10c = a0;
    m_118 = a1;
    m_104 = a2;
}

void Class_0048d2f0::Func_0048d2f0(unsigned char a0)
{
    m_10c = a0;
}

void Class_0048c850::Func_0048d310()
{
    int v5;

    v5 = *(int *)(m_0 + 20);
}

int Class_0048d330::Func_0048d330()
{
    m_4 = 0;
    m_8 = 0;
    m_0 = 0;
    return (int)this;
}

void Class_0048bcf0::Func_0048d360()
{
    int v11;
    int v5;

    if (m_8 != 0) {
        v5 = m_8;
        _aligned_free((void *)v5);
    }
    if (m_0 != 0) {
        v11 = m_0;
        _aligned_free((void *)v11);
    }
}

int Class_0048d3b0::Func_0048d3b0(int a0)
{
    return _snprintf((char *)m_0, 32, "%s", a0);
}
