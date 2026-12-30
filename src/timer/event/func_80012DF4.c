#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void eventTimerAdd(void *, s32, s32);
void initTimerPathEntry(s32);
void initEventTimerRaceGroup(void);
int sprintf(char *, const char *);
typedef struct { u8 b[0x14]; u16 h; } Blk16;
extern u8 *gEventTimer;
extern u8 gEventTimerControllerRows[];
extern u8 eventTimerRecords[];
extern void *gEventTimers;
extern u8 eventTimerSetupViewControl[];
extern u8 initEventTimerMapMark[];
extern u8 setupEventTimerDisplay[];
extern u8 updateEventActor[];

/* Sets up the machine event timer: labels it MACHINE, registers its view control, display and actor tasks, copies the saved block, and installs updateEventActor as its per-frame update. */ void func_80012DF4(void) {
    *(s16 *)(gEventTimer + 0x22) = 1;
    sprintf((char *)(gEventTimer + 0x26), "MACHINE");
    eventTimerAdd(eventTimerSetupViewControl, (*(s32 *)(gEventTimer + 0x10) & 0xF) + 0x10E0, 1);
    eventTimerAdd(setupEventTimerDisplay, 0x1400, 1);
    eventTimerAdd(initEventTimerMapMark, 0x1401, 1);
    *(Blk16 *)eventTimerRecords = *(Blk16 *)gEventTimerControllerRows;
    gEventTimers = gEventTimer;
    initEventTimerRaceGroup();
    initTimerPathEntry(0);
    *(void **)gEventTimer = updateEventActor;
}

