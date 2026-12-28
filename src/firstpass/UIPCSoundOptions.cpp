// First pass, UIPCSoundOptions.cpp.

#include "firstpass.h"

struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S264 { int m[66]; };

// globals, named after their address
extern S16 g_78d318_v4;
extern char g_71bc04_c;
extern int g_77f628;
extern int g_77f62c;
extern int g_77f630;
extern int g_77f634;
extern int g_77f638;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V11_ii {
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
    virtual int Call(int);
};
struct V12_ii {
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
    virtual int Call(int);
};
struct V18_ii {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int Call(int);
};
struct V19_b {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual bool Call();
};
struct V19_i {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int Call();
};
struct V19_is {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int Call(const char *);
};
struct V19_if {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int Call(float);
};
struct V20_b {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual bool Call();
};
struct V20_ff {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual float Call(float);
};
struct V20_ii {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual int Call(int);
};
struct V21_is {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual int Call(const char *);
};
struct V39_if {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int Call(float);
};
struct V39_iff {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int Call(float, float);
};
struct V40_if {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual int Call(float);
};
struct V40_iff {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual int Call(float, float);
};
struct V41_if {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call(float);
};
struct V41_iff {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call(float, float);
};
struct V42_if {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual int Call(float);
};
struct V42_iff {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual int Call(float, float);
};

extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);

// member functions of any class
struct Unk {
    int Func_0066c7f0(int);
    int Func_0066cd60();
    int Func_0066cf50();
    int Func_0066d5d0();
};

class EBitmapButton : public Unk {
public:
    int Construct(unsigned int);
};

