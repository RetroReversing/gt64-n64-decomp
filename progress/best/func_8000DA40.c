typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u16 x;
    u16 y;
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
extern f32 D_800AA690;
extern f32 D_800AA694;
s16 coss(u16);
s16 sins(u16);

void func_8000DA40(void) {
    s32 cosine;
    s32 sine;
    u32 scale;

    { s32 x = (s32)gEventTimer->x + 16; gEventTimer->matrix.x = (u16)(x << 2); }
    gEventTimer->matrix.y = (u16)((224U - (u32)(s32)(gEventTimer->y + gEventTimer->height)) << 2);
    if (gEventTimer->flags & 0x40) {
        u16 cosineAngle = (u16)(u32)(((gEventTimer->angle * D_800AA690) / 2) / 180.0f);
        u16 sineAngle;

        cosine = (s32)coss(cosineAngle) * 2;
            sineAngle = (u16)(u32)(((gEventTimer->angle * D_800AA694) / 2) / 180.0f);
        sine = (s32)sins(sineAngle) * 2;
        } else {
        cosine = 0x10000;
        sine = 0;
    }
    if (cosine == 0xFFFE) {
        cosine = 0x10000;
    }
    if (sine == 0xFFFE) {
        sine = 0x10000;
    }
    if (cosine == -0xFFFE) {
        cosine = -0x10000;
    }
    if (sine == -0xFFFE) {
        sine = -0x10000;
    }

    gEventTimer->matrix.d = cosine;
    gEventTimer->matrix.a = gEventTimer->matrix.d;
    gEventTimer->matrix.c = sine;
    gEventTimer->matrix.b = (s32)(0U - (u32)gEventTimer->matrix.c);
    scale = (u32)((1.0f / gEventTimer->scale) * 1024.0f);
    gEventTimer->matrix.scaleX = (u16)scale;
    gEventTimer->matrix.scaleY = (u16)scale;
}
