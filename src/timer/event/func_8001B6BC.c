#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 updateEventCamera(void);
extern s32 hudTickRaceStatus(void);
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 eventTimerFlags[2];
extern void selectEventTimerState(void);
extern void eventTimerRaceTick(void);
extern void setupEventTimerPathEntry(void);

/* Per-frame race-state step: updates the camera and the player's race progress, marks the race finished when the player is done, and switches to the race tick state once this player's completed bit is set. */ void func_8001B6BC(void) {
    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    updateEventCamera();
    *(u16 *)(gEventTimer + 0x15A) = *(u16 *)(eventTimerTarget + 0x16A);
    if (hudTickRaceStatus() != 0) {
        *(void (**)(void))(eventTimerTarget + 0x18) = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        *(void (**)(void))gEventTimer = selectEventTimerState;
    } else if (*(u8 *)(*(u8 **)(eventTimerTarget + 0xC) + 0x123) != 0) {
        eventTimerFlags[*(u16 *)(gEventTimer + 0x22) - 1] |= 0x8000;
        *(void (**)(void))(eventTimerTarget + 0x18) = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        *(void (**)(void))gEventTimer = selectEventTimerState;
    }
    {
        s32 playerDoneBit = gTimerCompletedMask >> (*(u16 *)(gEventTimer + 0x22) - 1);

        if (playerDoneBit & 1) {
            *(void (**)(void))gEventTimer = eventTimerRaceTick;
        }
    }
}

