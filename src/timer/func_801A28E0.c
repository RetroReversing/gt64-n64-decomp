#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x14]; void (*unk18)(void); s32 unk1C; u8 pad20[0x20]; f64 unk40; u8 pad48[0xF8]; f64 unk140; f64 unk148; u8 unk150; u8 pad151[7]; u16 unk158; u16 unk15A; s16 unk15C; s16 unk15E; u8 pad160[4]; s32 unk164; } S0;
extern S0 *gEventTimer;
void addEventTimerRange(s32, s32);

/* Per-frame step of an event transition: moves the timer by its speed, fades the level byte toward 0 or 255 by its step, and at zero snaps to the end value, plays the end sound and switches to the next handler. */ void func_801A28E0(void) {
    if (0.0 < gEventTimer->unk148) {
        gEventTimer->unk1C = gEventTimer->unk1C - gEventTimer->unk148;
    } else {
        gEventTimer->unk1C = gEventTimer->unk1C + gEventTimer->unk148;
    }
    gEventTimer->unk15C += gEventTimer->unk15E;
    if (gEventTimer->unk15C >= 0x100) {
        gEventTimer->unk15C = 0xFF;
    }
    if (gEventTimer->unk15C < 0) {
        gEventTimer->unk15C = 0;
    }
    if (gEventTimer->unk1C > 0) {
        gEventTimer->unk40 += gEventTimer->unk148;
        gEventTimer->unk164 -= (s32)gEventTimer->unk148;
    } else {
        gEventTimer->unk40 = gEventTimer->unk140;
        gEventTimer->unk164 -= (s32)gEventTimer->unk148;
        gEventTimer->unk150 = 1;
        if (gEventTimer->unk158 != 0) {
            addEventTimerRange(gEventTimer->unk158, gEventTimer->unk15A);
            gEventTimer->unk158 = 0;
        }
        if (gEventTimer->unk15E > 0) {
            gEventTimer->unk15C = 0xFF;
        } else if (gEventTimer->unk15E < 0) {
            gEventTimer->unk15C = 0;
        }
        gEventTimer->unk15E = 0;
        gEventTimer->unk0 = gEventTimer->unk18;
    }
}

