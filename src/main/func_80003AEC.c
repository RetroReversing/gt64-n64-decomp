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

s32 func_80001854();
s32 func_80001A24(s32, char *, s32);
s32 func_800021C0();
extern void *D_800DB5D0;
extern s8 D_800E8834;
extern s8 D_800E8835;
extern s32 D_800E883C;
extern s16 D_80114538;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 func_800018A8;
extern s32 func_80003B74;

void func_80003AEC(void) {
    D_800E8834 = 2;
    D_800E8835 = 0;
    func_80001A24((s32) D_C7920, D_801A2520, D_F0500 - D_C7920);
    D_800E883C = func_800021C0(0);
    D_80114538 = 0;
    func_80001854(&func_800018A8, &func_80003B74);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 2;
}

