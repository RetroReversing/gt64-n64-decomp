void navigateMenuCursor(s32, u8, s32);
/* Moves the menu cursor for pad 0 by one step, wrapping at the ends, via navigateMenuCursor. */ void moveMenuCursor(s32 cursor, u8 itemCount) { navigateMenuCursor(cursor, itemCount, 0); }
