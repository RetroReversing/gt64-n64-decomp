extern char D_801AACC0[];
void eventTimerAdd(void *, s32, s32);

/* Queues the slide-entry data at D_801AACC0 on the event timer, due at tick 0x4610. */ void queueEventTimerSlideEntry(void) {
    eventTimerAdd(D_801AACC0, 0x4610, 1);
}
