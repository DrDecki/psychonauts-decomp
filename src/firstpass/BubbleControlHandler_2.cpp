// First pass, BubbleControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S60 { int m[15]; };
struct S116 { int m[29]; };

// globals, named after their address
extern float g_707834_f;
extern float g_707888_f;
extern int g_77e9c4;
extern int g_77e9f0;
extern int g_77ea38;
extern int g_77ea60;
extern int g_77ea68;
extern int g_77ea6c;
extern int g_77f1e0_a[];
extern int g_77f200_a[];
extern int g_78bb00;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V1_bifbb {
    virtual void v0();
    virtual bool Call(int, float, bool, bool);
};
struct V1_bifii {
    virtual void v0();
    virtual bool Call(int, float, int, int);
};
struct V1_iifii {
    virtual void v0();
    virtual int Call(int, float, int, int);
};
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call();
};
struct V4_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int);
};
struct V5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int);
};
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
};
struct V8_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(int);
};
struct V9_f {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual float Call();
};
struct V11_iiii {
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
    virtual int Call(int, int, int);
};
struct V22_ii {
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
    virtual int Call(int);
};
struct V32_ii {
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
    virtual int Call(int);
};
struct V35_i {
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
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00408960(int, int);
    float Func_004134e0();
    int Func_00445e40(int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004bd5e0(int, int);
    int Func_004becb0();
    int Func_004bed10();
    int Func_004c13f0(int);
    int Func_004e5d90();
};

float Func_0042e260(float, float);
int Func_004bd8c0();
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);

class EBubbleControlHandler : public Unk {
public:
    bool Activate(void *a0);
    void DrawName(EBubbleLayout *bubbleLayout);
    void HandleControls_Internal(Input &input);
    bool Power_Invisibility();
    bool Power_Clairvoyance();
    bool AimPsiBlast(bool a0);
    bool Charge_Power();
    int DrawArrows(EBubbleLayout *);
    int DrawIndicator(const Input &);
    int DrawInventoryLayout();
    int DrawName(int);
    int DrawPowerLayout();
    bool EndCharge();
    bool HC_DoQuickPicks(const Input &);
    int HandleControls_DoIdle(int);
    bool IsPowerReady_Int(int, const char *, const char *, const char *, int);
    int LoadPowersIntoLayout(int, int);
    bool Power_Confusion();
    bool Power_Levitation(int);
    bool Power_PsiBlast();
    bool Power_Pyrokinesis();
    bool Power_Shield();
    bool Power_Telekinesis();
    int ResetCamera();
    int ResetGameSpeed();
    int SlowGameSpeed();
    int ZoomCamera();
    void Part_004be260_1(int &a100, int a101);
    void Part_004bf850_1(int &a100, int &a101);
    void Part_004bf850_2();
    void Part_004bf850_3();
    void Part_004bf850_4();
    void Part_004bf850_5();
    void Part_004bf850_6(int a100);
    void Part_004bf850_7();
    void Part_004bf850_8(int a100);

