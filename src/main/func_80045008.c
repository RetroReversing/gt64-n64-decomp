#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80012510 in Knockout Kings 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 p[0xBD]; u8 b9; } O;
u8 musRandomRange(u8, u8 *, O *);
u8 *func_80045008(O *o, u8 *s) {
    u8 k = *s++;
    (*(u8 *)((char *)o + 0xEF)) = musRandomRange(k, s, o);
    (*(u8 *)((char *)o + 0xEF)) += *s++;
    return s;
}

