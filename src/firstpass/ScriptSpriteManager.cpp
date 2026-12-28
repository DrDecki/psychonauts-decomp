// First pass, ScriptSpriteManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern char g_7915fc_c;
extern float g_704fb8_f;
extern int g_77ea38;
extern int g_77ea64;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00558b30();
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int RemoveAt(int);
    int RemoveTail();
};

class EMeshEntity : public Unk {
public:
    bool InAction(int);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EScriptSpriteManager : public Unk {
public:
    int Construct();
    int Destruct();
    int AddSprite_005588e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14);
    int AddSprite_00558970(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14);
    void Shutdown();
    void PurgeSprites();
    void RequestRenderAll();
    int GetSprite(unsigned int a0);
    void AdjustSprite(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, int a8, int a9, int a10, int a11);
    void SetSpriteEnableFadeForHUD(unsigned int a0, bool a1, int a2);
    void ColorSprite(int a0, int a1, int a2, int a3, int a4);
    void RemoveSprite(int a0);
    int AddSprite_00558970(int, int, int, float, float, float, float, float, float, int, int, S16);
    void Part_00558970_1(int a100, float a101, float a102);
    void Part_00558970_2(int a100, float a101, float a102);

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    int m_18;
};

class EScriptVM : public Unk {
public:
    bool InCutscene();
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

// EScriptSpriteManager::EScriptSpriteManager()
int EScriptSpriteManager::Construct()
{
    S12 v5;

    ((EListBase *)this)->Construct(1);
    m_18 = 0;
    return (int)this;
}

// EScriptSpriteManager::~EScriptSpriteManager()
int EScriptSpriteManager::Destruct()
{
    return ((EListBase *)this)->Destruct();
}

// EScriptSpriteManager::AddSprite(char const*, EVec2, float, float, float, float, float, float, bool, unsigned int, EVec4)
int EScriptSpriteManager::AddSprite_005588e0(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14)
{
    int v5;

    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)a0, 1, 0);
    return AddSprite_00558970(v5, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, *(S16 *)&a11);
}

inline void EScriptSpriteManager::Part_00558970_1(int a100, float a101, float a102)
{
    int v5;
    v5 = a100 + 72;
    *(float *)v5 = a101;
    *(float *)(v5 + 4) = a102;
}

inline void EScriptSpriteManager::Part_00558970_2(int a100, float a101, float a102)
{
    int v5;
    v5 = a100 + 16;
    *(float *)v5 = a101;
    *(float *)(v5 + 4) = a102;
}

// EScriptSpriteManager::AddSprite(unsigned int, EVec2, float, float, float, float, float, float, bool, unsigned int, EVec4)
int EScriptSpriteManager::AddSprite_00558970(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, unsigned char a9, int a10, int a11, int a12, int a13, int a14)
{
    int v45;
    float v39;
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v45 = (int)_aligned_malloc(88, 16);
    v5 = v45 != 0 ? K(v45) : 0;
    *(int *)v5 = a0;
    v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v5, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v28, *(unsigned int *)&v26, *(unsigned int *)&v21);
    v39 = (float)(unsigned int)v26 / 2.0f;
    v11 = (float)(unsigned int)v21 / 2.0f;
    Part_00558970_2(v5, v39, v11);
    *(S16 *)(v5 + 48) = *(S16 *)&a11;
    *(float *)(v5 + 40) = 0.0f;
    *(float *)(v5 + 36) = a5;
    *(V2 *)(v5 + 28) = V2(a3, a4);
    *(S8 *)(v5 + 8) = *(S8 *)&a1;
    *(float *)(v5 + 44) = a6;
    *(unsigned char *)(v5 + 24) = 1;
    *(unsigned char *)(v5 + 64) = a9;
    *(int *)(v5 + 68) = a10;
    Part_00558970_1(v5, a7, a8);
    *(unsigned char *)(v5 + 80) = 1;
    *(int *)(v5 + 84) = 0;
    m_18 = m_18 + 1;
    *(int *)(v5 + 4) = m_18;
    ((EListBase *)this)->AddTail_006a5300((void *)v5);
    return m_18;
}

