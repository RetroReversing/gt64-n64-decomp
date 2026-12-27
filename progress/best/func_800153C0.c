/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D4;
extern u16 D_80093790;
extern u8 D_80093850[];
extern s32 D_800F1318;
extern char D_800AA8E4[];
extern char D_800AA8F8[];
extern char D_800AA908[];
void func_8000CF80(s32, s16, s32, s32, s32);
void func_8000CD84(char *, s32, s32, s32, s32);
int sprintf(char *, const char *, ...);

void func_800153C0(s32 arg0) {
    s32 sp2C;
    char sp30[12];

    if ((s32) D_800DB5D4[0x165] < 3) {
        if (D_800F1318 & 0x20) {
            sp2C = D_800DB5D4[0x165] * 10;
            func_8000CF80(*(s32 *) (D_80093850 + D_80093790 * 8 + 0xA98), *(s16 *) (D_80093850 + D_80093790 * 8 + 0xA9C), arg0, 0, 1);
            switch (D_80093790) {
            case 0:
                sprintf(sp30, &D_800AA8E4, sp2C);
                func_8000CD84(sp30, 112, arg0 + 8, 0, 0);
                break;
            case 1:
                sprintf(sp30, &D_800AA8F8);
                func_8000CD84(sp30, 112, arg0 + 8, 0, 0);
                break;
            case 2:
                sprintf(sp30, &D_800AA908);
                func_8000CD84(sp30, 112, arg0 + 8, 0, 0);
                break;
            }
        }
    }
}
