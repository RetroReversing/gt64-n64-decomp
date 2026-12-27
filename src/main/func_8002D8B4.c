#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;
extern f64 D_800AB328;
extern f64 D_800AB330;
extern f64 D_800AB338;
extern s16 D_8015FD16[];

extern s16 func_80042480(s16, s16, s16);

void func_8002D8B4(void *arg0, s16 arg1) {
    u16 id = *(u16 *)((u8 *)arg0 + 0x2D4);
    f64 temp_fv0;
    f64 var_fv1;

    if (*(s32 *)(D_800DB5D0 + 0x170) & 0x400000) {
        temp_fv0 = *(f64 *)((u8 *)arg0 + 0x158);
        if (temp_fv0 < 0.0) {
            var_fv1 = -temp_fv0;
        }
 else {
            var_fv1 = temp_fv0;
        }
        if (var_fv1 < 1.0) {
            D_8015FD16[*(u16 *)(D_800DB5D0 + 0x22)] = -2;
        }
        *(f64 *)((u8 *)arg0 + 0x180) = 0.0;
    }
 else if (arg1 != 0) {

        *(f64 *)((u8 *)arg0 + 0x180) += D_800AB328;
        if (*(f64 *)((u8 *)arg0 + 0x180) >= 1.0) {
            *(f64 *)((u8 *)arg0 + 0x180) = 1.0;
        }
        if ((*(s16 *)((u8 *)arg0 + 0x3B4) >= 0x14) && (*(s16 *)((u8 *)arg0 + 0x3B4) < 0x29)) {
            *(s32 *)(D_800DB5D0 + 0x174) |= 0x04000000;
            *(s16 *)((u8 *)arg0 + 0x3B4) = 0;
            func_80042480((s16)id, 0xF, 0x80);
        }
 else {
            *(s16 *)((u8 *)arg0 + 0x3B4) = 0;
        }
    }
 else {


        *(f64 *)((u8 *)arg0 + 0x180) -= D_800AB330;
        if (*(f64 *)((u8 *)arg0 + 0x180) < 0.0f) {
            *(f64 *)((u8 *)arg0 + 0x180) = 0.0f;
        }
        if (D_800AB338 <= *(f64 *)((u8 *)arg0 + 0x160)) {
            *(s16 *)((u8 *)arg0 + 0x3B4) = 0x3C;
        }
    }
    *(s16 *)((u8 *)arg0 + 0x3B4) = *(s16 *)((u8 *)arg0 + 0x3B4) - 1;
    if (*(s16 *)((u8 *)arg0 + 0x3B4) < 0) {
        *(s16 *)((u8 *)arg0 + 0x3B4) = 0;
    }
}

