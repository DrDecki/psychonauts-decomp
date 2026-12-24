// First pass, GameTexture.cpp.

#include "firstpass.h"

// globals, named after their address
extern int g_77e7f0_a[];
extern int g_78bc20;

// member functions of any class
struct Unk {
    float Func_00428c80();
    int Func_00429590();
};

class Class_00428c80 : public Unk {
public:
    float Func_00428c80();
};

class Class_00429590 : public Unk {
public:
    int Func_00429590();

    int m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    int m_14;
    unsigned char m_18;
};

class EGameTexture : public Unk {
public:
    int Construct();
    void Destruct();
    void SetPlayMode(ANIMTEXMODE a0, float a1, int a2);
    bool HasAlpha();
    bool HasBinaryAlpha();
    int GetTextureFormat();
    int GetTextureFormatString();
    void Validate();
    int GetMemoryImportance();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

class ERenderer : public Unk {
public:
    bool ContainsAlpha(unsigned int);
    bool ContainsBinaryAlpha(unsigned int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int GetTextureFormat(unsigned int);
};

// EGameTexture::EGameTexture()
int EGameTexture::Construct()
{
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_14 = -1.0f;
    m_18 = -1;
    m_1c = -1;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

// EGameTexture::~EGameTexture()
void EGameTexture::Destruct()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
    v11 = m_8;
    _aligned_free((void *)v11);
    m_8 = 0;
    v21 = m_10;
    _aligned_free((void *)v21);
    m_10 = 0;
    v26 = m_c;
    _aligned_free((void *)v26);
    m_c = 0;
}

// EGameTexture::SetPlayMode(ANIMTEXMODE, float, int)
void EGameTexture::SetPlayMode(ANIMTEXMODE a0, float a1, int a2)
{
    if (m_10 == 0) {
        return;
    }
    *(int *)(m_10 + 20) = (int)a0;
    *(float *)(m_10 + 12) = a1;
    switch ((int)a0) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        *(float *)(m_10 + 4) = 0.0f;
        *(unsigned char *)(m_10 + 24) = 1;
        return;
    case 2:
        *(float *)(m_10 + 4) = 0.0f;
        if (a2 >= 0 && a2 < *(int *)m_10) {
            *(float *)(m_10 + 8) = (float)a2;
        } else {
            if (a2 < *(int *)m_10) {
                *(float *)(m_10 + 8) = (float)(*(int *)m_10 - 1);
            }
        }
        *(unsigned char *)(m_10 + 24) = 1;
        return;
    case 6:
        *(float *)(m_10 + 4) = (float)(*(int *)m_10 - 1);
        *(unsigned char *)(m_10 + 24) = 0;
    }
}

// EGameTexture::HasAlpha()
bool EGameTexture::HasAlpha()
{
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ContainsAlpha(*(int *)m_4);
}

// EGameTexture::HasBinaryAlpha()
bool EGameTexture::HasBinaryAlpha()
{
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ContainsBinaryAlpha(*(int *)m_4);
}

// EGameTexture::GetTextureFormat()
int EGameTexture::GetTextureFormat()
{
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureFormat(*(int *)m_4);
}

// EGameTexture::GetTextureFormatString()
int EGameTexture::GetTextureFormatString()
{
    return g_77e7f0_a[GetTextureFormat()];
}

float Class_00428c80::Func_00428c80()
{
    return 0.0f;
}

// EGameTexture::Validate()
void EGameTexture::Validate()
{
}

// EGameTexture::GetMemoryImportance()
int EGameTexture::GetMemoryImportance()
{
    int v21;
    int v11;
    int v5;

    if (m_1c != -1) {
        return m_1c;
    }
    m_1c = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)m_4, *(unsigned int *)&v11, *(unsigned int *)&v5);
    v21 = (unsigned int)v11 < v5 ? v11 : v5;
    if ((unsigned int)v21 >= 0x200) {
        m_1c = 25;
    } else {
        if ((unsigned int)v21 >= 0x100) {
            m_1c = 20;
        } else {
            if ((unsigned int)v21 >= 128) {
                m_1c = 15;
            } else {
                if ((unsigned int)v21 >= 64) {
                    m_1c = 10;
                }
            }
        }
    }
    return m_1c;
}

int Class_00429590::Func_00429590()
{
    m_0 = 1;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_c = 0.0f;
    m_10 = 0.0f;
    m_14 = 0;
    m_18 = 1;
    return (int)this;
}
