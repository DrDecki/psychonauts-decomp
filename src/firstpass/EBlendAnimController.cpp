// First pass, EBlendAnimController.cpp.

#include "firstpass.h"

struct S28 { int m[7]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

struct N8 {
    char m[8];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern int g_781d90;
extern int g_78bc20;

// member functions of any class
struct Unk {
    bool Func_0040b9f0();
    int Func_0048d2f0(int);
    int Func_0048d990();
    int Func_0048e870();
    void Func_0048ee00();
    bool Func_0048ee50(int);
    bool Func_0048eec0(int);
    int Func_0048ef70();
    int Func_0048efe0(int, int);
};

int Func_006ed156(int, int, int);

class Class_0048d990 : public Unk {
public:
    int Func_0048d990();
    void Func_0048ee00();
    bool Func_0048ee50(int a0);
    bool Func_0048eec0(int a0);
    int Func_0048efe0(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

class EBlendAnim : public Unk {
public:
    int Construct();
    float GetAnimCompletion();
    int SetAutoBlend(int, float);
    int dynamicBind(const EBlendShape &);
    int getBlendWeights();
    int quickBind(const EBlendShapeController &);
    int setSkelAnim(ESkelAnim *);
    int update(float);
};

class EBlendAnimController : public Unk {
public:
    bool loadBlendAnim(const char *str, bool a1, bool a2, ESkelAnim *skelAnim, float a4, bool a5, bool a6);
    void stopBlendAnim(const char *str, float a1);
    void unloadBlendAnim(const char *str);
    void unloadBlendAnimRef(EDynamicCacheFile *dynamicCacheFile);
    void update(float a0);
    float GetBlendAnimCompletion(const char *str);
    bool IsBlendAnimLoaded(const char *str);
    void houseclean();
    int getBlendWeights();
    void Construct();
    int Part_0048e2c0_1(int a200);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class EBlendAnimManager : public Unk {
public:
    int AbortAsyncRequest_0048f7a0(BlendAnimRequest *);
    int AbortAsyncRequest_0048f7e0(EBlendAnimShared *);
    int StartAsyncRequest();
    int getBlendAnim(const char *);
    int getBlendAnimCacheRef(const char *);
    bool releaseBlendAnim(EBlendAnim *);
};

class EBlendAnimShared : public Unk {
public:
    int Construct();
    unsigned char loadFromMemoryFixup(char *, unsigned int);
};

class EFileManager : public Unk {
public:
    int GetFullPath(int, int, int, int);
};

class EQueuedReloadAnim : public Unk {
public:
    int GetData();
    bool Init_0040b4c0(int, int, int, int, int);
};

class ESkelAnim : public Unk {
public:
    int setBlendAnim(EBlendAnim *);
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
};

int Class_0048d990::Func_0048d990()
{
    S28 v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    Func_0048efe0(11, 8);
    m_1c = 0;
    m_18 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 64; v5 = v5 + 1) {
        ((float *)((int)this + 0x124))[v5] = 0.0f;
    }
    return (int)this;
}

// EBlendAnimController::loadBlendAnim(char const*, bool, bool, ESkelAnim*, float, bool, bool)
bool EBlendAnimController::loadBlendAnim(const char *str, bool a1, bool a2, ESkelAnim *skelAnim, float a4, bool a5, bool a6)
{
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
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    v5 = 0;
    if (skelAnim != 0) {
        v157 = *(int *)(*(int *)((int)skelAnim + 4) + 92);
        if (v157 == 0) {
            return false;
        }
        v94 = (int)_aligned_malloc(0x124, 16);
        v5 = v94 != 0 ? ((EBlendAnim *)v94)->Construct() : 0;
        v8 = *(int *)(*(int *)((int)skelAnim + 4) + 92);
        *(int *)v5 = v8;
        v19 = *(int *)v5;
        *(int *)(v19 + 32) = *(int *)(v19 + 32) + 1;
    } else {
        if (a5) {
            (int)strncpy((char *)(int)&v21, (const char *)((EFileManager *)g_781d90)->GetFullPath((int)str, 9, 0, 0), 0x103);
            *(char *)((char *)&v21 + 259) = 0;
            v26 = 0;
            v11 = ((EBlendAnimManager *)m_18)->StartAsyncRequest();
            if (v11 != 0) {
                if (((EQueuedReloadAnim *)(v11 + 8))->Init_0040b4c0((int)&v21, -1, -1, 1, 9)) {
                    v113 = (int)_aligned_malloc(36, 16);
                    v26 = v113 != 0 ? ((EBlendAnimShared *)v113)->Construct() : 0;
                    v39 = strlen((const char *)(int)&v21);
                    v24 = *(int *)(v11 + 36);
                    v117 = (int)_aligned_malloc(v24 + v39 + 1, 16);
                    v28 = v117;
                    v34 = *(int *)(v11 + 36);
                    (int)strncpy((char *)(v28 + v34), (const char *)(int)&v21, v39 + 1);
                    v38 = *(int *)(v11 + 36);
                    *(int *)(v26 + 28) = v28 + v38;
                    *(int *)(v11 + 76) = v28;
                    *(int *)(v11 + 4) = v26;
                    if (((Unk *)(v11 + 8))->Func_0040b9f0()) {
                        v43 = *(int *)(v11 + 36);
                        Func_006ed156(*(int *)(v11 + 76), ((EQueuedReloadAnim *)(v11 + 8))->GetData(), v43);  // msvcr90.dll!memcpy
                        v80 = *(int *)(v11 + 36);
                        ((EBlendAnimShared *)*(int *)(v11 + 4))->loadFromMemoryFixup((char *)(*(int *)(v11 + 76)), v80);
                        ((EBlendAnimManager *)m_18)->AbortAsyncRequest_0048f7a0((BlendAnimRequest *)v11);
                    }
                } else {
                    ((EBlendAnimManager *)m_18)->AbortAsyncRequest_0048f7a0((BlendAnimRequest *)v11);
                }
            }
            if (v26 == 0) {
                return false;
            }
            v153 = (int)_aligned_malloc(0x124, 16);
            v5 = v153 != 0 ? ((EBlendAnim *)v153)->Construct() : 0;
            *(int *)v5 = v26;
            *(unsigned char *)(v5 + 0x110) = 1;
        } else {
            v5 = ((EBlendAnimManager *)m_18)->getBlendAnim(str);
        }
    }
    Func_0048e870();  // EBlendAnimController::houseclean()
    if (v5 != 0) {
        if (a2) {
            v85 = m_0;
            v92 = v85;
            v91 = v92;
            while (!IsN(v91)) {
                v93 = *(int *)(v91 + 4);
                ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v93);
                if (v91 == 0) {
                } else {
                    v91 = *(int *)v91;
                }
            }
            Func_0048ef70();  // EBlendAnimController::EBlendAnimController()
        }
        *(unsigned char *)(v5 + 0x10d) = a1;
        *(unsigned char *)(v5 + 0x111) = a6;
        Space<4>();
        if (SlotB(*(unsigned char *)(*(int *)v5 + 12))) {
            if (m_1c != 0) {
                ((EBlendAnim *)v5)->dynamicBind(*(const EBlendShape *)(m_1c));
            } else {
                ((EBlendAnim *)v5)->quickBind(*(const EBlendShapeController *)(m_20));
            }
        }
        v45 = Func_0048ee50(v5);
        if (!v45) {
            Space<4>();
            if (a5 && !SlotB(*(unsigned char *)(*(int *)v5 + 12))) {
                ((EBlendAnimManager *)m_18)->AbortAsyncRequest_0048f7e0((EBlendAnimShared *)(*(int *)v5));
            }
            ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v5);
            return false;
        }
        ((EBlendAnim *)v5)->setSkelAnim(skelAnim);
        if (skelAnim != 0) {
            ((ESkelAnim *)skelAnim)->setBlendAnim((EBlendAnim *)v5);
        }
        if (a4 > 0.0f) {
            ((EBlendAnim *)v5)->SetAutoBlend(1, a4);
        } else {
            ((EBlendAnim *)v5)->SetAutoBlend(0, 0.0f);
        }
        if (K(1)) {
            return true;
        } else {
            return false;
        }
    }
    return false;
}

// EBlendAnimController::stopBlendAnim(char const*, float)
void EBlendAnimController::stopBlendAnim(const char *str, float a1)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S264 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0048e870();  // EBlendAnimController::houseclean()
    if (str != 0) {
        v5 = ((EBlendAnimManager *)m_18)->getBlendAnimCacheRef(str);
        if (v5 != 0) {
            v92 = m_0;
            v21 = v92;
            v11 = v21;
            while (!IsN(v11)) {
                v26 = *(int *)(v11 + 4);
                if (v11 == 0) {
                } else {
                    v11 = *(int *)v11;
                }
                if (Slot(*(int *)(*(int *)v26 + 16)) == v5) {
                    ((Unk *)v26)->Func_0048d2f0(0);
                    if (a1 > 0.0f) {
                        ((EBlendAnim *)v26)->SetAutoBlend(1, -a1);
                    }
                }
            }
        } else {
            v39 = Slot(m_0);
            v28 = v39;
            (int)strncpy((char *)(int)&v45, (const char *)((EFileManager *)g_781d90)->GetFullPath((int)str, 9, 0, 0), 0x103);
            *(char *)((char *)&v45 + 259) = 0;
            while (!IsN(v28)) {
                v59 = *(int *)(v28 + 4);
                if (v28 == 0) {
                } else {
                    v28 = *(int *)v28;
                }
                if (Slot(*(int *)(*(int *)v59 + 28)) != 0) {
                    if (!_stricmp((const char *)Slot(*(int *)(*(int *)v59 + 28)), (const char *)(int)&v45)) {
                        ((Unk *)v59)->Func_0048d2f0(0);
                        if (a1 > 0.0f) {
                            ((EBlendAnim *)v59)->SetAutoBlend(1, -a1);
                        }
                    }
                }
            }
        }
    } else {
        v83 = Slot(m_0);
        v70 = v83;
        while (!IsN(v70)) {
            v91 = *(int *)(v70 + 4);
            if (v70 == 0) {
            } else {
                v70 = *(int *)v70;
            }
            ((Unk *)v91)->Func_0048d2f0(0);
            if (a1 > 0.0f) {
                ((EBlendAnim *)v91)->SetAutoBlend(1, -a1);
            }
        }
    }
}

inline int EBlendAnimController::Part_0048e2c0_1(int a200)
{
    if (a200) {}
    return a200;
}

// EBlendAnimController::unloadBlendAnim(char const*)
void EBlendAnimController::unloadBlendAnim(const char *str)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0048e870();  // EBlendAnimController::houseclean()
    if (str != 0) {
        v5 = ((EBlendAnimManager *)m_18)->getBlendAnimCacheRef(str);
        if (v5 != 0) {
            v59 = m_0;
            v21 = v59;
            v11 = v21;
            while (!IsN(v11)) {
                v26 = *(int *)(v11 + 4);
                if (v11 == 0) {
                } else {
                    v11 = *(int *)v11;
                }
                if (Slot(*(int *)(*(int *)v26 + 16)) == v5) {
                    ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v26);
                    Func_0048eec0(v26);
                }
            }
        }
    } else {
        Space<8>();
        v39 = Part_0048e2c0_1(m_0);
        v28 = v39;
        while (!IsN(v28)) {
            Space<8>();
            v45 = *(int *)(v28 + 4);
            if (v28 == 0) {
            } else {
                v28 = *(int *)v28;
            }
            ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v45);
            Func_0048eec0(v45);
        }
    }
}

