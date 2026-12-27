#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_8002D8B4();
extern f64 D_800AB320;
extern char *D_800DB5D0;

void func_8002D800(char *arg0) {
    f64 min;

    if (!(*(s32 *)(D_800DB5D0 + 0x170) & 0x400000)) {
        min = D_800AB320;
        if (*(f64 *)(arg0 + 0x100) < min) {
            *(f64 *)(arg0 + 0x100) = min;
        }
        if (*(f64 *)(arg0 + 0x160) < min) {
            *(f64 *)(arg0 + 0x160) = min;
        }
        if (*(f64 *)(arg0 + 0x168) < min) {
            *(f64 *)(arg0 + 0x168) = min;
        }
    }
    func_8002D8B4(arg0, *(s16 *)(arg0 + 0x200));
}
