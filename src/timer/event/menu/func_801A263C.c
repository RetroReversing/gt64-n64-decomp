#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void stepMenuCursorHorizontal(s32, u8, s32);

/* Steps the menu cursor left or right using pad 1, wrapping at the ends. */ void func_801A263C(s32 cursor, u8 itemCount) {
    stepMenuCursorHorizontal(cursor, itemCount, 1);
}