// EBlendAnimController::unloadBlendAnimRef(EDynamicCacheFile*)
void EBlendAnimController::unloadBlendAnimRef(EDynamicCacheFile *dynamicCacheFile)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0048e870();  // EBlendAnimController::houseclean()
    if (dynamicCacheFile != 0) {
        v26 = m_0;
        v11 = v26;
        v5 = v11;
        while (!IsN(v5)) {
            v21 = *(int *)(v5 + 4);
            if (v5 == 0) {
            } else {
                v5 = *(int *)v5;
            }
            if (Slot(*(int *)(*(int *)v21 + 16)) == (int)dynamicCacheFile) {
                ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v21);
                Func_0048eec0(v21);
            }
        }
    }
    Space<8>();
}

// EBlendAnimController::update(float)
void EBlendAnimController::update(float a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_0;
    v11 = v26;
    v5 = v11;
    while (!IsN(v5)) {
        v21 = *(int *)(v5 + 4);
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
        if (!SlotB(*(unsigned char *)(v21 + 0x112)) && SlotB(*(unsigned char *)(*(int *)v21 + 12))) {
            if (m_1c != 0) {
                ((EBlendAnim *)v21)->dynamicBind(*(const EBlendShape *)(m_1c));
            } else {
                ((EBlendAnim *)v21)->quickBind(*(const EBlendShapeController *)(m_20));
            }
        }
        if (SlotB(*(unsigned char *)(v21 + 0x10e)) && (SlotB(*(unsigned char *)(v21 + 0x10c)) || SlotF(*(float *)(v21 + 0x118)) <= 0.0f)) {
                    ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v21);
            Func_0048eec0(v21);
        } else {
            if (!*(unsigned char *)(v21 + 0x111) || ((GameApp *)g_78bc20)->GetControlHandlerType() != 1) {
                ((EBlendAnim *)v21)->update(a0);
            }
        }
    }
    Space<8>();
}

