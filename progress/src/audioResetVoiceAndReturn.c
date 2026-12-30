/* Clears the voice's byte at +0xE8, then returns the value passed in. */
s32 audioResetVoiceAndReturn(void *voice, s32 value) {
    *(s8 *)((u8 *)voice + 0xE8) = 0;
    return value;
}
