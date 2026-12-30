#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;

/* Wraps the event timer position into [0, period) and stores it at +0xA8 scaled by 32. */ void func_8000F2D8(void) {
    s16 slotPos;
    s16 pos;
    u16 period;

    pos = (s16) (s32) *(f64 *)((s8 *)gEventTimer + 0x40);
    if (pos < 0) {
        do {
            pos += **(u16 **)((s8 *)gEventTimer + 0x88);
        } while (pos < 0);
    }
    do { period = **(u16 **)((s8 *)gEventTimer + 0x88); } while (0);
    slotPos = ((u16)pos) << 5;
    if (pos >= (s32) period) {
        do {
            pos -= period;
        } while (pos >= (s32) period);
        slotPos = ((u16)pos) << 5;
    }
    *(s16 *)((s8 *)gEventTimer + 0xA8) = slotPos;
}

