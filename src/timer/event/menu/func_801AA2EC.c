#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 D_800F1412;
extern void * gEventTimer;
extern u8 gEventMenuSel[];
void eventSpriteMenuTick(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK eventTimerCameraTick();                            /* extern */

/* Confirm-state tick: on button mask 0x4000 it clears the confirm flag, sends the timer back to eventSpriteMenuTick and plays sfx 4; then it runs the camera tick. */ void func_801AA2EC(void) {
    if (D_800F1412 & 0x4000) {
        M2C_FIELD((void *)gEventMenuSel, s16 *, 0x18) = (s16) (M2C_FIELD((void *)gEventMenuSel, s16 *, 0x18) & 0xFFFD);
        M2C_FIELD(gEventTimer, s16 *, 0x160) = 1;
        M2C_FIELD(gEventTimer, s32 *, 0) = eventSpriteMenuTick;
        sfxStart(4, 0, 0x80);
    }
    eventTimerCameraTick();
}