    char pad0[0x18];
    int m_18;
    char pad1c[0x214];
    int m_230;
    char pad234[0x4];
    int m_238;
    int m_23c;
    int m_240;
    unsigned char m_244;
    unsigned char m_245;
    unsigned char m_246;
    char pad247[0x1];
    float m_248;
    char pad24c[0x14];
    int m_260;
    int m_264;
    int m_268;
    int m_26c;
    int m_270;
    unsigned char m_274;
    unsigned char m_275;
    unsigned char m_276;
    char pad277[0x1];
    int m_278;
    char pad27c[0x4];
    int m_280;
    char pad284[0x8];
    float m_28c;
    char pad290[0xc];
    float m_29c;
    char pad2a0[0x12c];
    int m_3cc;
    char pad3d0[0x1d0];
    int m_5a0;
    char pad5a4[0x4];
    int m_5a8;
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_00421840(const char *, const char **);
    unsigned char GetValue_004218e0(const char *, int &);
    int SetEntityFlag(int, int);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EInvisibilityEntity : public Unk {
public:
    int AddEntity(EMeshEntity *, float);
    int HopThroughLasso();
    int RemoveEntity(EMeshEntity *);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int FindIndex(unsigned int);
    int Sort(int);
};

class EMesh : public Unk {
public:
    bool IsMeshAnimDone();
};

class EMeshEntity : public Unk {
public:
    float GetCurInvisibility();
    bool InAction(int);
    int ResetIdleAnimationTimer();
    int SetIdealInvisibility(float);
    bool SetNewAction(const char *, int);
    bool SetNewAction(int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPersistentHUD : public Unk {
public:
    int ButtonPressed(int, float);
    int ProgramButton(int);
};

class EPsiBlastManager : public Unk {
public:
    int AimAtPosition(EVec3 *);
    int AimAtTarget(EEntity *);
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, int);
    bool CanHandleMessage(const char *);
    int GetMeshEntity();
    unsigned char GetTableValue_005cb470(const char *, const char **);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
    unsigned char SetTableValue_005cb510(const char *, int);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    int GetLevelScriptObject();
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
};

class EThoughtBubbleEntity : public Unk {
public:
    int SetThinking(int);
};

class ETutorialBoxManager : public Unk {
public:
    int AddTutuorialBox(const char *, unsigned int, const char *, const char *, EScriptObject *);
};

class GameApp : public Unk {
public:
    int KillRumble();
    int LookupLocalizedString(const char *);
    int SetClairvoyanceTarget(int, int);
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EBubbleControlHandler::Activate(void*)
bool EBubbleControlHandler::Activate(void *a0)
{
    int v31;
    S12 v25;
    S60 v12;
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
    double v8;
    float v157;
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

    m_238 = (int)a0;
    ((EControlHandler *)this)->Activate(a0);
    m_240 = 1;
    m_248 = 0.0f;
    *(unsigned char *)(g_78bc20 + 0x8462) = 1;
    v8 = *(double *)(g_78bc20 + 0x158);
    m_29c = v8;
    ((EMeshEntity *)Func_004e5d90())->ResetIdleAnimationTimer();
    m_230 = 0;
    v59 = Func_004e5d90();
    v26 = m_3cc;
    LoadPowersIntoLayout(0, v26);
    v19 = Func_004e5d90();
    v83 = *(int *)(v19 + 12);
    EScriptObject::CallMethodf(v83, "passInventoryToPsack", 0);
    while ((unsigned int)(v24 = *(int *)(m_264 + 4), v24) <= 0 || (unsigned int)(v34 = *(int *)(m_264 + 4), v34) % 8) {
        v38 = m_264 + 4;
        ((EListBase *)v38)->AddTail_006a5300(0);
    }
    v43 = *(int *)(m_264 + 4);
    *(int *)(m_264 + 28) = v43;
    v70 = 0;
    ((EScriptObject *)v83)->GetTableValue_005cb470("HeldItem", (const char **)&v70);
    m_26c = -1;
    if (m_278 != -1) {
        if (m_276) {
            v80 = *(int *)(m_264 + 20);
            v92 = v80;
            v93 = 0;
            while (v92 != 0) {
                v96 = m_264 + 4;
                v85 = v92;
                v92 = *(int *)v92;
                v94 = *(int *)(v85 + 8);
                if (v94 != 0 && (v102 = *(int *)(v94 + 32), (strcmp((const char *)(v102), (const char *)((int)&((S116 *)((int)this + 0x2e8))[m_278])) == 0))) {
                    m_278 = v93;
                    break;
                }
                v93 = v93 + 1;
            }
            m_26c = *(int *)(m_264 + 32);
            *(int *)(m_264 + 32) = m_278;
            m_23c = 1;
        } else {
            m_26c = *(int *)(m_260 + 32);
            *(int *)(m_260 + 32) = m_278;
            m_23c = 0;
        }
    } else {
        ((GameApp *)g_78bc20)->KillRumble();
        ((V35_i *)*(int *)(g_78bc20 + 0x198))->Call();
        ((V32_ii *)*(int *)(g_78bc20 + 0x198))->Call(0);
        if (*(unsigned char *)(g_78bc20 + 0x8464)) {
            v113 = 0;
            v106 = *(int *)(m_18 + 0x818c);
            ((EEntity *)v106)->GetValue_004218e0("bUninterruptible", *(int *)&v113);
            if (v113 == 0) {
                v140 = *(int *)(m_18 + 0x818c);
                v144 = *(int *)(v140 + 12);
                EScriptObject::CallMethodf(v144, "cancelClairvoyance", "i", 1);
            }
        }
    }
    ((V3_i *)m_260)->Call();
    v190 = *(int *)(m_260 + 28) - 1;
    v148 = *(int *)(m_260 + 32);
    if (v148 > v190) {
        v194 = v190;
        goto L_4bcffc;
    }
    if (v148 < 0) {
        v194 = 0;
        goto L_4bcffc;
    }
    v194 = v148;
    L_4bcffc:;
    *(int *)(m_260 + 32) = v194;
    if (*(int *)(m_260 + 28) > 0 && *(int *)(m_260 + 32) >= 0) {
        v198 = g_78bc20 + 0x9a34;
        v117 = ((EScriptVM *)v198)->GetLevelScriptObject();
        if (v117 != 0 && *(int *)(m_260 + 32) != -1) {
            if (m_278 != -1) {
                ((EScriptObject *)v117)->SendMessage("QuickSelectedPower", 0, (const char *)(g_77f1e0_a[*(int *)(m_260 + 32)]), (EMessagePriority)0);
            } else {
                ((EScriptObject *)v117)->SendMessage("SelectedPower", 0, (const char *)(g_77f1e0_a[*(int *)(m_260 + 32)]), (EMessagePriority)0);
            }
        }
    }
    v91 = 0;
    if (v70 != 0) {
        v223 = g_78bc20 + 0x9a34;
        v91 = ((EScriptVM *)v223)->FindScriptByName((const char *)v70);
    }
    v11 = 0;
    v45 = 0;
    if (v91 != 0) {
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v91, "loadedPower", (const char **)&v11);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v91, "Type", (const char **)&v45);
    }
    if (v70 != 0 && v45 != 0 && !_stricmp((const char *)v45, "Global.Props.PsiPopper") && (v11 == 0 || !*(char *)v11)) {
        m_246 = 1;
    } else {
        m_246 = 0;
    }
    ((V3_i *)m_264)->Call();
    ((EListBase *)(m_264 + 4))->Sort((int)&Func_004bd8c0);
    v227 = *(int *)(m_264 + 32);
    *(int *)(m_264 + 32) = v227 > 0 ? v227 : K(0);
    v21 = (v232 = *(int *)(m_264 + 20), v232);
    v39 = 0;
    v5 = -1;
    v28 = -1;
    while (v21 != 0) {
        v7 = m_264 + 4;
        v236 = v21;
        v21 = *(int *)v21;
        v153 = *(int *)(v236 + 8);
        v157 = 5.0f;
        if (v153 != 0) {
            ((EEntity *)v153)->GetValue_004217f0("invSortKey", *(float *)&v157);
        }
        UNUSED(v157 > 14.0f); if (v157 > 14.0f && v28 == -1) {
            v28 = v39;
        }
        v39 = v39 + 1;
    }
    ((Unk *)m_264)->Func_004bd5e0(v5, v28);
    ((V1_iifii *)m_264)->Call(-1, 0.1f, 0, 0);
    ((V4_ii *)m_260)->Call(1);
    ((V4_ii *)m_264)->Call(1);
    if (m_23c == 0) {
        ((V5_ii *)m_260)->Call(1);
        if (m_278 == -1) {
            ((V1_iifii *)m_260)->Call(-1, 0.1f, 0, 0);
        }
        ((V5_ii *)m_264)->Call(2);
        *(float *)(m_264 + 44) = 0.0f;
        *(float *)(m_264 + 48) = 0.0f;
    } else {
        ((V5_ii *)m_264)->Call(1);
        if (m_278 == -1) {
            ((V1_iifii *)m_264)->Call(-1, 0.1f, 0, 0);
        }
        ((V5_ii *)m_260)->Call(2);
        *(float *)(m_260 + 44) = 0.0f;
        *(float *)(m_260 + 48) = 0.0f;
    }
    m_244 = 1;
    m_245 = 1;
    ((Unk *)v59)->Func_00445e40(7);
    ((Unk *)v59)->Func_00445e40(8);
    if (Bool((int)((*(int *)(v59 + 4) & 128) != 0))) {
        v31 = *(int *)(v59 + 128);
        m_5a8 = v31;
    } else {
        m_5a8 = 0;
    }
    ((EEntity *)v59)->SetEntityFlag(64, 0);
    ((EEntity *)v59)->SetEntityFlag(128, 1);
    if (m_278 == -1) {
        ZoomCamera();
    }
    if (m_278 == -1) {
        SlowGameSpeed();
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
    }
    return true;
}

inline void EBubbleControlHandler::Part_004be260_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EBubbleControlHandler::DrawName(EBubbleLayout*)
void EBubbleControlHandler::DrawName(EBubbleLayout *bubbleLayout)
{
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    S8 v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    S16 v181;
    float v137;
    float v133;
    int v31;
    float v25;
    float v12;
    int v7;
    int v236;
    int v232;
    int v227;
    unsigned char v223;
    unsigned char v198;
    unsigned char v194;
    unsigned char v190;
    float v148;
    float v144;
    int v140;
    int v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    int v157;
    S8 v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (((V6_i *)bubbleLayout)->Call() == 2 || *(int *)((int)bubbleLayout + 32) < 0) {
        return;
    }
    v39 = 0;
    v21 = ((V9_f *)bubbleLayout)->Call() * 0.9f;
    v11 = -(1.0f - *(float *)((int)bubbleLayout + 44));
    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v5 = *(int *)(v28 + 8);
    v26 = ((Unk *)bubbleLayout)->Func_004bed10();
    if (m_23c == 0) {
        v59 = 1.0f;
        v70 = 0;
        v83 = 0;
        for (; (unsigned int)v83 < 8; v83 = v83 + 1) {
            if (*(unsigned char *)(v83 + 0x77f240)) {
                v70 = 1;
                if (v83 == *(int *)(m_260 + 32)) {
                    v39 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(g_77f200_a[v83]));
                }
            }
        }
        v45 = 0;
        v185 = *(int *)(g_78bc20 + 0x818c);
        ((EEntity *)v185)->GetValue_004218e0("saved.CA.CALevelState", *(int *)&v45);
        if (v70 != 0 && v39 != 0) {
            v91 = ((EFont *)v5)->TextLength((const char *)v39);
            v93 = v21;
            v92 = v21;
            v212 = v39;
            v189 = m_23c - 1 ? 205 : 205;
            ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v91 * v21 / 2.0f)), (float)(unsigned int)v189, v212, 0, 0, 0, (int)&v93, 5, 0.0f, 0, 0, 0.0f, 0);
        } else {
            if (v70 == 0 && v45 > 1) {
                v113 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD553TO/");
                v19 = v21;
                v8 = v21;
                ((Unk *)&v153)->Func_00484550(0, 0);
                ((EFont *)v5)->WordWrap((const char *)v113, 3e+02f, *(EArray<EString> *)&v153, v19);
                v94 = 25;
                v157 = (float)(int)(m_23c == 1) != 0.0f ? 205 : 205;
                v24 = 0;
                for (; (unsigned int)v24 < ((unsigned int)(*(int *)&v153) >> 5 & 0x7ffffff); v24 = v24 + 1) {
                    v216 = v24 * 12 + v117;
                    v52 = *(int *)(v216 + 8);
                    v34 = ((EFont *)v5)->TextLength((const char *)v52);
                    v88 = v24 * 12 + v117;
                    v123 = *(int *)(v88 + 8);
                    ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v34 * v21 / 2.0f)), (float)(unsigned int)v157, v123, 0, 0, 0, (int)&v19, 5, 0.0f, 0, 0, 0.0f, 0);
                    v157 = v157 + v94;
                }
                ((Unk *)&v153)->Func_00485280();
                ((Unk *)&v153)->Func_00408960(0, 0);
            } else {
                if (v70 == 0) {
                    v43 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZH022TO/");
                    v80 = ((EFont *)v5)->TextLength((const char *)v43);
                    v102 = v21;
                    v96 = v21;
                    ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v80 * v21 / 2.0f)), (float)(unsigned int)(v163 = m_23c - 1 ? 205 : 205, v163), v43, 0, 0, 0, (int)&v102, 5, 0.0f, 0, 0, 0.0f, 0);
                    v43 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZH023TO/");
                    v80 = ((EFont *)v5)->TextLength((const char *)v43);
                    v102 = v21;
                    v96 = v21;
                    v167 = (unsigned int)((EFont *)v5)->GetStringHeight("No merit badges", *(int *)&v38, *(int *)&v85) + 205;
                    ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v80 * v21 / 2.0f)), (float)(unsigned int)v167, v43, 0, 0, 0, (int)&v102, 5, 0.0f, 0, 0, 0.0f, 0);
                }
            }
        }
    } else {
        v106 = *(int *)(m_264 + 144);
        if (v106 < m_270) {
            v11 = -v11;
        }
        if (v26 != 0) {
            if (!((EEntity *)v26)->GetValue_00421840("displayName", (const char **)&v39)) {
                v172 = *(int *)(v26 + 32);
                v39 = v172;
            } else {
                v39 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)v39);
            }
            v140 = ((EFont *)v5)->TextLength((const char *)v39);
            v148 = v21;
            v144 = v21;
            v201 = v39;
            ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v140 * v21 / 2.0f)), (float)(unsigned int)(v176 = m_23c - 1 ? 205 : 205, v176), v201, 0, 0, 0, (int)&v148, 5, 0.0f, 0, 0, 0.0f, 0);
        } else {
            v190 = 0;
            v232 = (int)bubbleLayout + 4;
            v227 = !K(0) ? (int)Enum(*(int *)(v232 + 16)) : (int)Enum(*(int *)(v232 + 20));
            while (Bool((int)(v227 != 0))) {
                if (Slot(*(int *)(v227 + 8)) != 0) {
                    v190 = 1;
                    break;
                }
                Part_004be260_1(v227, v232);
            }
            if (!v190) {
                v7 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD254TO/");
                v236 = ((EFont *)v5)->TextLength((const char *)v7);
                v25 = v21;
                v12 = v21;
                ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v236 * v21 / 2.0f)), (float)(unsigned int)K(m_23c - 1 ? 205 : 205), v7, 0, 0, 0, (int)&v25, 5, 0.0f, 0, 0, 0.0f, 0);
            }
        }
    }
    if (*(int *)((int)bubbleLayout + 36) < 0) {
        return;
    }
    v26 = ((Unk *)bubbleLayout)->Func_004becb0();
    if (v26 != 0) {
        if (!((EEntity *)v26)->GetValue_00421840("displayName", (const char **)&v39)) {
            Space<16>();
            v39 = Slot(*(int *)(v26 + 32));
        } else {
            v39 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)v39);
        }
        v31 = ((EFont *)v5)->TextLength((const char *)v39);
        v21 = 0.9f - v21;
        v137 = v21;
        v133 = v21;
        ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)((float)v31 * v21 / 2.0f)), 205.0f, K(v39), 0, 0, 0, (int)&v137, 1, 0.0f, 0, 0, 0.0f, 0);
    }
}

