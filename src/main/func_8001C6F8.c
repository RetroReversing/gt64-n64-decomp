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

extern M2C_UNK D_8008E7D0;
extern void *D_800DB5D0;
extern u16 D_8016090C;
extern M2C_UNK func_8001C780;

void func_8001C6F8(void) {
    M2C_FIELD(D_800DB5D0, s8 *, 0x174) = 1;
    M2C_FIELD(D_800DB5D0, s32 *, 0x19C) = (s32) M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    M2C_FIELD(D_800DB5D0, s16 *, 0x19A) = 0;
    M2C_FIELD(&D_8008E7D0, s16 *, 0x58) = 0xA;
    M2C_FIELD(&D_8008E7D0, s16 *, 0x5A) = 8;
    M2C_FIELD(&D_8008E7D0, s16 *, 0x5C) = 2;
    M2C_FIELD(D_800DB5D0, s16 *, 0x15E) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x15C);
    M2C_FIELD(D_800DB5D0, s16 *, 0x160) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x15C);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) D_8016090C;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001C780;
}

