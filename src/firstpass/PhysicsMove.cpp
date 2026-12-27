// First pass, PhysicsMove.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S52 { int m[13]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7933e0_c;
extern char g_795870_c;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V3_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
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
struct V28_ii {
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
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040ca80(int, int, int, int, int, int);
    int Func_0040cb10();
    int Func_0040cb60(int);
    int Func_0040cc40();
    int Func_0040da60(int, int);
    int Func_00411070(int);
    int Func_004136d0(int, int);
    int Func_004156d0(int);
    int Func_00433e50(int, int);
    int Func_00445ad0(int, int, int);
    int Func_00467090(int, int, int, int);
    int Func_00467520(int, int);
    int Func_0046cbb0(int);
    int Func_0046ddb0(int);
    int Func_0046de70(int);
    int Func_0046e1b0();
    int Func_0046f860(int);
    int Func_0046f930(int);
    int Func_0046fa20();
    int Func_0046fa80(int);
    int Func_0046faf0(int);
    int Func_00492b70(int);
    int Func_00692760(int);
    int Func_006927c0(int);
    int Func_00693100();
};

int Func_00692140(int, float);
float Func_0069be00(int, int, int);
unsigned char _TmpCollideWithMesh(EMesh *, ECollide &);

class AttachInfo : public Unk {
public:
    int Construct(EPhysics *physics, const EMat4 &mat4, const char *str);
    void UpdatePointers();

    char pad0[0x40];
    int m_40;
    int m_44;
    unsigned short m_48;
};

class Class_0046f6b0 : public Unk {
public:
    int Func_0046f860(int a0);

    char pad0[0x40];
    int m_40;
    int m_44;
};

class Class_0046f930 : public Unk {
public:
    int Func_0046f930(int a0);

    char pad0[0x40];
    int m_40;
    int m_44;
};

