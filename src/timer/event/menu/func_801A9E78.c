#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 padButtonsPressed;
extern void * gEventTimer;
extern u8 gEventMenuSel[];
void eventConfirmMenuTick(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK tickEventCameraOffsets();                            /* extern */

/* Per-frame tick for the event menu: on B it clears the confirmed flag, sets the timer's active state to 1, and switches back to eventConfirmMenuTick; then it runs the camera offsets tick. */ void func_801A9E78(void) {
    if (padButtonsPressed & 0x4000) {
        M2C_FIELD((void *)gEventMenuSel, s16 *, 0x18) = (s16) (M2C_FIELD((void *)gEventMenuSel, s16 *, 0x18) & 0xFFFE);
        M2C_FIELD(gEventTimer, s16 *, 0x160) = 1;
        M2C_FIELD(gEventTimer, s32 *, 0) = eventConfirmMenuTick;
        sfxStart(4, 0, 0x80);
    }
    tickEventCameraOffsets();
}
