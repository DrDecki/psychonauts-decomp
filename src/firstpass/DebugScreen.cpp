// First pass, DebugScreen.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern S16 g_791508_v4;
extern S16 g_791518_v4;
extern char g_709828_c;
extern char g_782f80_c;
extern char g_78300d_c;
extern char g_78300e_c;
extern char g_7836e2_c;
extern char g_7878a4_c;
extern char g_7878a5_c;
extern char g_7878a6_c;
extern char g_78bc5d_c;
extern char g_7914d0_c;
extern char g_7914e4_c;
extern char g_791508_c;
extern char g_791518_c;
extern char g_791528_c;
extern float g_7023c8_f;
extern float g_708a28_f;
extern int g_77e2b0;
extern int g_77e2c0;
extern int g_77e3ac;
extern int g_77e3bc;
extern int g_77ea68;
extern int g_77f400_a[];
extern int g_77f478;
extern int g_77f4b8_a[];
extern int g_782f28;
extern int g_782f2c;
extern int g_782f30;
extern int g_782f34;
extern int g_782f38;
extern int g_782f3c;
extern int g_782f40;
extern int g_782f44;
extern int g_782f48;
extern int g_782f4c;
extern int g_782f54;
extern int g_782f58;
extern int g_782f5c;
extern int g_782f60;
extern int g_782f64;
extern int g_782f68;
extern int g_782f6c;
extern int g_782f70;
extern int g_782f74;
extern int g_7832c0;
extern int g_783a34;
extern int g_786c20;
extern int g_786c24;
extern int g_786c28;
extern int g_786c2c;
extern int g_787868;
extern int g_78787c;
extern int g_787880;
extern int g_787884;
extern int g_787888;
extern int g_78788c;
extern int g_787890;
extern int g_787894;
extern int g_787898;
extern int g_78bb10;
extern int g_78bb14;
extern int g_78bbb0;
extern int g_78bc10;
extern int g_78bc14;
extern int g_78bc20;
extern int g_78cd9c;
extern int g_78cda0;
extern int g_795a14_a[];
extern unsigned char g_78bbb8_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_is {
    virtual int __cdecl Call(const char *);
};
struct X0_isd {
    virtual int __cdecl Call(const char *, double);
};
struct X0_isi {
    virtual int __cdecl Call(const char *, int);
};
struct X0_isii {
    virtual int __cdecl Call(const char *, int, int);
};
struct X0_isiii {
    virtual int __cdecl Call(const char *, int, int, int);
};
struct X1_iis {
    virtual void v0();
    virtual int __cdecl Call(int, const char *);
};
struct X1_iisd {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, double);
};
struct X1_iisddd {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, double, double, double);
};
struct X1_iisi {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, int);
};
struct V2_ii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int);
};
struct V8_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call();
};
struct V9_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call(int);
};
struct V44_fi {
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
    virtual void v42();
    virtual void v43();
    virtual float Call(int);
};
struct V45_fi {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual float Call(int);
};
struct V46_fi {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual float Call(int);
};
struct V47_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatus(int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char *, unsigned int, const char *, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040bb00();
    float Func_004134e0();
    int Func_00418c80(int, int, int, int);
    int Func_00420020(int);
    bool Func_00420920(int);
    int Func_00428050(int, int);
    int Func_004ea8a0(const char *, int);
    void Func_004ea8a0(int, int);
    void Func_004ed140(int);
    int Func_004ef1e0(int);
    void Func_004ef3d0(int);
    void Func_004ef3e0(int);
    void Func_004efc50(int);
    int Func_004f18c0(int);
    float Func_004f21e0(int);
    void Func_004f2370(int);
    int Func_004f24b0(int, int, const char *, int);
    int Func_004f24b0(int, int, int, int);
    int Func_004f2670(int, int, int);
    int Func_006a6ad0(int, int);
    int Func_006a73f0();
};

int Func_004135c0(int, float, int);
int Func_00420850(int);
void Func_004ecfe0(int);
int Func_004ed900(int, bool, bool, const char *, double);
int Func_004ed900(int, bool, bool, const char *, int);
void Func_004ed900(int, unsigned char, unsigned char, int, int);
int Func_004ef630(int, int, int);
void Func_004ef630(int, int, unsigned char);
int Func_004efea0(int, int);
int Func_004f2230(int, float, float);
int Func_004f2380(int);
int Func_004f23d0(int);
int Func_004f2560(int, int, int, int, int, const char *, ...);
void Func_004f2560(int, int, int, int, int, int, ...);
int Func_00682970(int, float, float, float);
int _RenderTimerStats(DisplayTextHelper &, unsigned int, int, EProfileZoneStats *, int);
float StringDuplicateDebug(const char *);

class Class_00407c90 : public Unk {
public:
    void Func_004ea8a0(int a0, int a1);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_004f21e0 : public Unk {
public:
    float Func_004f21e0(int a0);
};

class Class_004f24b0 : public Unk {
public:
    int Func_004f24b0(int a0, int a1, int a2, int a3);

    int m_0;
};

class Class_004f2670 : public Unk {
public:
    int Func_004f2670(int a0, int a1, int a2);

    char pad0[0x4];
    int m_4;
};

class DebugTextHelper : public Unk {
public:
    static void Printf(int a0, int a1, int a2);
    static void Printf_table(int a0, int a1, int a2, int a3);
    void Newline(int a0);
};

class DisplayTextHelper : public Unk {
public:
    static void Printf(int a0, int a1, int a2);
    static void Printf_table(int a0, int a1, int a2, int a3);
    void Newline(int a0);
    static int Printf(int, const char *);
    static int Printf(int, const char *, int);
    static int Printf(int, const char *, int, int);
    static int Printf(int, const char *, int, int, int, int);
    static int Printf_table(int, int, const char *, ...);

    char pad0[0x10];
    int m_10;
    int m_14;
};

class ECollisionManager : public Unk {
public:
    int RequestRender();
};

class ECollisionTree : public Unk {
public:
    static int DrawDebugText(DisplayTextHelper &);
};

class EDebugHooks : public Unk {
public:
    int Construct();
    void CycleLabelDisplay();
    void CycleTimingDisplay();
    void CycleCollisionDisplay();
    void CycleDebugDisplay();
    void CycleLODLevelDisplay();
    void CycleHighlightedSurface(int a0);
    void CycleHighlightedSurface2();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    unsigned char m_1b;
    unsigned char m_1c;
    unsigned char m_1d;
    unsigned char m_1e;
    unsigned char m_1f;
    unsigned char m_20;
    unsigned char m_21;
    unsigned char m_22;
    unsigned char m_23;
    unsigned char m_24;
    unsigned char m_25;
    unsigned char m_26;
    unsigned char m_27;
    unsigned char m_28;
    unsigned char m_29;
    unsigned char m_2a;
    unsigned char m_2b;
    unsigned char m_2c;
    unsigned char m_2d;
    unsigned char m_2e;
    unsigned char m_2f;
    unsigned char m_30;
    unsigned char m_31;
    unsigned char m_32;
    unsigned char m_33;
    unsigned char m_34;
    unsigned char m_35;
    unsigned char m_36;
    unsigned char m_37;
    unsigned char m_38;
    unsigned char m_39;
    unsigned char m_3a;
    unsigned char m_3b;
    unsigned char m_3c;
    unsigned char m_3d;
    unsigned char m_3e;
    unsigned char m_3f;
    unsigned char m_40;
    unsigned char m_41;
    unsigned char m_42;
    unsigned char m_43;
    unsigned char m_44;
    unsigned char m_45;
    unsigned char m_46;
    unsigned char m_47;
    unsigned char m_48;
    unsigned char m_49;
    unsigned char m_4a;
    unsigned char m_4b;
    unsigned char m_4c;
    unsigned char m_4d;
    unsigned char m_4e;
    unsigned char m_4f;
    unsigned char m_50;
    unsigned char m_51;
    unsigned char m_52;
    unsigned char m_53;
    unsigned char m_54;
    unsigned char m_55;
    unsigned char m_56;
    unsigned char m_57;
    unsigned char m_58;
    unsigned char m_59;
    unsigned char m_5a;
    unsigned char m_5b;
    unsigned char m_5c;
    unsigned char m_5d;
    unsigned char m_5e;
    unsigned char m_5f;
    unsigned char m_60;
    unsigned char m_61;
    unsigned char m_62;
    unsigned char m_63;
    unsigned char m_64;
    unsigned char m_65;
    unsigned char m_66;
    unsigned char m_67;
    unsigned char m_68;
    unsigned char m_69;
    unsigned char m_6a;
    unsigned char m_6b;
    unsigned char m_6c;
    char pad6d[0x1];
    unsigned char m_6e;
    unsigned char m_6f;
    unsigned char m_70;
    unsigned char m_71;
    unsigned char m_72;
    unsigned char m_73;
    unsigned char m_74;
    unsigned char m_75;
    unsigned char m_76;
    unsigned char m_77;
    unsigned char m_78;
    unsigned char m_79;
    unsigned char m_7a;
    unsigned char m_7b;
    unsigned char m_7c;
    unsigned char m_7d;
    unsigned char m_7e;
    unsigned char m_7f;
    unsigned char m_80;
    unsigned char m_81;
    unsigned char m_82;
    unsigned char m_83;
    unsigned char m_84;
    unsigned char m_85;
    unsigned char m_86;
    unsigned char m_87;
    unsigned char m_88;
    unsigned char m_89;
    unsigned char m_8a;
    unsigned char m_8b;
    unsigned char m_8c;
    char pad8d[0x2];
    unsigned char m_8f;
    unsigned char m_90;
    unsigned char m_91;
    unsigned char m_92;
    unsigned char m_93;
    unsigned char m_94;
    unsigned char m_95;
    unsigned char m_96;
    unsigned char m_97;
    unsigned char m_98;
    unsigned char m_99;
    unsigned char m_9a;
    unsigned char m_9b;
    unsigned char m_9c;
    unsigned char m_9d;
    unsigned char m_9e;
    unsigned char m_9f;
    unsigned char m_a0;
    unsigned char m_a1;
    unsigned char m_a2;
    unsigned char m_a3;
    unsigned char m_a4;
    unsigned char m_a5;
    unsigned char m_a6;
    unsigned char m_a7;
    unsigned char m_a8;
    unsigned char m_a9;
    unsigned char m_aa;
    unsigned char m_ab;
    unsigned char m_ac;
    unsigned char m_ad;
    unsigned char m_ae;
    unsigned char m_af;
    unsigned char m_b0;
    unsigned char m_b1;
    unsigned char m_b2;
    unsigned char m_b3;
    unsigned char m_b4;
    unsigned char m_b5;
    unsigned char m_b6;
    unsigned char m_b7;
    unsigned char m_b8;
    unsigned char m_b9;
    unsigned char m_ba;
    unsigned char m_bb;
    unsigned char m_bc;
    unsigned char m_bd;
    unsigned char m_be;
    unsigned char m_bf;
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    unsigned char m_c3;
    int m_c4;
    int m_c8;
    int m_cc;
    unsigned char m_d0;
    unsigned char m_d1;
    char padd2[0x2];
    float m_d4;
    float m_d8;
    float m_dc;
    unsigned char m_e0;
    char pade1[0x3];
    float m_e4;
    float m_e8;
    char padec[0x8];
    float m_f4;
    float m_f8;
    float m_fc;
    float m_100;
    int m_104;
    char pad108[0x10];
    int m_118;
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EMeshEntity : public Unk {
public:
    int GetActionName(int);
    bool InAction(int);
};

class EMeshFragManager : public Unk {
public:
    int GetLastVisibleCount(RENDERDOMAIN);
};

class EPhysics : public Unk {
public:
    int GetTriCache(int);
};

class EProfileZone : public Unk {
public:
    float GetHierTime();
    int GetName();
};

class ERenderer : public Unk {
public:
    int Reset(unsigned int);
};

class EScriptVM : public Unk {
public:
    int ForceGarbageCollection();
    int GetNumFreeThreads();
    int GetNumUsedThreads();
};

class ESkelAnim : public Unk {
public:
    int GetName();
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class ETrapezeControlHandler : public Unk {
public:
    bool InSnapRange(bool *);
};

class GameApp : public Unk {
public:
    int requestRenderDebugScreen(DisplayTextHelper &displayTextHelper);
    void ShowDebugNone(DisplayTextHelper &displayTextHelper);
    int ShowTesterImportantData(DisplayTextHelper &displayTextHelper);
    void Func_004ed140(int a0);
    void ShowDebugMemory(DisplayTextHelper &displayTextHelper, int a1);
    void ShowDebugMemoryDeltas(DisplayTextHelper &displayTextHelper);
    void ShowMemoryDumpInfo(DisplayTextHelper &displayTextHelper);
    int ShowDebugItemCounts(DisplayTextHelper &displayTextHelper);
    void ShowDebugWarnings(DisplayTextHelper &displayTextHelper, bool a1);
    void ShowDebugPlayer(DisplayTextHelper &displayTextHelper);
    int Func_004ef1e0(int a0);
    void Func_004ef3d0(int a0);
    void Func_004ef3e0(int a0);
    void Func_004efc50(int a0);
    void ShowDebugPathInfo(DisplayTextHelper &displayTextHelper);
    int ShowDebugPathAIInfo(DisplayTextHelper &displayTextHelper);
    void ShowDebugPhysics(DisplayTextHelper &displayTextHelper);
    void ShowDebugParticles(DisplayTextHelper &displayTextHelper);
    int ShowDebugSound(DisplayTextHelper &displayTextHelper);
    int ShowDebugEvents(DisplayTextHelper &displayTextHelper);
    int Func_004f18c0(int a0);
    void Func_004f2370(int a0);
    static int DisplayText(int, int, int, int, const char *, double);
    int DisplayTextv(unsigned int, unsigned int, unsigned int, const char *, char *);
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE);
    int GetCurrentCamera();
    int GetRetailMemState(float &, float &);
    int ShowDebugCamera(DisplayTextHelper &);
    int ShowDebugMemory(int, int);
    int ShowDebugMemoryDeltas(int);
    int ShowDebugParticles(int);
    int ShowDebugPathInfo(int);
    int ShowDebugPerformance(DisplayTextHelper &);
    int ShowDebugPhysics(int);
    int ShowDebugPlayer(int);
    int ShowDebugWarnings(int, int);
    unsigned char Tx_004ed9c0(int &a);

