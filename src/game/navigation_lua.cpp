// Script functions, file name made up.

#include "engine.h"
#include "ScriptAPI.h"

class ENavMesh {
public:
    void DumpInfo();
};

extern bool g_groundNav;
extern bool g_bStraightNav;
extern bool g_bOnlyShowSelectedNavMesh;
extern int g_iSelectedNavMesh;
extern int g_selectedNavGroup;


LUA_FUNCTION(SetGroundNav)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool on = Lua_ToNumberStrict(L, 1, false) != 0;
    g_groundNav = on;
    return 0;
}

LUA_FUNCTION_TODO(FindPathToEntity)

LUA_FUNCTION_TODO(FindPathToPosition)

LUA_FUNCTION_TODO(IsPositionOnPath)

LUA_FUNCTION_TODO(IsEntityOnPath)

LUA_FUNCTION_TODO(IsPathToEntitySolid)

LUA_FUNCTION_TODO(IsPathToPositionSolid)

LUA_FUNCTION_TODO(GetPathInfo)

LUA_FUNCTION_TODO(SlerpVectors)

LUA_FUNCTION_TODO(RegisterNavLink)

LUA_FUNCTION_TODO(ConnectNavLinks)

LUA_FUNCTION_TODO(DisconnectNavLink)

LUA_FUNCTION(SetNavGroup)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    unsigned int group = Lua_ToNumberStrict(L, 2, false);
    if (group > 7)
        group = 7;
    ent->GetPhysics()->SetNavGroup(group);
    return 0;
}

LUA_FUNCTION(SelectNavMesh)
{
    int mesh;
    if (lua_gettop(L) < 1) {
        g_bOnlyShowSelectedNavMesh = false;
        g_iSelectedNavMesh = 0xff;
        return 0;
    }
    mesh = (int)lua_tonumber(L, 1);
    if (mesh < 0) {
        g_bOnlyShowSelectedNavMesh = false;
        g_iSelectedNavMesh = 0xff;
        return 0;
    }
    g_bOnlyShowSelectedNavMesh = true;
    g_iSelectedNavMesh = mesh;
    return 0;
}

LUA_FUNCTION(SelectNavGroup)
{
    int group;
    if (lua_gettop(L) < 1) {
        g_selectedNavGroup = 0;
        return 0;
    }
    group = (int)lua_tonumber(L, 1);
    if (group < 0)
        group = 0;
    g_selectedNavGroup = group;
    return 0;
}

LUA_FUNCTION_TODO(RegisterNavObstacle)

LUA_FUNCTION_TODO(DeregisterNavObstacle)

LUA_FUNCTION_TODO(ListNavObstacles)

LUA_FUNCTION_TODO(RenderReachable)

LUA_FUNCTION(DumpNavMeshInfo)
{
    EScene *level = g_game->GetLevelManager()->m_level;
    ENavMesh *mesh = level->GetNavMesh();
    if (mesh)
        mesh->DumpInfo();
    return 0;
}

LUA_FUNCTION(StraightNav)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool bOn2 = Lua_ToNumberStrict(L, 1, false) != 0;
    g_bStraightNav = bOn2;
    return 0;
}
