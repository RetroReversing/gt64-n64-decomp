void clearSfxVoiceHold(s16);

void resetEventTimerSlots(void) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_s1 = 0;
    do {
        clearSfxVoiceHold((s16)var_s1);
        var_s0 = var_s0 + 1;
        var_s1 = var_s0 & 0xFFFF;
        var_s0 = var_s1;
    } while (var_s1 < 2);
}
