#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void sfxStart(s32, s32, s32);
int sprintf(char *, const char *, ...);
extern char *gEventTimer, *eventTimerTarget;
extern s16 gEventType, gRaceLapCount;
void eventTimerFree(void), lapSignDraw(void);
/* Per-frame state for the lap sign: picks the lap text and colour from the laps left, starts lapSignDraw, or frees the timer on the final lap. */ void func_80022DCC(void) {
    s32 lapsLeft;
    sprintf(gEventTimer + 0x26, "LAP SIGN BORD");
    eventTimerTarget = *(char **)(gEventTimer + 0xC);
    lapsLeft = gRaceLapCount - *(s16 *)(eventTimerTarget + 0x150);
    if (lapsLeft >= 2) {
        if (gEventType != 4) {
            if (lapsLeft < 10) *(f64 *)(gEventTimer + 0x40) = 72.0;
            else *(f64 *)(gEventTimer + 0x40) = 64.0;
        } else {
            if (lapsLeft < 10) *(f64 *)(gEventTimer + 0x40) = 116.0;
            else *(f64 *)(gEventTimer + 0x40) = 112.0;
        }
        sprintf(gEventTimer + 0x120, "%d LAPS TO GO", lapsLeft);
    } else if (lapsLeft > 0) {
        if (gEventType != 4) *(f64 *)(gEventTimer + 0x40) = 88.0;
        else *(f64 *)(gEventTimer + 0x40) = 124.0;
        sfxStart(4, 0x22, 0x80);
        sprintf(gEventTimer + 0x120, "FINAL LAP", lapsLeft);
    } else {
        *(void (**)(void))gEventTimer = eventTimerFree;
        return;
    }
    if (*(f32 *)(eventTimerTarget + 0x124) == 1.0) {
        *(f64 *)(gEventTimer + 0x48) = (f64)(*(f32 *)(eventTimerTarget + 0x12C) + 88.0f);
    } else {
        *(f64 *)(gEventTimer + 0x48) = (f64)(*(f32 *)(eventTimerTarget + 0x12C) + 64.0f);
    }
    *(s32 *)(gEventTimer + 0x1C) = 0x30;
    *(void (**)(void))gEventTimer = lapSignDraw;
}

