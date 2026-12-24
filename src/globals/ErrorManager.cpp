// Globals of ErrorManager.cpp.

#include "globals.h"

class EErrorManager {
public:
    EErrorManager();
    ~EErrorManager();

    char m_data[0xe4];
};

EErrorManager g_ErrorManager;

// debug output that is held back while sm_iInhibitDebugString is set
EArray<char> sm_buf(26, false);
