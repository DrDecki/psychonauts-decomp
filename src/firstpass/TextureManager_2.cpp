// First pass, TextureManager.cpp.

#include "firstpass.h"

// globals, named after their address
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_0040aeb0(int, int);
};

class EGameTextureManager : public Unk {
public:
    int ReadPackFile_004833f0(int a0, int a1);
    int ReadPackFileTextures(int, int, int);
};

// EGameTextureManager::ReadPackFile(EFileReader&, bool)
int EGameTextureManager::ReadPackFile_004833f0(int a0, int a1)
{
    int v45;
    unsigned short v39;
    unsigned short v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a0)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    v5 = 0;
    if (v11 == 0xfdfd) {
        ((Unk *)a0)->Func_0040aeb0((int)&v5, 2);  // EFileReader::ReadBytes
        ((Unk *)a0)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    }
    while (v11 == 0xffff) {
        ((Unk *)a0)->Func_0040aeb0((int)&v28, 2);  // EFileReader::ReadBytes
        v26 = v28;
        ((Unk *)a0)->Func_0040aeb0((int)&v21, 4);  // EFileReader::ReadBytes
        v45 = *(int *)(g_78bc20 + 0x9570);
        if (v26 == v45) {
            ((Unk *)a0)->Func_0040aeb0((int)&v39, 2);  // EFileReader::ReadBytes
            ReadPackFileTextures(a0, v39, v5);
        } else {
            ((V4_iii *)(int)Enum(*(int *)(a0 + 16)))->Call(v21, 1);
        }
        ((Unk *)a0)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    }
    return ReadPackFileTextures(a0, v11, v5);
}
