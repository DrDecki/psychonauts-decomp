// First pass, CollisionManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S192 { int m[48]; };

// globals, named after their address
extern char g_782f7c_c;
extern char g_795870_c;
extern int g_782f6c;
extern int g_782f70;
extern int g_795868;
extern unsigned char g_783010_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V21_bi {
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
    virtual bool Call(int);
};

extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040bb00();
    int Func_0040c860(int);
    int Func_0040ca80(int, int, int, int, int, int);
    int Func_0040cb10();
    int Func_0040cbe0(int);
    int Func_0040cc40();
    int Func_0040e580(int);
    int Func_00412440(int);
    int Func_004127a0();
    int Func_00412bf0();
    int Func_00412e60(int);
};

int Func_0040c5a0();
bool Func_0040c690(int, int, int);
int Func_006aad00(int);

class Class_0040ca80 : public Unk {
public:
    int Func_0040cbe0(int a0);

    int m_0;
    int m_4;
    char pad8[0x1c];
    int m_24;
    int m_28;
};

class ECollide : public Unk {
public:
    bool QuickCullEntity(const EEntity *);
};

class ECollisionManager : public Unk {
public:
    int Collide_Spheres_Entities(ECollide &collide);
    int Collide_OneSphere_Entities(ECollide &);
};

class EQueuedReloadAnim : public Unk {
public:
    int Destruct();

    char pad0[0x14];
    int m_14;
    char pad18[0x10];
    int m_28;
    char pad2c[0x10];
    int m_3c;
    unsigned char m_40;
};

class ETriCache : public Unk {
public:
    int Destruct();
};

// EQueuedReloadAnim::~EQueuedReloadAnim()
int EQueuedReloadAnim::Destruct()
{
    S52 v5;

    if (m_28 != 0 && m_28 != Func_006aad00(0)) {
        CloseHandle(m_28);
        m_28 = 0;
    }
    if (m_40) {
        VirtualFree(m_14, 0, 0x8000);
    }
    if (m_3c != 0) {
        CloseHandle(m_3c);
        m_3c = 0;
    }
    return Func_0040bb00();
}

bool Func_0040c690(int a0, int a1, int a2)
{
    int v19;
    S8 v8;
    int v157;
    int v153;
    S8 v117;
    S60 v113;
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

    ((Unk *)&v70)->Func_0040c860(a0);
    v21 = 1;
    v83 = 0;
    for (; v83 < 3; v83 = v83 + 1) {
        v21 = (((int *)&v39)[v83] - ((int *)&v70)[v83] + 1) * v21;
        if ((unsigned int)v21 > a2) {
            return false;
        }
    }
    v157 = *(int *)(a1 + 4);
    v153 = ((Unk *)*(int *)(a1 + 8))->Func_00408ca0(v21 << 1, 1);
    *(int *)(a1 + 4) = *(int *)(a1 + 4) + v21;
    v5 = *(int *)a1 + v157 * 2;
    v11 = 0;
    v91 = v70;
    for (; v91 <= v39; v91 = v91 + 1) {
        v92 = v59;
        for (; v92 <= v28; v92 = v92 + 1) {
            v93 = v45;
            for (; v93 <= v26; v93 = v93 + 1) {
                v19 = (unsigned int)((v93 << 16) + v91 + v92 * 0x329) % 0x7ff;
                ((unsigned short *)v5)[v11] = (unsigned short)v19 + 1;
                v11 = v11 + 1;
            }
        }
    }
    if (g_783010_b) {
        qsort((void *)v5, v21, 2, (int (__cdecl *)(const void *, const void *))(int)&Func_0040c5a0);
        v94 = 0;
        v11 = 0;
        for (; (unsigned int)v11 < v21; v11 = v11 + 1) {
            if (((unsigned short *)v5)[v94] != ((unsigned short *)v5)[v11]) {
                v94 = v94 + 1;
                ((unsigned short *)v5)[v94] = ((unsigned short *)v5)[v11];
            }
        }
        v94 = v94 + 1;
    }
    return true;
}

// ECollisionManager::CollideeInfo::Iter::Reset(unsigned int)
int Class_0040ca80::Func_0040cbe0(int a0)
{
    m_28 = 0;
    m_24 = 0;
    m_4 = a0 == -1 ? (*(int *)(m_0 + 44) = *(int *)(m_0 + 44) + 1, *(int *)(m_0 + 44)) : a0;
    return Func_0040cc40();  // ECollisionManager::CollideeInfo::Iter::Advance()
}

