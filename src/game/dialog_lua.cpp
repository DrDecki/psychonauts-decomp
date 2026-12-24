// Script functions, file name made up.

#include <stdio.h>

#include "classes.h"
#include "ScriptAPI.h"

struct EDialogChoiceControlHandler {
    void SetSelection(int index);
    void DialogSelected(int choice);

    char pad0[0x2cc];
    int m_font;                     // 0x2cc
    EVec2 m_textScale;              // 0x2d0
    EVec2 m_choiceScale;            // 0x2d8
};

inline void SetDialogFontScale(EVec2 text, EVec2 choices)
{
    EDialogChoiceControlHandler *bubble = g_game->m_dialogBubble;
    bubble->m_textScale = text;
    bubble->m_choiceScale = choices;
}

struct EGoalSheet {
    void JournalGoalCompleted(const char *name);
    void JournalClearAllGoals();
};

struct EScrapBookSheet {
    void RegisterEnvelope(const char *a, const char *b, const char *c);
    void RegisterScrapbookItem(const char *b, const char *a, const char *c);
    void RegisterEmoBagItem(const char *b, const char *a, const char *c);
};

struct EGameSheet {
    void AddCustomMenu(const char *name, const char *command);
    void ClearCustomMenu();
};

struct EInGamePage {
    EGoalSheet *GetJournal() { return m_journal; }
    void SetForceJournal(int flags);
    void ShowScavengerHuntPage(bool show);
    int GetCollectedFigmentCount();

    char pad0[0x154];
    int m_font;                     // 0x154
    char pad158[0x175 - 0x158];
    unsigned char m_exitFromJournal; // 0x175
    char pad176[0x184 - 0x176];
    EGoalSheet *m_journal;          // 0x184
    EScrapBookSheet *m_scrapbook;   // 0x188
    EGameSheet *m_gameMenu;         // 0x18c
};

struct EOfficialLevelsPage {
    int AddLevelSeparator(const char *title);
    void AddLevelsToSeparator(int count, const char *a, const char *b);
};

struct EQuickPage : public EInGamePage {
    void AddMenuItem(const char *name, const char *command);
    void ClearMenuItems();
};

struct EProfileControlHandler {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Deactivate();      // 0x14
    bool IsCamWaypointDone();
    void SetReadyForInput(int done);
    const char *GetProfileDisplayNameIndex(int index);

    char pad4[0x230 - 4];
    unsigned char m_showKeyboard;   // 0x230
    char pad231[0x649 - 0x231];
    unsigned char m_pauseControls;  // 0x649
};

struct EMenuControlHandler {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Deactivate();      // 0x14
    void InitMenuItem(int index);
    void CloseMenuItem(int index);
    void ProcessMenuSelection(int index);
    void PurgeCredits();

    char pad4[0x2d4 - 4];
    bool m_pauseControlHandler;     // 0x2d4
    char pad2d5[0x2e0 - 0x2d5];
    bool m_showText;                // 0x2e0
};

struct ESlideshowControlHandler {
    void InitSlides(const char *name, int count, const char *a);
};

struct ERankupCheering {
    bool IsDone() { return m_4 == 0 || m_0 == 0; }
    void SetCollectibleAlpha(float time, int show, float delay);
    void InitCheeringNoPower(EVec2 pos, const char *text);
    void InitCheeringNewPower(EVec2 pos, const char *text, void *tex);
    void RemoveCheering();

    int m_0;
    int m_4;
};

struct EHUDCounterExtra;

struct EMainMenuPage {
    char pad0[0x130];
    bool m_startPressed;            // 0x130
};

struct EIngameCreditsInterface {
    bool IsDone() { return m_done; }
    void AddCredits(const char *a, const char *b);
    void Init(int flags);
    void EndCredits();

    char pad0[0x30];
    bool m_done;                    // 0x30
};

#include <string.h>

// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const EVec2 CONST_VEC2(32.0f, 325.0f);
static const float CONST_150 = 150.0f;
static const float CONST_50 = 50.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

// a 3D text the scripts placed
struct EText3D {
    char pad0[0x104];
    EVec3 m_offset;                 // 0x104
    EVec3 m_scale;                  // 0x110
};

struct EScriptTextManager {
    EText3D *GetLine3(void *text);
    void AttachToEntityBone(void *text, EMeshEntity *ent, const char *bone);
    void RemoveLine3(void *text);
    void SetTextEnableFadeForHUD2(void *text, bool in);
    void SetDrawPriority(void *text, unsigned int priority);
    void RemoveLine2(void *text);
};

struct EUserItems {
    void AddCollectible(int count, EMeshEntity *from, int flags);
    void ScriptShowCollectable(bool show);

    char pad0[0xc];
    int m_count;                    // 0x0c
};

struct ERankCounter : public EUserItems {
    void InitRankupAnim(EVec2 pos, int rank);
};

