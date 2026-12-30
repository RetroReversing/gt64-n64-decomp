typedef struct { void *a; s16 b; s16 c; } E;
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD6]; s16 unk14C; u8 pad14E[3]; u8 unk151; u8 pad152[0xE]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0xC]; f32 unk64; f32 unk68; u8 pad6C[8]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; u16 *unk128; u8 pad12C[0x2C]; s16 unk158; s16 unk15A; u8 pad15C[4]; s16 unk160; u16 unk162; } S0;
extern S0 *gEventTimer;
extern u16 gTextLanguage;
extern E gEventTimerLabels[];
extern void queueTextDraw(const char *, s32, s32, u16, s16);
extern void eventTimerUpdateSprite(u8);
extern void insertEventTimerDrawEntry(void);

/* Draws the event timer title label and value text, then updates its sprite and draw entry while the timer is active (unk74 != -1). */ void drawEventTimerHud(void) {
    queueTextDraw((gEventTimerLabels + gTextLanguage)[249].a,
                   (gEventTimerLabels + gTextLanguage)[249].b,
                   (gEventTimerLabels + gTextLanguage)[249].c, 0, 0);
    queueTextDraw((const char *)gEventTimer + 0x120, 0x38, 0xB4, 7, 3);
    if (gEventTimer->unk74 != -1) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
