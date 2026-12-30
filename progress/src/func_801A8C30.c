typedef struct S1 { u8 pad0[0x20]; u16 unk20; u8 pad22[0x1E]; f64 unk40; u8 pad48[0x3A]; u8 unk82; u8 unk83; u8 unk84; u8 unk85; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x3A]; u8 unk82; u8 unk83; u8 unk84; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void func_801A8C30(void) {
    gTimerTarget = gEventTimer->unkC;
    gEventTimer->unk40 = gTimerTarget->unk40;
    gEventTimer->unk82 = gTimerTarget->unk82;
    gEventTimer->unk85 = gTimerTarget->unk85;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
