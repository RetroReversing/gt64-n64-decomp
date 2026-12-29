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

extern SpriteOwner *D_800DB5D0;
extern f32 D_800AA690;
extern f32 D_800AA694;
s16 coss(u16);
s16 sins(u16);

void func_8000DA40(void) {
    SpriteOwner *owner = D_800DB5D0;
    const s32 fixedPointOne = 0x10000;
    s32 cosine = fixedPointOne;
    s32 sine = 0;
    u32 scale;

    owner->matrix.x = (u16)(((u32)(s32)owner->x + 16U) << 2);
    owner = D_800DB5D0;
    owner->matrix.y = (u16)((224U - (u32)(s32)(owner->y + owner->height)) << 2);
    owner = D_800DB5D0;
    if (owner->flags & 0x40) {
        u16 cosineAngle = (u16)(u32)(((owner->angle * D_800AA690) / 2) / 180.0f);
        u16 sineAngle;

        cosine = (s32)coss(cosineAngle) * 2;
        owner = D_800DB5D0;
        sineAngle = (u16)(u32)(((owner->angle * D_800AA694) / 2) / 180.0f);
        sine = (s32)sins(sineAngle) * 2;
        owner = D_800DB5D0;
    }
    if (cosine == 0xFFFE) {
        cosine = fixedPointOne;
    }
    if (sine == 0xFFFE) {
        sine = fixedPointOne;
    }
    if (cosine == -0xFFFE) {
        cosine = -fixedPointOne;
    }
    if (sine == -0xFFFE) {
        sine = -fixedPointOne;
    }

    owner->matrix.d = cosine;
    owner = D_800DB5D0;
    owner->matrix.a = owner->matrix.d;
    D_800DB5D0->matrix.c = sine;
    owner = D_800DB5D0;
    owner->matrix.b = (s32)(0U - (u32)owner->matrix.c);
    owner = D_800DB5D0;
    scale = (u32)((1.0f / owner->scale) * 1024.0f);
    owner->matrix.scaleX = (u16)scale;
    D_800DB5D0->matrix.scaleY = (u16)scale;
}
