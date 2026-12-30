typedef struct RenderSettings RenderSettings;

extern RenderSettings **gEventPhaseLists[];
extern RenderSettings **gEventPhaseList;
extern u16 gEventPhase;
void applyEventPhaseDisplay(RenderSettings *);

/* Selects the phase list at listIndex and applies the display for the current event phase. */ void eventTimerSetPhaseList(s32 listIndex) {
    gEventPhaseList = gEventPhaseLists[listIndex];
    applyEventPhaseDisplay(gEventPhaseList[gEventPhase]);
}
