extern u8 gEventRoundBestScore;
extern u8 gEventArmedPlayerMask;
extern u8 gEventPlayerResultMask;
extern s16 gEventResultMeterTarget;
extern s16 gEventResultMeter;

/* Arms audio channel 0 or 1: keeps only its bit set in gEventArmedPlayerMask and zeroes the shared channel state (gEventRoundBestScore..gEventResultMeter). */ void armAudioChannel(s16 channel) {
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
