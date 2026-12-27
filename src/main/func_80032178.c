#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_80031D48(f32, u16);
void func_8003CC34(void **);

void func_80032178(void *arg0, void *arg1) {
    *(void **)arg0 = arg1;
    func_8003CC34((void **)arg0);
    *(f64 *)((u8 *)arg0 + 0x1F8) = func_80031D48(100.0f, *(u16 *)((u8 *)(*(void **)arg0) + 0x12));
}