class EGameSettingsList : public Unk {
public:
    int FindSetting(int, int);
    int WriteSettingsToFile(int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ELabelCheckBox : public Unk {
public:
    int Construct();
};

class EPCSoundOptionsWidget : public Unk {
public:
    int Construct();
    int Func_0066c7f0(int a0);
    int Destruct();
    int OnDragged(EWidget *widget);
    void OnClicked(EWidget *widget);
    void Open();
    void CommitVolumes();
    void RestoreVolumes();
    int LoadDefaults();
    int RefreshSliders();
    void WriteOptionsToDisk();
    void SetB9_0066c9b0(int p, unsigned char v);
    void SetC9_0066c9b0(int p, unsigned char v);

    int m_0;
    char pad4[0x8c];
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    char padbc[0x4];
    unsigned char m_c0;
};

class ESlider : public Unk {
public:
    int Construct();
};

class ETextButton : public Unk {
public:
    int Construct(const char *);
    int SetSizeFromString();
};

class ETutorialBoxManager : public Unk {
public:
    int AddTutuorialBox(const char *, unsigned int, const char *, const char *, EScriptObject *);
};

class EWidget : public Unk {
public:
    int AddChild(EWidget *);
    int SetPos(const EVec2 &);
    int SetSize(const EVec2 &);
};

class EWidgetMenu : public Unk {
public:
    int Construct();
    int Destruct();
    int Open();
};

// EPCSoundOptionsWidget::EPCSoundOptionsWidget()
int EPCSoundOptionsWidget::Construct()
{
    float v205;
    int v201;
    float v176;
    float v172;
    int v167;
    float v163;
    float v127;
    float v123;
    float v88;
    int v52;
    float v216;
    float v212;
    int v189;
    float v185;
    float v181;
    float v137;
    int v133;
    float v31;
    int v25;
    float v12;
    float v7;
    float v236;
    int v232;
    float v227;
    float v223;
    int v198;
    float v194;
    float v190;
    int v148;
    float v144;
    float v140;
    int v106;
    float v102;
    float v96;
    int v85;
    float v80;
    float v43;
    int v38;
    float v34;
    float v24;
    int v19;
    float v8;
    float v157;
    int v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;
    float v208;
    int v204;
    float v200;
    float v179;
    float v175;
    float v171;
    float v168;
    int v164;
    int v160;
    int v126;
    float v122;
    int v82;
    float v78;
    float v71;
    float v68;
    float v51;
    float v30;
    int v29;

    ((EWidgetMenu *)this)->Construct();
    m_0 = (int)&g_71bc04_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b8 = 0;
    m_c0 = 0;
    v168 = 5.4e+02f;
    v68 = 4.8e+02f;
    v175 = v168;
    v171 = v68;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v175);
    v200 = (6.4e+02f - v168) * 0.5f;
    v179 = (4.8e+02f - v68) * 0.5f;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v200);
    v204 = (int)_aligned_malloc(152, 16);
    v160 = v204 != 0 ? ((ETextButton *)v204)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC056TO/");
    v5 = 199.51f;
    v208 = 68.38f;
    ((V11_ii *)v160)->Call((int)&v5);
    *(unsigned char *)(v160 + 148) = 0;
    ((ETextButton *)v160)->SetSizeFromString();
    *(S16 *)(v160 + 60) = g_78d318_v4;
    ((EWidget *)this)->AddChild((EWidget *)v160);
    v29 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_SoundIcon.dds", 1, 0);
    v11 = (int)_aligned_malloc(152, 16);
    v164 = v11 != 0 ? ((EBitmapButton *)v11)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v29, 0)) : 0;
    v26 = 117.38f;
    v21 = 51.5f;
    ((V11_ii *)v164)->Call((int)&v26);
    ((V19_i *)v164)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v164);
    v28 = (int)_aligned_malloc(152, 16);
    v160 = v28 != 0 ? ((ETextButton *)v28)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC026TO/");
    v45 = 245.01f;
    v39 = 392.51f;
    ((V11_ii *)v160)->Call((int)&v45);
    *(unsigned char *)(v160 + 148) = 0;
    ((ETextButton *)v160)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v160);
    m_90 = v160;
    v59 = (int)_aligned_malloc(152, 16);
    v160 = v59 != 0 ? ((ETextButton *)v59)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC027TO/");
    v83 = 366.13f;
    v70 = 392.51f;
    ((V11_ii *)v160)->Call((int)&v83);
    *(unsigned char *)(v160 + 148) = 0;
    ((ETextButton *)v160)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v160);
    m_94 = v160;
    v91 = (int)_aligned_malloc(152, 16);
    v160 = v91 != 0 ? ((ETextButton *)v91)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC028TO/");
    v93 = 58.38f;
    v92 = 389.38f;
    ((V11_ii *)v160)->Call((int)&v93);
    *(unsigned char *)(v160 + 148) = 0;
    ((ETextButton *)v160)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v160);
    m_98 = v160;
    v25 = (int)this + 12;
    v12 = KD(*(float *)(v25 + 8)) - *(float *)v25;
    *(int *)&v12 = *(int *)&v12 & 0x7fffffff;
    v122 = v12 * 0.5f - 125.0f;
    v133 = (int)this + 12;
    v31 = KD(*(float *)(v133 + 8)) - *(float *)v133;
    *(int *)&v31 = *(int *)&v31 & 0x7fffffff;
    v51 = v31 * 0.5f + 125.0f;
    v30 = 1.2e+02f;
    v78 = 1.5e+02f;
    v71 = 32.0f;
    v94 = (int)_aligned_malloc(144, 16);
    v82 = v94 != 0 ? ((ESlider *)v94)->Construct() : 0;
    v137 = v122 - v78 * 0.5f;
    v117 = v137;
    v113 = v30;
    ((V11_ii *)v82)->Call((int)&v117);
    ((V12_ii *)v82)->Call((int)&v78);
    ((EWidget *)this)->AddChild((EWidget *)v82);
    m_9c = v82;
    v153 = (int)_aligned_malloc(144, 16);
    v82 = v153 != 0 ? ((ESlider *)v153)->Construct() : 0;
    v181 = v51 - v78 * 0.5f;
    v8 = v181;
    v157 = v30;
    ((V11_ii *)v82)->Call((int)&v8);
    ((V12_ii *)v82)->Call((int)&v78);
    ((EWidget *)this)->AddChild((EWidget *)v82);
    m_a0 = v82;
    v30 = v30 + 4e+01f;
    v19 = (int)_aligned_malloc(152, 16);
    v160 = v19 != 0 ? ((ETextButton *)v19)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC057TO/");
    ((ETextButton *)v160)->SetSizeFromString();
    v189 = v160 + 12;
    v185 = KD(*(float *)(v189 + 8)) - *(float *)v189;
    *(int *)&v185 = *(int *)&v185 & 0x7fffffff;
    v212 = v185;
    v34 = v122 - v212 * 0.5f;
    v24 = v30;
    ((V11_ii *)v160)->Call((int)&v34);
    *(S16 *)(v160 + 60) = *(S16 *)(v160 + 44);
    ((EWidget *)this)->AddChild((EWidget *)v160);
    v38 = (int)_aligned_malloc(152, 16);
    v160 = v38 != 0 ? ((ETextButton *)v38)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC058TO/");
    ((ETextButton *)v160)->SetSizeFromString();
    v52 = v160 + 12;
    v216 = KD(*(float *)(v52 + 8)) - *(float *)v52;
    *(int *)&v216 = *(int *)&v216 & 0x7fffffff;
    v88 = v216;
    v80 = v51 - v88 * 0.5f;
    v43 = v30;
    ((V11_ii *)v160)->Call((int)&v80);
    *(S16 *)(v160 + 60) = *(S16 *)(v160 + 44);
    ((EWidget *)this)->AddChild((EWidget *)v160);
    v30 = v30 + 4e+01f;
    v85 = (int)_aligned_malloc(144, 16);
    v82 = v85 != 0 ? ((ESlider *)v85)->Construct() : 0;
    v123 = v122 - v78 * 0.5f;
    v102 = v123;
    v96 = v30;
    ((V11_ii *)v82)->Call((int)&v102);
    ((V12_ii *)v82)->Call((int)&v78);
    ((EWidget *)this)->AddChild((EWidget *)v82);
    m_a4 = v82;
    v106 = (int)_aligned_malloc(144, 16);
    v82 = v106 != 0 ? ((ESlider *)v106)->Construct() : 0;
    v127 = v51 - v78 * 0.5f;
    v144 = v127;
    v140 = v30;
    ((V11_ii *)v82)->Call((int)&v144);
    ((V12_ii *)v82)->Call((int)&v78);
    ((EWidget *)this)->AddChild((EWidget *)v82);
    m_a8 = v82;
    v30 = v30 + 4e+01f;
    v148 = (int)_aligned_malloc(152, 16);
    v160 = v148 != 0 ? ((ETextButton *)v148)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC059TO/");
    ((ETextButton *)v160)->SetSizeFromString();
    v167 = v160 + 12;
    v163 = KD(*(float *)(v167 + 8)) - *(float *)v167;
    *(int *)&v163 = *(int *)&v163 & 0x7fffffff;
    v172 = v163;
    v194 = v122 - v172 * 0.5f;
    v190 = v30;
    ((V11_ii *)v160)->Call((int)&v194);
    *(S16 *)(v160 + 60) = *(S16 *)(v160 + 44);
    ((EWidget *)this)->AddChild((EWidget *)v160);
    v198 = (int)_aligned_malloc(152, 16);
    v160 = v198 != 0 ? ((ETextButton *)v198)->Construct(0) : 0;
    ((V19_is *)v160)->Call("/GLPC060TO/");
    ((ETextButton *)v160)->SetSizeFromString();
    v201 = v160 + 12;
    v176 = KD(*(float *)(v201 + 8)) - *(float *)v201;
    *(int *)&v176 = *(int *)&v176 & 0x7fffffff;
    v205 = v176;
    v227 = v51 - v205 * 0.5f;
    v223 = v30;
    ((V11_ii *)v160)->Call((int)&v227);
    *(S16 *)(v160 + 60) = *(S16 *)(v160 + 44);
    ((EWidget *)this)->AddChild((EWidget *)v160);
    v232 = (int)_aligned_malloc(132, 16);
    v126 = v232 != 0 ? ((ELabelCheckBox *)v232)->Construct() : 0;
    ((V21_is *)v126)->Call("/GLPC061TO/");
    v7 = 55.51f;
    v236 = 295.64f;
    ((V11_ii *)v126)->Call((int)&v7);
    ((EWidget *)this)->AddChild((EWidget *)v126);
    m_ac = v126;
    m_b0 = 0;
    m_b4 = 0;
    return (int)this;
}

