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
    f64 x = D_800DB5D0->x;
    f32 scale = D_800DB5D0->scale;
    s16 span;

    if (x >= 0.0) {
        D_800DB5D0->background.b.imageX = (u16)((u16)(u32)(f32)x << 5);
        D_800DB5D0->background.b.frameX = 0x40;
        span = (s16)(s32)((f32)((*D_800DB5D0->width) - ((s16)(s32)D_800DB5D0->x)) * scale);
        if (span > 0) {
            if (span >= 0x120) {
                D_800DB5D0->background.b.frameW = 0x480;
            } else {
                D_800DB5D0->background.b.frameW = (s16)(span * 4);
            }
        } else {
            D_800DB5D0->background.b.frameW = 0;
        }
    } else {
        f64 scaledClip = -x * (f64)scale;
        s16 clip;

        D_800DB5D0->background.b.imageX = 0;
        clip = (s16)(s32)scaledClip;
        D_800DB5D0->background.b.frameX = (s16)((u16)(clip + 0x10)) * 4;
        if (clip < 0x120) {
            s16 remaining;

            remaining = (s16)(0x120 - clip);
            span = (s16)(s32)((f32)((u16)*D_800DB5D0->width) * scale);
            if (clip + span >= 0x121) {
                D_800DB5D0->background.b.frameW = (s16)(remaining * 4);
            } else {
                D_800DB5D0->background.b.frameW = (s16)(span * 4);
            }
        } else {
            D_800DB5D0->background.b.frameW = 0;
        }
    }

    if (!(D_800DB5D0->flags & 0x10)) {
        guS2DInitBg(&D_800DB5D0->background);
    }
}
