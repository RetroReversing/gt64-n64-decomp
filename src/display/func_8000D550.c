#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s16 fadeState;
extern s32 fadeStep;
extern s32 fadeAlpha;

/* Starts a fade transition: resets the alpha to full, stores the per-frame step and sets the fade state to running (-1), but only when no fade is active or the last one has finished. */ void func_8000D550(s32 step) {
    if ((fadeState == 0) || (fadeState == -4)) {
        fadeAlpha = 0xFF;
        fadeStep = step;
        fadeState = -1;
    }
}

