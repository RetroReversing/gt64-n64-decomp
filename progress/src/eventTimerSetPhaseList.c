typedef struct RenderSettings RenderSettings;

extern RenderSettings **D_8008EDF0[];
extern RenderSettings **gEventPhaseList;
extern u16 gEventPhase;
void applyEventPhaseDisplay(RenderSettings *);

void eventTimerSetPhaseList(s32 arg0) {
    gEventPhaseList = D_8008EDF0[arg0];
    applyEventPhaseDisplay(gEventPhaseList[gEventPhase]);
}
