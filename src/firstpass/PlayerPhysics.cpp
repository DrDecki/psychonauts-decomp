// First pass, PlayerPhysics.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_704dfc_c;
extern char g_704e34_c;
extern char g_791508_c;
extern float g_704dc4_f;
extern float g_704dcc_f;
extern float g_704dd0_f;
extern float g_704e90_f;
extern float g_786af8_f;
extern float g_786afc_f;
extern float g_786b00_f;
extern float g_786b04_f;
extern float g_786b08_f;
extern float g_786b0c_f;
extern float g_786b10_f;
extern float g_786b14_f;
extern float g_786b18_f;
extern float g_786b1c_f;
extern float g_786b20_f;
extern float g_786b24_f;
extern float g_786b28_f;
extern float g_786b2c_f;
extern float g_786b30_f;
extern float g_786b34_f;
extern float g_786b3c_f;
extern int g_704dd8_a[];
extern int g_704eb8_a[];
extern int g_77ecac;
extern int g_77ecfc;
extern int g_77edc0;
extern int g_77edc4;
extern int g_786b38;
extern int g_786b40;
extern int g_78bc1c;
extern int g_78bc20;
extern unsigned char g_786ae8_b;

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
struct V7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00412230(int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    float Func_00413310();
    int Func_00413410(int);
    float Func_00413530();
    int Func_004138a0(int, int);
    int Func_004156d0(int);
    int Func_00418b70(int, float);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    bool Func_00420920(int);
    int Func_00445a90(float, float, float, float);
    int Func_00465290(int);
    int Func_00466d50();
    int Func_00470480(int, int);
    int Func_004709e0(int, float, unsigned char);
    int Func_00470d90(int);
    int Func_00475e50(float);
    int Func_00475ea0(int, float);
};

int Func_004135c0(int, float, int);
int Func_00420850(int);
int Phys_DrawHitAsSphere(ECollide &);
void Phys_DrawHitAsTri(const ECollide &, int, bool);
void Phys_DrawShadeLine(const EVec3 &, const EVec3 &, const EVec4 &);
int Phys_DrawShadeLine(int, int, int);

class Class_0046b5e0 : public Unk {
public:
    int Func_00470480(int a0, int a1);
    int Func_004709e0(int a0, float a1, unsigned char a2);
};

