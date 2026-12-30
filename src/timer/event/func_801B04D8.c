#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u16 gEventPlayerRecordId;
extern u16 gTextLanguage;
void beginEventFinishScreen(void);
void startEventTimerPlainLabel(void);
void setupEventTimerTargetSprite(void);
void func_801B0404(void);
extern u8 D_801C10DC[];
void eventTimerMenuCountdown(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Sets up the event timer's menu: starts the four menu tasks, the countdown numbers, and the per-language text, then points the state at the menu tick. */ void func_801B04D8(void) {
    M2C_FIELD(gEventTimer, u16 *, 0x74) = (u16) gEventPlayerRecordId;
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 1;
    eventTimerAdd(beginEventFinishScreen, 0x4001, 0);
    eventTimerAdd(startEventTimerPlainLabel, 0x4010, 0);
    eventTimerAdd(setupEventTimerTargetSprite, 0x4020, 1);
    eventTimerAdd(func_801B0404, 0x4030, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 5;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 2;
    M2C_FIELD(gEventTimer, s32 *, 0x124) = (s32) ((gTextLanguage * 0xC) + D_801C10DC);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = eventTimerMenuCountdown;
}
