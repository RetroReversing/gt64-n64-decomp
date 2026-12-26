#include "common_local_source_395136992074.h"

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