inline void EBubbleControlHandler::Part_004bf850_1(int &a100, int &a101)
{
    int v11;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v5)->GetValue_004218e0("saved.seenEmptyPower", *(int *)&a100);
    v11 = *(int *)(g_78bc20 + 0x818c);
    ((EEntity *)v11)->GetValue_004218e0("saved.seenPower", *(int *)&a101);
}

inline void EBubbleControlHandler::Part_004bf850_2()
{
    int v11;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 12);
    ((EScriptObject *)v11)->SetTableValue_005cb510("saved.seenEmptyPower", 1);
}

inline void EBubbleControlHandler::Part_004bf850_3()
{
    int v11;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 12);
    ((EScriptObject *)v11)->SetTableValue_005cb510("saved.seenPower", 1);
}

inline void EBubbleControlHandler::Part_004bf850_4()
{
    int v11;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 12);
    ((EScriptObject *)v11)->SetTableValue_005cb510("saved.seenInventory", 1);
}

inline void EBubbleControlHandler::Part_004bf850_5()
{
    int v11;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 12);
    ((EScriptObject *)v11)->SetTableValue_005cb510("saved.seenMultiInventory", 1);
}

inline void EBubbleControlHandler::Part_004bf850_6(int a100)
{
    int v21;
    int v11;
    int v5;
    v5 = *(int *)(a100 + 32);
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 12);
    ((EScriptObject *)v21)->SendMessage("InventoryFocus", 0, (const char *)v5, (EMessagePriority)1);
}