struct E2DLinesManager {
    void RemoveLine(void *line);
};


// names of the options in the profile, 0x77f5e0
extern const char *g_profileOptionNames[];

LUA_FUNCTION_NOSTACK_TODO(SayLine)

LUA_FUNCTION(PreloadSaylineHead)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *pszHead = Lua_ToStringStrict(L, 1, false);
    char name[0x100];
    strncpy(name, pszHead, 0xff);
    char *pszDot = strchr(name, '.');
    if (pszDot)
        *pszDot = 0;
    char path[0x100];
    _snprintf(path, 0xff, "workresource\\Textures\\UI\\Sayline Heads\\%s.dds", name);
    path[0xfe] = 0;
    g_game->m_resources->AddTexture(path, 1, 0);
    return 0;
}

static inline void SetSaylinePos(EVec2 pos)
{
    g_game->GetSaylines()->m_position = pos;
}

LUA_FUNCTION(SetSaylinePosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EVec2 pos(32.0f, 325.0f);
    if (lua_type(L, 1) != LUA_TNIL)
        pos.x = lua_tonumber(L, 1);
    if (lua_type(L, 2) != LUA_TNIL)
        pos.y = lua_tonumber(L, 2);
    SetSaylinePos(pos);
    return 0;
}

LUA_FUNCTION(ResetSaylinePosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_saylines->m_resetPosition = true;
    return 0;
}

LUA_FUNCTION(IsSaylineDone)
{
    if (lua_gettop(L) < 1 || lua_gettop(L) > 1)
        return 0;
    const void *arg = lua_topointer(L, 1);
    EScriptObject *pSpeaker = Lua_LSOToScriptObject(L, (int)arg, false, false);
    if (pSpeaker) {
        bool done = g_game->m_saylines->IsDialogDone(pSpeaker);
        if (done)
            lua_pushint(L, 1);
        else
            lua_pushint(L, 0);
        return 1;
    }
    lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION_TODO(SetMeshSayLineParams)

LUA_FUNCTION(RemoveSayline)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool all = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : true;
    g_game->m_saylines->DeleteAllDialog(all);
    return 0;
}

LUA_FUNCTION(IsLSOShowingDialog)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    if (so && so == g_game->m_saylines->GetCurrentSaylineScriptObject())
        lua_pushnumber(L, 1.0f);
    else
        lua_pushnumber(L, 0.0f);
    return 1;
}

LUA_FUNCTION_TODO(SetPrintMessageParams)

LUA_FUNCTION(DeletePrintMessages)
{
    if (lua_gettop(L) < 0 || lua_gettop(L) > 0)
        return 0;
    g_game->m_hud.OverrideCurrentDialog();
    return 0;
}

LUA_FUNCTION(IsPrintMessageDone)
{
    if (lua_gettop(L) < 0 || lua_gettop(L) > 0)
        return 0;
    bool done = g_game->GetHUD()->IsPrintMessageDone();
    if (done)
        lua_pushint(L, 1);
    else
        lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION_NOSTACK_TODO(PrintMessage)

LUA_FUNCTION(PrintNote)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *str = lua_tostring(L, 1);
    g_game->m_hud.PrintProductionNote(str);
    return 0;
}

LUA_FUNCTION(SetProximityHint)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 2))
        return 0;
    const char *str = n >= 1 ? Lua_ToStringStrict(L, 1, true) : 0;
    bool flag = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    g_game->m_hud.SetProximityHint(str, flag);
    return 0;
}

LUA_FUNCTION(SetCollectedItemFlyTime)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float time = Lua_ToNumberStrict(L, 1, false);
    g_game->m_hudElements.m_cheering->SetCollectibleAlpha(time, 1, 0.0f);
    return 0;
}

LUA_FUNCTION(SetCollectedItemText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *s = Lua_ToStringStrict(L, 1, false);
    bool flag = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    g_game->m_hud.SetCollectedItemsText(s, flag);
    return 0;
}

LUA_FUNCTION(ClearCollectedItemText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->GetHUD()->ClearCollectedItemText();
    g_game->m_hudElements.m_cheering->SetCollectibleAlpha(2000.0f, 0, 1000.0f);
    {
        char unused[0x24];
    }
    return 0;
}

LUA_FUNCTION(HideFordCheering)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float time = Lua_ToNumberStrict(L, 1, false);
    g_game->m_hudElements.m_cheering->SetCollectibleAlpha(time, 1, 0.0f);
    return 0;
}

LUA_FUNCTION(RestoreFordCheering)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_hudElements.m_cheering->SetCollectibleAlpha(2000.0f, 0, 1000.0f);
    return 0;
}

LUA_FUNCTION(Text3DAttachToBone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    void *szText = lua_toid(L, 1);
    EMeshEntity *e = Lua_LSOToMeshEntity(L, 2, false);
    if (!e)
        return 0;
    const char *szBone = Lua_ToStringStrict(L, 3, false);
    g_game->m_text3d->AttachToEntityBone(szText, e, szBone);
    return 0;
}

