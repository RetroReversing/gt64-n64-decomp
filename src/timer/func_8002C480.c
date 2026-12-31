#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Inner {
    u8 pad00[0x22];
    u16 index;
} Inner;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x100];
    u16 level;
} State;

typedef struct LevelEntry {
    u16 value;
    u8 pad02[0x14];
} LevelEntry;

extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern s16 eventTimerFlags[];
extern LevelEntry fuelLevelTable[];
s16 sfxStart(s16, s16, s16);
void fuelTimerUpdate(void);

/* Starts the fuel timer: loads its time and level for the current index from the tables (level 0 becomes 100), plays the start sound and installs fuelTimerUpdate. */ void func_8002C480(void) {
    s16 level;

    eventTimerTarget = gEventTimer->inner;
    gEventTimer->timer = eventTimerFlags[eventTimerTarget->index] & 0xFF;
    gEventTimer->timer *= 50000;
    gEventTimer->level = fuelLevelTable[eventTimerTarget->index].value;
    level = (s16)gEventTimer->level;
    if (level == 0) {
        gEventTimer->level = 100;
    } else {
        gEventTimer->level = level * 10;
    }
    sfxStart(4, 9, 128);
    gEventTimer->next = fuelTimerUpdate;
}

