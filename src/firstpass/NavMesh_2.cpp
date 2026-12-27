// First pass, NavMesh.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S60 { int m[15]; };
struct S72 { int m[18]; };
struct S128 { int m[32]; };
struct S4096 { int m[1024]; };

// globals, named after their address
extern S12 g_783a3c_v3;
extern int g_786a70;
extern int g_786a74;
extern int g_786a78;
extern int g_786a7c;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct W2_i {
    virtual void v0();
    virtual void v1();
    virtual int __stdcall Call();
};
struct W16_ii {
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
    virtual int __stdcall Call(int);
};

extern "C" __declspec(dllimport) int __stdcall ExitProcess(int);
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00413100(int);
    float Func_00413310();
    int Func_00418be0();
    int Func_0045aaa0(int, float);
    unsigned char Func_0045f3c0(int, int, int);
    int Func_004652f0(int);
};

int Func_004135c0(int, float, int);
int Func_0045f450(int, int);
int Func_0045f610();
unsigned char Func_00465460();
int Func_004657e0(int);
int Func_006ed06e(int, int, int);

class EListBase : public Unk {
public:
    int Sort(int);
};

class ENavMesh : public Unk {
public:
    bool IsReachable_0045e850(ENavQuery *navQuery);
    int AdjustForObstacles(EVec3 &, const EVec3 &, const EVec3 &, float, const EEntity *, const EEntity *);
    bool GetCollisionTri(int, ETri3 &);
    int GetLastSolidPoly(int, int, int);
    int GetNextSolidPoly(int, int, int);
    int IsPathSolid(int, int, EVec3 *, int, bool);
    bool IsReachable_Internal(ENavQuery *);
    int RenderNavLink(ENavLink &, int, int, int);
    int RenderPath(int, int, int);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class ENavQuery : public Unk {
public:
    int Construct();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

// ENavMesh::IsReachable(ENavQuery*)
bool ENavMesh::IsReachable_0045e850(ENavQuery *navQuery)
{
    S20 v114;
    S60 v110;
    int v67;
    S60 v58;
    S60 v56;
    S60 v54;
    S60 v48;
    S60 v46;
    int v209;
    S12 v205;
    S12 v201;
    S12 v176;
    S12 v172;
    S12 v167;
    S12 v163;
    S12 v127;
    S12 v123;
    S12 v88;
    S12 v52;
    S12 v216;
    S12 v212;
    S12 v189;
    S12 v185;
    int v181;
    S12 v137;
    S12 v133;
    S12 v31;
    S12 v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    S16 v223;
    float v198;
    S36 v194;
    int v190;
    unsigned char v148;
    unsigned char v144;
    unsigned char v140;
    unsigned char v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    int v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    int v8;
    S12 v157;
    int v153;
    S24 v117;
    int v113;
    S32 v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    S16 v5;
    S36 v208;
    float v204;
    int v200;
    int v179;
    S12 v175;
    S12 v171;
    S12 v168;
    unsigned char v164;
    unsigned char v160;
    unsigned char v126;
    unsigned char v122;
    int v82;
    int v78;
    int v71;
    int v68;
    int v51;
    int v30;
    int v29;

    if (*(int *)navQuery == 255 || *(int *)((int)navQuery + 8) == 255) {
        return false;
    }
    if (*(int *)navQuery >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff) || *(int *)((int)navQuery + 8) >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    if ((*(int *)((int)navQuery + 24) & 1)) {
        if (*(int *)((int)navQuery + 44) == *(int *)((int)navQuery + 48) && *(int *)navQuery == *(int *)((int)navQuery + 8)) {
            v29 = (*(int *)navQuery << 7) + m_54;
            v30 = ((ENavMesh *)v29)->IsPathSolid(*(int *)((int)navQuery + 4), *(int *)((int)navQuery + 12), (EVec3 *)(*(int *)((int)navQuery + 68)), *(int *)((int)navQuery + 28), *(int *)((int)navQuery + 24) & 4);
            if (v30 == 1) {
                return true;
            } else {
                if (v30 == -1) {
                    *(int *)((int)navQuery + 24) = *(int *)((int)navQuery + 24) | 2;
                    return false;
                } else {
                    return false;
                }
            }
        } else {
            v51 = (*(int *)navQuery << 7) + m_54;
            v68 = 0;
            for (; (unsigned int)v68 < ((unsigned int)*(int *)(v51 + 88) >> 5 & 0x7ffffff); v68 = v68 + 1) {
                v71 = v68 * 44 + *(int *)(v51 + 96);
                if (*(int *)(v71 + 16) != 0 && (*(int *)(*(int *)(v71 + 16) + 8) == *(int *)((int)navQuery + 48) || (*(int *)(*(int *)(*(int *)(v71 + 16) + 8) + 20) == 0 && *(int *)((int)navQuery + 48) == 0)) && (*(int *)(*(int *)(v71 + 16) + 12) & 255) == *(int *)((int)navQuery + 8)) {
                    if ((*(int *)v71 & 0x2000000)) {
                        return true;
                    }
                    v82 = *(int *)(*(int *)(*(int *)(v71 + 16) + 8) + 52);
                    v82 = ((*(int *)(*(int *)(v71 + 16) + 12) & 255) << 7) + *(int *)(v82 + 84);
                    v78 = ((ENavMesh *)v82)->GetNextSolidPoly((unsigned int)*(int *)(*(int *)(v71 + 16) + 12) >> 8 & 0xffffff, *(int *)((int)navQuery + 12), *(int *)((int)navQuery + 28));
                    if (*(int *)((int)navQuery + 68) != 0) {
                        if (v78 == -1) {
                            if (*(int *)((int)navQuery + 68) != 0) {
                                v209 = *(int *)((int)navQuery + 68);
                                *(float *)v209 = 0.0f;
                                *(float *)(v209 + 4) = 0.0f;
                                *(float *)(v209 + 8) = 0.0f;
                            }
                        } else {
                            ((Unk *)&v175)->Func_00418be0();
                            ((ENavMesh *)v82)->GetCollisionTri(v78, *(ETri3 *)&v175);
                            v122 = (int)((*(int *)((int)navQuery + 24) & 4) != 0);
                            v181 = v122 ? Func_0045f450((int)&v185, (int)&v175) : ((Unk *)((Unk *)((Unk *)&v175)->Func_00401dc0((int)&v189, (int)&v171))->Func_00401dc0((int)&v212, (int)&v168))->Func_0045aaa0((int)&v216, 3.0f);
                            *(S12 *)*(int *)((int)navQuery + 68) = *(S12 *)v181;
                        }
                    }
                }
            }
            return false;
        }
    }
    if (*(int *)((int)navQuery + 44) == *(int *)((int)navQuery + 48) && *(int *)navQuery == *(int *)((int)navQuery + 8)) {
        if (*(int *)((int)navQuery + 4) == *(int *)((int)navQuery + 12)) {
            v200 = (*(int *)navQuery << 7) + m_54;
            if (*(unsigned char *)(g_78bc20 + 135)) {
                ((ENavMesh *)v200)->RenderPath(*(int *)((int)navQuery + 4), *(int *)((int)navQuery + 12), 0);
            }
            if (*(int *)((int)navQuery + 68) != 0 && *(int *)((int)navQuery + 36) != 0 && *(int *)((int)navQuery + 40) != 0) {
                *(S12 *)*(int *)((int)navQuery + 68) = *(S12 *)((Unk *)*(int *)((int)navQuery + 40))->Func_00401e20((int)&v52, *(int *)((int)navQuery + 36));
                ((Unk *)*(int *)((int)navQuery + 68))->Func_00413310();  // EVec3::Normalize
                ((ENavMesh *)v200)->AdjustForObstacles(*(EVec3 *)(*(int *)((int)navQuery + 68)), *(const EVec3 *)(*(int *)((int)navQuery + 36)), *(const EVec3 *)(*(int *)((int)navQuery + 40)), (float)(*(float *)((int)navQuery + 32) * 1.1f), (const EEntity *)(*(int *)((int)navQuery + 16)), (const EEntity *)(*(int *)((int)navQuery + 20)));
                ((Unk *)&v208)->Func_00418be0();
                if (!((ENavMesh *)v200)->GetCollisionTri(*(int *)((int)navQuery + 4), *(ETri3 *)&v208)) {
                    return false;
                }
                ((Unk *)&v208)->Func_004652f0((int)&v5);
                v204 = ((EVec3 *)&v5)->Dot(*(const EVec3 *)(*(int *)((int)navQuery + 68)));
                ((Unk *)*(int *)((int)navQuery + 68))->Func_00413100(Func_004135c0((int)&v88, v204, (int)&v5));
            }
            return true;
        }
        v179 = (*(int *)navQuery << 7) + m_54;
        if (*(int *)((int)navQuery + 36) != 0) {
            g_783a3c_v3 = *(S12 *)*(int *)((int)navQuery + 36);
            ((EListBase *)(v179 + 104))->Sort((int)&Func_0045f610);
        }
        return ((ENavMesh *)v179)->IsReachable_Internal(navQuery);
    } else {
        v11 = (*(int *)navQuery << 7) + m_54;
        if (*(int *)((int)navQuery + 36) != 0) {
            g_783a3c_v3 = *(S12 *)*(int *)((int)navQuery + 36);
            ((EListBase *)(v11 + 104))->Sort((int)&Func_0045f610);
        }
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)*(int *)(v11 + 88) >> 5 & 0x7ffffff); v21 = v21 + 1) {
            v26 = v21 * 44 + *(int *)(v11 + 96);
            if (*(int *)(v26 + 16) != 0 && ((*(int *)(*(int *)(*(int *)(v26 + 16) + 8) + 20) == 0 && *(int *)((int)navQuery + 48) == 0) || *(int *)(*(int *)(v26 + 16) + 8) == *(int *)((int)navQuery + 48)) && (*(int *)(*(int *)(v26 + 16) + 12) & 255) == *(int *)((int)navQuery + 8)) {
                v28 = 1;
                v83 = ((Unk *)v11)->Func_0045f3c0(*(int *)((int)navQuery + 4), (unsigned int)*(int *)(v26 + 12) >> 8 & 0xffffff, *(int *)((int)navQuery + 28));
                v70 = 255;
                if (v83 > 0) {
                    v70 = ((int *)((*(int *)((int)navQuery + 4) << 5) + *(int *)(v11 + 36) + 4))[v83];
                    if (v70 != ((unsigned int)*(int *)(v26 + 12) >> 8 & 0xffffff)) {
                        *(S72 *)&v157 = *(S72 *)navQuery;
                        v153 = (unsigned int)*(int *)(v26 + 12) >> 8 & 0xffffff;
                        v8 = ((ENavMesh *)v11)->GetLastSolidPoly(*(int *)((int)navQuery + 4), (unsigned int)*(int *)(v26 + 12) >> 8 & 0xffffff, *(int *)((int)navQuery + 28));
                        if (v8 != -1) {
                            ((Unk *)&v38)->Func_00418be0();
                            ((ENavMesh *)v11)->GetCollisionTri(v8, *(ETri3 *)&v38);
                            ((Unk *)((Unk *)((Unk *)&v38)->Func_00401dc0((int)&v123, (int)&v34))->Func_00401dc0((int)&v127, (int)&v24))->Func_0045aaa0((int)&v19, 3.0f);
                            v113 = (int)&v19;
                            v28 = ((ENavMesh *)v11)->IsReachable_Internal((ENavQuery *)&v157);
                        } else {
                            v28 = 0;
                        }
                    } else {
                        if (*(int *)((int)navQuery + 68) != 0 && *(int *)((int)navQuery + 36) != 0 && *(int *)((int)navQuery + 40) != 0) {
                            v43 = ((ENavMesh *)v11)->GetLastSolidPoly(*(int *)((int)navQuery + 4), (unsigned int)*(int *)(v26 + 12) >> 8 & 0xffffff, *(int *)((int)navQuery + 28));
                            if (v43 != -1) {
                                ((Unk *)&v102)->Func_00418be0();
                                ((ENavMesh *)v11)->GetCollisionTri(v43, *(ETri3 *)&v102);
                                ((Unk *)((Unk *)((Unk *)&v102)->Func_00401dc0((int)&v163, (int)&v96))->Func_00401dc0((int)&v167, (int)&v85))->Func_0045aaa0((int)&v80, 3.0f);
                                *(S12 *)*(int *)((int)navQuery + 68) = *(S12 *)((Unk *)&v80)->Func_00401e20((int)&v172, *(int *)((int)navQuery + 36));
                                ((Unk *)*(int *)((int)navQuery + 68))->Func_00413310();  // EVec3::Normalize
                            } else {
                                v67 = *(int *)((int)navQuery + 68);
                                *(float *)v67 = 0.0f;
                                *(float *)(v67 + 4) = 0.0f;
                                *(float *)(v67 + 8) = 0.0f;
                            }
                        }
                    }
                } else {
                    v28 = 0;
                }
                if (v28) {
                    v190 = Elem<84, 128>(*(int *)((int)navQuery + 56), *(int *)(*(int *)(v26 + 16) + 12) & 255);
                    v106 = 1;
                    if (K(1)) {
                        ((ENavQuery *)&v7)->Construct();
                        Func_006ed06e((int)&v7, 0, 72);  // msvcr90.dll!memset
                        v236 = (unsigned int)*(int *)(*(int *)(v26 + 16) + 12) >> 8 & 0xffffff;
                        v227 = *(int *)((int)navQuery + 12);
                        v198 = *(float *)((int)navQuery + 32);
                        v106 = ((ENavMesh *)v190)->IsReachable_Internal((ENavQuery *)&v7);
                    }
                    if (v106) {
                        if (*(unsigned char *)(g_78bc20 + 135)) {
                            ((ENavMesh *)v190)->RenderPath((unsigned int)*(int *)(*(int *)(v26 + 16) + 12) >> 8 & 0xffffff, *(int *)((int)navQuery + 12), 0);
                            ((ENavMesh *)v11)->RenderNavLink(*(ENavLink *)v26, *(int *)((int)navQuery + 4), *(int *)((int)navQuery + 12), *(int *)((int)navQuery + 28));
                        }
                        if (v70 == ((unsigned int)*(int *)(v26 + 12) >> 8 & 0xffffff)) {
                            if ((*(int *)v26 & 0x2000000)) {
                                v12 = ((ENavMesh *)v190)->GetNextSolidPoly((unsigned int)*(int *)(*(int *)(v26 + 16) + 12) >> 8 & 0xffffff, *(int *)((int)navQuery + 12), *(int *)((int)navQuery + 28));
                                if (v12 != -1) {
                                    ((Unk *)&v137)->Func_00418be0();
                                    ((ENavMesh *)v190)->GetCollisionTri(v12, *(ETri3 *)&v137);
                                    ((Unk *)((Unk *)((Unk *)&v137)->Func_00401dc0((int)&v176, (int)&v133))->Func_00401dc0((int)&v201, (int)&v31))->Func_0045aaa0((int)&v25, 3.0f);
                                    *(S12 *)*(int *)((int)navQuery + 68) = *(S12 *)((Unk *)&v25)->Func_00401e20((int)&v205, *(int *)((int)navQuery + 36));
                                    ((Unk *)*(int *)((int)navQuery + 68))->Func_00413310();  // EVec3::Normalize
                                }
                            } else {
                                *(int *)((int)navQuery + 24) = *(int *)((int)navQuery + 24) | 1;
                            }
                        }
                        return true;
                    }
                }
            }
        }
        return false;
    }
}

