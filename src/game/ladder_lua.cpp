// Script functions, file name made up.

#include <malloc.h>
#include "classes.h"
#include "ScriptAPI.h"

// control handler 15
class ELadderControlHandler : public EControlHandler {
public:
    EEntity *GetLadder() { return m_ladder; }

    char pad4[0x230 - 4];
    EEntity *m_ladder;              // 0x230
    char pad234[0x290 - 0x234];
    float m_290;
    float m_294;
};


// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const float CONST_150 = 150.0f;
static const float CONST_50 = 50.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EClassInfo EPlayerEntity::sm_ClassInfo("EPlayerEntity", -2, &EPlayerEntity::Create, &g_meshEntityClass);

LUA_FUNCTION(PlayerGetLadderLSO)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EPlayerEntity *pEnt = (EPlayerEntity *)Lua_LSOToEntity(L, 1, false, &EPlayerEntity::sm_ClassInfo);
    if (!pEnt)
        return 0;
    ELadderControlHandler *pc = (ELadderControlHandler *)g_game->GetControlHandlerByType(15);
    Lua_PushEntity(L, pc->GetLadder(), false);
    float height = pc->m_294;
    float width = pc->m_290;
    lua_pushnumber(L, height);
    lua_pushnumber(L, width);
    return 3;
}

LUA_FUNCTION(PlayerSetLookTargetSearchDist)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EPlayerEntity *pEnt = (EPlayerEntity *)Lua_LSOToEntity(L, 1, false, &EPlayerEntity::sm_ClassInfo);
    float dist = Lua_ToNumberStrict(L, 2, false);
    if (!pEnt)
        return 0;
    pEnt->m_lookBoxDepth = dist;
    return 0;
}

LUA_FUNCTION_TODO(PlayerGetSuckStatus_LLLL)

LUA_FUNCTION(Cutscene_DisableBackpackBounce)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool off = Lua_ToNumberStrict(L, 1, false) != 0;
    g_game->GetPlayerControl()->GetBackpack()->m_bounceDisabled = off;
    return 0;
}
