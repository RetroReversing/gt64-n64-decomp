s32 func_80045AE4(s32, s32, s16, s32);
extern char D_80199FF0[];

void func_800432AC(s16 arg0, s32 arg1) {
    s32 *home1 = &arg1;
    s32 temp_a3;
    s32 var_v0 = 0;
    s32 temp_t2;
    void *temp_v1;

    temp_a3 = *home1 & 0xFF;
    do {
        temp_v1 = D_80199FF0 + var_v0 * 4;
        var_v0 = var_v0 + 1;
        temp_t2 = var_v0 & 0xFFFF;
        if (arg0 == ((u32)(*(u32 *)((u8 *)temp_v1 + 0x10) << 0x15) >> 0x16)) {
            if (*(s32 *)((u8 *)temp_v1 + 0x40) != 0) {
                func_80045AE4(*(s32 *)((u8 *)temp_v1 + 0x40), temp_a3 / 2, arg0, temp_a3);
                return;
            }
        }
        var_v0 = temp_t2;
    } while (temp_t2 < 8);
}
