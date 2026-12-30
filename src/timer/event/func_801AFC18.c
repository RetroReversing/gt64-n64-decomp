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
extern u8 D_801C1064[];
void tickEventMenuOpening(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Sets up the event timer's HUD: registers its eight task handlers, sets the label table for the current language, and hands off to the update callback. */ void func_801AFC18(void) {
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
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 4;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 4;
    M2C_FIELD(gEventTimer, s32 *, 0x124) = (s32) ((gTextLanguage * 0x14) + D_801C1064);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = tickEventMenuOpening;
}
