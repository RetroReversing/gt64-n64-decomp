#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 D_801C9A50[];
void beginEventTimerLabelLoadAlt2(void);
void startEventTimerTargetLabel(void);
void eventTimerChoiceTick(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Enters the event timer choice state: loads its label, sets the display flag and frame counter, registers two timer entries, clears the selection and switches to eventTimerChoiceTick. */ void func_801BF6F8(void) {
    void *temp_v0;

    loadEventTimerLabel((void *)D_801C9A50);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xF6;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    eventTimerAdd(beginEventTimerLabelLoadAlt2, 0x11, 1);
    eventTimerAdd(startEventTimerTargetLabel, 0x12, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0) = eventTimerChoiceTick;
}