    char pad0[0x10];
    int m_10;
    char pad14[0x8];
    int m_1c;
    int m_20;
    char pad24[0x8];
    int m_2c;
    int m_30;
    char pad34[0x8];
    unsigned char m_3c;
    char pad3d[0x4];
    unsigned char m_41;
    unsigned char m_42;
    char pad43[0x2];
    unsigned char m_45;
    unsigned char m_46;
    unsigned char m_47;
    char pad48[0x1];
    unsigned char m_49;
    unsigned char m_4a;
    unsigned char m_4b;
    unsigned char m_4c;
    unsigned char m_4d;
    unsigned char m_4e;
    unsigned char m_4f;
    unsigned char m_50;
    unsigned char m_51;
    unsigned char m_52;
    unsigned char m_53;
    char pad54[0x5];
    unsigned char m_59;
    unsigned char m_5a;
    unsigned char m_5b;
    unsigned char m_5c;
    unsigned char m_5d;
    char pad5e[0x1];
    unsigned char m_5f;
    unsigned char m_60;
    unsigned char m_61;
    unsigned char m_62;
    unsigned char m_63;
    unsigned char m_64;
    char pad65[0x2];
    unsigned char m_67;
    unsigned char m_68;
    char pad69[0x1];
    unsigned char m_6a;
    char pad6b[0x1];
    unsigned char m_6c;
    unsigned char m_6d;
    unsigned char m_6e;
    unsigned char m_6f;
    unsigned char m_70;
    unsigned char m_71;
    char pad72[0x1];
    unsigned char m_73;
    unsigned char m_74;
    unsigned char m_75;
    unsigned char m_76;
    unsigned char m_77;
    unsigned char m_78;
    unsigned char m_79;
    unsigned char m_7a;
    char pad7b[0x1];
    unsigned char m_7c;
    unsigned char m_7d;
    unsigned char m_7e;
    unsigned char m_7f;
    unsigned char m_80;
    unsigned char m_81;
    unsigned char m_82;
    unsigned char m_83;
    unsigned char m_84;
    unsigned char m_85;
    unsigned char m_86;
    char pad87[0x2];
    unsigned char m_89;
    unsigned char m_8a;
    unsigned char m_8b;
    unsigned char m_8c;
    unsigned char m_8d;
    unsigned char m_8e;
    unsigned char m_8f;
    unsigned char m_90;
    unsigned char m_91;
    unsigned char m_92;
    unsigned char m_93;
    unsigned char m_94;
    unsigned char m_95;
    unsigned char m_96;
    char pad97[0x1];
    unsigned char m_98;
    char pad99[0x1];
    unsigned char m_9a;
    char pad9b[0x2];
    unsigned char m_9d;
    char pad9e[0x4];
    unsigned char m_a2;
    unsigned char m_a3;
    unsigned char m_a4;
    char pada5[0x3a];
    unsigned char m_df;
    unsigned char m_e0;
    char pade1[0x2];
    unsigned char m_e3;
    char pade4[0xc];
    int m_f0;
    int m_f4;
    int m_f8;
    unsigned char m_fc;
    char padfd[0x47];
    int m_144;
    float m_148;
    float m_14c;
    double m_150;
    double m_158;
    char pad160[0x34];
    int m_194;
    char pad198[0x14];
    int m_1ac;
    int m_1b0;
    int m_1b4;
    int m_1b8;
    char pad1bc[0x8];
    int m_1c4;
    char pad1c8[0x14];
    int m_1dc;
    char pad1e0[0x7fa0];
    int m_8180;
    int m_8184;
    char pad8188[0x4];
    int m_818c;
    int m_8190;
    char pad8194[0xa4];
    int m_8238;
    char pad823c[0x178];
    int m_83b4;
    char pad83b8[0x574];
    int m_892c;
    char pad8930[0x66c];
    int m_8f9c;
    char pad8fa0[0x90];
    int m_9030;
    char pad9034[0x1];
    unsigned char m_9035;
    char pad9036[0x16];
    float m_904c;
    char pad9050[0x525];
    unsigned char m_9575;
    char pad9576[0x5ee];
    int m_9b64;
};

// DebugTextHelper::Printf(char const*, ...)
void DebugTextHelper::Printf(int a0, int a1, int a2)
{
    int v94;
    int v93;
    int v92;
    S24 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    v5 = (int)&a2;
    v26 = a0 + 28;
    if (((unsigned int)*(int *)v26 >> 5 & 0x7ffffff)) {
        v93 = ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff) - 1;
    } else {
        v93 = 0;
    }
    if (v93 != 0) {
        v28 = a1;
        ((Unk *)&v21)->Func_0040af40(26, 0);
        ((Unk *)&v21)->Func_006a6ad0(v28, v5);
        v59 = a0 + 28;
        if (((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff)) {
            v94 = ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff) - 1;
        } else {
            v94 = 0;
        }
        v39 = v11;
        ((Unk *)v59)->Func_004ea8a0(v39, v94);
        ((Unk *)&v21)->Func_0040bb00();
        v92 = a0 + 28;
        if (K(0)) {
            v83 = 0;
            for (; (unsigned int)v83 < ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff); v83 = v83 + 1) {
            }
        }
        ((Unk *)v92)->Func_00408960(1, 0);
    }
}

void Class_00407c90::Func_004ea8a0(int a0, int a1)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 0) {
        a1 = strlen((const char *)a0);
    }
    if (((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        ((Bits32<5, 27> *)&m_0)->v = ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1;
    }
    v39 = a1 + 1;
    v11 = Func_00408bc0(1, v39, 0);
    if (K(0)) {
        v21 = v11;
        for (; v21 < v11 + v39; v21 = v21 + 1) {
            v26 = m_8 + v21;
        }
    }
    v5 = v11;
    (int)strncpy((char *)(m_8 + v5), (const char *)a0, a1);
    *(unsigned char *)(((unsigned int)m_0 >> 5 & 0x7ffffff) + m_8 + -1) = 0;
}

// DebugTextHelper::Printf_table(int, char const*, ...)
void DebugTextHelper::Printf_table(int a0, int a1, int a2, int a3)
{
    int v91;
    S52 v83;
    int v70;
    S20 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    v5 = (int)&a3;
    v28 = a0 + 28;
    ((Unk *)v28)->Func_004ea8a0(" ", -1);
    v39 = a2;
    ((Unk *)&v21)->Func_0040af40(26, 0);
    ((Unk *)&v21)->Func_006a6ad0(v39, v5);
    v70 = a0 + 28;
    if (((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff)) {
        v91 = ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff) - 1;
    } else {
        v91 = 0;
    }
    v45 = v11;
    ((Unk *)v70)->Func_004ea8a0(v45, v91);
    ((Unk *)&v21)->Func_0040bb00();
    v5 = 0;
}

// DebugTextHelper::Newline(int)
void DebugTextHelper::Newline(int a0)
{
    int v26;
    S24 v21;
    int v11;
    int v5;

    v5 = (int)this + 28;
    if ((((unsigned int)*(int *)v5 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff) - 1 : 0) != 0) {
        v26 = (int)this + 28;
        if (K(0)) {
            v11 = 0;
            for (; (unsigned int)v11 < ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            }
        }
        ((Unk *)v26)->Func_00408960(1, 0);
    }
}

// EDebugHooks::EDebugHooks()
int EDebugHooks::Construct()
{
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = (int)this + 0x108;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_0 = 0;
    m_4 = 0;
    m_c = 0;
    m_8 = 0;
    m_10 = 0;
    m_11 = 0;
    m_12 = 0;
    m_13 = 0;
    m_14 = 0;
    m_15 = 0;
    m_16 = 0;
    m_17 = 0;
    m_18 = 1;
    m_19 = 0;
    m_1a = 0;
    m_1b = 0;
    m_1c = 0;
    m_1d = 1;
    m_1e = 1;
    m_1f = 1;
    m_20 = 1;
    m_21 = 1;
    m_22 = 1;
    m_23 = 1;
    m_24 = 1;
    m_25 = 1;
    m_26 = 1;
    m_27 = 1;
    m_28 = 0;
    m_29 = 0;
    m_2a = 1;
    m_2b = 1;
    m_2c = 0;
    m_2d = 0;
    m_2e = 0;
    m_2f = 1;
    m_30 = 1;
    m_31 = 1;
    m_32 = 1;
    m_33 = 1;
    m_34 = 1;
    m_35 = 1;
    m_36 = 1;
    m_37 = 1;
    m_38 = 0;
    m_39 = 0;
    m_3a = 1;
    m_3b = 1;
    m_3c = 1;
    m_3d = 1;
    m_3e = 1;
    m_3f = 0;
    m_40 = 1;
    m_41 = 1;
    m_42 = 1;
    m_43 = 1;
    m_44 = 1;
    m_45 = 1;
    m_46 = 0;
    m_47 = 0;
    m_48 = 0;
    m_49 = 0;
    m_4a = 0;
    m_4b = 0;
    m_4c = 0;
    m_4d = 0;
    m_4e = 0;
    m_4f = 0;
    m_50 = 0;
    m_51 = 0;
    m_52 = 0;
    m_53 = 0;
    m_54 = 0;
    m_55 = 0;
    m_56 = 0;
    m_57 = 0;
    m_58 = 0;
    m_59 = 0;
    m_5a = 0;
    m_5b = 0;
    m_5c = 0;
    m_5d = 0;
    m_5e = 0;
    m_5f = 0;
    m_60 = 0;
    m_61 = 0;
    m_62 = 0;
    m_63 = 0;
    m_64 = 0;
    m_65 = 0;
    m_66 = 0;
    m_67 = 0;
    m_68 = 0;
    m_6e = 0;
    m_69 = 0;
    m_6a = 0;
    m_6b = 0;
    m_6c = 0;
    m_6e = 0;
    m_6f = 0;
    m_70 = 0;
    m_71 = 0;
    m_72 = 0;
    m_73 = 0;
    m_74 = 1;
    m_75 = 1;
    m_76 = 1;
    m_77 = 1;
    m_78 = 1;
    m_79 = 1;
    m_7a = 1;
    m_7b = 1;
    m_7c = 1;
    m_7d = 1;
    m_7e = 1;
    m_7f = 1;
    m_80 = 0;
    m_81 = 0;
    m_82 = 1;
    m_83 = 0;
    m_84 = 1;
    m_85 = 1;
    m_86 = 1;
    m_87 = 0;
    m_88 = 0;
    m_89 = 1;
    m_8a = 1;
    m_8b = 0;
    m_8c = 1;
    m_8f = 1;
    m_90 = 0;
    m_91 = 0;
    m_92 = 1;
    m_93 = 0;
    m_94 = 0;
    m_95 = 0;
    m_96 = 0;
    m_97 = 0;
    m_98 = 0;
    m_99 = 1;
    m_9a = 1;
    m_9b = 0;
    m_9c = 0;
    m_9d = 1;
    m_9e = 0;
    m_9f = 0;
    m_a0 = 0;
    m_a1 = 1;
    m_a2 = 1;
    m_a4 = 1;
    m_a5 = 1;
    m_a6 = 0;
    m_a7 = 0;
    m_a8 = 1;
    m_a9 = 1;
    m_a3 = 0;
    m_ad = 1;
    m_ae = 0;
    m_af = 0;
    m_b0 = 0;
    m_b1 = 0;
    m_b3 = 0;
    m_b4 = 0;
    m_b5 = 0;
    m_b6 = 0;
    m_b7 = 0;
    m_bb = 0;
    m_bc = 0;
    m_bd = 0;
    m_be = 1;
    m_bf = 1;
    m_d8 = 1.0f;
    m_d4 = 1.0f;
    m_dc = 0.0f;
    m_e0 = 0;
    m_c4 = 1;
    m_c8 = 0;
    m_cc = 0;
    m_e4 = 0.0f;
    m_e8 = 56.0f;
    m_fc = 1.1f;
    m_100 = 0.3f;
    m_d0 = 0;
    m_d1 = 1;
    m_118 = 0;
    m_aa = 0;
    m_ab = 0;
    m_ac = 1;
    m_f4 = 0.0f;
    m_f8 = 0.1f;
    m_c0 = 1;
    m_c1 = 0;
    m_c2 = 1;
    m_c3 = 1;
    m_b9 = 0;
    m_b8 = 1;
    m_ba = 0;
    m_104 = 0;
    m_b2 = 0;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x108) = *(S12 *)&v21;
    return (int)this;
}

