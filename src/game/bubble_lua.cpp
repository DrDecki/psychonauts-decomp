// Script functions, file name made up.

#include <malloc.h>
#include "classes.h"
#include "ScriptAPI.h"

class EBallTrailEntity {
public:
    void SetTrailTexture(void *tex);
    static EBallTrailEntity *Cast(EEntity *e) { return (EBallTrailEntity *)e; }

    static EClassInfo sm_ClassInfo;
};

class EThoughtBubbleEntity {
public:
    EThoughtBubbleEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EThoughtBubbleEntity(domain, name); }
    void SetTrail(EBallTrailEntity *trail);
    float GetAverageSpeed() { return m_averageSpeed; }

    char pad0[0x150];
    float m_averageSpeed;           // 0x150
    char pad154[0x1d0 - 0x154];

    static EClassInfo sm_ClassInfo;
};


// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const double PI = 3.14159265358979323846;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;
static const float CONST_150 = 150.0f;
static const float CONST_50 = 50.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EClassInfo EThoughtBubbleEntity::sm_ClassInfo("EntityType_ThoughtBubble", 5, &EThoughtBubbleEntity::Create, &g_meshEntityClass);

LUA_FUNCTION(BubbleSetSquish)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float amount = Lua_ToNumberStrict(L, 1, false);
    g_game->GetPlayerControl()->GetBubble()->m_squish = amount;
    return 0;
}

LUA_FUNCTION(BubbleGetAverageSpeed_ForSpikyBall)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EThoughtBubbleEntity *bubble = (EThoughtBubbleEntity *)Lua_LSOToEntity(L, 1, false, &EThoughtBubbleEntity::sm_ClassInfo);
    lua_pushnumber(L, bubble->GetAverageSpeed());
    return 1;
}

LUA_FUNCTION(BubbleSetTrailEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EThoughtBubbleEntity *bubble = (EThoughtBubbleEntity *)Lua_LSOToEntity(L, 1, false, &EThoughtBubbleEntity::sm_ClassInfo);
    EBallTrailEntity *pTrail = 0;
    if (lua_type(L, 2) != LUA_TNIL)
        pTrail = EBallTrailEntity::Cast(Lua_LSOToEntity(L, 2, false, &EBallTrailEntity::sm_ClassInfo));
    bubble->SetTrail(pTrail);
    return 0;
}

LUA_FUNCTION(BubbleSetTrailTexture)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EBallTrailEntity *pTrail = (EBallTrailEntity *)Lua_LSOToEntity(L, 1, false, &EBallTrailEntity::sm_ClassInfo);
    void **tex = (void **)FindTexture(L, 2);
    if (!pTrail || !tex)
        return 0;
    pTrail->SetTrailTexture(*tex);
    return 0;
}
