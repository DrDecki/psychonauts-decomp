// First pass, EStream.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S12 { int m[3]; };

// globals, named after their address
extern char g_703650_c;
extern char g_71d808_c;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040bb50(int, int);
    int Func_00499920(int, int);
    int Func_006a5ed0(int);
    int Func_006a6030();
    void Func_006a6070(int, int);
    void Func_006a60e0(int, int);
};

int Func_006a57b0(int, int);
int Func_006a58e0(int, int);
int Func_006a59e0(int, int);
int Func_006a5a10(int, int);
int Func_006ed156(int, int, int);

class EMemReader : public Unk {
public:
    int Construct_006a5e70(const void *a0, unsigned int a1, EMemFileBufferDisposition a2);
    int Func_006a5ed0(int a0);
    int Construct_006a5f00(const EMemFile &memFile);
    int Construct_006a5f60(const EAltMemFile &altMemFile);
    int Construct_006a5fc0(const EArray<unsigned char> &a0);
    void Destruct();
    void Func_006a6070(int a0, int a1);
    void Func_006a60e0(int a0, int a1);

    int m_0;
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;
};

class EStream : public Unk {
public:
    int StreamString_1b(int a0, int a1);
    int StreamStringPooled_4b(EMemType a0);

    int m_0;
    int m_4;
};

// operator<<(EStream&, EString&)
int Func_006a57b0(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        if (v5 != 0) {
            ((Unk *)a1)->Func_0040bb50(v5, 1);
            v28 = v5;
            v26 = *(int *)(a1 + 8);
            ((V2_iii *)a0)->Call(v26, v28);
        } else {
            if (K(0)) {
                v39 = 0;
                for (; (unsigned int)v39 < ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff); v39 = v39 + 1) {
                }
            }
            ((Unk *)a1)->Func_00408960(1, 0);
        }
    } else {
        if (((unsigned int)*(int *)a1 >> 5 & 0x7ffffff)) {
            v70 = ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff) - 1;
        } else {
            v70 = 0;
        }
        v11 = v70 + 1;
        if (v11 == 1) {
            v11 = 0;
        }
        ((V2_iii *)a0)->Call((int)&v11, 4);
        v59 = v11;
        v45 = *(int *)(a1 + 8);
        ((V2_iii *)a0)->Call(v45, v59);
    }
    return a0;
}

// operator<<(EStream&, EArray<unsigned char>&)
int Func_006a58e0(int a0, int a1)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        if (v5 != 0) {
            ((Unk *)a1)->Func_00499920(v5, 1);
            v28 = v5;
            v26 = *(int *)(a1 + 8);
            ((V2_iii *)a0)->Call(v26, v28);
        } else {
            if (K(0)) {
                v39 = 0;
                for (; (unsigned int)v39 < ((unsigned int)*(int *)a1 >> 5 & 0x7ffffff); v39 = v39 + 1) {
                }
            }
            ((Unk *)a1)->Func_00408960(1, 0);
        }
    } else {
        v11 = (unsigned int)*(int *)a1 >> 5 & 0x7ffffff;
        ((V2_iii *)a0)->Call((int)&v11, 4);
        v59 = v11;
        v45 = *(int *)(a1 + 8);
        ((V2_iii *)a0)->Call(v45, v59);
    }
    return a0;
}

// operator<<(EStream&, char const* const&)
int Func_006a59e0(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        return a0;
    }
    return Func_006a59e0(a0, a1);  // operator<<(EStream&, char const* const&)
}

// operator<<(EStream&, char*&)
int Func_006a5a10(int a0, int a1)
{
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

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        if (v5 <= 1) {
            v39 = v5;
            ((V2_iii *)a0)->Call(0, v39);
            *(int *)a1 = 0;
        } else {
            v45 = v5;
            v28 = (int)_aligned_malloc(v45, 16);
            v11 = v28;
            v59 = v5;
            ((V2_iii *)a0)->Call(v11, v59);
            *(int *)a1 = v11;
        }
    } else {
        if (*(int *)a1 == 0) {
            v21 = 0;
            ((V2_iii *)a0)->Call((int)&v21, 4);
        } else {
            v26 = strlen((const char *)*(int *)a1) + 1;
            if (v26 == 1) {
                v26 = 0;
            }
            ((V2_iii *)a0)->Call((int)&v26, 4);
            v83 = v26;
            v70 = *(int *)a1;
            ((V2_iii *)a0)->Call(v70, v83);
        }
    }
    return a0;
}