class Class_00475e50 : public Unk {
public:
    int Func_00475e50(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00475ea0 : public Unk {
public:
    int Func_00475ea0(int a0, float a1);
};

class DFMath : public Unk {
public:
    static int FindIntersection_006948e0(const EFastSeg3 &, const EPlane &, float &, bool &);
};

class ECollide : public Unk {
public:
    int Construct(EEntity *);
};

class ECollisionManager : public Unk {
public:
    unsigned char LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EPhysics : public Unk {
public:
    int Construct(EEntity *);
    int Destruct();
    int End(float);
    float GetMinY();
    int Move_Animation(int, float, int, int);
    bool SafeSetAbsPosition(int, int, int);
    int SaveRelAnimVel(const EVec3 &);
    int SetBase(int, int);
    int SetFlag(int, int);
    int UpdateCollision();
};

class EPlayerPhysics : public Unk {
public:
    int Construct(EEntity *entity);
    int onEnterCanoe(int a0);
    void GetTriangleTop(unsigned char a0);
    int AlignToTriangleTop(int a0, int a1, float a2, float a3, float a4);
    bool PlaneAlignTop(float a0, float a1);
    bool PlaneAlignFace(float a0);

    int m_0;
    char pad4[0x16c];
    int m_170;
    char pad174[0x50];
    float m_1c4;
    float m_1c8;
};

class EPlayerPhysicsInt : public Unk {
public:
    int Construct(EEntity *entity);
    int Func_00470d90(int a0);
    int SetupDefaultCollision();
    int Move_PlayerGenericAir(EMat4 &mat4, float a1);
    int Move_Tightrope(EMat4 &mat4, int a1);
    int Move_Rail(EMat4 &mat4, float a1);
    int Move_Canoe(EMat4 &mat4, float a1);
    int Move_Cantilever(EMat4 &mat4, float a1);
    int End(float a0);
    bool Collide_TryAutoMount(int a0, int a1, const EVec3 &vec3);
    bool Collide_CheckLedge(const EVec3 &vec3, ECollide &collide, bool a2);
    void handleClimbPlane(const ECollide &collide);
    void handleLadder(const ECollide &collide);
    void handleClimbWall(const ECollide &collide);
    void handlePole(const ECollide &collide);
    void handleGroundPlane(const ECollide &collide);
    void handleHangPlane(const ECollide &collide);
    void handleMount(const ECollide &collide);
    void setHitEntityAndFlag(EEntity *entity, PhysicsStateFlag a1);
    void Collide_OOW_Kludge(EMat4 &mat4);
    int handleHangPlane(int);
    int setHitEntityAndFlag(int, int);
    void Part_004752f0_1(int &a100, int a101, int &a102, unsigned char &a103, int &a104);

    int m_0;
    char pad4[0x4c];
    int m_50;
    int m_54;
    int m_58;
    char pad5c[0x44];
    int m_a0;
    int m_a4;
    char pada8[0xc];
    int m_b4;
    char padb8[0x58];
    int m_110;
    char pad114[0x1c];
    float m_130;
    char pad134[0x3c];
    int m_170;
    char pad174[0x34];
    int m_1a8;
};

class ERenderPatch : public Unk {
public:
    int Construct();
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class RailControlHandler : public Unk {
public:
    int AlterDesiredHeight(float);
};

// Phys_DrawShadeLine(EVec3 const&, EVec3 const&, EVec4 const&)
void Phys_DrawShadeLine(const EVec3 &vec3, const EVec3 &vec3_2, const EVec4 &vec4)
{
    S16 v91;
    S60 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S16 v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    v21 = 3;
    ((Unk *)&vec3_2)->Func_00401e20((int)&v11, (int)&vec3);
    v5 = (int)&v11;
    v26 = 0;
    for (; v26 < 3; v26 = v26 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(((Unk *)&vec3)->Func_00401dc0((int)&v70, Func_004135c0((int)&v59, K((float)v26 / 3.0f), v5)), ((Unk *)&vec3)->Func_00401dc0((int)&v45, Func_004135c0((int)&v39, KD((float)K(v26 + 1) / 3.0f), v5)), ((Unk *)&vec4)->Func_00418b70((int)&v28, RetF((float)K(v26 + 1) * 0.39999998f / 3.0f + 0.6f)), 0);
    }
}

// Phys_DrawHitAsTri(ECollide const&, int, bool)
void Phys_DrawHitAsTri(const ECollide &collide, int a1, bool a2)
{
    S48 v190;
    S60 v148;
    S60 v144;
    int v140;
    S12 v106;
    S12 v102;
    S16 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    int v59;
    S12 v45;
    S12 v39;
    int v28;
    S12 v26;
    S36 v21;
    S12 v11;
    S16 v5;

    if (!(g_786b38 & 1)) {
        g_786b38 = g_786b38 | 1;
        g_786af8_f = 1.0f;
        g_786afc_f = 0.0f;
        g_786b00_f = 0.0f;
        g_786b04_f = 1.0f;
        g_786b08_f = 0.0f;
        g_786b0c_f = 1.0f;
        g_786b10_f = 0.0f;
        g_786b14_f = 1.0f;
        g_786b18_f = 0.0f;
        g_786b1c_f = 0.0f;
        g_786b20_f = 1.0f;
        g_786b24_f = 1.0f;
        g_786b28_f = 0.7f;
        g_786b2c_f = 0.7f;
        g_786b30_f = 0.7f;
        g_786b34_f = 1.0f;
    }
    if (*(int *)((int)&collide + 124) == 1) {
        return;
    }
    if (a1 > 3) {
        v140 = 3;
        goto L_46fd61;
    }
    if (a1 < 0) {
        v140 = 0;
        goto L_46fd61;
    }
    v140 = a1;
    L_46fd61:;
    *(S16 *)&v5 = *(S16 *)((v140 << 4) + (int)&g_786af8_f);
    v91 = 0.0f;
    v83 = 1.0f;
    v70 = 0.0f;
    ((Unk *)&v91)->Func_00401e80((int)&v11, (float)a1);
    if (*(int *)((int)&collide + 124) == 3) {
        ((Unk *)&v5)->Func_00475e50(0.8f);
    } else {
        if (*(int *)((int)&collide + 124) == 4) {
            v28 = (int)&collide + (*(int *)((int)&collide + 128) << 4) + 72;
            ((Unk *)((Unk *)((int)&collide + 20))->Func_00401dc0((int)&v92, v28))->Func_00401e20((int)&v26, ((Unk *)((int)&collide + 144))->Func_00401e80((int)&v93, *(float *)(v28 + 12)));
            v117 = 0.0f;
            v113 = 1.0f;
            v94 = 0.0f;
            ((EVec3 *)((int)&collide + 144))->Cross((int)&v153, (int)&v117);
            ((Unk *)((Unk *)&v153)->Func_00413410((int)&v157))->Func_00401e80((int)&v45, 5.0f);
            ((EVec3 *)&v45)->Cross((int)&v8, (int)&collide + 144);
            ((Unk *)((Unk *)&v8)->Func_00413410((int)&v19))->Func_00401e80((int)&v39, 5.0f);
            ((Unk *)g_78bc1c)->Func_00418c80(((Unk *)&v26)->Func_00401e20((int)&v34, (int)&v45), ((Unk *)&v26)->Func_00401dc0((int)&v24, (int)&v45), (int)&g_791508_c, 0);
            ((Unk *)g_78bc1c)->Func_00418c80(((Unk *)&v26)->Func_00401e20((int)&v43, (int)&v39), ((Unk *)&v26)->Func_00401dc0((int)&v38, (int)&v39), (int)&g_791508_c, 0);
            ((Unk *)g_78bc1c)->Func_00418c90((int)&v26, ((Unk *)&v26)->Func_00401dc0((int)&v85, ((Unk *)((int)&collide + 144))->Func_00401e80((int)&v80, 1e+01f)), (int)&g_791508_c, 0);
            ((Unk *)&v5)->Func_00475e50(0.6f);
        }
    }
    if (a2) {
        *(S16 *)&v5 = *(S16 *)((Unk *)&v96)->Func_00445a90(1.0f, 1.0f, 1.0f, 1.0f);
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&collide + 8, (int)&collide + 20, (int)&v5, 0);
    }
    ((ECollide *)&collide)->Construct((EEntity *)&v21);
    v59 = 0;
    for (; v59 < 3; v59 = v59 + 1) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(((Unk *)((int)&v21 + v59 * 12))->Func_00401dc0((int)&v106, (int)&v11), ((Unk *)((int)&v21 + (v59 + 1) % 3 * 12))->Func_00401dc0((int)&v102, (int)&v11), (int)&v5, 0);
    }
}

// Phys_DrawHitAsSphere(ECollide&)
int Phys_DrawHitAsSphere(ECollide &collide)
{
    S48 v24;
    float v19;
    int v8;
    S12 v157;
    float v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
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

    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = 1.0f;
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 0.0f;
    v28 = 1.0f;
    Phys_DrawShadeLine((int)&collide + 8, (int)&collide + 20, (int)&v26);
    v19 = *(float *)((int)&collide + 68);
    v8 = *(int *)(g_78bc20 + 0x1c4);
    *(S12 *)&v157 = *(S12 *)((int)&collide + 20);
    v153 = v19;
    ((Unk *)v8)->Func_00418cb0((int)&v157, (int)&v92);
    return ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(((Unk *)((int)&collide + 20))->Func_00401e20((int)&v117, ((Unk *)((int)&collide + 144))->Func_00401e80((int)&v113, *(float *)((int)&collide + 68))), ((Unk *)((int)&collide + 20))->Func_00401dc0((int)&v94, ((Unk *)((int)&collide + 144))->Func_00401e80((int)&v93, 5e+01f)), (int)&v59, 0);
}

// EPlayerPhysics::EPlayerPhysics(EEntity*)
int EPlayerPhysics::Construct(EEntity *entity)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EPhysics *)this)->Construct(entity);
    m_0 = (int)&g_704dfc_c;
    v5 = (int)this + 0x174;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v26 = (int)this + 0x184;
    v21 = 3;
    v11 = v26;
    while ((v21 = v21 - 1) >= 0) {
        *(float *)(v11 + 8) = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        *(float *)v11 = 0.0f;
        v11 = v11 + 12;
    }
    v28 = (int)this + 0x1ac;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x1b8;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    m_1c4 = 0.0f;
    m_1c8 = 0.0f;
    return (int)this;
}

