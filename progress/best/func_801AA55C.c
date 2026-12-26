/* fitted from the matched look-alike func_801B2858 (74% similar) by autopilot; 1645 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
typedef struct S1 { u8 pad0[0x22]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD0]; u16 unk146; u8 pad148[0x15]; u8 unk15D; } S1;
typedef struct S2 { u8 pad0[0xC]; S1 *unkC; } S2;
typedef struct S0 {
  char pad_0[0xC];
  S1 *unkC;
  char pad_10[0x66];
  u16 unk76;
  char pad_78[0xA0];
  u8 unk118;
  char pad_119[0x13];
  u16 unk22;
} S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void D_8000172C(void);

void func_801AA55C(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    if (D_800DB5D0->unk22 != D_800DB5D4->unk22) {
if (((*(short *) ((char *) (*(int *) ((char *) D_800DB5D0 + 0xc)) + 0x74)) - 1) != (*(unsigned short *) ((char *) D_800DB5D0 + 0x12c))) {
        D_800DB5D0->unk22 = (*(short *) ((char *) (*(int *) ((char *) D_800DB5D0 + 0xc)) + 0x74)) - 1;
        D_800DB5D0->unk76 = *(unsigned short *) ((char *) ((*(int *) ((char *) D_800DB5D0 + 0x128)) + ((*(unsigned short *) ((char *) D_800DB5D0 + 0x12c)) * 2)) + 0x0);
        D_800DB5D0->unk118 |= 0x80;
}
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
