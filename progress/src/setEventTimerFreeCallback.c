extern void (**gEventTimer)(void);
extern void eventTimerFree(void);

/* Points the event timer's update callback at eventTimerFree, which returns the timer to the pool. */ void setEventTimerFreeCallback(void) {
    *gEventTimer = &eventTimerFree;
}
