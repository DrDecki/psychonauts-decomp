// First pass, Video.cpp.

#include "firstpass.h"

struct S264 { int m[66]; };

// globals, named after their address
extern char g_791490_c;
extern int g_781d90;

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

class EFileManager {
public:
    int GetFullPath(int, int, int, int);
};

class GameApp {
public:
    unsigned char PlayVideo(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5);
    unsigned char PlayVideoFromMemory(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5);
    bool playVideoBink(int, int, int, float, int, int, int);

    char pad0[0xe5];
    unsigned char m_e5;
};

// GameApp::PlayVideo(char const*, bool (*)(), bool, float, unsigned int, bool)
unsigned char GameApp::PlayVideo(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5)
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
    (int)strncpy((char *)(int)&v5, (const char *)a0, 0x103);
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
unsigned char GameApp::PlayVideoFromMemory(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5)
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
    v21 = playVideoBink(a0, a1, a2, a3, a4, a5, 1);
    LeaveCriticalSection((int)&g_791490_c);
    return v21;
}
