#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

extern GlobalState *gEventTimer;
extern f64 kEventDrainScaleA_f64;
extern f64 kEventDrainScaleB_f64;

s8 ratioToLevel(f32, f32);

/* Drains the actor's remaining amount by its motion speed, flags the event timer once it runs out, and updates the timer level from what is left. */ void func_8003208C(State *state) {
    f64 motion = state->motion;
    f64 speed;

    if (motion < 0.0) {
        speed = -motion;
    } else {
        speed = motion;
    }
    state->remaining -= speed * kEventDrainScaleA_f64 * kEventDrainScaleB_f64;
    if (state->remaining <= 0.0f) {
        u32 flags;
        GlobalState *timer;

        state->remaining = 0.0f;
        timer = gEventTimer;
        flags = timer->flags;
        if (flags & 0x100) {
            timer->flags = flags | 0x400000;
        }
    }
    gEventTimer->level = ratioToLevel(100.0f, (f32) state->remaining);
}

