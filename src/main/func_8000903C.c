#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 key; s32 value; } Entry;
extern Entry D_8010FFD0[16];

s32 func_8000903C(s32 arg0) {
    s32 var_v1; Entry *var_v0;
    var_v1 = 0; var_v0 = D_8010FFD0;
loop_1:
    var_v1 += 1;
    if (arg0 != var_v0->key) {
        goto skip;
    }
    var_v0->key = -1;
    var_v0->value = 0;
    var_v1 = 0;
    goto done;
skip:
    var_v0++;
    if (var_v1 < 16) {
        goto loop_1;
    }
done:
    return var_v1;
}

