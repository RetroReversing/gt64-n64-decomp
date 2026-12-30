void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/**
 * Readable name, comment and folder for event timer sprite tick.
 */
void tickEventTimerSpriteDraw(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
