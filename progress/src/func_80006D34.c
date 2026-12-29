void queueTextDraw(const char *, s32, s32, u16, s16);
void queueDrawRecord(s32, s16, s32, s32, s32);
s32 sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern u8 gEventLabelTable[];
extern u8 *gEventTimer;
extern u8 D_800EABA8[16][32];
extern s32 D_800EADA8[];
extern s32 D_800F1318;

void func_80006D34(s16 arg0) {
    s32 i;
    s32 j;
    s32 y;
    s32 sel;
    char buf[0x18];
    char *dst;
    u8 *state;
    u8 c;

    state = gEventTimer + 0x120;
    queueDrawRecord(*(s32 *)(gEventLabelTable + gTextLanguage * 8 + 0x900), *(s16 *)(gEventLabelTable + gTextLanguage * 8 + 0x904), 0x18, 8, 3);
    queueDrawRecord(*(s32 *)(gEventLabelTable + gTextLanguage * 8 + 0x918), *(s16 *)(gEventLabelTable + gTextLanguage * 8 + 0x91C), 0x18, 8, 3);

    y = 0x22;
    for (i = 0; i < 16; i++) {
        if (arg0 >= 0) {
            if (arg0 == i) {
                sel = 6;
            } else {
                sel = 0;
            }
        } else if (D_800F1318 & 2) {
            if ((i + 1) == -arg0) {
                sel = 1;
            } else {
                sel = 0;
            }
        } else {
            sel = 0;
        }
        sprintf(buf, "%2d:", i + 1);
        queueTextDraw(buf, 0x38, y, 0, (s16)sel);

        if (D_800EADA8[i] == 0) {
            dst = buf;
            for (j = 0; j < 0x10; j++) {
                c = D_800EABA8[i][j + 0xE];
                *dst = c;
                if (c == 0) {
                    break;
                }
                dst++;
            }
            if (D_800EABA8[i][0xA] != 0) {
                *dst++ = '<';
            }
            for (j = 0; j < 4; j++) {
                c = D_800EABA8[i][j + 0xA];
                *dst++ = c;
                if (c == 0) {
                    break;
                }
            }
            queueTextDraw(buf, 0x58, y, 2, (s16)sel);
            sprintf(buf, "%d", (u32)*(u32 *)D_800EABA8[i] >> 8);
            queueTextDraw(buf, 0xF8, y, 0, (s16)sel);
        }
        y += 10;
    }

    switch (gTextLanguage) {
    case 0:
        sprintf(buf, "REMAINING PAGES %3d", *(s32 *)(state + 4) >> 8);
        queueTextDraw(buf, 0x60, y, 0, 0);
        break;
    case 1:
        sprintf(buf, "PAGES RESTANTES %3d", *(s32 *)(state + 4) >> 8);
        queueTextDraw(buf, 0x60, y, 0, 0);
        break;
    case 2:
        sprintf(buf, "RESTLICHE SEITEN %3d", *(s32 *)(state + 4) >> 8);
        queueTextDraw(buf, 0x58, y, 0, 0);
        break;
    }
}