// EPlayerPhysics::onEnterCanoe(bool)
int EPlayerPhysics::onEnterCanoe(int a0)
{
    ((EPhysics *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPlayerPhysics::GetTriangleTop(ETri3 const&)
void EPlayerPhysics::GetTriangleTop(unsigned char a0)
{
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    int v157;
    S8 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    S8 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S8 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0) {
        ((EPhysics *)this)->SetBase(0, 0);
        v21 = 4e+01f;
        v5 = 4e+01f;
        v11 = 2.2e+02f;
        v43 = (int)this + 148;
        v38 = K(50) >> 5;
        v34 = 1 << (K(50) & 31);
        ((int *)v43)[v38] = ((int *)v43)[v38] | v34;
        v70 = 0.0f;
        v59 = v21;
        v45 = 0.0f;
        *(S12 *)&v39 = *(S12 *)&v70;
        v26 = v5;
        *(S16 *)((int)this + 0x140) = *(S16 *)&v39;
        v113 = 0.0f;
        v94 = v21;
        v93 = v11;
        *(S12 *)&v92 = *(S12 *)&v113;
        v83 = v5;
        *(S16 *)((int)this + 0x150) = *(S16 *)&v92;
        v24 = 0.0f;
        v19 = v21;
        v8 = -v11;
        *(S12 *)&v157 = *(S12 *)&v24;
        v117 = v5;
        *(S16 *)((int)this + 0x160) = *(S16 *)&v157;
        m_170 = 3;
        ((EPhysics *)this)->UpdateCollision();
        return;
    }
    v96 = (int)this + 148;
    v85 = K(50) >> 5;
    v80 = 1 << (K(50) & 31);
    ((int *)v96)[v85] = ~v80 & ((int *)v96)[v85];
    ((V6_i *)this)->Call();
}

int Class_0046b5e0::Func_00470480(int a0, int a1)
{
    S44 v94;
    int v93;
    int v92;
    S8 v91;
    S40 v83;
    S12 v70;
    int v59;
    S12 v45;
    S28 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    int v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)((int)this + 224);
    ((ERenderPatch *)&v45)->Construct();
    v11 = a1;
    v93 = 3;
    v92 = (int)&v28;
    while ((v93 = v93 - 1) >= 0) {
        *(float *)(v92 + 8) = 0.0f;
        *(float *)(v92 + 4) = 0.0f;
        *(float *)v92 = 0.0f;
        v92 = v92 + 12;
    }
    v59 = 0;
    for (; v59 < 3; v59 = v59 + 1) {
        *(S12 *)((int)&v28 + v59 * 12) = *(S12 *)((Unk *)(g_704dd8_a[v59] * 12 + v11))->Func_00401e20((int)&v70, v59 * 12 + v11);
    }
    memcpy((void *)&v45, (void *)((Unk *)&v83)->Func_004138a0(v11, v11 + 12), 40);
    if ((double)((Unk *)&v26)->Func_00413530() < ((Unk *)&v21)->Func_00413530()) {
        if (((EVec3 *)&v26)->Dot(*(const EVec3 *)&v5) > 0.0f) {
            ((Unk *)&v45)->Func_004130b0((int)&v26);
            ((Unk *)&v39)->Func_004130b0((int)&v26);
        }
    } else {
        if (((EVec3 *)&v21)->Dot(*(const EVec3 *)&v5) < 0.0f) {
            ((Unk *)&v45)->Func_00413100((int)&v21);
            ((Unk *)&v39)->Func_00413100((int)&v21);
        }
    }
    memcpy((void *)a0, (void *)&v45, 40);
    return a0;
}

// EPlayerPhysics::AlignToTriangleTop(ETri3 const&, float, float, float)
int EPlayerPhysics::AlignToTriangleTop(int a0, int a1, float a2, float a3, float a4)
{
    S56 v34;
    float v24;
    S32 v19;
    S60 v8;
    float v157;
    int v153;
    S24 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    float v45;
    S24 v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    S12 v5;

    *(S12 *)&v5 = *(S12 *)((int)this + 224);
    Func_00470480((int)&v39, a1);
    *(S12 *)&v11 = *(S12 *)((int)this + 64);
    ((Unk *)&v11)->Func_004130b0(((Unk *)((int)this + 200))->Func_00401e80((int)&v70, a2));
    v153 = ((Unk *)&v11)->Func_00401e20((int)&v83, (int)&v39);
    v45 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)v153);
    if (a4 >= 0.0f) {
        if (a4 * 2.0f < v26) {
            v157 = KD(v26) - a4;
            if (v45 > v157) {
                v45 = v157;
                goto L_470740;
            }
            if (v45 < a4) {
                v45 = a4;
                goto L_470740;
            }
            v45 = v45;
            L_470740:;
        } else {
            v45 = v26 * 0.5f;
        }
    }
    ((Unk *)&v39)->Func_00401dc0((int)&v59, Func_004135c0((int)&v91, v45, (int)&v28));
    ((Unk *)&v59)->Func_004130b0(((Unk *)((Unk *)a1)->Func_00465290((int)&v92))->Func_00401e80((int)&v93, a2));
    v24 = ((EVec3 *)&v5)->Dot(*(const EVec3 *)&v28);
    ((Unk *)&v5)->Func_00401e20((int)&v21, Func_004135c0((int)&v94, (float)(K((float)(v24))), (int)&v28));
    ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v59)->Func_004130b0(((Unk *)&v21)->Func_00401e80((int)&v113, a3));
    *(S12 *)a0 = *(S12 *)&v59;
    return a0;
}

