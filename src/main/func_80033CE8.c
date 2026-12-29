#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct IndexSource {
    u8 pad0[0x10];
    u16 index;
} IndexSource;

typedef struct MotionState {
    IndexSource *source;
    u8 pad4[0xFC];
    f64 unk100;
    f64 unk108;
    f64 input;
    u8 pad118[0x40];
    f64 value;
    f64 unk160;
    u8 pad168[0x10];
    s16 mode;
    u8 pad17A[6];
    f64 scale;
} MotionState;

f64 func_8003741C(f64, s32, s32);
f64 func_800374E4(f64, s16, u16);

extern f64 D_800AB7D8;
extern f64 D_800AB7E0;
extern f64 D_800AB7E8;
extern f64 D_800AB7F0;
extern f64 D_800AB7F8;
extern f64 D_800AB800;
extern f64 D_800AB808;

void func_80033CE8(MotionState *state) {
    f64 v;
    f64 mag;

    if (state->mode == 1) {
        f64 upper = D_800AB7D8;
        state->mode = 2;
        if ((D_800AB7E0 <= state->unk160) & (state->unk160 <= upper)) {
            if (state->unk100 <= state->unk160) {
                state->unk160 -= D_800AB7E8;
                state->input = func_800374E4(state->unk160, state->mode, state->source->index);
                state->unk100 = func_8003741C(state->input, state->mode, state->source->index);
                state->unk108 = state->input;
            }
        } else if (upper < state->unk160) {
            state->unk160 -= D_800AB7F0;
            state->input = func_800374E4(state->unk160, state->mode, state->source->index);
            state->unk100 = func_8003741C(state->input, state->mode, state->source->index);
        } else {
            state->unk160 -= D_800AB7F8;
            if (state->unk160 < 0.0) {
                state->unk160 = 0.0;
            }
            state->input = func_800374E4(state->unk160, state->mode, state->source->index);
            state->unk100 = func_8003741C(state->input, state->mode, state->source->index);
        }
    } else if (state->mode == 0) {
        v = state->value;
        if (v < 0.0) {
            mag = -v;
        } else {
            mag = v;
        }
        if (mag <= 1.0) {
            state->mode = 1;
        }
    } else if (state->mode < 7) {
        f64 cur = state->input;
        state->mode = state->mode + 1;
        state->scale *= 0.5;
        if (cur < state->unk108) {
            mag = -(cur - state->unk108);
        } else {
            mag = cur - state->unk108;
        }
        if (mag > 60.0) {
            f64 min_val = D_800AB800;
            state->unk160 -= D_800AB808;
            if (state->unk160 < min_val) {
                state->unk160 = min_val;
            }
            state->input = func_800374E4(state->unk160, state->mode, state->source->index);
            state->unk100 = func_8003741C(state->input, state->mode, state->source->index);
        }
    }
}

