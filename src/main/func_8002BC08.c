#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_8000CD84(void *, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK sprintf(void *, M2C_UNK *, u32, u32);
extern u8 *D_800DB5D0;
extern M2C_UNK func_8000172C;

void func_8002BC08(void) {
    s32 var_v1;
    u32 q;

    var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    if (!(var_v1 & 0x10)) {
        q = (M2C_FIELD(D_800DB5D0, u32 *, 0x130)) / 10000U;
        sprintf(D_800DB5D0 + 0x140, "%2d\"%03d", q, ((M2C_FIELD(D_800DB5D0, u32 *, 0x130)) - q * 10000U) / 10U);
        func_8000CD84(D_800DB5D0 + 0x140, 0x88, (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 60.0), 0, 6);
        var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    }
    if (!(var_v1 & 0x1F)) {
        func_80042480(4, 0x1F, 0x80);
        var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (var_v1 + 1);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) >= 0x80) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
    }
}

