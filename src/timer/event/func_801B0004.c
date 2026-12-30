#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u16 gEventPlayerRecordId;
extern u16 gTextLanguage;
void startEventTimerPlainLabel(void);
void initEventTimerDisplay(void);
void setEventTimerFreeCallback(void);
void armEventTimerFreeOnUpdate(void);
void setupEventTypeLabel(void);
void initEventTimerForType(void);
void setupEventTypeLabelVariant(void);
void setupEventTimerTargetSprite(void);
void initEventTimerFromTarget(void);
extern u8 eventTimerLanguageRows[];
void beginEventMenuChoice(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Registers the event timer's task list (ids 0x4010-0x4080), points the timer at its language row, then installs the per-frame callback beginEventMenuChoice. */ void func_801B0004(void) {
    M2C_FIELD(gEventTimer, u16 *, 0x74) = (u16) gEventPlayerRecordId;
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 1;
    eventTimerAdd(startEventTimerPlainLabel, 0x4010, 0);
    eventTimerAdd(initEventTimerDisplay, 0x4013, 1);
    eventTimerAdd(setEventTimerFreeCallback, 0x4014, 1);
    eventTimerAdd(armEventTimerFreeOnUpdate, 0x4015, 1);
    eventTimerAdd(setupEventTypeLabel, 0x4016, 1);
    eventTimerAdd(initEventTimerForType, 0x4017, 1);
    eventTimerAdd(setupEventTypeLabelVariant, 0x4018, 1);
    eventTimerAdd(setupEventTimerTargetSprite, 0x4020, 1);
    eventTimerAdd(initEventTimerFromTarget, 0x4080, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 4;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 4;
    M2C_FIELD(gEventTimer, s32 *, 0x124) = (s32) ((gTextLanguage * 0x14) + eventTimerLanguageRows);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = beginEventMenuChoice;
}
