#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct AnimationFrame {
    u16 header;
    u16 padding2;
    void *image;
} AnimationFrame;

typedef struct SpriteState {
    u8 padding0[0x40];
    f64 x;
    f64 y;
    u8 padding50[0x18];
    f32 dx;
    f32 dy;
    u8 padding70[4];
    s16 group;
    u16 sequence;
    AnimationFrame *frames;
    s16 countdown;
    u8 animation_flags;
    u8 frame_index;
    u8 padding80[0x98];
    u8 flags;
} SpriteState;

extern SpriteState *D_800DB5D0;
extern AnimationFrame **D_8008E650[];

void func_8000DA40(void);
void func_8000DDBC(AnimationFrame *, u8);

void func_8000DEA8(u8 animate) {
    SpriteState *sprite;
    u32 flags;

    sprite = D_800DB5D0;
    flags = sprite->flags;
    if (flags & 0x80) {
        sprite->frames = D_8008E650[sprite->group][sprite->sequence];
        D_800DB5D0->frame_index = 0;
        sprite = D_800DB5D0;
        sprite->flags &= 0xFF3F;
        func_8000DDBC(D_800DB5D0->frames, animate);
        return;
    }

    if (animate != 0) {
        sprite->x += (f64)sprite->dx;
        sprite = D_800DB5D0;
        sprite->y += (f64)sprite->dy;
        func_8000DA40();
        sprite = D_800DB5D0;
        flags = sprite->flags;
    }
    if ((flags & 0x40) == 0) {
        sprite->countdown--;
        sprite = D_800DB5D0;
        if (sprite->countdown <= 0) {
            flags = sprite->animation_flags;
            if (flags & 0x80) {
                sprite->flags |= 0x40;
            } else {
                if (flags & 0x40) {
                    sprite->frame_index = 0;
                } else {
                    sprite->frame_index++;
                }
                sprite = D_800DB5D0;
                func_8000DDBC(sprite->frames + sprite->frame_index, animate);
            }
        }
    }
}

