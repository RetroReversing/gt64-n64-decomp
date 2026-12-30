#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Parameters {
    s16 mode;
    u8 pad02[0x56];
    s16 first;
    s16 second;
    s16 third;
} Parameters;

typedef struct Inner {
    u8 pad00[0x74];
    s16 mode;
    u8 pad76[0xF4];
    u16 setting;
} Inner;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0x12];
    s16 number;
    u8 pad24[0x40];
    f32 speed;
    u8 pad68[0xC];
    s16 mode;
    u8 pad76[0xA];
    s16 counter;
    u8 pad82[0x9E];
    Parameters *parameters;
    f32 scale;
    f32 offset_x;
    f32 offset_y;
    u8 pad130[0x28];
    u16 setting;
} State;

extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern Parameters gEventTimerParams;
void *eventTimerAdd(void (*)(void), u32, s32);
void initEventBackground(void);
void beginEventTimerTrackVariant(void);

/* Second-stage init for the event timer: takes the target from the timer's inner state, resets the shared parameter block, queues the background setup task and moves on to the target update. */ void func_8001FAD4(void) {
    eventTimerTarget = gEventTimer->inner;
    gEventTimer->mode = eventTimerTarget->mode;
    eventTimerAdd(initEventBackground, 0x1810, 1);
    gEventTimer->number = 1;
    gEventTimer->speed = 0.0f;
    gEventTimer->parameters = &gEventTimerParams;
    gEventTimer->offset_x = 0.0f;
    gEventTimer->offset_y = 0.0f;
    gEventTimer->scale = 1.0f;
    gEventTimer->counter = 0;
    gEventTimerParams.mode = 3;
    gEventTimerParams.first = 8;
    gEventTimerParams.second = 8;
    gEventTimerParams.third = 6;
    gEventTimer->setting = eventTimerTarget->setting;
    gEventTimer->next = beginEventTimerTrackVariant;
}

