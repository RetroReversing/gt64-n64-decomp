#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 gPadCount;
extern s16 gEventType;
extern s16 gEventLapCount;
extern void * gEventTimer;
extern u8 D_801C1264[];
void startEventTimerLabelRefresh(void);
void beginEventTimerLabelHold(void);
void resetEventTimerTargetLabel(void);
void updateEventTimerMenu(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK setEventTimerController(M2C_UNK);                     /* extern */

/**
 * Event timer menu setup
 */
void func_801B19DC(void) {
    loadEventTimerLabel((void *)D_801C1264);
    eventTimerAdd(startEventTimerLabelRefresh, 0x4820, 1);
    eventTimerAdd(beginEventTimerLabelHold, 0x4821, 1);
    if ((gPadCount >= 2) && (gEventType == 4)) {
        eventTimerAdd(resetEventTimerTargetLabel, 0x4822, 1);
    }
    if (gEventLapCount == 0x18) {
        M2C_FIELD(gEventTimer, s16 *, 0x142) = 0xA;
    } else {
        M2C_FIELD(gEventTimer, s16 *, 0x142) = 9;
    }
    setEventTimerController(0);
    M2C_FIELD(gEventTimer, s32 *, 0) = updateEventTimerMenu;
}
