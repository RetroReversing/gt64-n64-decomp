/* fitted from the matched look-alike func_801A6454 (80% similar) by autopilot; 805 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 {
  char pad_0[0xC];
  S1 *unkC;
  char pad_10[0x12];
  s16 unk122;
  char pad_24[0x1C];
  f64 unk40;
  char pad_48[0x3B];
  u8 unk84;
  char pad_84[0x9C];
  s16 unk120;
  char pad_122[0x2];
  f32 unk124;
  char pad_128[0x40];
} S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_800015C0(void (*)(void), s32, s32);
void func_80001854(void (*)(void), void (*)(void));
void func_801A2B50(void);
void func_801AC7D8(void);
void func_801AC90C(void);
void func_801ACC70(void);
void func_801AD1C0(void);
void func_800017B4(s32, s32);
extern s16 D_80162CA0[];

extern unsigned short D_800DB246;
void func_801AABC4(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk40 = D_800DB5D0->unk124 - D_800DB5D4->unk40;
*(int *) ((char *) &D_800DB5D4 + 0x0) = *(int *) ((char *) D_800DB5D0 + 0xc);
    if (D_80162CA0[*(u16 *)&D_800DB5D0->unk122] == *(u16 *)&D_800DB5D0->unk120) {
if ((*(short *) ((char *) D_800DB5D0 + 0x160)) != 1) {
if ((D_800DB246 & 2) != 0) {
}
else if ((D_800DB246 & 2) != 0) {
D_800DB5D0->unk84 = 1;
}
}
    }
 else {
        D_800DB5D0->unk84 = 0;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
