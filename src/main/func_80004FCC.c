#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80003A0C (93% similar) by autopilot */
extern s32 func_80001854(void *, void *);
extern s32 func_80001A24(s32, void *, s32);
extern s32 func_80001F44(s32);
extern s32 func_800021C0(s32);
extern s32 func_80008FBC(void);
extern void *D_800DB5D0;
extern s8 D_800E8834;
extern s8 D_800E8835;
extern s8 D_800E8839;
extern s32 D_800E883C;
extern s16 D_800DB244;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 func_800018A8;
extern s32 func_80005084;

extern short D_80114538;
void func_80004FCC(void) {
    D_800E8834 = 6;
    D_800E8835 = 0;
    func_80001A24((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    D_800E883C = func_800021C0(0);
D_800E883C = func_800021C0(6);
    func_80008FBC();
    {
        s32 t = D_800E883C;
        D_800E8839 = 0;
        func_80001F44(t);
    }
D_80114538 = 0;
    D_800DB244 = 0;
    func_80001854(&func_800018A8, &func_80005084);
    *(s32 *)((u8 *)D_800DB5D0 + 0x1C) = 4;
}