// EScriptSpriteManager::Shutdown()
void EScriptSpriteManager::Shutdown()
{
    Func_00558b30();  // EScriptSpriteManager::PurgeSprites()
}

// EScriptSpriteManager::PurgeSprites()
void EScriptSpriteManager::PurgeSprites()
{
    int v5;

    while (!Bool((int)(m_0 == 0))) {
        v5 = ((EListBase *)this)->RemoveTail();
        _aligned_free((void *)v5);
    }
    m_18 = 0;
}

// EScriptSpriteManager::RequestRenderAll()
void EScriptSpriteManager::RequestRenderAll()
{
    unsigned char v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    S12 v34;
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    int v117;
    int v113;
    float v94;
    float v93;
    S12 v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    unsigned char v11;
    float v5;

    v11 = 1;
    if (((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64)) {
        return;
    }
    v43 = g_78bc20 + 0x9a34;
    if (((EScriptVM *)v43)->InCutscene()) {
        v11 = 0;
    }
    v80 = m_10;
    v21 = v80;
    v5 = *(float *)(g_78bc20 + 0x148);
    while (v21 != 0) {
        v85 = v21;
        v21 = *(int *)v21;
        v70 = *(int *)(v85 + 8);
        if (!v11 && !*(unsigned char *)(v70 + 64)) {
            continue;
        }
        if (*(float *)(v70 + 60) == 0.0f && !*(unsigned char *)(v70 + 24)) {
            if (v21 != 0) {
                v96 = v21;
                v21 = *(int *)(v21 + 4);
                v113 = v21;
                v102 = v21;
                v21 = *(int *)v21;
                ((EListBase *)this)->RemoveAt(v113);
                v19 = v70;
                _aligned_free((void *)v19);
                v70 = 0;
            } else {
                v117 = m_14;
                v106 = m_14;
                v24 = *(int *)(v106 + 8);
                _aligned_free((void *)v24);
                v140 = m_14;
                *(int *)(v140 + 8) = 0;
                ((EListBase *)this)->RemoveAt(v117);
            }
            continue;
        }
        if (*(float *)(v70 + 36) != -1.0f) {
            *(float *)(v70 + 40) = *(float *)(v70 + 40) + v5;
            v144 = *(float *)(v70 + 36);
            v153 = *(float *)(v70 + 40) / (v144 > g_704fb8_f ? v144 : 0.01f);
            if (v153 >= 1.0f) {
                v153 = 1.0f;
            }
            if (*(unsigned char *)(v70 + 24)) {
                *(float *)(v70 + 60) = v153;
            } else {
                *(float *)(v70 + 60) = 1.0f - v153;
            }
        }
        v83 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)v70, 0);
        v59 = *(float *)(v70 + 8);
        v45 = *(float *)(v70 + 12);
        *(S16 *)&v38 = *(S16 *)(v70 + 48);
        *(S16 *)&v92 = *(S16 *)&v38;
        if (*(float *)(g_78bc20 + 0x8964) > 0.0f && *(unsigned char *)(v70 + 80)) {
            v157 = 1.0f;
            switch (*(int *)(v70 + 84)) {
            case 0:
                v157 = 1.0f - *(float *)(g_78bc20 + 0x8964);
                break;
            case 1:
                v157 = *(float *)(*(int *)(g_78bc20 + 0x8934) + 24);
                v148 = *(float *)(g_78bc20 + 0x8c50);
                if (v157 < v148) {
                    v157 = *(float *)(g_78bc20 + 0x8c50);
                }
                v157 = 1.0f - v157;
                break;
            case 2:
                v8 = *(float *)(*(int *)(g_78bc20 + 0x8938) + 28);
                if (v8 < *(float *)(*(int *)(g_78bc20 + 0x893c) + 28)) {
                    v8 = *(float *)(*(int *)(g_78bc20 + 0x893c) + 28);
                }
                if (v8 < *(float *)(*(int *)(g_78bc20 + 0x8940) + 28)) {
                    v8 = *(float *)(*(int *)(g_78bc20 + 0x8940) + 28);
                }
                v157 = 1.0f - v8;
            }
            v91 = v91 * v157;
            if (v91 > 1.0f) {
                v91 = 1.0f;
            } else {
                if (v91 < 0.0f) {
                    v91 = 0.0f;
                }
            }
        }
        v194 = *(float *)(v70 + 28);
        v190 = *(float *)(v70 + 32);
        v94 = v194;
        v93 = v190;
        v223 = *(float *)(v70 + 16);
        v198 = *(float *)(v70 + 20);
        v39 = v223;
        v28 = v198;
        v26 = *(float *)(v70 + 44);
        v227 = *(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279);
        if (!v227) {
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v83, v59, v45, *(int *)(v70 + 68), (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v92, (const EVec2 *)&v39, (const EVec2 *)&v94, v26, (EVec2 *)(v70 + 72), 0, 0, 0);
        }
    }
}

