#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_801A5064 (100% similar) by autopilot */
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Block16;

extern Block16 D_801C0580;
extern s16 D_80162CBC;
extern s16 D_8015FD88[];
extern s32 D_80162D70;
extern u8 *D_800DB5D0;
extern void func_801A5938(void);
extern void func_801A6118(void);
extern void func_801A47BC(void);
s32 func_801A27B8(s32 arg0);
void func_801A2610(void *arg0, u8 arg1);
void func_801A2760(void *arg0, s32 arg1);

void func_801A5A00(void) {
    s32 buf[6];
    s32 temp;
    s32 ret;

    *(Block16 *)&buf[0] = D_801C0580;
    func_801A2760(&D_80162CBC, 4);
    temp = D_80162CBC;
    if (temp != 4) {
        func_801A2610(&D_8015FD88[temp], ((u8 *)&buf[0])[0x23 - 0x20 + temp * 4]);
    }
    ret = func_801A27B8(0);
    if (ret > 0) {
        if (D_80162CBC == 4) {
            D_80162D70 = (s32)func_801A5938;
            *(s32 *)D_800DB5D0 = (s32)func_801A6118;
            return;
        }
        D_80162CBC = 4;
        return;
    }
    if (ret < 0) {
        *(s16 *)(D_800DB5D0 + 0x158) = 0x4600;
        *(s16 *)(D_800DB5D0 + 0x15A) = 0x46FF;
        *(s32 *)D_800DB5D0 = (s32)func_801A47BC;
    }
}
