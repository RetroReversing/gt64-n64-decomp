extern char D_801AACC0[];
void eventTimerAdd(void *, s32, s32);

void queueEventTimerSlideEntry(void) {
    eventTimerAdd(D_801AACC0, 0x4610, 1);
}
