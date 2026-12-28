// First pass, ETga.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S18 { char m[18]; };
struct S20 { int m[5]; };

// globals, named after their address
extern int g_781d90;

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
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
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

extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl fopen(const char *, const char *);
extern "C" __declspec(dllimport) int __cdecl fwrite(int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl timeGetTime();

// member functions of any class
struct Unk {
    int Func_006ad170(int);
    bool Func_006ad250(int);
    bool Func_006ad440(int);
    bool Func_006ad640(int);
    bool Func_006ad910(int);
    bool Func_006ae3b0(int);
};

int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
bool Func_006ad830(int, int);
int Func_006adac0(int, int);
int Func_006ed06e(int, int, int);

class Class_006ad170 : public Unk {
public:
    int Func_006ad170(int a0);

    char pad0[0x200];
    unsigned char m_200;
    unsigned char m_201;
    unsigned char m_202;
    char pad203[0x1];
    unsigned short m_204;
    unsigned short m_206;
    unsigned char m_208;
    char pad209[0x1];
    unsigned short m_20a;
    unsigned short m_20c;
    unsigned short m_20e;
    unsigned short m_210;
    unsigned char m_212;
    unsigned char m_213;
};

class Class_006ad250 : public Unk {
public:
    bool Func_006ad250(int a0);

    char pad0[0x1fc];
    int m_1fc;
    unsigned char m_200;
    char pad201[0x1];
    unsigned char m_202;
    char pad203[0x3];
    unsigned short m_206;
    unsigned char m_208;
    char pad209[0x5];
    short m_20e;
    short m_210;
    unsigned char m_212;
};

class Class_006ad440 : public Unk {
public:
    bool Func_006ad440(int a0);

    char pad0[0x1fc];
    int m_1fc;
    unsigned char m_200;
    char pad201[0x1];
    unsigned char m_202;
    char pad203[0x3];
    unsigned short m_206;
    unsigned char m_208;
    char pad209[0x5];
    short m_20e;
    short m_210;
    unsigned char m_212;
};

class Class_006ad640 : public Unk {
public:
    bool Func_006ad640(int a0);

    char pad0[0x1fc];
    int m_1fc;
    unsigned char m_200;
    char pad201[0x1];
    unsigned char m_202;
    char pad203[0x3];
    unsigned short m_206;
    unsigned char m_208;
    char pad209[0x5];
    short m_20e;
    short m_210;
    unsigned char m_212;
};

class Class_006ad910 : public Unk {
public:
    bool Func_006ad910(int a0);

    int m_0;
    int m_4;
    char pad8[0x1c];
    int m_24;
};

class EHashBase : public Unk {
public:
    int Set(const char *, void *);
};

class ETGAFile : public Unk {
public:
    void Initialize();
    int ReadPal(EFile *file, void *a1);
    int WriteImage(EFile *file, EBitmap *bitmap, void *a2);
    int ReadFooter(EFile *file);

    char pad0[0x4];
    unsigned short m_4;
    char pad6[0x16e];
    unsigned short m_174;
    unsigned short m_176;
    unsigned short m_178;
    unsigned short m_17a;
    unsigned short m_17c;
    unsigned short m_17e;
    char pad180[0x2a];
    unsigned short m_1aa;
    unsigned short m_1ac;
    unsigned short m_1ae;
    char pad1b0[0x2a];
    unsigned short m_1da;
    unsigned char m_1dc;
    unsigned char m_1dd;
    unsigned char m_1de;
    unsigned char m_1df;
    unsigned char m_1e0;
    char pad1e1[0x1];
    short m_1e2;
    short m_1e4;
    short m_1e6;
    short m_1e8;
    char pad1ea[0x2];
    int m_1ec;
    int m_1f0;
    int m_1f4;
    unsigned char m_1f8;
    char pad1f9[0x3];
    int m_1fc;
    unsigned char m_200;
    unsigned char m_201;
    unsigned char m_202;
    char pad203[0x1];
    unsigned short m_204;
    unsigned short m_206;
    unsigned char m_208;
    char pad209[0x1];
    unsigned short m_20a;
    unsigned short m_20c;
    unsigned short m_20e;
    unsigned short m_210;
    unsigned char m_212;
    unsigned char m_213;
    int m_214;
    char pad218[0x18];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x1];
    float m_234;
    float m_238;
};

