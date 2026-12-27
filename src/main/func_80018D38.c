#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef void (*StateUpdate)(void);

void *func_800015C0(StateUpdate, u32, s32);
void func_80014B08(s16);
void func_80014D78(s16);
void func_800153C0(s32);
s32 func_8001653C(void);
s32 func_80018BB0(void);
s16 func_800434D8(s16);
s32 func_80044734(s32, s16);
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC34;
extern s16 D_8015FD18;
extern void func_8001626C(void);
extern void func_80018E98(void);
extern void func_80019014(void);
extern void func_8001909C(void);
extern void func_80028CD8(void);

void func_80018D38(void) {
    s32 temp_v0;

    if (func_80018BB0() != 0) {
        M2C_FIELD(D_800DB5D4, StateUpdate *, 0x14) = func_80028CD8;
        M2C_FIELD(D_800DB5D4, u16 *, 0x20) |= 0x8000;
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_80018E98;
    } else if (D_8015FD18 < 0) {
        if (func_800015C0(&func_8001626C, 0xFFF0, 1) != 0) {
            M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_80019014;
        }
    } else if (func_8001653C() != 0) {
        temp_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
        func_800434D8(temp_v0);
        func_80044734(1, (s16)temp_v0);
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_8001909C;
    }
    if (D_8015FC34 == 0x18) {
        func_800153C0(0xC8);
    }
    func_80014B08(M2C_FIELD(D_800DB5D0, s16 *, 0x150));
    func_80014D78((s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x150) + 1));
}

