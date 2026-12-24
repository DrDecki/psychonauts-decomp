// Globals of EFileManager.cpp.

#include "globals.h"

class EFileManager {
public:
    EFileManager();
    ~EFileManager();

    char m_data[0xe4];
};

EFileManager g_fileManager;

TArray<char *> g_filePackages(26, false);
