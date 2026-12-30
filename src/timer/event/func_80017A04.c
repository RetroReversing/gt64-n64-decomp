#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
struct Obj { void *f0; void *f4; void *f8; void *fC; };
extern struct Obj *gEventTimer;
extern void *eventTimerTarget;
extern float gEventTimerRaceSpeed;
extern void tickEventTimerRace(void);
extern void resetEventTimerPathFlags(void);
void initEventTimerRaceDefaults(void);
void tickEventCameraOrbit(void);

/* Enters the event timer race state: marks the race target active and set up for the race, then hands control to the race tick and camera orbit. */ void func_80017A04(void) {
    eventTimerTarget = gEventTimer->fC;
    *(s32 *)((char *)eventTimerTarget + 0x18) = *(s32 *)eventTimerTarget;
    *(void (**)(void))((char *)eventTimerTarget + 0x14) = resetEventTimerPathFlags;
    *(u16 *)((char *)eventTimerTarget + 0x20) |= 0x8000;
    initEventTimerRaceDefaults();
    gEventTimerRaceSpeed = 40.0f;
    *(s32 *)((char *)gEventTimer + 0x1C) = 0;
    *(void (**)(void))gEventTimer = tickEventTimerRace;
    tickEventCameraOrbit();
}

