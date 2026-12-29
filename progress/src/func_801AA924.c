typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; u8 pad50[0xF0]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0x1E]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *gTimerTarget;
void func_8000E04C(void *);
void func_801AABC4(void);
extern u8 D_801C0C20[];

void func_801AA924(void) {
    gTimerTarget = gEventTimer->unkC;
    func_8000E04C(D_801C0C20);
    gEventTimer->unk40 -= gTimerTarget->unk40;
    if (gEventTimer->unk40 < 0.0) {
        gEventTimer->unk40 += 288.0;
    }
    gEventTimer->unk50 = gTimerTarget->unk48;
    gTimerTarget = gEventTimer->unkC->unkC;
    gEventTimer->unk124 = gTimerTarget->unk140 + gEventTimer->unk40;
    gEventTimer->unk120 = 1;
    gEventTimer->unk76 = 0x175;
    gEventTimer->unk118 |= 0x80;
    gEventTimer->unk0 = func_801AABC4;
}
