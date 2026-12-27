void *func_80044C3C(void *arg0, u8 *arg1) {
    u8 v;
    s16 t;

    v = *arg1;
    arg1 = arg1 + 1;
    if (v < 0x80) {
        *(s16 *)((u8 *)arg0 + 0xC0) = v;
    } else {
    do { t = (v & 0x7F) << 8; } while (0);
    *(s16 *)((u8 *)arg0 + 0xC0) = t;
    *(s16 *)((u8 *)arg0 + 0xC0) = t + *arg1;
    arg1 = arg1 + 1;
    }
    return arg1;
}
