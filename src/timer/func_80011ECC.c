#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RenderSettings RenderSettings;

typedef struct Transition11ECC {
    u16 action;
    u16 frame;
    u16 *settingIds;
    s32 timer;
    s16 direction;
} Transition11ECC;

typedef struct TransitionOwner11ECC {
    void (*next)(void);
    u8 unk04[0x11C];
    Transition11ECC transition;
} TransitionOwner11ECC;

extern TransitionOwner11ECC *gEventTimer;
extern RenderSettings **gEventPhaseList;
extern s16 gLeaderLap;
extern s16 gRaceStage;
extern s16 gEventTransitionFlag;
extern u16 gEventPhase;
extern u16 gEventTimerStep;
void eventTimerFree(void);
void func_80011D94(void);
void applyEventPhaseDisplay(void *);

/* Per-frame update for the event timer transition: follows the leader's lap to pick the phase, counts the stage countdown in the current direction, and moves to the next state when the transition finishes. */ void func_80011ECC(void) {
    s16 phase;
    s32 next;
    Transition11ECC *transition;

    transition = &gEventTimer->transition;
    phase = gLeaderLap;
    if (phase < 0) {
        phase = 0;
    }
    if (transition->frame == 3) {
        if (!(phase & 7)) {
            if (transition->action == 4) {
                gEventTimer->next = eventTimerFree;
            } else {
                gEventTimer->next = func_80011D94;
            }
        }
    } else {
        next = (phase & 7) / 2;
        if (next != transition->frame) {
            gEventPhase = transition->settingIds[next];
            transition->frame = next;
            applyEventPhaseDisplay(gEventPhaseList[gEventPhase]);
        }
    }

    gEventTransitionFlag = 0;
    if (transition->direction > 0) {
        if (gEventPhase >= 6) {
            transition->timer = (s32)((u32)transition->timer - gEventTimerStep);
            if (transition->timer < 0) {
                transition->timer = 0x186A0;
                gEventTransitionFlag = 1;
                gRaceStage += transition->direction;
                if (gRaceStage == 7) {
                    transition->direction = 0;
                }
            }
        }
    } else if (transition->direction < 0) {
        if (gEventPhase < 6) {
            transition->timer = (s32)((u32)transition->timer - gEventTimerStep);
            if (transition->timer < 0) {
                transition->timer = 0x186A0;
                gEventTransitionFlag = 1;
                gRaceStage += transition->direction;
                if (gRaceStage == 0) {
                    transition->direction = 0;
                }
            }
        }
    }
}

