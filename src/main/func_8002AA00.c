#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80029C84();
s32 func_8002A59C();
s32 func_80031B90();
s32 func_80032178();
extern void *D_800DB5D0;
extern char D_8015FDC8[];
extern char D_80162758[];
extern s32 func_8002AAC4;

void func_8002AA00(void) {
    void *temp_a0;
    void *sp1C;

    temp_a0 = (*(u16 *)((s8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    sp1C = temp_a0;
    if (func_80029C84(temp_a0) != 0) {
        func_80032178(func_80031B90((s16) *(u16 *)((s8 *)D_800DB5D0 + 0x22)), (*(u16 *)((s8 *)D_800DB5D0 + 0x22) * 0x16) - 0x16 + D_8015FDC8);
        *(s32 **)D_800DB5D0 = &func_8002AAC4;
    }
    func_8002A59C(sp1C);
}

