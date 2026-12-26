s32 func_80044DF8(u8 *arg0, s32 arg1) {
    s32 var_v0;
    u8 *temp_v1;
    u8 temp_a2;
    u8 temp_t6;
    u8 *temp_a2_2;
    u8 *temp_a3;
    u8 *temp_v1_2;

    var_v0 = arg0[0xEC] - 1;
    temp_v1 = arg0 + var_v0;
    temp_a2 = temp_v1[0x10D];
    temp_t6 = temp_a2 - 1;
    if (temp_a2 != 0xFF) {
        if (temp_t6 == 0) {
            temp_v1[0x10D] = temp_t6;
            arg0[0xEC] = var_v0;
            var_v0 = -1;
        }
    }
    if (var_v0 >= 0) {
        temp_a2_2 = arg0 + (var_v0 * 4);
        arg1 = *(s32 *)(temp_a2_2 + 0x74);
        temp_v1_2 = arg0 + var_v0;
        *(s32 *)(arg0 + 0x60) = *(s32 *)(temp_a2_2 + 0x88);
        temp_a3 = arg0 + (var_v0 * 2);
        *(s32 *)(arg0 + 0x68) = *(s32 *)(temp_a2_2 + 0x9C);
        arg0[0xEF] = temp_v1_2[0x112];
        arg0[0xF0] = temp_v1_2[0x117];
        *(u16 *)(arg0 + 0xC8) = *(u16 *)(temp_a3 + 0xCE);
        *(u16 *)(arg0 + 0xCA) = *(u16 *)(temp_a3 + 0xD8);
    }
    return arg1;
}
