#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

void func_8002FE10(f64 *, f64 *, s32, s32, s32); /* matched callee */
void func_8003243C(u8, f32, f32); /* matched callee */
M2C_UNK func_80042CCC(s16, f32);                    /* extern */
extern f64 D_800AB6F8;
extern f64 D_800AB700;
extern f64 D_800AB708;

void func_80032338(void *arg0, f32 arg1) {
    f64 sp30;
    f64 sp28;
    u16 sp26;
    f64 *__base_D_800AB708;

    __base_D_800AB708 = &D_800AB708;

    sp30 = (f64) arg1 * D_800AB6F8 * D_800AB700;
    sp28 = 0.0;
    sp26 = M2C_FIELD(arg0, u16 *, 0x2D4);
    func_8002FE10(&sp28, &sp30, (s32) M2C_FIELD(arg0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    if ((*__base_D_800AB708) <= sp28) {
        sp28 = (*__base_D_800AB708);
    }
    func_8003243C(M2C_FIELD(arg0, u8 *, 0x179), (f32) sp28, (f32) sp30);
    func_80042CCC((s16) sp26, (f32) sp28);
}

