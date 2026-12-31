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

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern M2C_UNK gPadInput;
extern M2C_UNK gPadPressEdge;
extern M2C_UNK gPadRepeated;
extern s8 gHudDisplayFlags;
extern M2C_UNK waitEventTimerFadeEnd;

/* Clears the pad input, press-edge and repeat state and the HUD flags; if the timer's low flag bits are set, starts the slide-step fade and moves the timer to its next state. */ void func_80012CD8(void) {
    gHudDisplayFlags = 0;
    M2C_FIELD(&gPadInput, s16 *, 0) = 0x4000;
    M2C_FIELD(&gPadInput, s8 *, 2) = 0;
    M2C_FIELD(&gPadInput, s8 *, 3) = 0;
    M2C_FIELD(&gPadPressEdge, s16 *, 0) = 0;
    M2C_FIELD(&gPadRepeated, s16 *, 0) = 0;
    M2C_FIELD(&gPadInput, s16 *, 6) = 0x4000;
    M2C_FIELD(&gPadInput, s8 *, 8) = 0;
    M2C_FIELD(&gPadInput, s8 *, 9) = 0;
    M2C_FIELD(&gPadPressEdge, s16 *, 2) = 0;
    M2C_FIELD(&gPadRepeated, s16 *, 2) = 0;
    if (M2C_FIELD(gEventTimer, u8 *, 0x122) & 3) {
        eventTimerSlideStep = -5;
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &waitEventTimerFadeEnd;
    }
}

