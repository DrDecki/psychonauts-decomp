// First pass, MeshEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };

// globals, named after their address
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V25_biii {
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
    virtual bool Call(int, int, int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040afb0();
    int Func_0042b7d0(int, int);
    int Func_00445de0(int);
    int Func_00445e40(int);
    int Func_00494c10();
};

int Func_004418f0(int);
int Func_006af5c0(int);
int Func_006afb00(int, int);
int Func_006b08e0(int, int, int);

class EMeshEntity : public Unk {
public:
    unsigned char ExecuteAction(EActionPos &actionPos, bool a1);
    unsigned char ExecuteCustomAction(int, int, int);
    int GetActionName(int);
    bool IsPlayingAnim_0043d210(ESkelAnim *);
    int LoadAnim(const char *, float, bool, const ELoadAnimArgs &);
    bool SetNewActionEx_00440b30(int, const char *, bool, const char *);
    void Dz_00441240(int a100);
    bool GF2_00441240(int &o, int n);
    int Ps1_00441240(int &p);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0x9c];
    int m_b0;
    int m_b4;
    int m_b8;
};

class EPhysics : public Unk {
public:
    bool SafeSetAbsPosition(int, int, int);
    int SetFlag(int, int);
};

inline void EMeshEntity::Dz_00441240(int a100)
{
    ((Unk *)a100)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(a100, 1);
}

inline bool EMeshEntity::GF2_00441240(int &o, int n)
{
    int v26;
    bool v21;
    int v11;
    int v5;
    v26 = o;
    v11 = n >> 5;
    v5 = 1 << (n & 31);
    v21 = (((int *)(v26 + 148))[v11] & v5) != 0;
    return v21;
}

inline int EMeshEntity::Ps1_00441240(int &p)
{
    int v5;
    v5 = *(int *)(p + 184) != 0 ? *(int *)(p + 184) : p + 16;
    return v5;
}

