/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80042CCC(s16, s32, s16);
extern u32 D_80095A0C;
extern u8 D_800E8837;
extern s16 D_800E884C;
extern u8 D_80199FF0[];

s32 func_80042BAC(s16 arg0, s16 arg1) {
    s16 var_a2;
    u8 temp_t9;
    u8 *temp_v0;
    u8 *temp_v1;


    if (D_800E8837 & 1) {
        return -2;
    }
    if (arg0 >= 2) {
        return -2;
    }
    temp_v1 = (arg0 * 0x1C) + D_80199FF0;
    temp_v0 = temp_v1 + 0x60;
    if (((u32) *(u32 *)temp_v0 >> 0x1F) != 0) {
        return -1;
    }
    if (D_800E884C == 4) {
        var_a2 = 2;
        if (arg0 == 0) {
            var_a2 = 0;
        }
    }
    temp_t9 = *temp_v0 | 0x80;
if (0 == 1) {
*(signed char *) ((char *) ((arg0 * 28) + (char *) (&D_80199FF0)) + 0x0) = (*(unsigned char *) ((char *) ((arg0 * 28) + (char *) (&D_80199FF0)) + 0x0)) | 128;
}
    *temp_v0 = temp_t9;
    *temp_v0 = temp_t9 & 0xDF;
    *(u16 *)temp_v0 = *(u16 *)temp_v0 | 0x1FF0;
    temp_v0[1] = (var_a2 & 15) | ((temp_v0[1]) & 0xFFF0);
    *(void **)(temp_v0 + 0x14) = (var_a2 * 12) + (char *) (&D_80095A0C);
    *(s32 *)(temp_v0 + 0x10) = 0;
    temp_v0[0x18] = 0;
    temp_v0[2] = 0;
    temp_v0[0x19] = 0;
    *(f32 *)(temp_v0 + 8) = 0.0f;
    func_80042CCC(arg0, 0x43480000, var_a2);
    return 0;
}
