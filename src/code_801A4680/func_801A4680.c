#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x154]; s16 unk158; s16 unk15A; } S0;
typedef struct { s16 unk0; u8 pad2[4]; s16 unk6; u8 pad8[0xA]; s16 unk12; } Q;
extern S0 *D_800DB5D0;
extern Q D_80162CA0;
extern u8 D_80162CB2[];
extern u16 D_800E8870;
extern u16 D_80162D78;
extern void (*D_80162D70)(void);
extern void (*D_80162D14)(void);
void func_801A2610(void *, u8);
s32 func_801A27B8(s32);
void func_801A45C8(void);
void func_801A6118(void);
void func_801A5884(void);
void func_801A5B10(void);

void func_801A4680(void) {
    s32 n;
    s32 r;

    if (D_80162CA0.unk0 == 1 && (D_800E8870 == 0x1234 || D_80162D78 == 0x1234)) {
        n = 0xB;
    } else {
        n = 5;
    }
    if (n < D_80162CA0.unk12) {
        D_80162CA0.unk12 = 0;
    }
    func_801A2610(D_80162CB2, n);
    r = func_801A27B8(0);
    if (r != 0) {
        D_800DB5D0->unk158 = 0x4900;
        D_800DB5D0->unk15A = 0x49FF;
        if (r > 0) {
            switch (D_80162CA0.unk0) {
            case 1:
                D_80162D70 = func_801A45C8;
                D_800DB5D0->unk0 = func_801A6118;
                break;
            case 2:
                if (D_80162CA0.unk6 == 0) {
                    D_800DB5D0->unk0 = func_801A5884;
                } else {
                    D_800DB5D0->unk0 = func_801A5B10;
                }
                break;
            }
        } else {
            D_800DB5D0->unk0 = D_80162D14;
        }
    }
}