// EBlendAnimController::GetBlendAnimCompletion(char const*)
float EBlendAnimController::GetBlendAnimCompletion(const char *str)
{
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v21, (const char *)((EFileManager *)g_781d90)->GetFullPath((int)str, 9, 0, 0), 0x103);
    *(char *)((char *)&v21 + 259) = 0;
    v28 = m_0;
    v11 = v28;
    v5 = v11;
    while (!IsN(v5)) {
        v26 = *(int *)(v5 + 4);
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
        if ((Slot(*(int *)(*(int *)v26 + 16)) != 0 && !_stricmp((const char *)Slot(*(int *)Slot(*(int *)(*(int *)v26 + 16))), (const char *)(int)&v21)) || (Slot(*(int *)(*(int *)v26 + 16)) == 0 && Slot(*(int *)(*(int *)v26 + 28)) != 0 && !_stricmp((const char *)Slot(*(int *)(*(int *)v26 + 28)), (const char *)(int)&v21))) {
                if (SlotB(*(unsigned char *)(v26 + 0x10e))) {
                    return 1.0f;
                } else {
                    return ((EBlendAnim *)v26)->GetAnimCompletion();
                }
            }
    }
    return 1.0f;
}

// EBlendAnimController::IsBlendAnimLoaded(char const*)
bool EBlendAnimController::IsBlendAnimLoaded(const char *str)
{
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v21, (const char *)((EFileManager *)g_781d90)->GetFullPath((int)str, 9, 0, 0), 0x103);
    *(char *)((char *)&v21 + 259) = 0;
    v28 = m_0;
    v11 = v28;
    v5 = v11;
    while (!IsN(v5)) {
        v26 = *(int *)(v5 + 4);
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
        if (Slot(*(int *)(*(int *)v26 + 16)) != 0) {
            if (!_stricmp((const char *)Slot(*(int *)Slot(*(int *)(*(int *)v26 + 16))), (const char *)(int)&v21)) {
                return true;
            }
        }
    }
    return false;
}

