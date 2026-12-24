// First pass, EBlendShapeController.cpp.

#include "firstpass.h"

struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00491620(int, int);
    int Func_00491620(int, unsigned char);
    int Func_00491690();
};

int Func_006a6e50(int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00491690();

    int m_0;
};

class Class_004914a0 : public Unk {
public:
    int Func_00491620(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class EBlendShapeController : public Unk {
public:
    int Construct();
    int Destruct();
    int AddBlendMapping(const char *str);

    int m_0;
    char pad4[0x4];
    int m_8;
};

// EBlendShapeController::EBlendShapeController()
int EBlendShapeController::Construct()
{
    Func_00491620(10, 0);
    return (int)this;
}

// EBlendShapeController::~EBlendShapeController()
int EBlendShapeController::Destruct()
{
    S52 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = ((int *)m_8)[v5];
        _aligned_free((void *)v11);
    }
    return Func_00491690();
}

// EBlendShapeController::AddBlendMapping(char const*)
int EBlendShapeController::AddBlendMapping(const char *str)
{
    S32 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        if (strcmp((const char *)(((int *)m_8)[v11]), (const char *)((int)str)) == 0) {
            return v11;
        }
    }
    v21 = Func_006a6e50((int)str, 10);  // StrDup
    v26 = Func_00408bc0(4, 1, 0);
    v28 = m_8 + v26 * 4;
    v28 != 0 ? (*(int *)v28 = v21, v28) : 0;
    v5 = v26;
    return v5;
}

int Class_004914a0::Func_00491620(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00491690()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}
