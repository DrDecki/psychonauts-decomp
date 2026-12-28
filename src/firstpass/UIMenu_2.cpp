// First pass, UIMenu.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S36 { int m[9]; };
struct S60 { int m[15]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern S16 g_78d1f4_v4;
extern char g_7915fc_c;
extern float g_71a358_f;
extern float g_78d218_f;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct W11_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual int __stdcall Call(int);
};
struct V11_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual int Call(int, int);
};
struct V15_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall GetSystemTime(int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_005061a0(float);
    int Func_0052bf10(int);
    int Func_0052bf90(int);
    float Func_0052c010();
    int Func_0052c060(int);
    int Func_0052c0d0(int);
    int Func_0065a080();
};

int Func_00659d00();

class EFileManager : public Unk {
public:
    int GetDirectory(EArray<EString> &, const char *, const char *, EFileLoc);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, const char *, int, int, int, int, int, float, int, int, float, int);
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
};

class EGameTextureManager : public Unk {
public:
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EInGamePage : public Unk {
public:
    int DrawCurvedUnderline(int, int, float, int, int);
    int DrawFlashingBox(int, int, int, int, int);
};

class ELevelPage : public Unk {
public:
    void RefreshLevelMenu();
    void sortMenuItemsToLevelSeparator();
    int addSpecifiedLevelsToList(ELevelSeparator *, int &);
    int freeLevelSeparatorMem();
    int setupLastPlayedLevelPrefs();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x50];
    int m_138;
    char pad13c[0x4];
    int m_140;
    char pad144[0x18];
    int m_15c;
    char pad160[0xfe];
    unsigned char m_25e;
    char pad25f[0x21];
    int m_280;
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int FindIndex(unsigned int);
};

class EMenuPage : public Unk {
public:
    float RenderFlipBubbleBackground(int, int, int, int, int, int, int, int);
    int SaveSettingsUpdate();
};

class EMenuSlider : public Unk {
public:
    int Render(float);
    int SetPos(float, float);
};

class ESoundPage : public Unk {
public:
    void DrawMenu();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0x8];
    unsigned char m_fc;
    char padfd[0x7];
    int m_104;
    char pad108[0x8];
    float m_110;
    int m_114;
    char pad118[0x18];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    char pad140[0x5];
    unsigned char m_145;
    char pad146[0x2];
    float m_148;
    float m_14c;
    float m_150;
    float m_154;
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
};

// ELevelPage::RefreshLevelMenu()
void ELevelPage::RefreshLevelMenu()
{
    S36 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    GetSystemTime((int)this + 0x260);
    ((Unk *)((int)this + 0x138))->Func_00485280();
    ((V15_i *)this)->Call();
    v21 = *(int *)(g_78bc20 + 0x83a0);
    ((EFileManager *)g_781d90)->GetDirectory(*(EArray<EString> *)((int)this + 0x138), "Levels", (const char *)v21, (EFileLoc)1);
    v26 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    qsort((void *)(K(0) * 12 + m_140), v26, 12, (int (__cdecl *)(const void *, const void *))(int)&Func_00659d00);
    v28 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    m_e4 = v28 - 1;
    Func_0065a080();  // ELevelPage::sortMenuItemsToLevelSeparator()
    v39 = m_280;
    v5 = v39;
    if (v5 != 0) {
        v45 = v5;
        v5 = *(int *)v5;
        m_15c = *(int *)(v45 + 8);
        (int)strncpy((char *)((int)this + 0x160), (const char *)(m_15c + 1), 255);
        m_25e = 0;
    }
    ((Unk *)((int)this + 0x138))->Func_00485280();
    setupLastPlayedLevelPrefs();
}

// ELevelPage::sortMenuItemsToLevelSeparator()
void ELevelPage::sortMenuItemsToLevelSeparator()
{
    int v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S248 v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    freeLevelSeparatorMem();
    m_e4 = 0;
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_138 >> 5 & 0x7ffffff); v28 = v28 + 1) {
        v59 = v28 * 12 + m_140;
        v70 = *(int *)(v59 + 8);
        (int)strncpy((char *)(int)&v26, (const char *)v70, 254);
        v11 = 0;
        v45 = (int)_aligned_malloc(28, 16);
        v39 = v45 != 0 ? (v91 = v45 + 4, ((EListBase *)v91)->Construct(1), v45) : 0;
        ((EListBase *)((int)this + 0x270))->AddTail_006a5300((void *)v39);
        *(unsigned char *)v39 = 0;
        *(unsigned short *)(v39 + 1) = (*(unsigned short *)&v26);
        *(unsigned char *)(v39 + 3) = 0;
        (int)_strupr((char *)(v39 + 1));
        addSpecifiedLevelsToList((ELevelSeparator *)v39, *(int *)&v28);
        m_e4 = m_e4 + 1;
    }
}

