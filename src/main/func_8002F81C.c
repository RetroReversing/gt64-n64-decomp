#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_800301C4(f64, f64);
s32 func_800302A4(void *);
s32 func_800303FC(void *);
s32 func_8003112C(void *);
s32 func_80033794(void *);
extern f64 D_800AB528;
extern f64 D_800AB530;
extern f64 D_800AB538;
extern void *D_800DB5D0;

void func_8002F81C(void *arg0) {
    f64 temp_fa1;
    f64 temp_fv0;
    f64 temp_x;

    temp_x = *(f64 *)((u8 *)arg0 + 0x108);
    temp_fv0 = temp_x * D_800AB528;
    temp_fa1 = temp_fv0 * temp_fv0;
    *(f64 *)((u8 *)arg0 + 0x1D8) = temp_fv0;
    *(f64 *)((u8 *)arg0 + 0x1E0) = temp_fa1;
    *(f64 *)((u8 *)arg0 + 0x1E8) = (f64) (temp_fv0 * D_800AB530);
    if (*(s32 *)((u8 *)D_800DB5D0 + 0x170) & 0x200) {
        *(f64 *)((u8 *)arg0 + 0x1E8) = (f64) (*(f64 *)((u8 *)arg0 + 0x1E8) * D_800AB538);
    }
    *(f64 *)((u8 *)arg0 + 0x1F0) = func_800301C4((f64) *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 4) + 0x1C), temp_fa1);
    func_800302A4(arg0);
    func_800303FC(arg0);
    func_80033794(arg0);
    func_8003112C(arg0);
}