int Func_004657e0(int a0)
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
    S128 v26;
    S4096 v21;
    int v11;
    int v5;

    v5 = a0;
    v28 = 100;
    switch (g_786a7c) {
    case 1:
        v5 = v5 + 100;
        v28 = v28 + 100;
        break;
    case 2:
        v5 = v5 + 200;
        v28 = v28 + 200;
    }
    if (g_786a78 != 0) {
        v8 = 0;
        v157 = 0;
        v153 = 0;
        v117 = 0;
        v113 = 0;
        v94 = 0;
        v93 = 1;
        v92 = g_786a70;
        v91 = 1;
        v83 = 0;
        v70 = 0;
        v59 = 0;
        v45 = 0;
        v39 = -0x80000000;
        ((W16_ii *)g_786a78)->Call((int)&v8);
        ((W2_i *)g_786a78)->Call();
        g_786a78 = 0;
    }
    if (g_786a74 != 0) {
        ((W2_i *)g_786a74)->Call();
    }
    ShowWindow(g_786a70, 0);
    Func_00465460();
    LoadStringA(GetModuleHandleA(0, v28, (int)&v26, 128));
    LoadStringA(GetModuleHandleA(0, v5, (int)&v21, 0x1000));
    MessageBoxA(g_786a70, (int)&v21, (int)&v26, 0);
    return ExitProcess(1);
}
