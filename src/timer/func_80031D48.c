#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Scales amount by level/10 for levels 2-9. Level 0 keeps amount whole; level 1 and any other level use 0.1. */
f32 func_80031D48(f32 amount, u16 level) {
    f32 scaled;

    switch (level) {
    case 0:
        scaled = (f32)((f64)amount);
        break;
    case 9:
        scaled = (f32)((f64) amount * 0.9);
        break;
    case 8:
        scaled = (f32)((f64) amount * 0.8);
        break;
    case 7:
        scaled = (f32)((f64) amount * 0.7);
        break;
    case 6:
        scaled = (f32)((f64) amount * 0.6);
        break;
    case 5:
        scaled = (f32)((f64) amount * 0.5);
        break;
    case 4:
        scaled = (f32)((f64) amount * 0.4);
        break;
    case 3:
        scaled = (f32)((f64) amount * 0.3);
        break;
    case 2:
        scaled = (f32)((f64) amount * 0.2);
        break;
    case 1:
        scaled = (f32)((f64) amount * 0.1);
        break;
    default:
        scaled = (f32)((f64) amount * 0.1);
        break;
    }
    return scaled;
}