inline void EBubbleControlHandler::Part_004bf850_7()
{
    int v11;
    int v5;
    v11 = *(int *)(m_260 + 32);
    v5 = m_264;
    if (v11 >= 8) {
        v11 = 7;
    } else {
        if (v11 < 0) {
            v11 = 0;
        }
    }
    *(int *)(v5 + 148) = v11;
}

inline void EBubbleControlHandler::Part_004bf850_8(int a100)
{
    int v11;
    int v5;
    v5 = *(int *)(a100 + 12);
    v11 = *(int *)(a100 + 12);
    Func_005cfee0(v11, "MeleePress", v5, 0, 0);
}

// EBubbleControlHandler::HandleControls_Internal(Input&)
void EBubbleControlHandler::HandleControls_Internal(Input &input)
{
    int v110;
    int v67;
    int v58;
    int v56;
    int v54;
    float v48;
    int v46;
    int v209;
    int v205;
    S20 v201;
    float v176;
    float v172;
    float v167;
    float v163;
    S8 v127;
    float v123;
    float v88;
    float v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    unsigned char v137;
    unsigned char v133;
    unsigned char v31;
    unsigned char v25;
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
    unsigned char v96;
    unsigned char v85;
    unsigned char v80;
    unsigned char v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    float v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    float v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;
    unsigned char v208;
    unsigned char v204;
    unsigned char v200;
    unsigned char v179;
    int v175;
    bool v171;
    unsigned char v168;
    bool v164;
    unsigned char v160;
    int v126;
    unsigned char v122;
    unsigned char v82;
    unsigned char v78;
    unsigned char v71;
    int v68;
    float v51;
    float v30;
    float v29;

    v160 = *(unsigned char *)(g_78bc20 + 0x8463);
    v39 = (int)&input;
    v126 = Func_004e5d90();
    v5 = *(int *)(v126 + 12);
    v175 = *(int *)(g_78bc20 + 0x8190);
    ((GameApp *)g_78bc20)->KillRumble();
    v68 = -1;
    v71 = 0;
    v171 = 0;
    v168 = 0;
    v179 = (m_23c != 0 || (!*(unsigned char *)(v39 + 28) && !*(unsigned char *)(v39 + 32))) && !*(unsigned char *)(v39 + 35) ? 0 : 1;
    v164 = m_23c != 0 && (*(unsigned char *)(v39 + 28) || *(unsigned char *)(v39 + 32));
    v29 = 0.0f;
    v30 = 0.0f;
    v51 = 0.0f;
    if (m_275) {
        v123 = (float)*(int *)(v39 + 12) * 0.01f;
        v88 = (float)-*(int *)v39 * 0.01f;
        v51 = v123;
        v30 = v88;
        v29 = 0.0f;
        if (((Unk *)&v51)->Func_004134e0() < g_707888_f) {  // EVec3::Length
            v167 = (float)*(int *)(v39 + 4) * 0.01f;
            v163 = (float)-*(int *)(v39 + 8) * 0.01f;
            v51 = v167;
            v30 = v163;
            v29 = 0.0f;
        }
    } else {
        v176 = (float)*(int *)(v39 + 4) * 0.01f;
        v172 = (float)-*(int *)(v39 + 8) * 0.01f;
        v51 = v176;
        v30 = v172;
        v29 = 0.0f;
    }
    if (((Unk *)&v51)->Func_004134e0() > 0.7f) {  // EVec3::Length
        v91 = Func_0042e260(v30, v51) - 9e+01f;
        if (v91 < 0.0f) {
            v91 = v91 + 3.6e+02f;
        }
        v91 = 3.6e+02f - v91;
        if (K(1)) {
            __asm { fld v91
            fistp v205 }
            v209 = v205;
            v68 = v209 * 100;
        } else {
            v48 = v91 / 45.0f;
            __asm { fld v48
            fistp v46 }
            v54 = v46;
            v68 = v54 % 8 * 0x1194;
        }
    }
    if (v160) {
        v171 = *(bool *)(v39 + 29);
        v71 = *(unsigned char *)(v39 + 29);
    } else {
        v92 = m_274 ? *(int *)(v39 + 76) : *(int *)(v39 + 108);
        if (m_23c == 0) {
            v171 = m_274 && v92 == -1;
            v168 = (int)(v92 == 0x6978);
            if (v168) {
                m_270 = 1;
            }
        } else {
            v171 = m_274 && v92 == -1;
            v71 = 0;
            if (v92 == 0x2328) {
                v56 = m_264;
                if (Bool((int)(*(int *)(v56 + 144) == *(int *)(v56 + 152) - 1))) {
                    v168 = 1;
                }
            }
        }
        if (v168) {
            v171 = 0;
        }
        v71 = !v71 && !*(unsigned char *)(v39 + 29) && !*(unsigned char *)(v39 + 38) ? 0 : 1;
        v171 = !v171 && !v71 ? 0 : 1;
    }
    v45 = 0;
    v11 = 0;
    if (m_240 != 0 && m_240 != 4 && m_240 != 3 && m_278 == -1) {
        v153 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
        v93 = 0;
        v58 = m_260;
        if ((unsigned char)(((V6_i *)v58)->Call() - 1 ? 0 : 1)) {
            v157 = *(int *)(m_260 + 32);
            if (!v160 && ((V1_bifii *)m_260)->Call(v68, v153, 0, 0)) {
                v93 = 1;
            }
            if (v157 != *(int *)(m_260 + 32)) {
                v45 = 1;
                if (*(int *)(g_78bc20 + 0x198) != 0) {
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8430), 0, 0);
                }
            }
        }
        ((V4_ii *)m_260)->Call(1);
        v67 = m_264;
        if ((unsigned char)(((V6_i *)v67)->Call() - 1 ? 0 : 1)) {
            v24 = *(int *)(m_264 + 32);
            v19 = m_274 ? *(int *)(v39 + 76) : *(int *)(v39 + 108);
            v8 = *(int *)(m_264 + 144);
            if (!v160 && ((V1_bifbb *)m_264)->Call(v68, v153, v19 == 0x6978, v19 == 0x2328)) {
                if (v8 != (v110 = *(int *)(m_264 + 144), v110)) {
                    if (*(int *)(g_78bc20 + 0x198) != 0) {
                        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8434), 0, 0);
                    }
                    m_270 = v8;
                } else {
                    if (*(int *)(g_78bc20 + 0x198) != 0) {
                        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8430), 0, 0);
                    }
                }
                v93 = 1;
            }
            if (v24 != *(int *)(m_264 + 32)) {
                v11 = 1;
            }
        }
        ((V4_ii *)m_264)->Call(1);
        HandleControls_DoIdle(v93);
    }
    if (m_240 == 2) {
        if (m_23c == 0) {
            DrawPowerLayout();
        } else {
            DrawInventoryLayout();
        }
        DrawIndicator(*(const Input *)v39);
    }
    if (m_240 == 2) {
        if (KD(KD(*(double *)(g_78bc20 + 0x158))) - m_29c > g_707834_f) {
            if (Slot(m_23c) == 0) {
                v34 = 0;
                v38 = 0;
                Part_004bf850_1(v38, v34);
                if (v34 == 0 || v38 == 0) {
                    v43 = 0;
                    v102 = 0;
                    for (; (unsigned int)v102 < 8; v102 = v102 + 1) {
                        if (*(unsigned char *)(v102 + 0x77f240)) {
                            v43 = 1;
                            break;
                        }
                    }
                    if (v38 == 0) {
                        v106 = ((ETutorialBoxManager *)*(int *)(g_78bc20 + 0x88dc))->AddTutuorialBox("/GLZD285TO/", 0, 0, 0, 0);
                        Part_004bf850_2();
                    }
                    if (v43 && v34 == 0) {
                        v140 = ((ETutorialBoxManager *)*(int *)(g_78bc20 + 0x88dc))->AddTutuorialBox("/GLZD286TO/", 0, 0, 0, 0);
                        Part_004bf850_3();
                    }
                }
            } else {
                v148 = 0;
                ((EEntity *)Slot(*(int *)(g_78bc20 + 0x818c)))->GetValue_004218e0("saved.seenInventory", *(int *)&v148);
                if (v148 == 0) {
                    v190 = ((ETutorialBoxManager *)*(int *)(g_78bc20 + 0x88dc))->AddTutuorialBox("/GLZD287TO/", 0, 0, 0, 0);
                    Part_004bf850_4();
                }
                v144 = 0;
                ((EEntity *)Slot(*(int *)(g_78bc20 + 0x818c)))->GetValue_004218e0("saved.seenMultiInventory", *(int *)&v144);
                if (v144 == 0 && Slot(*(int *)(m_264 + 152)) > 1) {
                    v194 = ((ETutorialBoxManager *)*(int *)(g_78bc20 + 0x88dc))->AddTutuorialBox("/GLZD288TO/", 0, 0, 0, 0);
                    Part_004bf850_5();
                }
            }
        }
    }
    switch (m_240) {
    case 1:
        m_240 = 2;
    case 2:
        m_244 = 0;
        if (m_278 != -1 && ((V6_i *)m_260)->Call() == 1) {
            v164 = 1;
        } else {
            if (m_278 != -1 && ((V6_i *)m_264)->Call() == 1) {
                v164 = 1;
                m_246 = 0;
            }
        }
        v227 = -1;
        v198 = 0;
        v232 = -1;
        v223 = 0;
        if (*(int *)(m_260 + 28) > 0) {
            if (*(int *)(m_260 + 32) != -1) {
                v227 = *(int *)(m_260 + 32);
            }
            if (*(int *)(m_260 + 36) != -1) {
                v232 = *(int *)(m_260 + 36);
            }
        }
        if (v227 == -1) {
            v227 = v232;
        }
        if (v45) {
            v236 = ((EScriptVM *)Slot(g_78bc20 + 0x9a34))->GetLevelScriptObject();
            if (m_278 != -1) {
                if (v236 != 0) {
                    ((EScriptObject *)v236)->SendMessage("QuickSelectedPower", 0, (const char *)(v198 != 0 ? (int)Enum(*(int *)(v198 + 32)) : (int)"None"), (EMessagePriority)0);
                }
            } else {
                if (v236 != 0) {
                    ((EScriptObject *)v236)->SendMessage("SelectedPower", 0, (const char *)(v198 != 0 ? (int)Enum(*(int *)(v198 + 32)) : (int)"None"), (EMessagePriority)0);
                }
            }
        }
        if (v11) {
            v7 = ((EListBase *)(m_264 + 4))->FindIndex(*(int *)(m_264 + 32));
            if (v7 != 0) {
                v12 = *(int *)(v7 + 8);
                if (v12 != 0) {
                    Part_004bf850_6(v12);
                }
            }
        }
        if (*(unsigned char *)(g_78bc20 + 0x8462) && v164 && ((m_23c == 0 && *(int *)(m_260 + 32) != -1 && *(unsigned char *)(*(int *)(m_260 + 32) + 0x77f240)) || (m_23c == 1 && *(int *)(m_264 + 32) != -1))) {
            if (((V6_i *)m_260)->Call() != 2) {
                v25 = 0;
                if (m_246 && v227 != -1 && *(unsigned char *)(v227 + 0x70787c)) {
                    v25 = 1;
                    EScriptObject::CallMethodf(v5, "fillPsiJar", "s", g_77f1e0_a[v227]);
                    m_240 = 3;
                    ResetCamera();
                    ResetGameSpeed();
                    if (m_278 != -1) {
                        ((EEntity *)v175)->SetEntityFlag(1, 1);
                        ((EMeshEntity *)v175)->SetNewActionEx_00440b30(g_77ea38, 0, 1, 0);
                    }
                    ((EMeshEntity *)v126)->SetNewActionEx_00440b30(g_77e9f0, 0, 1, 0);
                    v25 = ((EMeshEntity *)v126)->SetNewActionEx_00440b30(g_77e9c4, 0, 1, 0);
                    if (v25) {
                        m_268 = (int)"Stand";
                        ((EMeshEntity *)v175)->SetNewActionEx_00440b30(g_77ea6c, 0, 1, 0);
                        *(unsigned char *)(v175 + 0x17d) = 1;
                        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
                    }
                } else {
                    if (!*(unsigned char *)(v227 + 0x787920)) {
                        switch (v227) {
                        case 0:
                            v25 = Power_Levitation(-1);
                            break;
                        case 1:
                            v25 = Power_Telekinesis();
                            break;
                        case 2:
                            v25 = Power_Invisibility();
                            break;
                        case 3:
                            v25 = Power_Pyrokinesis();
                            break;
                        case 4:
                            v25 = Power_Clairvoyance();
                            break;
                        case 5:
                            v25 = Power_Confusion();
                            break;
                        case 6:
                            v25 = Power_Shield();
                            break;
                        case 7:
                            v25 = Power_PsiBlast();
                            break;
                        default:
                            v25 = 0;
                        }
                    }
                }
                if (v25) {
                    EScriptObject::CallMethodf(v5, "onPsiPowerUsed", "i", v227);
                    v164 = 0;
                    v171 = 0;
                } else {
                    v164 = 0;
                    v171 = 1;
                    v71 = 1;
                }
            } else {
                if (!m_274 && !v179) {
                    v181 = ((EListBase *)(m_264 + 4))->FindIndex(*(int *)(m_264 + 32));
                    if (v181 != 0) {
                        v185 = *(int *)(v181 + 8);
                        if (v185 != 0) {
                            m_240 = 0;
                            m_268 = (int)"Stand";
                            ((EMeshEntity *)v175)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
                            if (Slot(*(int *)(v185 + 128)) != 0) {
                                v185 = *(int *)(v185 + 128);
                            }
                            EScriptObject::CallMethodf(v5, "setSelectedItem", "s", Slot(*(int *)(v185 + 32)));
                        }
                    }
                }
            }
        }
        if (((Slot(m_23c) == 0 && *(int *)(m_260 + 32) != -1 && *(unsigned char *)(*(int *)(m_260 + 32) + 0x77f240)) || (Slot(m_23c) != 0 && *(int *)(m_264 + 32) != -1)) && HC_DoQuickPicks(*(const Input *)v39)) {
            v171 = 1;
            v71 = 1;
        }
        if (v171) {
            m_240 = 3;
            if (Slot(m_23c) == 0) {
                if (!v160 && !v71 && *(unsigned char *)(v227 + 0x77f240)) {
                    if (v227 != -1 && v227 != m_3cc) {
                        ((EPersistentHUD *)*(int *)(g_78bc20 + 0x8930))->ButtonPressed(2, 1.0f);
                        ((EPersistentHUD *)*(int *)(g_78bc20 + 0x8930))->ProgramButton(2);
                    }
                    *(int *)(v126 + 0x12c) = v227;
                    m_3cc = v227;
                }
            } else {
                if (Slot(m_23c) == 1 && !v160 && !v71) {
                    v189 = ((EListBase *)(m_264 + 4))->FindIndex(*(int *)(m_264 + 32));
                    if (v189 != 0) {
                        v212 = *(int *)(v189 + 8);
                        if (v212 != 0) {
                            EScriptObject::CallMethodf(v5, "setSelectedItem", "s", Slot(*(int *)(v212 + 32)));
                        }
                    }
                }
            }
            m_240 = 0;
            ResetCamera();
            ResetGameSpeed();
            m_268 = (int)"Stand";
            *(unsigned char *)(v175 + 0x17d) = 1;
            if ((v171 || !v164 || Slot(m_23c) != 0) && (v71 || !v160)) {
                ((EMeshEntity *)v175)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
            }
            if (m_278 != -1) {
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
            }
        } else {
            if (v168) {
                if (Slot(m_23c) == 1) {
                    m_23c = 0;
                } else {
                    m_23c = 1;
                }
                m_29c = KD(*(double *)(g_78bc20 + 0x158));
                if (m_23c == 0) {
                    ((V5_ii *)m_260)->Call(1);
                    if (m_278 == -1) {
                        ((V1_iifii *)m_260)->Call(-1, 0.1f, 0, 0);
                    }
                    ((V5_ii *)m_264)->Call(2);
                    *(float *)(m_264 + 44) = 0.0f;
                    *(float *)(m_264 + 48) = 0.0f;
                    ((V8_ii *)m_260)->Call(Slot(*(int *)(m_264 + 148)));
                } else {
                    ((V5_ii *)m_264)->Call(1);
                    v216 = Slot(*(int *)(m_264 + 152)) - 1;
                    ((Unk *)m_264)->Func_004c13f0(v216);
                    Part_004bf850_7();
                    ((V8_ii *)m_264)->Call(*(int *)(m_260 + 32) + v216 * 8);
                    if (m_278 == -1) {
                        ((V1_iifii *)m_264)->Call(-1, 0.1f, 0, 0);
                        *(unsigned char *)(Slot(m_264) + 140) = 1;
                    }
                    ((V5_ii *)m_260)->Call(2);
                    *(float *)(m_260 + 44) = 0.0f;
                    *(float *)(m_260 + 48) = 0.0f;
                }
                if (*(int *)(g_78bc20 + 0x198) != 0) {
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8434), 0, 0);
                }
            }
        }
        if (((EMeshEntity *)v175)->InAction(g_77ea38) && !*(unsigned char *)(g_78bc20 + 0x8463)) {
            DrawName(m_264);
            DrawName(m_260);
            if (m_23c == 1) {
                DrawArrows((EBubbleLayout *)(m_264));
            } else {
                DrawArrows((EBubbleLayout *)(m_260));
            }
        }
        return;
    case 4:
        if (*(unsigned char *)(v39 + m_280 + 16) > (m_280 - 7 ? 32 : 48)) {
            v52 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
            m_28c = m_28c + v52;
            if (!Charge_Power()) {
                EndCharge();
                m_240 = 3;
            }
        } else {
            EndCharge();
            m_240 = 3;
        }
        if (*(unsigned char *)(g_78bc20 + 0x82b3)) {
            Part_004bf850_8(v126);
        }
        return;
    case 3:
        m_245 = 0;
        if (((EMesh *)Slot(*(int *)(v175 + 168)))->IsMeshAnimDone() && (((EMeshEntity *)v175)->InAction(g_77ea60) || ((EMeshEntity *)v175)->InAction(g_77ea68))) {
            m_240 = 0;
            ((EMeshEntity *)v175)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
        }
        m_248 = m_248 + RetF(*(float *)(m_18 + 0x148) * 1e+03f);
        return;
    case 0:
        *(unsigned char *)(m_18 + 0x81a0) = 0;
        ((EEntity *)Slot(*(int *)(m_18 + 0x8190)))->SetEntityFlag(1, 0);
        *(unsigned char *)(v175 + 0x17d) = 1;
        if (m_268 != 0) {
            ((EMeshEntity *)v126)->SetNewAction(m_268, 1);
        }
        if (m_238 == 3) {
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_238), (void *)1);
            return;
        }
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_238), 0);
    }
}

