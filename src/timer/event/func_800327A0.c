#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RenderEntries {
    s16 count;
    u8 pad02[6];
    void *items;
} RenderEntries;

typedef union RenderFlags {
    u32 word;
    struct {
        unsigned char high : 3;
        unsigned char selector : 4;
        unsigned char low : 1;
    } packed;
} RenderFlags;

typedef struct RenderState {
    u8 pad00[0x18];
    RenderFlags flags;
    u8 pad1C[0x1C];
    f64 first;
    f64 second;
    u8 pad48[0x18];
    RenderEntries entries;
} RenderState;

typedef struct Owner {
    u8 pad00[0x3E8];
    RenderState *state;
} Owner;

typedef struct Scene {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0x1C];
    f64 first;
    u8 pad48[8];
    f64 second;
    u8 pad58[0x112];
    u16 current;
    u16 previous;
} Scene;

extern Scene *gEventTimer;
void updateTrackProbes(void *);

/* Sets the actor's render mode bits, copies the event timer's range into its render state, and records the current and previous timer pages. */ void func_800327A0(Owner *owner, u32 mode) {
    RenderState *state = owner->state;

    state->flags.word &= 0x9FFFFFFF;
    state->flags.word |= mode;
    if (mode == 0x60000000) {
        state->flags.packed.selector = gEventTimer->index;
    }

    state->first = gEventTimer->first;
    state->second = gEventTimer->second;
    updateTrackProbes(&state->entries);
    gEventTimer->previous = gEventTimer->current;
    gEventTimer->current = state->flags.word & 0x3FFU;
}

