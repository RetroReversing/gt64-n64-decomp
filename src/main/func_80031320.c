#include "common_local_source_395136991975.h"

s32 func_80031320(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_t9;
    s32 temp_t0;

    temp_t9 = arg2 - (arg2 / arg3) * arg3;
    temp_t0 = (arg1 - arg0) * temp_t9;
    return (temp_t0 / arg3) + arg0;
}
