// RTEngine/Mesh.cpp, Joint.cpp, MeshManager.cpp and a bit of MeshEntity.cpp

#include "globals.h"

class EModel {
public:
    EModel(bool isDefault);
    ~EModel();

    char m_data[0x98];
};

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float CONST_2 = 2.0f;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;
static const float TWO_OVER_17 = CONST_2 / 17.0;

EModel g_defaultModel(true);

EProfileZone g_zCollisionManagerSphereTri("col_sph/tri", ZONE_COLLISION, false);
