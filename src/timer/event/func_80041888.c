#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct ScenePayload {
    u8 padding0[8];
    f64 dx;
    f64 dy;
    f64 dz;
    u8 padding20[0x10];
    f64 base_x;
    f64 base_y;
    f64 base_z;
    s16 counter_index;
    u8 padding4A[0x12];
    f32 time;
    u8 counters[10];
} ScenePayload;

typedef struct SceneState {
    void (*update)(void);
    u8 padding4[8];
    struct SceneState *child;
    u8 padding10[0xC];
    s32 ticks;
    u8 padding20[2];
    u16 index;
    u8 padding24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 padding58[0x30];
    Mtx matrix;
    u8 paddingC8[0x50];
    u8 flags;
    u8 padding119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;

void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);
void eventTimerFree(void);
void eventTimerUpdateSprite(u8);
void recordEventTimerEntry(u16);

/* Advances one frame of the falling event timer: speeds up the vertical drop, moves the timer to its transformed position, and frees it once the fall flag is set. */ void func_80041888(void) {
    ScenePayload *childPayload;
    ScenePayload *payload;
    f32 dx;
    f32 dy;
    f32 dz;

    eventTimerTarget = gEventTimer->child;
    payload = &gEventTimer->payload;
    childPayload = &eventTimerTarget->payload;
    gEventTimer->ticks = (s32)((u32)gEventTimer->ticks + 1U);
    eventTimerTarget = gEventTimer->child->child;
    payload->dy += 0.3 * (f64)(f32)gEventTimer->ticks;
    payload->dz += (f64)childPayload->time / 4.5 - 10.0;
    guMtxXFML(&eventTimerTarget->matrix, (f32)payload->dx, (f32)payload->dy, (f32)payload->dz, &dx, &dy, &dz);
    gEventTimer->x = payload->base_x + (f64)dx;
    gEventTimer->y = payload->base_y + (f64)dy;
    gEventTimer->z = payload->base_z + (f64)dz;
    if (gEventTimer->flags & 0x40) {
        childPayload->counters[9]--;
        childPayload->counters[payload->counter_index]--;
        gEventTimer->update = eventTimerFree;
    }
    if (gEventTimerUseChildIndex != 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(~eventTimerTarget->index & 3);
        return;
    }
    eventTimerUpdateSprite(0);
    recordEventTimerEntry(3);
}

