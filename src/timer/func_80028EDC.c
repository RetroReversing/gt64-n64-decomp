#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 steerEventTrackActor(void *, u16);
s32 steerEventTimerCarToWaypoint(void *);
s32 updateCarPathProgress(void *);
s32 updateEventTimerMotion(void *);
void *getActorSlot(s16);
s32 setEventActorSpeed(void *, f32);
s32 applyEventActorJitter(void *, f32);
s32 setActorRenderMode(void *, s32);
s32 applyEventTimerMode(void *, s32);
s32 runActorControlStep(void *, f32, f32, s32);
extern void *gEventTimer;
extern u8 gTimerPathEntries[];

/* Sets up the current track path entry, gives its actor the event mode and speed, then starts the actor's control step. */ void func_80028EDC(void) {
    f32 speed;
    void *pathEntry;
    void *actor;

    pathEntry = (*(u16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    updateCarPathProgress(pathEntry);
    steerEventTrackActor(pathEntry, *(u16 *)((u8 *)pathEntry + 0xC));
    steerEventTimerCarToWaypoint(pathEntry);
    actor = getActorSlot((s16) *(u16 *)((u8 *)gEventTimer + 0x22));
    *(u8 *)((u8 *)gEventTimer + 0x119) = (u8) (*(u8 *)((u8 *)gEventTimer + 0x119) | 0x40);
    applyEventTimerMode(actor, 0x20000006);
    setEventActorSpeed(actor, *(f32 *)((u8 *)pathEntry + 0x54));
    applyEventActorJitter(actor, *(f32 *)((u8 *)pathEntry + 0x54));
    setActorRenderMode(actor, 0x60000000);
    updateEventTimerMotion(pathEntry);
    *(f64 *)((u8 *)actor + 0x1E8) = (f64) *(f32 *)((u8 *)pathEntry + 0x54);
    speed = *(f32 *)((u8 *)gEventTimer + 0x64);
    runActorControlStep(actor, speed, speed, *(u16 *)((u8 *)gEventTimer + 0x22) - 1);
}