// EBlendAnimController::houseclean()
void EBlendAnimController::houseclean()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_0;
    v11 = v26;
    v5 = v11;
    while (!IsN(v5)) {
        v21 = *(int *)(v5 + 4);
        if (!SlotB(*(unsigned char *)(v21 + 0x10c))) {
            if (SlotF(*(float *)(v21 + 0x118)) == 0.0f) {
                ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v21);
                Func_0048eec0(v21);
            }
        }
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    Space<8>();
}

// EBlendAnimController::getBlendWeights()
int EBlendAnimController::getBlendWeights()
{
    int v92;
    int v91;
    float v83;
    int v70;
    float v59;
    int v45;
    int v39;
    float v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v11 = 0;
    for (; (unsigned int)v11 < 64; v11 = v11 + 1) {
        ((float *)((int)this + 36))[v11] = ((float *)((int)this + 0x124))[v11];
    }
    v5 = (((GameApp *)g_78bc20)->GetControlHandlerType() - 1 ? 0 : 1);
    v91 = m_c;
    if (v91 != 0) {
        v92 = m_0;
        v26 = v92;
        v21 = v26;
        v28 = 0.0f;
        while (!IsN(v21)) {
            v39 = *(int *)(v21 + 4);
            if (SlotB(*(unsigned char *)(v39 + 0x112)) && *(unsigned char *)(v39 + 0x111) && !v5 && *(float *)(v39 + 0x118) > v28) {
                v28 = *(float *)(v39 + 0x118);
            }
            if (v21 == 0) {
            } else {
                v21 = *(int *)v21;
            }
        }
        v28 = v28 * 0.8f;
        v21 = v26;
        while (!IsN(v21)) {
            v45 = ((EBlendAnim *)Slot(*(int *)(v21 + 4)))->getBlendWeights();
            if (*(unsigned char *)(Slot(*(int *)(v21 + 4)) + 0x111)) {
                if (v5) {
                    v59 = 0.0f;
                } else {
                    v59 = 1.0f;
                }
            } else {
                v59 = 1.0f - v28;
            }
            v70 = 0;
            for (; (unsigned int)v70 < 64; v70 = v70 + 1) {
                v83 = ((float *)v45)[v70] * v59;
                if (v83 > ((float *)((int)this + 36))[v70]) {
                    ((float *)((int)this + 36))[v70] = v83;
                }
            }
            if (v21 == 0) {
            } else {
                v21 = *(int *)v21;
            }
        }
    }
    return (int)this + 36;
}

