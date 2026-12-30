#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 getEventRecordNibble(s16);
s16 sfxStart(s16, s16, s16);
s32 setVoiceVolumeByHandle(s32, s32);
extern s32 D_8019A048;
extern s16 gSfxStopRequested;
extern u8 gEventRoundBestScore;
extern u8 gEventArmedPlayerMask;
extern u8 gEventPlayerResultMask;
extern s16 gEventResultMeterTarget;
extern s16 gEventResultMeter;

/* Records one player's event result. Once every player has reported, eases the shared result meter toward the best score and plays the matching sound. */ void func_80043650(s16 playerIdx, s16 result) {
    s32 score;

    if ((gSfxStopRequested == 0) && (playerIdx < 2)) {
        gEventPlayerResultMask |= 1 << playerIdx;
        score = getEventRecordNibble(result);
        if ((s32) gEventRoundBestScore < score) {
            gEventRoundBestScore = (u8) score;
        }
        if (gEventArmedPlayerMask == gEventPlayerResultMask) {
            gEventResultMeterTarget = gEventRoundBestScore * 0x32;
            if (gEventResultMeter < gEventResultMeterTarget) {
                gEventResultMeter += 0xC;
                if (gEventResultMeter > gEventResultMeterTarget) {
                    gEventResultMeter = gEventResultMeterTarget;
                }
            } else if (gEventResultMeter > gEventResultMeterTarget) {
                gEventResultMeter -= 0xC;
                if (gEventResultMeter < gEventResultMeterTarget) {
                    gEventResultMeter = gEventResultMeterTarget;
                }
            }
            if (D_8019A048 == 0) {
                sfxStart(playerIdx, 0x14, 0x80);
            }
            if (D_8019A048 != 0) {
                setVoiceVolumeByHandle(D_8019A048, (s16) gEventResultMeter / 2);
            }
            gEventPlayerResultMask = gEventRoundBestScore = 0;
        }
    }
}