// ETGAFile::Initialize()
void ETGAFile::Initialize()
{
    m_1fc = 0;
    m_231 = 0;
    m_230 = 0;
    m_232 = 0;
    m_234 = 0.0f;
    m_238 = 0.0f;
}

// ETGAFile::ReadPal(EFile*, void*)
int ETGAFile::ReadPal(EFile *file, void *a1)
{
    int v5;

    v5 = 0;
    return v5;
}

// ETGAFile::WriteImage(EFile*, EBitmap*, void*)
int ETGAFile::WriteImage(EFile *file, EBitmap *bitmap, void *a2)
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    short v59;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_1fc = (int)bitmap;
    ((V4_iii *)file)->Call(0, 0);
    switch ((int)Enum(*(int *)(m_1fc + 12))) {
    case 1:
    case 5:
        m_212 = 24;
        v11 = Slot(*(int *)(m_1fc + 4)) * Slot(*(int *)(m_1fc + 8)) * 3;
        break;
    default:
        goto L_6acbaf;
    }
    m_20e = (unsigned short)Slot(*(int *)(m_1fc + 4));
    m_210 = (unsigned short)Slot(*(int *)(m_1fc + 8));
    m_200 = 0;
    m_202 = 2;
    m_201 = 0;
    m_204 = 0;
    m_206 = 0;
    m_208 = 0;
    m_20a = 0;
    m_20c = 0;
    m_213 = 32;
    if ((unsigned int)((V3_iii *)file)->Call((int)this + 0x200, K(20) * K(1)) / 20 != 20) {
        return 0;
    }
    v91 = (int)_aligned_malloc(v11, 16);
    v5 = v91;
    switch ((int)Enum(*(int *)(m_1fc + 12))) {
    case 1:
        v26 = *(int *)Slot(m_1fc);
        v21 = v5;
        v28 = 0;
        for (; (unsigned int)v28 < v11; v28 = v28 + 3) {
            *(unsigned char *)v21 = *(unsigned char *)(v26 + 2);
            v21 = v21 + 1;
            *(unsigned char *)v21 = *(unsigned char *)(v26 + 1);
            v21 = v21 + 1;
            *(unsigned char *)v21 = *(unsigned char *)v26;
            v21 = v21 + 1;
            v26 = v26 + 3;
        }
        break;
    case 5:
        v70 = *(int *)Slot(m_1fc);
        v39 = v5;
        v83 = 0;
        for (; (unsigned int)v83 < v11; v83 = v83 + 3) {
            v59 = *(unsigned short *)v70;
            v70 = v70 + 2;
            *(unsigned char *)v39 = (v59 & 31) << 3;
            v39 = v39 + 1;
            *(unsigned char *)v39 = (v59 & 0x7e0) >> 3;
            v39 = v39 + 1;
            *(unsigned char *)v39 = (v59 & 0xf800) >> 8;
            v39 = v39 + 1;
        }
    }
    if ((unsigned int)((V3_iii *)file)->Call(v5, v11) / (unsigned int)v11 != v11) {
        v92 = v5;
        _aligned_free((void *)v92);
        return 0;
    }
    v93 = v5;
    _aligned_free((void *)v93);
    m_1fc = 0;
    return 1;
    L_6acbaf:;
    m_1fc = 0;
    return 0;
}

