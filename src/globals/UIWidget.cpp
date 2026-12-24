// Globals of UIWidget.cpp.

#include "globals.h"

class EDoubleClickTimer {
public:
    EDoubleClickTimer();

    char m_data[0x20];
};

// constants from shared headers, every file has its own copy
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

Color s_vDisabledColor(0.5f, 0.5f, 0.5f, 1.0f);
Color s_vPsychoBrightGreen(0.6352f, 0.9843f, 0.2471f, 1.0f);
Color s_vPsychoDarkGreen(0.0275f, 0.3647f, 0.1569f, 1.0f);
Color s_vPsychoDarkBlueGreen(0.0f, 0.3657f, 0.3567f, 1.0f);

EDoubleClickTimer g_doubleClickTimer;
