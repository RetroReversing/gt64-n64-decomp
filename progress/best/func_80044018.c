/* its saved C fitted to the target by autopilot */
s32 func_80043BFC(s32);
extern s32 D_80095A70[];
extern s16 D_80095A90;
extern s16 D_800E884C;
extern s16 D_800F1398[];
extern u32 D_8019A2E0[];

s32 func_80044018(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_a0;
    s32 temp_a2;
    u8 *temp_v0;
    s32 *temp_v1;

    temp_a2 = arg0 & 0xFFFF;
    temp_a1 = D_800F1398[arg1];
    if (D_80095A90 < temp_a2) {
        return 1;
    }
    temp_v0 = (u8 *)((temp_a1 * 0x18) + D_8019A2E0);
    if (((u32) *(u32 *)temp_v0 >> 0x1C) == 0) {
        return 2;
    }
    if ((u8) *(u32 *)temp_v0 & 0xF) {
        return 5;
    }
    if ((D_800E884C == 8) || (D_800E884C == 9) || (D_800E884C == 0xA)) {
        return 3;
    }
    temp_v1 = (s32 *)((u8 *)D_80095A70 + (temp_a2 * 8));
    temp_a0 = temp_v1[1];
    *(s32 *)(temp_v0 + 8) = temp_v1[0];
    temp_v0[1] = temp_a2;
    *(s32 *)(temp_v0 + 0x14) = 0x80000000;
    *(s32 *)(temp_v0 + 0x10) = temp_a0;
    *(u16 *)(temp_v0 + 4) = *(u16 *)(temp_v0 + 0xA);
    if (temp_a0 & 0x80000000) {
        func_80043BFC(1);
    }
 else {
        func_80043BFC(0);
    }
    return 0;
}
