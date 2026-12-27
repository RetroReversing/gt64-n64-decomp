#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x1E]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; u8 pad50[0x24]; u16 unk74; u8 pad76[0xAA]; s16 unk120; } S0;
extern S0 *D_800DB5D0;
extern u16 D_800E8850;
extern u16 D_8015FD1C;
extern u8 D_8011A5A0[];
extern u8 D_801C1580[];
void func_800421E4(s32);
void func_800422F8(s32);
void func_800015C0(void (*)(void), s32, s32);
void func_8000C198(void *, void *, s32);
void func_8000D0B8(s32, s32, s32, s32);
void func_801AD07C(void);
void func_801B8330(void);
void func_801B8448(void);
void func_801B8560(void);
void func_801BBB84(void);
void func_801BC010(void);
void func_801BC084(void);
void func_801BC4E4(void);
void func_801BC728(void);
void func_801BD290(void);
void func_801BD464(void);

void func_801BB9C0(void) {
    func_800421E4(4);
    func_800422F8(1);
    D_800DB5D0->unk74 = D_800E8850;
    func_800015C0(func_801BD464, 0x4800, 1);
    func_800015C0(func_801AD07C, 0x4801, 1);
    func_800015C0(func_801BD290, 0x4802, 1);
    D_800DB5D0->unk22 = 1;
    D_800DB5D0->unk40 = 32.0;
    D_800DB5D0->unk48 = 84.0;
    if (D_8015FD1C & 4) {
    func_800015C0(func_801B8330, 0x4401, 1);
    }
    if (D_8015FD1C & 0x100) {
    func_800015C0(func_801B8448, 0x4402, 1);
    }
    if (D_8015FD1C & 0x400) {
    func_800015C0(func_801B8560, 0x4403, 1);
    }
    func_800015C0(func_801BC4E4, 0x4411, 1);
    func_800015C0(func_801BC010, 0x4420, 1);
    func_800015C0(func_801BC084, 0x4421, 1);
    func_800015C0(func_801BC728, 0x4740, 1);
    func_8000C198(D_8011A5A0, D_801C1580, 1);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    D_800DB5D0->unk0 = func_801BBB84;
}

