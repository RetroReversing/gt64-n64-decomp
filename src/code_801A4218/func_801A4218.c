#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_8015FD98;
extern s8 D_80162CA0[];
extern s8 D_80162CB0[];
extern void *D_800DB5D0;
void func_80001854(s32, s32);
void func_801A2610(s32, u8);
s32 func_801A27B8(s32);
s32 func_800017B4(u16, u16);

void func_801A4360(void);
void func_801A48E8(void);
void func_801A55AC(void);
void func_801A445C(void);
void func_801A4520(void);
void func_801A4134(void);
extern void (*D_80162D14)(void);
void func_801A4218(void) {
    s32 temp_v0;

    func_801A2610((s32)D_80162CB0, 1);
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {
        *(s16 *)((s8 *)D_800DB5D0 + 0x158) = 0x4800;
        *(s16 *)((s8 *)D_800DB5D0 + 0x15A) = 0x48FF;
        *(s16 *)((s8 *)D_800DB5D0 + 0x15E) = 0xE;
        *(s16 *)((s8 *)D_800DB5D0 + 0x160) = 2;
        *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0x3C;
        D_8015FD98 = *(s16 *)(D_80162CA0 + 0x10);
        if (*(s16 *)D_80162CA0 == 0) {
            func_80001854((s32)func_801A4360, (s32)func_801A48E8);
            return;
        }
        if (*(s16 *)D_80162CA0 == 2 && *(s16 *)(D_80162CA0 + 6) == 1) {
            func_80001854((s32)func_801A4360, (s32)func_801A55AC);
            return;
        }
        D_80162D14 = func_801A445C;
        func_80001854((s32)func_801A4360, (s32)func_801A4520);
        return;
    }
    if (temp_v0 < 0) {
        *(s16 *)((s8 *)D_800DB5D0 + 0x160) = 0;
        func_800017B4(0x48E0, 0x48EF);
        *(void (**)(void))D_800DB5D0 = func_801A4134;
    }
}

