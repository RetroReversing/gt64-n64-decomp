/* its saved C fitted to the target by autopilot */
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

void func_8000C198(void *arg0, void *arg1, s32 arg2) {
    s32 var_v0;
    u8 temp_t5;
    u8 *var_a3;
    u8 *var_v1;

    var_v0 = 0;
    M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 1);
    var_v1 = arg0;
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0);
    var_a3 = arg1;
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 1);


    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 2);
    if (arg2 > 0) {
        __repair_rows: {
            var_v0 += 16;
            M2C_FIELD(var_v1, u8 *, 4294967289) = (u8) M2C_FIELD(var_a3, u8 *, 9);

            M2C_FIELD(var_v1, u8 *, -6) = (u8) M2C_FIELD(var_a3, u8 *, 10);
            M2C_FIELD(var_v1, s8 *, -5) = 0;
            M2C_FIELD(var_v1, u8 *, -4) = (u8) M2C_FIELD(var_a3, u8 *, 0x8);
            temp_t5 = M2C_FIELD(var_a3, u8 *, 8);
            var_a3 += 0x10;
            M2C_FIELD(var_v1, u8 *, -3) = temp_t5;
            M2C_FIELD(var_v1, u8 *, -2) = (u8) M2C_FIELD(var_a3, u8 *, -6);
            M2C_FIELD(var_v1, s8 *, -1) = 0;

            M2C_FIELD(var_v1, s8 *, 0) = (s8) M2C_FIELD(var_a3, s8 *, 0);
            M2C_FIELD(var_v1, s8 *, 2) = (s8) M2C_FIELD(var_a3, s8 *, 1);
            M2C_FIELD(var_v1, s8 *, 3) = 0;

        }
if (var_v0 != arg2) goto __repair_rows;
    }
}
