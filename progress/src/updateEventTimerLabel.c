void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/**
 * Comment and folder; the name is kept, though the body updates a sprite rather than a label.
 */
void updateEventTimerLabel(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
