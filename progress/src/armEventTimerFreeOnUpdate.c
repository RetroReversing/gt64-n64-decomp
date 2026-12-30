extern void eventTimerFree(void);
extern void **gEventTimer;

/* Sets the event timer's update callback to eventTimerFree, so the timer is freed on the next update. */ void armEventTimerFreeOnUpdate(void) {
    *gEventTimer = &eventTimerFree;
}
