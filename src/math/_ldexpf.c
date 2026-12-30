#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80072BC0 in AeroGauge (local match library) (matched), with its names changed by decompdecomp */
/**
 * Local and parameter names, comment, folder.
 */
f64
_ldexpf(f64 value, s32 exponent)
{
    s32 scale;

    if ( exponent ) {
	scale = 1 << exponent;
	value *= (f64)scale;
    }

    return ( value );
}