// EStream::StreamString_1b(char*, int)
int EStream::StreamString_1b(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    if (Bool((int)(m_4 == 1))) {
        v11 = strlen((const char *)a0);
        v5 = v11 + 1;
    }
    ((V2_iii *)this)->Call((int)&v5, 1);
    if (v5 && v5 < a1) {
        v21 = v5;
        return ((V2_iii *)this)->Call(a0, v21);
    }
    v26 = v5;
    ((V2_iii *)this)->Call(0, v26);
    if (Bool((int)(m_4 == 0))) {
        *(unsigned char *)a0 = 0;
    }
}

// EStream::StreamStringPooled_4b(EMemType)
int EStream::StreamStringPooled_4b(EMemType a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((V2_iii *)this)->Call((int)&v5, 4);
    if (v5 <= 1) {
        v26 = v5;
        ((V2_iii *)this)->Call(0, v26);
        return 0;
    } else {
        v28 = v5;
        v21 = (int)_aligned_malloc(v28, 16);
        v11 = v21;
        v39 = v5;
        ((V2_iii *)this)->Call(v11, v39);
        return v11;
    }
}

// EMemReader::EMemReader(void const*, unsigned int, EMemFileBufferDisposition)
int EMemReader::Construct_006a5e70(const void *a0, unsigned int a1, EMemFileBufferDisposition a2)
{
    m_0 = (int)&g_703650_c;
    m_4 = 0;
    m_c = 0;
    m_0 = (int)&g_71d808_c;
    m_10 = (int)a0;
    m_14 = a1;
    m_18 = 0;
    m_1c = (int)((int)a2 == 1);
    return (int)this;
}

int EMemReader::Func_006a5ed0(int a0)
{
    Func_006a6030();  // EMemReader::~EMemReader()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMemReader::EMemReader(EMemFile const&)
int EMemReader::Construct_006a5f00(const EMemFile &memFile)
{
    m_0 = (int)&g_703650_c;
    m_4 = 0;
    m_c = 0;
    m_0 = (int)&g_71d808_c;
    m_10 = *(int *)((int)&memFile + 4);
    m_14 = *(int *)((int)&memFile + 8);
    m_18 = 0;
    m_1c = 0;
    return (int)this;
}

// EMemReader::EMemReader(EAltMemFile const&)
int EMemReader::Construct_006a5f60(const EAltMemFile &altMemFile)
{
    m_0 = (int)&g_703650_c;
    m_4 = 0;
    m_c = 0;
    m_0 = (int)&g_71d808_c;
    m_10 = *(int *)((int)&altMemFile + 8);
    m_14 = *(int *)((int)&altMemFile + 12);
    m_18 = 0;
    m_1c = 0;
    return (int)this;
}

// EMemReader::EMemReader(EArray<unsigned char> const&)
int EMemReader::Construct_006a5fc0(const EArray<unsigned char> &a0)
{
    m_0 = (int)&g_703650_c;
    m_4 = 0;
    m_c = 0;
    m_0 = (int)&g_71d808_c;
    (*(S4 *)&m_10) = *(S4 *)((int)&a0 + 8);
    m_14 = (unsigned int)*(int *)&a0 >> 5 & 0x7ffffff;
    m_18 = 0;
    m_1c = 0;
    return (int)this;
}

// EMemReader::~EMemReader()
void EMemReader::Destruct()
{
    int v5;

    m_0 = (int)&g_71d808_c;
    if (m_1c) {
        v5 = m_10;
        _aligned_free((void *)v5);
    }
    m_0 = (int)&g_703650_c;
}

void EMemReader::Func_006a6070(int a0, int a1)
{
    int v11;
    int v5;

    v11 = m_14 - m_18;
    v5 = a1 < v11 ? a1 : v11;
    if (a0 != 0) {
        Func_006ed156(a0, m_10 + m_18, a1);  // msvcr90.dll!memcpy
    }
    m_18 = m_18 + v5;
}

void EMemReader::Func_006a60e0(int a0, int a1)
{
    Func_006a6070(a0, a1);
}
