void *func_80044B54(void *arg0, u8 *arg1)
{
    u16 t;
    u8 *ret;
    u8 b0;
    b0 = arg1[0];
    ret = arg1 + 2;
    t = (u16)((b0 << 8) | arg1[1]);
    *(u16 *)((char *)arg0 + 0xC2) = t;
    *(s16 *)((char *)arg0 + 0xC4) = 0;
    return ret;
}
