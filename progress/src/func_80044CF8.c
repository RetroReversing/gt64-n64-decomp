u8 *audioLoadVoiceEnvelope(void *, u8 *);

u8 *func_80044CF8(void *arg0, u8 *arg1) {
    s32 v;

    v = arg1[0];
    arg1 += 1;
    if (v & 0x80) {
        v = (v & 0x7F) << 8;
        v |= *arg1++;
    }
    audioLoadVoiceEnvelope(arg0, (u8 *)*(void **)((char *)*(void **)((char *)arg0 + 0x54) + 0x10) + v * 7);
    return arg1;
}
