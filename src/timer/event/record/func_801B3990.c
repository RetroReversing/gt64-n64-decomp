#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 sum;
    u16 ta;
    u16 tb;
    u8 pad0E[2];
    u8 data[0x68];
} MenuRecord;

typedef struct {
    Callback callback;
    u8 pad04[0x18];
    s32 time;
    u8 pad20[0x12A];
    s16 selected;
} MenuState;

extern MenuState *gEventTimer;
extern MenuRecord gEventRecordTable[];
extern u8 gEventRecordAvailable[4];
extern s16 gEventTimerStateFlags;
void *eventTimerAdd(Callback, u32, s32);
void setupEventNameEntry(void);
void finishEventRecord(void);

/* Starts saving an event record for the selected slot: uses time -1 if the slot is already taken, otherwise the stored time, then queues name entry. */ void func_801B3990(void) {
    MenuState *menu = gEventTimer;
    s16 recordIndex = menu->selected;
    MenuRecord *record = &gEventRecordTable[menu->selected];

    if (gEventRecordAvailable[recordIndex] != 0) {
        menu->time = -1;
    } else {
        menu->time = *(__unaligned s32 *)&record->ta;
    }

    gEventTimerStateFlags = 64;
    eventTimerAdd(setupEventNameEntry, 0x5000, 1);
    gEventTimer->callback = finishEventRecord;
}