LUA_FUNCTION_TODO(DisplayText3)

LUA_FUNCTION_TODO(AdjustColor3)

LUA_FUNCTION(AdjustPos3)
{
    int aN = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    void *id = lua_toid(L, 1);
    float x = Lua_ToNumberStrict(L, 2, false);
    float y = Lua_ToNumberStrict(L, 3, false);
    float z = Lua_ToNumberStrict(L, 4, false);
    EText3D *pText = g_game->m_text3d->GetLine3(id);
    if (!pText)
        return 0;
    EVec3 myPos(x, y, z);
    pText->m_offset = myPos;
    return 0;
}

LUA_FUNCTION(AdjustScale3)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    void *theId = lua_toid(L, 1);
    float fXVal = Lua_ToNumberStrict(L, 2, false);
    float y = Lua_ToNumberStrict(L, 3, false);
    float z = Lua_ToNumberStrict(L, 4, false);
    EText3D *pText = g_game->m_text3d->GetLine3(theId);
    if (!pText)
        return 0;
    EVec3 pos(fXVal, y, z);
    pText->m_scale = pos;
    return 0;
}

LUA_FUNCTION(RemoveText3)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    void *text = lua_toid(L, 1);
    g_game->m_text3d->RemoveLine3(text);
    return 0;
}

LUA_FUNCTION(GetLocalizedText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *nId = Lua_ToStringStrict(L, 1, false);
    lua_pushstring(L, g_game->LookupLocalizedString(nId));
    return 1;
}

LUA_FUNCTION_TODO(DrawStringWorldSpace)

LUA_FUNCTION_TODO(DisplayText)

LUA_FUNCTION(TextFadeOnHUD)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    void *s = lua_toid(L, 1);
    bool in = Lua_ToNumberStrict(L, 2, false) != 0;
    g_game->m_text3d->SetTextEnableFadeForHUD2(s, in);
    return 0;
}

LUA_FUNCTION(SetTextPriority)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    void *str = lua_toid(L, 1);
    unsigned int nPriority = Lua_ToNumberStrict(L, 2, false);
    g_game->m_text3d->SetDrawPriority(str, nPriority);
    return 0;
}

LUA_FUNCTION(RemoveText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    unsigned int text = (unsigned int)lua_toid(L, 1);
    if (text < 0)
        ;
    else
        g_game->m_text3d->RemoveLine2((void *)text);
    return 0;
}

LUA_FUNCTION_TODO(AdjustTextLine)

LUA_FUNCTION(ShowHealth)
{
    g_game->m_hudElements.DisplayInventory(1, 1);
    return 0;
}

LUA_FUNCTION(HideHUD)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    bool bHide = Lua_ToNumberStrict(L, 1, false) != 0;
    bool overlay = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    g_game->m_hudHidden = bHide;
    if (g_game->m_hudHidden)
        g_game->m_hudOverlayHidden = overlay;
    else
        g_game->m_hudOverlayHidden = false;
    return 0;
}

LUA_FUNCTION_TODO(CollectiblePickedUp)

LUA_FUNCTION(UI_SetNumCollectibles)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *type = Lua_ToStringStrict(L, 1, false);
    int cnt = (int)Lua_ToNumberStrict(L, 2, false);
    if (!_stricmp(type, "arrowhead"))
        g_game->GetArrowheadCounter()->m_count = cnt;
    if (!_stricmp(type, "PSICards"))
        g_game->GetPsiCardCounter()->m_count = cnt;
    return 0;
}

LUA_FUNCTION(UI_AdjustCollectible)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    const char *type = Lua_ToStringStrict(L, 1, false);
    int iCount = (int)Lua_ToNumberStrict(L, 2, false);
    EMeshEntity *curFromVal = Lua_LSOToMeshEntity(L, 3, false);
    if (!curFromVal)
        return 0;
    if (iCount && !_stricmp(type, "arrowhead"))
        g_game->m_hudElements.m_arrowheads->AddCollectible(iCount, curFromVal, 0);
    else if (iCount && !_stricmp(type, "PSICards"))
        g_game->m_hudElements.m_psiCards->AddCollectible(iCount, curFromVal, 0);
    return 0;
}

LUA_FUNCTION_TODO(UI_AddFigment)

LUA_FUNCTION(ShowRecPlayInfo)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool show = Lua_ToNumberStrict(L, 1, false) != 0;
    g_game->GetRecorder()->m_showInfo = show;
    return 0;
}

LUA_FUNCTION_TODO(RecordControllerInput)

