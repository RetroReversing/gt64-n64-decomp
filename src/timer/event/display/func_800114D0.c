#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern void *gEventTimer;
extern u16 gEventSubtype;
extern s16 gFadeMode;
extern s16 fadeState;
extern M2C_UNK eventTimerCountdownToFade;
extern M2C_UNK drawEventRoundAndLabel;

/* Once the fade has fully closed, starts the event round label: resets the fade, plays the cue, queues drawEventRoundAndLabel, and sets the next state. */ void func_800114D0(void) {
    if (fadeState == -4) {
        gFadeMode = 0;
        fadeState = gFadeMode;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0xB4;
        if (gEventSubtype == 1) {
            sfxStart(4, 0xC, 0x80);
        } else {
            sfxStart(4, 0xC, 0x80);
        }
        eventTimerAdd(&drawEventRoundAndLabel, 0x4010, 1);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerCountdownToFade;
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