// EDebugHooks::CycleLabelDisplay()
void EDebugHooks::CycleLabelDisplay()
{
    m_8 = (m_8 + 1) % 3;
}

// EDebugHooks::CycleTimingDisplay()
void EDebugHooks::CycleTimingDisplay()
{
    m_c = (m_c + 1) % 6;
}

// EDebugHooks::CycleCollisionDisplay()
void EDebugHooks::CycleCollisionDisplay()
{
    m_4 = (m_4 + 1) % 4;
}

// EDebugHooks::CycleDebugDisplay()
void EDebugHooks::CycleDebugDisplay()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v5 = 0;
    for (; v5 < 22; v5 = v5 + 1) {
        if (g_77f400_a[v5] == m_0) {
            break;
        }
    }
    v5 = v5 >= 21 ? 0 : v5 + 1;
    m_0 = g_77f400_a[v5];
    if (m_0 != 0) {
        *(unsigned char *)(g_78bc20 + 186) = 0;
        *(unsigned char *)(g_78bc20 + 214) = 1;
        return;
    }
    if (m_0 == 0) {
        v21 = *(int *)(g_78bc20 + 0x8c80);
        v11 = (int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)];
        if (v11 != 0) {
            *(unsigned char *)(g_78bc20 + 186) = *(unsigned char *)(v11 + 33);
        }
        *(unsigned char *)(g_78bc20 + 214) = 0;
    }
}

// EDebugHooks::CycleLODLevelDisplay()
void EDebugHooks::CycleLODLevelDisplay()
{
    m_d0 = (m_d0 + 1) % 5;
}

// EDebugHooks::CycleHighlightedSurface(int)
void EDebugHooks::CycleHighlightedSurface(int a0)
{
    int v21;
    int v11;
    int v5;

    if (a0 >= 0) {
        m_c4 = Func_004f2380(m_c4);
        return;
    }
    v5 = m_c4;
    v11 = 0;
    for (; v11 < 32; v11 = v11 + 1) {
        v21 = Func_004f2380(m_c4);
        if (v21 == v5) {
            return;
        }
        m_c4 = v21;
    }
}

// EDebugHooks::CycleHighlightedSurface2()
void EDebugHooks::CycleHighlightedSurface2()
{
    if ((m_c4 & -0x10000000)) {
        m_cc = m_cc + 1 & 15;
        return;
    }
    if ((m_c4 & 0xf000000)) {
        m_c8 = m_c8 + 1 & 15;
    }
}

// GameApp::requestRenderDebugScreen(DisplayTextHelper&)
int GameApp::requestRenderDebugScreen(DisplayTextHelper &displayTextHelper)
{
    int v11;
    int v5;

    if (m_e0 != g_78bbb8_b) {
        v11 = *(int *)(m_194 + 0x59c);
        v5 = v11 | 1;
        if (m_e0) {
            v5 = v5 & -2;
        }
        ((ERenderer *)m_194)->Reset(v5);
        g_78bbb8_b = m_e0;
    }
    if (((Bits8<2, 1> *)&m_9035)->v) {
        *(int *)((int)&displayTextHelper + 12) = 50;
        *(int *)((int)&displayTextHelper + 16) = 45;
        switch (m_2c) {
        case 0:
            ShowDebugWarnings((int)&displayTextHelper, 0);
            break;
        case 1:
            ShowDebugPerformance(displayTextHelper);
            break;
        case 2:
            Func_004ed140((int)&displayTextHelper);
            break;
        case 3:
            ShowDebugMemory((int)&displayTextHelper, 0);
            break;
        case 4:
            ShowDebugMemoryDeltas((int)&displayTextHelper);
            break;
        case 5:
            ShowDebugItemCounts(displayTextHelper);
            break;
        case 7:
            ShowDebugPlayer((int)&displayTextHelper);
            break;
        case 8:
            ShowDebugCamera(displayTextHelper);
            break;
        case 9:
            Func_004ef3e0((int)&displayTextHelper);
            break;
        case 10:
            Func_004efc50((int)&displayTextHelper);
            break;
        case 13:
            ShowDebugPathInfo((int)&displayTextHelper);
            break;
        case 14:
            ShowDebugPathAIInfo(displayTextHelper);
            break;
        case 6:
            ShowDebugPhysics((int)&displayTextHelper);
            break;
        case 11:
            ShowDebugParticles((int)&displayTextHelper);
            break;
        case 15:
            ShowDebugEvents(displayTextHelper);
            break;
        case 18:
            Func_004f18c0((int)&displayTextHelper);
            break;
        case 19:
            Func_004f2370((int)&displayTextHelper);
            break;
        case 20:
            ShowDebugWarnings((int)&displayTextHelper, 1);
            break;
        case 21:
            ShowTesterImportantData(displayTextHelper);
            break;
        case 12:
            ShowDebugSound(displayTextHelper);
        }
    }
    switch (m_2c) {
    case 16:
        Func_004ef1e0((int)&displayTextHelper);
        break;
    case 17:
        if (m_9575) {
            Func_004ef3d0((int)&displayTextHelper);
        }
    }
    ((Unk *)m_892c)->Func_006a73f0();
    return ((ECollisionManager *)&g_782f80_c)->RequestRender();
}

// GameApp::ShowDebugNone(DisplayTextHelper&)
void GameApp::ShowDebugNone(DisplayTextHelper &displayTextHelper)
{
    int v5;

    v5 = (int)this + 44;
    if (!(unsigned char)(*(int *)(v5 + 4) != 0 && *(int *)(v5 + 4) != 3 ? 0 : 1)) {
        if (m_30 == 1) {
            *(int *)((int)&displayTextHelper + 16) = 35;
            ((X0_isi *)&displayTextHelper)->Call("Hilighted: %s", Func_004f23d0(m_f0));
            if ((m_f0 & 0xf000000)) {
                if (m_f4 == 0) {
                    ((X0_is *)&displayTextHelper)->Call("Show any non-default material");
                } else {
                    ((X0_isi *)&displayTextHelper)->Call("Show material %d", m_f4);
                }
            } else {
                if ((m_f0 & -0x10000000)) {
                    if (m_f8 == 0) {
                        ((X0_is *)&displayTextHelper)->Call("Show any surface trigger");
                    } else {
                        ((X0_isi *)&displayTextHelper)->Call("Show trigger %d", m_f8);
                    }
                }
            }
        }
        if (m_30 == 2) {
            ((X0_is *)&displayTextHelper)->Call("Show Camera Geometry");
            ((X0_is *)&displayTextHelper)->Call("Blue = front, Red = back, Green = double, Yellow = lso");
        }
        if (m_3c) {
            ((X0_is *)&displayTextHelper)->Call("Show Collision Tree");
        }
    }
    if (m_59) {
        ((X0_is *)&displayTextHelper)->Call("Show Focus Node");
        ((X0_is *)&displayTextHelper)->Call("Red = Animation-based focus node");
        ((X0_is *)&displayTextHelper)->Call("White = Spring-based camera target");
    }
    if (m_8f) {
        ((X0_is *)&displayTextHelper)->Call("Debug Influences");
        ((X0_is *)&displayTextHelper)->Call("Green = 1, Yellow = 2, Red = 3 influences/vert");
        ((X0_is *)&displayTextHelper)->Call("Text = Joints/fragment");
    }
    if (m_e3) {
        ((X0_is *)&displayTextHelper)->Call("Lock sim pos");
    }
    if (m_e0) {
        ((X0_is *)&displayTextHelper)->Call("Player Only");
    }
    if (m_41) {
        ((X0_is *)&displayTextHelper)->Call("Show Wireframe");
    }
    if (m_42) {
        ((X0_is *)&displayTextHelper)->Call("Show Collision Wireframe");
    }
    if (m_45) {
        ((X0_is *)&displayTextHelper)->Call("Show Normals");
    }
    if (m_46) {
        ((X0_is *)&displayTextHelper)->Call("Show Bases");
    }
    if (m_47) {
        ((X0_is *)&displayTextHelper)->Call("Show Light Vectors");
    }
    if (m_64) {
        ((X0_is *)&displayTextHelper)->Call("Show Visibility Tree");
    }
    if (!m_49) {
        ((X0_is *)&displayTextHelper)->Call("No Scene");
    }
    if (!m_4a) {
        ((X0_is *)&displayTextHelper)->Call("No Lights");
    }
    if (!m_4b) {
        ((X0_is *)&displayTextHelper)->Call("No Ambient Light");
    }
    if (!m_4c) {
        ((X0_is *)&displayTextHelper)->Call("No Diffuse Light");
    }
    if (!m_4d) {
        ((X0_is *)&displayTextHelper)->Call("No Specular Light");
    }
    if (!m_4e) {
        ((X0_is *)&displayTextHelper)->Call("No Dynamic Lights");
    }
    if (!m_4f) {
        ((X0_is *)&displayTextHelper)->Call("No Reflections");
    }
    if (!m_50) {
        ((X0_is *)&displayTextHelper)->Call("No Lightmaps");
    }
    if (!m_51) {
        ((X0_is *)&displayTextHelper)->Call("No Bumpmaps");
    }
    if (!m_52) {
        ((X0_is *)&displayTextHelper)->Call("No Glossmaps");
    }
    if (!m_53) {
        ((X0_is *)&displayTextHelper)->Call("No Particles");
    }
    if (!m_5b) {
        ((X0_is *)&displayTextHelper)->Call("No Halos");
    }
    if (!m_5c) {
        ((X0_is *)&displayTextHelper)->Call("No Glare");
    }
    if (!m_5d) {
        ((X0_is *)&displayTextHelper)->Call("No Auroras");
    }
    if (!m_5f) {
        ((X0_is *)&displayTextHelper)->Call("No Fresnel Reflections");
    }
    if (!m_60) {
        ((X0_is *)&displayTextHelper)->Call("No Decals");
    }
    if (!m_61) {
        ((X0_is *)&displayTextHelper)->Call("No Dynamic Decals");
    }
    if (!m_62) {
        ((X0_is *)&displayTextHelper)->Call("No Binary Alpha");
    }
    if (!m_63) {
        ((X0_is *)&displayTextHelper)->Call("No Monitors");
    }
    if (!m_67) {
        ((X0_is *)&displayTextHelper)->Call("No Detail Maps");
    }
    if (!m_68) {
        ((X0_is *)&displayTextHelper)->Call("No Render Splines");
    }
    if (!m_6a) {
        ((X0_is *)&displayTextHelper)->Call("No Characters");
    }
    if (!m_6c) {
        ((X0_is *)&displayTextHelper)->Call("No Distortion");
    }
    if (!m_6d) {
        ((X0_is *)&displayTextHelper)->Call("No Transparent Geometry");
    }
    if (!m_6e) {
        ((X0_is *)&displayTextHelper)->Call("No Blend Shapes");
    }
    if (!m_6f) {
        ((X0_is *)&displayTextHelper)->Call("No Per Pixel Lighting");
    }
    if (!m_70) {
        ((X0_is *)&displayTextHelper)->Call("No Render Patches");
    }
    if (!m_71) {
        ((X0_is *)&displayTextHelper)->Call("No Distant Geometry");
    }
    if (!m_a2) {
        ((X0_is *)&displayTextHelper)->Call("No Precomputed Lighting");
    }
    if (!m_a3) {
        ((X0_is *)&displayTextHelper)->Call("No Light Caching");
    }
    if (!m_a4) {
        ((X0_is *)&displayTextHelper)->Call("No Light Distance Culling");
    }
    if (m_73) {
        ((X0_is *)&displayTextHelper)->Call("Debug Lights");
    }
    if (m_74) {
        ((X0_is *)&displayTextHelper)->Call("Debug Dynamic Lights");
    }
    if (m_75) {
        ((X0_is *)&displayTextHelper)->Call("Debug Base Textures");
    }
    if (m_76) {
        ((X0_is *)&displayTextHelper)->Call("Debug Layer Textures");
    }
    if (m_77) {
        ((X0_is *)&displayTextHelper)->Call("Debug Blend Textures");
    }
    if (m_78) {
        ((X0_is *)&displayTextHelper)->Call("Debug Bumpmaps");
    }
    if (m_79) {
        ((X0_is *)&displayTextHelper)->Call("Debug Glossmaps");
    }
    if (m_7a) {
        ((X0_is *)&displayTextHelper)->Call("Debug Glare");
    }
    if (m_7c) {
        ((X0_is *)&displayTextHelper)->Call("Debug Decals");
    }
    if (m_7d) {
        ((X0_is *)&displayTextHelper)->Call("Debug Shadows");
    }
    if (m_7e) {
        ((X0_is *)&displayTextHelper)->Call("Debug Shadow Receivers");
    }
    if (m_7f) {
        ((X0_is *)&displayTextHelper)->Call("Debug Blend Shapes");
    }
    if (m_80) {
        ((X0_is *)&displayTextHelper)->Call("Debug Switch Light");
    }
    if (m_81) {
        ((X0_is *)&displayTextHelper)->Call("Debug Reflections");
    }
    if (m_82) {
        ((X0_is *)&displayTextHelper)->Call("Debug Fresnel Reflections");
    }
    if (m_83) {
        ((X0_is *)&displayTextHelper)->Call("Debug Mesh Fragments");
    }
    if (m_84) {
        ((X0_is *)&displayTextHelper)->Call("Debug Mesh Textures");
    }
    if (m_85) {
        ((X0_is *)&displayTextHelper)->Call("Debug Tristrips");
    }
    if (m_86) {
        ((X0_is *)&displayTextHelper)->Call("Debug Duplicates");
    }
    if (m_89) {
        ((X0_is *)&displayTextHelper)->Call("Debug Detail Maps");
    }
    if (m_8a) {
        ((X0_is *)&displayTextHelper)->Call("Debug Texture Density");
    }
    if (m_8b) {
        ((X0_is *)&displayTextHelper)->Call("Debug Surface Gradient");
    }
    if (m_8c) {
        ((X0_is *)&displayTextHelper)->Call("Debug Distortion");
    }
    if (m_8d) {
        ((X0_is *)&displayTextHelper)->Call("Debug Camera Alpha");
    }
    if (m_8e) {
        ((X0_is *)&displayTextHelper)->Call("Debug Light Range");
    }
    if (m_90) {
        ((X0_is *)&displayTextHelper)->Call("Debug Detail Culling");
    }
    if (m_91) {
        ((X0_is *)&displayTextHelper)->Call("Debug Light Visibility");
    }
    if (m_92) {
        ((X0_is *)&displayTextHelper)->Call("Debug Light Blocks");
    }
    if (m_93) {
        ((X0_is *)&displayTextHelper)->Call("Debug Alpha Blend");
    }
    if (m_94) {
        ((X0_is *)&displayTextHelper)->Call("Debug Additive Blend");
    }
    if (m_95) {
        ((X0_is *)&displayTextHelper)->Call("Debug Edge Alpha");
    }
    if (m_96) {
        ((X0_is *)&displayTextHelper)->Call("Debug Auras");
    }
    if (m_98) {
        ((X0_is *)&displayTextHelper)->Call("Debug Normals");
    }
    if (m_9a) {
        ((X0_is *)&displayTextHelper)->Call("Debug Bases");
    }
    if (m_9d) {
        ((X0_is *)&displayTextHelper)->Call("Debug Distant Geometry");
    }
    if (m_5a) {
        ((X0_is *)&displayTextHelper)->Call("Show Camera Paths");
    }
    if (m_fc) {
        ((X0_isi *)&displayTextHelper)->Call("LOD Override level %i", m_fc);
    }
}

