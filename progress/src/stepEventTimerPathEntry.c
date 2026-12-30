s32 func_80029C84();
s32 startEventTimerActor();
s32 getActorSlot();
s32 func_80032178();
extern void *gEventTimer;
extern char eventTimerRecords[];
extern char gTimerPathEntries[];
extern s32 updateEventEntry;

/* Steps the event timer's current path entry; when the entry reports done, releases its actor and moves the timer to updateEventEntry. */ void stepEventTimerPathEntry(void) {
    void *pathEntry;
    void *pathEntryArg;

    pathEntry = (*(u16 *)((s8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    pathEntryArg = pathEntry;
    if (func_80029C84(pathEntry) != 0) {
        func_80032178(getActorSlot((s16) *(u16 *)((s8 *)gEventTimer + 0x22)), (*(u16 *)((s8 *)gEventTimer + 0x22) * 0x16) - 0x16 + eventTimerRecords);
        *(s32 **)gEventTimer = &updateEventEntry;
    }
    startEventTimerActor(pathEntryArg);
}
