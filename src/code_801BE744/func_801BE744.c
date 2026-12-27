#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; } S0;
typedef struct { s16 unk0; s16 unk2; s16 unk4; u8 pad6[2]; u8 unk8[8]; } Sub;
extern S0 *D_800DB5D0;
extern s16 D_801CB460, D_801CB462, D_801CB464, D_801CB466;
extern u8 D_801CB461;
extern u8 D_801CB463;
extern u8 D_801C9040[][4][11];
extern u16 D_80093790;
void func_801A2610(void *, u8);
void func_801A2760(void *, u8);
s32 func_801A27B8(s32);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_801BE950(void);

void func_801BE744(void) {
    Sub *s = (Sub *)((u8 *)D_800DB5D0 + 0x120);
    s32 r;

    func_801A2610(s, D_801CB461);
    func_801A2760(&s->unk2, D_801CB463);
    r = func_801A27B8(0);
    if (r > 0) {
        if (s->unk0 == D_801CB460 && s->unk2 == D_801CB462) {
            s->unk4 = 4;
        } else {
            s->unk4++;
        }
        if (s->unk4 >= 4) {
            D_800DB5D0->unk1C = 0x7530;
            D_800DB5D0->unk0 = func_801BE950;
        }
    } else if (r < 0) {
        s->unk8[s->unk4] = 0;
        s->unk4--;
        if (s->unk4 < 0) {
            s->unk4 = 0;
        }
    }
    if (s->unk4 >= 3) {
        s->unk0 = D_801CB460;
        s->unk2 = D_801CB462;
    }
    D_800DB5D0->unk40 = D_801CB464 + s->unk0 * 0x16;
    D_800DB5D0->unk48 = D_801CB466 - s->unk2 * 0x1A;
    s->unk8[s->unk4] = D_801C9040[D_80093790][s->unk2][s->unk0];
    func_8000DEA8(1);
    func_8000BFFC();
}