// EPlayerPhysics::PlaneAlignTop(float, float)
bool EPlayerPhysics::PlaneAlignTop(float a0, float a1)
{
    S12 v5;

    AlignToTriangleTop((int)&v5, (int)this + 0x184, a0, a1, -1.0f);
    return ((EPhysics *)this)->SafeSetAbsPosition((int)&v5, 3, 0);
}

// EPlayerPhysics::PlaneAlignFace(float)
bool EPlayerPhysics::PlaneAlignFace(float a0)
{
    S24 v157;
    S60 v153;
    int v117;
    S44 v113;
    float v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    S12 v21;
    float v11;
    unsigned char v5;

    v26 = (int)this + 0x184;
    *(S12 *)&v59 = *(S12 *)((int)this + 64);
    v28 = (int)this + 0x174;
    *(S12 *)&v21 = *(S12 *)v28;
    ((Unk *)&v21)->Func_00413100(Func_004135c0((int)&v70, (v94 = ((EVec3 *)&v21)->Dot(*(const EVec3 *)((int)this + 224))), (int)this + 224));
    ((Unk *)&v21)->Func_00413310();  // EVec3::Normalize
    v117 = ((Unk *)&v59)->Func_00401e20((int)&v83, (int)&v21);
    *(S12 *)&v45 = *(S12 *)&v59;
    ((Memb<12, S12> *)&v45)->Set(*(S12 *)v117);
    DFMath::FindIntersection_006948e0(*(const EFastSeg3 *)&v45, *(const EPlane *)v28, *(float *)&v11, *(bool *)&v5); UNUSED(ParW(1));
    *(S12 *)&v59 = *(S12 *)((Unk *)((Unk *)&v45)->Func_00475ea0((int)&v91, v11))->Func_00401dc0((int)&v93, ((Unk *)&v21)->Func_00401e80((int)&v92, a0));
    return ((EPhysics *)this)->SafeSetAbsPosition((int)&v59, 0, 0);
}

int Class_0046b5e0::Func_004709e0(int a0, float a1, unsigned char a2)
{
    S36 v144;
    int v140;
    S8 v106;
    S60 v102;
    int v96;
    int v85;
    S8 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    int v157;
    S40 v153;
    S12 v117;
    int v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    int v83;
    S12 v70;
    float v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    int v11;
    S8 v5;

    *(S12 *)&v11 = *(S12 *)((int)this + 224);
    ((ERenderPatch *)&v39)->Construct();
    v83 = (int)this + 0x184;
    v96 = 3;
    v85 = (int)&v93;
    while ((v96 = v96 - 1) >= 0) {
        *(float *)(v85 + 8) = 0.0f;
        *(float *)(v85 + 4) = 0.0f;
        *(float *)v85 = 0.0f;
        v85 = v85 + 12;
    }
    v113 = 0;
    for (; v113 < 3; v113 = v113 + 1) {
        *(S12 *)((int)&v93 + v113 * 12) = *(S12 *)((Unk *)(g_704dd8_a[v113] * 12 + v83))->Func_00401e20((int)&v117, v113 * 12 + v83);
    }
    memcpy((void *)&v39, (void *)((Unk *)&v153)->Func_004138a0(v83, v83 + 12), 40);
    v157 = (double)((Unk *)&v92)->Func_00413530() < ((Unk *)&v91)->Func_00413530() ? ((Unk *)&v92)->Func_00401e80((int)&v8, 0.5f) : ((Unk *)&v91)->Func_00401e80((int)&v19, -0.5f);
    *(S12 *)&v94 = *(S12 *)v157;
    ((Unk *)&v39)->Func_004130b0((int)&v94);
    ((Unk *)&v28)->Func_004130b0((int)&v94);
    *(S12 *)&v24 = *(S12 *)((int)this + 64);
    v140 = ((Unk *)&v24)->Func_00401e20((int)&v34, (int)&v39);
    v59 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)v140);
    if (a2) {
        if (v59 > v21) {
            v59 = v21;
            goto L_470c22;
        }
        if (v59 < K(0.0f)) {
            v59 = 0.0f;
            goto L_470c22;
        }
        v59 = v59;
    }
    L_470c22:;
    ((Unk *)&v39)->Func_00401dc0((int)&v70, Func_004135c0((int)&v38, v59, (int)&v26));
    v45 = (int)this + 0x174;
    ((Unk *)&v70)->Func_004130b0(((Unk *)v45)->Func_00401e80((int)&v43, a1));
    ((EPhysics *)this)->SafeSetAbsPosition((int)&v70, 3, 0);
    memcpy((void *)a0, (void *)&v39, 40);
    return a0;
}

// EPlayerPhysicsInt::EPlayerPhysicsInt(EEntity*)
int EPlayerPhysicsInt::Construct(EEntity *entity)
{
    int v21;
    int v11;
    int v5;

    ((EPlayerPhysics *)this)->Construct(entity);
    m_0 = (int)&g_704e34_c;
    v5 = (int)this + 0x1d0;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = m_50;
    if (v11 != 0) {
        v21 = m_50;
        SetAt<Bits8<0, 1>, 0x10c>(v21, 1);
    }
    ((EPhysics *)this)->SetFlag(2, 1);
    ((EPhysics *)this)->SetFlag(16, 1);
    ((EPhysics *)this)->SetFlag(1, 1);
    ((EPhysics *)this)->SetFlag(8, 1);
    ((EPhysics *)this)->SetFlag(32, 1);
    SetupDefaultCollision();
    m_a4 = m_a4 | 16;
    return (int)this;
}

