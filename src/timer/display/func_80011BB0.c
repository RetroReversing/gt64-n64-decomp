#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void applyEventPhaseDisplay(void *phaseRecord);
void queueTextDraw(const char *text, s32 x, s32 y, u16 layer, s16 color);
int sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern u16 gEventPhase;
extern s32 *gEventPhaseList;
extern u16 gPadPressed;
extern void *gEventTimer;
extern char sFmtWeatherPhase[];

typedef struct EventPhaseTimer {
    u8 pad0[0x1C];
    s32 labelFrames;
} EventPhaseTimer;

#define LABEL_FRAMES (((EventPhaseTimer *)gEventTimer)->labelFrames)

/* Steps the event phase with the A (next) and B (previous) buttons, applies the
   new phase's display settings and shows the phase label for 150 frames after
   each change, in the language in gTextLanguage. */
void func_80011BB0(void) {
    char label[16];
    s32 frames;

    if ((gPadPressed & 0x8000) && (gEventPhase + 1, gEventPhase != 7)) {
        gEventPhase = gEventPhase + 1;
        applyEventPhaseDisplay((void *)gEventPhaseList[gEventPhase]);
        LABEL_FRAMES = 0x96;
    } else if (gPadPressed & 0x4000) {
        if (gEventPhase != 0) {
            gEventPhase = gEventPhase - 1;
            applyEventPhaseDisplay((void *)gEventPhaseList[gEventPhase]);
            LABEL_FRAMES = 0x96;
        }
    }
    frames = LABEL_FRAMES;
    if (frames > 0) {
        switch (gTextLanguage) {
        case 0:
            sprintf(label, sFmtWeatherPhase, gEventPhase, &gEventPhase);
            queueTextDraw(label, 0x30, 0xD0, 0, 0);
            frames = LABEL_FRAMES;
            break;
        case 1:
            sprintf(label, "WETEO=%d", gEventPhase, &gEventPhase);
            queueTextDraw(label, 0x30, 0xD0, 0, 0);
            frames = LABEL_FRAMES;
            break;
        case 2:
            sprintf(label, "WETTER=%d", gEventPhase, &gEventPhase);
            queueTextDraw(label, 0x30, 0xD0, 0, 0);
            frames = LABEL_FRAMES;
            break;
        }
        LABEL_FRAMES = frames - 1;
    }
}