// GameApp::ShowTesterImportantData(DisplayTextHelper&)
int GameApp::ShowTesterImportantData(DisplayTextHelper &displayTextHelper)
{
    int v85;
    float v80;
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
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

    Func_004ecfe0((int)&displayTextHelper);
    v34 = m_818c;
    v24 = *(int *)(v34 + 16);
    *(S12 *)&v21 = *(S12 *)(v24 + 64);
    v38 = GetCurrentCamera();
    *(S12 *)&v92 = *(S12 *)(v38 + 8);
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 0.5f;
    v70 = m_148;
    v26 = 0.001f;
    if ((float)(v26 + 0.05f) < v70) {
        v117 = 1.0f;
        v113 = 0.2f;
        v94 = 0.2f;
        v93 = 1.0f;
        *(S16 *)&v59 = *(S16 *)&v117;
    } else {
        if ((float)(v26 + 0.033333335f) < v70) {
            *(S16 *)&v59 = g_791518_v4;
        }
    }
    v43 = *(int *)((int)&displayTextHelper + 4);
    *(S16 *)(v43 + 0x9040) = *(S16 *)&v59;
    *(int *)((int)&displayTextHelper + 12) = 50;
    *(int *)((int)&displayTextHelper + 16) = 50;
    ((X1_iis *)&displayTextHelper)->Call(0, "FPS:");
    v80 = *(float *)((K(0) << 2) + m_892c);
    ((X1_iisd *)&displayTextHelper)->Call(50, "%.1f", 1.0f / v80);
    v19 = 1.0f;
    v8 = 1.0f;
    v157 = 1.0f;
    v153 = 1.0f;
    v85 = *(int *)((int)&displayTextHelper + 4);
    *(S16 *)(v85 + 0x9040) = *(S16 *)&v19;
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "Raz Pos:");
    ((X1_iisddd *)&displayTextHelper)->Call(100, "%.1f %.1f %.1f ", v21, v11, v5);
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "Cam Pos:");
    return ((X1_iisddd *)&displayTextHelper)->Call(100, "%.1f %.1f %.1f ", v92, v91, v83);
}

void Func_004ecfe0(int a0)
{
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((GameApp *)g_78bc20)->GetRetailMemState(*(float *)&v11, *(float *)&v5);
    v21 = 0x10000000;
    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 0x1b8;
    if (v11 > 2.6843546e+08f) {
        v45 = 1.0f;
        v39 = 0.2f;
        v28 = 0.2f;
        v26 = 1.0f;
        v117 = *(int *)(a0 + 4);
        *(S16 *)(v117 + 0x9040) = *(S16 *)&v45;
    } else {
        v91 = 0.4f;
        v83 = 1.0f;
        v70 = 0.4f;
        v59 = 1.0f;
        v153 = *(int *)(a0 + 4);
        *(S16 *)(v153 + 0x9040) = *(S16 *)&v91;
    }
    ((X1_iisddd *)a0)->Call(0, "%.1f/%.0f M (%.0f%%)", v11 / 1048576.0f, v5 / 1048576.0f, v11 / 2.6843546e+08f * 1e+02f);
    v113 = 1.0f;
    v94 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v157 = *(int *)(a0 + 4);
    *(S16 *)(v157 + 0x9040) = *(S16 *)&v113;
}

void GameApp::Func_004ed140(int a0)
{
}

// GameApp::ShowDebugMemory(DisplayTextHelper&, bool)
void GameApp::ShowDebugMemory(DisplayTextHelper &displayTextHelper, int a1)
{
}

// GameApp::ShowDebugMemoryDeltas(DisplayTextHelper&)
void GameApp::ShowDebugMemoryDeltas(DisplayTextHelper &displayTextHelper)
{
}

// GameApp::ShowMemoryDumpInfo(DisplayTextHelper&)
void GameApp::ShowMemoryDumpInfo(DisplayTextHelper &displayTextHelper)
{
}

// GameApp::ShowDebugItemCounts(DisplayTextHelper&)
int GameApp::ShowDebugItemCounts(DisplayTextHelper &displayTextHelper)
{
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

    *(int *)((int)&displayTextHelper + 12) = 50;
    *(int *)((int)&displayTextHelper + 16) = 45;
    ((X0_is *)&displayTextHelper)->Call("Item Count Info");
    ((V2_ii *)&displayTextHelper)->Call(1);
    ECollisionTree::DrawDebugText(displayTextHelper);
    ((X0_isii *)&displayTextHelper)->Call("Models = %i (class size %i)", g_783a34, 176);
    ((X0_isii *)&displayTextHelper)->Call("Meshes = %i (class size %i)", g_7832c0, 0x210);
    v5 = *(int *)(m_1ac + 16);
    ((X0_isiii *)&displayTextHelper)->Call("Model fragments = %i/%i (class size %i)", v5, 0x8cc, 172);
    v11 = m_1b0;
    v21 = *(int *)(*(int *)v11 + 16);
    ((X0_isiii *)&displayTextHelper)->Call("Mesh fragments = %i/%i (class size %i)", v21, 0xccc, 116);
    ((V2_ii *)&displayTextHelper)->Call(1);
    v26 = *(int *)(*(int *)(m_194 + 8) + 12);
    v28 = *(int *)(*(int *)(m_194 + 8) + 16);
    ((X0_isii *)&displayTextHelper)->Call("Vertex buffers = %i/%i", v28, v26);
    v39 = *(int *)(*(int *)(m_194 + 16) + 12);
    v45 = *(int *)(*(int *)(m_194 + 16) + 16);
    ((X0_isii *)&displayTextHelper)->Call("Vertex pools = %i/%i", v45, v39);
    v59 = *(int *)(*(int *)(m_194 + 12) + 12);
    v70 = *(int *)(*(int *)(m_194 + 12) + 16);
    ((X0_isii *)&displayTextHelper)->Call("Index buffers = %i/%i", v70, v59);
    v83 = m_194;
    v91 = *(int *)(*(int *)v83 + 12);
    v92 = m_194;
    v93 = *(int *)(*(int *)v92 + 16);
    ((X0_isii *)&displayTextHelper)->Call("Renderer textures = %i/%i", v93, v91);
    v94 = *(int *)(*(int *)(m_194 + 4) + 12);
    v113 = *(int *)(*(int *)(m_194 + 4) + 16);
    ((X0_isii *)&displayTextHelper)->Call("Renderer palettes = %i/%i", v113, v94);
    ((V2_ii *)&displayTextHelper)->Call(1);
    v117 = *(int *)(m_194 + 80);
    ((X0_isi *)&displayTextHelper)->Call("Verts alloc = %iK", v117 / 0x400);
    v153 = *(int *)(m_194 + 84);
    ((X0_isi *)&displayTextHelper)->Call("Verts used = %iK", v153 / 0x400);
    UNUSED((float)(1));
    v157 = ((int *)(m_194 + 0x110))[K(3)];
    ((X0_isi *)&displayTextHelper)->Call("Dynamic verts used = %i", v157);
    ((V2_ii *)&displayTextHelper)->Call(1);
    v8 = *(int *)(m_1b8 + 24);
    v34 = m_1b8;
    v19 = *(int *)v34;
    v24 = *(int *)(v34 + 24);
    v43 = m_1b8;
    v38 = *(int *)v43;
    ((X0_isiii *)&displayTextHelper)->Call("Scene lights = %i (%i stc/%i dyn)", v38, v19 - v24, v8);
    return ((X0_isi *)&displayTextHelper)->Call("Camera paths = %i", *(int *)(m_8f9c + 16));
}

// GameApp::ShowDebugWarnings(DisplayTextHelper&, bool)
void GameApp::ShowDebugWarnings(DisplayTextHelper &displayTextHelper, bool a1)
{
    float v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (m_df) {
        return;
    }
    v91 = 0.5f;
    v83 = 0.5f;
    v70 = 0.5f;
    v59 = 1.0f;
    *(S16 *)&v26 = *(S16 *)((int)this + 0x9040);
    v92 = 0;
    v93 = 0;
    for (; v93 < 10; v93 = v93 + 1) {
        v92 = v92 + ((int *)(m_194 + 40))[v93];
    }
    v94 = *(int *)(m_194 + 88);
    v153 = m_194;
    v113 = *(int *)(v153 + 136);
    v117 = 0;
    for (; v117 < 10; v117 = v117 + 1) {
        v113 = v113 + ((int *)(v153 + 96))[v117];
    }
    v5 = v92 + v94 + v113 + g_77e3bc + g_77e3ac + g_77e2c0 + g_77e2b0;
    v8 = m_1b8;
    v157 = *(int *)v8;
    v45 = v157;
    v11 = ((EMeshFragManager *)m_1b0)->GetLastVisibleCount((RENDERDOMAIN)(-1));
    v39 = m_8184 + m_8180;
    v28 = *(int *)(m_194 + 0x10c);
    if (!a1 && (unsigned int)v5 <= 0x1e80000 && v45 <= 100 && v11 <= 250 && v28 <= 0x1f4 && v39 <= 0x19000) {
        return;
    }
    *(S16 *)((int)this + 0x9040) = g_791508_v4;
    ((X0_is *)&displayTextHelper)->Call("Content Warnings");
    ((V2_ii *)&displayTextHelper)->Call(1);
    g_78bbb0 = 0;
    Func_004ed900((int)&displayTextHelper, (unsigned int)v5 > 0x1e80000, (unsigned int)v5 > 0x2380000, "Total content memory = %.1f M", (float)(unsigned int)v5 / 1048576.0f);
    Func_004ed900((int)&displayTextHelper, v45 > 100, v45 > 150, "Total scene lights = %i", v45);
    Func_004ed900((int)&displayTextHelper, v11 > 250, v11 > 0x190, "Visible mesh fragments = %i", v11);
    Func_004ed900((int)&displayTextHelper, v28 > 0x1f4, v28 > 0x320, "Render batches = %i", v28);
    Func_004ed900((int)&displayTextHelper, v39 > 0x19000, v39 > 0x25800, "Rendered polygons = %iK", v39 / 0x400);
    if (g_78bbb0 == 0) {
        *(S16 *)((int)this + 0x9040) = *(S16 *)&v91;
        ((X0_is *)&displayTextHelper)->Call("None");
    }
    *(int *)((int)&displayTextHelper + 12) = 0x190;
    *(int *)((int)&displayTextHelper + 16) = 45;
    *(S16 *)((int)this + 0x9040) = g_791508_v4;
    v19 = m_14c;
    ((X0_isd *)&displayTextHelper)->Call("FPS = %.1f", 1.0f / v19);
    ((V2_ii *)&displayTextHelper)->Call(1);
    *(S16 *)((int)this + 0x9040) = *(S16 *)&v26;
    (int)this + 0x9040;
}

