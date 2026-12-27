/* fitted from the matched look-alike func_801A89B4 (71% similar) by autopilot */
typedef struct S1 { u8 pad0[0x22]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD0]; u16 unk146; u8 pad148[0x15]; u8 unk15D; } S1;
typedef struct S2 { u8 pad0[0xC]; S1 *unkC; } S2;
typedef struct S0 {
  char pad_0[0xC];
  S1 *unkC;
  char pad_10[0x30];
  f64 unk40;
  char pad_48[0xDC];
  f32 unk124;
  char pad_128[0x4];
  s16 unk120;
} S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void D_8000172C(void);
extern s16 D_80162CB6;

void func_801AA55C(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk40 = D_800DB5D0->unk124 - D_800DB5D4->unk40;

*(int *) ((char *) &D_800DB5D4 + 0x0) = *(int *) ((char *) D_800DB5D0 + 0xc);

if (((*(short *) ((char *) (*(int *) ((char *) D_800DB5D0 + 0xc)) + 0x74)) - 1) != (*(unsigned short *) ((char *) D_800DB5D0 + 0x12c))) {
*(short *) ((char *) D_800DB5D0 + 0x12c) = (*(short *) ((char *) (*(int *) ((char *) D_800DB5D0 + 0xc)) + 0x74)) - 1;
*(short *) ((char *) D_800DB5D0 + 0x76) = *(unsigned short *) ((char *) ((*(int *) ((char *) D_800DB5D0 + 0x128)) + ((*(unsigned short *) ((char *) D_800DB5D0 + 0x12c)) * 2)) + 0x0);
    }
 else {
        ((u8 *)D_800DB5D0)[0x118] = (((u8 *)D_800DB5D0)[0x118]) | 128;
}
    
    func_8000DEA8(1);
    func_8000BFFC();
}
