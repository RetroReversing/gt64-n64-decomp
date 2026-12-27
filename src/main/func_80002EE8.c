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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK **D_800DB5D0;
extern M2C_UNK D_800E8888;
extern M2C_UNK D_800E88B0;
extern M2C_UNK D_800F1330;
extern M2C_UNK func_80002F40;

void func_80002EE8(void) {
    M2C_FIELD(&D_800E8888, M2C_UNK **, 0x20) = &D_800E88B0;
    M2C_FIELD(&D_800E8888, s16 *, 0) = 0xD;
    osSendMesg(&D_800F1330, &D_800E8888, 1);
    *D_800DB5D0 = &func_80002F40;
}

