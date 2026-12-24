// Globals of LineParticleEntity.cpp.

#include "globals.h"

extern EClassInfo g_particleEmitterClass;

class ELineParticleEntity {
public:
    ELineParticleEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new ELineParticleEntity(domain, name); }

    char m_data[0x1e0];

    static EClassInfo sm_ClassInfo;
};

class ESoftLineParticleEntity {
public:
    ESoftLineParticleEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new ESoftLineParticleEntity(domain, name); }

    char m_data[0x250];

    static EClassInfo sm_ClassInfo;
};

extern float fX1Amplitude;
extern float fX2Amplitude;
extern float fX3Amplitude;

static const float PI_F = 3.14159265f;

float fXInvSumAmplitude = 1.0f / (fX1Amplitude + fX2Amplitude + fX3Amplitude);

EClassInfo ELineParticleEntity::sm_ClassInfo("ELineParticleEntity", -2, &ELineParticleEntity::Create, &g_particleEmitterClass);

float g_softLineAngle = (PI_F / 6.0f + PI_F / 1.6f) * 0.5f;

EClassInfo ESoftLineParticleEntity::sm_ClassInfo("ESoftLineParticleEntity", -2, &ESoftLineParticleEntity::Create, &ELineParticleEntity::sm_ClassInfo);