// ETGAFile::ReadFooter(EFile*)
int ETGAFile::ReadFooter(EFile *file)
{
    Sz<495> v181;
    S8 v28;
    S18 v21;
    Func_006ed06e((int)this + 6, 0, 41);  // msvcr90.dll!memset
    Func_006ed06e((int)this + 47, 0, 0x144);  // msvcr90.dll!memset
    m_174 = 1;
    m_176 = 1;
    m_178 = 0x7bc;
    m_17a = 0;
    m_17c = 0;
    m_17e = 0;
    Func_006ed06e((int)this + 0x180, 0, 41);  // msvcr90.dll!memset
    m_1aa = 0;
    m_1ac = 0;
    m_1ae = 0;
    Func_006ed06e((int)this + 0x1b0, 0, 41);  // msvcr90.dll!memset
    m_1da = 0;
    m_1dc = 32;
    m_1dd = 0;
    m_1de = 0;
    m_1df = 0;
    m_1e0 = 0;
    (*(unsigned short *)&m_1e2) = 1;
    (*(unsigned short *)&m_1e4) = 1;
    (*(unsigned short *)&m_1e6) = 1;
    (*(unsigned short *)&m_1e8) = 1;
    m_1ec = 0;
    m_1f0 = 0;
    m_1f4 = 0;
    m_1f8 = 4;
    ((V4_iii *)file)->Call(-26, 2);
    if ((unsigned int)((V2_iii *)file)->Call((int)&v28, K(1) * 26) / K(1) != 26) {
        return 0;
    }
    m_214 = (*(int *)&v28);
    m_214 = (*(int *)((int)&v28 + 4));
    *(S18 *)((int)this + 0x21c) = *(S18 *)&v21;
    if (strncmp((const char *)((int)this + 0x21c), "TRUEVISION-XFILE", 16)) {
        return 1;
    }
    if (m_214 == 0) {
        return 1;
    }
    ((V4_iii *)file)->Call(m_214, 0);
    if ((unsigned int)((V2_iii *)file)->Call((int)&v181, K(1) * 0x1ef) / K(1) != 0x1ef) {
        return 0;
    }
    m_4 = *(unsigned short *)&v181;
    *(Sz<41> *)((int)this + 6) = *(Sz<41> *)((int)&v181 + 2);
    *(Sz<324> *)((int)this + 47) = *(Sz<324> *)((int)&v181 + 43);
    m_174 = (*(unsigned short *)((int)&v181 + 43 + 324));
    m_176 = (*(unsigned short *)((int)&v181 + 43 + 326));
    m_178 = (*(unsigned short *)((int)&v181 + 43 + 328));
    m_17a = (*(unsigned short *)((int)&v181 + 43 + 330));
    m_17c = (*(unsigned short *)((int)&v181 + 43 + 332));
    m_17e = (*(unsigned short *)((int)&v181 + 43 + 334));
    *(Sz<41> *)((int)this + 0x180) = *(Sz<41> *)((int)&v181 + 379);
    m_1aa = (*(unsigned short *)((int)&v181 + 379 + 41));
    m_1ac = (*(unsigned short *)((int)&v181 + 379 + 43));
    m_1ae = (*(unsigned short *)((int)&v181 + 379 + 45));
    *(Sz<41> *)((int)this + 0x1b0) = *(Sz<41> *)((int)&v181 + 426);
    m_1da = (*(unsigned short *)((int)&v181 + 426 + 41));
    m_1dc = (*(unsigned char *)((int)&v181 + 426 + 43));
    m_1dd = (*(unsigned char *)((int)&v181 + 426 + 44));
    m_1de = (*(unsigned char *)((int)&v181 + 426 + 45));
    m_1df = (*(unsigned char *)((int)&v181 + 426 + 46));
    m_1e0 = (*(unsigned char *)((int)&v181 + 426 + 47));
    (*(unsigned short *)&m_1e2) = (*(unsigned short *)((int)&v181 + 426 + 48));
    (*(unsigned short *)&m_1e4) = (*(unsigned short *)((int)&v181 + 426 + 50));
    (*(unsigned short *)&m_1e6) = (*(unsigned short *)((int)&v181 + 426 + 52));
    (*(unsigned short *)&m_1e8) = (*(unsigned short *)((int)&v181 + 426 + 54));
    m_1ec = (*(int *)((int)&v181 + 426 + 56));
    m_1f0 = (*(int *)((int)&v181 + 426 + 60));
    m_1f4 = (*(int *)((int)&v181 + 426 + 64));
    m_1f8 = (*(unsigned char *)((int)&v181 + 426 + 68));
    if (m_1e8) {
        m_232 = 1;
        m_234 = (float)m_1e6 / (float)m_1e8;
    }
    if (m_1e4) {
        m_238 = (float)m_1e2 / (float)m_1e4;
    }
    return 1;
}

