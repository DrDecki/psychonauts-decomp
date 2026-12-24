// First pass, ScreenFade.cpp.

#include "firstpass.h"

struct S16 { int m[4]; };
struct S320 { int m[80]; };

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_005549f0(int);
};

class Class_005549f0 : public Unk {
public:
    int Func_005549f0(int a0);

    S320 m_0;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
};

class EScreenFade : public Unk {
public:
    int Construct();
    bool FadeIsTransparent();
    void InitScreenFade(const EVec4 &vec4, const char *str, const EVec4 &vec4_2, const char *str2, float a4, bool a5, unsigned int a6);
    void Shutdown();

    S16 m_0;
    unsigned char m_10;
    char pad11[0x12a];
    unsigned char m_13b;
    float m_13c;
    int m_140;
    unsigned char m_144;
    unsigned char m_145;
    unsigned char m_146;
    char pad147[0x1];
    float m_148;
    float m_14c;
    float m_150;
    float m_154;
    char pad158[0x8];
    float m_160;
    char pad164[0x4];
    float m_168;
    float m_16c;
    float m_170;
    float m_174;
    float m_178;
    float m_17c;
    float m_180;
    float m_184;
    int m_188;
    int m_18c;
    int m_190;
};

// EScreenFade::EScreenFade()
int EScreenFade::Construct()
{
    float v117;
    float v113;
    int v94;
    int v93;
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

    m_10 = 0;
    m_13c = 0.0f;
    (*(float *)&m_0) = 0.0f;
    F(float, 0x4) = 0.0f;
    F(float, 0x8) = 0.0f;
    F(float, 0xc) = 0.0f;
    v94 = 2;
    v93 = (int)this + 0x168;
    while ((v94 = v94 - 1) >= 0) {
        v93 = v93 + 16;
    }
    m_18c = 0;
    m_188 = 0;
    m_145 = 0;
    m_146 = 1;
    m_150 = 0.0f;
    m_154 = 0.0f;
    m_148 = 0.0f;
    m_14c = 0.0f;
    m_160 = 0.0f;
    v113 = m_150;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = v113;
    *(S16 *)((int)this + 0x168) = *(S16 *)&v26;
    v117 = m_154;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = v117;
    *(S16 *)((int)this + 0x178) = *(S16 *)&v59;
    v92 = 0.0f;
    v91 = 0.0f;
    v83 = 0.0f;
    v70 = 1.0f;
    m_0 = *(S16 *)&v92;
    m_10 = 0;
    m_140 = 2;
    m_160 = 0.0f;
    (int)strncpy((char *)((int)this + 16), "", 0x12c);
    m_13b = 0;
    return (int)this;
}

int Class_005549f0::Func_005549f0(int a0)
{
    *(S320 *)a0 = m_0;
    return a0;
}

// EScreenFade::FadeIsTransparent()
bool EScreenFade::FadeIsTransparent()
{
    if (m_184 <= 0.0f && m_174 <= 0.0f) {
        return true;
    }
    return false;
}

// EScreenFade::InitScreenFade(EVec4 const&, char const*, EVec4 const&, char const*, float, bool, unsigned int)
void EScreenFade::InitScreenFade(const EVec4 &vec4, const char *str, const EVec4 &vec4_2, const char *str2, float a4, bool a5, unsigned int a6)
{
    m_190 = a6;
    m_144 = a5;
    m_18c = 0;
    m_188 = 0;
    *(S16 *)((int)this + 0x178) = *(S16 *)&vec4;
    *(S16 *)((int)this + 0x168) = *(S16 *)&vec4_2;
    if (strcmp((const char *)((int)str), (const char *)("")) != 0) {
        m_18c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture(str, 8, 0);
        m_178 = 1.0f;
        m_17c = 1.0f;
        m_180 = 1.0f;
    }
    if (strcmp((const char *)((int)str2), (const char *)("")) != 0) {
        m_188 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture(str2, 8, 0);
        m_168 = 1.0f;
        m_16c = 1.0f;
        m_170 = 1.0f;
    }
    m_154 = m_184;
    m_150 = m_174;
    m_160 = a4;
    m_146 = 0;
    m_14c = 0.0f;
    m_148 = 0.0f;
    m_0 = *(S16 *)&vec4_2;
    F(float, 0xc) = *(float *)((int)&vec4 + 12);
    (int)strncpy((char *)((int)this + 16), (const char *)str2, 0x12c);
    m_13b = 0;
    if (m_174 > m_184) {
        m_140 = 1;
    } else {
        m_140 = 2;
    }
    if (a4 == 0.0f) {
        F(float, 0xc) = *(float *)((int)&vec4_2 + 12);
    }
    m_13c = 0.0f;
}

// EScreenFade::Shutdown()
void EScreenFade::Shutdown()
{
}
