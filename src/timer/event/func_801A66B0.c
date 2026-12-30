#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
void prepareEventTimerTargetDim(void);
void enterEventTimerTargetDimMode(void);
void enterEventTimerTargetDim(void);
void eventTimerSetupTargetDim(void);
void startEventTimerTargetDimLabel(void);
void enterEventTimerSetupMode(void);
void enterEventTimerTargetMode(void);
void prepareEventTimerTargetSetup(void);
void enterEventTimerTargetSetup(void);
void startEventTimerIntro(void);
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the ten event timer entries (IDs 0x4110-0x4124) with their state callbacks. */
void func_801A66B0(void) {
    eventTimerAdd(&prepareEventTimerTargetDim, 0x4110, 1);
    eventTimerAdd(&enterEventTimerTargetDimMode, 0x4111, 1);
    eventTimerAdd(&enterEventTimerTargetDim, 0x4112, 1);
    eventTimerAdd(&eventTimerSetupTargetDim, 0x4113, 1);
    eventTimerAdd(&startEventTimerTargetDimLabel, 0x4114, 1);
    eventTimerAdd(&enterEventTimerSetupMode, 0x4120, 1);
    eventTimerAdd(&enterEventTimerTargetMode, 0x4121, 1);
    eventTimerAdd(&prepareEventTimerTargetSetup, 0x4122, 1);
    eventTimerAdd(&enterEventTimerTargetSetup, 0x4123, 1);
    eventTimerAdd(&startEventTimerIntro, 0x4124, 1);
}