void Func_004ed900(int a0, unsigned char a1, unsigned char a2, int a3, int a4)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!a1) {
        return;
    }
    v5 = (int)&a4;
    if (a2) {
        v28 = (int)&g_791528_c;
    } else {
        v28 = (int)&g_791518_c;
    }
    v11 = v28;
    v21 = g_78bc20;
    *(S16 *)(v21 + 0x9040) = *(S16 *)v11;
    v26 = a3;
    ((GameApp *)*(int *)(a0 + 4))->DisplayTextv(*(int *)(a0 + 8), *(int *)(a0 + 12), *(int *)(a0 + 16), (const char *)v26, (char *)v5);
    *(int *)(a0 + 16) = *(int *)(a0 + 16) + *(int *)(a0 + 20);
    v5 = 0;
    g_78bbb0 = g_78bbb0 + 1;
}

__forceinline unsigned char GameApp::Tx_004ed9c0(int &a)
{
    if (*(int *)(Slot(*(int *)(a + 28)) + 4) == 6) { return 1; }
    if (K(1)) { return 0; }
    return ((Unk *)Slot(*(int *)(a + 28)))->Func_00420920(Func_00420850(6));
}

// GameApp::ShowDebugPlayer(DisplayTextHelper&)
void GameApp::ShowDebugPlayer(DisplayTextHelper &displayTextHelper)
{
    S8 v43;
    int v38;
    S24 v34;
    S60 v24;
    int v19;
    int v8;
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    float v5;
    float v208;
    float v204;
    S12 v200;
    float v179;
    float v175;
    float v171;
    S12 v168;
    S12 v164;
    S12 v160;
    S12 v126;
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
    float v237;
    int v233;
    int v226;
    int v222;
    unsigned char v197;
    int v193;
    int v149;
    S8 v145;
    int v141;
    S12 v109;
    int v105;
    S12 v101;
    int v84;
    int v81;
    int v79;
    int v76;
    int v57;
    int v49;
    int v17;
    S12 v13;

    v105 = m_818c;
    v197 = 1;
    if (m_144 != 0 && m_144 != m_8190) {
        v197 = 0;
        v105 = m_144;
    }
    v226 = *(int *)(v105 + 16);
    m_904c = 1.0f;
    v113 = m_83b4;
    v84 = (int)&g_709828_c;
    v81 = (int)this;
    v79 = v113;
    v76 = 50;
    v57 = 45;
    v49 = 15;
    v94 = ((EListBase *)((int)this + 0x20c))->FindIndex(v113 - 1);
    v17 = *(int *)(v94 + 8);
    v49 = 22;
    v117 = *(int *)(v105 + 16);
    *(S12 *)&v13 = *(S12 *)(v117 + 64);
    v157 = *(int *)(v105 + 168);
    ((Unk *)&v109)->Func_00420020(((EMat4 *)(v157 + 176))->ToEuler((int)&v153));
    v8 = *(int *)(v105 + 16);
    *(S12 *)&v101 = *(S12 *)(v8 + 104);
    *(S12 *)&v149 = *(S12 *)(v226 + 200);
    v19 = *(int *)(v105 + 16);
    *(S12 *)&v9 = *(S12 *)(v19 + 64);
    v237 = v237 + 1.0f;
    ((Unk *)m_1c4)->Func_00418c80((int)&v9, ((Unk *)&v9)->Func_00401dc0((int)&v160, Func_004135c0((int)&v126, 5e+01f, v226 + 200)), (int)&g_791518_c, 0);
    ((Unk *)m_1c4)->Func_00418c80((int)&v9, ((Unk *)&v9)->Func_00401dc0((int)&v168, Func_004135c0((int)&v164, 5e+01f, v226 + 212)), (int)&g_791518_c, 0);
    v179 = 5e+01f;
    v175 = 0.0f;
    v171 = 0.0f;
    ((Unk *)m_1c4)->Func_00418c80((int)&v9, ((Unk *)&v9)->Func_00401dc0((int)&v200, (int)&v179), (int)&g_791528_c, 0);
    v5 = 0.0f;
    v208 = 5e+01f;
    v204 = 0.0f;
    ((Unk *)m_1c4)->Func_00418c80((int)&v9, ((Unk *)&v9)->Func_00401dc0((int)&v11, (int)&v5), (int)&g_7914d0_c, 0);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 5e+01f;
    ((Unk *)m_1c4)->Func_00418c80((int)&v9, ((Unk *)&v9)->Func_00401dc0((int)&v39, (int)&v28), (int)&g_7914e4_c, 0);
    v76 = 50;
    v57 = 45;
    if (v197) {
        v20 = (int)"";
        if (Bool((int)(g_78bb14 > 0))) {
            v20 = (int)"Paused";
        } else {
            if (Bool((int)(g_78bb10 > 0))) {
                v20 = (int)"Not Running";
            }
        }
        DisplayTextHelper::Printf_table((int)&v84, 0, "%s\t%s\t%s", ((V8_i *)m_8238)->Call(), ((EMeshEntity *)v105)->GetActionName(-1), v20);
        if (!((EMeshEntity *)m_8190)->InAction(g_77ea68)) {
            DisplayTextHelper::Printf_table((int)&v84, 0x154, "B: %s", ((EMeshEntity *)m_8190)->GetActionName(-1));
        }
        v57 = K(1) * v49 + v57;
    } else {
        v38 = *(int *)(v105 + 32);
        DisplayTextHelper::Printf_table((int)&v84, 0, "ent: %s", v38);
        if (Bool((int)(*(int *)(v105 + 172) != 0))) {
            DisplayTextHelper::Printf_table((int)&v84, 0x12c, "%s", ((EMeshEntity *)v105)->GetActionName(-1));
        }
        v57 = K(1) * v49 + v57;
    }
    v141 = 80;
    ((Unk *)&v84)->Func_004f24b0(0, 80, "Pos:", (int)&v13);
    v57 = K(1) * v49 + v57;
    ((Unk *)&v84)->Func_004f24b0(0, 80, "Vel:", (int)&v101);
    DisplayTextHelper::Printf_table((int)&v84, 0x190, "%0.1f", ((Unk *)&v101)->Func_004134e0());  // EVec3::Length
    v57 = K(1) * v49 + v57;
    v32 = *(int *)(v226 + 92) != 0 ? K(*(int *)(*(int *)(v226 + 92) + 80)) : 0;
    if (v32 != 0 && (v92 = 0.0f, v91 = 0.0f, v83 = 0.0f, *(S12 *)&v70 = *(S12 *)(Slot(*(int *)(v32 + 16)) + 104), (unsigned char)(v70 == v92 && v59 == v91 && v45 == v83 ? 0 : 1))) {
        *(S12 *)&v93 = *(S12 *)(Slot(*(int *)(v32 + 16)) + 104);
        ((Unk *)&v84)->Func_004f24b0(0, 80, "BaseVel:", (int)&v93);
        v57 = K(1) * v49 + v57;
    }
    DisplayTextHelper::Printf_table((int)&v84, 100, "Avg: %0.1f", SlotF(*(float *)(Slot(*(int *)(Slot(m_818c) + 0x118)) + 0x150)));
    DisplayTextHelper::Printf_table((int)&v84, 0, "Ht: %0.1f", SlotF(*(float *)(v226 + 0x130)));
    ((Unk *)m_1dc)->Func_00428050((int)&v60, (int)&v37);
    if (v37 > 0) {
        DisplayTextHelper::Printf_table((int)&v84, 0x190, "Thaw: %d/%d", v60, v37);
    }
    v57 = K(1) * v49 + v57;
    v222 = *(int *)(v226 + 160);
    if (v222 != 0) {
        DisplayTextHelper::Printf((int)&v84, "Coll:\t%s", Slot(*(int *)(v222 + 32)));
    } else {
        DisplayTextHelper::Printf((int)&v84, "");
    }
    v222 = *(int *)(v226 + 252);
    if (v222 != 0) {
        DisplayTextHelper::Printf((int)&v84, "Ignore:\t%s", Slot(*(int *)(v222 + 32)));
    } else {
        DisplayTextHelper::Printf((int)&v84, "");
    }
    v222 = *(int *)(v105 + 128);
    if (v222 != 0) {
        DisplayTextHelper::Printf((int)&v84, "Look:\t%s", Slot(*(int *)(v222 + 32)));
    } else {
        DisplayTextHelper::Printf((int)&v84, "");
    }
    v222 = *(int *)(v226 + 92) != 0 ? K(*(int *)(*(int *)(v226 + 92) + 80)) : 0;
    if (v222 != 0) {
        DisplayTextHelper::Printf((int)&v84, "Stnd:\t%s", Slot(*(int *)(v222 + 32)));
    } else {
        DisplayTextHelper::Printf((int)&v84, "");
    }
    v222 = *(int *)(v226 + (K(0) << 2) + 168);
    if (v222 != 0) {
        DisplayTextHelper::Printf((int)&v84, "Tch:\t%s", Slot(*(int *)(v222 + 32)));
    } else {
        DisplayTextHelper::Printf((int)&v84, "");
    }
    v30 = Bool((int)((K(2) & *(int *)(v226 + 84)) != 0)) ? 0x709770 : 0;
    v29 = Bool((int)((K(1) & *(int *)(v226 + 84)) != 0)) ? 0x70976c : 0;
    v219 = Bool((int)((K(8) & *(int *)(v226 + 84)) != 0)) ? 0x709768 : 0;
    v215 = ((Bits *)(v226 + 148))->GetB(0) ? 0x709764 : 0;
    v211 = ((Bits *)(v226 + 148))->GetB(21) ? 0x709760 : 0;
    v188 = Bool((int)((K(0x800) & *(int *)(v226 + 84)) != 0)) ? 0x70975c : 0;
    v184 = Bool((int)((K(4) & *(int *)(v226 + 84)) != 0)) ? 0x709754 : 0;
    v180 = Bool((int)((*(int *)(v105 + 4) & 0x80000) != 0)) ? 0x70974c : 0;
    v138 = ((Bits *)(v226 + 148))->GetB(20) ? 0x709748 : 0;
    v134 = ((Bits *)(v226 + 148))->GetB(1) ? 0x709744 : 0;
    v130 = ((Bits *)(v226 + 148))->GetB(49) ? 0x709740 : 0;
    v89 = ((Bits *)(v226 + 148))->GetB(59) ? 0x70973c : 0;
    v65 = v76;
    v51 = v57;
    v68 = 50;
    v71 = 0;
    for (; (unsigned int)v71 < 12; v71 = v71 + 1) {
        v76 = v71 * 50 + v65;
        v57 = v51;
        if (((int *)&v30)[v71] != 0) {
            DisplayTextHelper::Printf((int)&v84, "%s", ((int *)&v30)[v71]);
        }
    }
    v76 = v65;
    v57 = v51;
    v57 = K(1) * v49 + v57;
    v193 = *(int *)(v226 + 156);
    if (((unsigned int)v193 >> 28 & 15)) {
        DisplayTextHelper::Printf_table((int)&v84, 0, "Tr: %d", (unsigned int)v193 >> 28 & 15);
    }
    if (((unsigned int)v193 >> 24 & 15)) {
        DisplayTextHelper::Printf_table((int)&v84, 55, "Mt: %d", (unsigned int)v193 >> 24 & 15);
    }
    if (((unsigned int)v193 >> 24 & 15)) {
        DisplayTextHelper::Printf_table((int)&v84, 55, "Mt: %d", (unsigned int)v193 >> 24 & 15);
    }
    DisplayTextHelper::Printf_table((int)&v84, 110, "Flg: %06x", v193 & 0xffffff7);
    if (v197) {
        v78 = *(int *)(g_78bc20 + 0x818c);
        if (*(unsigned char *)(v78 + 0x125)) {
            DisplayTextHelper::Printf_table((int)&v84, 240, "Wall: %d", *(unsigned char *)(v78 + 0x125));
        }
    }
    v57 = K(1) * v49 + v57;
    if (v197) {
        v82 = *(int *)(v105 + 24);
        if (v82 != 0) {
            if (Tx_004ed9c0(v82)) {
                v122 = GetControlHandlerByType((CONTROL_HANDLER_TYPE)4);
                if (((ETrapezeControlHandler *)v122)->InSnapRange(0)) {
                    DisplayTextHelper::Printf((int)&v84, "Trapeze: Standard Dismount");
                }
            }
        }
    }
    m_904c = 1.0f;
    if (v197 && ((Bits8<2, 1> *)&m_9035)->v && m_8238 != 0) {
        ((V9_ii *)m_8238)->Call((int)&v84);
    }
}

