#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 D_800AB988;
extern f64 D_800AB990;
extern f64 D_800AB998;

/* Blends two motion terms: half of the third argument scaled by D_800AB988, plus the product of the first two over D_800AB990, then scaled by D_800AB998. */
f64 func_8003760C(f64 first, f64 second, f64 third) {
    return (((third * D_800AB988) / 2.0) + ((first * second) / D_800AB990)) * D_800AB998;
}

