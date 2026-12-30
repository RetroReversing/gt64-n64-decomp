#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern void * gEventTimer;
extern s16 gFadeMode;
extern void *gEventTimer;

/* When no screen fade is running, restores the event timer's current callback from its saved slot at 0x18. */ void func_801A557C(void) {
    void *timer;

    if (gFadeMode == 0) {
        timer = gEventTimer;
        *(s32 *)timer = *(s32 *)((s8 *)timer + 0x18);
    }
}

