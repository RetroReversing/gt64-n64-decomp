#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8003FB4C (78% similar) by autopilot */
/* adapted from similar verified C in func_8003F550 (matched), with its names changed by decompdecomp */
extern void *D_800DB5D0;
extern void func_8002243C(void);
void func_8000BFFC(void);
void func_8000DEA8(int);

void func_800223E0(void) {
    s32 var_v0;

    var_v0 = *((u8 *)D_800DB5D0 + 0x84);
    var_v0 += 16;
    if (var_v0 >= 0xFF) {

        *((void (**)(void))D_800DB5D0) = func_8002243C;
        var_v0 = 0xFF;
    }
    *((u8 *)D_800DB5D0 + 0x84) = (u8)var_v0;
    func_8000DEA8(1);
    func_8000BFFC();
}

