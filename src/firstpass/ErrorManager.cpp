// First pass, ErrorManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S52 { int m[13]; };
struct S264 { int m[66]; };
struct S1024 { int m[256]; };

// globals, named after their address
extern char g_795778_c;
extern char g_79585c_c;
extern double g_703698_d;
extern double g_795348_d;
extern int g_70a810;
extern int g_70a814;
extern int g_781d40;
extern int g_781d90;
extern int g_795760;
extern int g_795764;
extern int g_795768;
extern int g_79576c;
extern int g_795770;
extern int g_79585c;
extern int g_795864;
extern int g_79586c;
extern unsigned char g_795774_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall FormatMessageA(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall GetSystemTime(int);
extern "C" __declspec(dllimport) int __stdcall LocalFree(int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall OutputDebugStringA(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);
extern "C" __declspec(dllimport) int __cdecl _getcwd(int, int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040bb00();
    int Func_004ea8a0(int, int);
    int Func_006a3ff0();
    void Func_006a41a0(int);
    int Func_006a4ac0(int);
    int Func_006a4c70();
    int Func_006a4cb0();
    bool Func_006a4cd0(int);
    void Func_006a4e80();
};

float Func_0042e260(float, float);
int Func_00482df0(int, const char *, int, int, int, int, int);
float Func_006a4000(float, float, float);
float Func_006a40b0(float, float, float);
void Func_006a49d0(unsigned char);
int Func_006a4a90(const char *);
int Func_006a4a90(int);
int psychonauts_c_errormessage(int);
float NormalizeAngle(float);

class Class_006a3ff0 : public Unk {
public:
    int Func_006a3ff0();

    int m_0;
};

class Class_006a41a0 : public Unk {
public:
    void Func_006a41a0(int a0);
};

class Class_006a4ac0 : public Unk {
public:
    int Func_006a4ac0(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x80];
    int m_94;
};

class Class_006a4c70 : public Unk {
public:
    int Func_006a4c70();

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0xf];
    int m_14;
};

class Class_006a4cb0 : public Unk {
public:
    int Func_006a4cb0();
};

class Class_006a4cd0 : public Unk {
public:
    bool Func_006a4cd0(int a0);
    void Func_006a4e80();

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0xb];
    int m_10;
};

class EErrorManager : public Unk {
public:
    void DumpContext();
    int Construct();
    int Destruct();
    static void TraceMessagef_006a4340(int a0, int a1, int a2, int a3);
    static void TraceMessagef_006a4370(int a0, int a1, int a2);
    int TraceMessage(const char *str);
    void ErrorReportFileLine(const char *str, int a1, bool a2);
    static void ErrorMessagef(int a0, int a1, int a2);
    void ErrorMessagev(const char *str, char *a1);
    void ErrorMessage(const char *str, int a1, const char *str2, bool a3);
    void SetConsoleCallback(int a0);
    int AddShutdownCallback(int a0);
    int AddContextCallback(int a0);
    void SetNonfatalProblemCallback(int a0);
    bool SafeOutputDebugString(const char *str);
    int ErrorMessage(const char *, int, int, int);
    int ErrorMessage(int, int, int, int);
    int ErrorMessagev(int, int);
    int TraceMessagev(TRACETYPE, const char *, char *);
    void Part_006a4750_1(int &a100, int a101);

    int m_0;
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x24];
    unsigned char m_38;
    char pad39[0x13];
    int m_4c;
    char pad50[0x4];
    int m_54;
    char pad58[0x4];
    int m_5c;
    char pad60[0x4];
    int m_64;
    char pad68[0x4];
    int m_6c;
    char pad70[0x4];
    int m_74;
    char pad78[0x4];
    int m_7c;
    char pad80[0x4];
    int m_84;
    char pad88[0x4];
    int m_8c;
    char pad90[0x4];
    int m_94;
    char pad98[0x4];
    int m_9c;
    char pada0[0x4];
    int m_a4;
    char pada8[0x4];
    int m_ac;
    char padb0[0x4];
    int m_b4;
    char padb8[0x4];
    int m_bc;
    char padc0[0x4];
    int m_c4;
    char padc8[0x4];
    int m_cc;
    char padd0[0x4];
    int m_d4;
    char padd8[0x4];
    int m_dc;
    char pade0[0x8ec];
    int m_9cc;
};

