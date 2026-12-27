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

M2C_UNK func_800282A8(void *);                      /* extern */
void *func_80031B90(s16);                           /* extern */
M2C_UNK func_800321C8(void *, f32);                 /* extern */
M2C_UNK func_80032338(void *, f32);                 /* extern */
M2C_UNK func_80032874(void *, M2C_UNK);             /* extern */
M2C_UNK func_800349A0(void *, s32);                 /* extern */
extern void *D_800DB5D0;
extern s16 D_801626F0;

void func_8002A59C(void *arg0) {
    void *temp_v0;

    temp_v0 = func_80031B90(M2C_FIELD(D_800DB5D0, s16 *, 0x22));
    func_80032874(temp_v0, 0x10000004);
    func_800321C8(temp_v0, M2C_FIELD(arg0, f32 *, 0x54));
    func_80032338(temp_v0, M2C_FIELD(arg0, f32 *, 0x54));
    D_801626F0 = 1;
    func_800349A0(temp_v0, M2C_FIELD(D_800DB5D0, s32 *, 0x64));
    func_800282A8(arg0);
    M2C_FIELD(temp_v0, f64 *, 0x1E8) = (f64) M2C_FIELD(arg0, f32 *, 0x54);
}

