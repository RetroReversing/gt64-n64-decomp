s16 func_80042780(s32, s16, s16, s16);
s16 func_80042834(s16, s16, s16, s16);
void func_80045AE4(s32, s32);
void func_80045A1C(s32, s32);
extern u8 D_800958D1[];
extern u8 D_800E8837;
extern u8 D_80199FF0[];

s16 func_80042480(s16 arg0, s16 arg1, s16 arg2) {
    s32 n;
    s16 sp36;
    u16 i;
    s16 best_prio;
    u16 best_idx;
    int temp;

    if (arg0 >= 7) {
        return -3;
    }
    temp = D_800E8837 & 1;
    if (temp) {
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
    best_prio = 0xFF;
    if (arg1 == 0x33) {
        return func_80042780(7, arg0, arg1, arg2);
    }
    i = 0;
    best_idx = 0;
    n = (arg1 < 3) ? 2 : 3;
    if (n > 0) {
        do {
            if ((*(u32 *)((D_80199FF0 + i * 4) + 0x10) << 21) >> 22 == 0) {
                sp36 = 0;
                temp = *(u8 *)((D_80199FF0 + i * 4) + 0x10); *(u8 *)((D_80199FF0 + i * 4) + 0x10) = temp & 0xFF80;
                break;
            }
            if ((*(u32 *)((D_80199FF0 + i * 4) + 0x10) << 21) >> 22 == arg1) {
                *(u8 *)((D_80199FF0 + i * 4) + 0x10) = ((*(u8 *)((D_80199FF0 + i * 4) + 0x10) | (1 << arg0)) & 0x7F) | (*(u8 *)((D_80199FF0 + i * 4) + 0x10) & 0xFF80);
                if (*(s16 *)(D_80199FF0 + i * 2 + 0x30) != 0) {
                    return 2;
                }
                sp36 = 1;
                break;
            }
            if (*(u8 *)((D_80199FF0 + i * 4) + 0x11) < (u32)best_prio) {
                best_prio = *(u8 *)((D_80199FF0 + i * 4) + 0x11);
                best_idx = i;
            }
            i++;
        } while (i < n);
    }
    if (n == i) {
        if ((s32)D_800958D1[arg1 * 4] < best_prio) {
            return -1;
        }
        i = best_idx;
        if (*(s32 *)((D_80199FF0 + best_idx * 4) + 0x40) != 0) {
            func_80045AE4(*(s32 *)((D_80199FF0 + best_idx * 4) + 0x40), 0);
            func_80045A1C(*(s32 *)((D_80199FF0 + best_idx * 4) + 0x40), 1);
        }
        *(u8 *)((D_80199FF0 + best_idx * 4) + 0x10) = *(u8 *)((D_80199FF0 + best_idx * 4) + 0x10) & 0xFF80;
        sp36 = 3;
    }
    best_prio = func_80042834(i, arg0, arg1, arg2);
    if (best_prio != 0) {
        return best_prio;
    }
    return sp36;
}