// ESoundPage::DrawMenu()
void ESoundPage::DrawMenu()
{
    S60 v110;
    int v67;
    int v58;
    int v56;
    int v54;
    float v48;
    S8 v46;
    int v209;
    int v205;
    S8 v201;
    int v176;
    int v172;
    S8 v167;
    int v163;
    int v127;
    S8 v123;
    int v88;
    int v52;
    S8 v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    S8 v133;
    S8 v31;
    S8 v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    S8 v144;
    int v140;
    S8 v106;
    int v102;
    S8 v96;
    int v85;
    S8 v80;
    int v43;
    S8 v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    S8 v91;
    float v83;
    int v70;
    float v59;
    S16 v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;
    int v208;
    int v204;
    int v200;
    int v179;
    int v175;
    int v171;
    int v168;
    float v164;
    float v160;
    float v126;
    float v122;
    float v82;
    float v78;
    float v71;
    float v68;
    float v51;
    float v30;
    float v29;
    float v219;
    float v215;
    float v211;
    int v188;
    int v184;
    int v180;
    int v138;
    int v134;
    int v130;
    float v89;
    float v65;
    float v60;
    S256 v37;
    int v32;
    float v20;
    int v9;
    float v237;
    float v233;
    float v226;
    S16 v222;
    int v197;
    int v193;
    S12 v149;
    float v145;
    float v141;
    float v109;
    float v105;
    float v101;
    float v84;
    int v81;
    float v79;
    float v76;
    float v57;
    S16 v49;
    int v17;
    int v13;
    unsigned char v158;
    unsigned char v154;
    unsigned char v150;
    unsigned char v116;
    int v112;
    float v42;
    float v40;
    float v10;
    float v4;
    float v2;

    v109 = 1.7e+02f;
    v105 = 1.8e+02f;
    v79 = 35.0f;
    v160 = 0.0f;
    v126 = 88.0f;
    v122 = 4e+01f;
    v82 = 255.0f;
    v71 = 0.0f;
    v68 = 0.0f;
    v51 = 0.0f;
    v30 = 255.0f;
    ((Unk *)&v160)->Func_005061a0(255.0f);
    ((Unk *)&v71)->Func_005061a0(255.0f);
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052bf10((int)&v179);
    v109 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052bf90((int)&v91);
    v215 = 3.2e+02f;
    v211 = 2.4e+02f;
    v101 = 3.2e+02f;
    v84 = 2.4e+02f;
    v237 = ((EMenuPage *)this)->RenderFlipBubbleBackground(m_fc, v179, v175, (int)&v215, (int)&v101, 54, 1, 0);
    if (v237 < 1.0f) {
        return;
    }
    m_110 = v237;
    if (m_fc && v237 == 1.0f) {
        ((V11_iii *)m_104)->Call(m_104, 0);
        m_fc = 0;
        return;
    }
    v171 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v197 = *(int *)(v171 + 8);
    v20 = ((EFont *)v197)->DisplayText2(3.2e+02f, 127.0f, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD326TO/"), 8, (int)&v160, 0, 0, 55, 0.0f, 0, 0, 0.0f, 0);
    v93 = 3.2e+02f - v20 / 2.0f;
    v92 = 1.3e+02f;
    v137 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v137)->DrawCurvedUnderline(*(int *)&v93, *(int *)&v92, v20, 55, 0);
    v181 = Elem<20, 4>(*(int *)(g_78bc20 + 0x8c64), K(27));
    v81 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v181, 0);
    if (v81 != 0) {
        v113 = 0.9f;
        v94 = 0.9f;
        v153 = 0.0f;
        v117 = 0.0f;
        v24 = 1.0f;
        v19 = 1.0f;
        v8 = 1.0f;
        v157 = 1.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v81, 2.1e+02f, 9e+01f, 55, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v24, (const EVec2 *)&v153, (const EVec2 *)&v113, 0.0f, 0, 0, 0, 0);
    }
    v185 = *(int *)(g_78bc20 + 0x8c80);
    v9 = (int)&((S5924 *)(v185 + 32))[*(int *)(v185 + 12)];
    v78 = 0.0f;
    v29 = 0.0f;
    ((Unk *)&v149)->Func_00484550(0, 0);
    v189 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD327TO/");
    ((Unk *)&v38)->Func_0042b7d0(26, 0);
    v34 = 0;
    ((Unk *)&v38)->Func_0040ba30(v189, -1);
    v212 = v34;
    ((Unk *)&v149)->Func_00426da0(v212);
    ((Unk *)&v38)->Func_0040afb0();
    ((Unk *)&v38)->Func_00408960(0, 0);
    v52 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD328TO/");
    ((Unk *)&v80)->Func_0042b7d0(26, 0);
    v43 = 0;
    ((Unk *)&v80)->Func_0040ba30(v52, -1);
    v88 = v43;
    ((Unk *)&v149)->Func_00426da0(v88);
    ((Unk *)&v80)->Func_0040afb0();
    ((Unk *)&v80)->Func_00408960(0, 0);
    v127 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD329TO/");
    ((Unk *)&v96)->Func_0042b7d0(26, 0);
    v85 = 0;
    ((Unk *)&v96)->Func_0040ba30(v127, -1);
    v163 = v85;
    ((Unk *)&v149)->Func_00426da0(v163);
    ((Unk *)&v96)->Func_0040afb0();
    ((Unk *)&v96)->Func_00408960(0, 0);
    v172 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD330TO/");
    ((Unk *)&v106)->Func_0042b7d0(26, 0);
    v102 = 0;
    ((Unk *)&v106)->Func_0040ba30(v172, -1);
    v176 = v102;
    ((Unk *)&v149)->Func_00426da0(v176);
    ((Unk *)&v106)->Func_0040afb0();
    ((Unk *)&v106)->Func_00408960(0, 0);
    v205 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD331TO/");
    ((Unk *)&v144)->Func_0042b7d0(26, 0);
    v140 = 0;
    ((Unk *)&v144)->Func_0040ba30(v205, -1);
    v209 = v140;
    ((Unk *)&v149)->Func_00426da0(v209);
    ((Unk *)&v144)->Func_0040afb0();
    ((Unk *)&v144)->Func_00408960(0, 0);
    v42 = 24.0f;
    v219 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c010();
    m_e4 = (unsigned int)(*(int *)&v149) >> 5 & 0x7ffffff;
    v188 = 0;
    v180 = m_130;
    v138 = m_134;
    v134 = m_138;
    v130 = m_13c;
    g_78d218_f = g_78d218_f + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v145 = g_78d218_f / 5e+02f;
    if (v145 > 1.0f) {
        g_78d218_f = 0.0f;
        v145 = 1.0f;
    }
    v48 = g_71a358_f * 2.0f * v145;
    v89 = (1.0f + (float)cos(v48)) / 2.0f;
    v89 = v89 * 0.2f;
    v40 = 112.0f;
    v10 = 253.0f;
    v4 = 27.0f;
    v2 = 255.0f;
    ((Unk *)&v40)->Func_005061a0(255.0f);
    v233 = 1.0f;
    v226 = 1.0f;
    v204 = (int)&v149;
    v200 = 0;
    for (; Bool((int)((unsigned int)v200 < ((unsigned int)*(int *)v204 >> 5 & 0x7ffffff))); v200 = v200 + 1) {
        v56 = v200 * 12 + *(int *)(v204 + 8);
        v58 = *(int *)(v56 + 8);
        (int)strncpy((char *)(int)&v37, (const char *)v58, 255);
        *(char *)((char *)&v37 + 254) = 0;
        v39 = (int)this + 240;
        v28 = v188;
        v26 = 0;
        v21 = 0;
        v208 = 0;
        v20 = ((EFont *)v197)->DisplayText2(v109, v105, (int)&v37, 0, (int)&v160, 0, 0, 55, 0.0f, 0, 0, 0.0f, (int)&v45);
        if (m_f0 == v188) {
            v29 = ((EFont *)v197)->GetStringHeight((const char *)&v37, *(int *)&v193, *(int *)&v168);
            v78 = v20;
            v76 = v109;
            v57 = v105;
        }
        if (m_f0 == 4) {
            v233 = 1.0f + v89;
            v226 = 1.0f + v89;
        }
        if (v188 < 4) {
            ((EMenuSlider *)((int *)&v180)[v188])->SetPos((float)(v109 + v219), (float)(v105 - v42));
        }
        if (v188 == 4) {
            v59 = v109 + v20 + 2e+01f;
            v70 = ((EFont *)v197)->TextLength((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD554TO/")));
            if (m_145) {
                v39 = (int)this + 0x114;
                v28 = 2;
                v26 = 0;
                v21 = 0;
                v208 = 0;
                ((EFont *)v197)->DisplayText2(v59, v105, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD554TO/"), 0, (int)&v40, 0, (int)&v233, 55, 0.0f, 0, 0, 0.0f, (int)&v45);
                v190 = 1.0f;
                v148 = 1.0f;
                ((EFont *)v197)->DisplayText2((float)((float)(unsigned int)v70 + v59 + 1e+01f), v105, "/", 0, (int)&v160, 0, (int)&v190, 55, 0.0f, 0, 0, 0.0f, 0);
                v39 = (int)this + 0x114;
                v28 = 3;
                v26 = 0;
                v21 = 0;
                v208 = 0;
                v198 = 1.0f;
                v194 = 1.0f;
                ((EFont *)v197)->DisplayText2((float)((float)(unsigned int)v70 + v59 + 27.0f), v105, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD555TO/"), 0, (int)&v160, 0, (int)&v198, 55, 0.0f, 0, 0, 0.0f, (int)&v45);
            } else {
                v39 = (int)this + 0x114;
                v28 = 2;
                v26 = 0;
                v21 = 0;
                v208 = 0;
                v227 = 1.0f;
                v223 = 1.0f;
                v83 = ((EFont *)v197)->DisplayText2(v59, v105, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD554TO/"), 0, (int)&v160, 0, (int)&v227, 55, 0.0f, 0, 0, 0.0f, (int)&v45);
                v236 = 1.0f;
                v232 = 1.0f;
                ((EFont *)v197)->DisplayText2((float)((float)(unsigned int)v70 + v59 + 1e+01f), v105, "/", 0, (int)&v160, 0, (int)&v236, 55, 0.0f, 0, 0, 0.0f, 0);
                v39 = (int)this + 0x114;
                v28 = 3;
                v26 = 0;
                v21 = 0;
                v208 = 0;
                ((EFont *)v197)->DisplayText2((float)(v59 + v83 + 27.0f), v105, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD555TO/"), 0, (int)&v40, 0, (int)&v233, 55, 0.0f, 0, 0, 0.0f, (int)&v45);
            }
        }
        v188 = v188 + 1;
        v105 = v105 + v79;
    }
    ((EMenuSlider *)m_130)->Render((float)(m_14c / 1e+01f));
    ((EMenuSlider *)m_134)->Render((float)(m_148 / 1e+01f));
    ((EMenuSlider *)m_138)->Render((float)(m_150 / 1e+01f));
    ((EMenuSlider *)m_13c)->Render((float)(m_154 / 1e+01f));
    v105 = v105 + v79;
    v141 = 8.0f;
    v65 = 18.0f;
    v164 = 24.0f;
    v76 = v76 - (v164 / 2.0f + v65);
    v57 = v57 - (v79 + v141);
    v12 = v164 + v78;
    v7 = v79;
    v67 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((EInGamePage *)v67)->DrawFlashingBox(*(int *)&v76, *(int *)&v57, *(int *)&v12, *(int *)&v7, 55);
    v17 = (int)this + 0x114;
    v13 = 0;
    v158 = 0;
    v154 = 0;
    v112 = 0;
    *(S16 *)&v222 = *(S16 *)&v160;
    if (m_114 == 0) {
        *(S16 *)&v222 = g_78d1f4_v4;
    }
    v17 = (int)this + 0x114;
    v13 = 0;
    v158 = 0;
    v154 = 0;
    v112 = 0;
    v60 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c060((int)&v25);
    v20 = ((EFont *)v197)->DisplayText2(v60, 3.6e+02f, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD338TO/"), 0, (int)&v222, 0, 0, 55, 0.0f, 0, 0, 0.0f, (int)&v49);
    if (m_114 == 1) {
        *(S16 *)&v222 = g_78d1f4_v4;
    } else {
        *(S16 *)&v222 = *(S16 *)&v160;
    }
    v60 = *(float *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052c0d0((int)&v31);
    v17 = (int)this + 0x114;
    v13 = 1;
    v158 = 0;
    v154 = 0;
    v112 = 0;
    v184 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/");
    v20 = ((EFont *)v197)->DisplayText2(v60, 3.6e+02f, (int)_strupr((char *)v184), 0, (int)&v222, 0, 0, 55, 0.0f, 0, 0, 0.0f, (int)&v49);
    ((EMenuPage *)this)->SaveSettingsUpdate();
    ((Unk *)&v149)->Func_00485280();
    ((Unk *)&v149)->Func_00408960(0, 0);
}
