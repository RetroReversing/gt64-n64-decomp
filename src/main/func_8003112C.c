#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

struct MotionState;
void func_8002FC80(struct MotionState *);
f64 func_8003054C(void *, void *, f64);
f64 func_800305D4(void *, void *, f64);
f64 func_80036CA4(f64, f64, s32, s32, f64);
extern f64 D_800AB630;

void func_8003112C(u8 *arg0) {
    void *temp_a1;
    register f64 motion;

    temp_a1 = arg0 + 0xB0;
    if (D_800AB630 <= M2C_FIELD(arg0, f64 *, 0x100)) {
        M2C_FIELD(arg0, f64 *, 0x180) = 0.0;
    }
    motion = func_80036CA4(M2C_FIELD(arg0, f64 *, 0x180), M2C_FIELD(temp_a1, f64 *, 0x50), (s32) M2C_FIELD(arg0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10), M2C_FIELD(temp_a1, f64 *, 0x60));
    motion = func_800305D4(arg0, temp_a1, motion);
    func_8003054C(arg0, arg0 + 8, motion);
    func_8002FC80((struct MotionState *)arg0);
}

