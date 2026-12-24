// Globals of GameShader.cpp.

#include "globals.h"

static const char VERTEX_SHADER_HEADER[] = "";
static const char VERTEX_SHADER_FOOTER[] = "";
static const char PIXEL_SHADER_HEADER[] = "ps.1.1\n";
static const char PIXEL_SHADER_FOOTER[] = "";

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float ONE_EIGHTH = 0.125f;
static const float CONST_2 = 2.0f;
static const double DEG_TO_RAD = PI / 180.0;
static const float SEVEN_EIGHTHS = 1.0f - ONE_EIGHTH;
static const float TWO_OVER_17 = CONST_2 / 17.0;

int g_vsHeaderLen = strlen(VERTEX_SHADER_HEADER);
int g_vsFooterLen = strlen(VERTEX_SHADER_FOOTER);
int g_psHeaderLen = strlen(PIXEL_SHADER_HEADER);
int g_psFooterLen = strlen(PIXEL_SHADER_FOOTER);

Color g_shaderConst1(1.0f, -1.0f, -1.0f, 0.5f);
Color g_shaderConst2(-0.3f, -0.56f, 0.77f, 0.3f);
