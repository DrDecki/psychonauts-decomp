// Script functions, file name made up.

#include "engine.h"
#include "ScriptAPI.h"

// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const float CONST_2 = 2.0f;
static const float TWO_OVER_17 = CONST_2 / 17.0;


LUA_FUNCTION(EnableWater)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool enable = Lua_ToNumberStrict(L, 1, false) != 0;
    g_game->m_waterEnabled = enable;
    return 0;
}

LUA_FUNCTION(DisplayReflectionTexture)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int index = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 0;
    EGameTexture *pTex2;
    if (index)
        pTex2 = g_game->m_resources->FindTextureByHandle(index);
    else
        return 0;
    if (pTex2) {
        void *pHandle1 = pTex2->m_handle;
        EVec2 pos(0.0f, 0.0f);
        int ret = g_game->m_overlay->AddSprite(pHandle1, pos, 1.0f, 1.0f, 0.5f, 0.0f, 0.0f, 1.0f, 0, 1, cg_vWhite);
        lua_pushint(L, ret);
    } else {
        return 0;
    }
    return 1;
}

LUA_FUNCTION(SetReflectionScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float fScale = Lua_ToNumberStrict(L, 1, false);
    EScene *pLevel = g_game->GetLevelManager()->m_level;
    pLevel->m_reflectionScale = fScale * 0.002f;
    return 0;
}

LUA_FUNCTION(SetRefractionScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float fScale = Lua_ToNumberStrict(L, 1, false);
    EScene *pLevel = g_game->GetLevelManager()->m_level;
    pLevel->m_refractionScale = fScale * 0.002f;
    return 0;
}

LUA_FUNCTION(SetReflectionBumpScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float fScale = Lua_ToNumberStrict(L, 1, false);
    EScene *pLevel = g_game->GetLevelManager()->m_level;
    pLevel->m_reflectionBumpScale = fScale * 0.05f;
    return 0;
}

LUA_FUNCTION(SetRefractionBumpScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float fScale = Lua_ToNumberStrict(L, 1, false);
    EScene *pLevel = g_game->GetLevelManager()->m_level;
    pLevel->m_refractionBumpScale = fScale * 0.05f;
    return 0;
}

LUA_FUNCTION(SetFresnelBumpScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float fScale = Lua_ToNumberStrict(L, 1, false);
    EScene *pLevel = g_game->GetLevelManager()->m_level;
    pLevel->m_fresnelBumpScale = fScale * 0.5f;
    return 0;
}

LUA_FUNCTION(SetWaterRefractionTexture)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EGameTexture *tex = (EGameTexture *)FindTexture(L, 1);
    if (tex) {
        void *handle = tex->m_handle;
        EWater *water = g_game->m_water;
        water->m_refractionTexture = handle;
    }
    return 0;
}

LUA_FUNCTION(SetWaterBumpTexture)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EGameTexture *tex = (EGameTexture *)FindTexture(L, 1);
    if (tex) {
        void *handle = tex->m_handle;
        EWater *water = g_game->m_water;
        water->m_bumpTexture = handle;
    }
    return 0;
}

LUA_FUNCTION(SetWaterFresnelTexture)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EGameTexture *tex = (EGameTexture *)FindTexture(L, 1);
    if (tex) {
        void *handle = tex->m_handle;
        EWater *water = g_game->m_water;
        water->m_fresnelTexture = handle;
    }
    return 0;
}

LUA_FUNCTION_TODO(SetupWaterTextures)

LUA_FUNCTION(TestTableArray)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    const char *name = Lua_ToStringStrict(L, 2, false);
    EArray<EScriptObject *> list(0, false);
    g_game->m_scripts.GetTableArray(so, name, &list);
    for (unsigned int i = 0; i < list.m_count; i++) {
        EScriptObject *obj = list[i];
        obj->GetName();
    }
    return 0;
}
