extern void insertEventTimerDrawEntry(void);
extern void eventTimerUpdateSprite(s32);
extern void *gEventTimer;
extern void updateEventTimerHold(void);

/* Fades the label in by 8 alpha per frame. At full alpha it starts the 20000-unit hold and switches the timer to updateEventTimerHold. */ void fadeEventTimerLabelIn(void) {
    s32 alpha;

    alpha = *((u8 *)gEventTimer + 0x84);
    alpha += 8;
    if (alpha >= 0xFF) {
        *((s32 *)((s8 *)gEventTimer + 0x1C)) = 0x4E20;
        *((void **)((s8 *)gEventTimer)) = updateEventTimerHold;
        alpha = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)alpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
