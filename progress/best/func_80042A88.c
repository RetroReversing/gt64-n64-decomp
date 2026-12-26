void func_80045A1C(s32, s32);
extern u8 D_80199FF0[];
extern s16 D_8019A08A;

s16 func_80042A88(void) {
    s32 i = 0;
    s16 n = 0;
    s32 a0;

    do {
        *(s32 *)(D_80199FF0 + (i * 4) + 0x10) = 0;
        *(s16 *)(D_80199FF0 + (i * 2) + 0x30) = 0;
        a0 = *(s32 *)(D_80199FF0 + (i * 4) + 0x40);
        if (a0 != 0) {
            func_80045A1C(a0, 0);
            *(s32 *)(D_80199FF0 + (i * 4) + 0x40) = 0;
        }
        i = (i + 1) & 0xFFFF;
        n = (n + 1) & 0xFFFF;
    } while (i < 8);
    D_8019A08A = 0;
    return n;
}