class EFileManager : public Unk {
public:
    bool Exists(const char *, EFileLoc);
};

class EListBase : public Unk {
public:
    int AddHead_006a52a0(void *);
    int Construct(int);
    int Destruct();
};

class ERand : public Unk {
public:
    void Seed(unsigned int a0);

    int m_0;
    int m_4;
    char pad8[0x9bc];
    int m_9c4;
    int m_9c8;
};

// EErrorManager::DumpContext()
void EErrorManager::DumpContext()
{
    if (m_9cc != 0) {
        ((V1_i *)m_9cc)->Call();
        m_9cc = 0;
    }
}

// ERand::Seed(unsigned int)
void ERand::Seed(unsigned int a0)
{
    m_4 = a0;
    m_9c4 = 1;
    for (; m_9c4 < 0x270; m_9c4 = m_9c4 + 1) {
        ((int *)((int)this + 4))[m_9c4] = ((int *)(int)this)[m_9c4] * 0x10dcd;
    }
    m_0 = a0;
    m_9c8 = 0;
}

int Class_006a3ff0::Func_006a3ff0()
{
    return m_0;
}

float Func_006a4000(float a0, float a1, float a2)
{
    float v39;
    float v28;
    float v26;
    S8 v21;
    float v11;
    float v5;

    v5 = NormalizeAngle((float)(a0 - a1));
    v11 = NormalizeAngle((float)(a0 - a2));
    if (v5 >= 0.0f && v11 <= 0.0f) {
        return a0;
    } else {
        v26 = v5;
        *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
        v28 = v26;
        v39 = v11;
        *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
        if (v28 < v39) {
            return a1;
        } else {
            return a2;
        }
    }
}

float Func_006a40b0(float a0, float a1, float a2)
{
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    if (a0 == a1) {
        return a0;
    }
    if (a0 == 0.0f || a1 == 0.0f) {
        v28 = a1 * a2 + (double)a0 * (1.0f - a2);
        return v28;
    }
    v39 = a0 * 0.5f;
    v45 = tan(v39 * g_795348_d);
    v11 = 1.0f / v45;
    v59 = a1 * 0.5f;
    v70 = tan(v59 * g_795348_d);
    v5 = 1.0f / v70;
    v21 = v5 * a2 + (double)v11 * (1.0f - a2);
    v83 = Func_0042e260(1.0f, v21) * g_703698_d;
    return v83;
}

void Class_006a41a0::Func_006a41a0(int a0)
{
}

// EErrorManager::EErrorManager()
int EErrorManager::Construct()
{
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    m_4 = 0;
    v11 = (int)this + 8;
    ((EListBase *)v11)->Construct(0);
    v26 = (int)this + 32;
    ((EListBase *)v26)->Construct(0);
    m_38 = 0;
    v39 = 21;
    v28 = (int)this + 60;
    while ((v39 = v39 - 1) >= 0) {
        *(int *)v28 = 0;
        *(unsigned char *)(v28 + 4) = 1;
        v28 = v28 + 8;
    }
    m_4c = (int)"Game";
    m_54 = (int)"WARN";
    m_5c = (int)"WARN";
    m_64 = (int)"ERROR";
    m_6c = (int)"LOC WARN";
    m_74 = (int)"Phys";
    m_7c = (int)"Anim";
    m_84 = (int)"Rend";
    m_8c = (int)"VM  ";
    m_94 = (int)"Actn";
    m_9c = (int)"Camera";
    m_a4 = (int)"Sound";
    m_ac = (int)"Mesh";
    m_b4 = (int)"Paul";
    m_bc = (int)"Jon ";
    m_c4 = (int)"Lnce";
    m_cc = (int)"DaveD";
    m_d4 = (int)"Wlsn";
    m_dc = (int)"Steam";
    return (int)this;
}

// EErrorManager::~EErrorManager()
int EErrorManager::Destruct()
{
    ((EListBase *)((int)this + 32))->Destruct();
    return ((EListBase *)((int)this + 8))->Destruct();
}

// EErrorManager::TraceMessagef(TRACETYPE, char const*, ...)
void EErrorManager::TraceMessagef_006a4340(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = (int)&a3;
    ((EErrorManager *)a0)->TraceMessagev((TRACETYPE)a1, (const char *)a2, (char *)v5);
    v5 = 0;
}

