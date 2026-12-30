#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

extern BackgroundOwner *gEventTimer;
s16 eventBackgroundFrameY(f64);
void guS2DInitBg(uObjBg *);
void insertEventTimerEntry(void);

/* Same background setup as setupEventBackground, then calls insertEventTimerEntry to refresh the display list. */ /* Fills gEventTimer's background sprite setup from its image descriptor (size, frame, palette, flip) and hands it to the 2D background init, or the scaled variant when the scale flag is set. */ void func_8000E238(void) {
    s16 frameY;

    gEventTimer->setup90 = 0x30;
    gEventTimer->setup94 = gEventTimer->image->formatWord;
    gEventTimer->setup98 = 0x100;
    gEventTimer->setup9A = (u16)(gEventTimer->image->count - 1);
    gEventTimer->setup9C = 0;
    gEventTimer->setup9E = 0;
    gEventTimer->setupA0 = gEventTimer->image->formatWord;
    gEventTimer->setupA4 = (u32)-1;
    gEventTimer->background.b.imageW = (u16)(gEventTimer->image->width << 2);

    gEventTimer->background.b.frameX = (u16)(((u16)gEventTimer->x + 16U) << 2);
    if (gEventTimer->image->width >= 289) {
        gEventTimer->background.b.frameW = 1152;
    } else {
        gEventTimer->background.b.frameW = gEventTimer->background.b.imageW;
    }

    gEventTimer->background.b.imageY = (u16)((gEventTimer->image->height - (u16)gEventTimer->y - 208U) << 5);
    gEventTimer->background.b.imageH = (u16)(gEventTimer->image->height << 2);

    frameY = eventBackgroundFrameY(gEventTimer->anchor);
    gEventTimer->background.b.frameY = (u16)frameY;
    if (gEventTimer->image->height >= 208) {
        gEventTimer->background.b.frameH = 832;
    } else {
        gEventTimer->background.b.frameH = gEventTimer->background.b.imageH;
    }

    gEventTimer->background.b.imagePtr = (u64 *)gEventTimer->image->sourceWord;
    gEventTimer->background.b.imageLoad = 0xFFF4;
    gEventTimer->background.b.imageFmt = 2;
    gEventTimer->background.b.imageSiz = gEventTimer->image->mode;
    gEventTimer->background.b.imagePal = gEventTimer->image->paletteOffset + gEventTimer->palette;

    if (gEventTimer->flags & 0x20) {
        gEventTimer->background.b.imageFlip = 1;
    } else {
        gEventTimer->background.b.imageFlip = 0;
    }

    if (gEventTimer->flags & 0x10) {
        f32 reciprocal = 1.0f / gEventTimer->scale;
        u16 scale = (u16)((u16)reciprocal << 10);

        gEventTimer->background.s.scaleW = scale;
        gEventTimer->background.s.scaleH = scale;
            gEventTimer->background.s.imageYorig = gEventTimer->background.b.imageY;
    } else {
        guS2DInitBg(&gEventTimer->background);
    }
    insertEventTimerEntry();
}

