#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike initReplayMachine2 (98% similar) by autopilot */
/* adapted from similar verified C in initEventViewMachine (matched), with its names changed by decompdecomp */
typedef struct { char b[20]; s16 h; } Blk;
void sprintf(char *, const char *);
s32 eventTimerAdd(void *, s32, s32);
void initTimerPathEntry(s32);
void initEventTimerRaceGroup(void);
void eventTimerSetupRepControl(void);
void updateEventActor(void);
extern u8 *gEventTimer;
extern char gEventTimerControllerRows[];
extern char eventTimerRecords[];
extern void *gEventTimers;
extern char sReplayMachineName[];

/* Sets up the first replay machine's event timer: writes its label, queues the replay control panel with a sort key from the timer, copies the 22-byte settings block, starts the actor setup and path entry, then hands the timer to updateEventActor. */ void func_80013110(void)
{
    *(s16 *)(gEventTimer + 0x22) = 1;
    sprintf(gEventTimer + 0x26, sReplayMachineName);
    eventTimerAdd(&eventTimerSetupRepControl, (*(s32 *)(gEventTimer + 0x10) & 0xF) + 0x10E0, 1);
    *(Blk *)eventTimerRecords = *(Blk *)gEventTimerControllerRows;
    gEventTimers = gEventTimer;
    initEventTimerRaceGroup();
    initTimerPathEntry(0);
    *(void **)gEventTimer = (void *)updateEventActor;
}

