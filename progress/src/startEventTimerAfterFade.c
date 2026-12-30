#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s8 eventTimerSlideStep;
extern s32 * gEventTimer;
extern u8 D_8000172C[];

void resetEventTimerCounters(void); /* matched callee */
M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */

/* When the screen fade reaches mode -4, sets the event timer slide step to 2, resets the counters, adds the 0x4000-0x4FFF range, and points gEventTimer at the D_8000172C data block. */ /* When the screen fade reaches mode -4, sets the event timer slide step to 2, resets the counters, adds the 0x4000-0x4FFF range, and installs updateEventTimerInputState-style handler at gEventTimer's callback slot. */ void startEventTimerAfterFade(void) {
    if (gFadeMode == -4) {
        eventTimerSlideStep = 2;
        resetEventTimerCounters();
        addEventTimerRange(0x4000, 0x4FFF);
        *gEventTimer = &D_8000172C;
    }
}
