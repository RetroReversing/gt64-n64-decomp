#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct { u16 h[9]; } S12;
typedef struct { u8 b[0x40]; } S64;
typedef struct { s32 w[17]; } S44;
typedef struct { u8 b[0x20]; } S32;

extern S12 gEventPalettePairTable;
extern S32 gEventPalPickIdx32;
extern S44 gEventPalettePresets;
extern S64 gEventPaletteWeightedIdx;
extern void **gEventTimer;
extern s16 gEventType;
extern u16 gEventSubtype;
extern s32 gEventRandomSalt;
extern u8 gEventPaletteSet[4];
extern u16 gEventPaletteModeType1;
extern u16 gEventType4PaletteMode;
extern u16 gEventType5PaletteMode;
extern void armEventTimerBoot(void);
s32 guRandom(void);

/* Picks a random colour set for the event palette from the tables in the data section, copies it into gEventPaletteSet, and points the event update at armEventTimerBoot. */
void func_80003DC8(void) {
    S12 table12;
    S32 table32;
    S44 table44;
    S64 table64;
    s32 off;
    s32 mode;
    u8 *src;

    table12 = gEventPalettePairTable;
    table32 = gEventPalPickIdx32;
    table44 = gEventPalettePresets;
    table64 = gEventPaletteWeightedIdx;

    if (gEventType == 1) {
        if (gEventSubtype == 0) {
            off = (u32)guRandom() + (u32)gEventRandomSalt;
            if (gEventPaletteModeType1 == 3) {
                off = (s32)table64.b[off & 0x3F]; off *= 4;
                src = (u8 *)&table44 + off;



                gEventPaletteSet[0] = src[0];
                gEventPaletteSet[1] = src[1];
                gEventPaletteSet[2] = src[2];
                gEventPaletteSet[3] = src[3];
            }
else {
                off = (s32)table32.b[off & 0x1F]; off *= 2;
                src = (u8 *)&table12 + off;
                gEventPaletteSet[0] = src[0];
                gEventPaletteSet[3] = src[1];
            }
        }
    }
else if (gEventType == 4 || gEventType == 5) {
        if (gEventType == 4) {
            mode = gEventType4PaletteMode;
        }
else {
            mode = gEventType5PaletteMode;
        }
        if (mode == 2) {
            off = table64.b[((u32)guRandom() + (u32)gEventRandomSalt) & 0x3F]; off *= 4;
        } else if (mode == 0) {
            off = 0;
        } else {
            off = 0x34;
        }
        src = (u8 *) &table44 + off;
        gEventPaletteSet[0] = src[0];
        gEventPaletteSet[1] = src[1];
        gEventPaletteSet[2] = src[2];
        gEventPaletteSet[3] = src[3];
    }
    *gEventTimer = armEventTimerBoot;
}
