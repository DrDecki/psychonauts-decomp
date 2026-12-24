// Globals of ErrorManager.cpp.

#include "globals.h"

class EErrorManager {
public:
    EErrorManager();
    ~EErrorManager();

    char m_data[0x100];
};

EErrorManager g_ErrorManager;
