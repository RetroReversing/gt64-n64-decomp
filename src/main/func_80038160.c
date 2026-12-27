#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80042480(s32, s32, s32);

void func_80038160(f64 arg0) {
    if (arg0 < 0.0) {
        arg0 = -arg0;
    }
    if (arg0 < 15.0) {
        func_80042480(4, 0x3A, 0x80);
        return;
    }
    if (arg0 < 50.0) {
        func_80042480(4, 0x3B, 0x80);
        return;
    }
    func_80042480(4, 0x3C, 0x80);
}

