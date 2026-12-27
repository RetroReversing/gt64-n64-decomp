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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800015C0();
s32 func_8000CD84();
s32 func_80014524();
s32 func_80015548();
extern char D_8008EE28[];
extern u16 D_80093790;
extern char D_80093850[];
extern u16 D_800DB246;
extern void *D_800DB5D0;
extern s32 D_800DB5D4;
extern s32 func_80018D38;
extern s32 func_800239A4;

void func_80018C5C(void) {
    void *temp_v0;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    func_80014524(0);
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) < 0) {
        temp_v0 = (*(D_8008EE28 + (((s32) D_800DB246 >> 6) & 1)) * 0x18) + (D_80093790 * 8) + D_80093850;
        func_8000CD84(M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s16 *, 4), M2C_FIELD(temp_v0, s16 *, 6), 4, 6);
    } else {
        func_800015C0(&func_800239A4, 0x1801, 1);
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80018D38;
    }
    func_80015548();
}

