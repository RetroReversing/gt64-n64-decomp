#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
typedef struct { u16 a; u16 b; u16 c; } Opts;
extern Opts D_8015FD90;
extern char D_801C9C70[];
void queueGlyphDraw(s32, s32, s32, s32, s16, u16);
void queueTextEntry(s32, s32, s32, s32, s16, u16);

/* Queues the draw calls for the event timer settings menu: a row of labels, three choice rows, a row of four values, and one toggle label. The row under the cursor is drawn highlighted. */
void func_801AB3A4(void) {
    s32 idx;
    s32 colX;
    s32 baseX;
    s32 rowY;
    s32 rowColor;
    A801C0C54 rowLabelIds = D_801C0C54;
    B801C0C58 choiceLabelIds = D_801C0C58;
    B801C0C58 toggleLabelIds = D_801C0C5C;
    D801C0C60 valueStrings = D_801C0C60;
    s32 groupColor;

    eventTimerTarget = gEventTimer->unkC;
    baseX = eventTimerTarget->unk164;
    rowY = 0x48;
    for (idx = 0; idx < 4; idx++) {
        rowColor = idx == eventMenuCursor ? 0xFF : 0x60;
        queueGlyphDraw(gEventTimerLabels[rowLabelIds.v[idx]][gTextLanguage].str, baseX + 0x20, rowY, 4, 9, rowColor);
        if (idx < 3) {
            queueGlyphDraw((s32) D_801C9C70, baseX + 0x78, rowY, 4, 9, rowColor);
        }
        rowY += 0x20;
    }
    groupColor = eventMenuCursor == 0 ? 0xFF : 0x80;
    colX = 0x90;
    rowY = 0x48;
    for (idx = 0; idx < 3; idx++, colX += 0x30) {
        if (idx == D_8015FD90.a) {
            queueTextEntry(gEventTimerLabels[choiceLabelIds.v[idx]][gTextLanguage].str, gEventTimerLabels[choiceLabelIds.v[idx]][gTextLanguage].w + baseX + colX - 8, rowY, 3, 5, groupColor);
        } else {
            queueTextEntry(gEventTimerLabels[choiceLabelIds.v[idx]][gTextLanguage].str, gEventTimerLabels[choiceLabelIds.v[idx]][gTextLanguage].w + baseX + colX - 8, rowY + 6, 0, 0, groupColor);
        }
    }
    groupColor = eventMenuCursor == 1 ? 0xFF : 0x80;
    rowY += 0x20;
    colX = 0x80;
    for (idx = 0; idx < 4; idx++, colX += 0x20) {
        if (idx == D_8015FD90.b) {
            queueTextEntry(valueStrings.v[idx], baseX + colX, rowY, 3, 5, groupColor);
        } else {
            queueTextEntry(valueStrings.v[idx], baseX + colX, rowY + 6, 0, 0, groupColor);
        }
    }
    rowY += 0x20;
    groupColor = eventMenuCursor == 2 ? 0xFF : 0x80;
    idx = D_8015FD90.c;
    queueGlyphDraw(gEventTimerLabels[toggleLabelIds.v[idx]][gTextLanguage].str, baseX + 0x88, rowY, 3, 5, groupColor);
}
