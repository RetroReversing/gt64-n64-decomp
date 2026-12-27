void *func_80044910(void *arg0, u8 *p) {
    u16 v;
    u8 temp;

    temp = *p;
    v = temp;
    p++;
    if (v & 0x80) {
        v &= 0x7F;
        v <<= 8;
        v |= *p;
        p++;
    }
    *(s16 *)((u8 *)arg0 + 0xCC) = v;
    return p;
}
