// First pass, BubbleControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern int g_77ea68;
extern int g_77f200_a[];
extern int g_78bb00;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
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

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00408960(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004becb0();
    int Func_004bed10();
    int Func_004e5d90();
};

class EBubbleControlHandler : public Unk {
public:
    void DrawName(EBubbleLayout *bubbleLayout);
    bool Power_Clairvoyance();
    bool AimPsiBlast(bool a0);
    int ResetGameSpeed();
    void Part_004be260_1(int &a100, int a101);

    char pad0[0x18];
    int m_18;
    char pad1c[0x220];
    int m_23c;
    int m_240;
    char pad244[0x1c];
    int m_260;
    int m_264;
    int m_268;
    char pad26c[0x4];
    int m_270;
};

class EEntity : public Unk {
public:
    unsigned char GetValue_00421840(const char *, const char **);
    unsigned char GetValue_004218e0(const char *, int &);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPsiBlastManager : public Unk {
public:
    int AimAtPosition(EVec3 *);
    int AimAtTarget(EEntity *);
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, int);
    bool CanHandleMessage(const char *);
    int GetMeshEntity();
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
    int SetClairvoyanceTarget(int, int);
};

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