// EMeshEntity::ExecuteAction(EActionPos&, bool)
unsigned char EMeshEntity::ExecuteAction(EActionPos &actionPos, bool a1)
{
    S12 v240;
    unsigned char v156;
    unsigned char v152;
    unsigned char v118;
    unsigned char v114;
    int v110;
    int v67;
    int v58;
    int v56;
    int v54;
    int v48;
    S8 v46;
    int v209;
    float v205;
    int v201;
    int v176;
    unsigned char v172;
    unsigned char v167;
    unsigned char v163;
    unsigned char v127;
    int v123;
    int v88;
    float v52;
    int v7;

    v7 = *(int *)&actionPos;
    switch (*(int *)v7) {
    case 0:
    case 8:
        return 1;
    case 1:
        v48 = v7 + 4;
        if (*(int *)((int)&actionPos + 4) != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(v48 + 12))->v) {
            if (!IsPlayingAnim_0043d210((ESkelAnim *)(*(int *)((int)&actionPos + 4)))) {
                *(int *)((int)&actionPos + 4) = 0;
                return 1;
            } else {
                if (*(unsigned char *)((int)&actionPos + 8) || *(float *)(*(int *)((int)&actionPos + 4) + 8) >= (float)*(int *)(*(int *)((int)&actionPos + 4) + 64)) {
                    *(unsigned char *)((int)&actionPos + 8) = 0;
                    *(int *)((int)&actionPos + 4) = 0;
                    return 1;
                }
            }
            return 0;
        }
        v205 = 0.0f;
        v201 = 0;
        v176 = -1;
        v172 = 0;
        v167 = 0; UNUSED(K(1)); UNUSED(K(1));
        v123 = 0;
        if (*(int *)(v48 + 8) > 0) {
            v201 = *(int *)(v48 + 8);
        }
        if (((Bits8<2, 1> *)&*(unsigned char *)(v48 + 12))->v) {
            v176 = 0;
        }
        ((Unk *)&v46)->Func_0042b7d0(26, 0);
        v209 = 0;
        v88 = *(int *)v48;
        v52 = 1.0f;
        if (((Bits8<5, 1> *)&*(unsigned char *)(v48 + 12))->v && ((V25_biii *)this)->Call(v88, (int)&v46, (int)&v52)) {
            v88 = v209;
        }
        if (m_b8 != 0) {
            v88 = m_b8;
            m_b8 = 0;
        }
        *(int *)((int)&actionPos + 4) = LoadAnim((const char *)v88, *(float *)(v48 + 4), ((Bits8<0, 1> *)&*(unsigned char *)(v48 + 12))->v != 1, *(const ELoadAnimArgs *)&v205);
        if (((Bits8<6, 1> *)&*(unsigned char *)(v48 + 12))->v && *(int *)((int)&actionPos + 4) != 0) {
            v54 = *(int *)(*(int *)((int)&actionPos + 4) + 48);
            v58 = v54 + 36;
            v56 = !K(0) ? (int)Enum(*(int *)(v58 + 16)) : (int)Enum(*(int *)(v58 + 20));
            for (; Bool((int)(v56 != 0)); NextR(v56, v58)) {
                if (Slot(*(int *)(v56 + 8)) == *(int *)((int)&actionPos + 4)) {
                    continue;
                }
                Dz_00441240(*(int *)(v56 + 8));
            }
        }
        *(unsigned char *)((int)&actionPos + 8) = 0;
        if (*(int *)((int)&actionPos + 4) == 0) {
            Space<8>();
        } else {
            *(float *)(*(int *)((int)&actionPos + 4) + 76) = *(float *)(*(int *)((int)&actionPos + 4) + 76) * v52;
            if (((Bits8<3, 1> *)&*(unsigned char *)(v48 + 12))->v) {
                ((Bits8<6, 1> *)&*(unsigned char *)(*(int *)((int)&actionPos + 4) + 72))->v = 1;
            }
            if (((Bits8<4, 1> *)&*(unsigned char *)(v48 + 12))->v) {
                Func_004418f0(*(int *)((int)&actionPos + 4));
            }
        }
        if (((Bits8<0, 1> *)&*(unsigned char *)(v48 + 12))->v) {
            v114 = 0;
            ((Unk *)&v46)->Func_0040afb0();
            ((Unk *)&v46)->Func_00408960(0, 0);
            return v114;
        } else {
            *(int *)((int)&actionPos + 4) = 0;
        }
        ((Unk *)&v46)->Func_0040afb0();
        ((Unk *)&v46)->Func_00408960(0, 0);
        break;
    case 2:
        SetNewActionEx_00440b30(*(unsigned short *)(v7 + 4), 0, !a1, 0);
        return 0;
    case 3:
        v67 = *(int *)(Slot(g_78bc20 + 0x9a34) + 8);
        Func_006afb00(v67, *(int *)(v7 + 4));  // lua_getref
        if (m_c != 0) {
            Func_006afb00(v67, *(short *)(m_c + 32));  // lua_getref
        } else {
            Func_006af5c0(v67);  // lua_pushnil
        }
        Func_006b08e0(v67, 1, 0);  // lua_call
        return 1;
    case 4:
        if (a1) {
            return 0;
        } else {
            return 1;
        }
    case 5:
        if (*(unsigned char *)(v7 + 12)) {
            if (*(unsigned char *)(v7 + 14)) {
                if (GF2_00441240(m_10, *(int *)(v7 + 4)) != *(unsigned char *)(v7 + 13)) {
                    GetActionName(m_b4);
                    GetActionName(m_b0);
                }
                Space<32>();
            }
            if (*(unsigned char *)(v7 + 13)) {
                Func_00445de0(*(int *)(v7 + 4));
            } else {
                Func_00445e40(*(int *)(v7 + 4));
            }
        } else {
            if (*(unsigned char *)(v7 + 14)) {
                if (Bool((int)((*(int *)(v7 + 8) & *(int *)(Slot(m_10) + 84)) != 0)) != *(unsigned char *)(v7 + 13)) {
                    GetActionName(m_b4);
                    GetActionName(m_b0);
                }
            }
            ((EPhysics *)Slot(m_10))->SetFlag(*(int *)(v7 + 8), *(unsigned char *)(v7 + 13));
            if (*(int *)(v7 + 8) == 2 && *(unsigned char *)(v7 + 13)) {
                v110 = m_10;
                *(S12 *)&v240 = *(S12 *)(Ps1_00441240(v110) + 48);
                ((EPhysics *)v110)->SafeSetAbsPosition((int)&v240, 3, 0);
            }
        }
        return 1;
    case 6:
        return ExecuteCustomAction((int)&actionPos, a1, v7);
    default:
        return 0;
    }
    return 1;
}
