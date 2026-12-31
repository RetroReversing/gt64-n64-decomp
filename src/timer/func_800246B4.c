#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern u16 gEventPhase;
extern u16 repControlDisplayState;
f64 eventTimerHeightOffset(s32);
void updateEventTimerSyncFlags(void);
void setEventTimerRowRect(s32);

/* Syncs the event timer's display position and phase from its target: while the target is not flagged, it recomputes the display offsets and speed; otherwise it clears the flag. A phase change is passed on to the slot update. */ void func_800246B4(void) {
    f64 v;
    f32 scale;

    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    if (!(*(u16 *)(gEventTimer + 0x22) & repControlDisplayState)) {
        gEventTimer[0x82] |= 1;
        *(f32 *)(gEventTimer + 0x64) = *(f32 *)(eventTimerTarget + 0x64);
        *(f64 *)(gEventTimer + 0x40) = (f64)((144.0f - (144.0f * (1.0f / (scale = *(f32 *)(gEventTimer + 0x58))))) - ((*(f32 *)(gEventTimer + 0x64) / 90.0f) * 288.0f));
        v = eventTimerHeightOffset(*(s32 *)(eventTimerTarget + 0x120));
        *(f64 *)(gEventTimer + 0x48) = v;
        updateEventTimerSyncFlags();
    } else {
        gEventTimer[0x82] &= 0xFFFE;
    }
    if (gEventTimer[0x83] != (&gEventPhase)[0]) {
        gEventTimer[0x83] = (u8)gEventPhase;
        setEventTimerRowRect(gEventTimer[0x83] * 2);
    }
}

