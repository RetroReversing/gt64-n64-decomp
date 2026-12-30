#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RenderSettings RenderSettings;

extern RenderSettings **gEventPhaseLists[];
extern RenderSettings **gEventPhaseList;
extern u16 gEventPhase;
void applyEventPhaseDisplay(RenderSettings *);

/* Selects the phase list at listIndex and applies the display for the current event phase. */ void func_80011964(s32 listIndex) {
    gEventPhaseList = gEventPhaseLists[listIndex];
    applyEventPhaseDisplay(gEventPhaseList[gEventPhase]);
}

