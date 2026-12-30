#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
extern s32 D_801C9B90;
extern s32 func_801C05B8;
extern s32 beginEventTimerTargetDim;
void loadEventTimerLabel(void *arg0);
s32 sprintf();

/* Formats the target's text into its label buffer, resets the timer's position and offset, loads the alternate target label, and switches the timer to the target dim update. */
void func_801A75F0(s32 target) {
    void *timer;

    sprintf(target + 0x26, (char *)&D_801C9B90);
    *(u16 *)((s8 *)*(void **)&gEventTimer + 0x120) = 0xFFFF;
    *(s16 *)((s8 *)*(void **)&gEventTimer + 0x122) = 3;
    loadEventTimerLabel((void *)&func_801C05B8);
    *(s16 *)((s8 *)*(void **)&gEventTimer + 0x76) = 0x128;
    timer = *(void **)&gEventTimer;
    *(u8 *)((s8 *)timer + 0x118) = *(u8 *)((s8 *)timer + 0x118) | 0x80;
    *(s32 *)*(void **)&gEventTimer = (s32)&beginEventTimerTargetDim;
}
