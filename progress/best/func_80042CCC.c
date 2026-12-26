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

s32 func_80045AE4();
s32 func_80045BAC(s32, f32); /* matched callee */
s32 func_800457A8(u32, s32, s32, s32, s32, f32, s32); /* extern */
s32 func_80045A1C();
extern f64 D_800AD510;
extern f32 D_800AD518;
extern f64 D_800AD520;
extern f64 D_800AD528;
extern char D_80199FF0[];
extern s16 D_8019A088;

s32 func_80042CCC(s16 arg0, f32 arg1) {
    void *sp34;
    f32 var_fa0;
    f64 temp_fa1;
    f64 temp_fv0;
    f64 var_fv0;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_ft5;
    s32 temp_t9;
    s32 var_v0;
    s32 var_v1;
    u32 temp_v0;
    u8 temp_t1;
    void *temp_a3;
    void *temp_s0;
    u8 *temp_t0;
    u8 *temp_t0_2;

    temp_t0 = (arg0 * 0x1C) + D_80199FF0;

    if (((u32) M2C_FIELD(temp_t0, u32 *, 0x60) >> 0x1F) == 0) {
        return -1;
    }
    var_fv0 = (f64) var_fa0;
    temp_s0 = temp_t0 + 0x60;
    if (var_fv0 < 200.0) {

        var_fv0 = (f64) 200.0f;
    }
    if (D_800AD510 < var_fv0) {
        var_fa0 = D_800AD518;
        var_fv0 = (f64) var_fa0;
    }
    M2C_FIELD(temp_s0, f32 *, 0xC) = var_fa0;
    temp_a3 = M2C_FIELD(temp_s0, s32 **, 0x14);
    var_v0 = 0;
    temp_fa1 = ((var_fv0 - 200.0) * D_800AD520) / D_800AD528;
    temp_ft5 = (s32) temp_fa1;
    M2C_FIELD(temp_s0, s16 *, 4) = (s16) temp_ft5;
    temp_a2 = M2C_FIELD(temp_a3, s32 *, 8);
loop_7:
    temp_t9 = (var_v0 + 1) & 0xFFFF;
    var_v1 = var_v0 * 0xC;
    if ((s16) temp_ft5 < (s32) *(u8 *)(temp_a2 + var_v1)) {
        var_v0 = temp_t9;
        if (temp_t9 >= 0x40) {

        }
 else {
            goto loop_7;
        }
    }
    temp_t0_2 = temp_a2 + var_v1;
    M2C_FIELD(temp_s0, u8 *, 2) = (u8) (s32) (M2C_FIELD(temp_a3, f32 *, 0) + (M2C_FIELD(temp_a3, f32 *, 4) * (f32) (s16) temp_ft5));
    temp_fv0 = (f64) M2C_FIELD(temp_t0_2, f32 *, 8);
    temp_v0 = M2C_FIELD(temp_t0, u32 *, 0x60);
    M2C_FIELD(temp_s0, f32 *, 8) = (f32) ((f64) M2C_FIELD(temp_t0_2, f32 *, 4) + (temp_fv0 * (f64) (s16) ((s16) temp_ft5 - *(s32 *)(M2C_FIELD(temp_a3, s32 *, 8) + var_v1))) + (temp_fv0 * (temp_fa1 - (f64) (s16) temp_ft5)));
    temp_t1 = M2C_FIELD((temp_t0_2 + ((u32) (temp_v0 * 4) >> 0x1F)), u8 *, 1);
    if (((u32) (temp_v0 * 8) >> 0x17) != temp_t1) {
        M2C_FIELD(temp_t0, u32 *, 0x60) = (s16) (((temp_t1 * 0x10) & 0x1FF0) | ((u16) M2C_FIELD(temp_t0, u32 *, 0x60) & 0xE00F));

    }
    if (D_8019A088 == 0) {
        if (M2C_FIELD(temp_t0, u32 *, 0x60) & 0x40000000) {
            temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x10);
            M2C_FIELD(temp_t0, u32 *, 0x60) = (s8) ((u8) M2C_FIELD(temp_t0, u32 *, 0x60) & 0xFFBF);
            if (temp_a0 != 0) {
                sp34 = temp_t0_2;
                func_80045AE4(temp_a0, 0);
                func_80045A1C(M2C_FIELD(temp_s0, s32 *, 0x10), 1);
            }
            M2C_FIELD(temp_s0, s32 *, 0x10) = func_800457A8((u32) (M2C_FIELD(temp_t0, u32 *, 0x0) * 8) >> 0x17, M2C_FIELD(temp_s0, u8 *, 0x2) + M2C_FIELD(temp_s0, u8 *, 3) + M2C_FIELD(temp_t0_2, u8 *, 25), 0x80, 0, 0xFF, M2C_FIELD(temp_s0, f32 *, 8), (s32) M2C_FIELD(temp_s0, u8 *, 0x18));
        }
 else {
            sp34 = temp_t0_2;
            func_80045BAC(M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, f32 *, 8));
            func_80045AE4(M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, u8 *, 0x19) + M2C_FIELD(temp_s0, u8 *, 2) + M2C_FIELD(temp_t0_2, u8 *, 3));
        }
    }
    return 0;
}
