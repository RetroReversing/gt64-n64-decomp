/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { u8 v[4]; } A801C0C54;
typedef struct { u8 v[3]; } B801C0C58;
typedef struct { s32 v[4]; } D801C0C60;
typedef struct { s32 str; s16 w; s16 pad; } E80093850;
typedef struct { u8 pad0[0x164]; s32 unk164; } S800DB5D4;
typedef struct { u8 pad0[0xC]; S800DB5D4 *unkC; } S800DB5D0;
extern A801C0C54 D_801C0C54;
extern B801C0C58 D_801C0C58;
extern B801C0C58 D_801C0C5C;
extern D801C0C60 D_801C0C60;
extern S800DB5D0 *gEventTimer;
extern S800DB5D4 *eventTimerTarget;
extern E80093850 gEventTimerLabels[][3];
extern u16 gTextLanguage;
extern s16 eventMenuCursor;
extern u16 D_8015FD90;
extern u16 D_8015FD92;
extern u16 D_8015FD94;
extern char D_801C9C70[];
void queueGlyphDraw(s32, s32, s32, s32, s16, u16);
void queueTextEntry(s32, s32, s32, s32, s16, u16);

void func_801AB3A4(void) {
    s32 i;
    s32 k;
    s32 x;
    s32 y;
    s32 color;
    A801C0C54 a = D_801C0C54;
    B801C0C58 b = D_801C0C58;
    B801C0C58 c = D_801C0C5C;
    D801C0C60 d = D_801C0C60;

    eventTimerTarget = gEventTimer->unkC;
    x = eventTimerTarget->unk164;
    y = 0x48;
    for (i = 0; i < 4; i++) {
        color = i == eventMenuCursor ? 0xFF : 0x60;
        queueGlyphDraw(gEventTimerLabels[a.v[i]][gTextLanguage].str, x + 0x20, y, 4, 9, color);
        if (i < 3) {
            queueGlyphDraw((s32) D_801C9C70, x + 0x78, y, 4, 9, color);
        }
        y += 0x20;
    }
    k = 0x90;
    color = eventMenuCursor == 0 ? 0xFF : 0x80;
    for (i = 0; i < 3; i++, k += 0x30) {
        if (i == D_8015FD90) {
            queueTextEntry(gEventTimerLabels[b.v[i]][gTextLanguage].str, gEventTimerLabels[b.v[i]][gTextLanguage].w + x + k - 8, 0x48, 3, 5, color);
        }
 else {
            queueTextEntry(gEventTimerLabels[b.v[i]][gTextLanguage].str, gEventTimerLabels[b.v[i]][gTextLanguage].w + x + k - 8, 0x4E, 0, 0, color);
        }
    }
    color = eventMenuCursor == 1 ? 0xFF : 0x80;
    y = 0x68;
    k = x + 0x80;
    for (i = 0; i <= 4; i++) {
        if (i == D_8015FD92) {
            queueTextEntry(d.v[i], k, y, 3, 5, color);
        }
 else {
            queueTextEntry(d.v[i], k, y + 6, 0, 0, color);
        }
        k += 0x20;
    }
    y += 0x20;
    color = eventMenuCursor == 2 ? 0xFF : 0x80;
    queueGlyphDraw(gEventTimerLabels[c.v[D_8015FD94]][gTextLanguage].str, x + 0x88, y, 3, 5, color);
}

