s32 eventTimerSetRandomGap();
extern void *gEventTimer;

/* Marks the timer's 0x122 field with 0xAA00, then picks a random gap for the event timer. */ void eventTimerBeginRandomGap(void) {
    *(u16 *)((s8 *)gEventTimer + 0x122) = 0xAA00;
    eventTimerSetRandomGap();
}