int EPlayerPhysicsInt::Func_00470d90(int a0)
{
    ((EPhysics *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPlayerPhysicsInt::SetupDefaultCollision()
int EPlayerPhysicsInt::SetupDefaultCollision()
{
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    int v113;
    S8 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S8 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    S8 v11;
    float v5;

    v8 = 42.0f;
    v39 = 0.0f;
    v28 = v8;
    v26 = 0.0f;
    v19 = 42.0f;
    *(S12 *)&v21 = *(S12 *)&v39;
    v5 = v19;
    *(S16 *)((int)this + 0x140) = *(S16 *)&v21;
    v24 = K(g_704dc4_f - g_704dcc_f);
    v92 = 0.0f;
    v91 = v24;
    v83 = 0.0f;
    v34 = 4e+01f;
    *(S12 *)&v70 = *(S12 *)&v92;
    v45 = v34;
    *(S16 *)((int)this + 0x150) = *(S16 *)&v70;
    v38 = -g_704dd0_f;
    v157 = 0.0f;
    v153 = v38;
    v117 = 0.0f;
    v43 = 5e+01f;
    *(S12 *)&v113 = *(S12 *)&v157;
    v93 = v43;
    *(S16 *)((int)this + 0x160) = *(S16 *)&v113;
    m_170 = 2;
    m_110 = 2;
    return ((EPhysics *)this)->UpdateCollision();
}

// EPlayerPhysicsInt::Move_PlayerGenericAir(EMat4&, float)
int EPlayerPhysicsInt::Move_PlayerGenericAir(EMat4 &mat4, float a1)
{
    S24 v83;
    unsigned char v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = ((EPhysics *)this)->Move_Animation((int)&mat4, a1, 1, 1);
    v28 = K(54) >> 5;
    v26 = 1 << (K(54) & 31);
    v39 = (int)((((int *)((int)this + 148))[v28] & v26) != 0);
    if (!v39) {
        v59 = K(20) >> 5;
        v45 = 1 << (K(20) & 31);
        v70 = (int)((((int *)((int)this + 148))[v59] & v45) != 0);
        if (!v70 && Bool((int)((K(8) & m_54) != 0))) {
            Func_004135c0((int)&v11, (float)(*(float *)g_77ecfc * a1), (int)this + 236);
            ((Unk *)((int)this + 104))->Func_004130b0((int)&v11);
            ((Unk *)((int)&mat4 + 48))->Func_004130b0(Func_004135c0((int)&v21, (float)(a1 * 0.5f), (int)&v11));
            v5 = v5 | 5;
        }
    }
    return v5;
}

// EPlayerPhysicsInt::Move_Tightrope(EMat4&, float)
int EPlayerPhysicsInt::Move_Tightrope(EMat4 &mat4, int a1)
{
    float v21;
    float v11;
    float v5;

    *(S12 *)&v21 = *(S12 *)((int)this + 64);
    *(float *)((int)&mat4 + 48) = v21;
    *(float *)((int)&mat4 + 52) = v11;
    *(float *)((int)&mat4 + 56) = v5;
    Func_00466d50();
    *(S12 *)((int)this + 116) = g_7952b8_v3;
    return 0;
}

// EPlayerPhysicsInt::Move_Rail(EMat4&, float)
int EPlayerPhysicsInt::Move_Rail(EMat4 &mat4, float a1)
{
    S12 v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8238);
    if (((V7_i *)v5)->Call() == 16) {
        ((RailControlHandler *)v5)->AlterDesiredHeight(((EVec3 *)((int)this + 128))->Dot(*(const EVec3 *)((int)this + 224)));
        ((EPhysics *)this)->SaveRelAnimVel(*(const EVec3 *)(((Unk *)((int)this + 128))->Func_00401e80((int)&v11, (float)(1.0f / a1))));
        v28 = 0.0f;
        v26 = 0.0f;
        v21 = 0.0f;
        *(S12 *)((int)this + 128) = *(S12 *)&v28;
    }
    return 0;
}

// EPlayerPhysicsInt::Move_Canoe(EMat4&, float)
int EPlayerPhysicsInt::Move_Canoe(EMat4 &mat4, float a1)
{
    int v59;
    S12 v45;
    float v39;
    float v28;
    S20 v26;
    S12 v21;
    S12 v11;
    float v5;

    *(S12 *)&v11 = *(S12 *)((int)this + 104);
    v5 = ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
    if (v5 > 0.0f) {
        v39 = KD(v5) - (double)a1 * (*(float *)g_77edc0 * v5);
        v28 = *(float *)g_77edc4;
        if (v39 > v28) {
            v5 = v28;
            goto L_4723d6;
        }
        if (v39 < K(0.0f)) {
            v5 = 0.0f;
            goto L_4723d6;
        }
        v5 = v39;
        L_4723d6:;
        v59 = Func_004135c0((int)&v21, v5, (int)&v11);
        *(S12 *)((int)this + 104) = *(S12 *)v59;
    }
    return 0;
}

// EPlayerPhysicsInt::Move_Cantilever(EMat4&, float)
int EPlayerPhysicsInt::Move_Cantilever(EMat4 &mat4, float a1)
{
    ((Unk *)((int)this + 128))->Func_00413150(2.0f);
    return ((EPhysics *)this)->Move_Animation((int)&mat4, a1, 0, 0);
}

// EPlayerPhysicsInt::End(float)
int EPlayerPhysicsInt::End(float a0)
{
    return ((EPhysics *)this)->End(a0);
}

// EPlayerPhysicsInt::Collide_TryAutoMount(EPhysics::ECollideEx const&, EPhysics::ECollideEx&, EVec3 const&)
bool EPlayerPhysicsInt::Collide_TryAutoMount(int a0, int a1, const EVec3 &vec3)
{
    float v117;
    float v113;
    float v94;
    S12 v93;
    S60 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    unsigned char v45;
    S12 v39;
    unsigned char v28;
    S12 v26;
    unsigned char v21;
    float v11;
    S12 v5;

    if (*(int *)(a0 + 124) != 2 || ((EVec3 *)(a0 + 144))->Dot(*(const EVec3 *)((int)this + 200)) > -0.707) {
        return false;
    }
    if (!(g_786b40 & 1)) {
        g_786b40 = g_786b40 | 1;
        g_786b3c_f = g_704e90_f + g_704dc4_f;
    }
    *(S12 *)&v5 = *(S12 *)&vec3;
    ((Unk *)&v5)->Func_00401dc0((int)&v26, Func_004135c0((int)&v70, g_786b3c_f, (int)this + 224));
    v21 = ((ECollisionManager *)m_58)->LineCheck(*(const EVec3 *)&v5, *(const EVec3 *)&v26, *(ECollide *)a1, (EEntity *)(m_50), 0.0f);
    if (v21) {
        return false;
    }
    *(S12 *)&v5 = *(S12 *)&v26;
    ((Unk *)&v5)->Func_00401dc0((int)&v39, Func_004135c0((int)&v83, 7e+01f, (int)this + 200));
    v28 = ((ECollisionManager *)m_58)->LineCheck(*(const EVec3 *)&v5, *(const EVec3 *)&v39, *(ECollide *)a1, (EEntity *)(m_50), 0.0f);
    if (v28) {
        return false;
    }
    *(S12 *)&v5 = *(S12 *)&v39;
    ((Unk *)&v5)->Func_00401dc0((int)&v59, Func_004135c0((int)&v91, -g_786b3c_f, (int)this + 224));
    v45 = ((ECollisionManager *)m_58)->LineCheck(*(const EVec3 *)&v5, *(const EVec3 *)&v59, *(ECollide *)a1, (EEntity *)(m_50), 0.0f);
    if (v45 != 1) {
        return false;
    }
    *(S12 *)&v5 = *(S12 *)&v59;
    v11 = g_786b3c_f - *(float *)(a1 + 44);
    v113 = g_704e90_f - 3e+01f;
    v94 = g_704e90_f + 1e+01f;
    if (v11 > v94) {
        v117 = v94;
        goto L_4737c1;
    }
    if (v11 < v113) {
        v117 = v113;
        goto L_4737c1;
    }
    v117 = v11;
    L_4737c1:;
    if (v11 == v117 && ((EVec3 *)(a1 + 156))->Dot(*(const EVec3 *)((int)this + 224)) > 0.94) {
        return true;
    } else {
        return false;
    }
}

// EPlayerPhysicsInt::Collide_CheckLedge(EVec3 const&, ECollide&, bool)
bool EPlayerPhysicsInt::Collide_CheckLedge(const EVec3 &vec3, ECollide &collide, bool a2)
{
    S24 v106;
    S60 v102;
    S60 v96;
    S60 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    unsigned char v93;
    float v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    unsigned char v45;
    S12 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 2e+01f;
    v21 = 2e+01f;
    v26 = 8e+01f;
    v11 = 1e+01f;
    if (a2) {
        ((Unk *)&vec3)->Func_00401dc0((int)&v59, ((Unk *)((int)this + 200))->Func_00401e80((int)&v113, (float)(v5 + v21)));
        v45 = ((ECollisionManager *)m_58)->LineCheck(vec3, *(const EVec3 *)&v59, collide, (EEntity *)(m_50), 0.0f);
        if (v45) {
            return false;
        }
        ((Unk *)((int)this + 224))->Func_00401e80((int)&v28, (float)-(*(float *)g_77ecac + 1e+01f));
        v45 = ((ECollisionManager *)m_58)->LineCheck(*(const EVec3 *)&v59, *(const EVec3 *)(((Unk *)&v59)->Func_00401dc0((int)&v117, (int)&v28)), collide, (EEntity *)(m_50), 0.0f);
        if (*(float *)((int)&collide + 44) < *(float *)g_77ecac) {
            return false;
        }
        ((Unk *)((int)this + 224))->Func_00401e80((int)&v70, -v11);
        ((Unk *)&vec3)->Func_00401e20((int)&v39, ((Unk *)((int)this + 200))->Func_00401e80((int)&v153, v26));
        v45 = ((ECollisionManager *)m_58)->LineCheck(*(const EVec3 *)(((Unk *)&v59)->Func_00401dc0((int)&v8, (int)&v70)), *(const EVec3 *)(((Unk *)&v39)->Func_00401dc0((int)&v157, (int)&v70)), collide, (EEntity *)(m_50), 0.0f);
        if (!v45 || *(float *)((int)&collide + 44) < v5) {
            return false;
        }
        handleHangPlane((int)&collide);
        return true;
    } else {
        *(S12 *)&v19 = *(S12 *)((int)this + 64);
        ((Unk *)&v19)->Func_00401e20((int)&v83, (int)this + 0x1b8);
        v92 = ((EVec3 *)&v83)->Dot(*(const EVec3 *)((int)this + 224));
        ((Unk *)&v83)->Func_00413100(Func_004135c0((int)&v24, v92, (int)this + 224));
        if (v92 > 0.0f || v92 < -8e+01f) {
            return false;
        }
        *(S12 *)&v34 = *(S12 *)((int)this + 64);
        ((Unk *)&v34)->Func_00401e20((int)&v91, Func_004135c0((int)&v38, (float)(v92 + 1e+01f), (int)this + 224));
        ((Unk *)&v91)->Func_00401e20((int)&v94, ((Unk *)((Unk *)&v83)->Func_00413410((int)&v43))->Func_00401e80((int)&v80, 1.8e+02f));
        v93 = ((ECollisionManager *)m_58)->LineCheck(*(const EVec3 *)&v91, *(const EVec3 *)&v94, collide, (EEntity *)(m_50), 0.0f);
        if (!v93) {
            return false;
        }
        handleHangPlane((int)&collide);
        return true;
    }
}

inline void EPlayerPhysicsInt::Part_004752f0_1(int &a100, int a101, int &a102, unsigned char &a103, int &a104)
{
    a100 = *(int *)(a101 + 168);
    a102 = *(int *)(a100 + 28);
    if (*(int *)(a102 + 4) == 6) {
        a103 = 1;
    } else {
        if (K(1)) {
            a103 = 0;
        } else {
            a104 = *(int *)(a100 + 28);
            a103 = ((Unk *)a104)->Func_00420920(Func_00420850(6));
        }
    }
}

// EPlayerPhysicsInt::handleClimbPlane(ECollide const&)
void EPlayerPhysicsInt::handleClimbPlane(const ECollide &collide)
{
    unsigned char v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    v28 = (int)this + 148;
    v26 = K(2) >> 5;
    v21 = 1 << (K(2) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)&collide)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((ECollide *)&collide)->Construct((EEntity *)&v11), 36);
    if (*(int *)((int)&collide + 168) != 0 && (Part_004752f0_1(v59, (int)&collide, v39, v70, v45), v70)) {
        setHitEntityAndFlag(*(int *)((int)&collide + 168), 10);
    } else {
        if ((*(int *)((int)&collide + 172) & 8)) {
            setHitEntityAndFlag(*(int *)((int)&collide + 168), 17);
        }
    }
    L_47541f:;
    if (m_b4 == 0 && *(int *)((int)&collide + 168) != 0) {
        v92 = *(int *)((int)&collide + 168);
        v83 = *(int *)(v92 + 28);
        if (*(int *)(v83 + 4) == 6) {
            v93 = 1;
        } else {
            if (K(1)) {
                v93 = 0;
            } else {
                v91 = *(int *)(v92 + 28);
                v93 = ((Unk *)v91)->Func_00420920(Func_00420850(6));  // EEntity::EClassInfo::IsSubclassOf(EEntity::EClassInfo const*) const
            }
        }
        if (!v93) {
            m_b4 = *(int *)((int)&collide + 168);
        }
    }
}

