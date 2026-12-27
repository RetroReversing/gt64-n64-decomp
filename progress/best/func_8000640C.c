/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_8000640C(u8 *arg0, u8 *arg1) {
    s32 var_v1;
    u8 *var_v0;
    u32 temp_t6;
    u32 temp_t7;
    u32 temp_a3;
    u32 temp_a3_2;
    u32 temp_a3_3;
    u32 temp_a3_4;
    u32 temp_a3_5;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 temp_t0_3;
    u8 temp_t6_2;
    u8 *temp_a2;
    u8 *temp_t1;
    u8 *temp_v0;
    u8 *var_t1;

    var_v0 = arg1;
    var_v1 = 0;
    do {
        temp_t6 = M2C_FIELD(arg0, u32 *, 0);
        var_v1 += 1;
        var_v0 += 8;
        arg0 += 4;
        M2C_FIELD(var_v0, s32 *, -4) = temp_t6;
    } while (var_v1 < 6);
    temp_a2 = arg1 + 0x30;
    var_v0 = temp_a2;
    var_v1 = 0;
    do {
        temp_t7 = M2C_FIELD(arg0, u32 *, 0);
        var_v1 += 1;
        var_v0 += 8;
        arg0 += 4;
        M2C_FIELD(var_v0, s32 *, -4) = temp_t7;
    } while (var_v1 < 6);
    temp_a3 = M2C_FIELD(arg0, u32 *, 0);
    M2C_FIELD(arg1, s32 *, 0x60) = (s32) ((temp_a3 >> 8) & 0xFFFFFF);
    temp_t0 = M2C_FIELD(arg0, u32 *, 4);
    M2C_FIELD(arg1, s32 *, 0x64) = (s32) (((temp_a3 << 0x10) & 0xFF0000) | ((temp_t0 >> 0x10) & 0xFFFF));
    temp_a3_2 = M2C_FIELD(arg0, u32 *, 8);
    M2C_FIELD(arg1, s32 *, 0x68) = (s32) (((temp_t0 << 8) & 0xFFFF00) | ((temp_a3_2 >> 0x18) & 0xFF));
    M2C_FIELD(arg1, s32 *, 0x6C) = (s32) (temp_a3_2 & 0xFFFFFF);
    temp_a3_3 = M2C_FIELD(arg0, u32 *, 0xC);
    var_t1 = arg0 + 0x20;
    M2C_FIELD(arg1, s32 *, 0x70) = (s32) ((temp_a3_3 >> 8) & 0xFFFFFF);
    temp_t0_2 = M2C_FIELD(arg0, u32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x74) = (s32) (((temp_a3_3 << 0x10) & 0xFF0000) | ((temp_t0_2 >> 0x10) & 0xFFFF));
    temp_a3_4 = M2C_FIELD(arg0, u32 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0x78) = (s32) (((temp_t0_2 << 8) & 0xFFFF00) | ((temp_a3_4 >> 0x18) & 0xFF));
    M2C_FIELD(arg1, s32 *, 0x7C) = (s32) (temp_a3_4 & 0xFFFFFF);
    temp_a3_5 = M2C_FIELD(arg0, u32 *, 0x18);
    var_v0 = arg1;
    M2C_FIELD(arg1, s32 *, 0x80) = (s32) ((temp_a3_5 >> 8) & 0xFFFFFF);
    temp_t0_3 = M2C_FIELD(arg0, u32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x84) = (s32) (((temp_a3_5 << 0x10) & 0xFF0000) & ((temp_t0_3 >> 0x10) & 0xFFFF));
    M2C_FIELD(arg1, s16 *, 0x88) = (s16) ((temp_t0_3 >> 8) & 0xFF);
    M2C_FIELD(arg1, s16 *, 0x8A) = (s16) (temp_t0_3 & 0xFF);
    var_v1 = 0;
    do {


        M2C_FIELD(var_v0, u8 *, 1) = M2C_FIELD(var_t1, u8 *, 1);
        temp_t6_2 = M2C_FIELD(var_t1, u8 *, 2);
        var_t1 += 3;
        M2C_FIELD(var_v0, s8 *, 3) = 0;
        var_v0 += 8;
        M2C_FIELD(var_v0, u8 *, -6) = temp_t6_2;
    } while (var_v1 < 6);
    temp_v0 = temp_a2 + 0x12;
    M2C_FIELD(temp_a2, u8 *, 0) = M2C_FIELD(var_t1, u8 *, 0);
    temp_t1 = var_t1 + 0x3;
    M2C_FIELD(temp_a2, u8 *, 2) = M2C_FIELD(var_t1, u8 *, 4294967280);
    M2C_FIELD(temp_a2, s8 *, 3) = 0;
    M2C_FIELD(temp_a2, u8 *, 8) = M2C_FIELD(temp_t1, u8 *, -0x10);
    M2C_FIELD(temp_a2, u8 *, 9) = M2C_FIELD(temp_t1, u8 *, -0xF);
    M2C_FIELD(temp_a2, u8 *, 10) = M2C_FIELD(temp_t1, u8 *, -0xE);
    M2C_FIELD(temp_a2, s8 *, 0xB) = 0;
    M2C_FIELD(temp_a2, u8 *, 0x10) = M2C_FIELD(temp_t1, u8 *, -0xD);
    M2C_FIELD(temp_a2, u8 *, 0x11) = M2C_FIELD(temp_t1, u8 *, -0xC);
    M2C_FIELD(temp_a2, u8 *, 0x12) = M2C_FIELD(temp_t1, u8 *, -0xB);
    M2C_FIELD(temp_a2, s8 *, 0x13) = 0;
    M2C_FIELD(temp_a2, u8 *, 0x18) = M2C_FIELD(temp_t1, u8 *, -0xA);
    M2C_FIELD(temp_a2, u8 *, 0x19) = M2C_FIELD(temp_t1, u8 *, -9);
    M2C_FIELD(temp_a2, u8 *, 0x1A) = M2C_FIELD(temp_t1, u8 *, -8);
    M2C_FIELD(temp_a2, s8 *, 0x1B) = 0;
    M2C_FIELD(temp_a2, u8 *, 0x20) = M2C_FIELD(temp_t1, u8 *, -7);
    M2C_FIELD(temp_a2, u8 *, 0x21) = M2C_FIELD(temp_t1, u8 *, -5);
    M2C_FIELD(temp_a2, u8 *, 0x22) = M2C_FIELD(temp_t1, u8 *, -4);
    M2C_FIELD(temp_a2, s8 *, 0x23) = 0;
    M2C_FIELD(temp_a2, u8 *, 0x0) = M2C_FIELD(temp_t1, u8 *, -3);
    M2C_FIELD(temp_a2, u8 *, 0x1) = M2C_FIELD(temp_t1, u8 *, -3);
    M2C_FIELD(temp_v0, u8 *, 2) = M2C_FIELD(temp_t1, u8 *, -2);
    M2C_FIELD(temp_v0, s8 *, 3) = 0;

    M2C_FIELD(arg1, s32 *, 0x8C) = M2C_FIELD(temp_t1, s32 *, 0);
}
