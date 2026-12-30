extern char D_801AB3A4[];
void *eventTimerAdd(void *, s32, s32);

/* Adds an event timer that opens queueEventTimerSettingsMenu, sorted at key 0x4610 and linked to the current timer. */ void eventTimerAddSettingsMenu(void) {
    eventTimerAdd(D_801AB3A4, 0x4610, 1);
}
