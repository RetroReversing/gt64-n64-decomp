#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union Transform64 {
    s32 words[16];
    s64 align;
} Transform64;

typedef struct ScenePayload {
    u8 pad00[0x08];
    f64 x;
    f64 y;
    f64 z;
    u8 pad20[0x4B];
    u8 count;
} ScenePayload;

typedef struct SceneState {
    void (*update)(void);
    u8 pad04[0x08];
    struct SceneState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x64];
    Transform64 transform;
    u8 padC8[0x50];
    u8 flags;
    u8 pad119[0x07];
    ScenePayload payload;
} SceneState;

extern void recordEventTimerEntry(u16);
extern void eventTimerUpdateSprite(u8);
extern void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);
extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;
extern void eventTimerFree(void);

/* Per-frame update: places the event timer at its child's point, copies the child's payload, and records the entry, ending the timer when its end flag is set. */ void func_8004040C(void) {
    ScenePayload *childPayload;
    ScenePayload *payload;

    eventTimerTarget = gEventTimer->child;
    payload = &gEventTimer->payload;
    childPayload = &eventTimerTarget->payload;
    eventTimerTarget = gEventTimer->child->child;
    transformEventTimerPoint(gEventTimer, eventTimerTarget, (f32)payload->x, (f32)payload->y, (f32)payload->z);
    gEventTimer->transform = *(Transform64 *)childPayload;
    if (gEventTimer->flags & 0x40) {
        childPayload->count--;
        gEventTimer->update = eventTimerFree;
    }
    if (gEventTimerUseChildIndex != 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(~eventTimerTarget->index & 3);
    } else {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(3);
    }
}