class Class_0046fa80 : public Unk {
public:
    int Func_0046fa80(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0046faf0 : public Unk {
public:
    int Func_0046faf0(int a0);

    int m_0;
    int m_4;
};

class ECollide : public Unk {
public:
    bool QuickCullEntity(const EEntity *);
};

class ECollisionManager : public Unk {
public:
    unsigned char CheckCollision(ECollide &);
    int CheckTriggers(const EVec3 &, const EVec3 &, EEntity *, bool, const EBox3 &);
};

class EJoint : public Unk {
public:
    int GetId();
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int GetJointFromID(int);
    int SetPosition(const EVec3 &);
    int SetRotation_00439c10(const EMat4 &);
    int UpdateTriggers();
};

class EPhysics : public Unk {
public:
    void SRT_UpdatePosition(const EMat4 &mat4, unsigned int a1);
    void SRT_CalculateFRU();
    bool SRT_MovePassengers(const EMat4 &mat4, ETempArray<RollbackData> &a1, bool a2);
    unsigned char SRT_MoveObstacles(const EMat4 &mat4, ETempArray<RollbackData> &a1, bool a2);
    unsigned char SRT_MoveAttachments(const EMat4 &mat4, int a1, int a2);
    unsigned char SetRelTrans(const EMat4 &mat4, unsigned int a1, bool a2);
    unsigned char SetAbsTrans(const EMat4 &mat4, unsigned int a1);
    unsigned char SetAbsPosition(const EVec3 &vec3, bool a1);
    unsigned char SetAbsRotation_0046f2d0(const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3, bool a3);
    unsigned char SetAbsRotation_0046f400(const EMat4 &mat4, bool a1);
    void SetRelPosition(const EVec3 &vec3, bool a1);
    unsigned char SetRelRotation(const EMat4 &mat4, bool a1);
    unsigned char onMeshChange();
    bool FindSafePosition(int, int, int, int, int);
    int GetCollisionType();
    int GetOwnerME();
    bool IsAttachedToJoint();
    unsigned char SRT_MoveAttachments(int, int, int);
    unsigned char SRT_MoveObstacles(int, int, int);
    bool SRT_MovePassengers(int, int, int);
    int SRT_UpdatePosition(int, int);
    bool SafeSetAbsPosition(int, int, int);
    int SetFlag(int, int);
    unsigned char SetRelTrans(int, int, int);
    int UpdateCollision();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x3c];
    int m_50;
    int m_54;
    int m_58;
    char pad5c[0x8];
    int m_64;
    char pad68[0x3c];
    int m_a4;
    char pada8[0x10];
    int m_b8;
    char padbc[0x4];
    int m_c0;
    int m_c4;
    char padc8[0xa8];
    int m_170;
};

// EPhysics::SRT_UpdatePosition(EMat4 const&, unsigned int)
void EPhysics::SRT_UpdatePosition(const EMat4 &mat4, unsigned int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    A64 v11;
    int v5;

    if (m_b8 != 0) {
        v5 = m_b8;
        memcpy((void *)v5, (void *)&mat4, 64);
        v21 = ((Unk *)m_b8)->Func_0046f930((int)&v11);
        v26 = (int)this + 16;
        memcpy((void *)v26, (void *)v21, 64);
    } else {
        v28 = (int)this + 16;
        memcpy((void *)v28, (void *)&mat4, 64);
    }
    v39 = GetOwnerME();
    if (v39 != 0) {
        v59 = v45;
        v59 = *(int *)(v39 + 168);
    } else {
        v59 = 0;
    }
    v70 = v59;
    if (v70 != 0) {
        if ((a1 & 1)) {
            ((EMesh *)v70)->SetPosition(*(const EVec3 *)((int)this + 64));
        }
        if ((a1 & 2)) {
            ((EMesh *)v70)->SetRotation_00439c10(*(const EMat4 *)((int)this + 16));
        }
    }
    UpdateCollision();
}

// EPhysics::SRT_CalculateFRU()
void EPhysics::SRT_CalculateFRU()
{
    int v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S36 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = (int)this + 16;
    ((Unk *)v5)->Func_00445ad0((int)this + 212, (int)this + 224, (int)this + 200);
    if (GetOwnerME()) {
        v70 = GetOwnerME();
        if (((Bits8<0, 1> *)&*(unsigned char *)(v70 + 0x10c))->v) {
            v93 = (int)this + 212;
            v92 = -*(float *)v93;
            v91 = -*(float *)(v93 + 4);
            v83 = -*(float *)(v93 + 8);
            v26 = v92;
            v21 = v91;
            v11 = v83;
            *(S12 *)((int)this + 212) = *(S12 *)&v26;
            return;
        }
    }
    v153 = (int)this + 200;
    v117 = -*(float *)v153;
    v113 = -*(float *)(v153 + 4);
    v94 = -*(float *)(v153 + 8);
    v45 = v117;
    v39 = v113;
    v28 = v94;
    *(S12 *)((int)this + 200) = *(S12 *)&v45;
}

// EPhysics::SRT_MovePassengers(EMat4 const&, ETempArray<RollbackData>&, bool)
bool EPhysics::SRT_MovePassengers(const EMat4 &mat4, ETempArray<RollbackData> &a1, bool a2)
{
    int v19;
    S192 v8;
    int v157;
    bool v153;
    A64 v117;
    int v113;
    A64 v94;
    float v93;
    A64 v92;
    A64 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    A64 v21;
    int v11;
    A64 v5;

    v11 = ((Unk *)&mat4)->Func_006927c0((int)&v5);
    ((Unk *)((int)this + 16))->Func_00433e50((int)&v21, v11);
    v26 = m_64;
    for (; v26 != 0; v26 = *(int *)(v26 + 96)) {
        v28 = *(int *)((int)&a1 + 4);
        v39 = ((Unk *)*(int *)((int)&a1 + 8))->Func_00408ca0(K(1) * 96, 1);
        *(int *)((int)&a1 + 4) = *(int *)((int)&a1 + 4) + 1;
        v45 = v28 * 96 + *(int *)&a1;
        *(int *)v45 = v26;
        if (*(int *)(v26 + 184) != 0) {
            v59 = *(int *)(v26 + 184);
        } else {
            v59 = v26 + 16;
        }
        v70 = v59;
        v83 = v45 + 16;
        memcpy((void *)v83, (void *)v70, 64);
        *(int *)(v45 + 80) = 7;
        *(S64 *)&v91 = *(S64 *)(v26 + 16);
        ((Unk *)&v21)->Func_00433e50((int)&v92, (int)&v91);
        v93 = Func_0069be00((int)((int)&v91 + 32), (int)((int)&v92 + 32), (int)((int)&v91 + 16));
        v113 = Func_00692140((int)&v94, v93);
        ((Unk *)&v91)->Func_00433e50((int)&v117, v113);
        ((Unk *)&v92)->Func_0046ddb0((int)&v117);
        v153 = 1;
        if (Bool((int)((K(2) & *(int *)(v26 + 84)) != 0))) {
            v157 = *(int *)(v26 + 80);
            ((Unk *)&v8)->Func_004156d0(v157);
            v19 = m_50;
            *(int *)((int)&v8 + 4) = v19;
            ((Unk *)&v8)->Func_0040da60((int)((int)&v91 + 48), (int)((int)&v92 + 48));
            ((ECollisionManager *)m_58)->CheckCollision(*(ECollide *)&v8);
            (*(float *)((int)&v92 + 48)) = (*(float *)((int)&v8 + 20));
            *(float *)((int)((int)&v92 + 48) + 4) = *(float *)((int)((int)&v8 + 20) + 4);
            *(float *)((int)((int)&v92 + 48) + 8) = *(float *)((int)((int)&v8 + 20) + 8);
            v153 = v153 && ((EPhysics *)v26)->FindSafePosition((int)((int)&v92 + 48), (int)((int)&v8 + 20), 4, 1, 0);
        }
        v153 = v153 && ((EPhysics *)v26)->SetAbsTrans(*(const EMat4 *)&v92, 7);
        if (!v153 && !a2) {
            return false;
        }
    }
    return true;
}

// EPhysics::SRT_MoveObstacles(EMat4 const&, ETempArray<RollbackData>&, bool)
unsigned char EPhysics::SRT_MoveObstacles(const EMat4 &mat4, ETempArray<RollbackData> &a1, bool a2)
{
    S8 v189;
    int v185;
    S52 v181;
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
    unsigned char v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    S12 v96;
    S12 v85;
    int v80;
    int v43;
    int v38;
    int v34;
    S192 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S12 v94;
    int v93;
    S36 v92;
    int v91;
    S12 v83;
    int v70;
    S24 v59;
    int v45;
    int v39;
    S12 v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    if (GetCollisionType() != 4) {
        v148 = m_50;
        SetFlag(0x400, 0);
        return 1;
    }
    Func_00467520((int)&v59, 0);
    v190 = TlsGetValue(g_795868);
    if (v190 != (int)&g_795870_c) {
        v194 = 0;
    }
    if (v190 != 0) {
        v198 = v190;
        goto L_46e6e3;
    }
    v198 = (int)&g_795870_c;
    L_46e6e3:;
    v39 = 0;
    ((Unk *)&v28)->Func_00408d40(v198);
    v45 = ((Unk *)(*(int *)&v28))->Func_00408ca0(0, 4);
    v223 = TlsGetValue(g_795868);
    if (v223 != (int)&g_795870_c) {
        v227 = 0;
    }
    if (v223 != 0) {
        v232 = v223;
        goto L_46e753;
    }
    v232 = (int)&g_795870_c;
    L_46e753:;
    ((Unk *)&v92)->Func_0040ca80(m_58, (int)&v59, 1, v232, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    v157 = m_64;
    for (; v157 != 0; v157 = *(int *)(v157 + 96)) {
        v236 = *(int *)(v157 + 80);
        ((Unk *)&v92)->Func_0040cb60(v236);  // ECollisionManager::CollideeInfo::Iter::FilterEntity(EEntity*)
    }
    v7 = TlsGetValue(g_795868);
    if (v7 != (int)&g_795870_c) {
        v12 = 0;
    }
    if (v7 != 0) {
        v25 = v7;
        goto L_46e80b;
    }
    v25 = (int)&g_795870_c;
    L_46e80b:;
    v113 = 0;
    ((Unk *)&v94)->Func_00408d40(v25);
    v117 = ((Unk *)(*(int *)&v94))->Func_00408ca0(0, 4);
    v93 = GetOwnerME();
    v31 = GetOwnerME();
    v153 = *(int *)(v31 + 168);
    for (; Bool((int)(v91 != -1)); ((Unk *)&v92)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        v133 = v70 * 12 + *(int *)((*(int *)&v92) + 16);
        v137 = *(int *)(*(int *)(v133 + 4) + 16);
        v34 = v137;
        v8 = ((EPhysics *)v34)->GetCollisionType();
        if (v8 != 1 && v8 != 2 && v8 != 3) {
            continue;
        }
        if (*(int *)(v34 + 184) != 0) {
            continue;
        }
        ((Unk *)&v24)->Func_004156d0(*(int *)(*(int *)((*(int *)&v92) + 16) + v70 * 12 + 4));
        if (((ECollide *)&v24)->QuickCullEntity((const EEntity *)v93)) {
            continue;
        }
        *(S12 *)&v85 = *(S12 *)(v34 + 64);
        ((Unk *)&v24)->Func_0046cbb0((int)&v85);
        if (_TmpCollideWithMesh((EMesh *)v153, *(ECollide *)&v24)) {
            ((Unk *)&v117)->Func_0046fa80((int)&v34);
        }
    }
    ((Unk *)&v117)->Func_0046faf0((int)&v45);
    ((Unk *)&v94)->Func_00408db0();
    ((Unk *)&v92)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
    v5 = 1;
    v43 = (int)&v45;
    v38 = 0;
    for (; v185 = *(int *)(v43 + 4), Bool((int)((unsigned int)v38 < v185)); v38 = v38 + 1) {
        v80 = *(int *)((Iter<0, 0, 4> *)&v43)->At();
        *(S12 *)&v96 = *(S12 *)(v80 + 64);
        if (!((EPhysics *)v80)->SafeSetAbsPosition((int)&v96, 4, 1) && !a2) {
            v5 = 0;
        }
    }
    v102 = v5;
    ((Unk *)&v28)->Func_00408db0();
    return v102;
}

// EPhysics::SRT_MoveAttachments(EMat4 const&, unsigned int, bool)
unsigned char EPhysics::SRT_MoveAttachments(const EMat4 &mat4, int a1, int a2)
{
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    a1 = a1 | 1;
    v11 = m_c0;
    for (; v11 != 0; v11 = *(int *)(v11 + 188)) {
        if ((a1 & 3) != 3 && ((EPhysics *)v11)->IsAttachedToJoint()) {
            a1 = a1 | 3;
        }
        v21 = *(int *)(v11 + 184) != 0 ? *(int *)(v11 + 184) : v11 + 16;
        ((EPhysics *)v11)->SetRelTrans(v21, a1, 0);
    }
    return v5;
}

// EPhysics::SetRelTrans(EMat4 const&, unsigned int, bool)
unsigned char EPhysics::SetRelTrans(const EMat4 &mat4, unsigned int a1, bool a2)
{
    unsigned char v85;
    int v80;
    int v43;
    int v38;
    S8 v34;
    unsigned char v24;
    S12 v19;
    int v8;
    int v157;
    S24 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S20 v91;
    int v83;
    int v70;
    int v59;
    A64 v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)((K(0x800000) & m_54) != 0))) {
        return 0;
    }
    SetFlag(0x800000, 1);
    if (!(a1 & 3)) {
        if (m_c0 != 0) {
            if (m_b8 != 0) {
                v5 = m_b8;
            } else {
                v5 = (int)this + 16;
            }
            v11 = v5;
            SRT_MoveAttachments(v11, 4, 1);
        }
        SetFlag(0x800000, 0);
        return 1;
    }
    v21 = a1 & 12;
    if (v21 == 8) {
        Func_0046de70(0);
    }
    if (m_b8 != 0) {
        v26 = m_b8;
    } else {
        v26 = (int)this + 16;
    }
    v28 = v26;
    *(S64 *)&v39 = *(S64 *)v28;
    *(S64 *)&v45 = *(S64 *)((int)this + 16);
    v59 = TlsGetValue(g_795868);
    if (v59 != (int)&g_795870_c) {
        v70 = 0;
    }
    if (v59 != 0) {
        v83 = v59;
        goto L_46ece8;
    }
    v83 = (int)&g_795870_c;
    L_46ece8:;
    *(int *)((int)&v91 + 4) = 0;
    ((Unk *)((int)&v91 + 8))->Func_00408d40(v83);
    (*(int *)&v91) = ((Unk *)(*(int *)((int)&v91 + 8)))->Func_00408ca0(0, 4);
    SRT_UpdatePosition((int)&mat4, a1);
    if ((a1 & 4) && m_64 != 0 && !SRT_MovePassengers((int)&v45, (int)&v91, a2)) {
    } else {
        if (Bool((int)((K(0x400) & m_54) != 0)) && !SRT_MoveObstacles((int)&v39, (int)&v91, a2)) {
        } else {
            if (m_c0 != 0 && !SRT_MoveAttachments((int)&v39, a1, a2)) {
            } else {
                v92 = m_50;
                v93 = GetOwnerME();
                if (v93 != 0) {
                    v94 = *(int *)(v93 + 168);
                    ((EMesh *)v94)->UpdateTriggers();
                }
                if ((a1 & 3)) {
                    v113 = m_c4;
                    for (; v113 != 0; v113 = *(int *)(v113 + 8)) {
                        ((V3_ii *)v113)->Call((int)this);
                    }
                }
                if ((a1 & 2)) {
                    if (m_b8 == 0) {
                        ((Bits32<8, 8> *)&m_a4)->v = ((unsigned int)m_a4 >> 8 & 255) + 1;
                        if (!((unsigned int)m_a4 >> 8 & 255 & 15)) {
                            ((Unk *)((int)this + 16))->Func_00693100();
                        }
                    }
                    Func_0046e1b0();  // EPhysics::SRT_CalculateFRU()
                }
                if ((a1 & 1) && Bool((int)((K(128) & m_54) != 0)) && Bool((int)((K(1) & m_54) != 0))) {
                    if (((unsigned int)m_a4 >> 4 & 1)) {
                        v117 = m_170;
                        m_170 = 3;
                    }
                    Func_00467520((int)&v153, (int)&v45);
                    if (((unsigned int)m_a4 >> 4 & 1)) {
                        m_170 = v117;
                    }
                    v157 = (int)((int)&v45 + 48);
                    v8 = m_50;
                    *(S12 *)&v19 = *(S12 *)((int)this + 64);
                    ((ECollisionManager *)m_58)->CheckTriggers(*(const EVec3 *)v157, *(const EVec3 *)&v19, (EEntity *)v8, v21 == 8, *(const EBox3 *)&v153);
                }
                SetFlag(0x800000, 0);
                v24 = 1;
                ((Unk *)((int)&v91 + 8))->Func_00408db0();
                return v24;
            }
        }
    }
    SRT_UpdatePosition((int)&v39, a1);
    (*(int *)&v34) = (int)&v91;
    *(int *)((int)&v34 + 4) = 0;
    for (; v38 = *(int *)((*(int *)&v34) + 4), Bool((int)((unsigned int)*(int *)((int)&v34 + 4) < v38)); *(int *)((int)&v34 + 4) = *(int *)((int)&v34 + 4) + 1) {
        v43 = *(int *)(*(int *)((int)&v34 + 4) * 96 + *(int *)(*(int *)&v34));
        v80 = *(int *)((int)&v34 + 4) * 96 + *(int *)(*(int *)&v34);
        ((EPhysics *)v43)->SetRelTrans(AtN<96>(*(int *)(*(int *)&v34) + 16, *(int *)((int)&v34 + 4)), *(int *)(v80 + 80), 0);
    }
    SetFlag(0x800000, 0);
    v85 = 0;
    ((Unk *)((int)&v91 + 8))->Func_00408db0();
    return v85;
}

