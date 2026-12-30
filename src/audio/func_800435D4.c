#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 gEventRoundBestScore;
extern u8 gEventArmedPlayerMask;
extern u8 gEventPlayerResultMask;
extern s16 gEventResultMeterTarget;
extern s16 gEventResultMeter;

/* Arms audio channel 0 or 1: keeps only its bit set in gEventArmedPlayerMask and zeroes the shared channel state (gEventRoundBestScore..gEventResultMeter). */ void func_800435D4(s16 channel) {
    if (channel < 2) {
        if (gEventArmedPlayerMask & (1 << channel)) {
            gEventArmedPlayerMask = 0;
        }
        gEventArmedPlayerMask |= (1 << channel);
        gEventResultMeter = 0;
        gEventResultMeterTarget = gEventResultMeter;
        gEventPlayerResultMask = gEventRoundBestScore = gEventResultMeterTarget;
    }
}

