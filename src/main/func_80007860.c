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

M2C_UNK osSendMesg(s32, s32, M2C_UNK);              /* extern */
extern u16 D_800DB244;
extern void *D_800DB250;
extern s32 D_800F1318;

typedef struct {
    void *m0;
    char pad4[0x4];
    s32 m8;
    s16 mC;
} Rec_func_80007860_var_s0;

void func_80007860(s32 arg0) {
    void *var_s0;

    var_s0 = D_800DB250;
    if (var_s0 != NULL) {
        do {
            if (!(D_800DB244 & D_800F1318 & (((Rec_func_80007860_var_s0 *) var_s0)->mC) & 1)) {
                osSendMesg((((Rec_func_80007860_var_s0 *) var_s0)->m8), arg0, 0);
            }
            var_s0 = (((Rec_func_80007860_var_s0 *) var_s0)->m0);
        } while (var_s0 != NULL);
    }
}

