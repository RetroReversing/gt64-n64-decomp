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

extern void *D_800DB5D0;
extern char D_80164DA0[];

void func_80035684(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    void *temp_v1;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, f32 *, 0x20) = arg2;
        M2C_FIELD(arg0, f32 *, 0x24) = arg3;

        M2C_FIELD(arg0, f32 *, 0x28) = arg4;
*(float *) ((char *) arg0 + 0x2c) = arg5;

        M2C_FIELD(arg0, f32 *, 0x30) = arg6;
        return;
    }
    temp_v1 = (((M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1) & 0xFFFF) * 0xA8) + D_80164DA0;





    M2C_FIELD(temp_v1, f32 *, 0x34) = arg7;
}
