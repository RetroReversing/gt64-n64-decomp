#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { char b[20]; s16 h; } Blk;
void sprintf(char *, const char *);
s32 eventTimerAdd(void *, s32, s32);
void initTimerPathEntry(s32);
void initEventTimerRaceGroup(void);
void setupEventViewControl(void);
void updateEventActor(void);
extern u8 *gEventTimer;
extern char gEventMachineSettings[];
extern char gEventTimerSettings[];
extern void *gEventTimerRoot;
extern char sMachine2EventTimerLabel[];

/* Sets up the event view machine's timer: writes its label, queues setupEventViewControl with a sort key from the timer, copies the 22-byte settings block, starts the actor setup, then hands the timer to updateEventActor. */ /* Sets up the event view machine's timer: writes its label, queues setupEventViewControl with a sort key from the timer, copies the 26-byte settings block, starts the actor setup, then hands the timer to updateEventActor. */ void func_80013014(void)
{
    *(s16 *)(gEventTimer + 0x22) = 2;
    sprintf(gEventTimer + 0x26, sMachine2EventTimerLabel);
    eventTimerAdd(&setupEventViewControl, (*(s32 *)(gEventTimer + 0x10) & 0xF) + 0x10E0, 1);
    *(Blk *)gEventTimerSettings = *(Blk *)gEventMachineSettings;
    gEventTimerRoot = gEventTimer;
    initEventTimerRaceGroup();
    initTimerPathEntry(1);
    *(void **)gEventTimer = (void *)updateEventActor;
}

