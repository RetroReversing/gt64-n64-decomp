typedef struct {
    u16 width;
    u16 height;
    u32 sourceWord;
    u32 formatWord;
    u16 count;
    u16 paletteOffset;
    u8 mode;
} ImageDescriptor;

typedef struct {
    u16 imageX, imageWidth, frameX, frameWidth;
    u16 imageY, imageHeight, frameY, frameHeight;
    u32 sourceWord;
    u16 attributes;
    u8 pixelSize, mode;
    u16 palette, flip, scaleX, scaleY;
    u32 originY;
    u8 extra[4];
} Background;

typedef struct {
    u8 pad00[0x40];
    f64 x, y, anchor;
    f32 scale;
    u8 pad5C[0x26];
    u8 flags, palette;
    u8 pad84[4];
    ImageDescriptor *image;
    u8 pad8C[4];
    u32 setup90, setup94;
    u16 setup98, setup9A, setup9C, setup9E;
    u32 setupA0, setupA4;
    Background background;
} BackgroundOwner;

extern BackgroundOwner *D_800DB5D0;
s16 func_8000E150(f64);
void guS2DInitBg(Background *);
void func_8000BF0C(void);

void func_8000E238(void) {
    BackgroundOwner *owner;
    ImageDescriptor *image;
    u8 palette;
    s16 frameY;

    D_800DB5D0->setup90 = 0x30;
    owner = D_800DB5D0;
    owner->setup94 = owner->image->formatWord;
    D_800DB5D0->setup98 = 0x100;
    owner = D_800DB5D0;
    owner->setup9A = (u16)(owner->image->count - 1);
    D_800DB5D0->setup9C = 0;
    D_800DB5D0->setup9E = 0;
    owner = D_800DB5D0;
    owner->setupA0 = owner->image->formatWord;
    D_800DB5D0->setupA4 = (u32)-1;
    owner = D_800DB5D0;
    owner->background.imageWidth = (u16)(owner->image->width << 2);

    owner = D_800DB5D0;
    owner->background.frameX = (u16)(((u32)owner->x + 16U) << 2);
    owner = D_800DB5D0;
    if (owner->image->width >= 289) {
        owner->background.frameWidth = 1152;
    } else {
        owner->background.frameWidth = owner->background.imageWidth;
    }

    owner = D_800DB5D0;
    owner->background.imageY = (u16)((owner->image->height - (u32)owner->y - 208U) << 5);
    owner = D_800DB5D0;
    owner->background.imageHeight = (u16)(owner->image->height << 2);

    owner = D_800DB5D0;
    frameY = func_8000E150(owner->anchor);
    D_800DB5D0->background.frameY = (u16)frameY;
    owner = D_800DB5D0;
    if (owner->image->height >= 208) {
        owner->background.frameHeight = 832;
    } else {
        owner->background.frameHeight = owner->background.imageHeight;
    }

    owner = D_800DB5D0;
    owner->background.sourceWord = owner->image->sourceWord;
    D_800DB5D0->background.attributes = 0xFFF4;
    D_800DB5D0->background.pixelSize = 2;
    owner = D_800DB5D0;
    owner->background.mode = owner->image->mode;
    owner = D_800DB5D0;
    image = owner->image;
    palette = owner->palette;
    owner->background.palette = (u16)(image->paletteOffset + palette);

    owner = D_800DB5D0;
    if (owner->flags & 0x20) {
        owner->background.flip = 1;
    } else {
        owner->background.flip = 0;
    }

    owner = D_800DB5D0;
    if (owner->flags & 0x10) {
        f32 reciprocal = 1.0f / owner->scale;
        u16 scale = (u16)((u32)reciprocal << 10);

        owner->background.scaleX = scale;
        D_800DB5D0->background.scaleY = scale;
        owner = D_800DB5D0;
        owner->background.originY = owner->background.imageY;
    } else {
        guS2DInitBg(&owner->background);
    }
    func_8000BF0C();
}
