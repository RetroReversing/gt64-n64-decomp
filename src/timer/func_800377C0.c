#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct ShadowState {
    u8 pad00[0xC];
    struct ShadowState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 angle;
    u8 pad68[0x20];
    Mtx matrix;
    u8 padC8[0x51];
    u8 flags;
    u8 pad11A[0x56];
    u32 renderFlags;
} ShadowState;

typedef struct ShadowGroup {
    u8 pad00[0x2AC];
    f32 rotationX;
    f32 rotationZ;
    f32 height;
} ShadowGroup;

extern ShadowState *gEventTimer;
extern ShadowState *eventTimerTarget;

void *getActorSlot(s16);
void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void eventTimerUpdateSprite(u8);
void recordEventTimerEntry(u16);

/* Positions the event timer's shadow under its target car and rebuilds its rotation matrix; records a timer entry when the target is in a valid state. */ void func_800377C0(void) {
    ShadowGroup *actorGroup;
    ShadowState *timer;
    Mtx rotationX;
    Mtx rotationY;
    Mtx rotationZ;
    Mtx yz;
    Mtx unused;

    actorGroup = getActorSlot((s16)gEventTimer->index);
    timer = gEventTimer;
    eventTimerTarget = timer->child;
    if ((eventTimerTarget->flags & 0x30) == 0) {
        timer->x = eventTimerTarget->x;
        gEventTimer->y = (f64)actorGroup->height + 5.5;
        gEventTimer->z = eventTimerTarget->z;
        guRotate(&rotationX, actorGroup->rotationX, 1.0f, 0.0f, 0.0f);
        guRotate(&rotationY, eventTimerTarget->angle, 0.0f, 1.0f, 0.0f);
        guRotate(&rotationZ, actorGroup->rotationZ, 0.0f, 0.0f, 1.0f);
        guMtxCatL(&rotationZ, &rotationY, &yz);
        guMtxCatL(&rotationX, &yz, &gEventTimer->matrix);
        if ((eventTimerTarget->renderFlags & 0x40) != 0) {
            u16 mask;

            eventTimerUpdateSprite(0);
            mask = (u16)((~(u32)eventTimerTarget->index) & 3U);
            recordEventTimerEntry(mask);
            return;
        }
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(3);
    }
}

