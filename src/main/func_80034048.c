#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct IndexSource {
    u8 pad0[0x10];
    u16 index;
} IndexSource;

typedef struct MotionState {
    IndexSource *source;
    u8 pad4[0x10C];
    f64 input;
    u8 pad118[0x40];
    f64 value;
    u8 pad160[0x18];
    s16 mode;
    u8 pad17A[6];
    f64 scale;
} MotionState;

f64 func_8003741C(f64, s32, s32);

void func_80034048(MotionState *state) {
    s16 mode = state->mode;
    f32 narrowed = (f32)state->input;
    f64 value;
    f64 magnitude;

    if (mode >= 3) {
        func_8003741C((f64)narrowed, mode - 1, state->source->index);
        state->mode--;
        state->scale *= 0.5;
    } else if (mode == 2) {
        state->mode = 1;
    } else if (mode == 1) {
        value = state->value;
        if (value < 0.0) {
            magnitude = -value;
        } else {
            magnitude = value;
        }
        if (magnitude <= 1.0) {
            state->mode = 0;
        }
    }
}

