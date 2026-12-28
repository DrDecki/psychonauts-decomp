// First pass, CollisionTree.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S88 { int m[22]; };

__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A128 { int m[32]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern char g_7933e0_c;
extern char g_795870_c;
extern int g_783014;
extern int g_783018;
extern int g_78301c;
extern int g_783020;
extern int g_783024;
extern int g_783028;
extern int g_78302c;
extern int g_78bc20;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_isi {
    virtual int __cdecl Call(const char *, int);
};
struct X0_isii {
    virtual int __cdecl Call(const char *, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_ii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int);
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00402040(int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_0040da60(int, int);
    int Func_00410d00();
    int Func_00410db0(int, int);
    int Func_00412730(int, int);
    int Func_004127a0();
    int Func_00412df0(int);
    int Func_00413410(int);
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00414770(int, int);
    int Func_00414990(int, int);
    int Func_00414b90(int, int, int, int, int, int);
    int Func_00414b90(int, int, int, int, unsigned char, int);
    int Func_004156d0(int);
    unsigned char Func_004158a0(int);
    int Func_00415af0(int, int);
    int Func_004184e0(int, int);
    int Func_004184e0(int, unsigned char);
    void Func_00418550();
    int Func_004185b0(int, int);
    void Func_004185b0(int, unsigned char);
    int Func_00418770(int, int);
    int Func_00418840(int, int);
    void Func_00418840(int, unsigned char);
    int Func_00418a90(int, int);
    int Func_00418b00(int, int);
    int Func_00418b70(int, float);
    int Func_00418be0();
    int Func_00418c30();
    int Func_00418c60();
    void Func_00418c80(int, int, int, int);
    void Func_00418c90(int, int, int, int);
    void Func_00418ca0(int, int, int, int);
    void Func_00418cb0(int, int);
    void Func_00418cc0(int, int, int);
    void Func_00418cd0(int);
    void Func_00418df0(int, int, int, int);
    void Func_00418e00(int, int, int, int, int, int);
    void Func_00418e10(int, int, int);
    void Func_00418e20();
    void Func_00418e30();
    int Func_00418e40();
    void Func_00418e60();
    void Func_00418e70(int, int, int);
    void Func_00418e80();
    void Func_00418e90();
    int Func_00692760(int);
    int Func_00692e80(int, int);
    int Func_0069b070(int);
};

int Func_004135c0(int, float, int);
bool Func_004150c0(int, int);
bool Func_00415140(int, int, int, int);
bool Func_00415c00(int, int, int, int);
bool Func_00415ee0(int, int, int, int);
bool Func_00416130(int, int, int, int, int, float);
bool Func_004183d0(int, int, int, int);
int Func_00418ea0(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_00418550();
    void Func_004185b0(int a0, unsigned char a1);
    void Func_00418840(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00410d00 : public Unk {
public:
    int Func_00415af0(int a0, int a1);

    char pad0[0x3c];
    int m_3c;
    char pad40[0x4];
    int m_44;
    int m_48;
    unsigned char m_4c;
    char pad4d[0x3];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
};

class Class_004119a0 : public Unk {
public:
    int Func_004156d0(int a0);

    int m_0;
    int m_4;
    char pad8[0x2c];
    float m_34;
    int m_38;
    int m_3c;
    int m_40;
    float m_44;
    char pad48[0x30];
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    char pad88[0x4];
    int m_8c;
    char pad90[0x18];
    int m_a8;
    int m_ac;
};

class Class_00414210 : public Unk {
public:
    int Func_00414770(int a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x8];
    int m_18;
};

class Class_00414990 : public Unk {
public:
    int Func_00414990(int a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x8];
    int m_18;
};

class Class_00414b90 : public Unk {
public:
    int Func_00414b90(int a0, int a1, int a2, int a3, unsigned char a4, int a5);

    int m_0;
    int m_4;
    int m_8;
    char padc[0xc];
    int m_18;
    char pad1c[0x44];
    int m_60;
    unsigned char m_64;
    char pad65[0x3];
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    float m_78;
    unsigned char m_7c;
    unsigned char m_7d;
    unsigned short m_7e;
};

class Class_004184e0 : public Unk {
public:
    int Func_004184e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00418a90 : public Unk {
public:
    int Func_00418a90(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00418b00 : public Unk {
public:
    int Func_00418b00(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00418b70 : public Unk {
public:
    int Func_00418b70(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00418be0 : public Unk {
public:
    int Func_00418be0();
};

class Class_00418c30 : public Unk {
public:
    int Func_00418c30();

    int m_0;
};

class Class_00418c60 : public Unk {
public:
    int Func_00418c60();
};

class Class_00418c80 : public Unk {
public:
    void Func_00418c80(int a0, int a1, int a2, int a3);
};

class Class_00418c90 : public Unk {
public:
    void Func_00418c90(int a0, int a1, int a2, int a3);
};

class Class_00418ca0 : public Unk {
public:
    void Func_00418ca0(int a0, int a1, int a2, int a3);
};

class Class_00418cb0 : public Unk {
public:
    void Func_00418cb0(int a0, int a1);
};

class Class_00418cc0 : public Unk {
public:
    void Func_00418cc0(int a0, int a1, int a2);
};

class Class_00418cd0 : public Unk {
public:
    void Func_00418cd0(int a0);
};

class Class_00418df0 : public Unk {
public:
    void Func_00418df0(int a0, int a1, int a2, int a3);
};

class Class_00418e00 : public Unk {
public:
    void Func_00418e00(int a0, int a1, int a2, int a3, int a4, int a5);
};

class Class_00418e10 : public Unk {
public:
    void Func_00418e10(int a0, int a1, int a2);
};

class Class_00418e20 : public Unk {
public:
    void Func_00418e20();
};

class Class_00418e30 : public Unk {
public:
    void Func_00418e30();
};

class Class_00418e40 : public Unk {
public:
    int Func_00418e40();

    int m_0;
};

class Class_00418e60 : public Unk {
public:
    void Func_00418e60();
};

class Class_00418e70 : public Unk {
public:
    void Func_00418e70(int a0, int a1, int a2);
};

class Class_00418e80 : public Unk {
public:
    void Func_00418e80();
};

class Class_00418e90 : public Unk {
public:
    void Func_00418e90();
};

class DFMath : public Unk {
public:
    static int FindIntersectionCullBackfacing_00694b30(const EVec3 &, const EVec3 &, float, const ETri3 &, float &, EVec2 *);
    static int FindIntersection_00694980(const EVec3 &, const EVec3 &, float, const ETri3 &, float &, EVec2 *);
    static int FindIntersection_00696d40(int, float, int, int, int, int, int);
    static bool TestIntersection_00695000(const ETri3 &, const ESphere &);
};

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
};

class ECollide : public Unk {
public:
    int InitFor(EEntity *, const EMat4 *);
};

class ECollisionPoly2 : public Unk {
public:
    int RequestRender(const RequestRenderData &);
};

class ECollisionTree : public Unk {
public:
    static int DrawDebugText(DisplayTextHelper &displayTextHelper);
    int Construct();
    void DebugDumpMem(const char *str);
    bool Read(EStream &stream, int a1);
    void GetTri(unsigned int a0, int a1, int a2);
    void GetAdjacentPolies(unsigned short a0, ETempArray<unsigned int> &a1);
    void RequestRenderPoly(unsigned int a0, const EMat4 *mat4, COLLISIONPOLYSTYLE a2, const EVec4 &vec4, const EMesh *mesh);
    unsigned char CheckForContainment(const EVec3 &vec3, bool a1);
    void CopyResults(ECollide &collide, const EPolyCapsuleCheckInfo &polyCapsuleCheckInfo, unsigned int a2, const EMat4 *mat4);
    bool CheckForCollision(EPolyCapsuleCheckInfo &polyCapsuleCheckInfo, unsigned int a1);
    int GetTri(unsigned int, ETri3 &, EPlane &);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    int m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    int m_38;
};

class EOctree : public Unk {
public:
    int Construct(EMemType);
    int FindNode(const EVec3 &, ESSECube *);
    bool Read(EStream &, unsigned int, unsigned int);
};

class EVec3 : public Unk {
public:
    int Cross(int a0, int a1);
    float Dot(const EVec3 &);

    float m_0;
    float m_4;
    float m_8;
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

// ECollisionTree::DrawDebugText(DisplayTextHelper&)
int ECollisionTree::DrawDebugText(DisplayTextHelper &displayTextHelper)
{
    ((X0_isii *)&displayTextHelper)->Call("Collision Verts/Polys = %d/%d", g_78302c, g_783014);
    ((X0_isii *)&displayTextHelper)->Call("Collision Node/Leaf = %d/%d", g_783020, g_783024);
    ((X0_isi *)&displayTextHelper)->Call("Collision Primitives = %d", g_783028);
    return ((V2_ii *)&displayTextHelper)->Call(1);
}

// ECollisionTree::ECollisionTree()
int ECollisionTree::Construct()
{
    int v11;
    int v5;

    ((Unk *)((int)this + 4))->Func_004184e0(13, 0);
    ((Unk *)((int)this + 16))->Func_00418770(13, 0);
    m_1c = 0;
    v11 = (int)this + 32;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v5 = v11 + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    *(S12 *)v11 = g_7952b8_v3;
    *(S12 *)(v11 + 12) = g_7952b8_v3;
    m_38 = -1;
    return (int)this;
}

// ECollisionTree::DebugDumpMem(char const*)
void ECollisionTree::DebugDumpMem(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = ((unsigned int)m_4 >> 5 & 0x7ffffff) * 20;
    v5 = ((unsigned int)m_10 >> 5 & 0x7ffffff) * 12;
    v21 = *(int *)(m_1c + 20) * 24 + *(int *)(m_1c + 24) * 4 + *(int *)(m_1c + 28) * 4;
    v11 = v26 + v5 + v21;
}

// ECollisionTree::Read(EStream&, unsigned long)
bool ECollisionTree::Read(EStream &stream, int a1)
{
    int v232;
    int v227;
    float v223;
    S24 v198;
    int v194;
    int v190;
    S12 v148;
    int v144;
    S8 v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    S12 v43;
    int v38;
    int v34;
    S12 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S12 v94;
    S12 v93;
    S12 v92;
    int v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((V2_iii *)&stream)->Call((int)&v5, 4);
    if (v5 == 0) {
        m_1c = 0;
    } else {
        v19 = *(int *)((int)&stream + 8);
        if ((unsigned int)v19 >= 0x132) {
            ((Unk *)((int)this + 4))->Func_004185b0(v5, 1);
            v38 = v5;
            v34 = K(0) * 20 + m_c;
            ((V2_iii *)&stream)->Call(v34, K(20) * v38);
            ((V2_iii *)&stream)->Call((int)&v11, 4);
            ((Unk *)((int)this + 16))->Func_00418840(v11, 1);
            v85 = v11;
            v80 = K(0) * 12 + m_18;
            ((V2_iii *)&stream)->Call(v80, K(12) * v85);
        } else {
            v96 = TlsGetValue(g_795868);
            if (v96 != (int)&g_795870_c) {
                v102 = 0;
            }
            if (v96 != 0) {
                v106 = v96;
                goto L_414369;
            }
            v106 = (int)&g_795870_c;
            L_414369:;
            v26 = ((Unk *)v106)->Func_00408ca0(v5 * 20, 0);
            v144 = v5;
            ((V2_iii *)&stream)->Call(v26, K(20) * v144);
            ((V2_iii *)&stream)->Call((int)&v21, 4);
            ((Unk *)((int)this + 16))->Func_00418840(v21, 1);
            v194 = (unsigned int)m_10 >> 5 & 0x7ffffff;
            v190 = m_18;
            ((V2_iii *)&stream)->Call(v190, K(12) * v194);
            ((Unk *)((int)this + 4))->Func_004185b0(v5, 1);
            v28 = 0;
            for (; (unsigned int)v28 < v5; v28 = v28 + 1) {
                v91 = v28 * 20 + v26;
                v113 = v28 * 20 + m_c;
                v117 = 0;
                for (; (unsigned int)v117 < 3; v117 = v117 + 1) {
                    ((unsigned short *)(v113 + 4))[v117] = *(unsigned short *)(v91 + v117 * 4);
                }
                *(int *)v113 = *(int *)(v91 + 12);
                *(int *)(v113 + 16) = *(int *)(v91 + 16);
                *(unsigned short *)(v113 + 10) = 0;
                if (*(unsigned short *)(v113 + 4) == *(unsigned short *)(v113 + 6) || *(unsigned short *)(v113 + 6) == *(unsigned short *)(v113 + 8) || *(unsigned short *)(v113 + 8) == *(unsigned short *)(v113 + 4)) {
                    ((V1_i *)&stream)->Call();
                    *(int *)v113 = *(int *)v113 & -0x1401;
                    *(float *)(v113 + 12) = 1.0f;
                }
                Func_00414770((int)&v94, v28);
                ((Unk *)&v92)->Func_00401e20((int)&v83, (int)&v94);
                ((Unk *)&v93)->Func_00401e20((int)&v70, (int)&v94);
                ((EVec3 *)&v83)->Cross((int)&v59, (int)&v70);
                v223 = v39 * v39 + (v45 * v45 + v59 * v59);
                *(float *)(v113 + 12) = 1.0f / (float)sqrt(v223);
            }
        }
    }
    if (v5 != 0) {
        v8 = (int)_aligned_malloc(64, 16);
        m_1c = v8 != 0 ? ((EOctree *)v8)->Construct((EMemType)13) : 0;
        v227 = *(int *)((int)&stream + 8);
        ((EOctree *)m_1c)->Read(stream, 0, v227);
    }
    ((V2_iii *)&stream)->Call((int)this + 32, 24);
    g_78302c = ((unsigned int)m_10 >> 5 & 0x7ffffff) + g_78302c;
    g_783014 = ((unsigned int)m_4 >> 5 & 0x7ffffff) + g_783014;
    if (m_1c != 0) {
        g_783020 = g_783020 + *(int *)(m_1c + 20);
        g_783024 = g_783024 + *(int *)(m_1c + 24);
        g_783028 = g_783028 + *(int *)(m_1c + 28);
    }
    v157 = (int)this + 4;
    v153 = 0;
    for (; Bool((int)((unsigned int)v153 < ((unsigned int)*(int *)v157 >> 5 & 0x7ffffff))); v153 = v153 + 1) {
        if ((*(int *)(*(int *)(v157 + 8) + v153 * 20) & 0x40000)) {
            v232 = v153;
            m_38 = v232;
        }
        if ((*(int *)(*(int *)(v157 + 8) + v153 * 20) & 0x1000)) {
            g_783018 = g_783018 + 1;
        }
        if ((*(int *)(*(int *)(v157 + 8) + v153 * 20) & 0x80000)) {
            g_78301c = g_78301c + 1;
        }
    }
    return true;
}

int Class_00414210::Func_00414770(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a1 * 20 + m_c;
    v11 = *(unsigned short *)(v5 + 8) * 12 + m_18;
    v21 = *(unsigned short *)(v5 + 6) * 12 + m_18;
    v39 = *(unsigned short *)(v5 + 4) * 12 + m_18;
    v28 = 3;
    v26 = a0;
    while ((v28 = v28 - 1) >= 0) {
        *(float *)(v26 + 8) = 0.0f;
        *(float *)(v26 + 4) = 0.0f;
        *(float *)v26 = 0.0f;
        v26 = v26 + 12;
    }
    *(S12 *)a0 = *(S12 *)v39;
    *(S12 *)(a0 + 12) = *(S12 *)v21;
    *(S12 *)(a0 + 24) = *(S12 *)v11;
    return a0;
}

// ECollisionTree::GetTri(unsigned int, ETri3&, EPlane&) const
void ECollisionTree::GetTri(unsigned int a0, int a1, int a2)
{
    S12 v93;
    int v92;
    int v91;
    S36 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    v5 = a0 * 20 + m_c;
    *(S12 *)a1 = *(S12 *)(m_18 + *(unsigned short *)(v5 + 4) * 12);
    *(S12 *)(a1 + 12) = *(S12 *)(m_18 + *(unsigned short *)(v5 + 6) * 12);
    *(S12 *)(a1 + 24) = *(S12 *)(m_18 + *(unsigned short *)(v5 + 8) * 12);
    v92 = ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v91 = ((Unk *)(a1 + 24))->Func_00401e20((int)&v26, a1);
    ((EVec3 *)v91)->Cross((int)&v28, v92);
    Func_004135c0((int)&v11, *(float *)(v5 + 12), (int)&v28);
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    *(S12 *)&v70 = *(S12 *)&v11;
    v39 = -((EVec3 *)&v70)->Dot(*(const EVec3 *)a1);
    *(S16 *)a2 = *(S16 *)&v70;
    a2;
}

int Class_00414990::Func_00414990(int a0, int a1)
{
    S12 v91;
    int v83;
    int v70;
    S36 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a1 * 20 + m_c;
    v26 = *(unsigned short *)(v5 + 4) * 12 + m_18;
    v11 = *(unsigned short *)(v5 + 6) * 12 + m_18;
    v21 = *(unsigned short *)(v5 + 8) * 12 + m_18;
    v83 = ((Unk *)v11)->Func_00401e20((int)&v28, v26);
    v70 = ((Unk *)v21)->Func_00401e20((int)&v39, v26);
    ((EVec3 *)v70)->Cross((int)&v45, v83);
    Func_004135c0(a0, *(float *)(v5 + 12), (int)&v45);
    return a0;
}

// ECollisionTree::GetAdjacentPolies(unsigned short, ETempArray<unsigned int>&)
void ECollisionTree::GetAdjacentPolies(unsigned short a0, ETempArray<unsigned int> &a1)
{
    S24 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v59 = a0 * 12 + m_18;
    v21 = ((EOctree *)m_1c)->FindNode(*(const EVec3 *)v59, 0);
    v5 = *(int *)(m_1c + 36) + (v21 & -0x400001) * 4;
    v26 = *(int *)v5 & 0x7ffff;
    v11 = (unsigned int)*(int *)v5 >> 19 & 0x1fff;
    v28 = 0;
    for (; (unsigned int)v28 < v11; v28 = v28 + 1) {
        v39 = ((int *)*(int *)(m_1c + 40))[v26 + v28];
        v45 = v39 * 20 + m_c;
        if (*(unsigned short *)(v45 + 4) == a0 || *(unsigned short *)(v45 + 6) == a0 || *(unsigned short *)(v45 + 8) == a0) {
            ((Unk *)&a1)->Func_00412df0((int)&v39);
        }
    }
}

// ECollisionTree::RequestRenderPoly(unsigned int, EMat4 const*, COLLISIONPOLYSTYLE, EVec4 const&, EMesh const*)
void ECollisionTree::RequestRenderPoly(unsigned int a0, const EMat4 *mat4, COLLISIONPOLYSTYLE a2, const EVec4 &vec4, const EMesh *mesh)
{
    A128 v5;

    ((Unk *)&v5)->Func_00414b90((int)this, (int)mat4, (int)a2, (int)&vec4, 0, (int)mesh);
    ((ECollisionPoly2 *)(a0 * 20 + m_c))->RequestRender(*(const RequestRenderData *)&v5);
}

int Class_00414b90::Func_00414b90(int a0, int a1, int a2, int a3, unsigned char a4, int a5)
{
    int v92;
    int v91;
    int v83;
    S12 v70;
    int v59;
    A64 v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = a0;
    m_8 = a3;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_18 = a2;
    v11 = (int)this + 32;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    m_60 = a5;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0.0f;
    m_7c = 1;
    m_7d = *(unsigned char *)(g_78bc20 + 60);
    if (a1 != 0) {
        v21 = (int)this + 32;
        memcpy((void *)v21, (void *)a1, 64);
        m_64 = 0;
    } else {
        v26 = (int)this + 32;
        memcpy((void *)v26, (void *)&g_7933e0_c, 64);
        m_64 = 1;
    }
    if (a4) {
        m_68 = *(int *)(g_78bc20 + 240);
        if ((m_68 & -0x10000000)) {
            m_6c = *(int *)(g_78bc20 + 248) << 28;
        } else {
            if ((m_68 & 0xf000000)) {
                m_6c = *(int *)(g_78bc20 + 244) << 24;
            }
        }
        *(int *)a0 = *(int *)a0 + 1;
        m_7e = *(unsigned short *)a0;
        v28 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        *(S12 *)&v39 = *(S12 *)(v28 + 8);
        v59 = ((Unk *)((int)this + 32))->Func_00692760((int)&v45);
        ((Unk *)v59)->Func_004136d0((int)&v70, (int)&v39);  // EMat4::TransformPoint
        *(S12 *)((int)this + 12) = *(S12 *)&v70;
        v83 = *(int *)(m_0 + 28);
        m_4 = v83;
        if (a2 == 1) {
            m_70 = 0x1000;
        } else {
            if (a2 == 0) {
                m_70 = 0x400;
            } else {
                m_70 = 0x1400;
            }
        }
        v91 = *(int *)(g_78bc20 + 0x1cc);
        v92 = *(int *)v91;
        m_74 = *(int *)(v92 + 0x158);
    } else {
        m_7e = 0;
    }
    return (int)this;
}

bool Func_004150c0(int a0, int a1)
{
    S16 v26;
    S60 v21;
    int v11;
    S24 v5;

    v11 = a1;
    ((Unk *)&v5)->Func_00402040(a0);
    if (!*(unsigned char *)(v11 + 100)) {
        ((Unk *)&v5)->Func_0069b070(v11 + 32);
    }
    return ((ECamera *)((GameApp *)g_78bc20)->GetCurrentCamera())->BoxVisible(*(S24 *)&v5, 0, 0);
}

inline float Part_00415140_91(float a, float b)
{
    return a > b ? a : b;
}

inline void Part_00415140_2(float a100, int a101, float &a102, float &a103)
{
    float v5;
    v5 = 0.0f + 1.0f * (1.0f - KD(a100) / *(float *)(a101 + 120));
    Space<76>();
    if (v5 > K(1.0f)) {
        a102 = 1.0f;
        goto L_41526b;
    }
    if (v5 < K(0.0f)) {
        a102 = 0.0f;
        goto L_41526b;
    }
    a102 = v5;
    L_41526b:;
    a103 = a102;
}

bool Func_00415140(int a0, int a1, int a2, int a3)
{
    S12 v83;
    int v70;
    int v59;
    int v45;
    float v39;
    S24 v28;
    S12 v26;
    float v21;
    int v11;
    float v5;

    v11 = a1;
    Space<20>();
    v5 = Part_00415140_91(0.0f, (float)(((Unk *)((Unk *)(v11 + 12))->Func_00401e20((int)&v83, a0))->Func_004134e0() - *(float *)(a0 + 12) * 1.732051f));  // EVec3::Length
    if (*(float *)(v11 + 120) > 0.0f && v5 > *(float *)(v11 + 120)) {
        return true;
    }
    if (*(unsigned char *)(v11 + 125)) {
        *(S16 *)&v26 = g_791508_v4;
        if (*(float *)(v11 + 120) > 0.0f) {
            Part_00415140_2(v5, v11, v39, v21);
        }
        ((Unk *)&v28)->Func_00402040(a0);
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418ca0((int)&v28, v11 + 32, (int)&v26, 0);
    }
    if (*(unsigned char *)(v11 + 124)) {
        v45 = *(int *)(*(int *)(v11 + 4) + 40) + a2 * 4;
        v59 = 0;
        for (; (unsigned int)v59 < a3; v59 = v59 + 1) {
            v70 = Elem<12, 20>(*(int *)v11, ((int *)v45)[v59]);
            if (*(unsigned short *)(v70 + 10) == *(unsigned short *)(v11 + 126) || !(*(int *)v70 & *(int *)(v11 + 112)) || !(1 << ((unsigned int)*(int *)v70 >> 22 & 3) & *(int *)(v11 + 116))) {
                continue;
            }
            *(unsigned short *)(v70 + 10) = *(unsigned short *)(v11 + 126);
            ((ECollisionPoly2 *)v70)->RequestRender(*(const RequestRenderData *)v11);
        }
    }
    return true;
}

// ECollisionTree::CheckForContainment(EVec3 const&, bool)
unsigned char ECollisionTree::CheckForContainment(const EVec3 &vec3, bool a1)
{
    S56 v194;
    S60 v190;
    S12 v148;
    S12 v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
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
    float v94;
    float v93;
    float v92;
    bool v91;
    S32 v83;
    S24 v70;
    int v59;
    S36 v45;
    S60 v39;
    S36 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_1c == 0) {
        return 0;
    }
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v92 = *(float *)&vec3 - m_20;
    if (K(1)) {
        v26 = v92;
        v113 = -1.0f;
        v94 = 0.0f;
        v93 = 0.0f;
        *(S12 *)&v21 = *(S12 *)&v113;
    }
    v92 = *(float *)((int)&vec3 + 4) - m_24;
    if (v92 < v26) {
        v26 = v92;
        v157 = 0.0f;
        v153 = -1.0f;
        v117 = 0.0f;
        *(S12 *)&v21 = *(S12 *)&v157;
    }
    v92 = *(float *)((int)&vec3 + 8) - m_28;
    if (v92 < v26) {
        v26 = v92;
        v24 = 0.0f;
        v19 = 0.0f;
        v8 = -1.0f;
        *(S12 *)&v21 = *(S12 *)&v24;
    }
    v92 = m_2c - *(float *)&vec3;
    if (v92 < v26) {
        v26 = v92;
        v43 = 1.0f;
        v38 = 0.0f;
        v34 = 0.0f;
        *(S12 *)&v21 = *(S12 *)&v43;
    }
    v92 = m_30 - *(float *)((int)&vec3 + 4);
    if (v92 < v26) {
        v26 = v92;
        v96 = 0.0f;
        v85 = 1.0f;
        v80 = 0.0f;
        *(S12 *)&v21 = *(S12 *)&v96;
    }
    v92 = m_34 - *(float *)((int)&vec3 + 8);
    if (v92 < v26) {
        v26 = v92;
        v140 = 0.0f;
        v106 = 0.0f;
        v102 = 1.0f;
        *(S12 *)&v21 = *(S12 *)&v140;
    }
    if (v26 < 0.0f) {
        return 0;
    }
    ((Unk *)&v83)->Func_004156d0(0);
    ((Unk *)&v83)->Func_0040da60((int)&vec3, ((Unk *)&vec3)->Func_00401dc0((int)&v148, ((Unk *)&v21)->Func_00401e80((int)&v144, (float)(v26 + 1.0f))));
    v59 = 0x103;
    if (!Func_004158a0((int)&v83)) {
        return 0;
    }
    v91 = ((EVec3 *)&v28)->Dot(*(const EVec3 *)&v70) < 0.0f;
    if (a1) {
        v91 = (v91 ? 0 : 1);
    }
    return v91;
}

int Class_004119a0::Func_004156d0(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = a0;
    m_4 = 0;
    v5 = (int)this + 8;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 20;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 32;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_34 = 1.0f;
    m_38 = 1;
    m_3c = 0;
    m_40 = 1;
    m_44 = 0.0f;
    v28 = 3;
    v26 = (int)this + 72;
    while ((v28 = v28 - 1) >= 0) {
        *(float *)(v26 + 8) = 0.0f;
        *(float *)(v26 + 4) = 0.0f;
        *(float *)v26 = 0.0f;
        v26 = v26 + 16;
    }
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    m_84 = 0;
    m_8c = 0;
    v39 = (int)this + 144;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    v45 = (int)this + 156;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    m_a8 = 0;
    m_ac = 0;
    v59 = (int)this + 176;
    *(float *)(v59 + 8) = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)v59 = 0.0f;
    if (m_0 != 0) {
        ((ECollide *)this)->InitFor((EEntity *)(m_0), 0);
    }
    return (int)this;
}

int Class_00410d00::Func_00415af0(int a0, int a1)
{
    S44 v39;
    S60 v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    Func_00410d00();
    m_3c = -1;
    m_44 = 0;
    m_4c = 0;
    v21 = *(int *)(a0 + 28);
    m_54 = *(int *)(v21 + 40);
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    if ((*(int *)(a1 + 56) & 1)) {
        m_44 = m_44 | 0x400;
    }
    if ((*(int *)(a1 + 56) & 2)) {
        m_44 = m_44 | 0x1000;
    }
    if ((*(int *)(a1 + 56) & 4)) {
        m_44 = m_44 | 0x80000;
    }
    v26 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v26;
    m_48 = *(int *)(v5 + 0x158);
    Func_00410db0(a1, 0);
    m_50 = a0;
    m_58 = *(int *)(a0 + 24);
    return (int)this;
}

bool Func_00415c00(int a0, int a1, int a2, int a3)
{
    int v102;
    S12 v96;
    int v85;
    int v80;
    S36 v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    S12 v157;
    S12 v153;
    S12 v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a1;
    *(int *)(v5 + 100) = *(int *)(v5 + 100) + 1;
    v11 = *(int *)(v5 + 84) + a2 * 4;
    v21 = 0;
    for (; (unsigned int)v21 < a3; v21 = v21 + 1) {
        v113 = ((int *)v11)[v21];
        v26 = Elem<12, 20>(*(int *)(v5 + 80), v113);
        if (*(unsigned short *)(v26 + 10) == *(unsigned short *)(v5 + 64) || !(*(int *)v26 & *(int *)(v5 + 68)) || !(1 << ((unsigned int)*(int *)v26 >> 22 & 3) & *(int *)(v5 + 72))) {
            continue;
        }
        *(int *)(v5 + 92) = *(int *)(v5 + 92) + 1;
        *(unsigned short *)(v26 + 10) = *(unsigned short *)(v5 + 64);
        v38 = *(unsigned short *)(v26 + 8) * 12 + *(int *)(v5 + 88);
        v34 = *(unsigned short *)(v26 + 6) * 12 + *(int *)(v5 + 88);
        v24 = *(unsigned short *)(v26 + 4) * 12 + *(int *)(v5 + 88);
        v19 = 3;
        v8 = (int)&v83;
        while ((v19 = v19 - 1) >= 0) {
            *(float *)(v8 + 8) = 0.0f;
            *(float *)(v8 + 4) = 0.0f;
            *(float *)v8 = 0.0f;
            v8 = v8 + 12;
        }
        *(S12 *)&v83 = *(S12 *)v24;
        ((Memb<24, S12> *)&v93)->Set(*(S12 *)v34);
        ((Memb<12, S12> *)&v70)->Set(*(S12 *)v38);
        v85 = ((Unk *)&v70)->Func_00401e20((int)&v117, (int)&v83);
        v80 = ((Unk *)&v59)->Func_00401e20((int)&v153, (int)&v83);
        ((EVec3 *)v80)->Cross((int)&v157, v85);
        Func_004135c0((int)&v45, *(float *)(v26 + 12), (int)&v157);
        v92 = 0.0f;
        v93 = 0.0f;
        v94 = 0.0f;
        *(S12 *)&v94 = *(S12 *)&v45;
        v91 = -((EVec3 *)&v94)->Dot(*(const EVec3 *)&v83);
        if (!((Bits8<0, 1> *)&*(unsigned char *)(v5 + 56))->v && !(*(int *)v26 & 0x8000)) {
            v102 = 0;
        } else {
            v102 = 1;
        }
        v39 = (unsigned char)v102;
        v28 = DFMath::FindIntersection_00696d40(v5, *(float *)(v5 + 44), (int)&v83, (int)&v94, v39, v5 + 36, v5 + 52);
        if (v28 != 0) {
            *(int *)(v5 + 48) = v28;
            *(int *)(v5 + 60) = v113;
            *(unsigned char *)(v5 + 76) = 1;
            if (*(float *)(v5 + 36) == 0.0f) {
                return false;
            }
        }
    }
    return true;
}

bool Func_00415ee0(int a0, int a1, int a2, int a3)
{
    unsigned char v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S12 v70;
    S12 v59;
    S12 v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a1;
    *(int *)(v5 + 100) = *(int *)(v5 + 100) + 1;
    v11 = *(int *)(v5 + 84) + a2 * 4;
    v21 = 0;
    for (; (unsigned int)v21 < a3; v21 = v21 + 1) {
        v83 = ((int *)v11)[v21];
        v26 = Elem<12, 20>(*(int *)(v5 + 80), v83);
        if (*(unsigned short *)(v26 + 10) == *(unsigned short *)(v5 + 64) || !(*(int *)v26 & *(int *)(v5 + 68)) || !(1 << ((unsigned int)*(int *)v26 >> 22 & 3) & *(int *)(v5 + 72))) {
            continue;
        }
        *(int *)(v5 + 92) = *(int *)(v5 + 92) + 1;
        *(unsigned short *)(v26 + 10) = *(unsigned short *)(v5 + 64);
        v113 = *(unsigned short *)(v26 + 8) * 12 + *(int *)(v5 + 88);
        v94 = *(unsigned short *)(v26 + 6) * 12 + *(int *)(v5 + 88);
        v93 = *(unsigned short *)(v26 + 4) * 12 + *(int *)(v5 + 88);
        v92 = 3;
        v91 = (int)&v70;
        while ((v92 = v92 - 1) >= 0) {
            *(float *)(v91 + 8) = 0.0f;
            *(float *)(v91 + 4) = 0.0f;
            *(float *)v91 = 0.0f;
            v91 = v91 + 12;
        }
        *(S12 *)&v70 = *(S12 *)v93;
        ((Memb<16, S12> *)&v83)->Set(*(S12 *)v94);
        ((Memb<12, S12> *)&v59)->Set(*(S12 *)v113);
        if (!((Bits8<0, 1> *)&*(unsigned char *)(v5 + 56))->v && !(*(int *)v26 & 0x8000)) {
            v117 = 0;
        } else {
            v117 = 1;
        }
        v39 = v117;
        if (!v39) {
            v28 = DFMath::FindIntersectionCullBackfacing_00694b30(*(const EVec3 *)v5, *(const EVec3 *)(v5 + 24), *(float *)(v5 + 36), *(const ETri3 *)&v70, *(float *)(v5 + 36), 0);
        } else {
            v28 = DFMath::FindIntersection_00694980(*(const EVec3 *)v5, *(const EVec3 *)(v5 + 24), *(float *)(v5 + 36), *(const ETri3 *)&v70, *(float *)(v5 + 36), 0);
        }
        if (v28 != 0) {
            *(int *)(v5 + 48) = v28;
            *(int *)(v5 + 60) = v83;
            *(unsigned char *)(v5 + 76) = 1;
            if (*(float *)(v5 + 36) == 0.0f) {
                return false;
            }
        }
    }
    return true;
}

bool Func_00416130(int a0, int a1, int a2, int a3, int a4, float a5)
{
    unsigned char v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S12 v70;
    S12 v59;
    S12 v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a1;
    *(int *)(v5 + 100) = *(int *)(v5 + 100) + 1;
    v11 = *(int *)(v5 + 84) + a2 * 4;
    v21 = 0;
    for (; (unsigned int)v21 < a3; v21 = v21 + 1) {
        v83 = ((int *)v11)[v21];
        v26 = Elem<12, 20>(*(int *)(v5 + 80), v83);
        if (*(unsigned short *)(v26 + 10) == *(unsigned short *)(v5 + 64) || !(*(int *)v26 & *(int *)(v5 + 68)) || !(1 << ((unsigned int)*(int *)v26 >> 22 & 3) & *(int *)(v5 + 72))) {
            continue;
        }
        *(int *)(v5 + 92) = *(int *)(v5 + 92) + 1;
        *(unsigned short *)(v26 + 10) = *(unsigned short *)(v5 + 64);
        v113 = *(unsigned short *)(v26 + 8) * 12 + *(int *)(v5 + 88);
        v94 = *(unsigned short *)(v26 + 6) * 12 + *(int *)(v5 + 88);
        v93 = *(unsigned short *)(v26 + 4) * 12 + *(int *)(v5 + 88);
        v92 = 3;
        v91 = (int)&v70;
        while ((v92 = v92 - 1) >= 0) {
            *(float *)(v91 + 8) = 0.0f;
            *(float *)(v91 + 4) = 0.0f;
            *(float *)v91 = 0.0f;
            v91 = v91 + 12;
        }
        *(S12 *)&v70 = *(S12 *)v93;
        ((Memb<16, S12> *)&v83)->Set(*(S12 *)v94);
        ((Memb<12, S12> *)&v59)->Set(*(S12 *)v113);
        if (!((Bits8<0, 1> *)&*(unsigned char *)(v5 + 56))->v && !(*(int *)v26 & 0x8000)) {
            v117 = 0;
        } else {
            v117 = 1;
        }
        v39 = v117;
        if (!v39) {
            v28 = DFMath::FindIntersectionCullBackfacing_00694b30(*(const EVec3 *)v5, *(const EVec3 *)(v5 + 24), *(float *)(v5 + 36), *(const ETri3 *)&v70, *(float *)(v5 + 36), 0);
        } else {
            v28 = DFMath::FindIntersection_00694980(*(const EVec3 *)v5, *(const EVec3 *)(v5 + 24), *(float *)(v5 + 36), *(const ETri3 *)&v70, *(float *)(v5 + 36), 0);
        }
        if (v28 != 0) {
            *(int *)(v5 + 48) = v28;
            *(int *)(v5 + 60) = v83;
            *(unsigned char *)(v5 + 76) = 1;
            if (*(float *)(v5 + 36) == 0.0f) {
                return false;
            }
        }
    }
    if (*(float *)(v5 + 36) <= a5) {
        return false;
    }
    return true;
}

// ECollisionTree::CopyResults(ECollide&, EPolyCapsuleCheckInfo const&, unsigned int, EMat4 const*)
void ECollisionTree::CopyResults(ECollide &collide, const EPolyCapsuleCheckInfo &polyCapsuleCheckInfo, unsigned int a2, const EMat4 *mat4)
{
    S48 v85;
    S60 v80;
    S88 v43;
    int v38;
    S12 v34;
    S16 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    S36 v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    *(int *)((int)&collide + 168) = 0;
    v45 = a2 * 20 + m_c;
    ((Unk *)&v39)->Func_00418be0();
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    GetTri(a2, *(ETri3 *)&v39, *(EPlane *)&v28);
    *(S16 *)((int)&collide + 176) = *(S16 *)&v28;
    *(int *)((int)&collide + 172) = *(int *)v45;
    v5 = *(int *)((int)&polyCapsuleCheckInfo + 48) & 0xfff;
    *(int *)((int)&collide + 132) = a2;
    *(int *)((int)&collide + 136) = v5;
    *(float *)((int)&collide + 44) = *(float *)((int)&collide + 44) * *(float *)((int)&polyCapsuleCheckInfo + 36);
    *(S12 *)((int)&collide + 20) = *(S12 *)((Unk *)((int)&collide + 8))->Func_00401dc0((int)&v91, ((Unk *)((int)&collide + 32))->Func_00401e80((int)&v83, *(float *)((int)&collide + 44)));
    switch (*(int *)((int)&polyCapsuleCheckInfo + 48) & 0xf000) {
    case 0:
        return;
    case 0x3000:
        *(int *)((int)&collide + 124) = 2;
        if (*(float *)((int)&polyCapsuleCheckInfo + 44) == 0.0f && ((Bits8<0, 1> *)&*(unsigned char *)((int)&polyCapsuleCheckInfo + 56))->v) {
            *(S12 *)((int)&collide + 144) = *(S12 *)&v28;
        } else {
            *(S12 *)((int)&collide + 144) = *(S12 *)((Unk *)&v28)->Func_00401e80((int)&v92, v5 == 0 ? 1.0f : -1.0f);
        }
        break;
    case 0x2000:
        *(int *)((int)&collide + 124) = 3;
        v59 = v5 == 2 ? 0 : v5 + 1;
        ((Unk *)((Unk *)((int)&v39 + v5 * 12))->Func_00401e80((int)&v93, (float)(1.0f - *(float *)((int)&polyCapsuleCheckInfo + 52))))->Func_00401dc0((int)&v70, ((Unk *)((int)&v39 + v59 * 12))->Func_00401e80((int)&v94, *(float *)((int)&polyCapsuleCheckInfo + 52)));
        ((Unk *)&polyCapsuleCheckInfo)->Func_00401dc0((int)&v113, Func_004135c0((int)&v43, *(float *)((int)&polyCapsuleCheckInfo + 36), (int)&polyCapsuleCheckInfo + 24));
        *(S12 *)((int)&collide + 144) = *(S12 *)((Unk *)((Unk *)&v113)->Func_00401e20((int)&v117, (int)&v70))->Func_00413410((int)&v153);
        break;
    case 0x1000:
        *(int *)((int)&collide + 124) = 4;
        ((Unk *)&polyCapsuleCheckInfo)->Func_00401dc0((int)&v157, Func_004135c0((int)&v80, *(float *)((int)&polyCapsuleCheckInfo + 36), (int)&polyCapsuleCheckInfo + 24));
        *(S12 *)((int)&collide + 144) = *(S12 *)((Unk *)((Unk *)&v157)->Func_00401e20((int)&v8, (int)&v39 + v5 * 12))->Func_00413410((int)&v19);
    }
    if (((Bits8<2, 1> *)&*(unsigned char *)((int)&polyCapsuleCheckInfo + 56))->v) {
        *(float *)((int)&collide + 48) = *(float *)((int)&polyCapsuleCheckInfo + 40);
    } else {
        *(float *)((int)&collide + 48) = -1.0f;
    }
    if (mat4 != 0) {
        *(S16 *)((int)&collide + 176) = *(S16 *)((Unk *)mat4)->Func_00692e80((int)&v24, (int)&collide + 176);
        ((Unk *)mat4)->Func_004137f0((int)&v34, (int)&collide + 144);
        *(S12 *)((int)&collide + 144) = *(S12 *)&v34;
    }
    *(S12 *)((int)&collide + 156) = *(S12 *)((int)&collide + 176);
    (int)&collide + 156;
}

// ECollisionTree::CheckForCollision(EPolyCapsuleCheckInfo&, unsigned int)
bool ECollisionTree::CheckForCollision(EPolyCapsuleCheckInfo &polyCapsuleCheckInfo, unsigned int a1)
{
    S12 v236;
    int v232;
    int v227;
    S48 v223;
    int v198;
    int v194;
    S24 v190;
    float v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    S12 v83;
    float v70;
    S12 v59;
    float v45;
    S12 v39;
    S12 v28;
    S12 v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = a1 * 20 + m_c;
    v96 = *(unsigned short *)(v5 + 8) * 12 + m_18;
    v102 = *(unsigned short *)(v5 + 6) * 12 + m_18;
    v144 = *(unsigned short *)(v5 + 4) * 12 + m_18;
    v140 = 3;
    v106 = (int)&v39;
    while ((v140 = v140 - 1) >= 0) {
        *(float *)(v106 + 8) = 0.0f;
        *(float *)(v106 + 4) = 0.0f;
        *(float *)v106 = 0.0f;
        v106 = v106 + 12;
    }
    *(S12 *)&v39 = *(S12 *)v144;
    ((Memb<12, S12> *)&v39)->Set(*(S12 *)v102);
    ((Memb<24, S12> *)&v39)->Set(*(S12 *)v96);
    v21 = !((Bits8<0, 1> *)&*(unsigned char *)((int)&polyCapsuleCheckInfo + 56))->v && !(*(int *)v5 & 0x8000) ? false : true;
    if (*(float *)((int)&polyCapsuleCheckInfo + 44) == 0.0f) {
        if (!v21) {
            v11 = DFMath::FindIntersectionCullBackfacing_00694b30(*(const EVec3 *)&polyCapsuleCheckInfo, *(const EVec3 *)((int)&polyCapsuleCheckInfo + 24), *(float *)((int)&polyCapsuleCheckInfo + 36), *(const ETri3 *)&v39, *(float *)((int)&polyCapsuleCheckInfo + 36), 0);
        } else {
            v11 = DFMath::FindIntersection_00694980(*(const EVec3 *)&polyCapsuleCheckInfo, *(const EVec3 *)((int)&polyCapsuleCheckInfo + 24), *(float *)((int)&polyCapsuleCheckInfo + 36), *(const ETri3 *)&v39, *(float *)((int)&polyCapsuleCheckInfo + 36), 0);
        }
    } else {
        if (((Bits8<1, 1> *)&*(unsigned char *)((int)&polyCapsuleCheckInfo + 56))->v) {
            v148 = *(float *)((int)&polyCapsuleCheckInfo + 44);
            *(S12 *)&v59 = *(S12 *)&polyCapsuleCheckInfo;
            v45 = v148;
            v11 = DFMath::TestIntersection_00695000(*(const ETri3 *)&v39, *(const ESphere *)&v59) ? 0x3000 : 0;
            if (v11 && ((Bits8<2, 1> *)&*(unsigned char *)((int)&polyCapsuleCheckInfo + 56))->v) {
                v198 = ((Unk *)&v28)->Func_00401e20((int)&v24, (int)&v39);
                v194 = ((Unk *)&v26)->Func_00401e20((int)&v34, (int)&v39);
                ((EVec3 *)v194)->Cross((int)&v38, v198);
                Func_004135c0((int)&v83, *(float *)(v5 + 12), (int)&v38);
                v93 = 0.0f;
                v94 = 0.0f;
                v113 = 0.0f;
                *(S12 *)&v113 = *(S12 *)&v83;
                v92 = -((EVec3 *)&v113)->Dot(*(const EVec3 *)&v39);
                v91 = (double)v92 + ((EVec3 *)&v59)->Dot(*(const EVec3 *)&v113);
                if (v21 && v91 < 0.0f) {
                    v91 = -v91;
                }
                v70 = v45 - v91;
                if (*(float *)((int)&polyCapsuleCheckInfo + 40) != 0.0f && v70 > *(float *)((int)&polyCapsuleCheckInfo + 40)) {
                    v11 = 0;
                } else {
                    *(float *)((int)&polyCapsuleCheckInfo + 40) = v70;
                }
            }
        } else {
            v232 = ((Unk *)&v28)->Func_00401e20((int)&v43, (int)&v39);
            v227 = ((Unk *)&v26)->Func_00401e20((int)&v80, (int)&v39);
            ((EVec3 *)v227)->Cross((int)&v85, v232);
            Func_004135c0((int)&v117, *(float *)(v5 + 12), (int)&v85);
            v157 = 0.0f;
            v8 = 0.0f;
            v19 = 0.0f;
            *(S12 *)&v19 = *(S12 *)&v117;
            v153 = -((EVec3 *)&v19)->Dot(*(const EVec3 *)&v39);
            v11 = DFMath::FindIntersection_00696d40((int)&polyCapsuleCheckInfo, *(float *)((int)&polyCapsuleCheckInfo + 44), (int)&v39, (int)&v19, v21, (int)&polyCapsuleCheckInfo + 36, (int)&polyCapsuleCheckInfo + 52);
        }
    }
    if (v11 != 0) {
        *(int *)((int)&polyCapsuleCheckInfo + 48) = v11;
        return true;
    } else {
        return false;
    }
}

bool Func_004183d0(int a0, int a1, int a2, int a3)
{
    int v70;
    S8 v59;
    int v45;
    S36 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a1;
    v5 = *(int *)(v11 + 16) + a2 * 4;
    v21 = 0;
    for (; (unsigned int)v21 < a3; v21 = v21 + 1) {
        v28 = ((int *)v5)[v21];
        ((Unk *)*(int *)(v11 + 20))->Func_00414770((int)&v39, v28);
        v26 = Elem<12, 20>(*(int *)(v11 + 20), v28);
        if (*(unsigned short *)(v26 + 10) == *(unsigned short *)(v11 + 40)) {
            continue;
        }
        *(unsigned short *)(v26 + 10) = *(unsigned short *)(v11 + 40);
        if (!(*(int *)v26 & *(int *)(v11 + 8))) {
            continue;
        }
        if (!(1 << ((unsigned int)*(int *)v26 >> 22 & 3) & *(int *)(v11 + 12))) {
            continue;
        }
        if (DFMath::TestIntersection_00695000(*(const ETri3 *)&v39, *(const ESphere *)(v11 + 24))) {
            v70 = *(int *)v11;
            v45 = ((Unk *)v70)->Func_00408ca0(4, 0);
            *(int *)v45 = v28;
            *(int *)(v11 + 44) = *(int *)(v11 + 44) + 1;
        }
    }
    return true;
}

int Class_004184e0::Func_004184e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_00418550()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(20, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_004185b0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(20, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(20, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            (v21 = v5 * 20 + m_8) ? (*(unsigned short *)(v21 + 10) = 0, v21) : 0;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(20, a0);
        }
    }
}

void Class_00407c90::Func_00418840(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            (v21 = v5 * 12 + m_8) ? (*(float *)(v21 + 8) = 0.0f, *(float *)(v21 + 4) = 0.0f, *(float *)v21 = 0.0f, v21) : 0;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(12, a0);
        }
    }
}

// EVec3::Cross(EVec3 const&) const
int EVec3::Cross(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = KD(m_4 * *(float *)(a1 + 8)) - *(float *)(a1 + 4) * m_8;
    v11 = KD(m_8 * *(float *)a1) - *(float *)(a1 + 8) * m_0;
    v5 = KD(m_0 * *(float *)(a1 + 4)) - *(float *)a1 * m_4;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_00418a90::Func_00418a90(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 + m_0;
    v21 = *(float *)(a1 + 4) + m_4;
    v11 = *(float *)(a1 + 8) + m_8;
    v5 = *(float *)(a1 + 12) + m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00418b00::Func_00418b00(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = KD(m_0) - *(float *)a1;
    v21 = KD(m_4) - *(float *)(a1 + 4);
    v11 = KD(m_8) - *(float *)(a1 + 8);
    v5 = KD(m_c) - *(float *)(a1 + 12);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00418b70::Func_00418b70(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = a1 * m_0;
    v21 = a1 * m_4;
    v11 = a1 * m_8;
    v5 = a1 * m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00418be0::Func_00418be0()
{
    int v11;
    int v5;

    v11 = 3;
    v5 = (int)this;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    return (int)this;
}

int Class_00418c30::Func_00418c30()
{
    m_0 = 0;
    ((Unk *)((int)this + 4))->Func_00412730(0, 0);
    return (int)this;
}

int Class_00418c60::Func_00418c60()
{
    S52 v5;

    return ((Unk *)((int)this + 4))->Func_004127a0();
}

void Class_00418c80::Func_00418c80(int a0, int a1, int a2, int a3)
{
}

void Class_00418c90::Func_00418c90(int a0, int a1, int a2, int a3)
{
}

void Class_00418ca0::Func_00418ca0(int a0, int a1, int a2, int a3)
{
}

void Class_00418cb0::Func_00418cb0(int a0, int a1)
{
}

void Class_00418cc0::Func_00418cc0(int a0, int a1, int a2)
{
}

void Class_00418cd0::Func_00418cd0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)this + 4;
    v5 = 0;
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
        v26 = (v5 << 4) + *(int *)(v11 + 8);
        if ((unsigned char)(*(float *)v26 == *(float *)a0 && *(float *)(v26 + 4) == *(float *)(a0 + 4) && *(float *)(v26 + 8) == *(float *)(a0 + 8) ? 1 : 0) && *(float *)(*(int *)(v11 + 8) + (v5 << 4) + 12) == *(float *)(a0 + 12)) {
            return;
        }
    }
    v21 = Func_00418ea0(16, (int)this + 4, 0);
    v21 != 0 ? (*(S16 *)v21 = *(S16 *)a0, v21) : 0;
}

void Class_00418df0::Func_00418df0(int a0, int a1, int a2, int a3)
{
}

void Class_00418e00::Func_00418e00(int a0, int a1, int a2, int a3, int a4, int a5)
{
}

void Class_00418e10::Func_00418e10(int a0, int a1, int a2)
{
}

void Class_00418e20::Func_00418e20()
{
}

void Class_00418e30::Func_00418e30()
{
}

int Class_00418e40::Func_00418e40()
{
    m_0 = 0;
    return (int)this;
}

void Class_00418e60::Func_00418e60()
{
}

void Class_00418e70::Func_00418e70(int a0, int a1, int a2)
{
}

void Class_00418e80::Func_00418e80()
{
}

void Class_00418e90::Func_00418e90()
{
}

int Func_00418ea0(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(16, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return (v5 << 4) + *(int *)(a1 + 8);
}
