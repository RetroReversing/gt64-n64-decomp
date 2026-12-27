#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *a; s16 b; s16 c; } E;
typedef struct { void (*unk0)(void); u8 pad4[0x124]; s16 unk128; } S0;
extern S0 *D_800DB5D0;
extern E D_80093850[];
extern u16 D_80093790;
extern u16 D_800F1410;
void func_801AE568(void);
void func_8000CD84(void *, s32, s32, s32, s32);
void func_8000CE80(void *, s32, s32, s32, s32, s32);
void func_8000D104(s32, s32, s32, s32);
void func_801B0888(void);
void func_801B05CC(void);

void func_801B06A4(void) {
    s32 a;
    s32 b;

    if (D_800F1410 & 0x200) {
        D_800DB5D0->unk128 = 0;
    }
    if (D_800F1410 & 0x100) {
        D_800DB5D0->unk128 = 1;
    }
    func_801AE568();
    func_8000CD84(D_80093850[D_80093790 + 0x8A].a, D_80093850[D_80093790 + 0x8A].b, D_80093850[D_80093790 + 0x8A].c, 7, 8);
    if (D_800DB5D0->unk128 == 0) {
        a = 0xFF;
        b = 0x60;
    } else {
        a = 0x60;
        b = 0xFF;
    }
    func_8000CE80(D_80093850[D_80093790 + 0x8D].a, D_80093850[D_80093790 + 0x8D].b, D_80093850[D_80093790 + 0x8D].c, 4, 8, a);
    func_8000CE80(D_80093850[D_80093790 + 0x90].a, D_80093850[D_80093790 + 0x90].b, D_80093850[D_80093790 + 0x90].c, 4, 8, b);
    if (D_800F1410 & 0x8000) {
        if (D_800DB5D0->unk128 != 0) {
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            D_800DB5D0->unk0 = func_801B0888;
        } else {
            D_800DB5D0->unk0 = func_801B05CC;
        }
    }
}

