/* fitted from the matched look-alike func_801B3BFC (71% similar) by autopilot; 2170 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
typedef struct S1 { u8 pad0[0x22]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD0]; u16 unk146; u8 pad148[0x15]; u8 unk15D; } S1;
typedef struct S2 { u8 pad0[0xC]; S1 *unkC; } S2;
typedef struct S0 {
  char pad_0[0x1C];
  void (*unk0)(void);
  char pad_20[0x11C];
  s16 unk120;
} S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void D_8000172C(void);
extern s16 D_800E87E2;
void func_800015C0(s32, s32);
void func_801B3C64(void);
void func_801B3A2C(void);

void func_801B3990(void) {
    s16 *q = &D_800DB5D0->unk120;

    if (*q != 0) {
        D_800DB5D0->unk0 = -1;
    }
 else if (*q < 0) {
        D_800E87E2 = 64;
        func_800015C0(0x5000, 0x1);
        D_800DB5D0->unk0 = func_801B3A2C;
    }
}
