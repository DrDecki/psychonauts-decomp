// First pass, MeshManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S52 { int m[13]; };
struct S264 { int m[66]; };
struct S304 { int m[76]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern int g_781d90;
extern int g_783a30;
extern int g_78bc20;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00408bc0(int, int, int);
    int Func_0040aeb0(int, int);
    int Func_0040bb00();
    int Func_0043b710(int, int);
    int Func_0043b780();
    int Func_0043b7e0(int, int);
    void Func_00454f00(int);
    void Func_00455500();
    int Func_004555b0();
    int Func_005d40b0(int, int);
};

int Func_0040a7c0(int, int, const char *, int, int);
int Func_00454dc0(int, int, int);
int sprintf_safe(int, int, const char *, int);

class Class_00454f00 : public Unk {
public:
    void Func_00454f00(int a0);
};

class Class_00455500 : public Unk {
public:
    void Func_00455500();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class EDomain : public Unk {
public:
    int LoadSingleMesh_0041f1b0(const char *, DATATYPE);
    int LoadSingleMesh_0041f240(EFileReader &, DATATYPE);
};

class EFileManager : public Unk {
public:
    int GetFullPath(int, int, int, int);
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class EHashBase : public Unk {
public:
    int Construct(EMemType);
    int Destruct();
    int Find(const char *, void *);
    int Set(const char *, void *);
};

class EMeshManager : public Unk {
public:
    int Construct();
    int Destruct();
    static bool IsTheEmptyMesh();
    static bool Initialize();
    static void Destroy();
    int LoadMesh(const char *str, int a1);
    bool PreloadMesh(const char *str, DATATYPE a1);
    int PurgeCache(bool a0);
    void ReadPackFile_00455200(EFileReader &fileReader);
    void ReadPackFile_00455320(const char *str);
    void DumpDebugInfo();
    void GetBlendshapeMem_00455460(int a0, int a1);
    void GetBlendshapeMem_004554f0(EMesh *mesh, unsigned int &a1, unsigned int &a2);
    int GetBlendshapeMem_004554f0(int, int, int);
    int LoadMesh(const char *, DATATYPE);
    int PurgeCache(int);
    int ReadPackFile_00455200(int);
    int UnloadMesh(EMesh *);
};

class EStream : public Unk {
public:
    int StreamString_2b(char *, int);
};

// EMeshManager::EMeshManager()
int EMeshManager::Construct()
{
    ((EHashBase *)this)->Construct((EMemType)0);
    ((Unk *)((int)this + 32))->Func_0043b710(0, 0);
    return (int)this;
}

// EMeshManager::~EMeshManager()
int EMeshManager::Destruct()
{
    S52 v5;

    PurgeCache(1);
    ((Unk *)((int)this + 32))->Func_0043b780();
    return ((EHashBase *)this)->Destruct();
}

// EMeshManager::IsTheEmptyMesh(EMesh*)
bool EMeshManager::IsTheEmptyMesh()
{
    return false;
}

// EMeshManager::Initialize()
bool EMeshManager::Initialize()
{
    int v11;
    int v5;

    if (g_783a30 == 0) {
        v5 = (int)_aligned_malloc(44, 16);
        if (v5 != 0) {
            v11 = ((EMeshManager *)v5)->Construct();
        } else {
            v11 = 0;
        }
        g_783a30 = v11;
        return true;
    }
    return false;
}

// EMeshManager::Destroy()
void EMeshManager::Destroy()
{
    int v21;
    int v11;
    int v5;

    if (g_783a30 != 0) {
        v11 = g_783a30;
        v5 = v11;
        if (v5 != 0) {
            ((EMeshManager *)v5)->Destruct();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_783a30 = 0;
    }
}

// EMeshManager::LoadMesh(char const*, DATATYPE)
int EMeshManager::LoadMesh(const char *str, int a1)
{
    S28 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    S304 v5;

    Func_00454dc0((int)&v5, 0x12c, (int)str);
    v11 = ((EHashBase *)this)->Find((const char *)&v5, 0);
    if (v11 == 0) {
        if (*(unsigned char *)(g_78bc20 + 0x9584)) {
            v39 = *(int *)(g_78bc20 + 0x9a30);
            if (v39 == 3) {
                v45 = g_78bc20 + 0x98cc;
                v59 = Func_0040a7c0((int)&v26, 0, "Mesh preload error: '%s' <%s>", (int)str, v45);
                v70 = *(int *)(v59 + 8);
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(v70, 0);
                ((Unk *)&v26)->Func_0040bb00();
                return 0;
            }
        }
        if (a1 == 1 && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
            v91 = g_78bc20 + 0x98cc;
            v92 = Func_0040a7c0((int)&v28, 0, "Cannot load common mesh after startup complete: '%s' <%s>", (int)str, v91);
            v93 = *(int *)(v92 + 8);
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(v93, 0);
            ((Unk *)&v28)->Func_0040bb00();
            a1 = 4;
        }
        v11 = ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->LoadSingleMesh_0041f1b0((const char *)&v5, (DATATYPE)a1);
        if (v11 == 0) {
            return 0;
        }
        ((EHashBase *)this)->Set((const char *)&v5, (void *)v11);
    }
    v21 = ((V1_i *)v11)->Call();
    return v21;
}

int Func_00454dc0(int a0, int a1, int a2)
{
    (int)strncpy((char *)a0, (const char *)((EFileManager *)g_781d90)->GetFullPath(a2, 9, 0, 0), a1);
    *(unsigned char *)(a0 + a1 - 1) = 0;
    return (int)_strlwr((char *)a0);
}

// EMeshManager::PreloadMesh(char const*, DATATYPE)
bool EMeshManager::PreloadMesh(const char *str, DATATYPE a1)
{
    int v11;
    S264 v5;

    Func_00454dc0((int)&v5, 0x104, (int)str);
    v11 = ((EHashBase *)this)->Find((const char *)&v5, 0);
    if (v11 != 0) {
        return true;
    }
    v11 = LoadMesh((const char *)&v5, a1);
    if (v11 != 0) {
        UnloadMesh((EMesh *)v11);
    }
    return (int)(v11 != 0);
}

void Class_00454f00::Func_00454f00(int a0)
{
    int v28;
    int v26;
    S32 v21;
    int v11;
    int v5;

    v26 = (int)this + 32;
    v5 = ((Unk *)v26)->Func_00408bc0(4, 1, 0);
    v11 = *(int *)(v26 + 8) + v5 * 4;
    v11 != 0 ? (*(int *)v11 = a0, v11) : 0;
    v28 = a0;
    *(int *)(v28 + 8) = -1;
}

// EMeshManager::PurgeCache(bool)
int EMeshManager::PurgeCache(bool a0)
{
    S8 v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_00455500();
    while (Bool((int)(v5 != 2))) {
        v39 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        v28 = 0;
        if ((*(int *)(*(int *)(v39 + 24) + 4) != 0 && *(int *)(*(int *)(v39 + 24) + 4) != 1) || a0) {
            v28 = 1;
        }
        if (*(int *)(*(int *)(v39 + 24) + 4) == 0 && Slot(*(int *)(v39 + 4)) == 0) {
            v28 = 1;
        }
        if (v28) {
            delete (DV0 *)v39;
            ((Unk *)&v26)->Func_004555b0();
        } else {
            ((Unk *)&v26)->Func_00455500();
        }
    }
    v45.m[0] = (int)this + 32;
    v45.m[1] = 0;
    for (; Bool((int)((unsigned int)v45.m[1] < ((unsigned int)*(int *)v45.m[0] >> 5 & 0x7ffffff))); v45.m[1] = v45.m[1] + 1) {
        delete (DV0 *)*(int *)((Iter<0, 8, 4> *)&v45)->At();
    }
    Space<48>();
    return ((Unk *)((int)this + 32))->Func_0043b7e0(0, 0);
}

// EMeshManager::ReadPackFile(EFileReader&)
void EMeshManager::ReadPackFile_00455200(EFileReader &fileReader)
{
    int v45;
    unsigned short v39;
    S264 v28;
    int v26;
    unsigned short v21;
    unsigned short v11;
    int v5;

    ((Unk *)&fileReader)->Func_0040aeb0((int)&v5, 4);  // EFileReader::ReadBytes
    ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    v21 = 0;
    for (; v21 < v11; v21++) {
        ((EStream *)&fileReader)->StreamString_2b((char *)&v28, 0x104);
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v39, 2);  // EFileReader::ReadBytes
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v45, 4);  // EFileReader::ReadBytes
        if (((EHashBase *)this)->Find((const char *)&v28, 0)) {
            ((V4_iii *)(int)Enum(*(int *)((int)&fileReader + 16)))->Call(v45, 1);
            continue;
        }
        v26 = ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->LoadSingleMesh_0041f240(fileReader, (DATATYPE)v39);
        ((EHashBase *)this)->Set((const char *)&v28, (void *)v26);
    }
}

// EMeshManager::ReadPackFile(char const*)
void EMeshManager::ReadPackFile_00455320(const char *str)
{
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S264 v21;
    int v11;
    int v5;

    sprintf_safe((int)&v21, 0x104, "levels/packfiles/%s.mpf", (int)str);
    v5 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0x400, 0);
    if (v5 == 0) {
        return;
    }
    v113 = (int)&g_703650_c;
    v94 = 0;
    v92 = 0;
    v113 = (int)&g_703640_c;
    v59 = v5;
    v45 = (K(1) - 1 ? 0 : 1);
    v113 = (int)&g_703630_c;
    ReadPackFile_00455200((int)&v113);
    ((EFileStream *)&v113)->Destruct();
}