LUA_FUNCTION(AttractModeRecordInput)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *szLevel = Lua_ToStringStrict(L, 1, false);
    char path[0x100];
    strncpy(path, "workresource\\Levels\\", 0xff);
    strncat(path, szLevel, 0x32);
    if (!strchr(path, '.'))
        strncat(path, ".plb", 0x32);
    path[0xfe] = 0;
    g_game->m_recorder->AttractModeRecord(path);
    return 0;
}

LUA_FUNCTION(AttractModeRecordInputUseSaveGame)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    g_game->m_recorder->RecordUseSaveGame(name);
    return 0;
}

LUA_FUNCTION(AttractModePlaybackInputUseSaveGame)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    g_game->m_recorder->AttractModePlaybackUseSavedGame(name);
    return 0;
}

LUA_FUNCTION(AttractModePlaybackInput)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    g_game->m_recorder->AttractModePlayback(name);
    return 0;
}

LUA_FUNCTION(StopRecordingInput)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    bool recording = g_game->m_recorder->m_recording;
    if (recording)
        g_game->m_recorder->StopRecording();
    return 0;
}

LUA_FUNCTION(StopPlaybackInput)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    bool bPlaying = g_game->m_recorder->m_playing;
    if (bPlaying)
        g_game->m_recorder->StopPlayback();
    return 0;
}

LUA_FUNCTION(IsPlaybackDone)
{
    if (lua_gettop(L) < 0 || lua_gettop(L) > 0)
        return 0;
    bool playing = g_game->m_recorder->m_playing;
    int done = !playing;
    lua_pushint(L, done);
    return 0;
}

LUA_FUNCTION(IsPlaybackMode)
{
    if (lua_gettop(L) < 0 || lua_gettop(L) > 0)
        return 0;
    bool playing = g_game->m_recorder->m_playing;
    int mode = playing != 0;
    lua_pushint(L, mode);
    return 0;
}

LUA_FUNCTION(IsRecordMode)
{
    if (lua_gettop(L) < 0 || lua_gettop(L) > 0)
        return 0;
    bool recording = g_game->m_recorder->m_recording;
    int mode = recording != 0;
    lua_pushint(L, mode);
    return 0;
}

LUA_FUNCTION(PlaybackControllerInput)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    const char *name = n >= 1 ? Lua_ToStringStrict(L, 1, true) : 0;
    if (name)
        g_game->m_recorder->InitPlayback(name, 0);
    else
        g_game->m_recorder->InitPlayback("Demo", 0);
    return 0;
}

LUA_FUNCTION_TODO(Add2DLine)

LUA_FUNCTION(Remove2DLine)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    void *pLine = lua_toid(L, 1);
    g_game->m_lines2d->RemoveLine(pLine);
    return 0;
}

LUA_FUNCTION_TODO(Draw2DLine)

LUA_FUNCTION_TODO(AddSprite)

LUA_FUNCTION_TODO(AddSpriteHandle)

LUA_FUNCTION_TODO(SpriteAdjust)

LUA_FUNCTION(SpriteColor)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 5, 5))
        return 0;
    void *sprite = lua_toid(L, 1);
    EVec4 colorNum = Lua_ToColor(L, 2, false);
    g_game->m_overlay->ColorSprite(sprite, colorNum);
    return 0;
}

LUA_FUNCTION(SpriteFadeOnHUD)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    void *pSprite = lua_toid(L, 1);
    bool in = Lua_ToNumberStrict(L, 2, false) != 0;
    int nFrames1 = n >= 3 ? (int)Lua_ToNumberStrict(L, 3, true) : 0;
    g_game->m_overlay->SetSpriteEnableFadeForHUD(pSprite, in, nFrames1);
    return 0;
}

LUA_FUNCTION(RemoveSprite)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    void *sprite = lua_toid(L, 1);
    g_game->m_overlay->RemoveSprite(sprite);
    return 0;
}

LUA_FUNCTION(CustomAutosave)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    g_game->m_hudElements.SavePointOfNoReturnGame(name);
    return 0;
}

LUA_FUNCTION(Autosave)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_hudElements.SaveAutosave("Autosave");
    return 0;
}

LUA_FUNCTION_TODO(RegisterCollectible)

LUA_FUNCTION_TODO(DialogChoiceAddOatmealTextures)

LUA_FUNCTION_NOSTACK_TODO(DialogChoiceBubble)

LUA_FUNCTION_TODO(DialogChoiceSetLineColor)

LUA_FUNCTION(SetDialogBubbleCurSelection)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    g_game->m_dialogBubble->SetSelection(index);
    return 0;
}

LUA_FUNCTION(ExitDialogChoiceBubble)
{
    g_game->m_dialogBubble->DialogSelected(-1);
    return 0;
}

LUA_FUNCTION(SetDialogBubbleFont)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int font = (int)Lua_ToNumberStrict(L, 1, false);
    g_game->GetDialogBubble()->m_font = font;
    return 0;
}

LUA_FUNCTION_TODO(SetDialogBubbleFontColors)

