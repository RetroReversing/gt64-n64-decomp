/* fitted from the matched look-alike func_801A6454 (75% similar) by autopilot */
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 {
  char pad_0[0xC];
  S1 *unkC;
  char pad_10[0x30];
  f64 unk40;
  char pad_48[0xD0];
  u8 unk84;
  char pad_119[0xB];
  f32 unk124;
  char pad_128[0x2];
  s16 unk120;
  s16 unk122;
  char pad_12E[0x3A];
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

extern short D_80162CAE;
void func_801A7BDC(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk40 = D_800DB5D0->unk124 - D_800DB5D4->unk40;
    if (((s16 *) D_80162CAE)[*(u16 *)&D_800DB5D0->unk122] != *(u16 *)&D_800DB5D0->unk120) {
*(short *) ((char *) D_800DB5D0 + 0x12c) = D_80162CAE;
*(short *) ((char *) D_800DB5D0 + 0x76) = *(unsigned short *) ((char *) ((*(int *) ((char *) D_800DB5D0 + 0x128)) + ((*(unsigned short *) ((char *) D_800DB5D0 + 0x12c)) * 2)) + 0x0);

    }
 else {
        D_800DB5D0->unk84 = (D_800DB5D0->unk84) | 128;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
