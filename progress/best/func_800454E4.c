/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_800471C8(void *);
s32 func_800472B4(void *, s32);
extern s32 D_8019C6BC;
extern s32 D_8019E9AC;

s32 func_800454E4(u8 *arg0) {
    s32 *w = (s32 *)arg0;
    s32 seq;
    s32 count;
    s32 n;
    s32 rem;
    s32 k;
    s32 off;
    s32 v;
    u8 *obj;

    seq = D_8019C6BC;
    D_8019C6BC = seq + 1;
    count = w[0];
    if ((u32) w[1] < 0x400U) {
        n = count * 3 + 5;
        k = 0;
        if (n > 0) {
            rem = n & 3;
            if (rem != 0) {
                do {
                    k++;
                    if (w[k] != 0) {
                        w[k] += (s32) arg0;
                    }
                } while (k != rem);
            }

        }
    }

    off = 0;
    if (count > 0) {
        do {
            if (*(s32 *)((u8 *) w[1] + off) != 0) {
                obj = (u8 *) (func_800472B4(arg0, k) * 0x120 + D_8019E9AC);
                func_800471C8(obj);
                *(void **) (obj + 0x54) = arg0;
                v = *(s32 *)((u8 *) w[2] + off);
                *(s32 *) (obj + 0x64) = v;
                *(s32 *) (obj + 0x60) = v;
                v = *(s32 *)((u8 *) w[3] + off);
                *(s32 *) (obj + 0x6C) = v;
                *(s32 *) (obj + 0x68) = v;
                v = *(s32 *)((u8 *) w[1] + off);
                *(s32 *) (obj + 0x14) = seq;
                *(s32 *) (obj + 0x5C) = v;
                *(s32 *) (obj + 0x58) = v;
            }
            k++;
            off += 4;
        } while (k != count);
    }
    return seq;
}
