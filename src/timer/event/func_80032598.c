#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern f32 kEventJitterCapF32;
void buildEventTimerMatrix(void);
void eventTimerSetJitter(u8 mode, f32 rangeX, f32 rangeY);

typedef struct EventTimerState {
    u8 pad0[0x64];
    f32 scale;
    u8 pad68[0xC0];
    f64 prevValue;
    u8 pad130[0x8];
    f64 value;
    u8 pad140[0x10];
    f32 eventOffset;
    f32 offsetX;
    f32 offsetY;
} EventTimerState;

typedef struct ActorState {
    u8 pad0[0x158];
    f64 jitterY;
    u8 pad160[0x8];
    f64 speed;
    u8 pad170[0x9];
    u8 jitterMode;
    u8 pad17A[0x26];
    f64 eventOffset;
    u8 pad1A8[0x40];
    f64 turnRate;
    u8 pad1F0[0xD8];
    f64 distance;
    u8 pad2D0[0xE8];
    f64 timerScale;
} ActorState;

typedef struct ActorPose {
    u8 pad0[0x58];
    f64 offX;
    f64 offY;
    f64 offZ;
} ActorPose;

#define EVENT_TIMER ((EventTimerState *)gEventTimer)

/* Copies the actor's per-frame values into the event timer, rebuilds the timer's
   rotation matrix, accumulates the actor's distance and sets the camera jitter
   from its speed (capped at 11000). */
void func_80032598(ActorState *actor) {
    ActorPose *pose;
    f64 turn;
    f64 absTurn;
    f64 speed;
    f64 maxSpeed;
    f32 jitterCap;
    f32 jitterX;

    EVENT_TIMER->prevValue = EVENT_TIMER->value;
    EVENT_TIMER->scale = (f32)actor->timerScale;
    pose = (ActorPose *)((u8 *)actor + 0xB0);
    buildEventTimerMatrix();
    EVENT_TIMER->eventOffset = (f32)actor->eventOffset;
    EVENT_TIMER->offsetX = (f32)pose->offX;
    EVENT_TIMER->offsetY = (f32)pose->offY;
    EVENT_TIMER->offsetY += (f32)pose->offZ;

    turn = actor->turnRate;
    if (turn < 0.0) {
        absTurn = -turn;
    } else {
        absTurn = turn;
    }
    speed = actor->speed;
    actor->distance += absTurn;
    maxSpeed = 11000.0;
    if (maxSpeed <= speed) {
        jitterCap = kEventJitterCapF32;
        jitterX = jitterCap;
    } else {
        jitterX = (f32)speed;
    }
    eventTimerSetJitter(actor->jitterMode, jitterX, (f32)actor->jitterY);
}

