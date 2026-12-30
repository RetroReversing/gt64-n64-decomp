/* Reads a one-byte offset, or a two-byte one when the first byte has its top bit set, into voice+0xC0; returns the cursor past the command. */
u8 *audioParseVarLenOffsetCmd(void *voice, u8 *cmd) {
    u8 first;
    u16 value;

    first = *cmd;
    cmd = cmd + 1;
    if (first < 0x80) {
        *(s16 *)((u8 *)voice + 0xC0) = first;
    } else {
        value = first;
        value &= 0x7F;
        value <<= 8;
        *(s16 *)((u8 *)voice + 0xC0) = value;
        value += *cmd;
        *(s16 *)((u8 *)voice + 0xC0) = value;
        cmd = cmd + 1;
    }
    return cmd;
}
