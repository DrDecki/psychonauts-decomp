// Script functions, file name made up.

#include <malloc.h>
#include "engine.h"
#include "ScriptAPI.h"

static const float kDampingScale = 2.6f;
static const float kStiffnessScale = 80.0f;

class ETightropeEntity {
public:
    ETightropeEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new ETightropeEntity(domain, name); }
    char pad0[0x110];
    bool m_bouncy;                  // 0x110
    char pad111[0x114 - 0x111];
    float m_mass;                   // 0x114
    float m_damping;                // 0x118
    float m_stiffness;              // 0x11c
    float m_120;
    float m_velX;                   // 0x124
    float m_128;
    float m_velY;                   // 0x12c
    char pad130[0x144 - 0x130];

    static EClassInfo sm_ClassInfo;
};

// control handler 7
class ETightropeControlHandler : public EControlHandler {
public:
    bool IsFacingForward() { return m_facingForward; }

    char pad4[0x230 - 4];
    ETightropeEntity *m_rope;       // 0x230
    char pad234[0x240 - 0x234];
    bool m_facingForward;           // 0x240
};


// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const double PI = 3.14159265358979323846;
static const double DEG_TO_RAD = PI / 180.0;
static const float CONST_150 = 150.0f;
static const float CONST_50 = 50.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EClassInfo ETightropeEntity::sm_ClassInfo("ETightropeEntity", -2, &ETightropeEntity::Create, &g_meshEntityClass);

LUA_FUNCTION(TightropeSetBouncy)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    ETightropeEntity *rope = (ETightropeEntity *)Lua_LSOToEntity(L, 1, false, &ETightropeEntity::sm_ClassInfo);
    bool bouncy = Lua_ToNumberStrict(L, 2, false) != 0;
    rope->m_bouncy = bouncy;
    rope->m_120 = 0.0f;
    rope->m_128 = 0.0f;
    rope->m_velX = 0.0f;
    rope->m_velY = 0.0f;
    return 0;
}

LUA_FUNCTION(TightropeAddVel)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    float f1 = Lua_ToNumberStrict(L, 1, false);
    float f2 = Lua_ToNumberStrict(L, 2, false);
    ETightropeControlHandler *pHandler = (ETightropeControlHandler *)g_game->GetControlHandlerByType(7);
    ETightropeEntity *rope = pHandler->m_rope;
    if (!rope)
        return 0;
    if (!pHandler->IsFacingForward())
        f1 *= -1.0f;
    if (f1 == 0)
        rope->m_velX = 0.0f;
    else
        rope->m_velX += f1;
    if (f2 == 0)
        rope->m_velY = 0.0f;
    else
        rope->m_velY += f2;
    return 0;
}

LUA_FUNCTION(TightropeGetRope)
{
    ETightropeControlHandler *pHandler = (ETightropeControlHandler *)g_game->GetControlHandlerByType(7);
    ETightropeEntity *rope = pHandler->m_rope;
    if (!rope)
        return 0;
    Lua_PushEntity(L, (EEntity *)rope, false);
    return 1;
}

LUA_FUNCTION(TightropeSetMass)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    ETightropeEntity *rope = (ETightropeEntity *)Lua_LSOToEntity(L, 1, false, &ETightropeEntity::sm_ClassInfo);
    if (!rope)
        return 0;
    float m = Lua_ToNumberStrict(L, 2, false);
    if (m != 0)
        rope->m_mass = m;
    return 0;
}

LUA_FUNCTION(TightropeSetStiffness)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    ETightropeEntity *rope = (ETightropeEntity *)Lua_LSOToEntity(L, 1, false, &ETightropeEntity::sm_ClassInfo);
    if (!rope)
        return 0;
    float k = Lua_ToNumberStrict(L, 2, false);
    float damp = Lua_ToNumberStrict(L, 3, false);
    rope->m_stiffness = k * kStiffnessScale;
    rope->m_damping = damp * Sqrt(k) * kDampingScale;
    return 0;
}
