#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void initEventTimerDefaults(void);
s32 eventTimerAdd(void (*)(void), s32, s32);
void runEventTimerFrame(void);
void showEventRecordTime(void);
void formatEventTimerBestSplit(void);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Rec;

typedef struct {
    u8 pad00[0x04];
    s32 m04;
    u8 pad08[0x04];
    s32 m0C;
    u8 pad10[0x04];
    s32 m14;
    u8 pad18[0x1C];
    s32 m34;
    u8 pad38[0x04];
    s32 m3C;
    u8 pad40[0x04];
    s32 m44;
    u8 pad48[0x18];
    s32 m60;
    s32 m64;
    Rec unk68[2];
} Preset;

extern u8 *gEventTimer;
extern s32 eventRaceTime, gEventRecordSplit1, gEventRecordSplit2;
extern s32 gSplitBestTime, gSplitSecondTime, gSplitThirdTime;
extern s16 gRecentRunSlot0, eventRecordSlotSecond, gEventRecentRecordOldest;
extern Rec gSplitHistory[];
extern u8 gEventRecordTimes[];
extern s32 loadedEventRaceTime;
extern Preset *gEventRecordBuf;

/* Copies the saved event record into the split and race-time globals, resets the
   record-split markers to -1, registers the two record display timers, and starts
   the countdown frame callback. */
void func_80019240(void) {
    s32 i;
    for (i = 0; i != 2; i++) {
        gSplitHistory[i + 0x12].unk0 = gEventRecordBuf->unk68[i].unk0;
        gSplitHistory[i + 0x12].unk4 = gEventRecordBuf->unk68[i].unk4;
        gSplitHistory[i + 0x12].unk8 = gEventRecordBuf->unk68[i].unk8;
        gSplitHistory[i + 0x12].unkC = gEventRecordBuf->unk68[i].unkC;
    }
    { Preset *buf = gEventRecordBuf;
    gSplitHistory[i + 0x12].unk0 = buf->m34 & 0xFFFFFF;
    gSplitBestTime = buf->m34 & 0xFFFFFF;
    gSplitSecondTime = buf->m3C & 0xFFFFFF;
    gSplitThirdTime = buf->m44 & 0xFFFFFF;
    *(s32 *)(gEventRecordTimes + 0xC) = buf->m60; }
    *(s32 *)(gEventRecordTimes + 0x10) = gEventRecordBuf->m64;
    loadedEventRaceTime = gEventRecordBuf->m04 & 0xFFFFFF;
    eventRaceTime = gEventRecordBuf->m04 & 0xFFFFFF;
    gEventRecordSplit1 = gEventRecordBuf->m0C & 0xFFFFFF;
    gEventRecordSplit2 = gEventRecordBuf->m14 & 0xFFFFFF;
    gEventRecentRecordOldest = -1;
    eventRecordSlotSecond = gEventRecentRecordOldest;
    gRecentRunSlot0 = eventRecordSlotSecond;
    eventTimerAdd(showEventRecordTime, 0x1901, 1);
    eventTimerAdd(formatEventTimerBestSplit, 0x1902, 1);
    *(s32 *)(gEventTimer + 0x1C) = 0x7530;
    *(s16 *)(gEventTimer + 0x176) = 0;
    initEventTimerDefaults();
    *(void (**)(void))gEventTimer = runEventTimerFrame;
}

