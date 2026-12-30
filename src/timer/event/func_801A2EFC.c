#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern void * gEventTimer;

/* When the fade mode is idle (0), copies the timer's fade-target word at 0x18 into its first word. */ void func_801A2EFC(void) {
    void *eventTimer;

    if (gFadeMode == 0) {
        eventTimer = gEventTimer;
        M2C_FIELD(eventTimer, s32 *, 0) = (s32) M2C_FIELD(eventTimer, s32 *, 0x18);
    }
}
