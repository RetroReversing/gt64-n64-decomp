typedef struct {
    u16 width;
    u16 height;
} BackgroundImage;

typedef struct {
    u8 pad00[0x48];
    f64 y;
    f64 anchor;
    f32 scale;
    u8 pad5C[0x10];
    f32 deltaY;
    u8 pad70[0x18];
    BackgroundImage *image;
    u8 pad8C[0x24];
    u16 imageY;
    u16 imageH;
    s16 frameY;
    u16 frameH;
} ScrollOwner;

extern ScrollOwner *gEventTimer;
s16 eventBackgroundFrameY(f64);

void func_8000EF54(void) {
    s16 limit = (s16)(s32)(gEventTimer->scale * 208.0f);

    gEventTimer->y += (f64)gEventTimer->deltaY;
    if (gEventTimer->y >= 0.0) {
        s16 span = (s16)gEventTimer->image->height - (s16)(s32)gEventTimer->y;

        if (span >= limit) {
            gEventTimer->frameH = (u16)(limit * 4);
        } else if (span > 0) {
            gEventTimer->frameH = (u16)span << 2;
        } else {
            gEventTimer->frameH = 0;
        }
        gEventTimer->imageY = (u16)((u16)(u32)gEventTimer->y << 5);
        gEventTimer->frameY = eventBackgroundFrameY(gEventTimer->anchor);
    } else {
        gEventTimer->frameH = (s16)((u16)(s32)gEventTimer->y + 208) << 2;
        gEventTimer->frameY = eventBackgroundFrameY(gEventTimer->anchor + gEventTimer->y);
        gEventTimer->imageY = 0;
    }
}
