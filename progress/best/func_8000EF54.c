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
    ScrollOwner *owner = gEventTimer;
    s16 limit = (s16)(s32)(owner->scale * 208.0f);
    f64 y;

    owner->y += (f64)owner->deltaY;
    owner = gEventTimer;
    y = owner->y;
    if (y >= 0.0) {
        s16 height = (s16)owner->image->height;
        s16 span = (s16)((u32)(s32)height - (u32)(s32)y);
        s16 frameY;

        if (span >= limit) {
            owner->frameH = (u16)(limit * 4);
        } else if (span > 0) {
            owner->frameH = (u16)(span * 4);
        } else {
            owner->frameH = 0;
        }
        owner = gEventTimer;
        owner->imageY = (u16)((u32)owner->y << 5);
        owner = gEventTimer;
        frameY = eventBackgroundFrameY(owner->anchor);
        owner = gEventTimer;
        owner->frameY = frameY;
    } else {
        f64 anchor;
        s16 frameY;

        owner->frameH = (u16)(((u32)(s32)y + 208U) << 2);
        owner = gEventTimer;
        anchor = owner->anchor;
        y = owner->y;
        frameY = eventBackgroundFrameY(anchor + y);
        owner = gEventTimer;
        owner->frameY = frameY;
        owner = gEventTimer;
        owner->imageY = 0;
    }
}
