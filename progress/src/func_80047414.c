void func_80047414(u8 *dst, u8 value, u32 length) {
    u8 *write = dst;
    while (length--) {
        *write++ = value;
    }
}
