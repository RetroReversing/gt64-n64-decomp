/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike func_801B4B90 (91% similar) by autopilot; 1250 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD6]; s16 unk14C; u8 pad14E[3]; u8 unk151; u8 pad152[0xE]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0xC]; f32 unk64; f32 unk68; u8 pad6C[8]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; u16 *unk128; u8 pad12C[0x2C]; s16 unk158; s16 unk15A; u8 pad15C[4]; s16 unk160; u16 unk162; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_800015C0(void (*)(void), s32, s32);
typedef struct { u16 id; u8 pad[0xE]; } E;
extern E D_801CB300[];
extern u8 D_801CB120[];
extern s16 D_801CB420;
s32 func_801B3138(E *);
void func_801B4234(void);
void func_801B3EF4(void);

void func_801B4164(void) {
    s16 *p = (s16 *)&D_800DB5D0->unk120;
    s32 i;
    s32 n = *p;

    if (n == 0) {
        for (i = 0; i < 120; i++) {
            if (((E *)((i << 4) + (u8 *)D_801CB300))->id != 0xFFFF) {
                D_801CB120[i] = func_801B3138((E *)((i << 4) + (u8 *)D_801CB300));
            }
 else {
                D_801CB120[i] = 1;
            }
        }
        D_801CB420 = 0;
        D_800DB5D0->unk0 = func_801B4234;
    }
 else if (n < 0) {
        D_800DB5D0->unk0 = func_801B3EF4;
    }
}
