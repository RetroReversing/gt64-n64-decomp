void formatRaceTime(s32, void **);
extern void **gEventTimer;
extern s32 eventRaceTime;
extern void eventTimerIdleTick(void);

void showEventRecordTime(void) {
    formatRaceTime(eventRaceTime, (void **)((u8 *)gEventTimer + 0x120));
    *gEventTimer = eventTimerIdleTick;
}
