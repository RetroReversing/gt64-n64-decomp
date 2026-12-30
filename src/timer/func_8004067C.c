#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Transform64 {
    s32 words[16];
} Transform64;

typedef struct ScenePayload {
    u8 pad00[8];
    f64 x;
    f64 y;
    f64 z;
    u8 pad20[0x3C];
    f32 speed;
    u8 pad60[0xA];
    u8 steps;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 pad04[8];
    struct SceneState *child;
    u8 pad10[0xC];
    u32 tick;
    u8 pad20[2];
    u16 index;
    u8 pad24[0x64];
    Transform64 transform;
    u8 padC8[0x50];
    u8 flags;
    u8 pad119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;

void eventTimerFree(void);
void recordEventTimerEntry();
void eventTimerUpdateSprite(u8);
void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);

// Per-frame step for a falling event timer: counts ticks, drops the payload
// once the count reaches 5, and records the timer's transform and index.
void func_8004067C(void) {
    ScenePayload *childPayload;
    ScenePayload *payload;

    eventTimerTarget = gEventTimer->child;
    payload = &gEventTimer->payload;
    childPayload = &eventTimerTarget->payload;
    eventTimerTarget = gEventTimer->child->child;
    gEventTimer->tick++;
    if ((s32)gEventTimer->tick >= 5) {
        payload->z -= (f64)childPayload->speed / 8.5;
    }
    transformEventTimerPoint(gEventTimer, eventTimerTarget, (f32)payload->x, (f32)payload->y, (f32)payload->z);
    gEventTimer->transform = eventTimerTarget->transform;
    if (gEventTimer->flags & 0x40) {
        childPayload->steps--;
        gEventTimer->step = eventTimerFree;
    }
    if (gEventTimerUseChildIndex != 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(((u16)~eventTimerTarget->index) & 3);
        return;
    }
    eventTimerUpdateSprite(0);
    recordEventTimerEntry(3);
}