// EPlayerPhysicsInt::handleLadder(ECollide const&)
void EPlayerPhysicsInt::handleLadder(const ECollide &collide)
{
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)&collide)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((ECollide *)&collide)->Construct((EEntity *)&v11), 36);
    setHitEntityAndFlag(*(int *)((int)&collide + 168), 27);
    if ((*(int *)((int)&collide + 172) & 1)) {
        v28 = (int)this + 148;
        v26 = K(2) >> 5;
        v21 = 1 << (K(2) & 31);
        ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    }
}

// EPlayerPhysicsInt::handleClimbWall(ECollide const&)
void EPlayerPhysicsInt::handleClimbWall(const ECollide &collide)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    v28 = (int)this + 148;
    v26 = K(44) >> 5;
    v21 = 1 << (K(44) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)&collide)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((ECollide *)&collide)->Construct((EEntity *)&v11), 36);
    m_1a8 = *(int *)((int)&collide + 172);
    if ((*(int *)((int)&collide + 172) & 1)) {
        v59 = (int)this + 148;
        v45 = K(2) >> 5;
        v39 = 1 << (K(2) & 31);
        ((int *)v59)[v45] = ((int *)v59)[v45] | v39;
    }
}

// EPlayerPhysicsInt::handlePole(ECollide const&)
void EPlayerPhysicsInt::handlePole(const ECollide &collide)
{
    S36 v11;
    S16 v5;

    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)&collide)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((ECollide *)&collide)->Construct((EEntity *)&v11), 36);
    setHitEntityAndFlag(*(int *)((int)&collide + 168), 29);
}