// EBubbleControlHandler::Power_Invisibility()
bool EBubbleControlHandler::Power_Invisibility()
{
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    bool v11;
    float v5;

    v21 = Func_004e5d90();
    v26 = *(int *)(v21 + 0x118);
    v28 = 0;
    ((EEntity *)Func_004e5d90())->GetValue_004218e0("bBrainMode", *(int *)&v28);
    if (v28 != 0 && m_5a8 != 0) {
        ((V4_i *)m_5a8)->Call();
    }
    UNUSED(K(1)); UNUSED(K(1)); v5 = v28 != 0 ? m_5a8 != 0 && ((V4_b *)m_5a8)->Call() ? ((EMeshEntity *)m_5a8)->GetCurInvisibility() : 0.0f : ((EMeshEntity *)v21)->GetCurInvisibility();
    v11 = v5 > 0.0f;
    if (v5 > 0.0f && v5 < 1.0f) {
        return false;
    }
    m_240 = 3;
    ResetCamera();
    ResetGameSpeed();
    ((EThoughtBubbleEntity *)v26)->SetThinking(0);
    if (!v11) {
        v70 = 0;
        v59 = 1.0f;
        if (v70 == 0) {
            v70 = (int)&v59;
        }
        IsPowerReady_Int(2, "InvisibilityDuration", "InvisibilityDuration", "lastInvisibilityActivation", v70);
        if (!(unsigned char)(*(float *)v70 > 0.0f ? 1 : 0)) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
            v83 = Func_004e5d90();
            v91 = *(int *)(v83 + 12);
            Func_005cfee0(v91, "PowerFailed", 0, 0, "i", 2);
            return false;
        }
    }
    if (v28 != 0 && m_5a8 != 0 && ((V4_b *)m_5a8)->Call()) {
        v39 = m_5a8;
        if (v11) {
            ((EInvisibilityEntity *)*(int *)(g_78bc20 + 0x8198))->RemoveEntity((EMeshEntity *)v39);
        } else {
            ((EInvisibilityEntity *)*(int *)(g_78bc20 + 0x8198))->AddEntity((EMeshEntity *)v39, -1.0f);
            ((EMeshEntity *)v39)->SetIdealInvisibility(1.0f);
        }
        return false;
    }
    if (m_5a0 == 0) {
        v92 = *(int *)(g_78bc20 + 0x818c);
        v45 = *(int *)(v92 + 12);
        if (v11) {
            v93 = *(int *)(g_78bc20 + 0x818c);
            ((EInvisibilityEntity *)*(int *)(g_78bc20 + 0x8198))->RemoveEntity((EMeshEntity *)v93);
        } else {
            ((EScriptObject *)v45)->SendMessage("InvisibilityHopThroughLasso", (EScriptObject *)v45, 0, (EMessagePriority)0);
        }
    } else {
        ((EInvisibilityEntity *)*(int *)(g_78bc20 + 0x8198))->HopThroughLasso();
        ((EMeshEntity *)v26)->SetNewAction("Closing", 1);
        *(unsigned char *)(v26 + 0x17d) = 1;
    }
    v94 = *(int *)(v21 + 12);
    EScriptObject::CallMethodf(v94, "cancelClairvoyance", 0);
    return true;
}

