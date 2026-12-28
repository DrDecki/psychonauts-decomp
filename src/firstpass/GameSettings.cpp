// First pass, GameSettings.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S1024 { int m[256]; };

// globals, named after their address
extern char g_70bc50_c;
extern char g_70c1b8_c;
extern char g_70c1c0_c;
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
extern int g_782d20;
extern int g_782d24;
extern int g_782d28;
extern int g_782d2c;
extern int g_782d30;
extern int g_782d34;
extern int g_782d38;
extern int g_782d3c;
extern int g_782d40;
extern int g_782d44;
extern int g_782d48;
extern int g_782d4c;
extern int g_782d50;
extern int g_782d54;
extern int g_782d58;
extern int g_782d5c;
extern int g_782d60;
extern int g_782d64;
extern int g_782d68;
extern int g_782d6c;
extern int g_782d70;

extern "C" __declspec(dllimport) int __cdecl fgets(int, int, int);
extern "C" __declspec(dllimport) int __cdecl fwrite(int, int, int, int);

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
    int Func_00519b00(int, int, int);
    void Func_00519b00(int, int, unsigned char);
    int Func_00519bb0(int, int, int);
    void Func_00519bb0(int, int, unsigned char);
    int Func_00519c60(int);
    int Func_00519cc0(int, int, int);
    int Func_00519cc0(int, int, unsigned char);
    int Func_00519d00(int, int);
    int Func_00519d00(int, unsigned char);
};

int Func_00405b90(int);
int sprintf_safe(int, int, const char *, double);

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

class Class_005187c0 : public Unk {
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
    int Construct(const char *str);
    int Func_005196c0(int a0);

    int m_0;
    int m_4;
};

class EGameSetting : public Unk {
public:
    void SetFromASCII(const char *str);
    int GetAsASCII(char *a0);
    int SetFromASCII(int);

    int m_0;
    int m_4;
    char pad8[0x4];
    float m_c;
    unsigned char m_10;
};

class EGameSettingsList : public Unk {
public:
    void ReadSettingsFromFile(int a0);
    int WriteSettingsToFile(int a0);
    int Destruct();
    int FindSetting(int, int);

    char pad0[0x4];
    int m_4;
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

// EGameSetting::SetFromASCII(char const*)
void EGameSetting::SetFromASCII(const char *str)
{
    float v26;
    int v21;
    int v11;
    int v5;

    if (!_stricmp((const char *)str, "") && m_4 != 4) {
        return;
    }
    switch (m_4) {
    case 1:
        if (!_stricmp((const char *)str, "true")) {
            (*(unsigned char *)&m_c) = 1;
            m_4 = 1;
        } else {
            if (!_stricmp((const char *)str, "false")) {
                (*(unsigned char *)&m_c) = 0;
                m_4 = 1;
            }
        }
        return;
    case 2:
        v21 = atoi((const char *)str);
        (*(int *)&m_c) = v21;
        m_4 = 2;
        return;
    case 3:
        v26 = atof((const char *)str);
        m_c = v26;
        m_4 = 3;
        return;
    case 4:
        if (!_stricmp((const char *)str, "")) {
            (*(int *)&m_c) = 0;
            m_4 = 4;
            return;
        }
        v5 = 0;
        for (; (unsigned int)v5 < 0x140; v5 = v5 + 1) {
            v11 = Func_00405b90(v5);
            if (v11 != 0) {
                if (!_stricmp((const char *)str, (const char *)v11) || (*(char *)v11 == 47 && !strncmp((const char *)str, (const char *)(v11 + 1), strlen((const char *)str)) && strlen((const char *)v11) == strlen((const char *)str) + 2)) {
                    {
                        {
                            {
                                (*(int *)&m_c) = v5;
                                m_4 = 4;
                            return; }
                        }
                    }
                }
            }
        }
    }
}

// EGameSetting::GetAsASCII(char*) const
int EGameSetting::GetAsASCII(char *a0)
{
    unsigned char v26;
    unsigned char v21;
    int v11;
    S1024 v5;

    (int)strncpy((char *)a0, (const char *)m_0, strlen((const char *)m_0) + 1);
    if (m_10) {
        (int)strncat((char *)a0, "_Alt", 4);
    }
    (int)strncat((char *)a0, "=", 1);
    switch (m_4) {
    case 1:
        if ((*(unsigned char *)&m_c)) {
            (int)strncat((char *)a0, "true", 4);
        } else {
            (int)strncat((char *)a0, "false", 5);
        }
        break;
    case 2:
        (int)_ltoa((*(int *)&m_c), (char *)(int)&v5, 10);
        (int)strncat((char *)a0, (const char *)(int)&v5, strlen((const char *)(int)&v5));
        break;
    case 3:
        sprintf_safe((int)&v5, 0x400, "%f", m_c);
        (int)strncat((char *)a0, (const char *)(int)&v5, strlen((const char *)(int)&v5));
        break;
    case 4:
        v11 = Func_00405b90((*(int *)&m_c));
        if (v11 != 0) {
            v26 = (int)(*(char *)v11 == 47);
            v21 = (int)(*(char *)(v11 + strlen((const char *)v11) - 1) == 47);
            if (v26 && v21) {
                (int)strncat((char *)a0, (const char *)(v11 + 1), strlen((const char *)v11) - 2);
                break;
            }
            (int)strncat((char *)a0, (const char *)v11, strlen((const char *)v11));
        }
    }
    return (int)strncat((char *)a0, "\n", 1);
}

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
                ((EGameSetting *)v28)->SetFromASCII((int)&v59);
            }
        }
    }
}

