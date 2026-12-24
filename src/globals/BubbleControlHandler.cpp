// Globals of BubbleControlHandler.cpp.

#include "globals.h"

struct EBubbleVertex {
    EBubbleVertex() {}

    float m_data[10];
};

static const float SUB_BUBBLE_SIZE = 50.0f;
static const float SUB_BUBBLE_TIME = 600.0f;

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_300 = 300.0f;
static const float CONST_600 = 600.0f;
static const float CONST_100 = 100.0f;
static const float CONST_20 = 20.0f;
static const double DEG_TO_RAD = PI / 180.0;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

float g_f78794c = CONST_300 * 0.001f;
float g_f787950 = 1.0f / CONST_300;
float g_f787954 = 1.5f / CONST_600;

static const float CONST_0_375 = 0.375f;
float g_f787958 = SUB_BUBBLE_SIZE * CONST_0_375;

float g_f78795c = CONST_100 * 0.001f;
float g_f787968 = 1.0f / CONST_100;
float g_f78796c = 1.5f / SUB_BUBBLE_TIME;
float g_f787970 = CONST_20 * 0.5f;

Vector2 vBackgroundSize(600.0f, 375.0f);
Vector2 vInvBackgroundSize(600.0f, 320.0f);
Vector2 vSubSize(40.0f, 40.0f);
Vector2 vSubCenter1(100.0f, 350.0f);
Vector2 vSubCenter2(140.0f, 410.0f);
Vector2 vSubCenter3(200.0f, 430.0f);
Vector2 vLineSize(600.0f, 375.0f);
Vector2 vBubbleCenter(320.0f, 200.0f);
Vector2 vRadialExtent(150.0f, 90.0f);
Vector2 vIconSize(96.0f, 96.0f);
Vector2 vBracketSize(32.0f, 96.0f);
Vector2 vEyeSize(16.0f, 16.0f);
Vector2 vBurstSize(32.0f, 32.0f);

EBubbleVertex g_bubbleVertices[120];
