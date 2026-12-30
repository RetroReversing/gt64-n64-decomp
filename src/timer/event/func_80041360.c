#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct ScenePayload {
    u8 padding0[8];
    f64 x;
    f64 y;
    f64 z;
    u8 padding20[0x28];
    s16 flag_index;
    u8 padding4A[0x1B];
    u8 flags;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 padding4[8];
    struct SceneState *child;
    u8 padding10[0x12];
    u16 index;
    u8 padding24[0xF4];
    u8 flags;
    u8 padding119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;

void eventTimerFree(void);
void recordEventTimerEntry(u16);
void eventTimerUpdateSprite(u8);
void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);

/* Per-frame event timer point update: lowers the point's height, transforms it, and when the 0x40 flag is set clears the target flag bit and schedules eventTimerFree. */ void func_80041360(void) {
    ScenePayload *targetPayload;
    ScenePayload *pointPayload;

    eventTimerTarget = gEventTimer->child;
    targetPayload = &eventTimerTarget->payload;
    pointPayload = &gEventTimer->payload;
    eventTimerTarget = gEventTimer->child->child;
    pointPayload->z -= 3.5;
    transformEventTimerPoint(gEventTimer, eventTimerTarget, (f32)pointPayload->x, (f32)pointPayload->y, (f32)pointPayload->z);
    if (gEventTimer->flags & 0x40) {
        targetPayload->flags ^= 1U << pointPayload->flag_index;
        gEventTimer->step = eventTimerFree;
    }

    if (gEventTimerUseChildIndex != 0) {
        u16 mask;

        eventTimerUpdateSprite(0);
        mask = (u16)((~(u32)eventTimerTarget->index) & 3U);
        recordEventTimerEntry(mask);
        return;
    }
    eventTimerUpdateSprite(0);
    recordEventTimerEntry(3);
}

