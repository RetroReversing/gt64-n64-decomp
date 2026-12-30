#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

extern BackgroundState *gEventTimer;

/* Converts the background's anchor Y into a screen-space frame Y in quarter pixels, measured up from the 208-pixel screen bottom and offset by the image height (scaled when the scale flag is set). */ s16 func_8000E150(f64 anchorY) {
    BackgroundState *background = gEventTimer;

    anchorY = (208.0 - anchorY) + 16.0;
    if (background->flags & 0x10) {
        anchorY -= (f64)((f32)(u32)background->image->height * background->scale);
    } else {
        anchorY -= (f64)(u32)background->image->height;
    }
    anchorY *= 4.0;
    return (s16)(s32)anchorY;
}

