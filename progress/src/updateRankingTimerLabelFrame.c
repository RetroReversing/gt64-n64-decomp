void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Refreshes the ranking timer label sprite in its shown state and queues it for drawing. */ void updateRankingTimerLabelFrame(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
