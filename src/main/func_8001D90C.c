#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define FIELD(p, t, off) (*(t *)((u8 *)(p) + (off)))

extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;
extern u8 D_80162758[];

void *func_80015504(void);
s32 func_80014524(s32);
void func_800157A8(s32, s32);
void func_800290CC(s32, void *);
void func_8001DA78(void);

void func_8001D90C(void) {
    s32 v0;
    void *v1;

    D_800DB5D4 = FIELD(D_800DB5D0, void *, 0xC);
    FIELD(D_800DB5D0, u16, 0x15A) = FIELD(D_800DB5D4, u16, 0x16A);
    func_800157A8(FIELD(D_800DB5D0, u16, 0x22) - 1, FIELD(D_800DB5D4, u16, 0x16A));
    if (FIELD(D_800DB5D0, s16, 0x162) == 1) {
        D_8016090E = FIELD(D_800DB5D0, s16, 0x150);
    }
    D_800DB5D4 = FIELD(D_800DB5D0, void *, 0xC);
    v0 = func_80014524(0);
    if (v0 >= 0) {
        func_800290CC(v0 + 1, D_80162758 + FIELD(D_800DB5D0, u16, 0x22) * 0xA8 - 0xA8);
    }
    if (FIELD(D_800DB5D0, s16, 0x150) >= D_8015FC34) {
        v1 = FIELD(D_800DB5D4, void *, 0xC);
        FIELD(v1, u8, 0x121) |= FIELD(D_800DB5D0, u16, 0x22);
        D_8015FC30 &= ~FIELD(D_800DB5D0, u16, 0x22);
        FIELD(D_800DB5D0, void *, 0) = func_8001DA78;
    }
    if (FIELD(FIELD(D_800DB5D4, void *, 0xC), u8, 0x123) != 0) {
        FIELD(D_800DB5D0, void *, 0) = func_8001DA78;
    }
    FIELD(D_800DB5D4, void *, 0x108) = func_80015504();
}

