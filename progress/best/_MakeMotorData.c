/* Partial candidate from function #790273982991 in project #184; rechecked locally. */
typedef struct {
    u8 a; u8 b; u8 c; u8 d;
    s16 e;
    u8 f[0x20];
    u8 g; u8 h;
} PfsBuf;
s32 __osContAddressCrc(u16);

void _MakeMotorData(s32 arg0, u16 arg1, u8 *arg2, u8 * volatile arg3) {
    s32 crc;
    volatile s32 i;
    PfsBuf buf;
    u8 *volatile p;

    p = arg3;
    i = 0;
    do {
        *(u32 *) (arg3 + i * 4) = 0;
    } while (++i < 0xF);
    arg3[0x3C] = 1;
    buf.a = 0xFF;
    buf.b = 0x23;
    buf.c = 1;
    buf.d = 3;
    crc = __osContAddressCrc(arg1);
    buf.g = 0xFF;
    buf.e = crc | (arg1 << 5);
    i = 0;
    do {
        buf.f[i] = *arg2;
        i++;
        arg2++;
    } while (i < 0x20);
    if (arg0 != 0) {
        i = 0;
        if (arg0 > 0) {
            do {
                *p = 0;
                i++;
                p++;
            } while (i < arg0);
        }
    }
    *(PfsBuf *) p = buf;
    p += 0x28;
    *p = 0xFE;
}
