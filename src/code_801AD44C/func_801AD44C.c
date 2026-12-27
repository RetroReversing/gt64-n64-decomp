#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

extern PositionState *D_800DB5D0;
extern Vector3 *D_801C0D98[];
extern f64 D_801C9D48;

void func_801AD44C(u8 flags) {
    PositionState *initial = D_800DB5D0;
    s16 index = initial->index;
    Vector3 *position;
    Vector3 *base;
    u32 words;
    f64 scale;

    if (index > 0) {
        scale = D_801C9D48;
        base = D_801C0D98[index];
        words = 3 * (flags & 1);
        position = (Vector3 *)((u8 *)base + words * sizeof(f32));
        initial->x = (f64)position->x * scale;
        D_800DB5D0->y = (f64)position->y * scale;
        D_800DB5D0->z = (f64)position->z * scale;
        D_800DB5D0->delta_x = 0.0f;
        D_800DB5D0->delta_z = 0.0f;
        D_800DB5D0->delta_y = 0.0f;
        D_800DB5D0->amount = 1.0f;
        D_800DB5D0->reset = 0;
        if (flags & 2) {
            PositionState *current = D_800DB5D0;
            current->x = -current->x;
        }
    }
}

