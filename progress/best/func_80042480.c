/* its saved C fitted to the target by autopilot */
s16 func_80042780(s32, s16, s16, s16);
s16 func_80042834(s16, s16, s16, s16);
void func_80045AE4(s32, s32);
void func_80045A1C(s32, s32);
extern u8 D_800958D1[];
extern u8 D_800E8837;
extern u8 D_80199FF0[];

s16 func_80042480(s16 arg0, s16 arg1, s16 arg2) {
    s16 sp36;
    u16 sp32;
    s16 sp30;
    void *sp24;
    s32 n;
    s32 a0;
    u16 i;
    s32 var_a0;
    s16 var_t0;
    u8 *e;
    s16 r;

    if (arg0 >= 7) {
        return -3;
    }
    if (D_800E8837 & 1) {
        return -3;
    }
    if (arg1 == 0x21) {
        return func_80042780(3, arg0, arg1, arg2);
    }
    if (arg1 == 0x18) {
        return func_80042780(4, arg0, arg1, arg2);
    }
    if (arg1 == 6) {
        return func_80042780(5, arg0, arg1, arg2);
    }
    if (arg1 == 0x14) {
        return func_80042780(6, arg0, arg1, arg2);
    }
    var_a0 = 0xFF;
    if (arg1 == 0x33) {
        return func_80042780(7, arg0, arg1, arg2);
    }
    var_t0 = 0;
    n = (arg1 < 3) ? 2 : 3;
    i = 0;
    if (n > 0) {
        do {
            e = D_80199FF0 + i * 4;
            if ((*(u32 *) (e + 0x10) << 21) >> 22 == 0) {
                sp36 = 0;
                *(u8 *) (e + 0x10) = *(u8 *) (e + 0x10) & 0xFF80;
                goto block_28;
            }
            if ((*(u32 *) (e + 0x10) << 21) >> 22 == arg1) {
                u8 t2 = *(u8 *) (e + 0x10);
                *(u8 *) (e + 0x10) = ((t2 | (1 << arg0)) & 0x7F) | (t2 & 0xFF80);
                if (*(s16 *) (D_80199FF0 + i * 2 + 0x30) != 0) {
                    return 2;
                }
                sp36 = 1;
                goto block_28;
            }

                var_a0 = *(u8 *) (e + 0x11);
                var_t0 = i;
            
            i++;
        } while (i < n);
    }
block_28:
    if (n == i) {
        e = D_80199FF0 + var_t0 * 4;
        if ((s32) D_800958D1[arg1 * 4] < var_a0) {
            return -1;
        }
        a0 = *(s32 *) (e + 0x40);
        sp32 = var_t0;
        if (a0 != 0) {
            sp24 = e;
            sp30 = var_t0;
if (a0 != 0) {
            func_80045AE4(a0, 0);
            func_80045A1C(*(s32 *) (e + 0x40), 1);
}
        }
        *(u8 *) (e + 0x10) = *(u8 *) (e + 0x10) & 0xFF80;
        sp36 = 3;
        i = sp32;
    }
    r = func_80042834(i, arg0, arg1, arg2);
    if (r != 0) {
        return r;
    }
    return sp36;
}
