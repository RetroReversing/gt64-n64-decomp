s32 advanceTimerPathEntry();
s32 startEventTimerActor();
extern void *gEventTimer;
extern char gTimerPathEntries[];
extern s32 advanceEventTimerPathEntry;

/* Advances the timer's current path entry; when it completes, switches the timer to advanceEventTimerPathEntry, then moves the actor along the path. */ void tickEventTimerPath(void) {
    void *entry;

    entry = (*(u16 *)((char *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    if (advanceTimerPathEntry(entry) != 0) {
        *(s32 **)gEventTimer = &advanceEventTimerPathEntry;
    }
    startEventTimerActor(entry);
}