int EPCSoundOptionsWidget::Func_0066c7f0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPCSoundOptionsWidget::~EPCSoundOptionsWidget()
int EPCSoundOptionsWidget::Destruct()
{
    m_0 = (int)&g_71bc04_c;
    return ((EWidgetMenu *)this)->Destruct();
}

// EPCSoundOptionsWidget::OnDragged(EWidget*)
int EPCSoundOptionsWidget::OnDragged(EWidget *widget)
{
    if ((int)widget == m_9c) {
        return ((V42_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_9c)->Call(0.0f));
    }
    if ((int)widget == m_a0) {
        return ((V40_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a0)->Call(0.0f));
    }
    if ((int)widget == m_a4) {
        return ((V39_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a4)->Call(0.0f));
    }
    if ((int)widget == m_a8) {
        ((V41_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a8)->Call(0.0f));
    }
}

inline void EPCSoundOptionsWidget::SetB9_0066c9b0(int p, unsigned char v)
{
    *(unsigned char *)(p + 0x46d) = v;
}

inline void EPCSoundOptionsWidget::SetC9_0066c9b0(int p, unsigned char v)
{
    *(unsigned char *)(p + 0x46e) = v;
}

// EPCSoundOptionsWidget::OnClicked(EWidget*)
void EPCSoundOptionsWidget::OnClicked(EWidget *widget)
{
    if ((int)widget == m_90) {
        Func_0066cd60();  // EPCSoundOptionsWidget::CommitVolumes()
        ((V20_ii *)this)->Call(1);
        return;
    }
    if ((int)widget == m_94) {
        Func_0066cf50();  // EPCSoundOptionsWidget::RestoreVolumes()
        ((V20_ii *)this)->Call(1);
        return;
    }
    if ((int)widget == m_98) {
        LoadDefaults();
        return;
    }
    if ((int)widget == m_9c) {
        ((V42_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_9c)->Call(0.0f));
        return;
    }
    if ((int)widget == m_a0) {
        ((V40_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a0)->Call(0.0f));
        return;
    }
    if ((int)widget == m_a4) {
        ((V39_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a4)->Call(0.0f));
        return;
    }
    if ((int)widget == m_a8) {
        ((V41_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a8)->Call(0.0f));
        return;
    }
    if ((int)widget == m_ac) {
        *(unsigned char *)(g_78bc20 + 186) = ((V19_i *)m_ac)->Call();
        return;
    }
    if ((int)widget == m_b4 && m_b4 != 0) {
        SetB9_0066c9b0(*(int *)(g_78bc20 + 0x198), ((V20_b *)m_b4)->Call());
        return;
    }
    if ((int)widget == m_b0 && m_b0 != 0) {
        if (!m_c0) {
            m_c0 = 1;
            ((ETutorialBoxManager *)*(int *)(g_78bc20 + 0x88dc))->AddTutuorialBox("/GLPC069TO/", 0, 0, 0, 0);
        }
        SetC9_0066c9b0(*(int *)(g_78bc20 + 0x198), ((V19_b *)m_b0)->Call());
        if (!SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x198) + 0x46e)) || !SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x198) + 0x46c))) {
            ((V18_ii *)m_b4)->Call(0);
            return;
        }
        ((V18_ii *)m_b4)->Call(1);
    }
}

