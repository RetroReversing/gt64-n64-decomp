void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void drawEventTimerLabelFrame(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