// EErrorManager::TraceMessagef(char const*, ...)
void EErrorManager::TraceMessagef_006a4370(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((EErrorManager *)a0)->TraceMessagev((TRACETYPE)0, (const char *)a1, (char *)v5);
    v5 = 0;
}

// EErrorManager::TraceMessage(char const*)
int EErrorManager::TraceMessage(const char *str)
{
    if (m_0 != 0) {
        return ((int (*)(int))m_0)((int)str);
    }
    Func_006a4a90((int)str);
    return Func_006a4a90("\n");
}

// EErrorManager::ErrorReportFileLine(char const*, int, bool)
void EErrorManager::ErrorReportFileLine(const char *str, int a1, bool a2)
{
    if (m_38) {
        return;
    }
    g_795764 = (int)str;
    g_781d40 = a1;
    g_795774_b = a2;
}

// EErrorManager::ErrorMessagef(char const*, ...)
void EErrorManager::ErrorMessagef(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((EErrorManager *)a0)->ErrorMessagev(a1, v5);
    v5 = 0;
}

// EErrorManager::ErrorMessagev(char const*, char*)
void EErrorManager::ErrorMessagev(const char *str, char *a1)
{
    S1024 v5;

    _vsnprintf((int)&v5, 0x3ff, (int)str, (int)a1);
    *(char *)((char *)&v5 + 1023) = 0;
    ErrorMessage(g_795764, g_781d40, (int)&v5, g_795774_b);
}

// psychonauts_c_errormessage
int psychonauts_c_errormessage(int a0)
{
    return ((EErrorManager *)&g_795778_c)->ErrorMessage("C code", -1, a0, 0);
}

inline void EErrorManager::Part_006a4750_1(int &a100, int a101)
{
    int v26;
    int v21;
    int v11;
    int v5;
    for (; Bool((int)(a100 != 0)); v21 = (int)&a100, v11 = a101, v5 = *(int *)v21, *(int *)v21 = *(int *)*(int *)v21) {
        v26 = *(int *)(a100 + 8);
        ((int (*)())v26)();
    }
}

// EErrorManager::ErrorMessage(char const*, int, char const*, bool)
void EErrorManager::ErrorMessage(const char *str, int a1, const char *str2, bool a3)
{
    int v92;
    int v91;
    int v83;
    unsigned char v59;
    char v45;
    int v39;
    int v28;
    S264 v26;
    int v21;
    int v11;
    S1024 v5;

    if (m_38) {
        return;
    }
    m_38 = 1;
    v11 = a3 ? 3 : 5;
    m_38 = 0;
    if (a3) {
        return;
    }
    v45 = 63;
    v45 = 82;
    _getcwd((int)&v26, 0x104);
    v39 = g_795768;
    v21 = g_79576c;
    v83 = g_795770;
    if (str != 0) {
        sprintf((char *)(int)&v5, (const char *)v21, (int)str, a1, (int)str2);
    } else {
        sprintf((char *)(int)&v5, (const char *)v83, (int)str2, (int)&v26, v45, g_70a810, g_70a814);
    }
    v28 = MessageBoxA(0, (int)&v5, v39, 16);
    m_38 = 1;
    v92 = (int)this + 8;
    v91 = !K(0) ? (int)Enum(*(int *)(v92 + 16)) : (int)Enum(*(int *)(v92 + 20));
    Part_006a4750_1(v91, v92);
    m_38 = 0;
    exit(-1);
}

// EErrorManager::SetConsoleCallback(void (*)(char const*))
void EErrorManager::SetConsoleCallback(int a0)
{
    m_0 = a0;
}

// EErrorManager::AddShutdownCallback(void (*)())
int EErrorManager::AddShutdownCallback(int a0)
{
    return ((EListBase *)((int)this + 8))->AddHead_006a52a0((void *)a0);
}

// EErrorManager::AddContextCallback(void (*)())
int EErrorManager::AddContextCallback(int a0)
{
    return ((EListBase *)((int)this + 32))->AddHead_006a52a0((void *)a0);
}

// EErrorManager::SetNonfatalProblemCallback(void (*)(char const*))
void EErrorManager::SetNonfatalProblemCallback(int a0)
{
    m_4 = a0;
}

