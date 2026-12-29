/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void queueTextDraw(const char *, s32, s32, u16, s16);
s32 queueDrawRecord();
s32 sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern void *gEventTimer;
extern s32 D_800F1318;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u8 D_80160850;
extern s16 gLeaderLap;

extern char D_800AA9D0[];
typedef struct { unsigned char pad_0[34]; unsigned short field_22; unsigned char pad_24[264]; float field_12C; unsigned char pad_130[50]; short field_162; } __repair_record_D_800DB5D0;
void func_8001B800(void) {
char *__repair_addr;

    s32 labelY;
    s32 y;
    s32 x;
    s32 yy;
    char buf[8];

    if (!(D_80160850 & ((__repair_record_D_800DB5D0*)gEventTimer)->field_22)) {
        if (D_80160850 & 0x7F) {
            y = 0x10;
            x = 0xBC;
            yy = 0x78;
        }
 else {
            yy = (s32) (((__repair_record_D_800DB5D0*)gEventTimer)->field_12C + 16.0f);
            x = 0x54;
            y = yy;

        }
__repair_addr = (char *)((gTextLanguage * 8) + gEventLabelTable);

        queueDrawRecord(M2C_FIELD(__repair_addr, s32 *, 0xA50),
                      M2C_FIELD((gTextLanguage * 8) + gEventLabelTable, s16 *, 0xA54), yy + 0x4C, 8, 3);
        {
            s32 v = gLeaderLap + 1;
            if (v <= 0) {
                v = 1;
            }
            sprintf(buf, "%2d", v);
        }
        labelY = yy + 0x54;
        queueTextDraw(buf, 0x20, labelY, 7, 3);
sprintf(buf, D_800AA9D0, gRaceLapCount);

        queueTextDraw(buf, 0x30, labelY, 7, 6);
        if (D_800F1318 & 0x20) {
            queueTextDraw((const char *)M2C_FIELD((gTextLanguage * 8) + gEventLabelTable, s32 **, 0xAF8),
                          M2C_FIELD((gTextLanguage * 8) + gEventLabelTable, s16 *, 0xAFC), y + x, 5, 9);
        }
        if (gTimerCompletedMask & 3) {
            if (((__repair_record_D_800DB5D0*)gEventTimer)->field_162 == 1) {
                queueTextDraw((const char *)M2C_FIELD((gTextLanguage * 8) + gEventLabelTable, s32 **, 0xB10),
                              M2C_FIELD((gTextLanguage * 8) + gEventLabelTable, s16 *, 0xB14), y + 8, 6, 8);
            }
 else {
                queueTextDraw((const char *)M2C_FIELD((gTextLanguage * 8) + gEventLabelTable, s32 **, 0xB28),
                              M2C_FIELD((gTextLanguage * 8) + gEventLabelTable, s16 *, 0xB2C), y + 8, 6, 9);
            }
        }
    }
}
