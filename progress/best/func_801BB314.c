typedef struct { u16 v[8]; } A801C1830;
typedef struct { s32 v[8]; } B801C1840;
typedef struct { s32 str; s16 x; s16 y; } E80093850;
typedef struct { u8 pad0[0x120]; u16 unk120[16]; s16 unk140; } S800DB5D0;
extern A801C1830 D_801C1830;
extern B801C1840 D_801C1840;
extern B801C1840 D_801C1860;
extern S800DB5D0 *gEventTimer;
extern E80093850 gEventTimerLabels[][3];
extern u16 gTextLanguage;
extern s32 hudOptionFlags;
extern s16 carRanks[];
extern u16 gEventSlotIds[];
extern u16 gRankScores[];
extern s32 D_801C1610[];
extern u16 gRankCount;
extern u8 rankHistory[][8];
extern char D_801CB024[];
extern char D_801CB028[];
void queueDrawRecord(s32, s32, s32, s32, s32);
void queueGlyphDraw(s32, s32, s32, s32, s32, u16);
void queueTextEntry(void *, s32, s32, s32, s32, u16);
s32 sprintf(char *, const char *, ...);

void func_801BB314(void) {
    A801C1830 a = D_801C1830;
    B801C1840 b = D_801C1840;
    B801C1840 c = D_801C1860;
    s32 i;
    char buf[4];
    s32 j;
    s32 x;
    s32 n;
    s32 color;
    s32 value;
    u16 *py;
    s32 *name;
    u8 *scores;
    s32 idx;
    s32 car;

    queueDrawRecord((s32)D_801CB024, 0x18, 0x50, 8, 3);
    queueDrawRecord(gEventTimerLabels[76][gTextLanguage].str, gEventTimerLabels[76][gTextLanguage].x, gEventTimerLabels[76][gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventTimerLabels[77][gTextLanguage].str, gEventTimerLabels[77][gTextLanguage].x, gEventTimerLabels[77][gTextLanguage].y, 8, 3);
    name = &b.v[gEventTimer->unk140];
    x = 0xC0;
    for (i = 0; i < 6; i++) {
        queueDrawRecord(*name, x, 0x50, 8, 3);
        x += 0xC;
        name++;
    }
    queueDrawRecord(gEventTimerLabels[78][gTextLanguage].str, x, 0x50, 8, 3);
    color = hudOptionFlags & 8 ? 0xFF : 0x80;
    for (i = 0; i < 8; i++) {
        idx = gEventTimer->unk120[i];
        car = carRanks[i];
        py = &a.v[idx];
        queueGlyphDraw(b.v[car], 0x20, *py, 8, 3, color);
        x = 0xC0;
        name = &D_801C1610[gEventSlotIds[i]];
        queueGlyphDraw(*name, 0x2C, *py, 0xC, 3, color);
        queueGlyphDraw(*name, 0x40, *py, 0xA, 3, color);
        n = gRankCount - gEventTimer->unk140;
        n = (n >= 7) ? 6 : n;
        scores = &rankHistory[0][0] + (i << 3) + gEventTimer->unk140;
        for (j = 0; j < n; j++) {
            value = *scores;
            if (value == 0) {
                queueGlyphDraw(c.v[value], x - 2, *py, 8, 3, color);
            } else {
                queueGlyphDraw(c.v[value], x, *py, 8, 3, color);
            }
            x += 0xC;
            scores++;
        }
        value = gRankScores[i];
        sprintf(buf, D_801CB028, value);
        if (value < 0x14 && value >= 0xA) {
            queueTextEntry(buf, 0x10E, *py, 8, 3, color);
        } else {
            queueTextEntry(buf, 0x10C, *py, 8, 3, color);
        }
        color = 0xFF;
    }
}

