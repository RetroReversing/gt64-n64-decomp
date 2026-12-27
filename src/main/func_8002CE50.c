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

M2C_UNK func_8002CC1C(M2C_UNK);                     /* extern */
extern void *D_800DB5D0;
extern u16 D_800E8852;
extern u16 D_800E885A;
extern void *D_80162754;
extern M2C_UNK D_80162758;
extern M2C_UNK func_8002840C;

void func_8002CE50(void) {
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 2;
    D_800E885A = D_800E8852;
    func_8002CC1C(1);
    M2C_FIELD(&D_80162758, s32 *, 0xB8) = (s32) M2C_FIELD(D_80162754, s32 *, 0);
    M2C_FIELD(&D_80162758, u16 *, 0xB6) = (u16) M2C_FIELD(D_80162754, u16 *, 0x14);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8002840C;
}

