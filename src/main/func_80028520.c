#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_80026DEC(void **, s32);
void func_80027534(void *);
s32 func_800276E4(void *);
void func_80027DE0(void *);
void func_80028604(void *, void **);
void *func_80031B90(s16);
extern void *D_800DB5D0;
extern void *D_80162754;
extern char D_80162758[];
typedef void (*StateCallback)(void);
void func_80029DFC(void);

void func_80028520(void) {
    void *sp24;
    s16 temp_t7;
    u8 temp_v0;
    void *temp_s0;

    sp24 = func_80031B90(*(s16 *)((u8 *)D_800DB5D0 + 0x22));
    temp_s0 = ((u16) *(s16 *)((u8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    func_80027DE0(temp_s0);
    func_80026DEC((void **)temp_s0, *(u16 *)((u8 *)temp_s0 + 0xC));
    func_80027534(temp_s0);
    if (func_800276E4(temp_s0) > 0) {
        if (*(u16 *)((u8 *)D_80162754 + 0x18) == *(u16 *)((u8 *)temp_s0 + 0xC)) {
            temp_v0 = *(u8 *)temp_s0;
            temp_t7 = temp_v0 & 0xFFDF;
            if (temp_v0 & 0x20) {
                *(volatile u8 *)temp_s0 = (temp_v0 & 0xFFDF);
                *(u8 *)temp_s0 = (u8) (temp_t7 | 2);
                *(StateCallback *)D_800DB5D0 = func_80029DFC;
            }
        }
    }
    func_80028604(temp_s0, sp24);
}

