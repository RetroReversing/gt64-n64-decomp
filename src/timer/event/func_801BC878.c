#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); } S0;
extern S0 *gEventTimer;
extern u16 gEventTimerRanking;
void eventTimerLoadAssetSet(s32);
void eventTimerStartMusic(s32);
void eventTimerAdd(void (*)(void), s32, s32);
void startEventFade(s32, s32, s32, s32);
void beginEventFinishScreen(void);
void setupEventTimerLabelPlain(void);
void beginEventTimerLabelLoad(void);
void setupEventTypeLabel(void);
void beginEventTimerValueDisplay(void);
void queueEventTimerLanguageLabel(void);
void initEventTimerState(void);
void beginEventTimerSetup(void);
void waitEventMenuFadeIn(void);

/* Starts a bonus round: loads its assets and music, registers its update handlers (one variant chosen by gEventTimerRanking), then fades in and hands over to the update callback waitEventMenuFadeIn. */ void func_801BC878(void) {
    eventTimerLoadAssetSet(4);
    eventTimerStartMusic(1);
    eventTimerAdd(beginEventFinishScreen, 0x4800, 1);
    eventTimerAdd(setupEventTimerLabelPlain, 0x4801, 1);
    eventTimerAdd(beginEventTimerLabelLoad, 0x4802, 1);
    eventTimerAdd(setupEventTypeLabel, 0x4803, 1);
    eventTimerAdd(beginEventTimerValueDisplay, 0x4420, 1);
    if (gEventTimerRanking == 3) {
        eventTimerAdd(queueEventTimerLanguageLabel, 0x4010, 1);
    } else if (gEventTimerRanking == 1) {
        eventTimerAdd(initEventTimerState, 0x4010, 1);
    } else if (gEventTimerRanking == 2) {
        eventTimerAdd(beginEventTimerSetup, 0x4010, 1);
    }
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    gEventTimer->unk0 = waitEventMenuFadeIn;
}

