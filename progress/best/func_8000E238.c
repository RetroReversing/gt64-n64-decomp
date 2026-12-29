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
    u16 imageX, imageW;
    s16 frameX;
    u16 frameW;
    u16 imageY, imageH;
    s16 frameY;
    u16 frameH;
    u64 *imagePtr;
    u16 imageLoad;
    u8 imageFmt, imageSiz;
    u16 imagePal, imageFlip;
    u16 tmemW, tmemH, tmemLoadSH, tmemLoadTH, tmemSizeW, tmemSize;
} uObjBg_t;

typedef struct {
    u16 imageX, imageW;
    s16 frameX;
    u16 frameW;
    u16 imageY, imageH;
    s16 frameY;
    u16 frameH;
    u64 *imagePtr;
    u16 imageLoad;
    u8 imageFmt, imageSiz;
    u16 imagePal, imageFlip;
    u16 scaleW, scaleH;
    s32 imageYorig;
    u8 padding[4];
} uObjScaleBg_t;

typedef union {
    uObjBg_t b;
    uObjScaleBg_t s;
    long long int force_structure_alignment;
} uObjBg;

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
    uObjBg background;
} BackgroundOwner;

extern BackgroundOwner *D_800DB5D0;
s16 func_8000E150(f64);
void guS2DInitBg(uObjBg *);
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
    owner->background.b.imageW = (u16)(owner->image->width << 2);

    owner = D_800DB5D0;
    owner->background.b.frameX = (u16)(((u32)owner->x + 16U) << 2);
    owner = D_800DB5D0;
    if (owner->image->width >= 289) {
        owner->background.b.frameW = 1152;
    } else {
        owner->background.b.frameW = owner->background.b.imageW;
    }

    owner = D_800DB5D0;
    owner->background.b.imageY = (u16)((owner->image->height - (u32)owner->y - 208U) << 5);
    owner = D_800DB5D0;
    owner->background.b.imageH = (u16)(owner->image->height << 2);

    owner = D_800DB5D0;
    frameY = func_8000E150(owner->anchor);
    D_800DB5D0->background.b.frameY = (u16)frameY;
    owner = D_800DB5D0;
    if (owner->image->height >= 208) {
        owner->background.b.frameH = 832;
    } else {
        owner->background.b.frameH = owner->background.b.imageH;
    }

    owner = D_800DB5D0;
    owner->background.b.imagePtr = (u64 *)owner->image->sourceWord;
    D_800DB5D0->background.b.imageLoad = 0xFFF4;
    D_800DB5D0->background.b.imageFmt = 2;
    owner = D_800DB5D0;
    owner->background.b.imageSiz = owner->image->mode;
    owner = D_800DB5D0;
    image = owner->image;
    palette = owner->palette;
    owner->background.b.imagePal = (u16)(image->paletteOffset + palette);

    owner = D_800DB5D0;
    if (owner->flags & 0x20) {
        owner->background.b.imageFlip = 1;
    } else {
        owner->background.b.imageFlip = 0;
    }

    owner = D_800DB5D0;
    if (owner->flags & 0x10) {
        f32 reciprocal = 1.0f / owner->scale;
        u16 scale = (u16)((u32)reciprocal << 10);

        owner->background.s.scaleW = scale;
        D_800DB5D0->background.s.scaleH = scale;
        owner = D_800DB5D0;
        owner->background.s.imageYorig = owner->background.b.imageY;
    } else {
        guS2DInitBg(&owner->background);
    }
    func_8000BF0C();
}
