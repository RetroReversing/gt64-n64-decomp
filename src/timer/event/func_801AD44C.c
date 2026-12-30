#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Vector3 {
    f32 x;
    f32 y;
    f32 z;
} Vector3;

typedef struct PositionState {
    u8 pad0[0x40];
    f64 x;
    f64 y;
    f64 z;
    f32 amount;
    f32 delta_x;
    f32 delta_y;
    f32 delta_z;
    u8 pad68[0xC];
    s16 index;
    u8 pad76[0x92];
    s32 reset;
} PositionState;

extern PositionState *gEventTimer;
extern Vector3 *gTrackPointTable[];
extern f64 D_801C9D48;

/* Moves the event timer to the track point at its current index, using the second point set when flags bit 0 is set, mirroring X when bit 1 is set, and resetting its motion deltas. */ void func_801AD44C(u8 flags) {
    PositionState *timer = gEventTimer;
    s16 index = timer->index;
    Vector3 *point;
    Vector3 *pointSet;
    u32 floatOffset;
    f64 scale;

    if (index > 0) {
        scale = D_801C9D48;
        pointSet = gTrackPointTable[index];
        floatOffset = 3 * (flags & 1);
        point = (Vector3 *)((u8 *)pointSet + floatOffset * sizeof(f32));
        timer->x = (f64)point->x * scale;
        gEventTimer->y = (f64)point->y * scale;
        gEventTimer->z = (f64)point->z * scale;
        gEventTimer->delta_x = 0.0f;
        gEventTimer->delta_z = 0.0f;
        gEventTimer->delta_y = 0.0f;
        gEventTimer->amount = 1.0f;
        gEventTimer->reset = 0;
        if (flags & 2) {
            PositionState *mirrorTimer = gEventTimer;
            mirrorTimer->x = -mirrorTimer->x;
        }
    }
}

