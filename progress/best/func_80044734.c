/* its saved C fitted to the target by autopilot */
s32 func_80043BFC(s32, s32);
extern u8 D_800F1398[];
extern u8 D_8019A2E0[];

s32 func_80044734(u16 arg0, s16 arg1) {
    u8 *temp_v0;

    arg1 = *(s16 *)(D_800F1398 + (arg1 * 2));
    temp_v0 = D_8019A2E0 + (arg1 * 0x18);
    if ((*(u32 *)temp_v0 >> 0x1C) == 0) {
        return 2;
    }
    temp_v0[0] = (arg0 & 0xF) | (temp_v0[0] & 0xFFF0);
    if (arg0 != 0) {
        temp_v0[1] = 0;
        temp_v0[2] = 0;
        func_80043BFC(0, arg1);
    }
    return 0;
}
