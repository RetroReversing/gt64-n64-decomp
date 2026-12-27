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

M2C_UNK func_8000CD84(M2C_UNK *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_8000CF80(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK, s16);           /* extern */

extern char D_801CADC4[];
extern char D_801CADE0[];
void func_801B7E74(void) {
    s32 sp70;
    M2C_UNK sp64;
    s32 sp54;
    M2C_UNK *var_s4;
    s16 var_s0;
    s16 var_v1;
    s32 temp_s2;
    s32 temp_t3;
    s32 var_s2;
    s32 var_s3;
    u16 temp_v0_4;
    u16 temp_v1;
    u16 var_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;

    temp_v0 = *(void **)0x800DB5D0;
    temp_v1 = M2C_FIELD(temp_v0, u16 *, 0x22);
    if (*(s16 *)0x800E884C == 5) {
        var_a0 = *(u16 *)0x800F1418;
    }
 else {
        var_a0 = M2C_FIELD(((temp_v1 * 2) + 0x800F0000), u16 *, 0x1418);
    }
    if (*(s16 *)0x8015FC38 >= 4) {
        if ((var_a0 & 0x400) && (M2C_FIELD(temp_v0, s16 *, 0x120) < M2C_FIELD(temp_v0, s16 *, 0x122))) {
            func_80042480(2, 128, 0x4);
            temp_v0_2 = *(s32 *)0x800DB5D0;
            M2C_FIELD(temp_v0_2, s16 *, 0x120) = (s16) (M2C_FIELD(temp_v0_2, s16 *, 0x120) + 1);
        }
 else if ((var_a0 & 0x800) && (M2C_FIELD(temp_v0, s16 *, 0x120) > 0)) {
            func_80042480(4, 2, 0x80);
            temp_v0_3 = *(s32 *)0x800DB5D0;
            M2C_FIELD(temp_v0_3, s16 *, 0x120) = (s16) (M2C_FIELD(temp_v0_3, s16 *, 0x120) - 1);
        }
    }
    var_v1 = M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x120);
    if ((var_v1 > 0) && (M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0x1C) & 0x10)) {
        sp70 = (s32) var_v1;
        func_8000CF80(&D_801CADC4, (s32) ((M2C_FIELD(*(s32 *)0x800DB5D0, f64 *, 0x40) + 56.0) - 5.0), 0x56, 0, 0);
    }
    temp_t3 = ((temp_v1 & 0x7F) << 9) + 0x80160450;
    var_s2 = 0x5E;
    var_s4 = temp_t3 + (var_v1 * 0x10) + 14224;
    sp54 = temp_t3;
    var_s3 = 0;
    do {
        temp_v0_4 = *(u16 *)0x80093790;
        switch (temp_v0_4) {                        /* irregular */
        default:
            var_s0 = var_v1 + 1;
            break;
        case 0:
            var_s0 = var_v1 + 1;
            sprintf(&sp64, 0x801CADC8, var_s0);
            break;
        case 1:
            var_s0 = var_v1 + 1;
            sprintf(&sp64, 0x801CADD0, var_s0);
            break;
        case 2:
            var_s0 = var_v1 + 1;
            sprintf(&sp64, 0x801CADD8, var_s0);
            break;
        }
        func_8000CD84(&sp64, (s32) M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0x44), var_s2 + 6, 0, 0);
        func_8000CD84(var_s4, (s32) (M2C_FIELD(*(s32 *)0x800DB5D0, f64 *, 0x40) + 40.0), var_s2, 7, 0);
        var_s3 += 1;

        var_s4 += 0x4;
        var_s2 += 0x18;
    } while (var_s3 != 3);
    if (var_s0 < *(s16 *)0x8015FC38) {
        temp_v0_5 = *(s32 *)0x800DB5D0;
        if (M2C_FIELD(temp_v0_5, s32 *, 0x1C) & 0x10) {
            func_8000CF80(&D_801CADE0, (s32) ((M2C_FIELD(temp_v0_5, f64 *, 0x40) + 56.0) - 5.0), var_s2 - 6, 0, 0);
        }
    }
    temp_s2 = var_s2 + 8;
    func_8000CD84(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80090000), M2C_UNK **, 0x3E50), (s32) M2C_FIELD(*(s32 *)0x800DB5D0, f64 *, 0x40), temp_s2 + 6, 0, 0);
    func_8000CD84(sp54 + (*(s16 *)0x8015FC34 * 0x10) + 3, (s32) (M2C_FIELD(*(s32 *)0x800DB5D0, f64 *, 0x40) + 40.0), temp_s2, 7, 0);
    temp_v0_6 = *(s32 *)0x800DB5D0;
    M2C_FIELD(temp_v0_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0_6, s32 *, 0x1C) + 1);
}
