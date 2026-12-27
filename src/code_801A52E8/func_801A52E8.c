#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[0x138]; s16 unk158; s16 unk15A; u8 pad15C[2]; s16 unk15E; u8 pad160[2]; s16 unk162; } S;
extern S *D_800DB5D0;
extern void (*D_80162D14)(void);
void func_801A5354(void);
void func_801A4520(void);

void func_801A52E8(void) {
    D_800DB5D0->unk1C--;
    if (D_800DB5D0->unk1C < 0) {
        D_800DB5D0->unk158 = 0x4B00;
        D_800DB5D0->unk15A = 0x4BFF;
        D_800DB5D0->unk15E = 0xE;
        D_80162D14 = func_801A5354;
        D_800DB5D0->unk0 = func_801A4520;
    }
}

