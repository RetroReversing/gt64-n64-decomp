#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 updateEventTimerControl();
s32 updateEventPathRacer();
s32 getActorSlot();
extern void *gEventTimer;
extern s16 gRaceStage;
extern char gTimerPathEntries[];
extern s32 eventTimerUpdatePathEntry;

/* For the current player's path entry, sets its race flag (byte 5) to match whether the race has reached stage 2, then re-arms the timer's update state and runs the path-entry step. */ void func_8002A26C(void) {
    void *entry;
    s32 raceFlag;

    entry = (*(u16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    if (updateEventPathRacer(entry) != 0) {
        raceFlag = *(u8 *)((u8 *)entry + 5);
        if ((raceFlag == 0) && (gRaceStage >= 2)) {
            *(u8 *)((u8 *)entry + 5) = 1U;
        } else if ((raceFlag != 0) && (gRaceStage < 2)) {
            *(u8 *)((u8 *)entry + 5) = 0U;
        }
        *(s32 **)gEventTimer = &eventTimerUpdatePathEntry;
    }
    updateEventTimerControl((*(u16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries, getActorSlot((s16) *(u16 *)((u8 *)gEventTimer + 0x22)));
}

