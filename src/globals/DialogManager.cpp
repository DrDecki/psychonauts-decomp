// Globals of DialogManager.cpp.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const Vector2 CONST_VEC2(32.0f, 325.0f);

Color m_vProximityHintColor(1.0f, 1.0f, 1.0f, 1.0f);
Color m_vProximityHintShade(0.0f, 0.0f, 0.0f, 1.0f);

Vector2 m_vProximityHintScale(0.9f, 0.9f);
Vector2 m_vCollectedItemScale(0.7f, 0.8f);
