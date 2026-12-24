// Globals of ParticleEmitterEntity.cpp.

#include "globals.h"

extern EClassInfo g_entityClass;

class EParticleEmitterEntity {
public:
    EParticleEmitterEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EParticleEmitterEntity(domain, name); }

    char m_data[0x1a0];
};

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float CONST_200 = 200.0f;
static const float CONST_100 = 100.0f;
static const float CONST_3500 = 3500.0f;
static const float CONST_2500 = 2500.0f;
static const double DEG_TO_RAD = PI / 180.0;
static const double RAD_TO_DEG = 180.0 / PI;
static const float DEG_TO_RAD_F = (float)DEG_TO_RAD;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;

EProfileZone g_zParticleUpdate("ParticleUpdate", ZONE_UPDATE, false);
EProfileZone g_zParticlePreprocess("ParticlePreprocess", ZONE_UPDATE, false);
EProfileZone g_zParticleRender("ParticleRender", ZONE_RENDER, false);

Color g_emitterDebugColor(0.3f, 0.7f, 0.7f, 1.0f);

ZeroVector3 g_emitterZero1;
ZeroVector3 g_emitterZero2;

EClassInfo g_particleEmitterClass("EntityType_ParticleEmitter", 2, &EParticleEmitterEntity::Create, &g_entityClass);

float g_f7878f0 = 1.0f / (CONST_200 - CONST_100);
float g_f7878f4 = 1.0f / (CONST_3500 - CONST_2500);
