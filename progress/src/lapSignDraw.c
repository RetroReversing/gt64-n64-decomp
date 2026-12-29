extern s16 gEventType;
extern s8 *gEventTimer;
extern void eventTimerFree(void);
extern void queueTextDraw(s8 *, s32, s32, u16, s32);

void lapSignDraw(void) {
    s32 v1;

    if (gEventType != 4) {
        v1 = 6;
    } else {
        v1 = 0;
    }
    queueTextDraw(gEventTimer + 0x120, (s32) *(f64 *) (gEventTimer + 0x40), (s32) *(f64 *) (gEventTimer + 0x48), (u16) v1, 1);
    *(s32 *) (gEventTimer + 0x1C) = *(s32 *) (gEventTimer + 0x1C) - 1;
    if (*(s32 *) (gEventTimer + 0x1C) <= 0) {
        *(void (**)(void)) gEventTimer = eventTimerFree;
    }
}
