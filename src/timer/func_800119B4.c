#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void applyEventPhaseDisplay(void *);
extern u8 *gEventTimer;
extern u16 gEventSubtype;
extern s16 gEventLapCount;
extern s16 gRaceStage;
extern u16 gEventPhase;
extern s16 gEventType;
extern u8 gEventPaletteSet;
extern u8 D_8015FD6B;
extern s32 gEventPhaseList;
extern void eventTimerFree(void);
extern void updateEventPhaseSelector(void);
extern void func_80011D94(void);

/* Chooses the event timer's next state callback and phase from the event type and stage, then runs that phase's setup. */
void func_800119B4(void) {
    s16 *eventSub = (s16 *)(gEventTimer + 0x120);

    if (gEventType == 1) {
        if (gEventLapCount == 0x18) {
            eventSub[0] = 0;
            eventSub[6] = 0;
            if (gEventSubtype == 3) {
                gEventPhase = gEventPaletteSet;
                *(void (**)(void))gEventTimer = func_80011D94;
            } else if (gEventSubtype == 2 || gEventSubtype == 1) {
                gEventPhase = D_8015FD6B;
                *(void (**)(void))gEventTimer = updateEventPhaseSelector;
            } else if (gEventSubtype == 4) {
                gEventPhase = gEventPaletteSet;
                *(void (**)(void))gEventTimer = updateEventPhaseSelector;
            }
        } else {
            if (gEventSubtype == 2 || gEventSubtype == 1) {
                gEventPhase = D_8015FD6B;
            } else {
                gEventPhase = gEventPaletteSet;
            }
            *(void (**)(void))gEventTimer = updateEventPhaseSelector;
        }
    } else if (gEventType == 4 || gEventType == 5) {
        gEventPhase = gEventPaletteSet;
        if (gEventLapCount == 0x18) {
            *(void (**)(void))gEventTimer = func_80011D94;
        } else {
            *(void (**)(void))gEventTimer = eventTimerFree;
        }
    } else if (gEventType < 8) {
        gEventPhase = 0;
        *(void (**)(void))gEventTimer = updateEventPhaseSelector;
    } else if (gEventLapCount == 0x18) {
        *(void (**)(void))gEventTimer = func_80011D94;
    } else {
        *(void (**)(void))gEventTimer = eventTimerFree;
    }
    if (gEventPhase == 7) {
        gRaceStage = 7;
    }
    applyEventPhaseDisplay(*(void **)((u8 *)gEventPhaseList + gEventPhase * 4));
}

