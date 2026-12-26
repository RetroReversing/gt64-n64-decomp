/* fitted from the matched look-alike func_801B2858 (75% similar) by autopilot; 925 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
typedef struct S1 {
  char pad_0[0x12C];
  u16 unk22;
  char pad_12E[0x32];
} S1;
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

extern short D_80162CB4;
void func_801A8D00(void) {
    D_800DB5D4 = D_800DB5D0->unkC;

if (D_80162CB4 != (*(unsigned short *) ((char *) D_800DB5D0 + 0x12c))) {
        D_800DB5D0->unk22 = D_80162CB4;
        D_800DB5D0->unk76 = *(unsigned short *) ((char *) ((*(int *) ((char *) D_800DB5D0 + 0x128)) + ((*(unsigned short *) ((char *) D_800DB5D0 + 0x12c)) * 2)) + 0x0);
        D_800DB5D0->unk118 |= 0x80;
}
    
if ((*(short *) ((char *) (*(int *) ((char *) &D_800DB5D4 + 0x0)) + 0x160)) == 3) {
    func_8000DEA8(1);
    func_8000BFFC();
}
}