// EScriptSpriteManager::GetSprite(unsigned int)
int EScriptSpriteManager::GetSprite(unsigned int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (v11 != 0 && *(int *)(v11 + 4) == a0) {
            return v11;
        }
    }
    return 0;
}

// EScriptSpriteManager::AdjustSprite(unsigned int, EVec2, float, float, float, float, float, EVec4)
void EScriptSpriteManager::AdjustSprite(int a0, int a1, int a2, float a3, float a4, float a5, float a6, float a7, int a8, int a9, int a10, int a11)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(S16 *)(v11 + 48) = *(S16 *)&a8;
            *(float *)(v11 + 44) = a5;
            v28 = v11 + 28;
            *(float *)v28 = a3;
            *(float *)(v28 + 4) = a4;
            *(S8 *)(v11 + 8) = *(S8 *)&a1;
            v39 = v11 + 72;
            *(float *)v39 = a6;
            *(float *)(v39 + 4) = a7;
            return;
        }
    }
}

// EScriptSpriteManager::SetSpriteEnableFadeForHUD(unsigned int, bool, int)
void EScriptSpriteManager::SetSpriteEnableFadeForHUD(unsigned int a0, bool a1, int a2)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(unsigned char *)(v11 + 80) = a1;
            *(int *)(v11 + 84) = a2;
        }
    }
}

// EScriptSpriteManager::ColorSprite(unsigned int, EVec4)
void EScriptSpriteManager::ColorSprite(int a0, int a1, int a2, int a3, int a4)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_10;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (*(int *)(v11 + 4) == a0) {
            *(S16 *)(v11 + 48) = *(S16 *)&a1;
            return;
        }
    }
}

// EScriptSpriteManager::RemoveSprite(int)
void EScriptSpriteManager::RemoveSprite(int a0)
{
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

    v45 = m_10;
    v5 = v45;
    while (v5 != 0) {
        v59 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v59 + 8);
        if (*(int *)(v11 + 4) == a0) {
            if (*(float *)(v11 + 36) == -1.0f) {
                if (v5 != 0) {
                    v70 = v5;
                    v5 = *(int *)(v5 + 4);
                    v21 = v5;
                    v83 = v5;
                    v5 = *(int *)v5;
                    ((EListBase *)this)->RemoveAt(v21);
                    v28 = v11;
                    _aligned_free((void *)v28);
                    v11 = 0;
                } else {
                    v26 = m_14;
                    v91 = m_14;
                    v39 = *(int *)(v91 + 8);
                    _aligned_free((void *)v39);
                    v92 = m_14;
                    *(int *)(v92 + 8) = 0;
                    ((EListBase *)this)->RemoveAt(v26);
                }
            } else {
                *(unsigned char *)(v11 + 24) = 0;
                *(float *)(v11 + 40) = 0.0f;
            }
            return;
        }
    }
}
