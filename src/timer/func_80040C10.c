#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct ScenePosition {
    f64 x;
    f64 y;
    f64 z;
} ScenePosition;

typedef struct SceneGroup {
    u8 padding0[0x2D8];
    ScenePosition positions[8];
} SceneGroup;

typedef struct SceneMatrix {
    u32 words[16];
} SceneMatrix;

typedef struct ScenePayload {
    u8 padding0[0x48];
    s16 selector;
    u8 padding4A[0x1E];
    u8 active_bits;
} ScenePayload;

typedef struct SceneState {
    void (*update)(void);
    u8 padding4[8];
    struct SceneState *child;
    u8 padding10[0x12];
    u16 index;
    u8 padding24[0x1C];
    ScenePosition position;
    u8 padding58[0x30];
    SceneMatrix matrix;
    u8 paddingC8[0x50];
    u8 flags;
    u8 padding119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;

void *getActorSlot(s16);
void eventTimerFree(void);
void eventTimerUpdateSprite(u8);
void recordEventTimerEntry(s32);

/* Copies the position and matrix of the event timer's child target, handles the end-of-event flag (0x40) by clearing the selected active bit and switching to eventTimerFree, then records the timer entry. */ void func_80040C10(void) {
    ScenePayload *childPayload;
    ScenePayload *payload;
    SceneGroup *positionGroup;

    eventTimerTarget = gEventTimer->child;
    childPayload = &eventTimerTarget->payload;
    payload = &gEventTimer->payload;
    eventTimerTarget = gEventTimer->child->child;
    positionGroup = getActorSlot((s16)eventTimerTarget->index);

    gEventTimer->position.x = positionGroup->positions[payload->selector].x;
    gEventTimer->position.y = positionGroup->positions[payload->selector].y;
    gEventTimer->position.z = positionGroup->positions[payload->selector].z;

    gEventTimer->matrix = eventTimerTarget->matrix;
    if (gEventTimer->flags & 0x40) {
        childPayload->active_bits ^= 1U << payload->selector;
        gEventTimer->update = eventTimerFree;
    }
    if (gEventTimerUseChildIndex != 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(((u16)~eventTimerTarget->index) & 3);
        return;
    }
    eventTimerUpdateSprite(0);
    recordEventTimerEntry(3);
}

