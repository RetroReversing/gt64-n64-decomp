extern s32 gAudioNumVoices;
extern u8 *gAudioChannels;

s32 func_80045CB0(s32 arg0, u8 arg1) {
    s32 i;
    s32 count;
    u8 *p;

    if (arg0 == 0) {
        return 0;
    }
    p = gAudioChannels;
    count = 0;
    i = 0;
    if (gAudioNumVoices > 0) {
        do {
            i += 1;
            if (arg0 == *(s32 *)(p + 0x14)) {
                *(s8 *)(p + 0xF4) = arg1;
                count += 1;
            }
            p += 0x120;
        } while (i < gAudioNumVoices);
    }
    return count;
}
