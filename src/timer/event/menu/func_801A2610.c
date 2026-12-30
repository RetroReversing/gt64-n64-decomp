#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void stepMenuCursorHorizontal(s32, u8, s32);

/* Moves the event menu cursor by steps in direction, without wrapping. */
void func_801A2610(s32 steps, u8 direction) {
    stepMenuCursorHorizontal(steps, direction, 0);
}

