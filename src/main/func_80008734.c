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

s32 osSendMesg();
s32 osWritebackDCacheAll();
extern char D_80066924[];
extern char D_800DB36C[];
extern u8 D_8011A596;
extern char D_803B5000[];

void func_80008734(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    (*(s32 *)((s8 *)arg0 + 0x58)) = arg1;
    (*(s32 *)((s8 *)arg0 + 0x5C)) = arg2;
    (*(s32 *)((s8 *)arg0 + 0x2C)) = 6;
    temp_v0 = (arg3 * 8) + D_80066924;
    (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) (*(s32 *)((s8 *)temp_v0 + 0));
    (*(s32 *)((s8 *)arg0 + 0x3C)) = 0x1000;
    (*(s32 *)((s8 *)arg0 + 0x40)) = (s32) (*(s32 *)((s8 *)temp_v0 + 4));
    (*(s32 *)((s8 *)arg0 + 0x44)) = 0x800;
    (*(void **)((s8 *)arg0 + 0x20)) = (void *) ((D_8011A596 * 0x25800) + D_803B5000);
    (*(s32 *)((s8 *)arg0 + 0x1C)) = arg4;
    osWritebackDCacheAll();
    osSendMesg(D_800DB36C, arg0, 1);
}

