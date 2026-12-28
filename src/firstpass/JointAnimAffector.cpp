// First pass, JointAnimAffector.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S96 { int m[24]; };

// globals, named after their address
extern char g_7035e0_c;
extern char g_7035fc_c;
extern char g_703e3c_c;
extern float g_7021cc_f;
extern float g_705684_f;
extern float g_705690_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_782f2c;
extern int g_782f38;
extern int g_782f40;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V20_iii {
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
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_004137f0(int, int);
    int Func_00438830(int);
    int Func_00492ce0(int);
    int Func_00493e60();
    int Func_00494270(int, float);
    int Func_004942e0(int, int);
    int Func_00494460(int);
    float Func_004944c0(int);
    float Func_00494510();
    float Func_00494660();
    int Func_00497850(int, float, int);
    int Func_00497940(int);
    int Func_00497980(int, float, int);
    int Func_00497a60(int, float, int);
    int Func_0069f320(int, int);
};

int Func_004946b0(int, int, int, float, unsigned char);
int Func_006ed06e(int, int, int);

class Class_00493e60 : public Unk {
public:
    int Func_00493e60();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004942e0 : public Unk {
public:
    int Func_004942e0(int a0, int a1);
};

class Class_00494460 : public Unk {
public:
    int Func_00494460(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004944c0 : public Unk {
public:
    float Func_004944c0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00494510 : public Unk {
public:
    float Func_00494510();
    float Func_00494660();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class EJoint : public Unk {
public:
    int GetSibling();
};

class EJointAnimAffector : public Unk {
public:
    static void GetValues(EJoint *joint, ESkelAnim *skelAnim, int a2);
    static void BlendAllValues(EMesh *mesh, EJoint *joint, bool a2);
    bool Run(EMesh *mesh, float a1);
    int Instantiate();
    void DestroyInstance();
    static int BlendAllValues(int, int, int);
    static int GetValues(EJoint *, ESkelAnim *, EJointAnimValues &);
    void Part_00493ef0_1(int &a100, int a101);
    void Part_00493ef0_2(int &a100, int a101);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int GetInclusiveTrans();
    int SetPosition(const EVec3 &);
    int UpdateDynamicBoundingBox();
};

class EMeshEntity : public Unk {
public:
    float GetCompoundAlpha();
};

class ESkelAnim : public Unk {
public:
    int Construct(const ESkelAnimShared *, EJoint *);
    bool GetAnims(int, int, int);
    int GetFullName();
    int GetName();
    bool HasAnims(int);
    unsigned char ProcessFrame(float);
    int UpdateEventAnim();
};

class ESkelAnimShared : public Unk {
public:
    unsigned char GetNumJoints();
};

class ESkeleton : public Unk {
public:
    int AddSkelAnim(ESkelAnim *);
    bool EnsureSpaceForAnims(unsigned int, unsigned int, const char *);
    int Transform();
    int removeInactiveSkelAnims();
};

class GameApp : public Unk {
public:
    bool BoxVisible(int, int, int);
};

// EJointAnimAffector::GetValues(EJoint*, ESkelAnim*, EJointAnimValues&)
void EJointAnimAffector::GetValues(EJoint *joint, ESkelAnim *skelAnim, int a2)
{
    int v167;
    S48 v163;
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    S36 v181;
    int v137;
    int v133;
    int v31;
    unsigned char v25;
    S12 v12;
    S16 v7;
    float v236;
    float v232;
    float v227;
    S12 v223;
    S16 v198;
    S16 v194;
    float v190;
    float v148;
    float v144;
    S12 v140;
    S12 v106;
    S12 v102;
    float v96;
    float v85;
    float v80;
    int v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    int v92;
    S12 v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v21 = *(float *)((int)skelAnim + 8);
    v25 = *(unsigned char *)((int)joint + 172);
    if (!((ESkelAnim *)skelAnim)->GetAnims(v25, (int)&v11, (int)&v5)) {
        ((ESkelAnim *)skelAnim)->GetName();
        *(S12 *)(a2 + 12) = *(S12 *)(IxB<4, 96>(*(int *)((int)joint + 168), *(unsigned char *)((int)joint + 172)) + 64);
        *(float *)a2 = 0.0f;
        *(float *)(a2 + 4) = 0.0f;
        *(float *)(a2 + 8) = 0.0f;
        v133 = IxB<4, 96>(*(int *)((int)joint + 168), *(unsigned char *)((int)joint + 172)) + 76;
        v31 = a2 + 24;
        *(float *)v31 = *(float *)v133;
        *(float *)(v31 + 4) = *(float *)(v133 + 4);
        *(float *)(v31 + 8) = *(float *)(v133 + 8);
        *(float *)(v31 + 12) = *(float *)(v133 + 12);
        v137 = a2 + 40;
        *(float *)v137 = 1.0f;
        *(float *)(v137 + 4) = 1.0f;
        *(float *)(v137 + 8) = 1.0f;
        return;
    }
    if (*(int *)v11 != 0) {
        v28 = *(int *)v11;
        if (((Bits8<1, 1> *)&*(unsigned char *)((int)joint + 175))->v) {
            v167 = ((Bits8<2, 2> *)&*(unsigned char *)((int)skelAnim + 15))->v;
        } else {
            v167 = 0;
        }
        v26 = v167;
        switch (v26) {
        default:
            ((ESkelAnim *)skelAnim)->GetFullName();
        case 0:
            *(S12 *)(a2 + 12) = *(S12 *)((Unk *)v28)->Func_00497850((int)&v93, v21, v5);
            v117 = 0.0f;
            v113 = 0.0f;
            v94 = 0.0f;
            *(S12 *)a2 = *(S12 *)&v117;
            break;
        case 1:
        case 2:
            v70 = *(float *)((int)skelAnim + 16);
            v39 = 0.0f;
            v45 = 0.0f;
            v59 = 0.0f;
            v8 = 0.0f;
            v157 = 0.0f;
            v153 = 0.0f;
            *(S12 *)(a2 + 12) = *(S12 *)&v8;
            if (v70 > v21) {
                *(S12 *)&v59 = *(S12 *)((Unk *)v28)->Func_00497850((int)&v19, v21, v5);
                ((Unk *)v28)->Func_00497850((int)&v83, v70, v5);
                *(S12 *)a2 = *(S12 *)((Unk *)((Unk *)((Unk *)v28)->Func_00497940((int)&v24))->Func_00401e20((int)&v34, (int)&v83))->Func_00401dc0((int)&v38, (int)&v59);
            } else {
                v43 = (v70 == 0.0f ? (v96 = 0.0f, v85 = 0.0f, v80 = 0.0f, (int)&v96) : ((Unk *)v28)->Func_00497850((int)&v102, v70, v5));
                *(S12 *)&v91 = *(S12 *)v43;
                *(S12 *)&v59 = *(S12 *)((Unk *)v28)->Func_00497850((int)&v106, v21, v5);
                *(S12 *)a2 = *(S12 *)((Unk *)&v59)->Func_00401e20((int)&v140, (int)&v91);
            }
            if (v26 == 1) {
                *(float *)(a2 + 16) = v45;
                *(float *)(a2 + 4) = 0.0f;
            }
            break;
        case 3:
            v190 = 0.0f;
            v148 = 0.0f;
            v144 = 0.0f;
            *(S12 *)(a2 + 12) = *(S12 *)&v190;
            *(S12 *)a2 = *(S12 *)(a2 + 12);
        }
    } else {
        *(S12 *)(a2 + 12) = *(S12 *)(IxB<4, 96>(*(int *)((int)joint + 168), *(unsigned char *)((int)joint + 172)) + 64);
        *(float *)a2 = 0.0f;
        *(float *)(a2 + 4) = 0.0f;
        *(float *)(a2 + 8) = 0.0f;
    }
    if (*(int *)(v11 + 12) != 0 && *(unsigned char *)(g_78bc20 + 219)) {
        v189 = ((Unk *)*(int *)(v11 + 12))->Func_00497a60((int)&v194, v21, v5 + 4);
        v185 = a2 + 24;
        *(float *)v185 = *(float *)v189;
        *(float *)(v185 + 4) = *(float *)(v189 + 4);
        *(float *)(v185 + 8) = *(float *)(v189 + 8);
        *(float *)(v185 + 12) = *(float *)(v189 + 12);
    } else {
        if (*(int *)(v11 + 8) != 0) {
            v216 = ((Unk *)*(int *)(v11 + 8))->Func_00497980((int)&v198, v21, v5 + 4);
            v212 = a2 + 24;
            *(float *)v212 = *(float *)v216;
            *(float *)(v212 + 4) = *(float *)(v216 + 4);
            *(float *)(v212 + 8) = *(float *)(v216 + 8);
            *(float *)(v212 + 12) = *(float *)(v216 + 12);
        } else {
            v88 = IxB<4, 96>(*(int *)((int)joint + 168), *(unsigned char *)((int)joint + 172)) + 76;
            v52 = a2 + 24;
            *(float *)v52 = *(float *)v88;
            *(float *)(v52 + 4) = *(float *)(v88 + 4);
            *(float *)(v52 + 8) = *(float *)(v88 + 8);
            *(float *)(v52 + 12) = *(float *)(v88 + 12);
        }
    }
    if (*(int *)(v11 + 4) != 0) {
        *(S12 *)(a2 + 40) = *(S12 *)((Unk *)*(int *)(v11 + 4))->Func_00497850((int)&v223, v21, v5 + 2);
    } else {
        v236 = 1.0f;
        v232 = 1.0f;
        v227 = 1.0f;
        *(S12 *)(a2 + 40) = *(S12 *)&v236;
    }
    if (((Bits8<1, 1> *)&*(unsigned char *)((int)joint + 175))->v && ((Bits8<1, 1> *)&*(unsigned char *)((int)skelAnim + 15))->v) {
        v92 = (int)skelAnim + 32;
        v127 = ((Unk *)v92)->Func_0069f320((int)&v7, a2 + 24);
        v123 = a2 + 24;
        *(float *)v123 = *(float *)v127;
        *(float *)(v123 + 4) = *(float *)(v127 + 4);
        *(float *)(v123 + 8) = *(float *)(v127 + 8);
        *(float *)(v123 + 12) = *(float *)(v127 + 12);
        *(S12 *)a2 = *(S12 *)((Unk *)v92)->Func_004942e0((int)&v12, a2);
        ((Unk *)(a2 + 12))->Func_004130b0((int)skelAnim + 20);
    }
}

// EJointAnimAffector::BlendAllValues(EMesh*, EJoint*, bool)
void EJointAnimAffector::BlendAllValues(EMesh *mesh, EJoint *joint, bool a2)
{
    int v156;
    int v152;
    float v118;
    float v114;
    float v110;
    int v67;
    int v58;
    S12 v56;
    int v54;
    int v48;
    S52 v46;
    S60 v209;
    float v205;
    float v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    S12 v52;
    S12 v216;
    S12 v212;
    S12 v189;
    S12 v185;
    float v181;
    float v137;
    float v133;
    S12 v31;
    S16 v25;
    S16 v12;
    S12 v7;
    S12 v236;
    int v232;
    int v227;
    S8 v223;
    int v198;
    S12 v194;
    S12 v190;
    S16 v148;
    S12 v144;
    float v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    unsigned char v38;
    int v34;
    int v24;
    int v19;
    unsigned char v8;
    float v157;
    int v153;
    S96 v117;
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    int v5;

    v92 = *(unsigned char *)((int)joint + 172);
    v91 = ((Bits8<1, 1> *)&*(unsigned char *)((int)joint + 175))->v;
    v113 = *(int *)((int)joint + 168);
    ((Unk *)&v83)->Func_00493e60();
    Func_006ed06e((int)&v83, 0, 52);  // msvcr90.dll!memset
    v94 = 0;
    v93 = 0;
    v5 = 0;
    v8 = 1;
    v127 = *(int *)((int)joint + 168) + 36;
    v24 = v127;
    if (!K(0)) {
        v67 = v88;
        v67 = *(int *)(v24 + 16);
    } else {
        v67 = v123;
        v67 = *(int *)(v24 + 20);
    }
    v19 = v67;
    for (; Bool((int)(v19 != 0)); v172 = (int)&v19, v167 = v24, v163 = *(int *)v172, *(int *)v172 = *(int *)*(int *)v172) {
        v34 = (int)&v117 + v93 * 12;
        v93 = v93 + 1;
        v176 = *(int *)(v19 + 8);
        *(int *)v34 = v176;
        *(float *)(v34 + 8) = 0.0f;
        if (((Bits8<0, 1> *)&*(unsigned char *)(*(int *)v34 + 15))->v && ((ESkelAnim *)*(int *)v34)->HasAnims(v92)) {
            if (v8) {
                v110 = 1.0f;
            } else {
                v110 = *(float *)*(int *)v34;
            }
            *(float *)(v34 + 4) = v110;
            v8 = 0;
            g_782f2c = g_782f2c + 1;
            v5 = *(int *)v34;
            v94 = v94 + 1;
        } else {
            *(float *)(v34 + 4) = -1.0f;
            g_782f40 = g_782f40 + 1;
        }
    }
    if (v91) {
        v38 = 1;
        v43 = 0;
        for (; v43 < v93; v43 = v43 + 1) {
            v80 = (int)&v117 + v43 * 12;
            if (*(float *)(v80 + 4) >= 0.0f) {
                if (*(unsigned char *)(*(int *)v80 + 13) != *(unsigned char *)(*(int *)v80 + 14)) {
                    if (!v38) {
                        *(float *)(v80 + 4) = 0.0f;
                    }
                    *(float *)(v80 + 8) = 1.0f;
                }
                v38 = 0;
            }
        }
    }
    v157 = 1.0f;
    v153 = v93;
    while (v153 > 0) {
        v153 = v153 - 1;
        v85 = (int)&v117 + v153 * 12;
        if (*(float *)(v85 + 4) < 0.0f) {
            continue;
        }
        if (v157 < 0.01f) {
            *(float *)(v85 + 4) = v157;
        } else {
            *(float *)(v85 + 4) = *(float *)(v85 + 4) * v157;
        }
        v157 = v157 - *(float *)(v85 + 4);
        v205 = *(float *)(*(int *)v85 + 88);
        v201 = *(float *)(v85 + 4);
        if (v205 > v201) {
            v114 = v205;
        } else {
            v114 = v201;
        }
        *(float *)(*(int *)v85 + 88) = v114;
    }
    if (v91) {
        v96 = v93 - 1;
        for (; v96 >= 0; v96 = v96 - 1) {
            v102 = (int)&v117 + v96 * 12;
            if (*(float *)(v102 + 8) != 0.0f) {
                break;
            }
            *(float *)(v102 + 8) = *(float *)(v102 + 4);
        }
    }
    if (v94 != 0) {
        v106 = 0;
        for (; v106 < v93; v106 = v106 + 1) {
            v198 = (int)&v117 + v106 * 12;
            ((Unk *)&v194)->Func_00493e60();
            if (*(float *)(v198 + 4) <= 0.0f && *(float *)(v198 + 8) <= 0.0f) {
                continue;
            }
            EJointAnimAffector::GetValues(joint, (ESkelAnim *)(*(int *)v198), *(EJointAnimValues *)&v194);
            ((Unk *)&v45)->Func_004130b0(((Unk *)&v190)->Func_00401e80((int)&v236, *(float *)(v198 + 4)));
            ((Unk *)&v11)->Func_004130b0(((Unk *)&v144)->Func_00401e80((int)&v7, *(float *)(v198 + 4)));
            if (((Unk *)&v148)->Func_004944c0((int)&v39) >= 0.0f) {
                v118 = 1.0f;
            } else {
                v118 = -1.0f;
            }
            v140 = v118;
            ((Unk *)&v39)->Func_00494460(((Unk *)((Unk *)&v148)->Func_00494270((int)&v12, *(float *)(v198 + 4)))->Func_00494270((int)&v25, v140));
            if (v91) {
                ((Unk *)&v83)->Func_004130b0(((Unk *)&v194)->Func_00401e80((int)&v31, *(float *)(v198 + 8)));
            }
        }
        ((Unk *)&v39)->Func_00494510();
        if (v91) {
            v181 = 0.0f;
            v137 = 0.0f;
            v133 = 0.0f;
            if (v83 == v181 && v70 == v137 && v59 == v133) {
                v152 = 0;
            } else {
                v152 = 1;
            }
            if ((unsigned char)v152) {
                *(S12 *)&v185 = *(S12 *)((int)mesh + 0x1b0);
                ((Unk *)&v83)->Func_00492ce0((int)&v185);
                ((Unk *)&v83)->Func_00492ce0(v113 + 20);
                *(S12 *)&v227 = *(S12 *)&v83;
                v48 = ((EMesh *)mesh)->GetInclusiveTrans();
                ((Unk *)v48)->Func_004137f0((int)&v189, (int)&v83);
                *(S12 *)&v83 = *(S12 *)&v189;
                if (*(int *)((int)mesh + 20) != 0) {
                    ((V20_iii *)*(int *)((int)mesh + 20))->Call((int)&v83, v5);
                    v54 = *(int *)((int)mesh + 20);
                    *(S12 *)(v54 + 76) = *(S12 *)&v227;
                } else {
                    *(S12 *)&v212 = *(S12 *)((int)mesh + 156);
                    ((EMesh *)mesh)->SetPosition(*(const EVec3 *)(((Unk *)&v212)->Func_00401dc0((int)&v216, (int)&v83)));
                }
            }
        }
        *(S12 *)((int)joint + 156) = *(S12 *)&v45;
        v58 = (int)joint + 128;
        *(float *)v58 = v39;
        *(float *)(v58 + 4) = v28;
        *(float *)(v58 + 8) = v26;
        *(float *)(v58 + 12) = v21;
        *(S12 *)((int)joint + 144) = *(S12 *)&v11;
    }
    if (a2) {
        if (((Bits8<2, 1> *)&*(unsigned char *)((int)joint + 175))->v) {
            v156 = (int)joint + 176;
        } else {
            v156 = 0;
        }
        v232 = v156;
        for (; v232 != 0; v232 = ((EJoint *)v232)->GetSibling()) {
            EJointAnimAffector::BlendAllValues((int)mesh, v232, 1);
        }
    }
}

int Class_00493e60::Func_00493e60()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

inline void EJointAnimAffector::Part_00493ef0_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EJointAnimAffector::Part_00493ef0_2(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EJointAnimAffector::Run(EMesh*, float)
bool EJointAnimAffector::Run(EMesh *mesh, float a1)
{
    S24 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    float v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v11 = 0;
    v28 = a1 * 0.001f;
    v39 = *(int *)((int)mesh + 20);
    if (v39 != 0 && !Bool((int)((*(int *)(v39 + 4) & 0x8000000) != 0))) {
        v45 = Bool((int)((*(int *)(v39 + 4) & 1) != 0)) && ((EMeshEntity *)v39)->GetCompoundAlpha() != 0.0f && ((GameApp *)g_78bc20)->BoxVisible(((Unk *)mesh)->Func_00438830((int)&v34), (int)mesh + 0x1f4, 0) ? true : false;
        if (!v45) {
            v11 = 1;
            g_782f38 = g_782f38 + 1;
        }
    }
    v5 = 0;
    v91 = 0;
    for (; (unsigned int)v91 < ((unsigned int)*(int *)((int)mesh + 84) >> 5 & 0x7ffffff); v91 = v91 + 1) {
        v92 = ((int *)*(int *)((int)mesh + 92))[v91];
        v93 = !((Bits8<0, 1> *)&*(unsigned char *)(v92 + 60))->v && *(int *)(v92 + 32) == 0 ? 0 : 1;
        v157 = v92 + 36;
        v153 = !K(0) ? (int)Enum(*(int *)(v157 + 16)) : (int)Enum(*(int *)(v157 + 20));
        for (; Bool((int)(v153 != 0)); Part_00493ef0_1(v153, v157)) {
            v93 = v93 | ((ESkelAnim *)Slot(*(int *)(v153 + 8)))->ProcessFrame(v28);
        }
        if (!v93) {
            continue;
        }
        if (v11) {
            EJointAnimAffector::BlendAllValues((int)mesh, *(int *)(v92 + 8), 0);
        } else {
            EJointAnimAffector::BlendAllValues((int)mesh, *(int *)(v92 + 8), 1);
            ((ESkeleton *)v92)->Transform();
            ((Bits8<0, 1> *)&*(unsigned char *)(v92 + 60))->v = 0;
            v5 = 1;
        }
        ((ESkeleton *)v92)->removeInactiveSkelAnims();
        v19 = v92 + 36;
        v8 = !K(0) ? (int)Enum(*(int *)(v19 + 16)) : (int)Enum(*(int *)(v19 + 20));
        for (; Bool((int)(v8 != 0)); Part_00493ef0_2(v8, v19)) {
            v24 = *(int *)(v8 + 8);
            if (*(int *)(v24 + 60) != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(v24 + 15))->v) {
                ((ESkelAnim *)v24)->UpdateEventAnim();
            }
        }
    }
    if (v5) {
        ((EMesh *)mesh)->UpdateDynamicBoundingBox();
    }
    return true;
}

// EJointAnimAffector::Instantiate()
int EJointAnimAffector::Instantiate()
{
    int v5;

    v5 = (int)_aligned_malloc(12, 16);
    return v5 != 0 ? (*(int *)v5 = (int)&g_7035fc_c, *(int *)(v5 + 4) = 0, *(int *)(v5 + 8) = 0, *(int *)v5 = (int)&g_7035e0_c, *(int *)v5 = (int)&g_703e3c_c, v5) : 0;
}

// EJointAnimAffector::DestroyInstance()
void EJointAnimAffector::DestroyInstance()
{
}

int Class_004942e0::Func_004942e0(int a0, int a1)
{
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = (int)this;
    v70 = *(float *)(v28 + 4) * *(float *)(a1 + 8) + (KD(*(float *)a1 * *(float *)(v28 + 12)) - *(float *)(v28 + 8) * *(float *)(a1 + 4));
    v59 = KD(*(float *)a1 * *(float *)(v28 + 8) + *(float *)(a1 + 4) * *(float *)(v28 + 12)) - *(float *)v28 * *(float *)(a1 + 8);
    v45 = *(float *)(v28 + 12) * *(float *)(a1 + 8) + (*(float *)v28 * *(float *)(a1 + 4) + *(float *)(v28 + 4) * -KD(*(float *)a1));
    v39 = *(float *)(v28 + 8) * *(float *)(a1 + 8) + (*(float *)(v28 + 4) * *(float *)(a1 + 4) + *(float *)v28 * *(float *)a1);
    v26 = v70;
    v21 = v59;
    v11 = v45;
    v5 = v39;
    v92 = KD(*(float *)(v28 + 12) * v26 + *(float *)v28 * v5 + *(float *)(v28 + 4) * v11) - v21 * *(float *)(v28 + 8);
    v91 = v26 * *(float *)(v28 + 8) + (v5 * *(float *)(v28 + 4) + (KD(*(float *)(v28 + 12) * v21) - v11 * *(float *)v28));
    v83 = v5 * *(float *)(v28 + 8) + (KD(*(float *)(v28 + 12) * v11 + *(float *)v28 * v21) - v26 * *(float *)(v28 + 4));
    *(float *)a0 = v92;
    *(float *)(a0 + 4) = v91;
    *(float *)(a0 + 8) = v83;
    return a0;
}

int Class_00494460::Func_00494460(int a0)
{
    m_c = m_c + *(float *)(a0 + 12);
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    return (int)this;
}

float Class_004944c0::Func_004944c0(int a0)
{
    return m_0 * *(float *)a0 + m_4 * *(float *)(a0 + 4) + m_8 * *(float *)(a0 + 8) + m_c * *(float *)(a0 + 12);
}

float Class_00494510::Func_00494510()
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = Func_00494660();
    __asm { fld v21
    fsqrt
    fstp v21 }
    v26 = v21;
    v5 = v26;
    if (v5 < g_705684_f) {
        m_0 = g_795318_f;
        m_4 = g_79531c_f;
        m_8 = g_795320_f;
        m_c = g_795324_f;
        return 0.0f;
    }
    v28 = K(v5 - K(1.0f));
    if (!(unsigned char)((float)(v28 * v28) <= (float)(g_705684_f * g_705684_f) ? 1 : 0)) {
        v11 = 1.0f / v5;
        m_0 = m_0 * v11;
        m_4 = m_4 * v11;
        m_8 = m_8 * v11;
        m_c = m_c * v11;
    } else {
    }
    v39 = m_c;
    if (v39 > K(1.0f)) {
        v45 = 1.0f;
        goto L_494650;
    }
    if (v39 < g_7021cc_f) {
        v45 = -1.0f;
        goto L_494650;
    }
    v45 = v39;
    L_494650:;
    m_c = v45;
    return v5;
}

float Class_00494510::Func_00494660()
{
    return m_0 * m_0 + m_4 * m_4 + m_8 * m_8 + m_c * m_c;
}

int Func_004946b0(int a0, int a1, int a2, float a3, unsigned char a4)
{
    float v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    unsigned char v117;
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
    unsigned short v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v59 = *(int *)(a0 + 28);
    v11 = ((EMesh *)a1)->FindJoint((const char *)v59);
    if (v11 == 0) {
        v70 = a1;
        while (*(int *)(v70 + 16) != 0) {
            v70 = *(int *)(v70 + 16);
        }
        v83 = *(int *)(v70 + 20);
        if (v83 != 0) {
            v91 = a1;
            while (*(int *)(v91 + 16) != 0) {
                v91 = *(int *)(v91 + 16);
            }
            v92 = *(int *)(v91 + 20);
            v24 = v93;
            v24 = *(int *)(v92 + 32);
        } else {
            v94 = *(int *)(a1 + 24);
            v113 = *(int *)v94;
            v24 = v113;
        }
        v26 = v24;
        return 0;
    }
    v5 = *(int *)(v11 + 168);
    v117 = *(unsigned char *)(v11 + 172);
    v28 = v117;
    v39 = ((ESkelAnimShared *)a0)->GetNumJoints();
    if ((!v28 && v39 != *(int *)(*(int *)v5 + 8)) || (v28 && (unsigned int)(v28 + v39) > *(int *)(*(int *)v5 + 8))) {
        v153 = *(int *)(v5 + 12);
        v157 = *(int *)(v153 + 24);
        v8 = *(int *)v157;
        return 0;
    }
    v19 = *(int *)(a0 + 24);
    if (!(unsigned char)((ESkeleton *)v5)->EnsureSpaceForAnims(1, 0, (const char *)v19)) {
        return 0;
    }
    v45 = (int)_aligned_malloc(100, 16);
    if (v45 != 0) {
        v34 = ((ESkelAnim *)v45)->Construct((const ESkelAnimShared *)a0, (EJoint *)v11);
    } else {
        v34 = 0;
    }
    v21 = v34;
    UNUSED((float)(1));
    ((Bits8<0, 1> *)&*(unsigned char *)(v21 + 72))->v = a4;
    *(int *)(v21 + 68) = a2;
    if (g_705690_f > a3) {
        v38 = 1e-05f;
    } else {
        v38 = a3;
    }
    *(float *)(v21 + 84) = 1.0f / v38;
    *(float *)v21 = 0.0f;
    ((ESkeleton *)v5)->AddSkelAnim((ESkelAnim *)v21);
    return v21;
}
