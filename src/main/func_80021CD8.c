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

s32 func_8000CF80();
s32 func_80021A58();
extern u16 D_80093790;
extern char D_80093850[];
extern u8 *D_800DB5D0;
extern u16 D_8015FD1C;
extern s32 D_8015FD3C;
extern s32 func_80021D9C;

void func_80021CD8(void) {
    void *temp_v0;

    if (D_8015FD1C & 0x80) {
        D_8015FD1C &= 0xFF7F;
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x7530;
        func_80021A58(D_8015FD3C, D_800DB5D0 + 0x120, &D_8015FD1C);
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80021D9C;
    }
    temp_v0 = (D_80093790 * 8) + D_80093850;
    func_8000CF80(M2C_FIELD(temp_v0, s32 **, 0xBB8), M2C_FIELD(temp_v0, s16 *, 0xBBC), M2C_FIELD(temp_v0, s16 *, 0xBBE), 8, 3);
    func_8000CF80(D_800DB5D0 + 0x120, 0xDC, 0x30, 0, 0);
}

