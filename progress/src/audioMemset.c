/* Fills length bytes starting at dst with value (memset for audio buffers). */ void audioMemset(u8 *dst, u8 value, u32 length) {
    u8 *cursor = dst;
    while (length--) {
        *cursor++ = value;
    }
}
