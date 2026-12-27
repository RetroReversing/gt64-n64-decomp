#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

f32 func_80026324(s32, void *);
s32 func_80026750(void *);
void func_80026870(void *, void *);
extern f64 D_800AB0E0;
extern void *D_800DB5D0;

void func_80027534(void *arg0) {
    s32 temp_v0_2;
    f32 temp_fa0;
    s32 temp_v0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s32 var_t8;

    if (!(M2C_FIELD(arg0, u8 *, 0) & 0x52)) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 1);
        if (temp_v0 & 0x10) {
            M2C_FIELD(arg0, u8 *, 1) = (u8) (temp_v0 & 0xFFEF);
        } else if (!(temp_v0 & 0xD1)) {
            var_t8 = temp_v0 & 0x98;
            if (!(M2C_FIELD(D_800DB5D0, u8 *, 0x119) & 0x20)) {
                M2C_FIELD(arg0, s8 *, 4) = (s8) (M2C_FIELD(arg0, s8 *, 4) - 1);
                if (M2C_FIELD(arg0, s8 *, 4) < 0) {
                    temp_v0_2 = func_80026750(arg0);
                    if (temp_v0_2 != 0) {
                        func_80026870(arg0, (void *) temp_v0_2);
                        M2C_FIELD(arg0, s8 *, 4) = 0;
                        M2C_FIELD(arg0, s32 *, 0x80) = temp_v0_2;
                    } else {
                        M2C_FIELD(arg0, s8 *, 4) = 1;
                    }
                }
            } else {
                goto block_10;
            }
        } else {
            var_t8 = temp_v0 & 0x98;
block_10:
            if ((var_t8 == 0) && (temp_v0 & 0x41)) {
                if (!(M2C_FIELD(D_800DB5D0, u8 *, 0x119) & 0x20)) {
                    temp_fv0 = func_80026324(M2C_FIELD(arg0, s32 *, 0x80), arg0);
                    if (temp_fv0 != 0.0f) {
                        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x70);
                        temp_fa0 = (f32) ((f64) temp_fv1 * D_800AB0E0);
                        if (temp_fv0 < temp_fv1) {
                            if (temp_fv0 < M2C_FIELD(arg0, f32 *, 0x54)) {
                                if (temp_fv0 < temp_fa0) {
                                    M2C_FIELD(arg0, f32 *, 0x70) = temp_fa0;
                                } else {
                                    M2C_FIELD(arg0, f32 *, 0x70) = temp_fv0;
                                }
                                temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x54);
                                M2C_FIELD(arg0, s8 *, 2) = 0x50;
                                M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) | 8);
                                M2C_FIELD(arg0, f32 *, 0x68) = (f32) (((temp_fv0_2 - M2C_FIELD(arg0, f32 *, 0x70)) / M2C_FIELD(arg0, f32 *, 0x6C)) * temp_fv0_2);
                            }
                        }
                    }
                }
            }
        }
    }
}