void Class_0048d990::Func_0048ee00()
{
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if (m_8 != 0) {
        v11 = m_8;
        _aligned_free((void *)v11);
    }
}

bool Class_0048d990::Func_0048ee50(int a0)
{
    int v5;

    if (m_10 == 0) {
        return false;
    }
    m_10 = m_10 - 1;
    v5 = ((int *)m_8)[m_10];
    *(int *)(v5 + 4) = a0;
    m_c = m_c + 1;
    *(int *)v5 = m_0;
    m_0 = v5;
    return true;
}

bool Class_0048d990::Func_0048eec0(int a0)
{
    int v11;
    int v5;

    if (m_0 == 0) {
        return false;
    }
    v11 = m_0;
    v5 = v11;
    while (v11 != 0) {
        if (*(int *)(v11 + 4) == a0) {
            m_c = m_c - 1;
            ((int *)m_8)[m_10] = v11;
            m_10 = m_10 + 1;
            if (v11 == m_0) {
                m_0 = *(int *)v11;
            } else {
                *(int *)v5 = *(int *)v11;
            }
            return true;
        }
        v5 = v11;
        v11 = *(int *)v11;
    }
    return false;
}

// EBlendAnimController::EBlendAnimController()
void EBlendAnimController::Construct()
{
    int v5;

    m_0 = 0;
    m_c = 0;
    m_10 = m_14;
    v5 = 0;
    for (; (unsigned int)v5 < m_14; v5 = v5 + 1) {
        ((int *)m_8)[v5] = m_4 + v5 * 8;
    }
}

int Class_0048d990::Func_0048efe0(int a0, int a1)
{
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    m_4 = K((int)new N8[a1]);
    if (m_8 != 0) {
        delete (FR *)m_8;
    }
    m_8 = ((int)new N4[a1]);
    m_14 = a1;
    return Func_0048ef70();  // EBlendAnimController::EBlendAnimController()
    Space<4>();
}
