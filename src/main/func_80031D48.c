#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_80031D48(f32 arg0, u16 arg1) {
    f32 value;

    switch (arg1) {
    case 0:
        value = (f32)((f64)arg0);
        break;
    case 9:
        value = (f32)((f64) arg0 * 0.9);
        break;
    case 8:
        value = (f32)((f64) arg0 * 0.8);
        break;
    case 7:
        value = (f32)((f64) arg0 * 0.7);
        break;
    case 6:
        value = (f32)((f64) arg0 * 0.6);
        break;
    case 5:
        value = (f32)((f64) arg0 * 0.5);
        break;
    case 4:
        value = (f32)((f64) arg0 * 0.4);
        break;
    case 3:
        value = (f32)((f64) arg0 * 0.3);
        break;
    case 2:
        value = (f32)((f64) arg0 * 0.2);
        break;
    case 1:
        value = (f32)((f64) arg0 * 0.1);
        break;
    default:
        value = (f32)((f64) arg0 * 0.1);
        break;
    }
    return value;
}

