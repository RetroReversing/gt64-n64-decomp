#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s8 D_800E8834;
extern s8 D_800E8835;
extern s16 D_800E884C;
extern s16 D_80114538;
extern u16 D_800E8868;
extern s8 D_800E8839;
extern s32 D_800E883C;
extern s32 D_800665B4[];
extern s32 D_800665D4[];
extern void *D_800DB5D0;
extern char D_F0500[];
extern char D_129700[];
extern char D_801A2520[];
void func_800018A8(void);
void func_800045E8(void);
s32 func_80001A24(void *, void *, s32);
s32 func_8000239C(s32);
void func_80008FBC(void);
s32 func_80001F44(s32);
void func_80031B48(s32);
void func_80044734(s32, s32);
void func_80001854(s32, s32);

void func_80004430(void) {
    s32 t9;
    s32 v;

    D_800E8834 = 5;
    D_800E8835 = 0;
    D_80114538 = 2;
    func_80001A24((void *)(s32)D_F0500, D_801A2520, (s32)(D_129700 - D_F0500));
    func_8000239C(D_800E8868 - 1);
    t9 = (s32)(D_800E8868 - 1) & 0xFE;
    if (D_800E884C != 4 && D_800E884C != 9) {
        v = func_80001A24((void *)D_800665B4[t9], (void *)D_800665D4[t9 / 2], D_800665B4[t9 + 1] - D_800665B4[t9]);
D_800E883C = v;
    }
 else {
        v = func_80001A24((void *)D_800665B4[t9], (void *)D_800665D4[t9 / 2], D_800665B4[t9 + 1] - D_800665B4[t9]);
D_800E883C = v;
    }

    func_80008FBC();
    if (D_800E884C < 8) {
        D_800E8839 = 0;
    } else {
        D_800E8839 = 0;
    }
    D_800E883C = func_80001F44(D_800E883C);
    func_80031B48(0);
    func_80044734(0, 0);
    func_80044734(0, 1);
    func_80001854((s32)func_800018A8, (s32)func_800045E8);
    *(s32 *)((u8 *)D_800DB5D0 + 0x1C) = 8;
}