int Class_006ad170::Func_006ad170(int a0)
{
    S18 v5;

    if ((unsigned int)((V2_iii *)a0)->Call((int)&v5, K(1) * 18) / K(1) != 18) {
        return 0;
    }
    m_200 = (*(unsigned char *)&v5);
    m_201 = (*(unsigned char *)((int)&v5 + 1));
    m_202 = (*(unsigned char *)((int)&v5 + 2));
    m_204 = (*(unsigned short *)((int)&v5 + 3));
    m_206 = (*(unsigned short *)((int)&v5 + 5));
    m_208 = (*(unsigned char *)((int)&v5 + 7));
    m_20a = (*(unsigned short *)((int)&v5 + 8));
    m_20c = (*(unsigned short *)((int)&v5 + 10));
    m_20e = (*(unsigned short *)((int)&v5 + 12));
    m_210 = (*(unsigned short *)((int)&v5 + 14));
    m_212 = (*(unsigned char *)((int)&v5 + 16));
    m_213 = (*(unsigned char *)((int)&v5 + 17));
    return 1;
}

bool Class_006ad250::Func_006ad250(int a0)
{
    int v45;
    int v39;
    unsigned char v28;
    unsigned short v26;
    int v21;
    int v11;
    int v5;

    v45 = m_1fc;
    v21 = *(int *)v45;
    v5 = v21;
    v11 = m_210 * m_20e;
    if (m_200) {
        ((V4_iii *)a0)->Call(m_200, 1);
    }
    if (m_206) {
        ((V4_iii *)a0)->Call(m_206 * ((m_208 + 7) / 8), 1);
    }
    switch (m_202) {
    case 2:
        ((V2_iii *)a0)->Call(v21, K(1) * Slot(m_210 * m_20e * (m_212 / 8)));
        break;
    case 10:
        while (v21 - v5 >> 1 < v11) {
            ((V2_iii *)a0)->Call((int)&v28, K(1) * K(1));
            if (v28 > 127) {
                v28 -= 127;
                ((V2_iii *)a0)->Call((int)&v26, K(1) << 1);
                v39 = 0;
                for (; v39 < v28; v39 = v39 + 1) {
                    *(unsigned short *)v21 = v26;
                    v21 = v21 + 2;
                }
            } else {
                v28++;
                ((V2_iii *)a0)->Call(v21, K(1) * Slot(v28 << 1));
                v21 = v21 + v28 * 2;
            }
        }
    }
    return true;
}

bool Class_006ad440::Func_006ad440(int a0)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;

    Sz<3> v39;
    int v21;
    int v11;
    int v5;
    v83 = m_1fc;
    v21 = *(int *)v83;
    v5 = v21;
    v11 = m_210 * m_20e;
    if (m_200) {
        ((V4_iii *)a0)->Call(m_200, 1);
    }
    if (m_206) {
        ((V4_iii *)a0)->Call(m_206 * ((m_208 + 7) / 8), 1);
    }
    switch (m_202) {
    case 2:
        v91 = K(m_210 * m_20e * (m_212 / 8));
        ((V2_iii *)a0)->Call(v21, K(1) * v91);
        break;
    case 10:
        v59 = v11;
        while (v59 != 0) {
            ((V2_iii *)a0)->Call((int)&v45, K(1) * K(1));
            if (v45 > 127) {
                v45 -= 127;
                ((V2_iii *)a0)->Call((int)&v39, K(1) * 3);
                v70 = 0;
                for (; v70 < v45; v70 = v70 + 1) {
                    *(Sz<3> *)v21 = v39;
                    v21 = v21 + 3;
                    v59 = v59 - 1;
                }
            } else {
                v45++;
                v92 = v45 * 3;
                ((V2_iii *)a0)->Call(v21, K(1) * v92);
                v21 = v45 * 3 + v21;
                v59 = K(v59) - v45;
            }
        }
    }
    return true;
}

