#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

M2C_UNK func_8000EBFC();                            /* extern */
M2C_UNK func_8000EC60();                            /* extern */
extern void *D_800DB5D0;

typedef struct {
    char pad0[0x82];
    u8 m82;
    u8 m83;
    char pad84[0x4];
    void *m88;
    char pad8C[0x34];
    s16 mC0;
    s16 mC2;
} Rec_func_8000EB84_D_800DB5D0;

void func_8000EB84(void) {
    func_8000EBFC();
    func_8000EC60();
    (((Rec_func_8000EB84_D_800DB5D0 *) D_800DB5D0)->mC0) = (s16) (M2C_FIELD((((Rec_func_8000EB84_D_800DB5D0 *) D_800DB5D0)->m88), u16 *, 0xE) + (((Rec_func_8000EB84_D_800DB5D0 *) D_800DB5D0)->m83));
    if ((((Rec_func_8000EB84_D_800DB5D0 *) D_800DB5D0)->m82) & 0x20) {
        (((Rec_func_8000EB84_D_800DB5D0 *) D_800DB5D0)->mC2) = 1;
        return;
    }
    (((Rec_func_8000EB84_D_800DB5D0 *) D_800DB5D0)->mC2) = 0;
}