// EBubbleControlHandler::Power_Clairvoyance()
bool EBubbleControlHandler::Power_Clairvoyance()
{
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

    v11 = Func_004e5d90();
    v28 = *(int *)(v11 + 0x118);
    if (*(unsigned char *)(g_78bc20 + 0x8464)) {
        ((EMeshEntity *)v28)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
        ResetGameSpeed();
        m_268 = 0;
        m_240 = 3;
        v45 = 0;
        v70 = *(int *)(m_18 + 0x818c);
        ((EEntity *)v70)->GetValue_004218e0("bUninterruptible", *(int *)&v45);
        if (v45 == 0) {
            v83 = *(int *)(m_18 + 0x818c);
            v91 = *(int *)(v83 + 12);
            EScriptObject::CallMethodf(v91, "cancelClairvoyance", 0);
        }
        return false;
    }
    *(unsigned char *)(m_18 + 0x8462) = 0;
    v26 = 0;
    v92 = *(int *)(m_18 + 0x818c);
    v93 = *(int *)(v92 + 12);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v93, "HeldItem", (const char **)&v26);
    v39 = 0;
    if (v26 != 0) {
        v94 = g_78bc20 + 0x9a34;
        v39 = ((EScriptVM *)v94)->FindScriptByName((const char *)v26);
    }
    v5 = 0;
    v21 = 0;
    if (v39 == 0) {
        v113 = *(int *)(g_78bc20 + 0x818c);
        v117 = *(int *)(v113 + 128);
        if (v117 != 0) {
            v153 = *(int *)(g_78bc20 + 0x818c);
            v157 = *(int *)(v153 + 128);
            v39 = *(int *)(v157 + 12);
        }
    }
    if (v39 != 0) {
        if (((EScriptObject *)v39)->CanHandleMessage("Clairvoyance")) {
            *(unsigned char *)(m_18 + 0x8463) = 0;
            ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("Clairvoyance", "", (EScriptObject *)v39, 0, (EMessagePriority)1);
        } else {
            ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v39, "ClairvoyanceTarget", (const char **)&v21);
            if (v21 != 0) {
                v8 = g_78bc20 + 0x9a34;
                v59 = ((EScriptVM *)v8)->FindScriptByName((const char *)v21);
                if (v59 != 0) {
                    *(unsigned char *)(m_18 + 0x8463) = 1;
                    ((GameApp *)g_78bc20)->SetClairvoyanceTarget(((EScriptObject *)v59)->GetMeshEntity(), 1);
                } else {
                    m_268 = 0;
                    m_240 = 3;
                }
            } else {
                m_268 = 0;
                m_240 = 3;
            }
        }
    } else {
        return false;
    }
    if (*(unsigned char *)(m_18 + 0x8463)) {
        ResetGameSpeed();
    }
    return true;
}

