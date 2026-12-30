#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;

int sprintf(char *, const char *, ...);
s32 queueTextDraw(void *, s32, s32, s32, s32);

/* Advances the event timer counter and draws it as seconds"hundredths text near the top of the screen. */ void func_8002B358(void) {
    u32 total;
    u32 seconds;

    *(u32 *)(gEventTimer + 0x130) = *(u32 *)(gEventTimer + 0x130) + 0x14D;
    total = *(u32 *)(gEventTimer + 0x130);
    seconds = (*(u32 *)(gEventTimer + 0x130)) / 10000U;
    sprintf((char *)gEventTimer + 0x140, "%2d\"%03d", seconds, (total - seconds * 10000U) / 10U);
    queueTextDraw(gEventTimer + 0x140, 0x88, (s32) (*(f64 *)(gEventTimer + 0x48) + 60.0), 0, 3);
}

