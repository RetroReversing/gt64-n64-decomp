extern char D_801A959C[];
void *eventTimerAdd(void *, s32, s32);

/* Adds an event timer that runs drawEventTimerTargetMenu, sorted at key 0x4610 and linked to the current timer. */ void eventTimerAddTargetMenu(void) {
    eventTimerAdd(D_801A959C, 0x4610, 1);
}
