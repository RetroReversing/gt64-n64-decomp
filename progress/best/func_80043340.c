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

s32 func_80045BAC(s32, f32); /* matched callee */
extern char D_80199FF0[];

void func_80043340(s16 arg0, f32 arg1) {
    s32 temp_a0;
    s32 temp_t2;
    s32 var_at;
    s32 var_v0;
    void *temp_v1;


loop_1:
    temp_v1 = D_80199FF0 + (var_v0 * 4);
    temp_t2 = (var_v0 + 1) & 0xFFFF;
    if (arg0 == ((u32) (M2C_FIELD(temp_v1, s32 *, 0x10) << 0x15) >> 0x16)) {
        temp_a0 = M2C_FIELD(temp_v1, s32 *, 0x40);
        var_at = temp_t2 < 8;
        if (temp_a0 != 0) {
            func_80045BAC(temp_a0, arg1);
            return;
        }
        goto block_5;
    }
    var_at = temp_t2 < 8;
block_5:
    var_v0 = temp_t2;
    if (var_at == 0) {
        return;
    }
    goto loop_1;
}
