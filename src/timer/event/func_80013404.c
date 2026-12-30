#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

int sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern M2C_UNK sLapLabelFormat_Lang0;
extern M2C_UNK sFmtLapLabelNoTime;
extern M2C_UNK sLapLabelFormatLang2;
extern M2C_UNK sLapSummaryLabel_Lang0;
extern M2C_UNK sLapLabelBlankPlaceholder;
extern M2C_UNK sLapSummaryLabel_Lang2;
extern void *gEventTimer;
extern s16 gRaceLapCount;

/* Clears the event timer's two counters, then writes one 16-byte lap label per race lap into the label buffer (localized format, lap number from 1), followed by a final summary label when there are laps. */ void func_80013404(void) {
    s32 lap;
    char *labelPtr;

    M2C_FIELD(gEventTimer, s32 *, 0x130) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0x134) = 0;
    labelPtr = M2C_FIELD(gEventTimer, char **, 0x14C);
    for (lap = 0; lap < gRaceLapCount; lap++) {
        switch (gTextLanguage) {
        case 0:
            sprintf(labelPtr, (const char *)&sLapLabelFormat_Lang0, lap + 1);
            break;
        case 1:
            sprintf(labelPtr, (const char *)&sFmtLapLabelNoTime, lap + 1);
            break;
        case 2:
            sprintf(labelPtr, (const char *)&sLapLabelFormatLang2, lap + 1);
            break;
        }
        labelPtr += 0x10;
    }
    if (gRaceLapCount > 0) {
        switch (gTextLanguage) {
        case 0:
            sprintf(labelPtr, (const char *)&sLapSummaryLabel_Lang0);
            return;
        case 1:
            sprintf(labelPtr, (const char *)&sLapLabelBlankPlaceholder);
            return;
        case 2:
            sprintf(labelPtr, (const char *)&sLapSummaryLabel_Lang2);
            break;
        }
    }
}


