#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct BackgroundImage {
    u16 width;
    u16 height;
} BackgroundImage;

typedef struct BackgroundState {
    u8 pad00[0x58];
    f32 scale;
    u8 pad5C[0x26];
    u8 flags;
    u8 pad83[5];
    BackgroundImage *image;
} BackgroundState;

extern BackgroundState *D_800DB5D0;

s16 func_8000E150(f64 y) {
    BackgroundState *state = D_800DB5D0;

    y = (208.0 - y) + 16.0;
    if (state->flags & 0x10) {
        y -= (f64)((f32)(u32)state->image->height * state->scale);
    } else {
        y -= (f64)(u32)state->image->height;
    }
    y *= 4.0;
    return (s16)(s32)y;
}

