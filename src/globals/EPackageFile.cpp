// Globals of EPackageFile.cpp.

#include "globals.h"

class EPackageFileBase {
public:
    virtual ~EPackageFileBase() {}
};

class EPackageFile : public EPackageFileBase {
public:
    EPackageFile() { m_unk8 = 0; m_unkC = 0; m_unk10 = 0; }
    virtual ~EPackageFile() {}

    int m_unk4;
    int m_unk8;
    int m_unkC;
    int m_unk10;
};

EPackageFile g_masterFilePackage[4];
