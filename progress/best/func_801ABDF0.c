/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_801A2610(s32, u8); /* matched callee */
void func_801A2760(s32, u8); /* matched callee */
s32 func_801A27B8(s32); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D018(s32, s32, s32, M2C_UNK, s32, s32); /* extern */

extern char func_801ABD68[];
extern char func_801AC3B0[];
void func_801ABDF0(void) {
    s32 sp94[16];
    s32 sp8C[16];
    u8 sp84;
    u16 sp80;
    u16 *sp60;
    u16 var_fp;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_v0_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v0;
    u16 temp_v1;
    u16 var_a0;
    u16 var_a2;
    u8 *var_s0;

    M2C_FIELD(&sp94[0], s32 *, 0) = (s32) M2C_FIELD((void *)0x801C0C90, s32 *, 0);
    M2C_FIELD(&sp94[0], s32 *, 4) = (s32) M2C_FIELD((void *)0x801C0C90, s32 *, 4);
    M2C_FIELD(&sp94[0], u16 *, 8) = (u16) M2C_FIELD((void *)0x801C0C90, u16 *, 8);
    M2C_FIELD(&sp8C[0], s32 *, 0) = (s32) M2C_FIELD((void *)0x801C0C9C, s32 *, 0);
    M2C_FIELD(&sp8C[0], u16 *, 4) = (u16) M2C_FIELD((void *)0x801C0C9C, u16 *, 4);

    M2C_FIELD(&sp84, u8 *, 4) = (u8) M2C_FIELD((void *)0x801C0CA4, u8 *, 4);
    sp80 = *(u16 *)0x801C0CAC;
    *(void **)0x800DB5D4 = M2C_FIELD(*(void **)0x800DB5D0, M2C_UNK **, 0xC);
    var_fp = M2C_FIELD((void *)0x80162CA0, s16 *, 0xA);
    if (!(*(u16 *)0x800DB3D8 & 0x80)) {
        func_801A2760(0x80162CAA, 4U);
        temp_v1 = (&sp94[0])[var_fp];
        if (temp_v1 != 0) {

        }
    }
    var_s2 = 0x40;
    var_s3 = 0;
    var_s0 = &sp84;
    temp_s5 = M2C_FIELD(*(s32 *)0x800DB5D4, s32 *, 0x164) + 0x20;
    do {
        if (var_s3 == M2C_FIELD((void *)0x80162CA0, s16 *, 0xA)) {
            var_v0 = 0xFF;
        }
 else {
            var_v0 = 0x60;
        }
        func_8000D018(*(s32 *)((*var_s0 * 0x18) + 0x80093850 + (*(u16 *)0x80093790 * 4)), temp_s5, var_s2, 4, 9, var_v0);
        var_s3 += 1;
        var_s0 += 1;
        var_s2 += 0x20;
    } while (var_s3 < 5);
    temp_s5_2 = temp_s5 + 0x80;
    var_s2_2 = 0x40;
    sp60 = (u16 *)0x8015FD72;
    var_s3_2 = 0;
    var_a0 = *(u16 *)0x80093790;
    do {
        var_fp -= 1;
        if (var_fp != 0) {
            var_t1 = 0x80;
        }
 else {
            var_t1 = 0xFF;
        }
        var_v1 = 9;
        var_s4 = 5;
        if (*sp60 == 0) {
            var_v1 = 5;
            var_s4 = 9;
        }
        if (var_a0 != 0) {
            if (var_a0 != 1) {
                if (var_a0 != 2) {

                }
 else {
                    temp_s0 = var_t1 & 0xFFFF;
                    func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xEB8), temp_s5_2 + 0x20, var_s2_2, 3, var_v1, temp_s0);
                    func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xEA0), temp_s5_2 + 0x40, var_s2_2, 3, var_s4, temp_s0);
                    goto block_21;
                }
            }
 else {
                temp_s0_2 = var_t1 & 0xFFFF;
                func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xEB8), temp_s5_2 + 0x38, var_s2_2, 3, var_v1, temp_s0_2);
                func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xEA0), temp_s5_2 + 0x58, var_s2_2, 3, var_s4, temp_s0_2);
                goto block_21;
            }
        }
 else {
            temp_s0_3 = var_t1 & 0xFFFF;
            func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xEB8), temp_s5_2 + 0x20, var_s2_2, 3, var_v1, temp_s0_3);
            func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xEA0), temp_s5_2 + 0x40, var_s2_2, 3, var_s4, temp_s0_3);
block_21:
            var_a0 = *(u16 *)0x80093790;
        }
        var_s3_2 += 1;
        var_s2_2 += 0x20;
        sp60 += 2;
    } while (var_s3_2 != 2);
    var_t1_2 = 0xFF;
    if (var_fp != 0) {
        var_t1_2 = 0x80;
    }
    var_a2 = *sp60;
    var_v1_2 = 9;
    var_s4_2 = 5;
    if (var_a2 == 0) {
        var_v1_2 = 5;
        var_s4_2 = 9;
    }
    if ((var_a0 != 0) || 0 == 1) {
        if (var_a0 != 1) {
            if (var_a0 != 2) {

            }
 else {
                temp_s0_4 = var_t1_2 & 0xFFFF;
                func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xFC0), temp_s5_2, var_s2_2, 3, var_v1_2, temp_s0_4);
                func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xFD8), temp_s5_2 + 0x40, var_s2_2, 3, var_s4_2, temp_s0_4);
                var_a2 = *sp60;
            }
        }
 else {
            temp_s0_5 = var_t1_2 & 0xFFFF;
            func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xFC0), temp_s5_2 + 0x10, var_s2_2, 3, var_v1_2, temp_s0_5);
            func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xFD8), temp_s5_2 + 0x50, var_s2_2, 3, var_s4_2, temp_s0_5);
            var_a2 = *sp60;
        }
    }
 else {
        temp_s0_6 = var_t1_2 & 0xFFFF;
        func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xFC0), temp_s5_2, var_s2_2, 3, var_v1_2, temp_s0_6);
        func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), s32 *, 0xFD8), temp_s5_2 + 0x40, var_s2_2, 3, var_s4_2, temp_s0_6);
        var_a2 = *sp60;
    }
    temp_v0 = *(u16 *)0x800DB3D8;
    if (((temp_v0 & 0x7F) != var_a2) && !(temp_v0 & 0x80)) {
        *(u16 *)0x800DB3D8 = (u16) (var_a2 | 0x80);
        func_800015C0(&func_801ABD68, 0x4FFF, 1);
    }
    temp_v0_2 = func_801A27B8(0);
    if ((temp_v0_2 > 0) && (*(s16 *)0x80162CAA == 3)) {
        M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0x1C) = 0;
        M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0) = &func_801AC3B0;
        *(u16 *)0x801CB102 += 1;
        return;
    }
    if (temp_v0_2 != 0) {
        if (*(s16 *)0x80162CAA == 4) {
            M2C_FIELD(*(s32 *)0x800DB5D4, s16 *, 0x162) = -1;
            return;
        }
        *(s16 *)0x80162CAA = 4;
    }
}
