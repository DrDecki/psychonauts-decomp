// First pass, GameSettings.cpp.

#include "firstpass.h"

struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S1024 { int m[256]; };

// globals, named after their address
extern char g_70bc50_c;
extern char g_70c1b8_c;
extern char g_70c1c8_c;
extern char g_70c1d0_c;
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f4;
extern int g_77f5f8;
extern int g_77f5fc;
extern int g_77f600;
extern int g_77f604;
extern int g_77f608;
extern int g_77f60c;
extern int g_77f610;
extern int g_77f614;
extern int g_77f618;
extern int g_77f61c;
extern int g_77f620;
extern int g_77f624;
extern int g_77f628;
extern int g_77f62c;
extern int g_77f630;
extern int g_77f634;
extern int g_77f638;
extern int g_77f63c;
extern int g_77f640;
extern int g_77f644;
extern int g_77f648;
extern int g_77f64c;

extern "C" __declspec(dllimport) int __cdecl fgets(int, int, int);

// member functions of any class
struct Unk {
    int Func_00408bc0(int, int, int);
    int Func_0042b7d0(int, int);
    int Func_00518790(int);
    int Func_005196c0(int);
    int Func_005197f0(int);
    int Func_00519970(int);
    int Func_005199a0(int, int, int);
    void Func_005199a0(int, unsigned char, unsigned char);
    int Func_00519a50(int, float, int);
    void Func_00519a50(int, float, unsigned char);
    void Func_00519b00(int, int, unsigned char);
    int Func_00519bb0(int, int, int);
    void Func_00519bb0(int, int, unsigned char);
    int Func_00519c60(int);
    int Func_00519cc0(int, int, unsigned char);
    int Func_00519d00(int, unsigned char);
};

