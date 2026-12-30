#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
    f64 scrollX;           /* 0x40: horizontal scroll position of the timer strip */
    u8 pad48[0x10];
    f32 scale;             /* 0x58: strip scale factor */
    u8 pad5C[0x26];
    u8 flags;              /* 0x82: bit 0x10 hides the background */
    u8 pad83[5];
    s16 *width;            /* 0x88: strip width in pixels */
    u8 pad8C[0x1C];
    uObjBg background;     /* 0xA8: sprite background handed to guS2DInitBg */
} BackgroundOwner;

extern BackgroundOwner *gEventTimer;
void guS2DInitBg(uObjBg *);

/* Recomputes the event timer background's source and display rectangles from the scroll position, then draws it unless hidden. */
void func_8000ECC4(void) {
    f64 scrollX = gEventTimer->scrollX;
    f32 scale = gEventTimer->scale;
    s16 stripW;

    if (scrollX >= 0.0) {
        gEventTimer->background.b.imageX = (u16)((u16)(u32)(f32)scrollX << 5);
        gEventTimer->background.b.frameX = 0x40;
        stripW = (s16)(s32)((f32)((*gEventTimer->width) - ((s16)(s32)gEventTimer->scrollX)) * scale);
        if (stripW > 0) {
            if (stripW >= 0x120) {
                gEventTimer->background.b.frameW = 0x480;
            } else {
                gEventTimer->background.b.frameW = (u16)stripW << 2;
            }
        } else {
            gEventTimer->background.b.frameW = 0;
        }
    } else {
        f64 scaledClip = -scrollX * (f64)scale;
        s16 clip;

        gEventTimer->background.b.imageX = 0;
        clip = (s16)(s32)scaledClip;
        gEventTimer->background.b.frameX = (u16)(clip + 0x10) * 4;
        if (clip < 0x120) {
            u16 remaining;

            remaining = (u16)(0x120 - clip);
            stripW = (s16)(s32)((f32)((u16)*gEventTimer->width) * scale);
            if (clip + stripW >= 0x121) {
                gEventTimer->background.b.frameW = (u16)remaining << 2;
            } else {
                gEventTimer->background.b.frameW = (u16)stripW << 2;
            }
        } else {
            gEventTimer->background.b.frameW = 0;
        }
    }

    if (!(gEventTimer->flags & 0x10)) {
        guS2DInitBg(&gEventTimer->background);
    }
}
