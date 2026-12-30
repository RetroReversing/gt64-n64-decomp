#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*StateUpdate)(void);

typedef struct State State;
struct State {
    StateUpdate update;
    u8 pad04[8];
    State *other;
    u8 pad10[0xC];
    s32 delay;
    u8 pad20[2];
    u16 player;
    u8 pad24[0xFD];
    u8 flags;
    u8 pad122[0x42];
    f32 heading;
    f32 value;
    s16 limit;
};

extern State *gEventTimer;
extern State *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern void eventTimerResetRaceState(void);
extern void drawEventTimerLapHeader(void);
extern s16 sfxReleaseVoice(s16);
extern s32 setRumbleMode(s32, s16);

/* Marks the player as finished: sets their bit on the other object, clears their completion bit, resets the delay (60000), heading, limit and value, resets the race state and installs drawEventTimerLapHeader. */ void func_80018E98(void) {
    s32 index;

    eventTimerTarget = gEventTimer->other;
    eventTimerTarget->other->flags |= gEventTimer->player;
    gTimerCompletedMask &= ~gEventTimer->player;
    gEventTimer->delay = 0xEA60;
    gEventTimer->heading = 180.0f;
    gEventTimer->limit = 0x40;
    gEventTimer->value = 64.0f;
    index = gEventTimer->player - 1;
    sfxReleaseVoice(index);
    setRumbleMode(1, (s16)index);
    eventTimerResetRaceState();
    drawEventTimerLapHeader();
    gEventTimer->update = drawEventTimerLapHeader;
}

