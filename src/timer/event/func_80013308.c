#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { char b[20]; s16 h; } Blk;
void sprintf(char *, const char *);
s32 eventTimerAdd(void *, s32, s32);
void initTimerPathEntry(s32);
void initEventTimerRaceGroup(void);
void eventTimerInitReplayControl(void);
void updateEventActor(void);
extern u8 *gEventTimer;
extern char gEventMachineSettings[];
extern char gEventTimerSettings[];
extern void *gEventTimerRoot;
extern char sReplayMachine2Name[];

/* Sets up the second replay machine's event timer: writes its label, queues the replay control panel with a sort key from the timer, copies the 22-byte settings block, starts the actor setup and path entry, then hands the timer to updateEventActor. */
void func_80013308(void)
{
    *(s16 *)(gEventTimer + 0x22) = 2;
    sprintf(gEventTimer + 0x26, sReplayMachine2Name);
    eventTimerAdd(&eventTimerInitReplayControl, (*(s32 *)(gEventTimer + 0x10) & 0xF) + 0x10E0, 1);
    *(Blk *)gEventTimerSettings = *(Blk *)gEventMachineSettings;
    gEventTimerRoot = gEventTimer;
    initEventTimerRaceGroup();
    initTimerPathEntry(1);
    *(void **)gEventTimer = (void *)updateEventActor;
}