void Func_006a49d0(unsigned char a0)
{
    int v26;
    S24 v21;
    int v11;
    int v5;

    if (a0) {
        g_795760 = g_795760 + 1;
        return;
    }
    g_795760 = g_795760 - 1;
    if (((unsigned int)g_79585c >> 5 & 0x7ffffff)) {
        v26 = ((unsigned int)g_79585c >> 5 & 0x7ffffff) - 1;
    } else {
        v26 = 0;
    }
    if (v26 != 0) {
        v5 = g_795864;
        OutputDebugStringA(v5);
        if (K(0)) {
            v11 = 0;
            for (; (unsigned int)v11 < ((unsigned int)g_79585c >> 5 & 0x7ffffff); v11 = v11 + 1) {
            }
        }
        ((Unk *)&g_79585c)->Func_00408960(1, 0);
    }
}

int Func_006a4a90(int a0)
{
    S52 v5;

    if (g_795760 == 0) {
        return OutputDebugStringA(a0);
    }
    return ((Unk *)&g_79585c_c)->Func_004ea8a0(a0, -1);
}

int Class_006a4ac0::Func_006a4ac0(int a0)
{
    int v5;

    m_0 = a0 + 0xfff & -0x1000;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_94 = 0;
    m_10 = VirtualAlloc(0, m_0, 0x2000, 4);
    if (m_10 == 0) {
        FormatMessageA(0x1300, 0, GetLastError(), 0x400, (int)&v5, 0, 0);
        LocalFree(v5);
    }
    return (int)this;
}

// EErrorManager::SafeOutputDebugString(char const*)
bool EErrorManager::SafeOutputDebugString(const char *str)
{
    int v21;
    int v11;
    int v5;

    v5 = (int)str + 0xfff & -0x1000;
    if ((unsigned int)v5 <= m_4) {
        if ((unsigned int)(v5 + 0x1000) < m_4) {
            v11 = VirtualFree(m_10 + v5, m_4 - v5, 0x4000);
            g_79586c = g_79586c - ((unsigned int)(m_4 - v5) >> 12);
            m_4 = v5;
        }
        return true;
    } else {
        if ((unsigned int)v5 > m_0) {
            return false;
        }
        v21 = VirtualAlloc(m_10 + m_4, v5 - m_4, 0x1000, 4);
        if (v21 != 0) {
            g_79586c = ((unsigned int)(v5 - m_4) >> 12) + g_79586c;
            m_4 = v5;
            return true;
        } else {
            return false;
        }
    }
}

int Class_006a4c70::Func_006a4c70()
{
    int v5;

    m_4 = 0;
    v5 = (int)this + 8;
    ((Unk *)v5)->Func_0040af40(26, 0);
    m_14 = 0;
    return (int)this;
}

int Class_006a4cb0::Func_006a4cb0()
{
    S52 v5;

    return ((Unk *)((int)this + 8))->Func_0040bb00();
}

bool Class_006a4cd0::Func_006a4cd0(int a0)
{
    int v59;
    int v45;
    int v39;
    S1024 v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (m_4) {
        Func_006a4e80();
    }
    GetSystemTime((int)&v11);
    v21 = 0;
    do {
        Func_00482df0((int)this + 8, "%s_%i%i%i_%i.log", a0, (*(unsigned short *)((int)&v11 + 2)), (*(unsigned short *)((int)&v11 + 6)), (*(unsigned short *)&v11), v21++);
        v39 = m_10;
    } while (((EFileManager *)g_781d90)->Exists((const char *)v39, (EFileLoc)4));
    v45 = m_10;
    v26 = ((V0_iiii *)g_781d90)->Call(v45, 0xb00, 4);
    v59 = m_10;
    sprintf((char *)(int)&v28, "%s Log file started on %i/%i/%i at %i:%02i\n%s\n", a0, (*(unsigned short *)((int)&v11 + 2)), (*(unsigned short *)((int)&v11 + 6)), (*(unsigned short *)&v11), (*(unsigned short *)((int)&v11 + 8)), (*(unsigned short *)((int)&v11 + 10)), v59);
    ((V3_iii *)v26)->Call((int)&v28, strlen((const char *)(int)&v28));
    ((V1_i *)v26)->Call();
    m_4 = 1;
    return true;
}

void Class_006a4cd0::Func_006a4e80()
{
    int v21;
    S24 v11;
    int v5;

    if (!m_4) {
        return;
    }
    v21 = (int)this + 8;
    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    ((Unk *)v21)->Func_00408960(1, 0);
    m_4 = 0;
}
