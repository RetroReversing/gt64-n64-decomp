#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Multiplies value by factor and by 60, the NTSC frame rate, to turn a per-frame amount into a per-second one. */
f64 func_800375EC(f64 factor, f64 value) {
    return value * factor * 60.0;
}
