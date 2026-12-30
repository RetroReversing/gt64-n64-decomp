#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

extern SpriteState *gEventTimer;
extern AnimationFrame **gEventTimerFrameTable[];

void updateEventTimerMatrix(void);
void eventTimerSetTrackEntry(AnimationFrame *, u8);

/* Advances the event timer's sprite one step: moves it when animate is set, switches to a new frame set when flagged, and steps the frame countdown. */
void func_8000DEA8(u8 animate) {
    SpriteState *sprite;
    u32 flags;

    sprite = gEventTimer;
    flags = sprite->flags;
    if (flags & 0x80) {
        sprite->frames = gEventTimerFrameTable[sprite->group][sprite->sequence];
        gEventTimer->frame_index = 0;
        sprite = gEventTimer;
        sprite->flags &= 0xFF3F;
        eventTimerSetTrackEntry(gEventTimer->frames, animate);
        return;
    }

    if (animate != 0) {
        sprite->x += (f64)sprite->dx;
        sprite = gEventTimer;
        sprite->y += (f64)sprite->dy;
        updateEventTimerMatrix();
        sprite = gEventTimer;
        flags = sprite->flags;
    }
    if ((flags & 0x40) == 0) {
        sprite->countdown--;
        sprite = gEventTimer;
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
                sprite = gEventTimer;
                eventTimerSetTrackEntry(sprite->frames + sprite->frame_index, animate);
            }
        }
    }
}