bool Class_006ad640::Func_006ad640(int a0)
{
    int v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v45 = m_1fc;
    v11 = *(int *)v45;
    v5 = v11;
    v21 = m_210 * m_20e;
    if (m_200) {
        ((V4_iii *)a0)->Call(m_200, 1);
    }
    if (m_206) {
        ((V4_iii *)a0)->Call(m_206 * ((m_208 + 7) / 8), 1);
    }
    switch (m_202) {
    case 2:
        ((V2_iii *)a0)->Call(v11, K(1) * Slot(m_210 * m_20e * (m_212 / 8)));
        break;
    case 10:
        while (v11 - v5 >> 2 < v21) {
            ((V2_iii *)a0)->Call((int)&v28, K(1) * K(1));
            if (v28 > 127) {
                v28 -= 127;
                ((V2_iii *)a0)->Call((int)&v26, K(1) << 2);
                v39 = 0;
                for (; v39 < v28; v39 = v39 + 1) {
                    *(int *)v11 = v26;
                    v11 = v11 + 4;
                }
            } else {
                v28++;
                ((V2_iii *)a0)->Call(v11, K(1) * Slot(v28 << 2));
                v11 = v11 + v28 * 4;
            }
        }
    }
    return true;
}

bool Func_006ad830(int a0, int a1)
{
    S20 v11;
    int v5;

    if (K(*(int *)(a0 + 0xc)) != 0) {
        return false;
    }
    memset((void *)&v11, 0, 18);
    *(unsigned char *)&v11 = 0;
    *(unsigned char *)((int)&v11 + 2) = 2;
    *(short *)((int)&v11 + 12) = K(*(int *)(a0 + 4));
    *(short *)((int)&v11 + 14) = K(*(int *)(a0 + 8));
    *(unsigned char *)((int)&v11 + 16) = 32;
    *(unsigned char *)((int)&v11 + 17) = 40;
    v5 = (int)fopen((const char *)a1, "wb");
    if (v5 == 0) {
        return false;
    }
    fwrite((int)&v11, 18, 1, v5);
    fwrite(K(*(int *)a0), 1, K(*(int *)(a0 + 4)) * K(*(int *)(a0 + 8)) * 4, v5);
    fclose(v5);
    return true;
}

bool Class_006ad910::Func_006ad910(int a0)
{
    int v91;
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

    v11 = m_24 & 31;
    v39 = (int)_aligned_malloc(20, 16);
    v5 = v39 != 0 ? (*(int *)v39 = 0, *(int *)(v39 + 8) = 0, *(int *)(v39 + 4) = -1, *(int *)(v39 + 12) = 0, v39) : 0;
    if (*(int *)v5 != 0) {
        Func_006a6e30(*(int *)v5, 11, 1);  // FreeFileName
        *(int *)v5 = 0;
    }
    if (a0 != 0) {
        *(int *)v5 = Func_006a6e10(a0, 11);  // CopyFileName
    }
    m_0 = m_0 + 1;
    v59 = m_0;
    ((EHashBase *)((int)this + 36))->Set((const char *)a0, (void *)v59);
    v70 = m_0;
    *(int *)(v5 + 4) = v70;
    v21 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v21 != 0) {
        v28 = ((V5_i *)v21)->Call();
        v45 = (int)_aligned_malloc(v28, 16);
        v26 = v45;
        if (v26 != 0) {
            ((V2_iii *)v21)->Call(v26, K(1) * v28);
            *(int *)(v5 + 8) = v28;
            m_4 = m_4 + v28;
        }
        *(int *)(v5 + 12) = v26;
        ((V1_i *)v21)->Call();
    }
    v83 = timeGetTime();
    *(int *)(v5 + 16) = v83;
    ((Unk *)((int)this + 12))->Func_006ae3b0(v5);
    return true;
}

int Func_006adac0(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)a0;
    v11 = *(int *)a1;
    v21 = *(int *)(v5 + 16);
    v26 = *(int *)(v11 + 16);
    if ((unsigned int)v21 > v26) {
        return 1;
    } else {
        v28 = *(int *)(v5 + 16);
        v39 = *(int *)(v11 + 16);
        if ((unsigned int)v28 < v39) {
            return -1;
        } else {
            return 0;
        }
    }
}
