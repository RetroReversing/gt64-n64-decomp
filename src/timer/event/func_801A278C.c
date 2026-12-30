#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void navigateMenuCursor(s32, u8, s32);

/* Moves the menu cursor on pad index 1, wrapping at the ends of the item list. */
void func_801A278C(s32 cursor, u8 itemCount) {
    navigateMenuCursor(cursor, itemCount, 1);
}

