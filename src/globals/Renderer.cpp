// Globals of Renderer.cpp.

#include "globals.h"

// texture coordinates of a sprite
struct ETexFrame {
    ETexFrame(const EVec2 &min, const EVec2 &max) : m_min(min), m_max(max) {}
    ~ETexFrame() {}

    EVec2 m_min;
    EVec2 m_max;
};

ETexFrame cg_TexFrameDefault(EVec2(0.0f, 0.0f), EVec2(1.0f, 1.0f));
ETexFrame cg_TexFrameFlipY(EVec2(0.0f, 1.0f), EVec2(1.0f, 0.0f));
ETexFrame cg_TexFrameFlipX(EVec2(1.0f, 0.0f), EVec2(0.0f, 1.0f));
ETexFrame cg_TexFrameFlipXY(EVec2(1.0f, 1.0f), EVec2(0.0f, 0.0f));