int GameApp::Func_004ef1e0(int a0)
{
    int v59;
    int v45;
    float v39;
    S8 v28;
    int v26;
    int v21;
    S16 v11;
    float v5;

    GlobalMemoryStatus((int)&v28);
    v39 = (float)(unsigned int)v26 / 1048576.0f;
    v5 = (float)(unsigned int)(v26 - v21) / 1048576.0f;
    v45 = (unsigned int)(v5 * 1e+02f / v39);
    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 45;
    ((X0_is *)a0)->Call("ScriptVM Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isd *)a0)->Call("Total phys mem = %.1f MB ", v39);
    ((X0_isd *)a0)->Call("Used phys mem = %.1f MB ", v5);
    ((X0_isi *)a0)->Call("Memory in use = %i%% ", v45);
    ((X0_isd *)a0)->Call("Lua Memory in use = %.3f MB ", (float)((EScriptVM *)((int)this + 0x9a34))->ForceGarbageCollection() / 1048576.0f);
    ((V2_ii *)a0)->Call(1);
    ((X0_isd *)a0)->Call("Lua script time = %.1f", ((EProfileZone *)&g_78bc5d_c)->GetHierTime() * g_708a28_f);
    ((V2_ii *)a0)->Call(1);
    v59 = m_9b64;
    ((X0_isi *)a0)->Call("Lua Threads in Allocated = %i ", v59);
    ((X0_isi *)a0)->Call("Lua Threads in Free List = %i ", ((EScriptVM *)((int)this + 0x9a34))->GetNumFreeThreads());
    return ((X0_isi *)a0)->Call("Lua Threads in Used List = %i ", ((EScriptVM *)((int)this + 0x9a34))->GetNumUsedThreads());
}

void GameApp::Func_004ef3d0(int a0)
{
}

void GameApp::Func_004ef3e0(int a0)
{
    int v11;
    float v5;

    if (K(0)) {
        *(int *)(a0 + 12) = 0x14a;
        *(int *)(a0 + 16) = 45;
        v5 = m_14c;
        ((X0_isd *)a0)->Call("FPS = %.1f", 1.0f / v5);
        *(int *)(a0 + 12) = 50;
        *(int *)(a0 + 16) = 45;
        ((X0_is *)a0)->Call("SkelAnim Info");
        ((V2_ii *)a0)->Call(1);
        ((X0_isi *)a0)->Call("Total number of SkelAnim2 = %i", g_782f44);
        ((X0_isi *)a0)->Call("Total SkelAnim2 data = %i", g_782f48);
        ((V2_ii *)a0)->Call(1);
        ((X0_isi *)a0)->Call("Total Anim Cull = %i", g_782f38);
        ((X0_isi *)a0)->Call("Total joints removed (low influence) = %i", g_782f40);
        ((X0_isi *)a0)->Call("Total joints remove (blend factor) = %i", g_782f34);
        ((V2_ii *)a0)->Call(1);
        ((X0_isi *)a0)->Call("Total blended transform count = %i", g_782f30);
        ((X0_isi *)a0)->Call("Total standard transform count = %i", g_782f2c);
        ((V2_ii *)a0)->Call(1);
    }
    g_782f28 = 0;
    g_782f2c = 0;
    g_782f30 = 0;
    g_782f34 = 0;
    g_782f38 = 0;
    g_782f3c = 0;
    g_782f40 = 0;
    v11 = m_818c;
    Func_004ef630(a0, v11, 1);
    if (m_144 != 0 && Slot(*(int *)(m_144 + 168)) != 0 && ((unsigned int)*(int *)(Slot(*(int *)(m_144 + 168)) + 84) >> 5 & 0x7ffffff)) {
        *(int *)(a0 + 16) = 240;
        Func_004ef630(a0, m_144, 1);
    }
}

void Func_004ef630(int a0, int a1, unsigned char a2)
{
    int v205;
    int v201;
    S56 v176;
    float v172;
    float v167;
    float v163;
    S56 v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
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
    float v227;
    float v223;
    float v198;
    float v194;
    S8 v190;
    int v148;
    int v144;
    float v140;
    float v106;
    float v102;
    float v96;
    S16 v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
    float v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    ((X0_isi *)a0)->Call("Anims: %s", (v232 = *(int *)(a1 + 32), v232));
    v5 = 0;
    for (; v236 = *(int *)(a1 + 168), (unsigned int)v5 < ((unsigned int)*(int *)(v236 + 84) >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v91 = ((int *)*(int *)((v7 = *(int *)(a1 + 168), v7) + 92))[v5];
        v39 = *(int *)(v91 + 36);
        v11 = 0;
        v28 = v39 * *(int *)(a0 + 20) + *(int *)(a0 + 16);
        *(int *)(a0 + 16) = v28;
        *(int *)(a0 + 16) = *(int *)(a0 + 16) - *(int *)(a0 + 20);
        v26 = 1.0f;
        v21 = 1.0f;
        v83 = 0.0f;
        v70 = 0.0f;
        v59 = 0.0f;
        v45 = 0.7f;
        v113 = 0.7f;
        v94 = 0.3f;
        v93 = 0.0f;
        v92 = 0.5f;
        v153 = v91 + 36;
        if (!K(0)) {
            v205 = v12;
            v205 = *(int *)(v153 + 16);
        } else {
            v205 = v25;
            v205 = *(int *)(v153 + 20);
        }
        v117 = v205;
        for (; Bool((int)(v117 != 0)); v137 = (int)&v117, v133 = v153, v31 = *(int *)v137, *(int *)v137 = *(int *)*(int *)v137) {
            v80 = *(int *)(v117 + 8);
            v11 = v11 + 1;
            *(int *)(a0 + 12) = 40;
            v8 = 0;
            ((X1_iisi *)a0)->Call(v8, "%s", (((Bits8<2, 2> *)&*(unsigned char *)(v80 + 15))->v == 1 ? (int)"x z" : (((Bits8<2, 2> *)&*(unsigned char *)(v80 + 15))->v == 2 ? (int)"xyz" : (int)"")));
            v8 = v8 + 40;
            ((X1_iisi *)a0)->Call(v8, "%c", *(int *)(v80 + 56) ? 'b' : ' ');
            v8 = v8 + 13;
            ((X1_iisi *)a0)->Call(v8, "%d:", v11);
            v8 = v8 + 30;
            v43 = (float)(unsigned int)(v8) - 4.0f;
            ((X1_iisi *)a0)->Call(v8, "%s", ((ESkelAnim *)v80)->GetName());
            v8 = v8 + 0x10e;
            ((X1_iisi *)a0)->Call(v8, "%c", ((Bits8<1, 1> *)&*(unsigned char *)(v80 + 72))->v ? 'l' : ' ');
            v8 = v8 + 6;
            ((X1_iisi *)a0)->Call(v8, "%c", ((Bits8<0, 1> *)&*(unsigned char *)(v80 + 72))->v ? 'o' : ' ');
            v8 = v8 + 14;
            ((X1_iisd *)a0)->Call(v8, "%.1f", *(float *)v80);
            v8 = v8 + 40;
            ((X1_iisi *)a0)->Call(v8, "%i", *(int *)(v80 + 68));
            v8 = v8 + 20;
            if (v11 == v39) {
                ((X1_iisi *)a0)->Call(v8, "%s", (v181 = *(int *)*(int *)v91, v181));
            }
            v185 = *(int *)(v80 + 64);
            v157 = *(float *)(v80 + 8) / (float)(v185 > 1 ? v185 : 1);
            v189 = (float)(unsigned int)(*(int *)(a0 + 16) - 10);
            v24 = v43;
            v19 = v189;
            v212 = (float)(unsigned int)(*(int *)(a0 + 16) + 3);
            v38 = v43 + 2.8e+02f;
            v34 = v212;
            v52 = v26 + v38;
            v216 = v21 + v34;
            v102 = v52;
            v96 = v216;
            v123 = KD(v24) - v26;
            v88 = KD(v19) - v21;
            v140 = v123;
            v106 = v88;
            ((Memb<8, S8> *)&v102)->Set(*(S8 *)&v140);
            ((Memb<16, S8> *)&v102)->Set(*(S8 *)&v102);
            ((Unk *)a0)->Func_004f2670((int)&v85, (int)&v83, 0);
            v163 = (1.0f - v157) * (KD(v38) - v24);
            v198 = v163;
            v194 = 0.0f;
            v172 = KD(v38) - v198;
            v167 = KD(v34) - v194;
            v227 = v172;
            v223 = v167;
            ((Memb<0, S8> *)&v190)->Set(*(S8 *)&v24);
            ((Memb<0, S8> *)&v148)->Set(*(S8 *)&v227);
            ((Unk *)a0)->Func_004f2670((int)&v190, (int)&v113, 3);
            ((V2_ii *)a0)->Call(-1);
        }
        *(int *)(a0 + 16) = v28;
        v201 = *(int *)(v91 + 36);
        if ((unsigned int)v201 > 0) {
            *(int *)(a0 + 16) = ((unsigned int)*(int *)(a0 + 20) >> 1) + *(int *)(a0 + 16);
        }
        if (!a2) {
            return;
        }
    }
}

void GameApp::Func_004efc50(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 45;
    v5 = m_14c;
    GameApp::DisplayText((int)this, m_83b4, 0x14a, 45, "FPS = %.1f", 1.0f / v5);
    ((X0_is *)a0)->Call("Blend Animation Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isd *)a0)->Call("Blend Time = %.1fms", ((EProfileZone *)&g_7836e2_c)->GetHierTime() * g_708a28_f);
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Total blend shapes = %i", g_786c20);
    ((X0_isi *)a0)->Call("Total blend animations = %i", g_786c24);
    ((X0_isi *)a0)->Call("Total blend channels = %i", g_786c28);
    ((X0_isi *)a0)->Call("Total blend vertices = %i", g_786c2c);
    ((V2_ii *)a0)->Call(1);
    v11 = *(int *)(m_10 + 48);
    ((X0_isi *)a0)->Call("Total cached blend anims = %i", v11);
    v21 = *(int *)(m_10 + 28);
    ((X0_isi *)a0)->Call("Total cache used = %i", v21);
    g_786c20 = 0;
    g_786c24 = 0;
    g_786c28 = 0;
    g_786c2c = 0;
    ((X0_is *)a0)->Call("Animation Info");
    ((V2_ii *)a0)->Call(1);
    v26 = m_818c;
    v28 = *(int *)(v26 + 168);
    Func_004efea0(a0, v28);
    if (m_144 != 0) {
        v39 = *(int *)(m_144 + 168);
        if (v39 != 0) {
            *(int *)(a0 + 16) = 0x168;
            v45 = *(int *)(m_144 + 168);
            Func_004efea0(a0, v45);
        }
    }
}

// GameApp::ShowDebugPathInfo(DisplayTextHelper&)
void GameApp::ShowDebugPathInfo(DisplayTextHelper &displayTextHelper)
{
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    *(int *)((int)&displayTextHelper + 12) = 50;
    *(int *)((int)&displayTextHelper + 16) = 45;
    v11 = m_14c;
    GameApp::DisplayText((int)this, m_83b4, 0x14a, 45, "FPS = %.1f", 1.0f / v11);
    ((X0_is *)&displayTextHelper)->Call("Path Info");
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X0_isi *)&displayTextHelper)->Call("Unique Paths %i", g_78cd9c);
    ((X0_isi *)&displayTextHelper)->Call("Path Users %i", g_78cda0);
    ((V2_ii *)&displayTextHelper)->Call(1);
    v5 = 0;
    for (; v5 < 16; v5 = v5 + 1) {
        if (v5 == 8) {
            ((V2_ii *)&displayTextHelper)->Call(1);
        }
        v26 = m_1c;
        v21 = Elem<24, 36>(*(int *)v26, v5);
        if (Bool((int)(*(int *)v21 != 0))) {
            v28 = *(int *)(v21 + 28);
            goto L_4f059f;
        }
        v28 = 0;
        L_4f059f:;
        ((X0_isii *)&displayTextHelper)->Call("Path %i, Ref %i", v5, v28);
    }
}

// GameApp::ShowDebugPathAIInfo(DisplayTextHelper&)
int GameApp::ShowDebugPathAIInfo(DisplayTextHelper &displayTextHelper)
{
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    *(int *)((int)&displayTextHelper + 12) = 50;
    *(int *)((int)&displayTextHelper + 16) = 45;
    v5 = m_14c;
    GameApp::DisplayText((int)this, m_83b4, 0x14a, 45, "FPS = %.1f", 1.0f / v5);
    ((X0_is *)&displayTextHelper)->Call("Path AI Info");
    ((V2_ii *)&displayTextHelper)->Call(1);
    v11 = m_20;
    v21 = *(int *)v11;
    ((X0_isi *)&displayTextHelper)->Call("AI Objects %i", v21);
    v26 = *(int *)(m_20 + 4);
    ((X0_isi *)&displayTextHelper)->Call("AI Obstacles %i", v26);
    v28 = *(int *)(m_20 + 8);
    ((X0_isi *)&displayTextHelper)->Call("AI Fences %i", v28);
    return ((V2_ii *)&displayTextHelper)->Call(1);
}

// GameApp::ShowDebugPhysics(DisplayTextHelper&)
void GameApp::ShowDebugPhysics(DisplayTextHelper &displayTextHelper)
{
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    int v94;
    double v93;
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

    v153 = m_83b4;
    v45 = (int)&g_709828_c;
    v39 = (int)this;
    v28 = v153;
    v26 = 50;
    v21 = 45;
    v11 = 15;
    v117 = ((EListBase *)((int)this + 0x20c))->FindIndex(v153 - 1);
    v5 = *(int *)(v117 + 8);
    v11 = 18;
    DisplayTextHelper::Printf((int)&v45, "Physics/Collision debug");
    v83 = 0;
    v70 = 0;
    v59 = (int)m_150;
    v70 = v59 / 60;
    v59 = v59 % 60;
    v83 = v70 / 60;
    v70 = v70 % 60;
    DisplayTextHelper::Printf((int)&v45, "Game time: %02d:%02d:%02d.%03d", v83, v70, v59, (int)(m_158 * 1e+03f) % 0x3e8);
    v94 = *(int *)(g_78bc20 + 0x8238);
    DisplayTextHelper::Printf((int)&v45, "Action: %s / %s", ((EMeshEntity *)m_818c)->GetActionName(-1), ((V8_i *)v94)->Call());
    v91 = 200;
    v21 = K(1) * v11 + v21;
    v93 = ((EProfileZone *)&g_78300d_c)->GetHierTime() * 1e+03f;
    DisplayTextHelper::Printf_table((int)&v45, 0, "Collision time:");
    DisplayTextHelper::Printf_table((int)&v45, 200, "%.2f", v93);
    v21 = K(1) * v11 + v21;
    DisplayTextHelper::Printf_table((int)&v45, 0, "# ents ('er/'ee):");
    DisplayTextHelper::Printf_table((int)&v45, 200, "%d/%d", g_78bc14, g_78bc10);
    v21 = K(1) * v11 + v21;
    DisplayTextHelper::Printf_table((int)&v45, 0, "Camera tests:");
    v157 = GetCurrentCamera();
    v8 = *(int *)(v157 + 0x510);
    DisplayTextHelper::Printf_table((int)&v45, 200, "%d", v8);
    v21 = K(1) * v11 + v21;
    DisplayTextHelper::Printf_table((int)&v45, 0, "vs ent (rej/pass):");
    DisplayTextHelper::Printf_table((int)&v45, 200, "%d/%d", g_782f6c, g_782f70);
    v21 = K(1) * v11 + v21;
    DisplayTextHelper::Printf_table((int)&v45, 0, "vs world:");
    DisplayTextHelper::Printf_table((int)&v45, 200, "%d", g_782f74);
    v21 = K(2) * v11 + v21;
    DisplayTextHelper::Printf((int)&v45, "cap>sph:\t%d", g_782f4c);
    DisplayTextHelper::Printf((int)&v45, "line>tri:\t%d", g_782f58);
    DisplayTextHelper::Printf((int)&v45, "cap>tri:\t%d", g_782f54);
    v21 = K(1) * v11 + v21;
    DisplayTextHelper::Printf_table((int)&v45, 0, "cache sizes");
    v19 = *(int *)(g_78bc20 + 0x818c);
    v24 = *(int *)(v19 + 16);
    DisplayTextHelper::Printf_table((int)&v45, 200, "%d (player)", ((EPhysics *)v24)->GetTriCache(0) ? (v34 = *(int *)(g_78bc20 + 0x818c), v38 = *(int *)(v34 + 16), v43 = ((EPhysics *)v38)->GetTriCache(0) + 180, (unsigned int)*(int *)v43 >> 5 & 0x7ffffff) : 0);
    v21 = K(1) * v11 + v21;
    v113 = (float)(double)((EProfileZone *)&g_78300e_c)->GetHierTime() * 1e+03f;
    DisplayTextHelper::Printf_table((int)&v45, 0, "tune overhead:");
    DisplayTextHelper::Printf_table((int)&v45, 200, "%.2f ms", v113);
    v21 = K(1) * v11 + v21;
    DisplayTextHelper::Printf_table((int)&v45, 0, "cache miss:");
    DisplayTextHelper::Printf_table((int)&v45, 200, "%d/%d", g_782f68, g_782f64 + g_782f68);
    v21 = K(1) * v11 + v21;
    DisplayTextHelper::Printf_table((int)&v45, 0, "vs cache tri (r/p):");
    DisplayTextHelper::Printf_table((int)&v45, 200, "%d/%d", g_782f5c - g_782f60, g_782f60);
    v21 = K(1) * v11 + v21;
    *(int *)((int)&displayTextHelper + 16) = v21;
}

// GameApp::ShowDebugParticles(DisplayTextHelper&)
void GameApp::ShowDebugParticles(DisplayTextHelper &displayTextHelper)
{
    int v21;
    int v11;
    float v5;

    *(int *)((int)&displayTextHelper + 12) = 0x14a;
    *(int *)((int)&displayTextHelper + 16) = 45;
    v5 = m_14c;
    ((X0_isd *)&displayTextHelper)->Call("FPS = %.1f", 1.0f / v5);
    *(int *)((int)&displayTextHelper + 12) = 45;
    *(int *)((int)&displayTextHelper + 16) = 45;
    ((X0_is *)&displayTextHelper)->Call("Particle Info");
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X0_isi *)&displayTextHelper)->Call("Num simulated emitters = %i", g_78787c);
    ((X0_isi *)&displayTextHelper)->Call("Num empty emitters = %i", g_787880);
    ((X0_isi *)&displayTextHelper)->Call("Num not simulated emitters = %i", g_787884);
    ((X0_isi *)&displayTextHelper)->Call("Num sleeping emitters = %i", g_787868 - (g_78787c + g_787884 + g_787880));
    ((X0_isi *)&displayTextHelper)->Call("Total emitters = %i", g_787868);
    ((X0_isi *)&displayTextHelper)->Call("Total emitters = %i", g_787868);
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X0_isi *)&displayTextHelper)->Call("Num simulated particles = %i", g_787888);
    ((X0_isi *)&displayTextHelper)->Call("Num not simulated particles = %i", g_78788c);
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X0_isd *)&displayTextHelper)->Call("Particle update time = %.1f", ((EProfileZone *)&g_7878a4_c)->GetHierTime() * g_708a28_f);
    ((X0_isd *)&displayTextHelper)->Call("Particle preprocess time = %.1f", ((EProfileZone *)&g_7878a5_c)->GetHierTime() * g_708a28_f);
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X0_isi *)&displayTextHelper)->Call("Num drawn emitters = %i", g_787890);
    ((X0_isi *)&displayTextHelper)->Call("Num not drawn emitters = %i", g_787894);
    ((X0_isd *)&displayTextHelper)->Call("Particle render time = %.1f", ((EProfileZone *)&g_7878a6_c)->GetHierTime() * g_708a28_f);
    v11 = *(int *)(m_1b4 + 24);
    ((X0_isi *)&displayTextHelper)->Call("Billboard particles = %i", v11);
    v21 = *(int *)(m_1b4 + 40);
    ((X0_isi *)&displayTextHelper)->Call("Point sprite particles = %i", v21);
    if (g_787898 != 0) {
        *(int *)((int)&displayTextHelper + 16) = 240;
    }
    g_787890 = 0;
    g_787894 = 0;
}

