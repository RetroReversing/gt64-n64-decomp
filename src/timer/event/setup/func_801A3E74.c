#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventType;
extern s32 * gEventTimer;
void startEventTimerSetupSlide(void);

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Starts the fade to white that leads into the setup slide, and sets the event type to 6. */ void func_801A3E74(void) {
    gEventType = 6;
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &startEventTimerSetupSlide;
}
