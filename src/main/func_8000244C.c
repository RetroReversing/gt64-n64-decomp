#include "common_local_source_395136991258.h"

extern s32 **D_80114580;

void func_8000244C(void) {
    s32 **var_v0;
    s32 *var_a0;
    s32 *var_v1;

    var_v0 = D_80114580;
    var_v1 = *var_v0;
    if (var_v1 != NULL) {
        do {
            var_a0 = var_v1;
            if (*var_v1 != 0) {
                do {
                    var_a0 += 7;
                } while (*var_a0 != 0);
            }
            var_v1 = (s32 *)var_v0[10];
            var_v0 += 10;
        } while (var_v1 != NULL);
    }
}
