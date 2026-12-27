#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_80072BC0 in AeroGauge (local match library) (matched), with its names changed by decompdecomp */
f64
_ldexpf(f64 in, s32 ex)
{
    s32 exp;

    if ( ex ) {
	exp = 1 << ex;
	in *= (f64)exp;
    }

    return ( in );
}