// ECollisionManager::Collide_Spheres_Entities(ECollide&)
int ECollisionManager::Collide_Spheres_Entities(ECollide &collide)
{
    S28 v144;
    int v140;
    S20 v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S64 v113;
    int v94;
    S52 v93;
    int v92;
    S8 v91;
    S60 v83;
    S24 v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    S36 v26;
    int v21;
    S12 v11;
    int v5;

    if ((*(int *)((int)&collide + 56) & 64)) {
        return 0;
    }
    if (!(*(int *)((int)&collide + 56) & 7) && (*(int *)((int)&collide + 56) & 8)) {
        return 0;
    }
    ((Unk *)&collide)->Func_00412440((int)&v70);
    v34 = TlsGetValue(g_795868);
    if (v34 != (int)&g_795870_c) {
        v38 = 0;
    }
    if (v34 != 0) {
        v43 = v34;
        goto L_40e1f8;
    }
    v43 = (int)&g_795870_c;
    L_40e1f8:;
    ((Unk *)&v26)->Func_0040ca80((int)this, (int)&v70, 1, v43, -1, 0);  // ECollisionManager::CollideeInfo::Iter::Iter(ECollisionManager*, EBox3 const&, ECollideeType, EMemStack&, unsigned int, bool)
    v80 = TlsGetValue(g_795868);
    if (v80 != (int)&g_795870_c) {
        v85 = 0;
    }
    if (v80 != 0) {
        v96 = v80;
        goto L_40e263;
    }
    v96 = (int)&g_795870_c;
    L_40e263:;
    v45 = 0;
    ((Unk *)&v39)->Func_00408d40(v96);
    v59 = ((Unk *)(*(int *)&v39))->Func_00408ca0(0, 4);
    for (; Bool((int)(v21 != -1)); ((Unk *)&v26)->Func_0040cc40()) {  // ECollisionManager::CollideeInfo::Iter::Advance()
        v102 = v5 * 12 + *(int *)((*(int *)&v26) + 16);
        if (((ECollide *)&collide)->QuickCullEntity((const EEntity *)(*(int *)(v102 + 4)))) {
            g_782f6c = g_782f6c + 1;
        } else {
            g_782f70 = g_782f70 + 1;
            ((Unk *)&v59)->Func_00412e60(AtN<12>(*(int *)((*(int *)&v26) + 16) + 4, v5));
        }
    }
    *(S192 *)&v113 = *(S192 *)&collide;
    v28 = -1;
    v117 = 0;
    for (; v117 < v92; v117 = v117 + 1) {
        ((ECollisionManager *)&v113)->Collide_OneSphere_Entities(*(ECollide *)v117);
        v153 = 1;
        v8 = (int)&v59;
        v157 = 0;
        for (; v140 = *(int *)(v8 + 4), Bool((int)((unsigned int)v157 < v140)); v157 = v157 + 1) {
            if (((V21_bi *)*(int *)((Iter<0, 0, 4> *)&v8)->At())->Call((int)&v113)) {
                v153 = 2;
            }
        }
        if (v153 == 2) {
            v28 = v117;
        }
        ((Unk *)&v113)->Func_0040e580(v117);
    }
    if (v28 == -1) {
        v19 = 1;
        ((Unk *)&v39)->Func_00408db0();
        ((Unk *)&v26)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
        return v19;
    } else {
        v94 = *(int *)((int)&collide + 64);
        memcpy((void *)&collide, (void *)&v113, 192);
        *(int *)((int)&collide + 128) = v28;
        v24 = 2;
        ((Unk *)&v39)->Func_00408db0();
        ((Unk *)&v26)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
        return v24;
    }
    ((Unk *)&v39)->Func_00408db0();
    return ((Unk *)&v26)->Func_0040cb10();  // ECollisionManager::CollideeInfo::Iter::~Iter()
}

// ETriCache::~ETriCache()
int ETriCache::Destruct()
{
    S44 v21;
    S60 v11;
    int v5;

    v5 = (int)&g_782f7c_c;
    while (*(int *)v5 != 0 && *(int *)v5 != (int)this) {
        v5 = *(int *)v5 + 204;
    }
    *(int *)v5 = *(int *)(*(int *)v5 + 204);
    ((Unk *)((int)this + 192))->Func_00412bf0();
    return ((Unk *)((int)this + 180))->Func_004127a0();
}
