extern u8 *gTimerTarget;
extern u16 gTextLanguage;
extern u8 gEventLabelTable[];
extern s32 D_800F1318;
extern char D_800AA8E4[];
extern char D_800AA8F8[];
extern char D_800AA908[];
void queueDrawRecord(s32, s16, s32, s32, s32);
void queueTextDraw(char *, s32, s32, s32, s32);
int sprintf(char *, const char *, ...);

void func_800153C0(s32 arg0) {
    char sp30[16];
    s32 sp2C;

    if ((s32) gTimerTarget[0x165] < 3) {
        if (D_800F1318 & 0x20) {
            sp2C = gTimerTarget[0x165] * 10;
            queueDrawRecord(*(s32 *) (gEventLabelTable + gTextLanguage * 8 + 0xA98), *(s16 *) (gEventLabelTable + gTextLanguage * 8 + 0xA9C), arg0, 0, 1);
            switch (gTextLanguage) {
            case 0:
                sprintf(sp30, D_800AA8E4, sp2C);
                queueTextDraw(sp30, 112, arg0 + 8, 0, 0);
                break;
            case 1:
                sprintf(sp30, D_800AA8F8, sp2C);
                queueTextDraw(sp30, 112, arg0 + 8, 0, 0);
                break;
            case 2:
                sprintf(sp30, D_800AA908, sp2C);
                queueTextDraw(sp30, 112, arg0 + 8, 0, 0);
                break;
            }
        }
    }
}