LUA_FUNCTION(SetDialogBubbleFontScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    float theText = Lua_ToNumberStrict(L, 1, false);
    float choices = Lua_ToNumberStrict(L, 2, false);
    SetDialogFontScale(EVec2(theText, theText), EVec2(choices, choices));
    return 0;
}

LUA_FUNCTION_TODO(JournalAddGoal)

LUA_FUNCTION(JournalCompletedGoal)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    EInGamePage *page = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
    if (page)
        page->GetJournal()->JournalGoalCompleted(name);
    return 0;
}

LUA_FUNCTION(JournalRemoveAllGoals)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    EInGamePage *page = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
    if (page)
        page->GetJournal()->JournalClearAllGoals();
    return 0;
}

LUA_FUNCTION(JournalAddScrapbookItem)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    const char *szA = Lua_ToStringStrict(L, 1, false);
    const char *b = Lua_ToStringStrict(L, 2, false);
    const char *c = n >= 3 ? Lua_ToStringStrict(L, 3, true) : 0;
    EInGamePage *thePage = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
    if (thePage) {
        EScrapBookSheet *book = thePage->m_scrapbook;
        if (book)
            book->RegisterScrapbookItem(b, szA, c);
    }
    return 0;
}

LUA_FUNCTION(JournalAddEmoBagItem)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    const char *szA = Lua_ToStringStrict(L, 1, false);
    const char *b = Lua_ToStringStrict(L, 2, false);
    const char *c = n >= 3 ? Lua_ToStringStrict(L, 3, true) : 0;
    EInGamePage *thePage = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
    if (thePage) {
        EScrapBookSheet *book = thePage->m_scrapbook;
        if (book)
            book->RegisterEmoBagItem(b, szA, c);
    }
    return 0;
}

LUA_FUNCTION_TODO(JournalAddMovie)

LUA_FUNCTION(RegisterScrapbookEnvelope)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    const char *fAngle = Lua_ToStringStrict(L, 1, false);
    const char *b = Lua_ToStringStrict(L, 2, false);
    const char *c = Lua_ToStringStrict(L, 3, false);
    EInGamePage *pPageArg = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
    if (pPageArg) {
        EScrapBookSheet *pBookCur = pPageArg->m_scrapbook;
        if (pBookCur)
            pBookCur->RegisterEnvelope(fAngle, b, c);
    }
    return 0;
}

LUA_FUNCTION(ShowQuickPickMenu)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool show = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : true;
    if (show)
        g_game->m_menus->ShowQuickMenu(0);
    else
        g_game->GetMenus()->ReturnToGame();
    return 0;
}

LUA_FUNCTION(ShowJournal)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int page = (int)Lua_ToNumberStrict(L, 1, false);
    if (g_game->m_journalEnabled && !GetScriptManager()->InCutscene()) {
        EInGamePage *menu = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
        if (menu) {
            menu->SetForceJournal(1);
            g_game->m_menus->ToggleInGameMenu();
        }
    }
    return 0;
}

LUA_FUNCTION(ExitJournal)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_menus->ExitInGame();
    return 0;
}

LUA_FUNCTION(JournalAddGameMenuItem)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    const char *szCommand1 = Lua_ToStringStrict(L, 2, false);
    EInGamePage *pPage = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
    if (pPage) {
        EGameSheet *pList2 = pPage->m_gameMenu;
        if (pList2)
            pList2->AddCustomMenu(name, szCommand1);
    }
    return 0;
}

LUA_FUNCTION(JournalRemoveGameMenuItem)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    EInGamePage *page = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
    if (page) {
        EGameSheet *list = page->m_gameMenu;
        if (list)
            list->ClearCustomMenu();
    }
    return 0;
}

LUA_FUNCTION(BunkhouseUIAnimComplete)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int val = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 1;
    unsigned char done = val == 1;
    if (done) {
        if (g_game->m_bunkhouse->IsCamWaypointDone())
            g_game->m_bunkhouse->SetReadyForInput(1);
    } else {
        g_game->m_bunkhouse->SetReadyForInput(0);
    }
    return 0;
}

LUA_FUNCTION(BunkhouseUIShowKeyboardUI)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int amount = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 1;
    unsigned char show = amount == 1;
    g_game->m_bunkhouse->m_showKeyboard = show;
    return 0;
}

LUA_FUNCTION(BunkhouseUIPauseControls)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int val = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 1;
    unsigned char pause = val == 1;
    g_game->GetBunkhouse()->m_pauseControls = pause;
    return 0;
}

LUA_FUNCTION(BunkhouseUIGetBunkDisplayName)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    const char *szName = g_game->m_bunkhouse->GetProfileDisplayNameIndex(index - 1);
    lua_pushstring(L, szName);
    return 1;
}