// EPlayerPhysicsInt::handleGroundPlane(ECollide const&)
void EPlayerPhysicsInt::handleGroundPlane(const ECollide &collide)
{
    S36 v11;
    S16 v5;

    if (!(*(int *)((int)&collide + 172) & 0x2020)) {
        return;
    }
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)&collide)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((ECollide *)&collide)->Construct((EEntity *)&v11), 36);
}

// EPlayerPhysicsInt::handleHangPlane(ECollide const&)
void EPlayerPhysicsInt::handleHangPlane(const ECollide &collide)
{
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    if (*(int *)((int)&collide + 168) != 0) {
        v21 = *(int *)(*(int *)((int)&collide + 168) + 16);
        if (*(int *)(v21 + 0x110) != 4) {
            v26 = *(int *)(g_78bc20 + 0x8188);
            if (*(int *)((int)&collide + 168) != v26) {
                return;
            }
        }
    }
    v39 = K(57) >> 5;
    v28 = 1 << (K(57) & 31);
    v45 = (int)((((int *)((int)this + 148))[v39] & v28) != 0);
    if (v45) {
        v83 = (int)this + 148;
        v70 = K(19) >> 5;
        v59 = 1 << (K(19) & 31);
        ((int *)v83)[v70] = ((int *)v83)[v70] | v59;
    } else {
        if ((*(int *)((int)&collide + 172) & 1)) {
            v93 = (int)this + 148;
            v92 = K(3) >> 5;
            v91 = 1 << (K(3) & 31);
            ((int *)v93)[v92] = ((int *)v93)[v92] | v91;
            if (m_b4 == 0) {
                m_b4 = *(int *)((int)&collide + 168);
            }
        } else {
            if (!(*(int *)((int)&collide + 172) & 0x10200)) {
                v117 = (int)this + 148;
                v113 = K(19) >> 5;
                v94 = 1 << (K(19) & 31);
                ((int *)v117)[v113] = ((int *)v117)[v113] | v94;
            }
        }
    }
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)&collide)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((ECollide *)&collide)->Construct((EEntity *)&v11), 36);
    setHitEntityAndFlag(*(int *)((int)&collide + 168), -1);
}

