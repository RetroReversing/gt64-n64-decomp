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
    f64 x;
    u8 pad48[0x10];
    f32 scale;
    u8 pad5C[0x26];
    u8 flags;
    u8 pad83[5];
    s16 *width;
    u8 pad8C[0x1C];
    uObjBg background;
} BackgroundOwner;

extern BackgroundOwner *D_800DB5D0;
void guS2DInitBg(uObjBg *);

void func_8000ECC4(void) {
    BackgroundOwner *owner = D_800DB5D0;
    f64 x = owner->x;
    f32 scale = owner->scale;

    if (x >= 0.0) {
        s16 wholeX;
        s16 span;
        s16 sourceWidth;

        owner->background.b.imageX = (u16)((u32)(f32)x << 5);
        owner = D_800DB5D0;
        owner->background.b.frameX = 0x40;
        owner = D_800DB5D0;
        wholeX = (s16)(s32)owner->x;
        sourceWidth = *owner->width;
        span = (s16)(s32)((f32)(sourceWidth - wholeX) * scale);
        if (span > 0) {
            if (span >= 0x120) {
                owner->background.b.frameW = 0x480;
            } else {
                owner->background.b.frameW = (u16)(span * 4);
            }
        } else {
            owner->background.b.frameW = 0;
        }
    } else {
        f64 scaledClip = -x * (f64)scale;
        s16 clip;
        u16 clipOrigin;

        owner->background.b.imageX = 0;
        owner = D_800DB5D0;
        clip = (s16)(s32)scaledClip;
        clipOrigin = (u16)(clip + 0x10);
        owner->background.b.frameX = (u16)(clipOrigin * 4);
        if (clip < 0x120) {
            u32 sourceWidth;
            s16 span;
            u16 remaining;

            owner = D_800DB5D0;
            remaining = (u16)(0x120 - clip);
            sourceWidth = (u16)*owner->width;
            span = (s16)(s32)((f32)sourceWidth * scale);
            if (clip + span >= 0x121) {
                owner->background.b.frameW = (u16)(remaining * 4);
            } else {
                owner->background.b.frameW = (u16)(span * 4);
            }
        } else {
            owner = D_800DB5D0;
            owner->background.b.frameW = 0;
        }
    }

    owner = D_800DB5D0;
    if (!(owner->flags & 0x10)) {
        guS2DInitBg(&owner->background);
    }
}
