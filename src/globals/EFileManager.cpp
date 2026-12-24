// DFUtil/EFileManager.cpp

#include "globals.h"

class EFileManager {
public:
    EFileManager();
    ~EFileManager();

    char m_data[0x100];
};

EFileManager g_fileManager;
