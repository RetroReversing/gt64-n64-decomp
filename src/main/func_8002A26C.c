#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80028604();
s32 func_80029C84();
s32 func_80031B90();
extern void *D_800DB5D0;
extern s16 D_8015FD60;
extern char D_80162758[];
extern s32 func_8002A370;

void func_8002A26C(void) {
    void *temp_a0;
    s32 temp_v0;

    temp_a0 = (*(u16 *)((u8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    if (func_80029C84(temp_a0) != 0) {
        temp_v0 = *(u8 *)((u8 *)temp_a0 + 5);
        if ((temp_v0 == 0) && (D_8015FD60 >= 2)) {
            *(u8 *)((u8 *)temp_a0 + 5) = 1U;
        } else if ((temp_v0 != 0) && (D_8015FD60 < 2)) {
            *(u8 *)((u8 *)temp_a0 + 5) = 0U;
        }
        *(s32 **)D_800DB5D0 = &func_8002A370;
    }
    func_80028604((*(u16 *)((u8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758, func_80031B90((s16) *(u16 *)((u8 *)D_800DB5D0 + 0x22)));
}

