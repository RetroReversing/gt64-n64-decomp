#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuObject {
    void (*update)(void);
} MenuObject;

void initEventTimerList(void);
void resetGfxSegDescs(void);
void resetTrackSlots(void);
void setTrackNodes(s32);
void eventTimerBoot(void);

extern MenuObject *gEventTimer;
extern u8 eventTimerState;
extern s16 gEventType;
extern u16 gEventPlayerRecordId[2];
extern u16 gRankScores[8];
extern u16 gEventSlotIds[8];
extern s16 gRankLookupResult, gRankCount, gEventRecordId, eventTimerVariantFlag;
extern s16 gFadeMode, gScreenMode, gEventPhase;

/* Resets the event state globals and the event timer list to their boot values. */ void func_80002624(void)
{
    s32 slot;

    eventTimerState = 0;
    initEventTimerList();
    resetGfxSegDescs();
    resetTrackSlots();
    gEventType = 0;
    gEventPlayerRecordId[0] = 0;
    gEventPlayerRecordId[1] = 0;

    for (slot = 0; slot < 8; slot++) {
        gEventSlotIds[slot] = 0;
        gRankScores[slot] = 0;
    }

    gRankLookupResult = 1;
    gRankCount = 1;
    gEventRecordId = 0;
    eventTimerVariantFlag = 0;
    gFadeMode = 0;
    gScreenMode = 0;
    gEventPhase = 0;
    setTrackNodes(0);
    gEventTimer->update = eventTimerBoot;
}

