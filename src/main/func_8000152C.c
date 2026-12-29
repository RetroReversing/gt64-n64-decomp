#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
extern M2C_UNK *D_800DB5D0;
extern M2C_UNK D_800DB5D8;

void func_8000152C(void) {
    M2C_UNK *var_s0;
    D_800DB5D0 = &D_800DB5D8;
    var_s0 = D_800DB5D0;
    if (D_800DB5D0 != (M2C_UNK *)0xFFFF) {
        do {
            if ((u32) M2C_FIELD(var_s0, u32 *, 0x10) >= 0xF000U) {
                M2C_FIELD(var_s0, M2C_UNK (**)(), 0)();
                var_s0 = D_800DB5D0;
            }
            var_s0 = (D_800DB5D0 = M2C_FIELD(var_s0, M2C_UNK **, 4));
        } while (D_800DB5D0 != (M2C_UNK *)0xFFFF);
    }
}

