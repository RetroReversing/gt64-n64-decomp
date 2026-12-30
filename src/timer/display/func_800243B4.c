#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(u8);
extern u16 gEventTimerStep;

typedef struct {
    u8 pad0[0x12C];
    u16 flags;
} NaviSignTarget;

typedef struct NaviSignTimer {
    u8 pad0[0xC];
    NaviSignTarget *target;
    u8 pad10[0xC];
    s32 blinkTimer;
    u8 pad20[2];
    u16 completeBit;
    u8 pad24[0x52];
    u16 seenFlags;
    u8 pad78[0xA0];
    u8 dirty;
    u8 pad119[7];
    u16 blinkCount;
} NaviSignTimer;

extern NaviSignTimer *gEventTimer;
extern NaviSignTarget *eventTimerTarget;
extern s16 gTimerCompletedMask;

/* Per-frame update for the NAVI SIGN timer. When the target's flags change, restarts the blink
 * sequence. While blinks remain, counts the blink timer down and flashes the sign on odd counts
 * once the target's completion bit is set. */
void func_800243B4(void) {
    eventTimerTarget = gEventTimer->target;
    if (eventTimerTarget->flags != gEventTimer->seenFlags) {
        eventTimerTarget->flags = (u16) (eventTimerTarget->flags & 0x7FFF);
        gEventTimer->seenFlags = (u16) eventTimerTarget->flags;
        gEventTimer->dirty = (u8) (gEventTimer->dirty | 0x80);
        gEventTimer->blinkTimer = 0;
        gEventTimer->blinkCount = 8U;
    }
    if (gEventTimer->blinkCount != 0) {
        gEventTimer->blinkTimer = (s32) ((u32) gEventTimer->blinkTimer - gEventTimerStep);
        if (gEventTimer->blinkTimer < 0) {
            gEventTimer->blinkTimer = 0x7D0;
            gEventTimer->blinkCount = (u16) (gEventTimer->blinkCount - 1);
        }
        if ((gEventTimer->blinkCount & 1) && (gTimerCompletedMask & gEventTimer->completeBit)) {
            eventTimerUpdateSprite(1);
            insertEventTimerDrawEntry();
        }
    }
}

