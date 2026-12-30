void stepMenuCursorHorizontal(s32, u8, s32);

/* Moves the event menu cursor by steps in direction, without wrapping. */
void stepEventMenuCursor(s32 steps, u8 direction) {
    stepMenuCursorHorizontal(steps, direction, 0);
}
