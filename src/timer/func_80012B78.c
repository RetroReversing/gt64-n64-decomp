#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RaceDisplayState {
    void (*step)(void);
    u8 pad04[0x3C];
    f64 coordinate;
    u8 pad48[0xD9];
    u8 active;
    u8 pad122;
    u8 ranking;
} RaceDisplayState;

typedef struct ModeOrdering {
    u8 flags[8];
} ModeOrdering;

extern const ModeOrdering gEventRankOrderFlags;
extern RaceDisplayState *gEventTimer;
extern RaceDisplayState *gEventTimers[8];
extern s16 gEventType;
extern u16 gRankLookupResult;
extern u16 gPadInputModes[4];
extern u8 gHudDisplayFlags;
extern u8 eventTimerSavedHudFlags;
extern s16 gEventTimerRanking;
void eventTimerClearInputAndFade(void);

/* Ranks the two event timers by their coordinate, with the order flipped by the mode table,
 * and stores the result as this timer's ranking before moving it to its next state. */
void func_80012B78(void) {
    RaceDisplayState *timer;
    u8 active;

    if (gEventType == 9) {
        gHudDisplayFlags = eventTimerSavedHudFlags;
    }
    timer = gEventTimer;
    active = timer->active;
    if (active & 3) {
        if (active == 3) {
            ModeOrdering order;
            RaceDisplayState *left = gEventTimers[0];
            RaceDisplayState *right = gEventTimers[1];
            order = gEventRankOrderFlags;

            if (order.flags[gRankLookupResult - 1] == 0) {
                if (right->coordinate < left->coordinate) {
                    timer->ranking = 1;
                } else if (left->coordinate < right->coordinate) {
                    timer->ranking = 2;
                } else {
                    timer->ranking = 0x43;
                }
            } else {
                if (left->coordinate < right->coordinate) {
                    timer->ranking = 1;
                } else if (right->coordinate < left->coordinate) {
                    timer->ranking = 2;
                } else {
                    timer->ranking = 0x43;
                }
            }
        } else {
            timer->ranking = active;
        }
        timer = gEventTimer;
        gEventTimerRanking = timer->ranking;
        gPadInputModes[0] = 0;
        gPadInputModes[1] = 0;
        timer->step = eventTimerClearInputAndFade;
    }
}