// EPhysics::SetAbsTrans(EMat4 const&, unsigned int)
unsigned char EPhysics::SetAbsTrans(const EMat4 &mat4, unsigned int a1)
{
    A64 v21;
    int v11;
    A64 v5;

    if (m_b8 != 0) {
        v11 = ((Unk *)m_b8)->Func_0046f860((int)&v5);
        ((Unk *)v11)->Func_00433e50((int)&v21, (int)&mat4);
        return SetRelTrans((int)&v21, a1, 0);
    } else {
        return SetRelTrans((int)&mat4, a1, 0);
    }
}

// EPhysics::SetAbsPosition(EVec3 const&, bool)
unsigned char EPhysics::SetAbsPosition(const EVec3 &vec3, bool a1)
{
    S16 v28;
    A64 v26;
    A64 v21;
    int v11;
    int v5;

    if (m_b8 != 0) {
        v5 = m_b8;
    } else {
        v5 = (int)this + 16;
    }
    v11 = v5;
    *(S64 *)&v21 = *(S64 *)v11;
    if (m_b8 != 0) {
        *(int *)((int)&v28 + 12) = ((Unk *)m_b8)->Func_0046f860((int)&v26);
        ((Unk *)*(int *)((int)&v28 + 12))->Func_004136d0((int)&v28, (int)&vec3);  // EMat4::TransformPoint
        (*(float *)((int)&v21 + 48)) = (*(float *)&v28);
        *(float *)((int)((int)&v21 + 48) + 4) = *(float *)((int)&v28 + 4);
        *(float *)((int)((int)&v21 + 48) + 8) = *(float *)((int)&v28 + 8);
    } else {
        (*(float *)((int)&v21 + 48)) = *(float *)&vec3;
        *(float *)((int)((int)&v21 + 48) + 4) = *(float *)((int)&vec3 + 4);
        *(float *)((int)((int)&v21 + 48) + 8) = *(float *)((int)&vec3 + 8);
    }
    return SetRelTrans((int)&v21, (a1 ? 8 : 4) | 1, 0);
}

