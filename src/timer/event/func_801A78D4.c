#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void eventTimerLabelStateEnter(void);
void startEventTimerTargetLabelSync(void);
void beginEventTimerTargetSetup(void);
void prepareEventTimerTargetLabel(void);
void setupEventTimerPrimeLabel(void);
void queueEventTimerTargetLabel(void);
void setupEventTimerTargetPhase(void);
void prepareEventTimerTargetSync(void);
void startEventTimerAltTargetSync(void);
void loadEventTimerSyncLabel(void);
void setupEventTimerTargetSync(void);
void queueEventTimerSetupPhase(void);
extern u8 gEventPhaseRgbBuffer[];
void func_801C04C8(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK expandRgbBlocks(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the twelve event timer handlers (each with its own priority word) and the camera callback func_801C04C8 with expandRgbBlocks. */ void func_801A78D4(void) {
    eventTimerAdd(&eventTimerLabelStateEnter, 0x4810, 1);
    eventTimerAdd(&startEventTimerTargetLabelSync, 0x4811, 1);
    eventTimerAdd(&beginEventTimerTargetSetup, 0x4812, 1);
    eventTimerAdd(&prepareEventTimerTargetLabel, 0x4813, 1);
    eventTimerAdd(&setupEventTimerPrimeLabel, 0x4814, 1);
    eventTimerAdd(&queueEventTimerTargetLabel, 0x4820, 1);
    eventTimerAdd(&setupEventTimerTargetPhase, 0x4821, 1);
    eventTimerAdd(&prepareEventTimerTargetSync, 0x4822, 1);
    eventTimerAdd(&startEventTimerAltTargetSync, 0x4823, 1);
    eventTimerAdd(&loadEventTimerSyncLabel, 0x4830, 1);
    eventTimerAdd(&setupEventTimerTargetSync, 0x4830, 1);
    eventTimerAdd(&queueEventTimerSetupPhase, 0x48F0, 1);
    expandRgbBlocks(&gEventPhaseRgbBuffer, &func_801C04C8, 1);
}
