#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike eventTimerTickDelay (99% similar) by autopilot */
s32 sfxStart();
s32 guRandom();
extern void *gEventTimer;
extern s32 gEventRandomSalt;
extern s16 eventTimerFlags[];
extern s32 tickEventTimerSyncFlags;
extern s32 eventTimerWaitForBeep;

/* Per-frame countdown for the event timer: plays a tick sound every 8 frames, and when the countdown runs out picks a new random delay and switches to the next state, depending on the track flags for this timer. */
void func_8002BDC0(void) {
    s32 lockFlags;
    s32 counter;

    counter = *(s32 *)((s8 *)gEventTimer + 0x1C);
    if (!(counter & 0x7)) {
        sfxStart(4, 0x1D, 0x80, &gEventTimer);
        counter = *(s32 *)((s8 *)gEventTimer + 0x1C);
    }
    *(s32 *)((s8 *)gEventTimer + 0x1C) = counter - 1;
    if (*(s32 *)((s8 *)gEventTimer + 0x1C) <= 0) {
        lockFlags = eventTimerFlags[*(u16 *)((s8 *)gEventTimer + 0x22)] & 0x300;
        *(s32 *)((s8 *)gEventTimer + 0x1C) = (guRandom(counter) + gEventRandomSalt) & 0x27FF;
        if (*(u16 *)((s8 *)gEventTimer + 0x122) & lockFlags) {
            *(s32 *)((s8 *)gEventTimer + 0x1C) += 0x4E20;
            *(s32 **)((s8 *)gEventTimer) = &tickEventTimerSyncFlags;
        } else {
            *(s32 *)((s8 *)gEventTimer + 0x1C) += 0x9C40;
            *(s32 **)((s8 *)gEventTimer) = &eventTimerWaitForBeep;
        }
    }
}
