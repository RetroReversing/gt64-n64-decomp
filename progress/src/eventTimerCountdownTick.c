typedef struct EventTimerObject {
    void (*step)(void);
    u8 pad04[0x18];
    s32 countdown;
} EventTimerObject;

extern EventTimerObject *gEventTimer;
void enterEventTimerSetup(void);

/* Counts the event timer's countdown down by one each tick; when it runs below zero, switches the timer to its setup step. */
void eventTimerCountdownTick(void) {
    if (gEventTimer->countdown-- < 0) {
        gEventTimer->step = enterEventTimerSetup;
    }
}