// EBubbleControlHandler::AimPsiBlast(bool)
bool EBubbleControlHandler::AimPsiBlast(bool a0)
{
    int v92;
    S12 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 128);
    if (v11 != 0) {
        if (a0) {
            v26 = 0;
            ((EEntity *)v11)->GetValue_004218e0("ImmuneToPsiBlast", *(int *)&v26);
            if (v26 == 4) {
                v45 = *(int *)(v11 + 12);
                if (v45 != 0) {
                    v59 = *(int *)(v5 + 12);
                    v70 = *(int *)(v11 + 12);
                    ((EScriptObject *)v70)->SendMessage("AttemptedPsiBlast", (EScriptObject *)v59, 0, (EMessagePriority)0);
                }
                return false;
            }
        }
        v83 = *(int *)(v11 + 16);
        *(S12 *)&v28 = *(S12 *)(v83 + 64);
        ((Unk *)&v28)->Func_00401dc0((int)&v21, ((V22_ii *)v11)->Call((int)&v39));
        ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->AimAtTarget((EEntity *)v11);
        g_78bb00 = v11;
    } else {
        v92 = *(int *)(g_78bc20 + 0x81a4);
        ((EPsiBlastManager *)v92)->AimAtPosition(0);
        g_78bb00 = 0;
    }
    return true;
}
