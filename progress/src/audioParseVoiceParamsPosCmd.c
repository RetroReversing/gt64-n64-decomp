/* Reads three bytes from the sequence command stream and stores them on the voice, with the third scaled to a positive f32 at 0x44; returns the stream position after them. */ u8 *audioParseVoiceParamsPosCmd(void *voice, u8 *cmd) {
    *(u8 *)((s8 *)voice + 0x109) = *cmd;
    cmd += 2;
    *(u8 *)((s8 *)voice + 0xE9) = cmd[-1];
    *(f32 *)((s8 *)voice + 0x44) = (f32)((f64)(f32)(*cmd) / 50.0);
    return cmd + 1;
}
