extern u8 *gEventTimer;
extern u8 gTimerPathEntries[];
void stepEventTimerPathEntry(void);

/* Waits in the path entry's wait state; once the entry's start flag (bit 0) is set, moves the event timer to stepEventTimerPathEntry. */ void waitPathEntryStart(void) {
    u8 *entryFlags;

    entryFlags = gTimerPathEntries + (*(u16 *)(gEventTimer + 0x22) * 0xA8) - 0xA8;
    if (*entryFlags & 1) {
        *(void (**)(void))gEventTimer = stepEventTimerPathEntry;
    }
}
