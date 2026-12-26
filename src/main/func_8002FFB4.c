#include "common_local_source_395136991960.h"

extern f64 D_800AB5B8;
extern f64 D_800AB5C0;

f64 func_8002FFB4(f64 arg0, f64 arg1) {
    f64 temp_fv0;
    f64 ret;

    temp_fv0 = (arg1 / D_800AB5B8) * D_800AB5C0;
    if (temp_fv0 < 0.0) {
        arg1 = -temp_fv0;
    } else {
        arg1 = temp_fv0;
    }
    if (arg1 == 0.0) {
        ret = 0.0;
    } else {
        ret = arg0 / arg1;
    }
    return ret;
}
