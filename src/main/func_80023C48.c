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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8000CF80();
extern u16 D_80093790;
extern char D_80093850[];
extern u16 D_800DB24A;
extern void *D_800DB5D0;
extern s16 D_8015FC30;
extern void *D_800DB5D4;
extern s32 func_8000172C;

void func_80023C48(void) {
    void *temp_t0;
    void *temp_v0;

    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) -= D_800DB24A;
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) <= 0) {
        D_800DB5D4 = M2C_FIELD(D_800DB5D0, void **, 0xC);
        D_8015FC30 |= M2C_FIELD(D_800DB5D4, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8000172C;
    }
    temp_v0 = (D_80093790 * 8) + D_80093850;
    func_8000CF80(M2C_FIELD(temp_v0, s32 *, 0xC78), M2C_FIELD(temp_v0, s16 *, 0xC7C), M2C_FIELD(temp_v0, s16 *, 0xC7E), 4, 6);
}

