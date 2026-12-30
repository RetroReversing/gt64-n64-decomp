void queueTextDraw(void *, s32, s32, s32, s32);
void queueTextEntry(void *, s32, u16, s32, s32, s32);
void queueDrawRecord(s32, s32, s32, s32, s32);
void queueGlyphDraw(s32, s32, u16, s32, s32, s32);
void sprintf(void *, ...);

typedef struct {
    s32 w[3];
} RowY3;

extern RowY3 D_801C1780;
extern u16 gTextLanguage;
extern u16 D_800E8868;
extern u16 D_800E886A;
extern u8 gEventLabelTable[];
extern void *gEventTimer;
extern u16 D_800F1410;
extern s32 D_800F1318;
extern u16 D_800E8850;
extern u16 D_800E8858[];
extern u32 D_8015FC48[];
extern s16 D_8015FC68[];
extern s16 D_8015FC38;
extern s16 D_8015FD1E;
extern u16 gBestLapOwner;
extern u32 D_8015FD24;
extern s32 D_801CB450;
extern char D_801CAF18[];
extern char D_801CAF24[];
extern char D_801CAF34[];
extern char D_801CAF44[];
extern char D_801CAF64[];
extern char D_801CAF7C[];
extern char D_801CAF8C[];
extern char D_801CAF9C[];
extern char D_801CAFAC[];
extern char D_801CAFBC[];
extern char D_801CAFC0[];

