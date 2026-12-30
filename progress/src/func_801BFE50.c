typedef struct S1 { u8 pad0[0x1C]; u16 *unk1C; u8 pad20[0x20]; f64 unk40; } S1;
typedef struct { void *unk0; u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2E]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; } S0;

extern S0 *gEventTimer;
extern void *eventTimerAdd(s32, u32, s32);
extern void eventTimerUpdateSprite(u8);
extern void insertEventTimerDrawEntry(void);
extern void func_801BF958(void);
extern void func_801BFA10(void);
extern void updateEventSlideChoice(void);

void func_801BFE50(void) {
    gEventTimer->unk76 = 0x101;
    gEventTimer->unk118 |= 0x80;
    eventTimerAdd((s32)func_801BF958, 0x11, 1);
    eventTimerAdd((s32)func_801BFA10, 0x12, 1);
    gEventTimer->unk120 = 0;
    gEventTimer->unk0 = (void *)updateEventSlideChoice;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
