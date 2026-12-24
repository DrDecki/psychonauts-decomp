// First pass, EBlendAnimChannel.cpp.

#include "firstpass.h"

struct S32 { int m[8]; };

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    float Func_0048d420(float, unsigned char);
    int Func_0048d940();
};

class Class_0048d420 : public Unk {
public:
    float Func_0048d420(float a0, unsigned char a1);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0048d940 : public Unk {
public:
    int Func_0048d940();

    int m_0;
    int m_4;
};

class EBlendAnimChannel : public Unk {
public:
    bool IsDone(float a0);
    float valueInterpolated(float a0, bool a1);
    void createSamples(unsigned int a0);
    void setSample(unsigned int a0, float a1);
    void loadFromMemory(EMemFile &memFile);
    int load(EStream &stream);
    int writeToFile(EStream &stream);
    float valueInterpolated(float, int);

    int m_0;
    int m_4;
    int m_8;
};

class EMemFile : public Unk {
public:
    int Read(void *, int, int);
};

class EStream : public Unk {
public:
    int StreamString_1b(char *, int);
};

// EBlendAnimChannel::IsDone(float) const
bool EBlendAnimChannel::IsDone(float a0)
{
    if (a0 * 3e+01f > (float)(unsigned int)m_4) {
        return true;
    }
    return false;
}

float Class_0048d420::Func_0048d420(float a0, unsigned char a1)
{
    return ((EBlendAnimChannel *)this)->valueInterpolated(a0, a1);
    if (m_8 == 0 || m_4 == 0) {
        return 0.0f;
    }
    if (m_4 == 1) {
        return (float)*(unsigned char *)m_8;
    }
    return (float)*(unsigned char *)(m_8 + (unsigned int)(int)(a0 * 3e+01f) % (unsigned int)(m_4 - 1)) / 255.0f;
}

// EBlendAnimChannel::valueInterpolated(float, bool) const
float EBlendAnimChannel::valueInterpolated(float a0, bool a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (m_8 == 0 || m_4 == 0) {
        return 0.0f;
    }
    if (m_4 == 1) {
        return (float)*(unsigned char *)m_8;
    }
    v26 = (float)(unsigned int)m_4 / ((float)(unsigned int)m_4 - 1.0f) * a0 * 3e+01f;
    if (a1) {
        v11 = (unsigned int)(int)v26 % (unsigned int)m_4;
        v5 = (unsigned int)(v11 + 1) % (unsigned int)m_4;
    } else {
        v39 = (unsigned int)v26;
        v45 = m_4 - 1;
        if ((unsigned int)v39 > v45) {
            v11 = v45;
            goto L_48d5b0;
        }
        if ((unsigned int)v39 < 0) {
            v11 = 0;
            goto L_48d5b0;
        }
        v11 = v39;
        L_48d5b0:;
        v70 = m_4 - 1;
        v59 = v11 + 1;
        if ((unsigned int)v59 > v70) {
            v5 = v70;
            goto L_48d5ee;
        }
        if ((unsigned int)v59 < 0) {
            v5 = 0;
            goto L_48d5ee;
        }
        v5 = v59;
    }
    L_48d5ee:;
    v21 = v26 - (float)(int)v26;
    v28 = (float)(*(unsigned char *)(m_8 + v5) - *(unsigned char *)(m_8 + v11)) * v21;
    return ((float)*(unsigned char *)(m_8 + v11) + v28) / 255.0f;
}

// EBlendAnimChannel::createSamples(unsigned int)
void EBlendAnimChannel::createSamples(unsigned int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_8;
    _aligned_free((void *)v11);
    m_4 = a0;
    memset(&*(S32 *)m_0, 0, 32);
    v26 = m_4;
    v21 = (int)_aligned_malloc(v26, 16);
    m_8 = v21;
    v5 = 0;
    for (; (unsigned int)v5 < m_4; v5 = v5 + 1) {
        *(unsigned char *)(m_8 + v5) = 0;
    }
}

// EBlendAnimChannel::setSample(unsigned int, float)
void EBlendAnimChannel::setSample(unsigned int a0, float a1)
{
    *(unsigned char *)(m_8 + a0) = (int)(a1 * 255.0f);
}

// EBlendAnimChannel::loadFromMemory(EMemFile&)
void EBlendAnimChannel::loadFromMemory(EMemFile &memFile)
{
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    unsigned char v5;

    ((EMemFile *)&memFile)->Read((void *)&v5, 1, 1);
    v39 = v5;
    v26 = (int)_aligned_malloc(v39, 16);
    m_0 = v26;
    ((EMemFile *)&memFile)->Read((void *)(m_0), 1, v5);
    ((EMemFile *)&memFile)->Read((void *)((int)this + 4), 4, 1);
    v45 = m_4;
    v28 = (int)_aligned_malloc(v45, 16);
    m_8 = v28;
    v11 = 0;
    for (; (unsigned int)v11 < m_4; v11 = v11 + 1) {
        ((EMemFile *)&memFile)->Read((void *)&v21, 1, 1);
        *(unsigned char *)(m_8 + v11) = v21;
    }
}

// EBlendAnimChannel::load(EStream&)
int EBlendAnimChannel::load(EStream &stream)
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((EStream *)&stream)->StreamString_1b((char *)(m_0), 4);
    ((V2_iii *)&stream)->Call((int)this + 4, 4);
    if (Bool((int)(*(int *)((int)&stream + 4) == 0))) {
        v11 = m_4;
        v5 = (int)_aligned_malloc(v11, 16);
        m_8 = v5;
    }
    v26 = m_4;
    v21 = m_8;
    return ((V2_iii *)&stream)->Call(v21, v26);
}

// EBlendAnimChannel::writeToFile(EStream&)
int EBlendAnimChannel::writeToFile(EStream &stream)
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((EStream *)&stream)->StreamString_1b((char *)(m_0), 4);
    ((V2_iii *)&stream)->Call((int)this + 4, 4);
    if (Bool((int)(*(int *)((int)&stream + 4) == 0))) {
        v11 = m_4;
        v5 = (int)_aligned_malloc(v11, 16);
        m_8 = v5;
    }
    v26 = m_4;
    v21 = m_8;
    return ((V2_iii *)&stream)->Call(v21, v26);
}

int Class_0048d940::Func_0048d940()
{
    return m_4 + strlen((const char *)m_0) + 1;
}