// EPCSoundOptionsWidget::Open()
void EPCSoundOptionsWidget::Open()
{
    ((EWidgetMenu *)this)->Open();
    RefreshSliders();
    m_c0 = 0;
}

// EPCSoundOptionsWidget::CommitVolumes()
void EPCSoundOptionsWidget::CommitVolumes()
{
    unsigned char v34;
    int v24;
    int v19;
    S28 v8;
    int v157;
    int v153;
    int v117;
    S28 v113;
    int v94;
    int v93;
    int v92;
    S28 v91;
    int v83;
    int v70;
    int v59;
    S28 v45;
    int v39;
    int v28;
    int v26;
    S28 v21;
    int v11;
    float v5;

    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 0x470);
    v28 = g_77f628;
    v26 = g_78bc20 + 0x17c;
    v11 = ((EGameSettingsList *)v26)->FindSetting(v28, 0);
    if (v11 != 0) {
        *(float *)(v11 + 12) = v5;
        *(int *)(v11 + 4) = 3;
    }
    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 40);
    v70 = g_77f62c;
    v59 = g_78bc20 + 0x17c;
    v39 = ((EGameSettingsList *)v59)->FindSetting(v70, 0);
    if (v39 != 0) {
        *(float *)(v39 + 12) = v5;
        *(int *)(v39 + 4) = 3;
    }
    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 48);
    v93 = g_77f630;
    v92 = g_78bc20 + 0x17c;
    v83 = ((EGameSettingsList *)v92)->FindSetting(v93, 0);
    if (v83 != 0) {
        *(float *)(v83 + 12) = v5;
        *(int *)(v83 + 4) = 3;
    }
    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 44);
    v153 = g_77f634;
    v117 = g_78bc20 + 0x17c;
    v94 = ((EGameSettingsList *)v117)->FindSetting(v153, 0);
    if (v94 != 0) {
        *(float *)(v94 + 12) = v5;
        *(int *)(v94 + 4) = 3;
    }
    v34 = *(unsigned char *)(g_78bc20 + 186);
    v24 = g_77f638;
    v19 = g_78bc20 + 0x17c;
    v157 = ((EGameSettingsList *)v19)->FindSetting(v24, 0);
    if (v157 != 0) {
        *(unsigned char *)(v157 + 12) = v34;
        *(int *)(v157 + 4) = 1;
    }
    Func_0066d5d0();  // EPCSoundOptionsWidget::WriteOptionsToDisk()
}

