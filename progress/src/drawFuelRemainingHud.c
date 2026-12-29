extern u8 *gTimerTarget;
extern u16 gTextLanguage;
extern u8 gEventLabelTable[];
extern s32 hudOptionFlags;
extern char D_800AA8E4[];
extern char D_800AA8F8[];
extern char D_800AA908[];
void queueDrawRecord(s32, s16, s32, s32, s32);
void queueTextDraw(char *, s32, s32, s32, s32);
int sprintf(char *, const char *, ...);

/* Draws the remaining-fuel line of the race HUD at height y, localized by language, when the player has fuel left to show. */ void drawFuelRemainingHud(s32 y) {
    char text[16];
    s32 fuelAmount;

    if ((s32) gTimerTarget[0x165] < 3) {
        if (hudOptionFlags & 0x20) {
            fuelAmount = gTimerTarget[0x165] * 10;
            queueDrawRecord(*(s32 *) (gEventLabelTable + gTextLanguage * 8 + 0xA98), *(s16 *) (gEventLabelTable + gTextLanguage * 8 + 0xA9C), y, 0, 1);
            switch (gTextLanguage) {
            case 0:
                sprintf(text, D_800AA8E4, fuelAmount);
                queueTextDraw(text, 112, y + 8, 0, 0);
                break;
            case 1:
                sprintf(text, D_800AA8F8, fuelAmount);
                queueTextDraw(text, 112, y + 8, 0, 0);
                break;
            case 2:
                sprintf(text, D_800AA908, fuelAmount);
                queueTextDraw(text, 112, y + 8, 0, 0);
                break;
            }
        }
    }
}
