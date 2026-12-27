#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef s32 M2C_UNK;
M2C_UNK func_8000CD84(void *, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8000172C;

void func_80022B64(void) {
    s32 var_t0;
    s32 var_v1;
    void *temp_v1;

    
    if (!((M2C_FIELD(D_800DB5D0, s32 *, 0x1C)) & 0x10)) {
        D_800DB5D4 = M2C_FIELD(D_800DB5D0, void **, 0xC);
        if ((f64) M2C_FIELD(D_800DB5D4, f32 *, 0x124) == 1.0) {
            var_t0 = 0x68;
        } else {
            var_t0 = 0x48;
        }
        func_8000CD84(D_800DB5D0 + 0x120, 0x78, (s32) (M2C_FIELD(D_800DB5D4, f32 *, 0x12C) + (f32) var_t0), 7, (s32) M2C_FIELD(D_800DB5D0, s16 *, 0x160));
        
    }
    if (!((M2C_FIELD(D_800DB5D0, s32 *, 0x1C)) & 0x1F)) {
        func_80042480(4, 0x1F, 0x80);
        
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) ((M2C_FIELD(D_800DB5D0, s32 *, 0x1C)) + 1);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) >= 0x60) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
    }
}

