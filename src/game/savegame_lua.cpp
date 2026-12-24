// Script functions, file name made up.

#include "engine.h"
#include "ScriptAPI.h"


LUA_FUNCTION(GetSaveString)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    EArray<char> str(0x1a, false);
    g_game->m_save->SaveLuaSaveableStateToString(str);
    lua_pushstring(L, str.GetData());
    return 1;
}

LUA_FUNCTION(SetSteamRichPresenceStatus)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *szStatus = Lua_ToStringStrict(L, 1, false);
    if (g_game)
        g_game->SetSteamRichPresence("status", szStatus);
    return 0;
}

LUA_FUNCTION(UnlockAchievement)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    if (g_game)
        g_game->UnlockAchievement(name);
    return 0;
}

LUA_FUNCTION(ResetSteamUserStats)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    lua_pushnil(L);
    return 1;
}
