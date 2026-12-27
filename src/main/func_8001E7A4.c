#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;

void *func_8000B8F0(void *);
u16 func_8001DB58(void *, void *);
s16 func_80020674(NearestTrackPoint *);
void func_80025B38(s32, s32);
extern f64 D_800AAD20;
extern f64 D_800AAD28;
extern void *D_800DB5D0;

void func_8001E7A4(void *arg0) {
    void *temp_v0_2;
    void *temp_s0;
    s32 sp24;
    s32 temp_v0;

    temp_s0 = *(s32 **)((s8 *)D_800DB5D0 + 0x120);
    *(s16 *)((s8 *)temp_s0 + 0x56) = func_8001DB58(arg0, temp_s0);
    temp_v0 = func_80020674((NearestTrackPoint *)temp_s0);
    sp24 = temp_v0;
    func_80025B38(temp_v0, *(s16 *)((s8 *)D_800DB5D0 + 0x15C));
    *(s16 *)((s8 *)D_800DB5D0 + 0x15C) = (s16) sp24;
    *(s16 *)((s8 *)temp_s0 + 0x54) = (s16) sp24;
    temp_v0_2 = func_8000B8F0(temp_s0);
    *(f32 *)((s8 *)D_800DB5D0 + 0x64) = (f32) ((f64) *(f32 *)((s8 *)temp_v0_2 + 0xF0) + D_800AAD20);
    *(f32 *)((s8 *)D_800DB5D0 + 0x5C) = (f32) (D_800AAD28 - (f64) *(f32 *)((s8 *)temp_v0_2 + 0xF4));
}

