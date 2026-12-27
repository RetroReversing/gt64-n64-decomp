#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Block16;

extern Block16 D_801C0570;
extern s16 D_80162CAC;
extern s16 D_8015FD80[];
extern s32 D_80162D70;
extern u8 *D_800DB5D0;
extern void func_801A3354(void);
extern void func_801A6118(void);
extern void func_801A4ED0(void);
s32 func_801A27B8(s32 arg0);
void func_801A2610(void *arg0, u8 arg1);
void func_801A2760(void *arg0, s32 arg1);

void func_801A5064(void) {
    s32 buf[6];
    s32 temp;
    s32 ret;

    *(Block16 *)&buf[0] = D_801C0570;
    func_801A2760(&D_80162CAC, 3);
    temp = D_80162CAC;
    if (temp != 3) {
        func_801A2610(&D_8015FD80[temp], ((u8 *)&buf[0])[0x23 - 0x20 + temp * 4]);
    }
    ret = func_801A27B8(0);
    if (ret > 0) {
        if (D_80162CAC == 3) {
            D_80162D70 = (s32)func_801A3354;
            *(s32 *)D_800DB5D0 = (s32)func_801A6118;
            return;
        }
        D_80162CAC = 3;
        return;
    }
    if (ret < 0) {
        *(s16 *)(D_800DB5D0 + 0x158) = 0x4600;
        *(s16 *)(D_800DB5D0 + 0x15A) = 0x46FF;
        *(s32 *)D_800DB5D0 = (s32)func_801A4ED0;
    }
}
