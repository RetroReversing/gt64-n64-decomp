#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;
typedef struct TransformState {
    u8 pad0[0xC];
    struct TransformState *child;
    u8 pad10[0x30];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x30];
    Mtx matrix;
    u8 padC8[0x78];
    f32 pitch;
    u8 pad144[4];
    f32 yaw;
} TransformState;
extern TransformState *gEventTimer;
extern TransformState *eventTimerTarget;
void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);

/* Copies the target's position to the event timer and builds its orientation matrix from the target's pitch and yaw. */
void func_80037E30(void) {
    Mtx pitchMtx, yawMtx, rotMtx;

    eventTimerTarget = gEventTimer->child;
    gEventTimer->x = eventTimerTarget->x;
    gEventTimer->y = eventTimerTarget->y;
    gEventTimer->z = eventTimerTarget->z;
    guRotate(&pitchMtx, eventTimerTarget->pitch, 1.0f, 0.0f, 0.0f);
    guRotate(&yawMtx, eventTimerTarget->yaw, 0.0f, 0.0f, 1.0f);
    guMtxCatL(&yawMtx, &pitchMtx, &rotMtx);
    guMtxCatL(&rotMtx, &eventTimerTarget->matrix, &gEventTimer->matrix);
}
