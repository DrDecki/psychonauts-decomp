// First pass, Video.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S264 { int m[66]; };

// globals, named after their address
extern char g_791490_c;
extern char g_7952c4_c;
extern float g_705524_f;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V19_if {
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
    virtual int Call(float);
};

extern "C" __declspec(dllimport) int __stdcall BinkClose(int);
extern "C" __declspec(dllimport) int __stdcall BinkCopyToBuffer(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall BinkDoFrame(int);
extern "C" __declspec(dllimport) int __stdcall BinkGetTrackID(int, int);
extern "C" __declspec(dllimport) int __stdcall BinkNextFrame(int);
extern "C" __declspec(dllimport) int __stdcall BinkOpen(int, int);
extern "C" __declspec(dllimport) int __stdcall BinkSetSoundTrack(int, int);
extern "C" __declspec(dllimport) int __stdcall BinkSetVolume(int, int, int);
extern "C" __declspec(dllimport) int __stdcall BinkWait(int);
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0067cd70(S12, int);
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
};

unsigned char Func_00465460();
int Func_005dcfd0();

class EFileManager : public Unk {
public:
    int GetFullPath(int, int, int, int);
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int CreateSurfaceAliasTexture(unsigned int, TEXTURETYPE, unsigned int, unsigned int);
    int DeleteTexture(int, int);
    int GetViewportDimensions(unsigned int &, unsigned int &);
    int Present(int);
    int RestoreRenderTarget();
};

class ESayLineDisplayManager : public Unk {
public:
    int CleanupPrerender();
    unsigned char DeleteAllDialog(int);
    int InitPrerenderSayline(const char *);
};

class ESpriteManager : public Unk {
public:
    int DrawAll(const EVec2 *, const EVec2 *);
    int PreprocessAll();
    int ResetFrame();
};

class GameApp : public Unk {
public:
    bool playVideoBink(const char *str, int a1, int a2, float a3, unsigned int a4, bool a5, bool a6);
    unsigned char PlayVideo(const char *str, int a1, bool a2, float a3, unsigned int a4, bool a5);
    unsigned char PlayVideoFromMemory(void *a0, int a1, bool a2, float a3, unsigned int a4, bool a5);
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    bool playVideoBink(int, int, int, float, int, int, int);
    float Kf_00488d30(float x);
    void Clr_00488d30(int a100);

    char pad0[0x24];
    int m_24;
    int m_28;
    char pad2c[0x8e];
    unsigned char m_ba;
    char padbb[0x2a];
    unsigned char m_e5;
    char pade6[0xae];
    int m_194;
    int m_198;
    char pad19c[0x8];
    int m_1a4;
    char pad1a8[0x8ac8];
    int m_8c70;
    char pad8c74[0x3c1];
    unsigned char m_9035;
    char pad9036[0x6];
    float m_903c;
    char pad9040[0x530];
    int m_9570;
    char pad9574[0x5];
    unsigned char m_9579;
};

inline float GameApp::Kf_00488d30(float x)
{
    return x;
}

