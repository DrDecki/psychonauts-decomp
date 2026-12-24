// Globals of Renderer.cpp.

#include "globals.h"

// texture coordinates of a sprite
struct ETexFrame {
    ETexFrame(const Vector2 &min, const Vector2 &max) : m_min(min), m_max(max) {}
    ~ETexFrame() {}

    Vector2 m_min;
    Vector2 m_max;
};

ETexFrame cg_TexFrameDefault(Vector2(0.0f, 0.0f), Vector2(1.0f, 1.0f));
ETexFrame cg_TexFrameFlipY(Vector2(0.0f, 1.0f), Vector2(1.0f, 0.0f));
ETexFrame cg_TexFrameFlipX(Vector2(1.0f, 0.0f), Vector2(0.0f, 1.0f));
ETexFrame cg_TexFrameFlipXY(Vector2(1.0f, 1.0f), Vector2(0.0f, 0.0f));