// EMeshManager::DumpDebugInfo()
void EMeshManager::DumpDebugInfo()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_00455500();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_00455500()) {
        v28 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
    }
}

// EMeshManager::GetBlendshapeMem(unsigned int&, unsigned int&)
void EMeshManager::GetBlendshapeMem_00455460(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    *(int *)a0 = 0;
    *(int *)a1 = 0;
    v26 = (int)this;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_00455500();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_00455500()) {
        v28 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        GetBlendshapeMem_004554f0(v28, a0, a1);
    }
}

// EMeshManager::GetBlendshapeMem(EMesh*, unsigned int&, unsigned int&)
void EMeshManager::GetBlendshapeMem_004554f0(EMesh *mesh, unsigned int &a1, unsigned int &a2)
{
}

void Class_00455500::Func_00455500()
{
    switch (m_c) {
    case 0:
        for (m_4 = 0; (unsigned int)m_4 < *(unsigned int *)(m_0 + 0x1c); m_4 = m_4 + 1) {
            m_8 = ((int *)*(int *)(m_0 + 0x18))[m_4];
            while (m_8 != -1) {
                m_c = 1;
                return;
    case 1:
                m_8 = *(int *)(*(int *)(m_0 + 0x8) + (m_8 & 0x7fffffff) * 12 + 8);
            }
        }
        m_c = 2;
    }
}