// EPhysics::SetAbsRotation(EVec3 const&, EVec3 const&, EVec3 const&, bool)
unsigned char EPhysics::SetAbsRotation_0046f2d0(const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3, bool a3)
{
    S16 v39;
    int v28;
    A64 v26;
    int v21;
    A64 v11;
    A64 v5;

    Func_00467090((int)&v5, (int)&vec3_2, (int)&vec3, (int)&vec3_3);
    if (m_b8 != 0) {
        v21 = ((Unk *)m_b8)->Func_0046f860((int)&v11);
        ((Unk *)v21)->Func_00433e50((int)&v26, (int)&v5);
        memcpy((void *)&v5, (void *)&v26, 64);
    }
    if (m_b8 != 0) {
        v28 = m_b8;
    } else {
        v28 = (int)this + 16;
    }
    *(int *)((int)&v39 + 12) = v28;
    *(S12 *)&v39 = *(S12 *)(*(int *)((int)&v39 + 12) + 48);
    (*(float *)((int)&v5 + 48)) = (*(float *)&v39);
    *(float *)((int)((int)&v5 + 48) + 4) = *(float *)((int)&v39 + 4);
    *(float *)((int)((int)&v5 + 48) + 8) = *(float *)((int)&v39 + 8);
    return SetRelTrans((int)&v5, (a3 ? 8 : 4) | 2, 0);
}

