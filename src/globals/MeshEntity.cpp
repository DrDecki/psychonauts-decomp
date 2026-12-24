// Globals of MeshEntity.cpp.

#include "globals.h"

extern EClassInfo g_entityClass;

class EMeshEntity {
public:
    EMeshEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EMeshEntity(domain, name); }

    char m_data[0x110];
};

struct EMeshEntityRenderOptionsSemiCommon {
    EMeshEntityRenderOptionsSemiCommon() : m_unk0(1.0f, 1.0f, 1.0f, 0.0f)
    {
        m_unk10.Set(1.0f, 1.0f, 1.0f);
        m_unk1c = 1.0f;
        m_unk20 = 0.0f;
        m_unk24 = 1.0f;
        m_unk28 = 0.0f;
        m_unk2c = 0.0f;
        m_unk30 = 0.0f;
        m_unk34 = false;
    }
    ~EMeshEntityRenderOptionsSemiCommon() {}

    Color m_unk0;
    Vector3 m_unk10;
    float m_unk1c;
    float m_unk20;
    float m_unk24;
    float m_unk28;
    float m_unk2c;
    float m_unk30;
    unsigned char m_unk34 : 1;
};

class ELightTrail {
public:
    ~ELightTrail();
    void operator delete(void *p) { _aligned_free(p); }
};

struct ColorInit : public Color {
    void Set(float r_, float g_, float b_, float a_) { r = r_; g = g_; b = b_; a = a_; }
};

class ETextureRenderer {
public:
    void ReleaseTexture(void *texture, int count);
};

struct EGameAppData {
    char pad0[0x194];
    ETextureRenderer *m_renderer;   // 0x194
};

extern EGameAppData *g_gameAppData;

struct __declspec(align(16)) EMatrixInit {
    void Set(float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13,
             float m20, float m21, float m22, float m23, float m30, float m31, float m32, float m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }

    float m[4][4];
};

struct __declspec(align(16)) EMeshEntityRenderOptionsRare {
    EMeshEntityRenderOptionsRare()
    {
        m_unk0 = g_zeroVector;
        m_unkC = 0.0f;
        m_unk10 = 0.0f;
        m_unk14 = 1.0f;
        m_unk18 = 1.0f;
        m_unk1c = 0.0f;
        m_unk20 = 0.0f;
        m_unk24 = 0.0f;
        m_unk28 = 0.0f;
        m_unk2c.Set(0.8f, 0.2f, 0.2f, 1.0f);
        m_unk3c = 0.0f;
        m_unk40 = 0.0f;
        m_unk44 = 0.0f;
        m_unk48.Set(0.0f, 0.0f);
        m_unk50 = 10.0f;
        m_unk54.Set(1.0f, 1.0f, 1.0f);
        m_unk60.Set(1.0f, 1.0f, 1.0f);
        m_lightTrail = 0;
        m_texture = 0;
        m_unk80.Set(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        m_unkC0 = false;
    }
    ~EMeshEntityRenderOptionsRare()
    {
        delete m_lightTrail;
        if (m_texture)
            g_gameAppData->m_renderer->ReleaseTexture(m_texture, 1);
    }

    Vector3 m_unk0;
    float m_unkC;
    float m_unk10;
    float m_unk14;
    float m_unk18;
    float m_unk1c;
    float m_unk20;
    float m_unk24;
    float m_unk28;
    ColorInit m_unk2c;
    float m_unk3c;
    float m_unk40;
    float m_unk44;
    Vector2 m_unk48;
    float m_unk50;
    Vector3 m_unk54;
    Vector3 m_unk60;
    ELightTrail *m_lightTrail;      // 0x6c
    void *m_texture;                // 0x70
    EMatrixInit m_unk80;            // 0x80
    unsigned char m_unkC0 : 1;
};

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const double DEG_TO_RAD = PI / 180.0;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

Color g_meshDebugColor(0.20392157f, 0.7058824f, 0.9137255f, 1.0f);

EProfileZone g_zCollisionManagerSphereSphere("Col_sph/sph", ZONE_COLLISION, false);

EMeshEntityRenderOptionsSemiCommon g_DefaultMeshEntityRenderOptionsSemiCommon;

EMeshEntityRenderOptionsRare g_DefaultMeshEntityRenderOptionsRare;

EClassInfo g_meshEntityClass("EntityType_Mesh", 1, &EMeshEntity::Create, &g_entityClass);