LUA_FUNCTION(InitKeypad)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 3))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    EScriptObject *listenerVal = n >= 2 ? Lua_LSOToScriptObject(L, 2, false, false) : 0;
    bool flag = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : true;
    EUserInterfaceManager *pHudVal = &g_game->m_hudElements;
    pHudVal->m_keypad->InitKeypad(name, flag, listenerVal);
    return 0;
}

LUA_FUNCTION(ExitKeypad)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int code = 0;
    EUserInterfaceManager *hud = &g_game->m_hudElements;
    hud->m_keypad->ExitKeypad();
    return 0;
}

LUA_FUNCTION(KeypadAddNumber)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int nNumber3 = (int)Lua_ToNumberStrict(L, 1, false);
    EUserInterfaceManager *hud = &g_game->m_hudElements;
    hud->m_keypad->ScriptAddNumber(nNumber3);
    return 0;
}

LUA_FUNCTION(AddPolishedMenuTitle)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *szTitle = Lua_ToStringStrict(L, 1, false);
    EOfficialLevelsPage *page = (EOfficialLevelsPage *)g_game->m_menus->FindMenu("OfficialLevelMenu");
    if (!page)
        return 0;
    int nId = page->AddLevelSeparator(szTitle);
    lua_pushint(L, nId);
    return 1;
}

LUA_FUNCTION(AddLevelsToPolishedMenu)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    int total = (int)Lua_ToNumberStrict(L, 1, false);
    const char *szA = Lua_ToStringStrict(L, 2, false);
    const char *enable = Lua_ToStringStrict(L, 3, false);
    EOfficialLevelsPage *page = (EOfficialLevelsPage *)g_game->m_menus->FindMenu("OfficialLevelMenu");
    if (!page)
        return 0;
    page->AddLevelsToSeparator(total, szA, enable);
    return 0;
}

LUA_FUNCTION(AddQuickMenuItem)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *szName = Lua_ToStringStrict(L, 1, false);
    const char *szCommand2 = Lua_ToStringStrict(L, 2, false);
    EQuickPage *page = (EQuickPage *)g_game->m_menus->FindMenu("QuickMenu");
    if (!page)
        return 0;
    page->AddMenuItem(szName, szCommand2);
    return 0;
}

LUA_FUNCTION(ClearAllQuickMenuItems)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EQuickPage *page = (EQuickPage *)g_game->m_menus->FindMenu("QuickMenu");
    if (!page)
        return 0;
    page->ClearMenuItems();
    return 0;
}

LUA_FUNCTION_TODO(SetQuickMenuTextColor)

LUA_FUNCTION(SetQuickMenuFont)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EQuickPage *page = (EQuickPage *)g_game->m_menus->FindMenu("QuickMenu");
    if (!page)
        return 0;
    int font = (int)Lua_ToNumberStrict(L, 1, false);
    if (font > 4 || font < 1)
        font = 1;
    page->m_font = font;
    return 0;
}

LUA_FUNCTION_TODO(AddTutorialBox)

LUA_FUNCTION(InitMap)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    g_game->m_menus->InitMap(name);
    return 0;
}

LUA_FUNCTION(ShowMap)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_menus->ShowMap();
    return 0;
}

LUA_FUNCTION_TODO(AddMapLabel)

LUA_FUNCTION_TODO(CollectibleToJournalDisplay)

LUA_FUNCTION(HUDRankup)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    float val = Lua_ToNumberStrict(L, 1, false);
    float fY = Lua_ToNumberStrict(L, 2, false);
    int nRank = (int)Lua_ToNumberStrict(L, 3, false);
    g_game->m_hudElements.m_rank->InitRankupAnim(EVec2(val, fY), nRank);
    return 0;
}

LUA_FUNCTION(ActivateBunkControlHandler)
{
    g_game->SetControlHandler(12, 0);
    return 0;
}

LUA_FUNCTION(DeactivateBunkControlHandler)
{
    g_game->m_bunkhouse->Deactivate();
    g_game->SetControlHandler(0, 0);
    return 0;
}

LUA_FUNCTION(ActivateMainMenuControlHandler)
{
    g_game->SetControlHandler(18, 0);
    return 0;
}

LUA_FUNCTION(DeactivateMainMenuControlHandler)
{
    g_game->m_mainMenu->Deactivate();
    g_game->SetControlHandler(0, 0);
    return 0;
}

LUA_FUNCTION(ActivateFigmentControlHandler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->SetUIControlHandler(19);
    return 0;
}

LUA_FUNCTION(ActivateSlideshowControlHandler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    int c = (int)Lua_ToNumberStrict(L, 2, false);
    const char *music = Lua_ToStringStrict(L, 3, false);
    g_game->SetUIControlHandler(17);
    g_game->m_slideshow->InitSlides(name, c, music);
    return 0;
}

LUA_FUNCTION(DeactivateSlideshowControlHandler)
{
    g_game->SetUIControlHandler(-1);
    return 0;
}

