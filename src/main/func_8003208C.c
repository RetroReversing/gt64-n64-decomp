#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x1E8];
    f64 motion;
    u8 pad1F0[8];
    f64 remaining;
} State;

typedef struct {
    u8 pad00[0x165];
    s8 level;
    u8 pad166[0xA];
    u32 flags;
} GlobalState;

extern GlobalState *D_800DB5D0;
extern f64 D_800AB6D8;
extern f64 D_800AB6E0;

s8 func_80031EC4(f32, f32);

void func_8003208C(State *state) {
    f64 motion = state->motion;
    f64 magnitude;

    if (motion < 0.0) {
        magnitude = -motion;
    } else {
        magnitude = motion;
    }
    state->remaining -= magnitude * D_800AB6D8 * D_800AB6E0;
    if (state->remaining <= 0.0f) {
        u32 flags;
        GlobalState *global;

        state->remaining = 0.0f;
        global = D_800DB5D0;
        flags = global->flags;
        if (flags & 0x100) {
            global->flags = flags | 0x400000;
        }
    }
    D_800DB5D0->level = func_80031EC4(100.0f, (f32) state->remaining);
}

