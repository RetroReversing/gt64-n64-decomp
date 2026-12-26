void *func_80044910(void *arg0, u8 *arg1) {
    u16 v;
    u8 *p = arg1;

    v = *p;
    p++;
    if (v & 0x80) {
        v = ((v & 0x7F) << 8) | *p;
        p++;
    }
    *(s16 *)((u8 *)arg0 + 0xCC) = v;
    return p;
}
