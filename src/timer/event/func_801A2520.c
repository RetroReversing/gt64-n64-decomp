#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 gMenuPadPressed[];
void sfxStart(s32, s32, s32);

/* Steps a menu cursor left or right on the pad, wrapping at the ends, and plays the menu sound when it moves. */ void func_801A2520(s16 *cursor, u8 itemCount, u8 padIndex) {
    u8 wrapTo;
    u8 wrapBackTo;
    s32 wrapHit;
    s32 moved;
    s32 max = itemCount;

    if (itemCount < 2) {
        wrapTo = itemCount;
        wrapBackTo = 0;
        wrapHit = 0;
    } else {
        wrapBackTo = itemCount;
        wrapTo = 0;
        wrapHit = 1;
    }
    moved = 0;
    if ((gMenuPadPressed[padIndex] & 0x200) || (gMenuPadPressed[padIndex] & 0x100)) {
        if (gMenuPadPressed[padIndex] & 0x100) {
            moved = 1;
            (*cursor)++;
            if (max < *cursor) {
                *cursor = wrapTo;
                moved = wrapHit;
            }
        } else {
            moved = 1;
            (*cursor)--;
            if (*cursor < 0) {
                *cursor = wrapBackTo;
                moved = wrapHit;
            }
        }
    }
    if (moved) {
        sfxStart(4, 2, 0x80);
    }
}