class Class_00407c90 : public Unk {
public:
    int Func_00519c60(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_00518680 : public Unk {
public:
    void Func_005199a0(int a0, unsigned char a1, unsigned char a2);
    void Func_00519a50(int a0, float a1, unsigned char a2);
    void Func_00519bb0(int a0, int a1, unsigned char a2);
};

class Class_00519b00 : public Unk {
public:
    void Func_00519b00(int a0, int a1, unsigned char a2);
};

class Class_00519cc0 : public Unk {
public:
    int Func_00519cc0(int a0, int a1, unsigned char a2);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    unsigned char m_10;
};

class Class_00519d00 : public Unk {
public:
    int Func_00519d00(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class EBindingsSettings : public Unk {
public:
    int Func_005196c0(int a0);
};

class EGameSetting : public Unk {
public:
    int SetFromASCII(const char *);
};

class EGameSettingsList : public Unk {
public:
    void ReadSettingsFromFile(int a0);
    int Destruct();
    int FindSetting(int, int);
};

class EGlobalSettings : public Unk {
public:
    int Construct(const char *str);
    int Func_00518790(int a0);

    int m_0;
    int m_4;
};

class EGraphicsSettings : public Unk {
public:
    int Construct(const char *str);
    int Func_005197f0(int a0);

    int m_0;
    int m_4;
};

class ESoundSettings : public Unk {
public:
    int Construct(const char *str);
    int Func_00519970(int a0);

    int m_0;
    int m_4;
};

// EGameSettingsList::ReadSettingsFromFile(_IO_FILE*)
void EGameSettingsList::ReadSettingsFromFile(int a0)
{
    S28 v92;
    S1024 v91;
    int v83;
    int v70;
    S1024 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S1024 v5;

    while (fgets((int)&v5, 0x400, a0)) {
        v21 = (int)strchr((const char *)(int)&v5, 13);
        if (v21 != 0) {
            *(unsigned char *)v21 = 0;
        }
        v21 = (int)strchr((const char *)(int)&v5, 10);
        if (v21 != 0) {
            *(unsigned char *)v21 = 0;
        }
        v11 = (int)strchr((const char *)(int)&v5, 61);
        if (v11 != 0) {
            v70 = v11 - (int)&v5;
            (int)strncpy((char *)(int)&v91, (const char *)(int)&v5, v70 + 1);
            ((unsigned char *)&v91)[v70] = 0;
            v39 = 0;
            v26 = (int)strstr((const char *)(int)&v91, "_Alt");
            if (v26 != 0) {
                v39 = 1;
                *(unsigned char *)v26 = 0;
            }
            (int)strncpy((char *)(int)&v59, (const char *)(v11 + 1), strlen((const char *)(v11 + 1)) + 1);
            v28 = FindSetting((int)&v91, v39);
            if (v28 != 0) {
                ((EGameSetting *)v28)->SetFromASCII((const char *)&v59);
            }
        }
    }
}

// EGlobalSettings::EGlobalSettings(char const*)
int EGlobalSettings::Construct(const char *str)
{
    S56 v21;
    S60 v11;
    int v5;

    m_0 = (int)&g_70bc50_c;
    m_4 = (int)str;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0042b7d0(0, 0);
    *(int *)(v5 + 8) = 0;
    m_0 = (int)&g_70c1b8_c;
    Func_005199a0(g_77f5e0, 0, 0);
    Func_005199a0(g_77f5e4, 0, 0);
    Func_005199a0(g_77f5e8, 0, 0);
    Func_005199a0(g_77f5ec, 1, 0);
    Func_005199a0(g_77f5f0, 1, 0);
    Func_005199a0(g_77f5f4, 1, 0);
    Func_005199a0(g_77f5f8, 1, 0);
    Func_00519a50(g_77f5fc, 0.5f, 0);
    Func_00519a50(g_77f600, 0.15f, 0);
    return (int)this;
}

int EGlobalSettings::Func_00518790(int a0)
{
    S40 v5;

    ((EGameSettingsList *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBindingsSettings::Func_005196c0(int a0)
{
    S40 v5;

    ((EGameSettingsList *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EGraphicsSettings::EGraphicsSettings(char const*)
int EGraphicsSettings::Construct(const char *str)
{
    S56 v21;
    S60 v11;
    int v5;

    m_0 = (int)&g_70bc50_c;
    m_4 = (int)str;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0042b7d0(0, 0);
    *(int *)(v5 + 8) = 0;
    m_0 = (int)&g_70c1c8_c;
    Func_00519bb0(g_77f604, 0x320, 0);
    Func_00519bb0(g_77f608, 0x258, 0);
    Func_005199a0(g_77f60c, 1, 0);
    Func_005199a0(g_77f610, 1, 0);
    Func_005199a0(g_77f614, 1, 0);
    Func_005199a0(g_77f618, 1, 0);
    Func_005199a0(g_77f61c, 1, 0);
    Func_005199a0(g_77f620, 1, 0);
    Func_00519a50(g_77f624, 1.0f, 0);
    return (int)this;
}

int EGraphicsSettings::Func_005197f0(int a0)
{
    S40 v5;

    ((EGameSettingsList *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESoundSettings::ESoundSettings(char const*)
int ESoundSettings::Construct(const char *str)
{
    int v26;
    S60 v21;
    S60 v11;
    int v5;

    m_0 = (int)&g_70bc50_c;
    m_4 = (int)str;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0042b7d0(0, 0);
    *(int *)(v5 + 8) = 0;
    m_0 = (int)&g_70c1d0_c;
    Func_00519a50(g_77f628, 1.0f, 0);
    Func_00519a50(g_77f62c, 1.0f, 0);
    Func_00519a50(g_77f630, 1.0f, 0);
    Func_00519a50(g_77f634, 1.0f, 0);
    Func_005199a0(g_77f638, 0, 0);
    Func_005199a0(g_77f63c, 1, 0);
    Func_005199a0(g_77f640, 0, 0);
    Func_00519bb0(g_77f644, 250, 0);
    Func_00519bb0(g_77f648, 0x177, 0);
    Func_005199a0(g_77f64c, 1, 0);
    return (int)this;
}

int ESoundSettings::Func_00519970(int a0)
{
    S40 v5;

    ((EGameSettingsList *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00518680::Func_005199a0(int a0, unsigned char a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 1, *(unsigned char *)(v11 + 16) = a2, *(unsigned char *)(v11 + 8) = a1, *(unsigned char *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

void Class_00518680::Func_00519a50(int a0, float a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 3, *(unsigned char *)(v11 + 16) = a2, *(float *)(v11 + 8) = a1, *(float *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

void Class_00519b00::Func_00519b00(int a0, int a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 4, *(unsigned char *)(v11 + 16) = a2, *(int *)(v11 + 8) = a1, *(int *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

void Class_00518680::Func_00519bb0(int a0, int a1, unsigned char a2)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(20, 16);
    v5 = v11 != 0 ? (*(int *)v11 = a0, *(int *)(v11 + 4) = 2, *(unsigned char *)(v11 + 16) = a2, *(int *)(v11 + 8) = a1, *(int *)(v11 + 12) = a1, v11) : 0;
    v39 = (int)this + 8;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v5, v26) : 0;
}

int Class_00407c90::Func_00519c60(int a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(4, 1, 0);
    v11 = m_8 + v5 * 4;
    v11 != 0 ? (*(int *)v11 = *(int *)a0, v11) : 0;
    return v5;
}

int Class_00519cc0::Func_00519cc0(int a0, int a1, unsigned char a2)
{
    m_0 = a0;
    m_4 = 4;
    m_10 = a2;
    m_8 = a1;
    m_c = a1;
    return (int)this;
}

int Class_00519d00::Func_00519d00(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}
