#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern s16 gEventType[];
extern u32 eventRaceTime, gEventRecordSplit1, gEventRecordSplit2;
extern s16 gRecentRunSlot0, eventRecordSlotSecond, gEventRecentRecordOldest;
extern u16 gEventRecordFlags;
extern u32 gEventRecordTimes[];
extern u32 *gEventRecordBuf;
extern char sEventRecordRow1Placeholder[], sEventRecordDashesText[], sEventRecordDashes[];
void copyEventRecordTimesToSplits(void);
void *eventTimerAdd(s32, u32, s32);
s32 sprintf(char *, const char *, ...);

/* Records a finished event time for the given slot: a time that beats the race time takes the top row and shifts the older rows down, a time that beats the first split takes the second row, and a time that beats the second split takes the third. Each case rebuilds the record text and flags. Returns the time. */
u32 func_80014EA8(s32 slot) {
    u32 raceTime = gEventRecordTimes[2];
    s32 timerHigh = (u32)*(s16 *)((u8 *)gEventTimer + 0x74) << 24;
    u16 flags;
    u16 flags2;

    if (raceTime < eventRaceTime || eventRaceTime == 0) {
        gEventRecordTimes[5] = (gEventRecordTimes[2]);
        gEventRecordTimes[3] = gEventRecordTimes[0];
        gEventRecordTimes[4] = gEventRecordTimes[1];
        if (gEventType[0] == 3) {
            eventTimerAdd((s32)copyEventRecordTimesToSplits, 0xFFFE, 0);
        }
        gEventRecordSplit2 = gEventRecordSplit1;
        gEventRecordSplit1 = eventRaceTime;
        eventRaceTime = raceTime;
        gEventRecentRecordOldest = eventRecordSlotSecond;
        eventRecordSlotSecond = gRecentRunSlot0;
        gRecentRunSlot0 = slot;
        gEventRecordBuf[0x60 / 4] = gEventRecordTimes[3];
        gEventRecordBuf[0x64 / 4] = gEventRecordTimes[4];

        gEventRecordBuf[5] = gEventRecordBuf[3];
        gEventRecordBuf[4] = gEventRecordBuf[2];
        gEventRecordBuf[3] = gEventRecordBuf[1];
        gEventRecordBuf[2] = gEventRecordBuf[0];
        gEventRecordBuf[1] = timerHigh | raceTime;
        sprintf((char *)gEventRecordBuf, sEventRecordRow1Placeholder);
        flags = (gEventRecordFlags << 2) & 0xF00;
        if (gEventRecordFlags & 4) {
            flags |= 0x100;
        }
        gEventRecordFlags = (flags | 0x44) & 0xFFFF;
    } else if (raceTime < gEventRecordSplit1 || gEventRecordSplit1 == 0) {
        gEventRecordSplit2 = gEventRecordSplit1;
        gEventRecordSplit1 = raceTime;
        gEventRecentRecordOldest = eventRecordSlotSecond;
        eventRecordSlotSecond = slot;
        gEventRecordBuf[5] = gEventRecordBuf[3];
        gEventRecordBuf[4] = gEventRecordBuf[2];
        gEventRecordBuf[3] = timerHigh | raceTime;
        sprintf((char *)(gEventRecordBuf + 2), sEventRecordDashesText);
        flags2 = (gEventRecordFlags << 2) & 0xF00;
        gEventRecordFlags = (gEventRecordFlags & 0xFF) | flags2 | 0x100;
    } else if (raceTime < gEventRecordSplit2 || gEventRecordSplit2 == 0) {
        gEventRecentRecordOldest = slot;
        gEventRecordSplit2 = raceTime;
        gEventRecordBuf[5] = timerHigh | raceTime;
        sprintf((char *)(gEventRecordBuf + 4), sEventRecordDashes);
        gEventRecordFlags |= 0x400;
    }
    return raceTime;
}

