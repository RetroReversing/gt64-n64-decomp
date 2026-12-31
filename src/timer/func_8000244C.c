#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 **gTrackNodeTable;

/* Walks each track node list in gTrackNodeTable, stepping through its entries until the zero terminator is reached. */ void func_8000244C(void) {
    s32 **var_v0;
    s32 *var_a0;
    s32 *var_v1;

    var_v0 = gTrackNodeTable;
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

