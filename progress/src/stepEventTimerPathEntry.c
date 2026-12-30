s32 updateEventPathRacer();
s32 startEventTimerActor();
s32 getActorSlot();
s32 setEventActorRaceStage();
extern void *gEventTimer;
extern char eventTimerRecords[];
extern char gTimerPathEntries[];
extern s32 updateEventEntry;

/* Steps the event timer's current path entry; when the entry reports done, releases its actor and moves the timer to updateEventEntry. */ void stepEventTimerPathEntry(void) {
    void *pathEntry;
    void *pathEntryArg;

    pathEntry = (*(u16 *)((s8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    pathEntryArg = pathEntry;
    if (updateEventPathRacer(pathEntry) != 0) {
        setEventActorRaceStage(getActorSlot((s16) *(u16 *)((s8 *)gEventTimer + 0x22)), (*(u16 *)((s8 *)gEventTimer + 0x22) * 0x16) - 0x16 + eventTimerRecords);
        *(s32 **)gEventTimer = &updateEventEntry;
    }
    startEventTimerActor(pathEntryArg);
}