// EPhysics::SetAbsRotation(EMat4 const&, bool)
unsigned char EPhysics::SetAbsRotation_0046f400(const EMat4 &mat4, bool a1)
{
    S16 v39;
    int v28;
    A64 v26;
    int v21;
    A64 v11;
    A64 v5;

    *(S64 *)&v5 = *(S64 *)&mat4;
    if (m_b8 != 0) {
        v21 = ((Unk *)m_b8)->Func_0046f860((int)&v11);
        ((Unk *)v21)->Func_00433e50((int)&v26, (int)&v5);
        memcpy((void *)&v5, (void *)&v26, 64);
    }
    if (m_b8 != 0) {
        v28 = m_b8;
    } else {
        v28 = (int)this + 16;
    }
    *(int *)((int)&v39 + 12) = v28;
    *(S12 *)&v39 = *(S12 *)(*(int *)((int)&v39 + 12) + 48);
    (*(float *)((int)&v5 + 48)) = (*(float *)&v39);
    *(float *)((int)((int)&v5 + 48) + 4) = *(float *)((int)&v39 + 4);
    *(float *)((int)((int)&v5 + 48) + 8) = *(float *)((int)&v39 + 8);
    return SetRelTrans((int)&v5, (a1 ? 8 : 4) | 2, 0);
}