// GameApp::ShowDebugSound(DisplayTextHelper&)
int GameApp::ShowDebugSound(DisplayTextHelper &displayTextHelper)
{
    float v11;
    int v5;

    *(int *)((int)&displayTextHelper + 12) = 0x14a;
    *(int *)((int)&displayTextHelper + 16) = 45;
    v11 = m_14c;
    ((X0_isd *)&displayTextHelper)->Call("FPS = %.1f", 1.0f / v11);
    *(int *)((int)&displayTextHelper + 12) = 45;
    *(int *)((int)&displayTextHelper + 16) = 45;
    ((X0_is *)&displayTextHelper)->Call("Sound Info");
    ((V2_ii *)&displayTextHelper)->Call(1);
    v5 = 130;
    ((X1_iis *)&displayTextHelper)->Call(v5, "Desired");
    ((X1_iis *)&displayTextHelper)->Call(v5 + 100, "Current");
    ((X1_iis *)&displayTextHelper)->Call(v5 + 200, "XACT");
    ((X1_iis *)&displayTextHelper)->Call(v5 + 0x12c, "Adjustment");
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "Music:");
    ((X1_iisd *)&displayTextHelper)->Call(v5, "%.3f", ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(0));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 100, "%.3f", ((V45_fi *)*(int *)(g_78bc20 + 0x198))->Call(0));
    ((X1_iisi *)&displayTextHelper)->Call(v5 + 200, "%5d mB", ((V47_ii *)*(int *)(g_78bc20 + 0x198))->Call(0));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 0x12c, "%6.2f dB", ((V46_fi *)*(int *)(g_78bc20 + 0x198))->Call(0));
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "Voice:");
    ((X1_iisd *)&displayTextHelper)->Call(v5, "%.3f", ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(4));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 100, "%.3f", ((V45_fi *)*(int *)(g_78bc20 + 0x198))->Call(4));
    ((X1_iisi *)&displayTextHelper)->Call(v5 + 200, "%5d mB", ((V47_ii *)*(int *)(g_78bc20 + 0x198))->Call(4));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 0x12c, "%6.2f dB", ((V46_fi *)*(int *)(g_78bc20 + 0x198))->Call(4));
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "FX:");
    ((X1_iisd *)&displayTextHelper)->Call(v5, "%.3f", ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(5));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 100, "%.3f", ((V45_fi *)*(int *)(g_78bc20 + 0x198))->Call(5));
    ((X1_iisi *)&displayTextHelper)->Call(v5 + 200, "%5d mB", ((V47_ii *)*(int *)(g_78bc20 + 0x198))->Call(5));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 0x12c, "%6.2f dB", ((V46_fi *)*(int *)(g_78bc20 + 0x198))->Call(5));
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "AmbFX:");
    ((X1_iisd *)&displayTextHelper)->Call(v5, "%.3f", ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(6));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 100, "%.3f", ((V45_fi *)*(int *)(g_78bc20 + 0x198))->Call(6));
    ((X1_iisi *)&displayTextHelper)->Call(v5 + 200, "%5d mB", ((V47_ii *)*(int *)(g_78bc20 + 0x198))->Call(6));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 0x12c, "%6.2f dB", ((V46_fi *)*(int *)(g_78bc20 + 0x198))->Call(6));
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "CutsceneFX:");
    ((X1_iisd *)&displayTextHelper)->Call(v5, "%.3f", ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(9));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 100, "%.3f", ((V45_fi *)*(int *)(g_78bc20 + 0x198))->Call(9));
    ((X1_iisi *)&displayTextHelper)->Call(v5 + 200, "%5d mB", ((V47_ii *)*(int *)(g_78bc20 + 0x198))->Call(9));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 0x12c, "%6.2f dB", ((V46_fi *)*(int *)(g_78bc20 + 0x198))->Call(9));
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "GIOFX:");
    ((X1_iisd *)&displayTextHelper)->Call(v5, "%.3f", ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(8));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 100, "%.3f", ((V45_fi *)*(int *)(g_78bc20 + 0x198))->Call(8));
    ((X1_iisi *)&displayTextHelper)->Call(v5 + 200, "%5d mB", ((V47_ii *)*(int *)(g_78bc20 + 0x198))->Call(8));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 0x12c, "%6.2f dB", ((V46_fi *)*(int *)(g_78bc20 + 0x198))->Call(8));
    ((V2_ii *)&displayTextHelper)->Call(1);
    ((X1_iis *)&displayTextHelper)->Call(0, "Master:");
    ((X1_iisd *)&displayTextHelper)->Call(v5, "%.3f", ((V44_fi *)*(int *)(g_78bc20 + 0x198))->Call(11));
    ((X1_iisd *)&displayTextHelper)->Call(v5 + 100, "%.3f", ((V45_fi *)*(int *)(g_78bc20 + 0x198))->Call(11));
    ((X1_iisi *)&displayTextHelper)->Call(v5 + 200, "%5d mB", ((V47_ii *)*(int *)(g_78bc20 + 0x198))->Call(11));
    return ((X1_iisd *)&displayTextHelper)->Call(v5 + 0x12c, "%6.2f dB", ((V46_fi *)*(int *)(g_78bc20 + 0x198))->Call(11));
}

// GameApp::ShowDebugEvents(DisplayTextHelper&)
int GameApp::ShowDebugEvents(DisplayTextHelper &displayTextHelper)
{
    ((X0_is *)&displayTextHelper)->Call("Event Animation Info");
    return ((V2_ii *)&displayTextHelper)->Call(1);
}

