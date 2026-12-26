s32 func_80043BFC(s32, s32);
s32 osMotorInit(s32, void *, s32);
s32 osPfsInitPak(s32, void *, s32);
extern s16 D_800F1398[];
extern u8 D_8019A0B0[];
extern u8 D_8019A2E0[];
extern s32 D_8019A0A0[];
extern s32 D_8019C58C;

s32 func_8004447C(s16 arg0, void **arg1) {
    s16 temp_s3;
    s32 var_s0;
    s32 temp_v0;
    s32 temp_t0;
    u8 *temp_s4;
    u8 *temp_s0;

    temp_s3 = D_800F1398[(s16) arg0];
    if (temp_s3 >= 4) {
        return 0;
    }
    temp_s4 = D_8019A0B0 + temp_s3 * 0x68;
    var_s0 = 0;
loop_3:
    temp_v0 = osPfsInitPak(D_8019C58C, temp_s4, temp_s3);
    if (temp_v0 == 2) {
        temp_t0 = (var_s0 + 1) & 0xFFFF;
        var_s0 = temp_t0;
        if (temp_t0 < 4) {
            goto loop_3;
        }
    }
    if ((temp_v0 == 0xA) || (temp_v0 == 0xB)) {
        D_8019A0A0[temp_s3] = 1;
        temp_s0 = D_8019A2E0 + temp_s3 * 0x18;
        *temp_s0 &= 0xFFF0;
        if (osMotorInit(D_8019C58C, temp_s4, temp_s3) == 0) {
            *temp_s0 = (*temp_s0 & 0xFF0F) | 0x10;
            func_80043BFC(0, temp_s3);
        } else {
            *temp_s0 &= 0xFF0F;
        }
    } else {
        D_8019A0A0[temp_s3] = temp_v0;
        temp_s0 = D_8019A2E0 + temp_s3 * 0x18;
        *temp_s0 &= 0xFF0F;
    }
    *arg1 = D_8019A0B0 + temp_s3 * 0x68;
    return temp_v0;
}