// EPhysics::SetRelPosition(EVec3 const&, bool)
void EPhysics::SetRelPosition(const EVec3 &vec3, bool a1)
{
    int v11;
    A64 v5;

    v11 = m_b8 != 0 ? m_b8 : (int)&m_10;
    v5 = *(A64 *)v11;
    *(float *)((int)&v5 + 0x30) = *(float *)&vec3;
    *(float *)((int)&v5 + 0x34) = *(float *)((int)&vec3 + 4);
    *(float *)((int)&v5 + 0x38) = *(float *)((int)&vec3 + 8);
    SetRelTrans((int)&v5, (a1 ? 8 : 4) | 1, 0);
}

// EPhysics::SetRelRotation(EMat4 const&, bool)
unsigned char EPhysics::SetRelRotation(const EMat4 &mat4, bool a1)
{
    A64 v21;
    int v11;
    int v5;

    if (m_b8 != 0) {
        v5 = m_b8;
    } else {
        v5 = (int)this + 16;
    }
    v11 = v5;
    *(S64 *)&v21 = *(S64 *)v11;
    ((Unk *)&v21)->Func_0046ddb0((int)&mat4);
    return SetRelTrans((int)&v21, (a1 ? 8 : 4) | 2, 0);
}

// EPhysics::onMeshChange()
unsigned char EPhysics::onMeshChange()
{
    int v5;

    ((V6_i *)this)->Call();
    v5 = m_c0;
    for (; v5 != 0; v5 = *(int *)(v5 + 188)) {
        ((Unk *)*(int *)(v5 + 184))->Func_0046fa20();  // AttachInfo::UpdatePointers()
    }
    return SetAbsTrans(*(const EMat4 *)((int)this + 16), 11);
}

