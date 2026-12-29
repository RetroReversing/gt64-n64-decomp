/* its saved C fitted to the target by autopilot */
typedef struct { s32 v[9]; } A801C152C;
typedef struct { u16 v[4]; } B801C1550;
typedef struct { s32 str; s16 x; s16 y; } E80093850;
typedef struct { u8 pad0[0x14A]; s16 unk14A; } S800DB5D4;
typedef struct {
    u8 pad0[0xC]; S800DB5D4 *unkC;
    u8 pad10[0x12]; u16 unk22;
    u8 pad24[0x1C]; f64 unk40; f64 unk48;
    u8 pad50[0x35]; u8 unk85;
    u8 pad86[0x9A]; u16 unk120[8];
} S800DB5D0;
extern A801C152C D_801C152C;
extern B801C1550 D_801C1550;
extern S800DB5D0 *gEventTimer;
extern S800DB5D4 *gTimerTarget;
extern u16 gTextLanguage;
extern E80093850 gEventLabelTable[][3];
extern char D_801CAAEC[];
extern char D_801CAAF4[];
extern char D_801CAAFC[];
void queueTextEntry(void *, s32, s32, s32, s32, u16);
void queueGlyphDraw(s32, s32, s32, s32, s32, u16);
void func_8000DEA8(u8);
void func_8000BFFC(void);
s32 sprintf(char *, const char *, ...);

void func_801B6540(void) {
    char buf[8];
    A801C152C a = D_801C152C;
    B801C1550 b = D_801C1550;
    s32 color;
    s32 y;
    s32 x;
    u16 *p;

    p = gEventTimer->unk120;
    y = b.v[gEventTimer->unk22];
    gEventTimer->unk48 = 0xD7 - y;
    gTimerTarget = gEventTimer->unkC;
    color = gEventTimer->unk22 == gTimerTarget->unk14A ? 0xFF : 0x60;
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAAEC, gEventTimer->unk22 + 1);
        queueTextEntry(buf, 0x30, y, 7, 3, color);
        x = 0x60;
        break;
    case 1:
        sprintf(buf, D_801CAAF4, gEventTimer->unk22 + 1);
        queueTextEntry(buf, 0x30, y, 7, 3, color);
        x = 0x60;
        break;
    case 2:
        sprintf(buf, D_801CAAFC, gEventTimer->unk22 + 1);
        queueTextEntry(buf, 0x30, y, 7, 3, color);
        x = 0x68;
        break;
    }
    if (p[0] == 0xFFFF) {
        queueGlyphDraw(gEventLabelTable[20][gTextLanguage].str, x, y, 7, 3, color);
        return;
    }
    queueGlyphDraw((s32) (p + 5), x, y, 7, 3, color);
    x += 0x20;
    gEventTimer->unk40 = x;
    x += 0x28;
    queueGlyphDraw(gEventLabelTable[21][gTextLanguage].str, x, y, 7, 3, color);

    if ((p[1] & 0x7F) < 3) {
        queueGlyphDraw(gEventLabelTable[20][gTextLanguage].str, x, y, 7, 3, color);
        queueGlyphDraw(gEventLabelTable[22][gTextLanguage].str, (s32) (gEventTimer->unk40 + 24.0), y + 8, 0, 3, color);
    }
 else {
        queueGlyphDraw(gEventLabelTable[23][gTextLanguage].str, (s32) (gEventTimer->unk40 + 24.0), y + 8, 0, 6, color);
    }
    gEventTimer->unk85 = color;
    func_8000DEA8(1);
    func_8000BFFC();
}
