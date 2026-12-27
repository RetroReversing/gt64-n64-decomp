#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_800118C0(void *);
extern u8 *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern s16 D_8015FC38;
extern s16 D_8015FD60;
extern u16 D_8015FD64;
extern u8 D_8015FD68;
extern u8 D_8015FD6B;
extern s32 D_8015FD6C;
extern void func_8000172C(void);
extern void func_80011BB0(void);
extern void func_80011D94(void);

void func_800119B4(void) {
    s16 *sub = (s16 *)(D_800DB5D0 + 0x120);

    if (D_800E884C == 1) {
        if (D_8015FC38 == 0x18) {
            sub[0] = 0;
            sub[6] = 0;
            if (D_800E884E == 3) {
                D_8015FD64 = D_8015FD68;
                *(void (**)(void))D_800DB5D0 = func_80011D94;
            } else if (D_800E884E == 2 || D_800E884E == 1) {
                D_8015FD64 = D_8015FD6B;
                *(void (**)(void))D_800DB5D0 = func_80011BB0;
            } else if (D_800E884E == 4) {
                D_8015FD64 = D_8015FD68;
                *(void (**)(void))D_800DB5D0 = func_80011BB0;
            }
        } else {
            if (D_800E884E == 2 || D_800E884E == 1) {
                D_8015FD64 = D_8015FD6B;
            } else {
                D_8015FD64 = D_8015FD68;
            }
            *(void (**)(void))D_800DB5D0 = func_80011BB0;
        }
    } else if (D_800E884C == 4 || D_800E884C == 5) {
        D_8015FD64 = D_8015FD68;
        if (D_8015FC38 == 0x18) {
            *(void (**)(void))D_800DB5D0 = func_80011D94;
        } else {
            *(void (**)(void))D_800DB5D0 = func_8000172C;
        }
    } else if (D_800E884C < 8) {
        D_8015FD64 = 0;
        *(void (**)(void))D_800DB5D0 = func_80011BB0;
    } else if (D_8015FC38 == 0x18) {
        *(void (**)(void))D_800DB5D0 = func_80011D94;
    } else {
        *(void (**)(void))D_800DB5D0 = func_8000172C;
    }
    if (D_8015FD64 == 7) {
        D_8015FD60 = 7;
    }
    func_800118C0(*(void **)((u8 *)D_8015FD6C + D_8015FD64 * 4));
}

