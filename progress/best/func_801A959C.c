/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK func_8000CE80(s32, s32, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000D018(s32, s32, s32, M2C_UNK, s32, s32); /* extern */

extern char D_801C9BDC[];
extern char D_801C9BE0[];
extern int D_800DB5D4;
extern int D_800DB5D0;
void func_801A959C(void) {
    s32 sp78[16];
    s16 sp70[16];
    s32 sp68[16];
    u8 sp[256];
    s32 spA0;
    u8 sp9C;
    u16 sp98;
    u16 sp94;
    s32 sp84;
    s32 sp5C;
    s32 *var_s0;
    s32 *var_s6;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s7;
    s32 var_at;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s2;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_s0;
    u16 temp_s0_2;
    u16 temp_s0_3;
    u8 *var_s3;
    void *temp_t8;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    spA0 = *(s32 *)0x801C0B34;
    sp9C = M2C_FIRST3BYTES(*(M2C_UNK *)0x801C0B38);
    sp98 = *(u16 *)0x801C0B3C;
    sp94 = *(u16 *)0x801C0B40;
    M2C_FIELD(&sp84, s32 *, 0) = M2C_FIELD((void *)0x801C0B44, s32 *, 0);
    M2C_FIELD(&sp84, s32 *, 4294967295) = (s32) M2C_FIELD((void *)0x801C0B44, s32 *, 4);
    M2C_FIELD(&sp84, s32 *, 0xC) = (s32) M2C_FIELD((void *)0x801C0B44, s32 *, 0xC);
D_800DB5D4 = *(int *) ((char *) D_800DB5D0 + 0xc);
    M2C_FIELD(&sp84, s32 *, 8) = (s32) M2C_FIELD((void *)0x801C0B44, s32 *, 32);
    temp_t8 = M2C_FIELD(*(void **)0x800DB5D0, M2C_UNK **, 0xC);
    *(void **)0x800DB5D4 = temp_t8;
    temp_s7 = M2C_FIELD(temp_t8, s32 *, 0x164);
    var_s4 = 0x48;
    sp5C = temp_s7 + 0x20;
    var_s1 = 0;
    var_s6 = &spA0;
    do {
        if (var_s1 == *(s16 *)0x80162CAC) {
            var_v0 = 0xFF;
        }
 else {
            var_v0 = 0x60;
        }
        temp_s2 = var_v0 & 0xFFFF;
        func_8000D018(*(s32 *)((*var_s6 * 0x18) + 0x80093850 + (*(u16 *)0x80093790 * 8)), sp5C, var_s4, 4, 9, temp_s2);
        temp_s0 = *(u16 *)0x80093790;
        var_at = var_s1 < 3;
        if (temp_s0 != 0) {
            if (*var_s6 == 0x8A) {
                temp_v0 = (temp_s0 * 8) + 0x80093850;
                temp_s3 = var_s4 + 0x10;
                func_8000D018(M2C_FIELD(temp_v0, s32 *, 0x1080), M2C_FIELD(temp_v0, s16 *, 0x1084) + temp_s7 + 0x20, temp_s3, 4, 9, temp_s2);
                func_8000D018(&D_801C9BDC, temp_s7 + 0x78, var_s4 + 8, 4, 9, temp_s2);
                var_s4 = temp_s3;
            }
 else {
                var_at = var_s1 < 3;
                goto block_8;
            }
        }
 else {
block_8:
            if (var_at != 0) {
                func_8000D018(&D_801C9BE0, temp_s7 + 0x78, var_s4, 4, 9, temp_s2);
            }
        }
        var_s1 += 1;
        var_s6 += 1;
        var_s4 += 0x20;
    } while (var_s1 < 4);
    var_s2 = 0x90;
    var_s1_2 = 0;
    if (*(s16 *)0x80162CAC == 0) {
        var_v0_2 = 0xFF;
    }
 else {
        var_v0_2 = 0x80;
    }
    var_s3 = &sp9C;
    temp_s5 = var_v0_2 & 0xFFFF;
    do {
        M2C_FIELD(&sp78[0], s32 *, 0) = (s32) M2C_FIELD((void *)0x801C0B54, s32 *, 0);
        M2C_FIELD(&sp78[0], u16 *, 4) = (u16) M2C_FIELD((void *)0x801C0B54, u16 *, 4);
        temp_s0_2 = *(u16 *)0x80093790;
        if (var_s1_2 == *(u16 *)0x8015FD80) {
            temp_v0_2 = (*var_s3 * 0x18) + 0x80093850 + (temp_s0_2 * 8);
            func_8000CE80(M2C_FIELD(temp_v0_2, s32 *, 0), (M2C_FIELD(temp_v0_2, s16 *, 4) + temp_s7 + var_s2) - 8, (&sp78[0])[temp_s0_2], 0, 0, temp_s5);
        }
 else {
            temp_v0_3 = (*var_s3 * 0x18) + 0x80093850 + (temp_s0_2 * 8);
            func_8000CE80(M2C_FIELD(temp_v0_3, s32 *, 0), (M2C_FIELD(temp_v0_3, s16 *, 4) + temp_s7 + var_s2) - 8, (&sp78[0])[temp_s0_2] + 6, 0, 0, temp_s5);
        }
        var_s1_2 += 1;
        var_s3 += 1;
        var_s2 += 0x30;
    } while (var_s1_2 < 3);
    var_s1_3 = 0;
    if (*(s16 *)0x80162CAC == 1) {
        var_v0_3 = 0xFF;
    }
 else {
        var_v0_3 = 0x80;
    }
    temp_s5_2 = var_v0_3 & 0xFFFF;
    var_s0 = &sp84;
    var_s3_2 = temp_s7 + 0x80;
    do {
        M2C_FIELD(&sp70[0], s32 *, 0) = (s32) M2C_FIELD((void *)0x801C0B5C, s32 *, 0);
        M2C_FIELD(&sp70[0], u16 *, 4) = (u16) M2C_FIELD((void *)0x801C0B5C, u16 *, 4);
        if (var_s1_3 == *(u16 *)0x8015FD82) {
            func_8000CE80(*var_s0, var_s3_2, (&sp70[0])[*(u16 *)0x80093790], 3, 5, temp_s5_2);
        }
 else {
            func_8000CE80(*var_s0, var_s3_2, (&sp70[0])[*(u16 *)0x80093790] + 6, 0, 0, temp_s5_2);
        }
        var_s1_3 += 1;
        var_s0 += 1;
        var_s3_2 += 0x20;
    } while (var_s1_3 < 4);
    if (*(s16 *)0x80162CAC == 2) {
        var_v0_4 = 0xFF;
    }
 else {
        var_v0_4 = 0x80;
    }
    M2C_FIELD(&sp68[0], s32 *, 0) = (s32) M2C_FIELD((void *)0x801C0B64, s32 *, 0);
    M2C_FIELD(&sp68[0], u16 *, 4) = (u16) M2C_FIELD((void *)0x801C0B64, u16 *, 4);
    temp_s0_3 = *(u16 *)0x80093790;
    func_8000CE80(*(s32 *)((M2C_FIELD((sp + *(u16 *)0x8015FD84), u8 *, 0x98) * 0x18) + 0x80093850 + (temp_s0_3 * 8)), temp_s7 + 0x88, (&sp68[0])[temp_s0_3], 3, 5, var_v0_4);
}