// EPlayerPhysicsInt::handleMount(ECollide const&)
void EPlayerPhysicsInt::handleMount(const ECollide &collide)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S36 v11;
    S16 v5;

    if (*(int *)((int)&collide + 168) != 0) {
        v21 = *(int *)(g_78bc20 + 0x8188);
        if (*(int *)((int)&collide + 168) != v21) {
            v26 = *(int *)(*(int *)((int)&collide + 168) + 16);
            if (*(int *)(v26 + 0x110) != 4) {
                return;
            }
        }
    }
    v45 = (int)this + 148;
    v39 = K(11) >> 5;
    v28 = 1 << (K(11) & 31);
    ((int *)v45)[v39] = ((int *)v45)[v39] | v28;
    *(S16 *)((int)this + 0x174) = *(S16 *)((Unk *)&collide)->Func_00412230((int)&v5);
    memcpy((void *)((int)this + 0x184), (void *)((ECollide *)&collide)->Construct((EEntity *)&v11), 36);
}

// EPlayerPhysicsInt::setHitEntityAndFlag(EEntity*, PhysicsStateFlag)
void EPlayerPhysicsInt::setHitEntityAndFlag(EEntity *entity, PhysicsStateFlag a1)
{
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (entity == 0) {
        v5 = 0;
        for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
            v45 = g_704eb8_a[v5];
            v39 = (int)this + 148;
            v28 = v45 >> 5;
            v26 = 1 << (v45 & 31);
            ((int *)v39)[v28] = ~v26 & ((int *)v39)[v28];
        }
        m_a0 = 0;
        return;
    }
    if ((int)a1 == -1) {
        v11 = 0;
        for (; (unsigned int)v11 < 4; v11 = v11 + 1) {
            v91 = g_704eb8_a[v11];
            v70 = v91 >> 5;
            v59 = 1 << (v91 & 31);
            v83 = (int)((((int *)((int)this + 148))[v70] & v59) != 0);
            if (v83) {
                return;
            }
        }
        m_a0 = (int)entity;
        return;
    }
    v21 = 0;
    for (; (unsigned int)v21 < 4; v21 = v21 + 1) {
        v113 = g_704eb8_a[v21];
        v94 = (int)this + 148;
        v93 = v113 >> 5;
        v92 = 1 << (v113 & 31);
        ((int *)v94)[v93] = ~v92 & ((int *)v94)[v93];
    }
    v157 = (int)this + 148;
    v153 = (int)a1 >> 5;
    v117 = 1 << ((int)a1 & 31);
    ((int *)v157)[v153] = ((int *)v157)[v153] | v117;
    m_a0 = (int)entity;
}

// EPlayerPhysicsInt::Collide_OOW_Kludge(EMat4&)
void EPlayerPhysicsInt::Collide_OOW_Kludge(EMat4 &mat4)
{
    int v43;
    int v38;
    S44 v34;
    S60 v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    float v91;
    S20 v83;
    S32 v70;
    float v59;
    int v45;
    S60 v39;
    int v28;
    S8 v26;
    S60 v21;
    S12 v11;
    S12 v5;

    v91 = ((EPhysics *)this)->GetMinY();
    ((Unk *)&v83)->Func_004156d0(m_50);
    v28 = 1;
    *(S12 *)&v11 = *(S12 *)((int)&mat4 + 48);
    *(S12 *)&v5 = *(S12 *)((int)&mat4 + 16);
    v59 = 1.0f;
    if (((ECollisionManager *)m_58)->LineCheck(*(const EVec3 *)(((Unk *)&v11)->Func_00401dc0((int)&v113, Func_004135c0((int)&v94, (float)(v91 + 6e+01f), (int)&v5))), *(const EVec3 *)(((Unk *)&v11)->Func_00401dc0((int)&v93, Func_004135c0((int)&v92, v91, (int)&v5))), *(ECollide *)&v83, (EEntity *)(m_50), 0.0f)) {
        v38 = ((Unk *)&v70)->Func_00401e20((int)&v153, Func_004135c0((int)&v117, v91, (int)&v5));
        *(float *)((int)&mat4 + 48) = *(float *)v38;
        *(float *)((int)&mat4 + 52) = *(float *)(v38 + 4);
        *(float *)((int)&mat4 + 56) = *(float *)(v38 + 8);
        return;
    }
    if (!g_786ae8_b && ((EVec3 *)&v5)->Dot(*(const EVec3 *)((int)this + 236)) > 0.999 && m_130 > 9.9e+03f && ((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        v43 = (int)this + 0x1b8;
        *(float *)((int)&mat4 + 48) = *(float *)v43;
        *(float *)((int)&mat4 + 52) = *(float *)(v43 + 4);
        *(float *)((int)&mat4 + 56) = *(float *)(v43 + 8);
        v19 = 0.0f;
        v8 = 0.0f;
        v157 = 0.0f;
        *(S12 *)((int)this + 104) = *(S12 *)&v19;
    }
}

int Class_00475e50::Func_00475e50(float a0)
{
    m_0 = m_0 * a0;
    m_4 = m_4 * a0;
    m_8 = m_8 * a0;
    m_c = m_c * a0;
    return (int)this;
}

int Class_00475ea0::Func_00475ea0(int a0, float a1)
{
    S36 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_00401e80((int)&v5, (float)(1.0f - a1)))->Func_00401dc0(a0, ((Unk *)((int)this + 12))->Func_00401e80((int)&v11, a1));
    return a0;
}
