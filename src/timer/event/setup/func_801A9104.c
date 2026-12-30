#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct EventTimer {
    void (*callback)(void);
    u8 pad4[8];
    void *target;
    u8 pad10[0xC];
    s32 holdTicks;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[2];
    u8 unk26[0x1A];
    f64 x;
    f64 y;
    u8 pad50[0x24];
    s16 unk74;
    u16 unk76;
    u8 pad78[8];
    u8 unk80;
    u8 pad81[3];
    u8 unk84;
    u8 pad85[0x93];
    u8 unk118;
    u8 pad119[7];
    s16 state;
    s16 unk122;
    f32 tileOffset;
} EventTimer;

extern EventTimer *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Lower-screen variant of loadEventTimerTileLabel: loads the tile label, places it at y 144, resets the timer state to 0 and loads the tile target. */
void func_801A9104(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    gEventTimer->y = 144.0;
    gEventTimer->state = 0;
    loadEventTimerTileTarget();
}