int GameApp::Func_004f18c0(int a0)
{
    int v5;

    ((X0_is *)a0)->Call("Anim Compression Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Total Position Keys removed = %i", m_9030);
    v5 = m_9030 << 4;
    return ((X0_isi *)a0)->Call("Memory size difference = %i", v5);
}

inline float Part_004f1940_1(float a200)
{
    return a200 / 2.0f;
}

inline float Clm23_004f1940(float x)
{
    if (x > g_7023c8_f) {
        return 1e+02f;
    } else {
        if (x < K(1.0f)) {
            return 1.0f;
        } else {
            return x;
        }
    }
}

inline float Clm35_004f1940(float x)
{
    if (x > g_7023c8_f) {
        return 1e+02f;
    } else {
        if (x < K(1.0f)) {
            return 1.0f;
        } else {
            return x;
        }
    }
}

// _RenderTimerStats(DisplayTextHelper&, unsigned int, unsigned int, EProfileZoneStats*, int)
int _RenderTimerStats(DisplayTextHelper &displayTextHelper, unsigned int a1, int a2, EProfileZoneStats *profileZoneStats, int a4)
{
    float v240;
    float v156;
    float v152;
    S56 v118;
    float v114;
    float v110;
    float v67;
    float v58;
    float v56;
    float v54;
    float v48;
    int v46;
    float v209;
    S56 v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    int v88;
    int v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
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
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    int v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    float v92;
    float v91;
    S16 v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    unsigned char v5;
    unsigned char v208;
    unsigned char v204;
    unsigned char v200;
    float v179;
    float v175;
    float v171;
    float v168;
    S8 v164;
    int v160;
    int v126;
    unsigned char v122;
    unsigned char v82;
    unsigned char v78;
    unsigned char v71;
    float v68;
    float v51;
    float v30;
    float v29;
    float v60;
    float v37;
    float v32;
    float v20;
    int v9;

    Space<8>();
    v71 = (bool)(StringDuplicateDebug((const char *)a4) > 0.0f);
    v68 = 0.0f;
    v51 = 0.2f;
    v30 = 0.0f;
    v29 = 0.6f;
    v60 = 0.2f;
    v37 = 0.0f;
    v32 = 0.0f;
    v20 = 0.6f;
    v127 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 12) - 10);
    v123 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 16) - *(int *)((int)&displayTextHelper + 20) + 3);
    v8 = v127;
    v157 = v123;
    ((Memb<0, S8> *)&v164)->Set(*(S8 *)&v8);
    v9 = 0;
    if (profileZoneStats == 0) {
        v200 = *(unsigned char *)(g_78bc20 + 216);
        v179 = 1.0f;
        v175 = 0.6f;
        v171 = 0.6f;
        v168 = 1.0f;
        Func_004f2560((int)&displayTextHelper, (int)&v9, 160, (int)&g_791508_c, 0, "Name");
        v167 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 12) + v9);
        v163 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 16)) - 6.0f;
        v24 = v167;
        v19 = v163;
        ((Memb<0, S8> *)&v28)->Set(*(S8 *)&v24);
        v38 = 0.0f;
        v34 = 1e+01f;
        v176 = v38 + v28;
        v172 = v34 + v26;
        v80 = v176;
        v43 = v172;
        ((Memb<0, S8> *)&v21)->Set(*(S8 *)&v80);
        v39 = 0;
        for (; v39 < 10; v39 = v39 + 1) {
            v201 = (float)v39 * 1e+02f / 1e+01f;
            v45 = Clm23_004f1940(v201);
            v45 = Part_004f1940_1(log10(v45));
            v21 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 12) + v9) + v45 * 6e+01f;
            Space<48>();
            v85 = (v39 & 1) ? (v140 = 0.0f, v106 = 0.0f, v102 = 0.0f, v96 = 0.8f, (int)&v140) : (v194 = 1.0f, v190 = 1.0f, v148 = 1.0f, v144 = 0.8f, (int)&v194);
            ((Unk *)&displayTextHelper)->Func_004f2670((int)&v28, v85, 1);
            v28 = v21;
        }
        Func_004f2560((int)&displayTextHelper, (int)&v9, 60, (v200 ? (int)&v179 : (int)&g_791508_c), 0, "Hier");
        Func_004f2560((int)&displayTextHelper, (int)&v9, 60, (!v200 ? (int)&v179 : (int)&g_791508_c), 0, "Self");
        Func_004f2560((int)&displayTextHelper, (int)&v9, 40, (int)&g_791508_c, 0, "Cnt");
        ((V2_ii *)&displayTextHelper)->Call(1);
    } else {
        v209 = ((float *)((int)profileZoneStats + 24))[a4];
        v70 = v209 * 1e+03f;
        v48 = ((Unk *)((int)profileZoneStats + 24))->Func_004f21e0(a4);
        v59 = RetF(sqrt(v48)) * 1e+03f;
        Func_004f2230((int)&v83, v70, v59);
        v54 = ((float *)profileZoneStats)[a4];
        v91 = v54 * 1e+03f;
        v56 = ((float *)*(int *)(g_78bc20 + 0x892c))[a4];
        v92 = v70 * 0.1f / v56;
        a2 = a2 * 7;
        v9 = a2;
        Func_004f2560((int)&displayTextHelper, (int)&v9, K(160) - a2, (int)&v83, 0, "%s", ((EProfileZone *)g_795a14_a[*(int *)((int)profileZoneStats + 72)])->GetName());
        v153 = Clm35_004f1940(v92);
        v153 = RetF(log10(v153)) / 2.0f;
        v67 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 12) + v9);
        v58 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 16)) - 6.0f;
        v223 = v67;
        v198 = v58;
        ((Memb<0, S8> *)&v117)->Set(*(S8 *)&v223);
        v232 = v153 * 6e+01f;
        v227 = 1e+01f;
        v114 = v232 + v117;
        v110 = v227 + v113;
        v7 = v114;
        v236 = v110;
        ((Memb<0, S8> *)&v94)->Set(*(S8 *)&v7);
        v133 = 0.0f;
        v31 = 0.0f;
        v25 = 0.0f;
        v12 = 0.7f;
        ((Unk *)&displayTextHelper)->Func_004f2670((int)&v117, (int)&v133, 1);
        Func_004f2560((int)&displayTextHelper, (int)&v9, 60, (int)&v83, 0, "%5.2f", v70);
        if (v91 == v70) {
            v189 = 1.0f;
            v185 = 1.0f;
            v181 = 1.0f;
            v137 = 0.05f;
            Func_004f2560((int)&displayTextHelper, (int)&v9, 60, (int)&v189, 0, "same");
        } else {
            Func_004f2560((int)&displayTextHelper, (int)&v9, 60, (int)&v83, 0, "%5.2f", v91);
        }
        v152 = ((float *)((int)profileZoneStats + 48))[a4];
        Func_004f2560((int)&displayTextHelper, (int)&v9, 40, (int)&v83, 0, "%d", (unsigned int)v152);
        ((V2_ii *)&displayTextHelper)->Call(1);
    }
    v240 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 12) + v9 + 10);
    v156 = (float)(unsigned int)(*(int *)((int)&displayTextHelper + 16) - *(int *)((int)&displayTextHelper + 20) + 3);
    v216 = v240;
    v212 = v156;
    ((Memb<0, S8> *)&v160)->Set(*(S8 *)&v216);
    v52 = ((a1 & 1)) ? (int)&v60 : (int)&v68;
    ((Unk *)&displayTextHelper)->Func_004f2670((int)&v164, v52, 0);
    v88 = v9;
    return v88;
}

float Class_004f21e0::Func_004f21e0(int a0)
{
    float v5;

    v5 = ((float *)((int)this + 12))[a0] - ((float *)(int)this)[a0] * ((float *)(int)this)[a0];
    return v5 < 0.0f ? 0.0f : v5;
}

int Func_004f2230(int a0, float a1, float a2)
{
    float v157;
    int v153;
    S36 v117;
    float v113;
    S12 v94;
    S12 v93;
    S12 v92;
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

    v91 = 0.5f;
    v70 = 1e-06f;
    v59 = 0.5f;
    v21 = 1.0f;
    v11 = 0.5f;
    v5 = 1.0f;
    v45 = 0.66f;
    v39 = 0.5f;
    v28 = 1.0f;
    v157 = (float)fabs(a1);
    v83 = v157;
    if (v83 < v70) {
        Func_00682970(a0, v45, v39, v28);
        return a0;
    }
    v113 = a2 / (v91 * v83);
    if (v113 > K(1.0f)) {
        v26 = 1.0f;
        goto L_4f2304;
    }
    if (v113 < K(0.0f)) {
        v26 = 0.0f;
        goto L_4f2304;
    }
    v26 = v113;
    L_4f2304:;
    v153 = ((Unk *)&v45)->Func_00401dc0((int)&v94, ((Unk *)((Unk *)&v21)->Func_00401e20((int)&v92, (int)&v45))->Func_00401e80((int)&v93, v26));
    Func_00682970(a0, *(float *)v153, *(float *)(v153 + 4), *(float *)(v153 + 8));
    return a0;
}

void GameApp::Func_004f2370(int a0)
{
}

int Func_004f2380(int a0)
{
    unsigned int v5;

    for (v5 = 0; v5 < 16; v5 = v5 + 1) {
        if (a0 & ((int *)&g_77f478)[v5]) {
            return ((int *)&g_77f478)[(v5 + 1) % 16];
        }
    }
    return g_77f478;
}

int Func_004f23d0(int a0)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
        if ((1 << v5 & a0)) {
            return g_77f4b8_a[v5];
        }
    }
    return (int)"Unknown flag";
}

// DisplayTextHelper::Printf(char const*, ...)
void DisplayTextHelper::Printf(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((GameApp *)*(int *)(a0 + 4))->DisplayTextv(*(int *)(a0 + 8), *(int *)(a0 + 12), *(int *)(a0 + 16), (const char *)a1, (char *)v5);
    v5 = 0;
    *(int *)(a0 + 16) = *(int *)(a0 + 16) + *(int *)(a0 + 20);
}

// DisplayTextHelper::Printf_table(int, char const*, ...)
void DisplayTextHelper::Printf_table(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = (int)&a3;
    ((GameApp *)*(int *)(a0 + 4))->DisplayTextv(*(int *)(a0 + 8), *(int *)(a0 + 12) + a1, *(int *)(a0 + 16), (const char *)a2, (char *)v5);
    v5 = 0;
}

int Class_004f24b0::Func_004f24b0(int a0, int a1, int a2, int a3)
{
    ((X1_iisi *)this)->Call(a0, "%s", a2);
    ((X1_iisd *)this)->Call(a0 + a1, "%0.1f", *(float *)a3);
    ((X1_iisd *)this)->Call(a0 + a1 * 2, "%0.1f", *(float *)(a3 + 4));
    return ((X1_iisd *)this)->Call(a1 * 3 + a0, "%0.1f", *(float *)(a3 + 8));
}

void Func_004f2560(int a0, int a1, int a2, int a3, int a4, int a5, ...)
{
    int v28;
    int v26;
    int v21;
    S256 v11;
    int v5;

    v5 = (int)(&a5 + 1);
    _vsnprintf((char *)&v11, 255, (const char *)a5, v5);
    *(char *)((int)&v11 + 255) = 0;
    v28 = *(int *)(a0 + 0x10);
    v26 = *(int *)(a0 + 0xc) + *(int *)a1;
    v21 = *(int *)(a0 + 0x18);
    ((EFont *)v21)->DisplayText2((unsigned int)v26, (unsigned int)v28, (int)&v11, a4 != 0, a3, a4, 0, 3, (unsigned int)(a2 - 5), 0, 0, 0.0f, 0);
    *(int *)a1 = *(int *)a1 + a2;
    v5 = 0;
}

int Class_004f2670::Func_004f2670(int a0, int a1, int a2)
{
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S8 v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = 0.6f;
    v59 = 0.6f;
    v91 = 0.4f;
    v83 = 0.4f;
    ((Memb<4, S8> *)&v59)->Set(*(S8 *)&v91);
    ((Memb<8, S8> *)&v45)->Set(*(S8 *)&v70);
    v11 = 0.0f;
    v5 = 0.0f;
    v26 = 5.0f;
    v21 = 5.0f;
    v92 = KD(*(float *)(a0 + 8)) - *(float *)a0;
    *(int *)&v92 = *(int *)&v92 & 0x7fffffff;
    v26 = v26 * v92;
    v93 = KD(*(float *)(a0 + 12)) - *(float *)(a0 + 4);
    *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
    v21 = v21 * v93;
    return ((ESpriteManager *)*(int *)(m_4 + 0x1a4))->AddSprite(*(int *)(m_4 + 0x80a4), *(float *)a0, *(float *)(a0 + 4), a2, (const EBox2 *)&v45, (const EVec4 *)a1, (const EVec2 *)&v11, (const EVec2 *)&v26, 0.0f, 0, 0, 0, 0);
}

// DisplayTextHelper::Newline(int)
void DisplayTextHelper::Newline(int a0)
{
    m_10 = a0 * m_14 + m_10;
}
