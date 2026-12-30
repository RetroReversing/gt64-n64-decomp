typedef struct S1 { u8 pad0[0x1C]; u16 *unk1C; u8 pad20[0x20]; f64 unk40; } S1;
typedef struct { void *unk0; u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2E]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; } S0;

extern S0 *gEventTimer;
extern void eventTimerUpdateSprite(u8);
extern void insertEventTimerDrawEntry(void);
extern void updateEventTimerInputState(void);

/* Puts the event timer into its input-wait state: sets the flag and fade values, installs updateEventTimerInputState as the per-frame callback, then updates the sprite and queues its draw entry. */ void beginEventTimerInputState(void) {
    gEventTimer->unk76 = 0x100;
    gEventTimer->unk118 |= 0x80;
    gEventTimer->unk0 = (void *)updateEventTimerInputState;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