LUA_FUNCTION(InitPlayerMood)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    if (n == 2) {
        float mood = Lua_ToNumberStrict(L, 1, false);
        float time = n >= 2 ? Lua_ToNumberStrict(L, 2, true) : 0.0f;
    } else if (lua_gettop(L) == 1) {
        float mood = Lua_ToNumberStrict(L, 1, false);
    }
    return 0;
}

LUA_FUNCTION(GetPlayerMaxMood)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION(SetPlayerMaxMood)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float mood = Lua_ToNumberStrict(L, 1, false);
    return 0;
}

LUA_FUNCTION(AdjustPlayerMood)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float mood = Lua_ToNumberStrict(L, 1, false);
    return 0;
}

LUA_FUNCTION(GetPlayerMood)
{
    lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION(SetCamInvertPitch)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool invert = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    EGameProfile *pProfile = g_game->GetSave()->GetCurrentProfile();
    if (!pProfile)
        return 0;
    pProfile->SetOption(g_profileOptionNames[1], &invert, false);
    pProfile->UpdateOptionsToGame();
    return 0;
}

LUA_FUNCTION(SetCamInvertYaw)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool invert = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    EGameProfile *pProfile = g_game->GetSave()->GetCurrentProfile();
    if (!pProfile)
        return 0;
    pProfile->SetOption(g_profileOptionNames[0], &invert, false);
    pProfile->UpdateOptionsToGame();
    return 0;
}

LUA_FUNCTION(SetCamFirstPersonInvertPitch)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool invert = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    EGameProfile *pProfile = g_game->GetSave()->GetCurrentProfile();
    if (!pProfile)
        return 0;
    pProfile->SetOption(g_profileOptionNames[2], &invert, false);
    pProfile->UpdateOptionsToGame();
    return 0;
}

LUA_FUNCTION(RankupCheerNoPower)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    float val = Lua_ToNumberStrict(L, 1, false);
    float fY = Lua_ToNumberStrict(L, 2, false);
    const char *s = Lua_ToStringStrict(L, 3, false);
    g_game->m_hudElements.m_rankupCheer->InitCheeringNoPower(EVec2(val, fY), s);
    return 0;
}

LUA_FUNCTION(IsRankupCheerDone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    bool done = g_game->m_hudElements.m_rankupCheer->IsDone();
    if (done)
        lua_pushnumber(L, 1.0f);
    else
        lua_pushnumber(L, 0.0f);
    return 1;
}

LUA_FUNCTION(RankupCheerNewPower)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    float val = Lua_ToNumberStrict(L, 1, false);
    float fY = Lua_ToNumberStrict(L, 2, false);
    const char *s = Lua_ToStringStrict(L, 3, false);
    EGameTexture *pTex2 = (EGameTexture *)FindTexture(L, 4);
    g_game->m_hudElements.m_cheering->InitCheeringNewPower(EVec2(val, fY), s, *pTex2->m_data);
    return 0;
}

LUA_FUNCTION(RemoveRankupCheer)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_hudElements.m_cheering->RemoveCheering();
    return 0;
}

LUA_FUNCTION(DrawMainMenuText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    index--;
    g_game->m_mainMenu->InitMenuItem(index);
    return 0;
}

LUA_FUNCTION(HideMainMenuText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    index--;
    g_game->m_mainMenu->CloseMenuItem(index);
    return 0;
}

LUA_FUNCTION(ShowHUDCollectible)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    int nType2 = (int)Lua_ToNumberStrict(L, 1, false);
    bool show = Lua_ToNumberStrict(L, 2, false) != 0;
    if (nType2 == 1)
        g_game->m_hudElements.m_rank->ScriptShowCollectable(show);
    else if (nType2 == 2)
        g_game->m_hudElements.m_arrowheads->ScriptShowCollectable(show);
    return 0;
}

LUA_FUNCTION(IsSubtitlesEnabled)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int on = g_game->m_subtitles != 0;
    lua_pushint(L, on);
    return 1;
}

LUA_FUNCTION(MainMenuProcessSelection)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    g_game->m_mainMenu->ProcessMenuSelection(index - 1);
    return 0;
}

LUA_FUNCTION(PauseMenuControlHandler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool pause = Lua_ToNumberStrict(L, 1, false) != 0;
    g_game->m_mainMenu->m_pauseControlHandler = pause;
    return 0;
}

LUA_FUNCTION(ShowMainMenuText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool show = Lua_ToNumberStrict(L, 1, false) != 0;
    g_game->GetMainMenu()->m_showText = show;
    return 0;
}

LUA_FUNCTION(ShowScavengerHuntSheet)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool show = Lua_ToNumberStrict(L, 1, false) != 0;
    if (!g_game->m_e5)
        g_game->m_menus->GetScavengerSheet()->ShowScavengerHuntPage(show);
    return 0;
}