inline void GameApp::Clr_00488d30(int a100)
{
    S24 v11;
    unsigned int v5;
    if (K(1)) {
        v5 = 0;
        for (; v5 < ((unsigned int)*(int *)a100 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    ((Unk *)a100)->Func_00408960(0x10c, 0);
}

// GameApp::playVideoBink(char const*, bool (*)(), bool, float, unsigned int, bool, bool)
bool GameApp::playVideoBink(const char *str, int a1, int a2, float a3, unsigned int a4, bool a5, bool a6)
{
    unsigned char v240;
    unsigned char v156;
    unsigned char v152;
    unsigned char v118;
    int v114;
    float v110;
    float v67;
    int v58;
    int v56;
    float v54;
    float v48;
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    unsigned char v172;
    unsigned char v167;
    unsigned char v163;
    unsigned char v127;
    int v123;
    float v88;
    int v52;
    float v212;
    float v189;
    float v185;
    float v181;
    int v137;
    float v133;
    int v31;
    int v25;
    int v12;
    float v7;

    v52 = 0;
    v31 = 1;
    v133 = 0.0f;
    v212 = 0.0f;
    v123 = 0x2710;
    ((ERenderer *)m_194)->RestoreRenderTarget();
    v181 = 0.0f;
    v185 = 0.0f;
    v189 = 0.0f;
    *(S12 *)&v189 = *(S12 *)(m_194 + 0x164c);
    if (m_ba && !a6) {
        ((ESayLineDisplayManager *)m_8c70)->InitPrerenderSayline(str);
        m_28 = (int)&Func_005dcfd0;
    }
    v12 = 0;
    switch (K(m_9570)) {
    case 1:
        v12 = 1;
        break;
    case 2:
        v12 = 2;
        break;
    default:
        v12 = 0;
    }
    BinkSetSoundTrack(1, (int)&v12);
    if (a6) {
        v25 = BinkOpen((int)str, 0x4084000);
    } else {
        v25 = BinkOpen(((EFileManager *)g_781d90)->GetFullPath((int)str, 1, 0, 0), 0x84000);
    }
    if (v25 != 0) {
        v201 = 0;
        v176 = 0;
        v201 = 0;
        for (; v201 < *(int *)(v25 + 240); v201 = v201 + 1) {
            v205 = BinkGetTrackID(v25, v201);
            if (v205 == v12) {
                break;
            }
            if (v205 == 0) {
                v176 = v201;
            }
        }
        if (v201 >= *(int *)(v25 + 240)) {
            v12 = BinkGetTrackID(v25, v176);
            BinkClose(v25);
            BinkSetSoundTrack(1, (int)&v12);
            if (a6) {
                v25 = BinkOpen((int)str, 0x4084000);
            } else {
                v25 = BinkOpen(((EFileManager *)g_781d90)->GetFullPath((int)str, 1, 0, 0), 0x84000);
            }
        }
    }
    BinkSetVolume(v25, v12, (int)((float)m_24 * a3));
    v88 = (float)(unsigned int)*(int *)(v25 + 24) / (float)(unsigned int)*(int *)(v25 + 20) * 1e+03f;
    v127 = 0;
    v7 = 0.0f;
    v137 = 0;
    if (v25 != 0) {
        ((ERenderer *)m_194)->GetViewportDimensions(*(unsigned int *)&v209, *(unsigned int *)&v56);
        v54 = 1.0f;
        v48 = 1.0f;
        v110 = 0.0f;
        v67 = 0.0f;
        ((ERenderer *)m_194)->RestoreRenderTarget();
        ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
        v137 = ((Unk *)m_194)->Func_006846c0(1, *(int *)v25, *(int *)(v25 + 4), 1, 132, 0);
        while (K(1)) {
            v114 = BinkWait(v25);
            if (v114 == 0) {
                if (a5) {
                    ((V19_if *)m_198)->Call((float)((v212 - v133) * 0.001f));
                }
                BinkDoFrame(v25);
                v46 = ((Unk *)m_194)->Func_00684e50(v137, 0, (int)&v58, 0, 0);
                if (v46 != 0) {
                    BinkCopyToBuffer(v25, v46, v58, *(int *)(v25 + 4), 0, 0, -0x7ffffffd);
                    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v137, (TEXTURETYPE)0, 1, 0);
                }
                v212 = (float)(unsigned int)*(int *)(v25 + 12) * v88;
                ((Unk *)m_194)->Func_0067e5e0();
                ((ESpriteManager *)m_1a4)->ResetFrame();
                if (m_28 != 0) {
                    ((int (*)(float))m_28)((float)(v212 - v133));
                }
                ((ESpriteManager *)m_1a4)->PreprocessAll();
                ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
                BlitTexture(v137, -1, 2, (int)&v110, (int)&v54, 0, 0.0f, 0, 0);
                ((ESpriteManager *)m_1a4)->DrawAll(0, 0);
                ((Unk *)m_194)->Func_0067e630();
                ((ERenderer *)m_194)->Present(1);
                if (*(int *)(v25 + 12) == *(int *)(v25 + 8)) {
                    break;
                } else {
                    BinkNextFrame(v25);
                }
                if (a1 != 0 && ((bool (*)())a1)()) {
                    v127 = 1;
                    break;
                }
                v133 = v212;
            }
            if (K(1) && (v118 = Func_00465460(), v118)) {
                break;
            }
        }
        BinkClose(v25);
        v25 = 0;
        ((ERenderer *)m_194)->DeleteTexture(v137, 1);
    }
    ((Unk *)m_194)->Func_0067cd70(*(S12 *)&v189, 1);
    if (!a6 && m_ba) {
        ((ESayLineDisplayManager *)m_8c70)->DeleteAllDialog(1);
        Clr_00488d30(m_8c70);
        ((ESayLineDisplayManager *)m_8c70)->CleanupPrerender();
    }
    m_28 = 0;
    ((ESpriteManager *)m_1a4)->ResetFrame();
    if (m_9579) {
        if (v127) {
            *(float *)(g_78bc20 + 0x9038) = Kf_00488d30(*(float *)(g_78bc20 + 0x9e00)) + v212;
        } else {
            *(float *)(g_78bc20 + 0x9038) = *(float *)(g_78bc20 + 0x9038) + v212;
        }
        m_903c = v212 + 2e+04f;
    } else {
        m_903c = v212 + g_705524_f;
    }
    ((Bits8<1, 1> *)&m_9035)->v = 1;
    return true;
}

// GameApp::PlayVideo(char const*, bool (*)(), bool, float, unsigned int, bool)
unsigned char GameApp::PlayVideo(const char *str, int a1, bool a2, float a3, unsigned int a4, bool a5)
{
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    S264 v5;

    EnterCriticalSection((int)&g_791490_c);
    if (m_e5 == 1) {
        v26 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v26;
    }
    (int)strncpy((char *)(int)&v5, (const char *)str, 0x103);
    v11 = strlen((const char *)(int)&v5);
    if (v11 > 4 && ((char *)&v11)[v11] == 46) {
        ((unsigned char *)&v11)[v11] = 0;
    }
    (int)strncat((char *)(int)&v5, ".bik", K(0x104) - strlen((const char *)(int)&v5) - 1);
    if (((EFileManager *)g_781d90)->GetFullPath((int)&v5, 1, 0, 0)) {
        v28 = playVideoBink((int)&v5, a1, a2, a3, a4, a5, 0);
        LeaveCriticalSection((int)&g_791490_c);
        return v28;
    }
    v39 = 0;
    LeaveCriticalSection((int)&g_791490_c);
    return v39;
}

// GameApp::PlayVideoFromMemory(void*, bool (*)(), bool, float, unsigned int, bool)
unsigned char GameApp::PlayVideoFromMemory(void *a0, int a1, bool a2, float a3, unsigned int a4, bool a5)
{
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    EnterCriticalSection((int)&g_791490_c);
    if (m_e5 == 1) {
        v11 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v11;
    }
    v21 = playVideoBink((int)a0, a1, a2, a3, a4, a5, 1);
    LeaveCriticalSection((int)&g_791490_c);
    return v21;
}
