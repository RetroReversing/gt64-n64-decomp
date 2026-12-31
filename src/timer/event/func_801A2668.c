#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 gMenuPadPressed[];
void sfxStart(s32, s32, s32);

/* Moves a menu cursor up or down on D-pad press (0x800 up, 0x400 down), wrapping at the ends when there are at least two items, and plays a tick sfx when it moves. */ void func_801A2668(s16 *cursor, u8 itemCount, u8 padIndex) {
    u8 wrapAfterEnd;
    u8 wrapBeforeStart;
    s32 canWrap;
    s32 moved;
    s32 lastIndex = itemCount;

    if (itemCount <= 0) {
        *cursor = 0;
        return;
    }
    if (itemCount < 2) {
        wrapAfterEnd = itemCount;
        wrapBeforeStart = 0;
        canWrap = 0;
    } else {
        wrapBeforeStart = itemCount;
        wrapAfterEnd = 0;
        canWrap = 1;
    }
    moved = 0;
    if ((gMenuPadPressed[padIndex] & 0x800) || (gMenuPadPressed[padIndex] & 0x400)) {
        if (gMenuPadPressed[padIndex] & 0x400) {
            moved = 1;
            (*cursor)++;
            if (lastIndex < *cursor) {
                *cursor = wrapAfterEnd;
                moved = canWrap;
            }
        } else {
            moved = 1;
            (*cursor)--;
            if (*cursor < 0) {
                *cursor = wrapBeforeStart;
                moved = canWrap;
            }
        }
    }
    if (moved) {
        sfxStart(4, 2, 0x80);
    }
}

