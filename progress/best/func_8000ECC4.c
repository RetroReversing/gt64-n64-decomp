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

extern BackgroundOwner *gEventTimer;
void guS2DInitBg(uObjBg *);

void func_8000ECC4(void) {
    f64 x = gEventTimer->x;
    f32 scale = gEventTimer->scale;
    s16 span;

    if (x >= 0.0) {
        gEventTimer->background.b.imageX = (u16)((u16)(u32)(f32)x << 5);
        gEventTimer->background.b.frameX = 0x40;
        span = (s16)(s32)((f32)((*gEventTimer->width) - ((s16)(s32)gEventTimer->x)) * scale);
        if (span > 0) {
            if (span >= 0x120) {
                gEventTimer->background.b.frameW = 0x480;
            } else {
                gEventTimer->background.b.frameW = (s16)(span * 4);
            }
        } else {
            gEventTimer->background.b.frameW = 0;
        }
    } else {
        f64 scaledClip = -x * (f64)scale;
        s16 clip;

        gEventTimer->background.b.imageX = 0;
        clip = (s16)(s32)scaledClip;
        gEventTimer->background.b.frameX = (s16)((u16)(clip + 0x10)) * 4;
        if (clip < 0x120) {
            s16 remaining;

            remaining = (s16)(0x120 - clip);
            span = (s16)(s32)((f32)((u16)*gEventTimer->width) * scale);
            if (clip + span >= 0x121) {
                gEventTimer->background.b.frameW = (s16)(remaining * 4);
            } else {
                gEventTimer->background.b.frameW = (s16)(span * 4);
            }
        } else {
            gEventTimer->background.b.frameW = 0;
        }
    }

    if (!(gEventTimer->flags & 0x10)) {
        guS2DInitBg(&gEventTimer->background);
    }
}
