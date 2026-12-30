#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 D_8015FD16[];
extern s32 updateEventCamera(void);
typedef void (*StateUpdate)(void);
extern void *eventTimerAdd(StateUpdate, u32, s32);
extern void drawFuelRemainingHud(s32);
extern s32 eventTimerCheckpointHit(void);
extern s32 hudDrawRaceStatus(void);
extern s16 sfxReleaseVoice(s16);
extern s32 setRumbleMode(s32, s16);
extern void startEventTimerDisplay(void);
extern void eventTimerIdleState(void);
extern void selectEventTimerState(void);
extern void startEventTimerRacerRumble(void);

/* Per-frame event timer update: refreshes the target, clears completed slots, and switches state when the run ends, is paused, or starts a countdown. */ void func_8001AA90(void) {
    s32 index;

    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    updateEventCamera();
    *(u16 *)(gEventTimer + 0x15A) = *(u16 *)(eventTimerTarget + 0x16A);
    if (*(u8 *)(*(u8 **)(eventTimerTarget + 0xC) + 0x123) != 0) {
        gTimerCompletedMask &= ~*(u16 *)(gEventTimer + 0x22);
        *(StateUpdate *)gEventTimer = selectEventTimerState;
    } else if (hudDrawRaceStatus() != 0) {
        *(*(u8 **)(eventTimerTarget + 0xC) + 0x121) |= *(u16 *)(gEventTimer + 0x22);
        gTimerCompletedMask &= ~*(u16 *)(gEventTimer + 0x22);
    } else if (D_8015FD16[*(u16 *)(gEventTimer + 0x22)] < 0) {
        if (eventTimerAdd(startEventTimerDisplay, 0xFFF0U, 1) != 0) {
            *(StateUpdate *)gEventTimer = eventTimerIdleState;
        }
    } else if (eventTimerCheckpointHit() != 0) {
        index = *(u16 *)(gEventTimer + 0x22) - 1;
        sfxReleaseVoice(index);
        setRumbleMode(1, (s16)index);
        *(StateUpdate *)gEventTimer = startEventTimerRacerRumble;
    }
    if (gRaceLapCount == 0x18) {
        drawFuelRemainingHud((s32)(*(f32 *)(gEventTimer + 0x12C) + 16.0f + 80.0f));
    }
}

