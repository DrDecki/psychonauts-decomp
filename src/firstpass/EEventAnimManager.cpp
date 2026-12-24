// First pass, EEventAnimManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };

// globals, named after their address
extern char g_795870_c;
extern int g_781d90;
extern int g_795868;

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
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl feof(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);
extern "C" __declspec(dllimport) int __cdecl fscanf(int, const char *, int, int, int);
extern "C" __declspec(dllimport) int __cdecl fwrite(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_005e6660(int);
    int Func_005e66c0();
    int Func_005e6720();
    int Func_005e6930();
};

class Class_005e6660 : public Unk {
public:
    int Func_005e6660(int a0);
};

class Class_005e66c0 : public Unk {
public:
    int Func_005e66c0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e6720 : public Unk {
public:
    int Func_005e6720();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
};

class EEventAnim : public Unk {
public:
    int Construct();
    int loadFromMemory(char *, unsigned int);
};

class EEventAnimManager : public Unk {
public:
    int Construct();
    void Destruct();
    unsigned char CreateBinaryEventFile(const char *str, const char *str2);
    int LoadEventAnim(const char *str);
};

class EEventAnimTable : public Unk {
public:
    int Construct();
    void Destruct();
    void loadFromMemory(EMemFile &memFile, unsigned int a1);

    int m_0;
    int m_4;
    int m_8;
};

class EFlock : public Unk {
public:
    int Construct();
};

class EMemFile : public Unk {
public:
    int Read(void *, int, int);
};

// EEventAnimManager::EEventAnimManager()
int EEventAnimManager::Construct()
{
    return (int)this;
}

// EEventAnimManager::~EEventAnimManager()
void EEventAnimManager::Destruct()
{
}

// EEventAnimManager::CreateBinaryEventFile(char const*, char const*)
unsigned char EEventAnimManager::CreateBinaryEventFile(const char *str, const char *str2)
{
    S16 v236;
    int v232;
    int v227;
    int v223;
    S8 v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    unsigned char v96;
    int v85;
    int v80;
    float v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S64 v153;
    S64 v117;
    int v113;
    int v94;
    S256 v93;
    S64 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S64 v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    unsigned char v5;

    v102 = TlsGetValue(g_795868);
    if (v102 != (int)&g_795870_c) {
        v106 = 0;
    }
    if (v102 != 0) {
        v140 = v102;
        goto L_5e5e8a;
    }
    v140 = (int)&g_795870_c;
    L_5e5e8a:;
    ((Unk *)&v21)->Func_00408d40(v140);
    v5 = 1;
    v11 = fopen((int)str, "r");
    v26 = fopen((int)str2, "wb");
    if (v11 != 0 && v26 != 0) {
        v83 = 0;
        v8 = 0;
        for (; (unsigned int)v8 < 16; v8 = v8 + 1) {
            v148 = TlsGetValue(g_795868);
            if (v148 != (int)&g_795870_c) {
                v190 = 0;
            }
            if (v148 != 0) {
                v194 = v148;
                goto L_5e5f55;
            }
            v194 = (int)&g_795870_c;
            L_5e5f55:;
            v80 = ((Unk *)v194)->Func_00408ca0(0x3fc, 0);
            ((int *)&v45)[v8] = v80;
            v223 = TlsGetValue(g_795868);
            if (v223 != (int)&g_795870_c) {
                v227 = 0;
            }
            if (v223 != 0) {
                v232 = v223;
                goto L_5e5fc9;
            }
            v232 = (int)&g_795870_c;
            L_5e5fc9:;
            v85 = ((Unk *)v232)->Func_00408ca0(0x1000, 0);
            ((int *)&v153)[v8] = v85;
            ((int *)&v92)[v8] = ((int *)&v153)[v8];
            *(unsigned char *)((int *)&v92)[v8] = 0;
            ((int *)&v117)[v8] = 0;
        }
        while (!feof(v11)) {
            if (fscanf(v11, "%i %i %[^\n]", (int)&v94, (int)&v83, (int)&v93) == 3) {
                sprintf((char *)((int *)&v92)[v94], (const char *)(int)&v93);
                ((int *)((int *)&v45)[v94])[((int *)&v117)[v94]] = v83;
                ((int *)&v92)[v94] = ((int *)&v92)[v94] + strlen((const char *)((int *)&v92)[v94]);
                *(unsigned char *)((int *)&v92)[v94] = 9;
                ((int *)&v92)[v94] = ((int *)&v92)[v94] + 1;
                *(unsigned char *)((int *)&v92)[v94] = 0;
                ((int *)&v117)[v94] = ((int *)&v117)[v94] + 1;
            }
        }
        v157 = 0x50455645;
        v70 = 101;
        v39 = 1;
        v59 = 16;
        v28 = 16;
        fwrite((int)&v157, 4, 1, v26);
        fwrite((int)&v70, 4, 1, v26);
        fwrite((int)&v39, 4, 1, v26);
        fwrite((int)&v59, 4, 1, v26);
        v19 = 0;
        for (; v19 < 16; v19 = v19 + 1) {
            v24 = strlen((const char *)((int *)&v153)[v19]) + 1;
            fwrite((int)&v24, 2, 1, v26);
            fwrite(((int *)&v153)[v19], 1, v24, v26);
        }
        fwrite((int)&v28, 4, 1, v26);
        v34 = 0;
        for (; (unsigned int)v34 < v28; v34 = v34 + 1) {
            fwrite((int)&v117 + v34 * 4, 4, 1, v26);
            v38 = 0;
            for (; (unsigned int)v38 < ((int *)&v117)[v34]; v38 = v38 + 1) {
                v43 = 0.0f;
                fwrite(((int *)&v45)[v34] + v38 * 4, 4, 1, v26);
                fwrite((int)&v43, 4, 1, v26);
            }
        }
    } else {
        if (v11 == 0) {
            v5 = 0;
        }
        if (v26 == 0) {
            v5 = 0;
        }
    }
    if (v11 != 0) {
        fclose(v11);
    }
    if (v26 != 0) {
        fclose(v26);
    }
    v96 = v5;
    ((Unk *)&v21)->Func_00408db0();
    return v96;
}

// EEventAnimManager::LoadEventAnim(char const*)
int EEventAnimManager::LoadEventAnim(const char *str)
{
    S16 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 0);
    if (v11 != 0) {
        v59 = TlsGetValue(g_795868);
        if (v59 != (int)&g_795870_c) {
            v70 = 0;
        }
        if (v59 != 0) {
            v83 = v59;
            goto L_5e6471;
        }
        v83 = (int)&g_795870_c;
        L_5e6471:;
        ((Unk *)&v28)->Func_00408d40(v83);
        v26 = ((V5_i *)v11)->Call();
        v92 = TlsGetValue(g_795868);
        if (v92 != (int)&g_795870_c) {
            v93 = 0;
        }
        if (v92 != 0) {
            v94 = v92;
            goto L_5e64c4;
        }
        v94 = (int)&g_795870_c;
        L_5e64c4:;
        v39 = ((Unk *)v94)->Func_00408ca0(v26, 0);
        v21 = v39;
        if (v21 != 0) {
            ((V2_iii *)v11)->Call(v21, K(1) * v26);
            v45 = (int)_aligned_malloc(20, 16);
            v5 = v45 != 0 ? ((EEventAnim *)v45)->Construct() : 0;
            ((EEventAnim *)v5)->loadFromMemory((char *)v21, v26);
        }
        ((V1_i *)v11)->Call();
        ((Unk *)&v28)->Func_00408db0();
    }
    return v5;
}