LUA_FUNCTION(ClearRazTable)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->GetSave()->clearSavedTable();
    g_game->m_hudElements.m_rankupCheer->RemoveCheering();
    g_game->m_hudElements.m_cheering->RemoveCheering();
    return 0;
}

LUA_FUNCTION(AddCompletedGoalDisplay)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    const char *pGoal = n >= 2 ? Lua_ToStringStrict(L, 2, true) : 0;
    if (!g_game->m_goalDisplay)
        return 0;
    g_game->m_hudElements.AddCompletedGoalDisplay(name);
    if (pGoal) {
        EInGamePage *page = (EInGamePage *)g_game->m_menus->FindMenu("InGameMenu");
        if (page)
            page->GetJournal()->JournalGoalCompleted(pGoal);
    }
    return 0;
}

LUA_FUNCTION(AddNewGoalDisplay)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    if (g_game->m_goalDisplay)
        g_game->m_hudElements.AddGoalDisplay(name);
    return 0;
}

LUA_FUNCTION(IsNewGoalDisplayDone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    if (!g_game->m_goalDisplay)
        lua_pushnumber(L, 1.0f);
    else if (g_game->m_hudElements.IsNewGoalDisplayDone())
        lua_pushnumber(L, 1.0f);
    else
        lua_pushnumber(L, 0.0f);
    return 1;
}

LUA_FUNCTION(IsCompletedGoalDisplayDone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    if (!g_game->m_goalDisplay)
        lua_pushnumber(L, 1.0f);
    else if (g_game->m_hudElements.IsCompletedGoalDisplayDone())
        lua_pushint(L, 1);
    else
        lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION(DoesContinueExist)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    bool exists = g_game->m_save->m_continueExists;
    if (exists)
        lua_pushint(L, 1);
    else
        lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION(DoesAnyGameProfileExist)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    bool exists = g_game->m_save->m_anyProfile;
    if (exists)
        lua_pushint(L, 1);
    else
        lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION_TODO(AddCreditsTextToMesh)

LUA_FUNCTION_TODO(SetCreditsText)

LUA_FUNCTION(PurgeCreditsText)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_mainMenu->PurgeCredits();
    return 0;
}

LUA_FUNCTION(IsMainMenuStartPressed)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    EMainMenuPage *page = g_game->m_menus->m_mainPage;
    if (page->m_startPressed)
        lua_pushint(L, 1);
    else
        lua_pushint(L, 0);
    return 1;
}

LUA_FUNCTION_TODO(GetStringDims)

LUA_FUNCTION(AddEndingCredits)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *fAngle = Lua_ToStringStrict(L, 1, false);
    const char *b = Lua_ToStringStrict(L, 2, false);
    g_game->GetCredits()->AddCredits(fAngle, b);
    return 0;
}

LUA_FUNCTION(InitEndingCredits)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->GetCredits()->Init(1);
    return 0;
}

LUA_FUNCTION(IsEndCreditsDone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int done = g_game->GetCredits()->IsDone() != 0;
    lua_pushint(L, done);
    return 1;
}

LUA_FUNCTION(IsPCBuild)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    lua_pushint(L, 1);
    return 1;
}

LUA_FUNCTION(StopEndingCredits)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->GetCredits()->EndCredits();
    return 0;
}

LUA_FUNCTION(ShowDemoEndScreen)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool show = Lua_ToNumberStrict(L, 1, false) != 0;
    g_game->m_hudElements.EnableEndDemoTexture(show, 0);
    return 0;
}

LUA_FUNCTION_TODO(AddFontTexturedMesh)

LUA_FUNCTION(RemoveAllFontTexturedMeshes)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->UnloadTextMeshTextures();
    return 0;
}

LUA_FUNCTION(GetCurrentProfileName)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    const char *name = g_game->GetSave()->GetCurrentProfileName();
    lua_pushstring(L, name);
    return 1;
}

LUA_FUNCTION(GetGameTimePlayedSecs)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    float secs = g_game->GetPlayedTimeSecs();
    lua_pushnumber(L, secs);
    return 1;
}

LUA_FUNCTION(GetCollectedFigmentCount)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int num = g_game->m_menus->GetScavengerSheet()->GetCollectedFigmentCount();
    lua_pushnumber(L, num);
    return 1;
}

LUA_FUNCTION(IsExitFromJournal)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int exitFromJournal = g_game->m_menus->GetScavengerSheet()->m_exitFromJournal != 0;
    lua_pushnumber(L, exitFromJournal);
    return 1;
}

LUA_FUNCTION(GetLanguage)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    switch (g_game->GetLanguage()) {
    case 1:
        lua_pushnumber(L, 2.0f);
        break;
    case 2:
        lua_pushnumber(L, 3.0f);
        break;
    default:
        lua_pushnumber(L, 1.0f);
        break;
    }
    return 1;
}
