#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 width;
    u16 height;
} BackgroundImage;

typedef struct {
    u8 pad00[0x48];
    f64 scrollY;           /* 0x48: vertical scroll position of the timer strip */
    f64 anchorY;           /* 0x50: anchor the frame position is computed from */
    f32 scale;             /* 0x58 */
    u8 pad5C[0x10];
    f32 scrollStep;        /* 0x6C: added to scrollY each frame */
    u8 pad70[0x18];
    BackgroundImage *image; /* 0x88 */
    u8 pad8C[0x24];
    u16 imageY;            /* 0xB0 */
    u16 imageH;            /* 0xB2 */
    s16 frameY;            /* 0xB4 */
    u16 frameH;            /* 0xB6 */
} ScrollOwner;

extern ScrollOwner *gEventTimer;
s16 eventBackgroundFrameY(f64);

/* Advances the event timer background's vertical scroll and recomputes its source and display rows for this frame. */
void func_8000EF54(void) {
    s16 maxH = (s16)(s32)(gEventTimer->scale * 208.0f);

    gEventTimer->scrollY += (f64)gEventTimer->scrollStep;
    if (gEventTimer->scrollY >= 0.0) {
        s16 remainingH = (s16)gEventTimer->image->height - (s16)(s32)gEventTimer->scrollY;

        if (remainingH >= maxH) {
            gEventTimer->frameH = (u16)(maxH * 4);
        } else if (remainingH > 0) {
            gEventTimer->frameH = (u16)remainingH << 2;
        } else {
            gEventTimer->frameH = 0;
        }
        gEventTimer->imageY = (u16)((u16)(u32)gEventTimer->scrollY << 5);
        gEventTimer->frameY = eventBackgroundFrameY(gEventTimer->anchorY);
    } else {
        gEventTimer->frameH = (s16)((u16)(s32)gEventTimer->scrollY + 208) << 2;
        gEventTimer->frameY = eventBackgroundFrameY(gEventTimer->anchorY + gEventTimer->scrollY);
        gEventTimer->imageY = 0;
    }
}
