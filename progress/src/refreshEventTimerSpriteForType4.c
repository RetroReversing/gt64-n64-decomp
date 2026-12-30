extern s16 gEventType;
extern void eventTimerUpdateSprite(s32);
extern void insertEventTimerDrawEntry(void);

/* For event type 4 only, redraws the event timer sprite and queues its draw entry. */ void refreshEventTimerSpriteForType4(void) {
    if (gEventType == 4) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
