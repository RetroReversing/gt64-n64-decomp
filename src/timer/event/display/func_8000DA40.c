#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s16 x;
    s16 y;
    u16 scaleX;
    u16 scaleY;
} SpriteMatrix;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 height;
    f32 scale;
    u8 pad5C[4];
    f32 angle;
    u8 pad64[0x1E];
    u8 flags;
    u8 pad83[0x25];
    SpriteMatrix matrix;
} SpriteOwner;

extern SpriteOwner *gEventTimer;
extern f32 kF32AngleScaleCos;
extern f32 sAngleToU16ScaleSin;
s16 coss(u16);
s16 sins(u16);

/* Rebuilds the event timer's sprite transform: positions it from its x/y/height, derives the rotation matrix from its angle when the rotate flag is set, and stores the inverse scale as 1/1024 fixed point. */ void func_8000DA40(void) {
    s32 cosValue;
    s32 sinValue;
    u16 scale;

    gEventTimer->matrix.x = (s16)((s16)gEventTimer->x + 16) << 2;
    gEventTimer->matrix.y = (s16)(224 - (s16)(gEventTimer->y + gEventTimer->height)) << 2;
    if (gEventTimer->flags & 0x40) {
        cosValue = (s32)coss((u16)(u32)(((gEventTimer->angle * kF32AngleScaleCos) / 2) / 180.0f)) * 2;
        sinValue = (s32)sins((u16)(u32)(((gEventTimer->angle * sAngleToU16ScaleSin) / 2) / 180.0f)) * 2;
    } else {
        cosValue = 0x10000;
        sinValue = 0;
    }
    if (cosValue == 0xFFFE) {
        cosValue = 0x10000;
    }
    if (sinValue == 0xFFFE) {
        sinValue = 0x10000;
    }
    if (cosValue == -0xFFFE) {
        cosValue = -0x10000;
    }
    if (sinValue == -0xFFFE) {
        sinValue = -0x10000;
    }

    gEventTimer->matrix.d = cosValue;
    gEventTimer->matrix.a = gEventTimer->matrix.d;
    gEventTimer->matrix.c = sinValue;
    gEventTimer->matrix.b = -gEventTimer->matrix.c;
    scale = (u32)((1.0f / gEventTimer->scale) * 1024.0f);
    gEventTimer->matrix.scaleX = scale;
    gEventTimer->matrix.scaleY = scale;
}