// EPCSoundOptionsWidget::RestoreVolumes()
void EPCSoundOptionsWidget::RestoreVolumes()
{
    unsigned char v96;
    int v85;
    int v80;
    S28 v43;
    int v38;
    unsigned char v34;
    int v24;
    int v19;
    S28 v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    S28 v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    S28 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S28 v26;
    int v21;
    unsigned char v11;
    float v5;

    v39 = g_77f628;
    v28 = g_78bc20 + 0x17c;
    v21 = ((EGameSettingsList *)v28)->FindSetting(v39, 0);
    if (v21 != 0) {
        v5 = *(float *)(v21 + 12);
        v45 = 1;
        goto L_66cfa2;
    }
    v45 = 0;
    L_66cfa2:;
    if (v45) {
        ((V42_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v91 = g_77f62c;
    v83 = g_78bc20 + 0x17c;
    v59 = ((EGameSettingsList *)v83)->FindSetting(v91, 0);
    if (v59 != 0) {
        v5 = *(float *)(v59 + 12);
        v92 = 1;
        goto L_66d01d;
    }
    v92 = 0;
    L_66d01d:;
    if (v92) {
        ((V40_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v117 = g_77f630;
    v113 = g_78bc20 + 0x17c;
    v93 = ((EGameSettingsList *)v113)->FindSetting(v117, 0);
    if (v93 != 0) {
        v5 = *(float *)(v93 + 12);
        v153 = 1;
        goto L_66d0ab;
    }
    v153 = 0;
    L_66d0ab:;
    if (v153) {
        ((V39_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v24 = g_77f634;
    v19 = g_78bc20 + 0x17c;
    v157 = ((EGameSettingsList *)v19)->FindSetting(v24, 0);
    if (v157 != 0) {
        v5 = *(float *)(v157 + 12);
        v34 = 1;
        goto L_66d145;
    }
    v34 = 0;
    L_66d145:;
    if (v34) {
        ((V41_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v85 = g_77f638;
    v80 = g_78bc20 + 0x17c;
    v38 = ((EGameSettingsList *)v80)->FindSetting(v85, 0);
    if (v38 != 0) {
        v11 = *(unsigned char *)(v38 + 12);
        v96 = 1;
        goto L_66d1df;
    }
    v96 = 0;
    L_66d1df:;
    if (v96) {
        *(unsigned char *)(g_78bc20 + 186) = v11;
    }
}

// EPCSoundOptionsWidget::LoadDefaults()
int EPCSoundOptionsWidget::LoadDefaults()
{
    unsigned char v96;
    int v85;
    int v80;
    S28 v43;
    int v38;
    unsigned char v34;
    int v24;
    int v19;
    S28 v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    S28 v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    S28 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S28 v26;
    int v21;
    unsigned char v11;
    float v5;

    v39 = g_77f628;
    v28 = g_78bc20 + 0x17c;
    v21 = ((EGameSettingsList *)v28)->FindSetting(v39, 0);
    if (v21 != 0) {
        v5 = *(float *)(v21 + 8);
        v45 = 1;
        goto L_66d252;
    }
    v45 = 0;
    L_66d252:;
    if (v45) {
        ((V42_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v91 = g_77f62c;
    v83 = g_78bc20 + 0x17c;
    v59 = ((EGameSettingsList *)v83)->FindSetting(v91, 0);
    if (v59 != 0) {
        v5 = *(float *)(v59 + 8);
        v92 = 1;
        goto L_66d2cd;
    }
    v92 = 0;
    L_66d2cd:;
    if (v92) {
        ((V40_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v117 = g_77f630;
    v113 = g_78bc20 + 0x17c;
    v93 = ((EGameSettingsList *)v113)->FindSetting(v117, 0);
    if (v93 != 0) {
        v5 = *(float *)(v93 + 8);
        v153 = 1;
        goto L_66d35b;
    }
    v153 = 0;
    L_66d35b:;
    if (v153) {
        ((V39_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v24 = g_77f634;
    v19 = g_78bc20 + 0x17c;
    v157 = ((EGameSettingsList *)v19)->FindSetting(v24, 0);
    if (v157 != 0) {
        v5 = *(float *)(v157 + 8);
        v34 = 1;
        goto L_66d3f5;
    }
    v34 = 0;
    L_66d3f5:;
    if (v34) {
        ((V41_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v85 = g_77f638;
    v80 = g_78bc20 + 0x17c;
    v38 = ((EGameSettingsList *)v80)->FindSetting(v85, 0);
    if (v38 != 0) {
        v11 = *(unsigned char *)(v38 + 8);
        v96 = 1;
        goto L_66d48f;
    }
    v96 = 0;
    L_66d48f:;
    if (v96) {
        *(unsigned char *)(g_78bc20 + 186) = v11;
    }
    return RefreshSliders();
}

// EPCSoundOptionsWidget::RefreshSliders()
int EPCSoundOptionsWidget::RefreshSliders()
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 0x470);
    ((V19_if *)m_9c)->Call(v5);
    v11 = *(float *)(*(int *)(g_78bc20 + 0x198) + 40);
    ((V19_if *)m_a0)->Call(v11);
    v21 = *(float *)(*(int *)(g_78bc20 + 0x198) + 48);
    ((V19_if *)m_a4)->Call(v21);
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 44);
    ((V19_if *)m_a8)->Call(v26);
    return ((V20_ii *)m_ac)->Call(*(unsigned char *)(g_78bc20 + 186));
}

// EPCSoundOptionsWidget::WriteOptionsToDisk()
void EPCSoundOptionsWidget::WriteOptionsToDisk()
{
    int v80;
    int v43;
    S28 v38;
    int v34;
    int v24;
    int v19;
    S28 v8;
    int v157;
    int v153;
    int v117;
    S28 v113;
    int v94;
    int v93;
    int v92;
    S28 v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    S28 v39;
    int v28;
    float v26;
    S264 v21;
    int v11;
    int v5;

    _snprintf((char *)(int)&v21, 0x104, "%s\\AudioSettings.ini", *(int *)(g_781d90 + 12));
    v70 = *(unsigned char *)(g_78bc20 + 186);
    v59 = g_77f638;
    v45 = g_78bc20 + 0x17c;
    v28 = ((EGameSettingsList *)v45)->FindSetting(v59, 0);
    if (v28 != 0) {
        *(unsigned char *)(v28 + 12) = v70;
        *(int *)(v28 + 4) = 1;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 0x470);
    v93 = g_77f628;
    v92 = g_78bc20 + 0x17c;
    v83 = ((EGameSettingsList *)v92)->FindSetting(v93, 0);
    if (v83 != 0) {
        *(float *)(v83 + 12) = v26;
        *(int *)(v83 + 4) = 3;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 48);
    v153 = g_77f630;
    v117 = g_78bc20 + 0x17c;
    v94 = ((EGameSettingsList *)v117)->FindSetting(v153, 0);
    if (v94 != 0) {
        *(float *)(v94 + 12) = v26;
        *(int *)(v94 + 4) = 3;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 40);
    v24 = g_77f62c;
    v19 = g_78bc20 + 0x17c;
    v157 = ((EGameSettingsList *)v19)->FindSetting(v24, 0);
    if (v157 != 0) {
        *(float *)(v157 + 12) = v26;
        *(int *)(v157 + 4) = 3;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 44);
    v80 = g_77f634;
    v43 = g_78bc20 + 0x17c;
    v34 = ((EGameSettingsList *)v43)->FindSetting(v80, 0);
    if (v34 != 0) {
        *(float *)(v34 + 12) = v26;
        *(int *)(v34 + 4) = 3;
    }
    v5 = fopen((int)&v21, "w");
    if (v5 != 0) {
        ((EGameSettingsList *)(g_78bc20 + 0x17c))->WriteSettingsToFile(v5);
        fclose(v5);
    }
}
