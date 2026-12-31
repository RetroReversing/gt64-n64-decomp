#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct FuelChild {
    u8 pad00[0x48];
    f64 labelY;
    u8 pad50[0xD0];
    u16 flags;
} FuelChild;

typedef struct FuelState {
    void (*next)(void);
    u8 pad04[8];
    FuelChild *child;
    u8 pad10[0xC];
    u32 timer;
    u8 pad20[0x100];
    s16 level;
} FuelState;

extern FuelState *gEventTimer;
extern FuelChild *eventTimerTarget;
extern u16 gTextLanguage;
extern const char sFuelGasLevelFormat[];
extern const char sLevelLabelFormat[];
extern const char sFuelLevelFormat[];

s32 sfxStop(s16, s16);
void eventTimerFree(void);
void queueTextDraw(const char *, s32, s32, u16, s16);
int sprintf(char *, const char *, ...);

/* Per-frame update for the fuel timer: counts the timer down, shows the fuel level in the current language, and ends the round when the timer runs out. */ void func_8002C594(void) {
    char buffer[16];
    FuelState *state;
    s32 timer;
    s32 level;

    state = gEventTimer;
    eventTimerTarget = state->child;
    state->timer -= 333U;
    state = gEventTimer;
    timer = (s32)state->timer;
    if (timer < 0) {
        sfxStop(4, 9);
        eventTimerTarget->flags |= 1;
        gEventTimer->next = eventTimerFree;
        state = gEventTimer;
        timer = (s32)state->timer;
    }

    level = state->level - timer / 5000;
    switch (gTextLanguage) {
    case 0:
        sprintf(buffer, sFuelGasLevelFormat, level);
        queueTextDraw(buffer, 100, (s32)(eventTimerTarget->labelY + 48.0), 0, 3);
        break;
    case 1:
        sprintf(buffer, sLevelLabelFormat, level);
        queueTextDraw(buffer, 100, (s32)(eventTimerTarget->labelY + 48.0), 0, 3);
        break;
    case 2:
        sprintf(buffer, sFuelLevelFormat, level);
        queueTextDraw(buffer, 100, (s32)(eventTimerTarget->labelY + 48.0), 0, 3);
        break;
    }
}

