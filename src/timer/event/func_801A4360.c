#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 *gEventTimer;
void countDownEventTimerDelay(void);
extern void countDownEventTimerDelay(void);

/* Decrements the timer's 0x1C frame counter; when it goes negative, switches the callback to the state stored at offset 0x18. */ void func_801A4360(void) {
    *(s32 *)((u8 *)gEventTimer + 0x1C) = *(s32 *)((u8 *)gEventTimer + 0x1C) - 1;
    if (*(s32 *)((u8 *)gEventTimer + 0x1C) < 0) {
        *gEventTimer = *(s32 *)((u8 *)gEventTimer + 0x18);
    }
}
