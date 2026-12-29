typedef struct S1 { u8 pad0[0x22]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD0]; u16 unk146; u8 pad148[0x15]; u8 unk15D; } S1;
typedef struct S2 { u8 pad0[0xC]; S1 *unkC; } S2;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[2]; u8 unk26[0x1A]; f64 unk40; f64 unk48; u8 pad50[0x24]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[3]; u8 unk84; u8 pad85[0x93]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; } S0;

extern S0 *gEventTimer;
extern u16 padButtonsPressed[];
extern void *eventTimerAdd(s32, u32, s32);
extern void func_8000D104(s32, s32, s32, s32);
extern void func_801A2824(void);
extern void func_801BBC5C(void);

void func_801BBBCC(void) {
    gEventTimer->unk48 = 84.0;
    if (padButtonsPressed[0] & 0xC000) {
        gEventTimer->unk1C = 0x10;
        eventTimerAdd((s32)func_801A2824, 0x4FFF, 1);
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        gEventTimer->unk0 = func_801BBC5C;
    }
}
