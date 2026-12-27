#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef void (*StateUpdate)(void);

s32 func_80014524(s32);
void func_800157A8(s32, s32);
s32 func_8001653C(void);
void func_8001C25C(void);
void func_8001C4A4(void);
s16 func_800434D8(s16);
s32 func_80044734(s32, s16);
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;
extern void func_8001CA20(void);
extern void func_8001CA6C(void);
extern void func_80028CD8(void);

void func_8001C864(void) {
    s32 index;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    func_80014524(0);
    func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
        D_8016090E = M2C_FIELD(D_800DB5D0, s16 *, 0x150);
    }
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) >= D_8015FC34) {
        M2C_FIELD(M2C_FIELD(D_800DB5D4, void **, 0xC), u8 *, 0x121) |= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D4, StateUpdate *, 0x14) = func_80028CD8;
        M2C_FIELD(D_800DB5D4, u16 *, 0x20) |= 0x8000;
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_8001CA20;
    } else if (M2C_FIELD(M2C_FIELD(D_800DB5D4, void **, 0xC), u8 *, 0x123) != 0) {
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_8001CA20;
    } else if (func_8001653C() != 0) {
        index = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
        func_800434D8(index);
        func_80044734(1, (s16)index);
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_8001CA6C;
    }
    func_8001C4A4();
    func_8001C25C();
}