void func_801BA0AC(void) {
    RowY3 rowY;
    char buf[64];
    s16 *rankPtr;
    u16 *carPtr;
    u32 *timePtr;
    s32 i;
    s32 alpha;
    s32 diff;
    s32 row;
    s16 color;
    u16 car;
    u32 t;
    u8 *lbl;
    u16 y;
    s16 cur;

    rowY = D_801C1780;
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAF18, D_800E886A, *(u32 *)(0x801C0000 + (gTextLanguage << 5) + (D_800E8868 * 4) + 0x1594));
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 1:
        sprintf(buf, D_801CAF24, D_800E886A, *(u32 *)(0x801C0000 + (gTextLanguage << 5) + (D_800E8868 * 4) + 0x1594));
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 2:
        sprintf(buf, D_801CAF34, D_800E886A, *(u32 *)(0x801C0000 + (gTextLanguage << 5) + (D_800E8868 * 4) + 0x1594));
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    }

    lbl = gEventLabelTable + gTextLanguage * 8;
    queueDrawRecord(*(s32 *)(lbl + 0x6F0), *(s16 *)(lbl + 0x67C), *(s16 *)(lbl + 0x67E), 8, 3);
    lbl = gEventLabelTable + gTextLanguage * 8;
    queueDrawRecord(*(s32 *)(lbl + 0x6A8), *(s16 *)(lbl + 0x6F4), *(s16 *)(lbl + 0x6F6), 8, 3);
    lbl = gEventLabelTable + gTextLanguage * 8;
    queueDrawRecord(*(s32 *)(lbl + 0x6A8), *(s16 *)(lbl + 0x6AC), *(s16 *)(lbl + 0x6AE), 8, 3);

    if (D_800F1410 & 0x400) {
        cur = *(s16 *)((u8 *)gEventTimer + 0x120);
        if (cur < 3) {
            *(s16 *)((u8 *)gEventTimer + 0x120) = cur + 1;
        }
    }
    if (D_800F1410 & 0x800) {
        cur = *(s16 *)((u8 *)gEventTimer + 0x120);
        if (cur > 0) {
            *(s16 *)((u8 *)gEventTimer + 0x120) = cur - 1;
        }
    }

    alpha = (D_800F1318 & 8) ? 0xFF : 0x80;
    carPtr = D_800E8858;
    rankPtr = D_8015FC68;
    i = 0;
    do {
        cur = *rankPtr;
        car = *carPtr;
        diff = cur - *(s16 *)gEventTimer;
        if (((diff > 0) && (diff < 5)) || (cur == 0)) {
            timePtr = &D_8015FC48[i];
            if (cur == 0) {
                color = 6;
                row = 0;
            } else {
                color = 3;
                row = diff;
            }
            y = ((u16 *)&rowY)[row];
            sprintf(buf, D_801CAF44, cur + 1);
            queueTextEntry(buf, 0x20, y, 0, color, alpha & 0xFFFF);
            queueGlyphDraw(*(s32 *)(0x801C1610 + car * 4), 0xC, y + 2, 2, color, alpha & 0xFFFF);
            t = *timePtr;
            if (t < 0x01000000U) {
                if (row != 0) {
                    t -= D_801CB450;
                }
                sprintf(buf, D_801CAF7C, (u16)(t / 60000U), (t % 60000U) / 1000U, (t % 60000U) % 1000U);
                queueTextEntry(buf, 0x50, y, 0, color, alpha & 0xFFFF);
            } else {
                switch (gTextLanguage) {
                case 0:
                    sprintf(buf, D_801CAF64, (t & 0xFF000000U) >> 24);
                    queueTextEntry(buf, 0x50, y, 0, 3, alpha & 0xFFFF);
                    break;
                case 1:
                    sprintf(buf, D_801CAF64, (t & 0xFF000000U) >> 24);
                    queueTextEntry(buf, 0x50, y, 0, 3, alpha & 0xFFFF);
                    break;
                case 2:
                    sprintf(buf, D_801CAF64, (t & 0xFF000000U) >> 24);
                    queueTextEntry(buf, 0x50, y, 0, 3, alpha & 0xFFFF);
                    break;
                }
            }
            queueGlyphDraw(*(s32 *)(0x801C1610 + car * 4), 0xA, y + 0xA, 0xA, color, alpha & 0xFFFF);
            queueGlyphDraw(*(s32 *)(0x801C0000 + *(u16 *)(0x80090000 + car * 2 - 0x13F0) * 4 + 0x15F8), 0xA0, y, 0xB, color, alpha & 0xFFFF);
        }
        i++;
        rankPtr++;
        carPtr += 2;
        alpha = 0xFF;
    } while (i != 8);

    if ((gBestLapOwner == D_800E8850) && !(D_800F1318 & 8)) {
        alpha = 0x80;
    }
    sprintf(buf, D_801CAF7C, (u16)(D_8015FD24 / 60000U), (D_8015FD24 % 60000U) / 1000U, (D_8015FD24 % 60000U) % 1000U);
    queueTextEntry(buf, 0x50, 0xCC, 0, 3, alpha & 0xFFFF);
    car = gBestLapOwner;
    queueGlyphDraw(*(s32 *)(0x801C0000 + car * 4 + 0x1610), 0xCE, 0xC, 0xC, 3, alpha & 0xFFFF);
    queueGlyphDraw(*(s32 *)(0x801C0000 + *(u16 *)(0x80090000 + car * 2 - 0x13F0) * 4 + 0x15F8), 0xCC, 0xB, 0xB, 3, alpha & 0xFFFF);
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAF8C, (u16)*(s32 *)(0x80090000 + gTextLanguage * 8 + 0x3F58), D_8015FD1E + 1, (s32)D_8015FC38);
        queueTextEntry(buf, 0x20, 0xC4, 8, 3, alpha & 0xFFFF);
        break;
    case 1:
        sprintf(buf, D_801CAF9C, (u16)*(s32 *)(0x80090000 + gTextLanguage * 8 + 0x3F58), D_8015FD1E + 1, (s32)D_8015FC38);
        queueTextEntry(buf, 0x20, 0xC4, 8, 3, alpha & 0xFFFF);
        break;
    case 2:
        sprintf(buf, D_801CAFAC, (u16)*(s32 *)(0x80090000 + gTextLanguage * 8 + 0x3F58), D_8015FD1E + 1, (s32)D_8015FC38);
        queueTextEntry(buf, 0x20, 0xC4, 8, 3, alpha & 0xFFFF);
        break;
    }

    alpha = (D_800F1318 & 8) ? 0xFF : 0x80;
    if (*(s16 *)((u8 *)gEventTimer + 0x120) > 0) {
        queueGlyphDraw((s32)D_801CAFBC, 0x14, 0x70, 0, 0, alpha);
    }
    if (*(s16 *)((u8 *)gEventTimer + 0x120) < 3) {
        queueGlyphDraw((s32)D_801CAFC0, 0x14, 0xB2, 0, 0, alpha);
    }
}
