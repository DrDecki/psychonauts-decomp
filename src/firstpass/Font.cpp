// First pass, Font.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S60 { int m[15]; };
struct S104 { int m[26]; };
struct S256 { int m[64]; };

struct N268 {
    char m[268];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern float g_7021cc_f;
extern float g_703a04_f;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_isii {
    virtual int Call(const char *, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(int, int);
    int Func_004202b0(int, int);
    int Func_00423220(int);
    int Func_00426da0(int);
    void Func_00426e00(int);
    void Func_00426fa0();
    int Func_004cfe20(int, int, int);
};

int Func_00426ee0(int);
int Func_006ed156(int, int, int);
unsigned char IsLongIcon(const char *);
int get_line_count(int);
int get_line_count(char **);

class Class_00407c90 : public Unk {
public:
    int Func_00426da0(int a0);
    void Func_00426fa0();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00423220 : public Unk {
public:
    int Func_00423220(int a0);
};

class Class_00426e00 : public Unk {
public:
    void Func_00426e00(int a0);

    unsigned short m_0;
    unsigned short m_2;
};

class EFile : public Unk {
public:
    int ReadAndAlloc_006a9760(EArray<unsigned char> &);
};

class EFont : public Unk {
public:
    int Construct();
    void Destruct();
    int loadSpecialIcons();
    float GetStringHeight(const char *str, int a1, int a2);
    int GetCharRects(unsigned char a0);
    int GetBaseline(unsigned char a0);
    bool FindIconInString(const char *str);
    int TextLength(int a0);
    void Display3dText(const EVec3 &vec3, const char *str, float a2, float a3, const EVec4 &vec4, const EVec2 &vec2, unsigned int a6);
    void GetIconDimensions(int a0, int a1);
    void SetUV(char a0, int a1, int a2, int a3, int a4, int a5, int a6);
    unsigned char isStringInIconList(const char *str);
    unsigned char slashIsIcon(const char *str, unsigned int a1);
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int GetCharRects(int);
    int GetIconDimensions(float &, float &);
    void Part_00423320_1(S8 &v39, int v28, unsigned char v70, int &v5, int &v11);
    int Part_00423f00_1(float &a100, float &a101, int a102);

    int m_0;
    char pad4[0x100];
    int m_104;
    int m_108;
    int m_10c;
    unsigned short m_110;
    unsigned short m_112;
    char pad114[0xc];
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ELanguageInfo : public Unk {
public:
    float GetFontIconSpacing(int);
    int GetFontKerningLength();
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EUIIcon : public Unk {
public:
    int Load(const char *str, const char *str2);

    char pad0[0xfe];
    unsigned char m_fe;
    char padff[0x1];
    int m_100;
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

// EUIIcon::Load(char const*, char const*)
int EUIIcon::Load(const char *str, const char *str2)
{
    int v5;

    (int)strncpy((char *)(int)this, (const char *)str, 255);
    m_fe = 0;
    m_100 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture(str2, 1, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_100, 0);
    return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v5, *(unsigned int *)((int)this + 0x104), *(unsigned int *)((int)this + 0x108));
}

// EFont::EFont()
int EFont::Construct()
{
    m_0 = 0;
    m_104 = 0;
    m_108 = 0;
    m_10c = 0;
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
    m_12c = 0;
    return (int)this;
}

// EFont::~EFont()
void EFont::Destruct()
{
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_120 != 0) {
        v5 = m_120;
        _aligned_free((void *)v5);
    }
    if (m_108 != 0) {
        v11 = m_108;
        _aligned_free((void *)v11);
    }
    if (m_104 != 0) {
        v26 = m_104;
        v21 = v26;
        v21 != 0 ? ((Unk *)v21)->Func_00423220(3) : 0;
    }
    if (m_10c != 0) {
        v28 = m_10c;
        _aligned_free((void *)v28);
    }
}

int Class_00423220::Func_00423220(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(16) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 16;
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// get_line_count(char*&)
int get_line_count(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    while (*(char *)*(int *)a0) {
        if (*(char *)*(int *)a0 == 10) {
            v5 = v5 + 1;
        } else {
            v11 = *(int *)a0;
            v11 = v11 + 1;
            if (!*(char *)v11) {
                v5 = v5 + 1;
            }
        }
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

inline void EFont::Part_00423320_1(S8 &v39, int v28, unsigned char v70, int &v5, int &v11)
{
    int v93;
    int v92;
    v92 = ((Unk *)&v39)->Func_00408bc0(1, 1, 0);
    (v93 = v28 + v92) ? (*(unsigned char *)v93 = v70, v93) : 0;
    v5 = v28;
    v11 = 0;
}

// EFont::loadSpecialIcons()
int EFont::loadSpecialIcons()
{
    unsigned char v70;
    int v59;
    int v45;
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Space<4>();
    ((Unk *)&v39)->Func_004202b0(0, 0);
    v21 = ((V0_isii *)g_781d90)->Call("WorkResource\\Textures\\icons\\UI_Icons\\IconPrefsPC.ini", 0x400, 1);
    if (v21 == 0) {
        m_124 = 0;
        ((Unk *)&v39)->Func_00426fa0();
        return ((Unk *)&v39)->Func_00408960(0, 0);
    }
    ((EFile *)v21)->ReadAndAlloc_006a9760(*(EArray<unsigned char> *)&v39);
    ((V1_i *)v21)->Call();
    v70 = 0;
    Part_00423320_1(v39, v28, v70, v5, v11);
    m_124 = get_line_count((char **)&v5);
    Space<8>();
    m_120 = K((int)new N268[m_124]);
    v5 = v28;
    v26 = 0;
    while (v11 = Func_00426ee0((int)&v5), v11 != 0) {
        v59 = (int)strtok((char *)v11, ",");
        if (v59 == 0) {
            break;
        }
        v45 = (int)strtok((char *)0, ",");
        while (*(char *)v45 == 32) {
            v45 = v45 + 1;
        }
        if (v45 == 0) {
            break;
        }
        ((EUIIcon *)(v26 * 0x10c + m_120))->Load((const char *)v59, (const char *)v45);
        v26 = v26 + 1;
    }
    ((Unk *)&v39)->Func_00426fa0();
    return ((Unk *)&v39)->Func_00408960(0, 0);
    Space<52>();
}

// EFont::GetStringHeight(char const*, int&, int&)
float EFont::GetStringHeight(const char *str, int a1, int a2)
{
    int v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = strlen((const char *)str);
    v5 = 0;
    v11 = 0;
    v28 = 0;
    for (; v28 < v26; v28 = v28 + 1) {
        v83 = *(unsigned char *)((int)str + v28);
        if (v83 > 128) {
            v83 = 66;
        }
        if (v83 == 47 && FindIconInString((const char *)((int)str + v28))) {
            continue;
        }
        v45 = *(unsigned char *)((int)this + v83 + 4);
        v39 = GetCharRects(v83);
        v59 = ((int *)m_108)[v45];
        if (v59 > v11) {
            v11 = v59;
        }
        v91 = *(int *)(v39 + 12) - *(int *)(v39 + 4);
        v70 = ((v91 & -0x80000000) ? -v91 : v91) - v59;
        if (v70 > v5) {
            v5 = v70;
        }
    }
    *(int *)a1 = v11;
    *(int *)a2 = v5;
    v21 = v11 + v5;
    return (float)v21;
}

// EFont::GetCharRects(unsigned char) const
int EFont::GetCharRects(unsigned char a0)
{
    int v5;

    v5 = *(unsigned char *)((int)this + a0 + 4);
    return (v5 << 4) + m_104;
}

// EFont::GetBaseline(unsigned char)
int EFont::GetBaseline(unsigned char a0)
{
    int v11;
    int v5;

    v5 = *(unsigned char *)((int)this + a0 + 4);
    v11 = ((int *)m_108)[v5];
    return v11;
}

// EFont::FindIconInString(char const*) const
bool EFont::FindIconInString(const char *str)
{
    int v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    S104 v5;

    if (str == 0) {
        return false;
    }
    v26 = (int)str;
    if (*(char *)v26 != 47) {
        v26 = (int)strchr((const char *)v26, 47);
    }
    if (v26 == 0) {
        return false;
    }
    v11 = v26;
    v11 = v11 + 1;
    v21 = (int)strchr((const char *)v11, 47);
    if (v21 == 0) {
        return false;
    } else {
        v39 = v21 - v11;
        Func_006ed156((int)&v5, v11, v39);  // msvcr90.dll!memcpy
        ((unsigned char *)&v5)[v39] = 0;
        v28 = 0;
        v45 = 0;
        for (; (unsigned int)v45 < m_124; v45 = v45 + 1) {
            if (!_stricmp((const char *)(int)&v5, (const char *)(v45 * 0x10c + m_120))) {
                v28 = 1;
                break;
            }
        }
        if (v28) {
            return true;
        }
    }
    return false;
}

inline int EFont::Part_00423f00_1(float &a100, float &a101, int a102)
{
    return (unsigned int)(((ELanguageInfo *)*(int *)(g_78bc20 + 0x1e0))->GetFontIconSpacing(0) + a100 * a101) + a102;
}

// EFont::TextLength(char const*) const
int EFont::TextLength(int a0)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    unsigned char v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v5 = 0;
    v11 = 0;
    for (; *(char *)a0; a0 = a0 + 1) {
        v21 = *(unsigned char *)a0;
        if (v21 < 0) {
            if (v21 == -96) {
                v11 = v11 + 6;
            } else {
                v59 = GetCharRects(32);
                v45 = *(int *)(v59 + 8) - *(int *)v59;
                v11 = ((ELanguageInfo *)*(int *)(g_78bc20 + 0x1e0))->GetFontKerningLength() + ((v45 & -0x80000000) ? -v45 : v45) + v11;
            }
            continue;
        }
        switch (v21) {
        case 32:
            v11 = v11 + 9;
            continue;
        case 9:
            v11 = v11 + 36;
            continue;
        case 10:
        case 13:
            if (*(char *)(a0 + 1) == 10) {
                continue;
            }
            if ((unsigned int)v11 > v5) {
                v5 = v11;
            }
            v11 = 0;
            continue;
        case 47:
            if (FindIconInString((const char *)a0)) {
                a0 = a0 + 1;
                while (a0 != 0 && *(char *)a0 != 47) {
                    a0 = a0 + 1;
                }
                GetIconDimensions(*(float *)&v26, *(float *)&v39);
                v28 = 1.0f - (1.0f - v26 / g_703a04_f);
                v11 = Part_00423f00_1(v28, v26, v11);
            } else {
                v83 = GetCharRects(v21);
                v70 = *(int *)(v83 + 8) - *(int *)v83;
                v11 = v11 + ((v70 & -0x80000000) ? -v70 : v70) + 2;
            }
            break;
        default:
            v92 = GetCharRects(v21);
            v91 = *(int *)(v92 + 8) - *(int *)v92;
            v11 = ((ELanguageInfo *)*(int *)(g_78bc20 + 0x1e0))->GetFontKerningLength() + ((v91 & -0x80000000) ? -v91 : v91) + v11;
        }
    }
    if ((unsigned int)v11 > v5) {
        v5 = v11;
    }
    return v5;
}

// EFont::Display3dText(EVec3 const&, char const*, float, float, EVec4 const&, EVec2 const&, unsigned int)
void EFont::Display3dText(const EVec3 &vec3, const char *str, float a2, float a3, const EVec4 &vec4, const EVec2 &vec2, unsigned int a6)
{
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    if (str == 0) {
        return;
    }
    ((Unk *)((GameApp *)g_78bc20)->GetCurrentCamera())->Func_004cfe20((int)&v59, (int)&vec3, 0);
    v28 = v39;
    if (v28 <= 0.0f || v28 > a3) {
        return;
    }
    v91 = (1.0f - KD(v28) / a3) * 0.8f + 0.2f;
    if (v91 > K(1.0f)) {
        v5 = 1.0f;
        goto L_424267;
    }
    if (v91 < K(0.0f)) {
        v5 = 0.0f;
        goto L_424267;
    }
    v5 = v91;
    L_424267:;
    v26 = a2 > 0.0f ? a2 * 1e+03f / v28 : 1.0f;
    v83 = v26;
    v70 = v26;
    v59 = *(float *)&vec2 * v26 + v59;
    v45 = *(float *)((int)&vec2 + 4) * v26 + v45;
    *(S16 *)&v21 = *(S16 *)&vec4;
    v11 = a2 > 0.0f ? v5 : 1.0f;
    DisplayText2(v59, v45, (int)str, 8, (int)&v21, 0, (int)&v83, a6, 0.0f, 0, 0, 0.0f, 0);
}

// EFont::GetIconDimensions(float&, float&) const
void EFont::GetIconDimensions(int a0, int a1)
{
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = GetCharRects(77);
    v28 = *(int *)(v39 + 8) - *(int *)v39;
    v11 = (float)((v28 & -0x80000000) ? -v28 : v28) * 1.1f;
    v59 = GetCharRects(77);
    v45 = *(int *)(v59 + 12) - *(int *)(v59 + 4);
    v26 = (float)((v45 & -0x80000000) ? -v45 : v45) * 1.1f;
    v5 = v11 / g_703a04_f;
    v21 = v26 / g_703a04_f;
    *(float *)a0 = g_703a04_f * v5;
    *(float *)a1 = g_703a04_f * v21;
}

// IsLongIcon(char const*)
unsigned char IsLongIcon(const char *str)
{
    unsigned char v5;

    v5 = (int)((int)strstr((const char *)str, "MapHighlightMark") != 0);
    if (!v5) {
        v5 = (int)((int)strstr((const char *)str, "OneUp") != 0);
    }
    if (!v5) {
        v5 = (int)((int)strstr((const char *)str, "MaxLivesUp") != 0);
    }
    return v5;
}

// EFont::SetUV(char, float&, float&, float&, float&, unsigned int&, unsigned int&)
void EFont::SetUV(char a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    float v5;

    v11 = *(unsigned char *)((int)this + a0 + 4);
    *(S16 *)&v45 = *(S16 *)(m_104 + (v11 << 4));
    *(int *)a5 = ((int *)m_108)[v11];
    v5 = 1.0f / (float)m_110;
    v21 = 1.0f / (float)m_112;
    *(float *)a1 = (float)v45 * v5;
    *(float *)a2 = 1.0f - (float)v39 * v21;
    *(float *)a3 = (float)v28 * v5;
    *(float *)a4 = 1.0f - (float)v26 * v21;
    v59 = v28 - v45;
    *(int *)a6 = ((ELanguageInfo *)*(int *)(g_78bc20 + 0x1e0))->GetFontKerningLength() + ((v59 & -0x80000000) ? -v59 : v59);
}

// EFont::isStringInIconList(char const*)
unsigned char EFont::isStringInIconList(const char *str)
{
    int v39;
    float v28;
    float v26;
    int v21;
    unsigned char v11;
    float v5;

    v11 = 0;
    v5 = 0.0f;
    v21 = 0;
    for (; (unsigned int)v21 < m_124; v21 = v21 + 1) {
        if (!_stricmp((const char *)str, (const char *)(v21 * 0x10c + m_120))) {
            GetIconDimensions(*(float *)&v26, *(float *)&v39);
            v28 = 1.0f - (1.0f - v26 / g_703a04_f);
            v5 = (float)(unsigned int)((unsigned int)(v26 * v28) + (unsigned int)((ELanguageInfo *)*(int *)(g_78bc20 + 0x1e0))->GetFontIconSpacing(0)) + v5;
            v11 = 1;
            break;
        }
    }
    return v11;
}

// EFont::slashIsIcon(char const*, unsigned int)
unsigned char EFont::slashIsIcon(const char *str, unsigned int a1)
{
    int v94;
    S256 v93;
    int v92;
    int v91;
    S256 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = strlen((const char *)str);
    if ((unsigned int)a1 > v11 || *(char *)((int)str + a1) != 47) {
        return 0;
    }
    v5 = (int)str + a1;
    v21 = 0;
    if ((v5 = v5 + 1)) {
        v26 = (int)strchr((const char *)v5, 47);
        if (v26 != 0) {
            v39 = v26 - v5;
            Func_006ed156((int)&v28, v5, v39);  // msvcr90.dll!memcpy
            ((unsigned char *)&v28)[v39] = 0;
            v21 = isStringInIconList((const char *)&v28);
        }
    }
    if (!v21) {
        (int)strncpy((char *)(int)&v83, (const char *)v5, 255);
        *(char *)((char *)&v83 + 254) = 0;
        v45 = (int)_strrev((char *)(int)&v83);
        v59 = (int)strchr((const char *)v45, 47);
        if (v59 != 0) {
            v91 = (int)strchr((const char *)(v45 + 1), 47);
            if (v91 != 0) {
                v94 = v91 - v59;
                Func_006ed156((int)&v93, v59, v94);  // msvcr90.dll!memcpy
                v92 = (int)_strrev((char *)v59);
                *(unsigned char *)(v92 + v94) = 0;
                v21 = isStringInIconList((const char *)v92);
            }
        }
    }
    return v21;
}

int Class_00407c90::Func_00426da0(int a0)
{
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, 1, 0);
    (v11 = v5 * 12 + m_8) ? (((Unk *)v11)->Func_0040af40(26, 0), ((Unk *)v11)->Func_0040ba30(a0, -1), v11) : 0;
    return v5;
}

void Class_00426e00::Func_00426e00(int a0)
{
    int v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v5 = *(float *)a0;
    if (v5 > K(1.0f)) {
        v11 = 1.0f;
        goto L_426e4d;
    }
    if (v5 < g_7021cc_f) {
        v11 = -1.0f;
        goto L_426e4d;
    }
    v11 = v5;
    L_426e4d:;
    v26 = v11 * 32767.0f;
    __asm { fld v26
    fistp v21 }
    v28 = v21;
    m_0 = (unsigned short)v28;
    v39 = *(float *)(a0 + 4);
    if (v39 > K(1.0f)) {
        v45 = 1.0f;
        goto L_426eb4;
    }
    if (v39 < g_7021cc_f) {
        v45 = -1.0f;
        goto L_426eb4;
    }
    v45 = v39;
    L_426eb4:;
    v70 = v45 * 32767.0f;
    __asm { fld v70
    fistp v59 }
    v83 = v59;
    m_2 = (unsigned short)v83;
}

int Func_00426ee0(int a0)
{
    int v5;

    if (*(int *)a0 == 0) {
        return 0;
    }
    while (*(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (!*(char *)*(int *)a0) {
        return 0;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 && *(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(char *)*(int *)a0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

void Class_00407c90::Func_00426fa0()
{
    S24 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
}
