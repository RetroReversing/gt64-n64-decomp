void stepMenuCursorHorizontal(s32, u8, s32);

/* Steps the menu cursor left or right using pad 1, wrapping at the ends. */ void stepMenuCursorPad1(s32 cursor, u8 itemCount) {
    stepMenuCursorHorizontal(cursor, itemCount, 1);
}
