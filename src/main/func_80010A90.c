#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000CD84(s32, s16, s16, M2C_UNK, s32); /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */
extern u16 D_80093790;
extern u8 D_80093850[];
extern void *D_800DB5D0;
extern M2C_UNK func_80010B50;

void func_80010A90(void) {
    void *temp_v0;
    void *temp_v0_2;

    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - 1);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) <= 0) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80010B50;
    }
    func_8000DEA8(1);
    func_8000BFFC();
    temp_v0 = (D_80093790 * 8) + D_80093850;
    func_8000CD84(M2C_FIELD(((D_80093790 * 8) + D_80093850), s32 *, 0x390), M2C_FIELD(temp_v0, s16 *, 0x394), M2C_FIELD(temp_v0, s16 *, 0x396), 0, 0);
    temp_v0_2 = (D_80093790 * 8) + D_80093850;

func_8000CD84(*(int *) ((char *) ((D_80093790 * 8) + (char *) (&D_80093850)) + 0x360), *(short *) ((char *) ((D_80093790 * 8) + (char *) (&D_80093850)) + 0x364), *(short *) ((char *) ((D_80093790 * 8) + (char *) (&D_80093850)) + 0x366), 0, 0);
}

