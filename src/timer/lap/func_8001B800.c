#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void queueTextDraw(const char *, s32, s32, u16, s16);
s32 queueDrawRecord();
s32 sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern void *gEventTimer;
extern s32 hudOptionFlags;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u8 gHudDisplayFlags;
extern s16 gLeaderLap;

extern char sLapTotalFormatHud[];
typedef struct { unsigned char pad_0[34]; unsigned short field_22; unsigned char pad_24[264]; float field_12C; unsigned char pad_130[50]; short field_162; } __repair_record_D_800DB5D0;
/* Draws the race lap HUD: current lap over total laps, the lap marker sprite, and the
 * position label once the timer has completed. */
void func_8001B800(void) {
    s32 labelY;
    s32 labelX;
    s32 baseY;
    char lapText[8];

    if (!(gHudDisplayFlags & ((__repair_record_D_800DB5D0*)gEventTimer)->field_22)) {
        if (gHudDisplayFlags & 0x7F) {
            labelY = 0x10;
            do { labelX = 0xBC; } while (0);
            baseY = 0x78;
        }
else {
            baseY = (s32) (((__repair_record_D_800DB5D0*)gEventTimer)->field_12C + 16.0f);
            do { do { labelX = 0x54; } while (0); } while (0);
            labelY = baseY;

        }
queueDrawRecord(M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s32 *, 0xA50),
                      M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s16 *, 0xA54), baseY + 0x4C, 8, 3);
        {
            s32 lap;
            lap = gLeaderLap + 1;
            if (lap <= 0) {
                lap = 1;
            }
            sprintf(lapText, "%2d", lap);
        }
        queueTextDraw(lapText, 0x20, baseY + 0x54, 7, 3);
sprintf(lapText, sLapTotalFormatHud, gRaceLapCount);

        queueTextDraw(lapText, 0x30, baseY + 0x54, 7, 6);
        if (hudOptionFlags & 0x20) {
            queueTextDraw((const char *)M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s32 **, 0xAF8),
                          M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s16 *, 0xAFC), labelY + labelX, 5, 9);
        }
        if (gTimerCompletedMask & 3) {
            if (((__repair_record_D_800DB5D0*)gEventTimer)->field_162 == 1) {
                queueTextDraw((const char *)M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s32 **, 0xB10),
                              M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s16 *, 0xB14), labelY + 8, 6, 8);
            }
else {
                queueTextDraw((const char *)M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s32 **, 0xB28),
                              M2C_FIELD((gTextLanguage * 8) + gEventTimerLabels, s16 *, 0xB2C), labelY + 8, 6, 9);
            }
        }
    }
}