// EGameSettingsList::WriteSettingsToFile(_IO_FILE*)
int EGameSettingsList::WriteSettingsToFile(int a0)
{
    S1024 v11;
    S8 v5;

    fprintf(a0, "%s%s%s", "[", m_4, "]\n");
    v5.m[0] = (int)this + 8;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        ((EGameSetting *)*(int *)((Iter<0, 8, 4> *)&v5)->At())->GetAsASCII((char *)&v11);
        fwrite((int)&v11, 1, strlen((const char *)(int)&v11), a0);
    }
    return fprintf(a0, "\n");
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

// EBindingsSettings::EBindingsSettings(char const*)
int EBindingsSettings::Construct(const char *str)
{
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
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
    int v208;
    int v204;
    int v200;
    int v179;
    int v175;
    int v171;
    int v168;
    int v164;
    int v160;
    int v126;
    int v122;
    int v82;
    int v78;
    int v71;
    int v68;
    int v51;
    int v30;
    int v29;
    int v219;
    int v215;
    int v211;
    int v188;
    int v184;
    int v180;
    int v138;
    int v134;
    int v130;
    int v89;
    int v65;
    int v60;
    int v37;
    int v32;
    int v20;
    int v9;

    m_0 = (int)&g_70bc50_c;
    m_4 = (int)str;
    ((Unk *)((int)this + 8))->Func_00519d00(0, 0);
    m_0 = (int)&g_70c1c0_c;
    v32 = g_782d20;
    v20 = (int)_aligned_malloc(20, 16);
    v9 = v20 != 0 ? ((Unk *)v20)->Func_00519cc0(v32, 17, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v9);
    v65 = g_782d24;
    v60 = (int)_aligned_malloc(20, 16);
    v37 = v60 != 0 ? ((Unk *)v60)->Func_00519cc0(v65, 31, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v37);
    v134 = g_782d28;
    v130 = (int)_aligned_malloc(20, 16);
    v89 = v130 != 0 ? ((Unk *)v130)->Func_00519cc0(v134, 30, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v89);
    v184 = g_782d2c;
    v180 = (int)_aligned_malloc(20, 16);
    v138 = v180 != 0 ? ((Unk *)v180)->Func_00519cc0(v184, 32, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v138);
    v215 = g_782d30;
    v211 = (int)_aligned_malloc(20, 16);
    v188 = v211 != 0 ? ((Unk *)v211)->Func_00519cc0(v215, 57, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v188);
    v30 = g_782d34;
    v29 = (int)_aligned_malloc(20, 16);
    v219 = v29 != 0 ? ((Unk *)v29)->Func_00519cc0(v30, 0x102, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v219);
    v71 = g_782d38;
    v68 = (int)_aligned_malloc(20, 16);
    v51 = v68 != 0 ? ((Unk *)v68)->Func_00519cc0(v71, 33, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v51);
    v122 = g_782d3c;
    v82 = (int)_aligned_malloc(20, 16);
    v78 = v82 != 0 ? ((Unk *)v82)->Func_00519cc0(v122, 45, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v78);
    v164 = g_782d40;
    v160 = (int)_aligned_malloc(20, 16);
    v126 = v160 != 0 ? ((Unk *)v160)->Func_00519cc0(v164, 42, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v126);
    v175 = g_782d44;
    v171 = (int)_aligned_malloc(20, 16);
    v168 = v171 != 0 ? ((Unk *)v171)->Func_00519cc0(v175, 0x103, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v168);
    v204 = g_782d48;
    v200 = (int)_aligned_malloc(20, 16);
    v179 = v200 != 0 ? ((Unk *)v200)->Func_00519cc0(v204, 16, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v179);
    v11 = g_782d4c;
    v5 = (int)_aligned_malloc(20, 16);
    v208 = v5 != 0 ? ((Unk *)v5)->Func_00519cc0(v11, 18, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v208);
    v28 = g_782d50;
    v26 = (int)_aligned_malloc(20, 16);
    v21 = v26 != 0 ? ((Unk *)v26)->Func_00519cc0(v28, 2, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v21);
    v59 = g_782d54;
    v45 = (int)_aligned_malloc(20, 16);
    v39 = v45 != 0 ? ((Unk *)v45)->Func_00519cc0(v59, 3, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v39);
    v91 = g_782d58;
    v83 = (int)_aligned_malloc(20, 16);
    v70 = v83 != 0 ? ((Unk *)v83)->Func_00519cc0(v91, 44, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v70);
    v94 = g_782d5c;
    v93 = (int)_aligned_malloc(20, 16);
    v92 = v93 != 0 ? ((Unk *)v93)->Func_00519cc0(v94, 1, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v92);
    v153 = g_782d60;
    v117 = (int)_aligned_malloc(20, 16);
    v113 = v117 != 0 ? ((Unk *)v117)->Func_00519cc0(v153, 15, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v113);
    v19 = g_782d64;
    v8 = (int)_aligned_malloc(20, 16);
    v157 = v8 != 0 ? ((Unk *)v8)->Func_00519cc0(v19, 72, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v157);
    v38 = g_782d68;
    v34 = (int)_aligned_malloc(20, 16);
    v24 = v34 != 0 ? ((Unk *)v34)->Func_00519cc0(v38, 80, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v24);
    v85 = g_782d6c;
    v80 = (int)_aligned_malloc(20, 16);
    v43 = v80 != 0 ? ((Unk *)v80)->Func_00519cc0(v85, 75, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v43);
    v106 = g_782d70;
    v102 = (int)_aligned_malloc(20, 16);
    v96 = v102 != 0 ? ((Unk *)v102)->Func_00519cc0(v106, 77, 0) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v96);
    v148 = g_782d20;
    v144 = (int)_aligned_malloc(20, 16);
    v140 = v144 != 0 ? ((Unk *)v144)->Func_00519cc0(v148, 200, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v140);
    v198 = g_782d24;
    v194 = (int)_aligned_malloc(20, 16);
    v190 = v194 != 0 ? ((Unk *)v194)->Func_00519cc0(v198, 208, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v190);
    v232 = g_782d28;
    v227 = (int)_aligned_malloc(20, 16);
    v223 = v227 != 0 ? ((Unk *)v227)->Func_00519cc0(v232, 203, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v223);
    v12 = g_782d2c;
    v7 = (int)_aligned_malloc(20, 16);
    v236 = v7 != 0 ? ((Unk *)v7)->Func_00519cc0(v12, 205, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v236);
    v133 = g_782d30;
    v31 = (int)_aligned_malloc(20, 16);
    v25 = v31 != 0 ? ((Unk *)v31)->Func_00519cc0(v133, 0x119, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v25);
    v185 = g_782d34;
    v181 = (int)_aligned_malloc(20, 16);
    v137 = v181 != 0 ? ((Unk *)v181)->Func_00519cc0(v185, 0x118, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v137);
    v216 = g_782d38;
    v212 = (int)_aligned_malloc(20, 16);
    v189 = v212 != 0 ? ((Unk *)v212)->Func_00519cc0(v216, 0x11b, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v189);
    v123 = g_782d3c;
    v88 = (int)_aligned_malloc(20, 16);
    v52 = v88 != 0 ? ((Unk *)v88)->Func_00519cc0(v123, 0x11a, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v52);
    v167 = g_782d40;
    v163 = (int)_aligned_malloc(20, 16);
    v127 = v163 != 0 ? ((Unk *)v163)->Func_00519cc0(v167, 0x11c, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v127);
    v201 = g_782d44;
    v176 = (int)_aligned_malloc(20, 16);
    v172 = v176 != 0 ? ((Unk *)v176)->Func_00519cc0(v201, 0x11d, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v172);
    v46 = g_782d48;
    v209 = (int)_aligned_malloc(20, 16);
    v205 = v209 != 0 ? ((Unk *)v209)->Func_00519cc0(v46, 0x11e, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v205);
    v56 = g_782d4c;
    v54 = (int)_aligned_malloc(20, 16);
    v48 = v54 != 0 ? ((Unk *)v54)->Func_00519cc0(v56, 0x11f, 1) : 0;
    ((Unk *)((int)this + 8))->Func_00519c60((int)&v48);
    Func_00519b00(g_782d50, 0x116, 1);
    Func_00519b00(g_782d54, 0x117, 1);
    Func_00519b00(g_782d58, 0x123, 1);
    Func_00519b00(g_782d5c, 0x120, 1);
    Func_00519b00(g_782d60, 0x122, 1);
    Func_00519b00(g_782d64, 0x13d, 1);
    Func_00519b00(g_782d68, 0x13d, 1);
    Func_00519b00(g_782d6c, 0x13a, 1);
    Func_00519b00(g_782d70, 0x13a, 1);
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

void Class_005187c0::Func_00519b00(int a0, int a1, unsigned char a2)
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
