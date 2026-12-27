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

typedef struct { u8 m0; u8 m1; s16 m2; } Rec_func_80041C74;
void func_80041C74(void * arg0, Rec_func_80041C74 arg1, f32 * arg2, f32 * arg3, f32 * arg4) {
    u8 var_t3;
    u8 var_t5;

    *arg2 = *(s32 *)(M2C_FIELD(arg0, s32 *, 4) + ((arg1.m0 & 0xF) * 0xC));

    if (*(s32 *)&arg1 & 0x40000000) {
        *arg2 = 0.0f - *arg2;
        var_t5 = arg1.m0;
    }
    *arg3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + ((var_t5 & 0xF) * 0xC)), f32 *, 4);

    if (*(s32 *)&arg1 & 0x20000000) {
        *arg3 = 0.0f - *arg3;
        var_t3 = arg1.m0;
    }
    *arg4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + ((var_t3 & 0xF) * 0xC)), f32 *, 8);
    if (*(s32 *)&arg1 & 0x10000000) {
        *arg4 = 0.0f - *arg4;
    }
}
