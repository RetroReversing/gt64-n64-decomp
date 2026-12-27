#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s16 func_80042834(s16, s16, s16, s16);
typedef struct {
    unsigned int high : 1;
    unsigned int bits : 7;
} Flags;
extern u8 D_80199FF0[];

s16 func_80042780(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s16 temp_v0;
    u8 *temp_v0_2;

    temp_v0_2 = D_80199FF0 + (arg0 * 4);
    ((Flags*)&temp_v0_2[0x10])->bits |= (1 << arg1);
    if (*(s16 *)(D_80199FF0 + (arg0 * 2) + 0x30) != 0) {
        return 2;
    }
    temp_v0 = func_80042834(arg0, arg1, arg2, arg3);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    return 1;
}