// AttachInfo::AttachInfo(EPhysics*, EMat4 const&, char const*)
int AttachInfo::Construct(EPhysics *physics, const EMat4 &mat4, const char *str)
{
    A64 v91;
    int v83;
    A64 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    memcpy(this, (void *)&g_7933e0_c, 64);
    m_40 = (int)physics;
    m_44 = 0;
    m_48 = 0xffff;
    if (str != 0) {
        v5 = ((EPhysics *)physics)->GetOwnerME();
        if (v5 != 0) {
            v21 = v11;
            v21 = *(int *)(v5 + 168);
        } else {
            v21 = 0;
        }
        v26 = v21;
        if (v26 != 0) {
            m_44 = ((EMesh *)v26)->FindJoint(str);
        }
        if (m_44 == 0) {
            v28 = *(int *)(m_40 + 80);
            if (v26 != 0) {
                v39 = *(int *)(v26 + 24);
                v45 = *(int *)v39;
                v59 = v45;
            } else {
                v59 = (int)"None";
            }
        } else {
            m_48 = ((EJoint *)m_44)->GetId();
        }
    }
    v83 = Func_0046f860((int)&v70);
    ((Unk *)v83)->Func_00433e50((int)&v91, (int)&mat4);
    memcpy(this, (void *)&v91, 64);
    return (int)this;
}

int Class_0046f6b0::Func_0046f860(int a0)
{
    A64 v28;
    int v26;
    A64 v21;
    A64 v11;
    int v5;

    if (m_44 == 0) {
        ((Unk *)(m_40 + 16))->Func_006927c0(a0);
        return a0;
    } else {
        v5 = *(int *)(m_40 + 80);
        memcpy((void *)&v11, (void *)&g_7933e0_c, 64);
        ((V28_ii *)v5)->Call((int)&v11);
        v26 = ((Unk *)m_44)->Func_00492b70((int)&v21);
        ((Unk *)&v11)->Func_00433e50((int)&v28, v26);
        ((Unk *)&v28)->Func_00692760(a0);
        return a0;
    }
}

int Class_0046f930::Func_0046f930(int a0)
{
    A64 v39;
    int v28;
    A64 v26;
    A64 v21;
    int v11;
    int v5;

    if (m_44 == 0) {
        v5 = m_40 + 16;
        ((Unk *)v5)->Func_00433e50(a0, (int)this);
        return a0;
    } else {
        v11 = *(int *)(m_40 + 80);
        memcpy((void *)&v21, (void *)&g_7933e0_c, 64);
        ((V28_ii *)v11)->Call((int)&v21);
        v28 = ((Unk *)m_44)->Func_00492b70((int)&v26);
        ((Unk *)&v21)->Func_00433e50((int)&v39, v28);
        ((Unk *)&v39)->Func_00433e50(a0, (int)this);
        return a0;
    }
}

// AttachInfo::UpdatePointers()
void AttachInfo::UpdatePointers()
{
    int v11;
    int v5;

    if (m_48 == 0xffff) {
        return;
    }
    v11 = ((EPhysics *)m_40)->GetOwnerME();
    v5 = *(int *)(v11 + 168);
    if (v5 != 0) {
        m_44 = ((EMesh *)v5)->GetJointFromID(m_48);
        return;
    }
    m_44 = 0;
}

int Class_0046fa80::Func_0046fa80(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(4, 1);
    v5 = v21 != 0 ? (*(int *)v21 = *(int *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

int Class_0046faf0::Func_0046faf0(int a0)
{
    S16 v5;

    (int)memmove((void *)(*(int *)a0 + *(int *)(a0 + 4) * 4), (const void *)m_0, m_4 << 2);
    *(int *)(a0 + 4) = *(int *)(a0 + 4) + m_4;
    return ((Unk *)(a0 + 8))->Func_00411070(*(int *)(a0 + 4) << 2);
}
