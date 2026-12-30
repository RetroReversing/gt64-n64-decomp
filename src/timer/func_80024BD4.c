#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK queueDrawRecord(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK stopAllSfx();                            /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern s16 gEventType;
extern u16 gEventSubtype;
extern u16 gEventVariant;
extern M2C_UNK updateEventChoice;

/* Lays out the event's on-screen labels for the current text language (record positions, the "That's" caption, and the timer offsets), then installs updateEventChoice as the next update callback. */ void func_80024BD4(void) {
    u16 langOffset;

    langOffset = gTextLanguage * 0xA00;
    sprintf(gEventTimer + 0x26, "That's");
    switch (gTextLanguage) {                           /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        queueDrawRecord(gEventTimer + 0x120, 0x76, 0x50, 9, 7);
        queueDrawRecord(gEventTimer + 0x122, 0x94, 0x68, 9, 7);
        queueDrawRecord(gEventTimer + 0x124, 0x8E, 0x80, 9, 7);
        break;
    case 1:                                         /* switch 1 */
        queueDrawRecord(gEventTimer + 0x120, 0x58, 0x50, 9, 7);
        queueDrawRecord(gEventTimer + 0x122, 0x8D, 0x68, 9, 7);
        queueDrawRecord(gEventTimer + 0x124, 0x91, 0x80, 9, 7);
        break;
    case 2:                                         /* switch 1 */
        queueDrawRecord(gEventTimer + 0x120, 0x6D, 0x50, 9, 7);
        queueDrawRecord(gEventTimer + 0x122, 0x89, 0x68, 9, 7);
        queueDrawRecord(gEventTimer + 0x124, 0x93, 0x80, 9, 7);
        break;
    }
    M2C_FIELD(gEventTimer, s16 *, 0x124) = (s16) (langOffset + 0x500);
    M2C_FIELD(gEventTimer, s16 *, 0x126) = (s16) (langOffset + 0x800);
    M2C_FIELD(gEventTimer, s16 *, 0x130) = 0;
    if (gEventType == 1) {
        switch (gEventSubtype) {                       /* switch 2; irregular */
        case 3:                                     /* switch 2 */
            M2C_FIELD(gEventTimer, s16 *, 0x120) = (s16) (langOffset + 0x200);
            break;
        case 2:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
            M2C_FIELD(gEventTimer, s16 *, 0x120) = (s16) (langOffset + 0x100);
            break;
        case 1:                                     /* switch 2 */
            switch (gEventVariant) {                   /* switch 3; irregular */
            case 0:                                 /* switch 3 */
            case 1:                                 /* switch 3 */
                M2C_FIELD(gEventTimer, s16 *, 0x120) = (s16) (langOffset + 0x200);
                break;
            case 2:                                 /* switch 3 */
                M2C_FIELD(gEventTimer, s16 *, 0x120) = (s16) (langOffset + 0x700);
                break;
            }
            break;
        }
        M2C_FIELD(gEventTimer, s16 *, 0x132) = 1;
    } else {
        switch (gTextLanguage) {                       /* switch 4; irregular */
        case 0:                                     /* switch 4 */
            queueDrawRecord(gEventTimer + 0x126, 0x76, 0x98, 9, 7);
            break;
        case 1:                                     /* switch 4 */
            queueDrawRecord(gEventTimer + 0x126, 0x58, 0x98, 9, 7);
            break;
        case 2:                                     /* switch 4 */
            queueDrawRecord(gEventTimer + 0x126, 0x6D, 0x98, 9, 7);
            break;
        }
        M2C_FIELD(gEventTimer, s16 *, 0x132) = 2;
        M2C_FIELD(gEventTimer, s16 *, 0x120) = (s16) (langOffset + 0x100);
    }
    stopAllSfx();
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventChoice;
}