// EEventAnimTable::EEventAnimTable()
int EEventAnimTable::Construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

// EEventAnimTable::~EEventAnimTable()
void EEventAnimTable::Destruct()
{
    int v5;

    if (m_0 != 0) {
        v5 = m_0;
        _aligned_free((void *)v5);
    }
}

// EEventAnimTable::loadFromMemory(EMemFile&, unsigned int)
void EEventAnimTable::loadFromMemory(EMemFile &memFile, unsigned int a1)
{
    S12 v21;
    int v11;
    int v5;

    if (m_0 != 0) {
        v11 = m_0;
        _aligned_free((void *)v11);
    }
    ((Unk *)&memFile)->Func_005e6660((int)this);
    v5 = m_0;
    while (*(char *)v5) {
        if ((a1 == 100 && *(char *)v5 == 32) || (a1 == 101 && *(char *)v5 == 9)) {
            *(unsigned char *)v5 = 0;
        }
        v5 = v5 + 1;
    }
    m_8 = m_0;
    m_4 = v5;
}

int Class_005e6660::Func_005e6660(int a0)
{
    int v21;
    int v11;
    unsigned short v5;

    ((EMemFile *)this)->Read((void *)&v5, 2, 1);
    v21 = v5;
    v11 = (int)_aligned_malloc(v21, 16);
    *(int *)a0 = v11;
    return ((EMemFile *)this)->Read((void *)(*(int *)a0), 1, v5);
}

int Class_005e66c0::Func_005e66c0()
{
    int v11;
    int v5;

    v11 = m_8;
    v5 = v11;
    while (*(char *)v5) {
        v5 = v5 + 1;
    }
    v5 = v5 + 1;
    m_8 = v5;
    if ((unsigned int)m_8 >= m_4) {
        m_8 = m_0;
    }
    return v11;
}

int Class_005e6720::Func_005e6720()
{
    int v70;
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S24 v11;
    int v5;

    v5 = (int)this + 28;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v26 = 32;
    v21 = (int)this + 48;
    while ((v26 = v26 - 1) >= 0) {
        ((EFlock *)v21)->Construct();
        v21 = v21 + 160;
    }
    v39 = 32;
    v28 = (int)this + 0x1430;
    while ((v39 = v39 - 1) >= 0) {
        *(float *)(v28 + 8) = 0.0f;
        *(float *)(v28 + 4) = 0.0f;
        *(float *)v28 = 0.0f;
        v28 = v28 + 16;
    }
    v70 = 32;
    v59 = (int)this + 0x1630;
    while ((v70 = v70 - 1) >= 0) {
        ((Unk *)v59)->Func_005e6930();
        v59 = v59 + 40;
    }
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_10 = 1.44e+06f;
    m_14 = 6e+02f;
    m_18 = 4e+02f;
    return (int)this;
}
