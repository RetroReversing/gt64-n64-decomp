void navigateMenuCursor(s32, u8, s32);

/* Moves the menu cursor on pad index 1, wrapping at the ends of the item list. */
void navigateMenuCursorPad1(s32 cursor, u8 itemCount) {
    navigateMenuCursor(cursor, itemCount, 1);
}
