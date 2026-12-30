#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s32 dmaLevelSegments(s32, s32);
extern s32 gEventLoadSetCount;
extern s16 gEventType;
extern u16 gEventPlayerRecordId;
extern u16 gEventSlotIds;
extern u16 eventTimerVariantFlag;
extern s16 gTrackSegRangeA;
extern s16 gTrackNeighborCountB;

/* Sets the two bank indices from the build flag, then DMAs the segments for the current stage mode and returns the next free RAM address. */ s32 func_80001F44(s32 ramAddr) {
    s16 segTotal;
    s32 nextAddr;
    s32 nextAddr2;
    s32 nextAddr3;
    s32 nextAddr4;
    s32 unusedS0;

    
    if (eventTimerVariantFlag != 0x1234) {
        gTrackSegRangeA = 9;
        gTrackNeighborCountB = 0xE;
    }
 else {
        gTrackSegRangeA = 0xE;
        gTrackNeighborCountB = 9;
    }
    switch (gEventType) {
    case 1:
        gEventLoadSetCount = 1;
        ramAddr = dmaLevelSegments(ramAddr, 8);
        break;
    case 2:
    case 3:
        gEventLoadSetCount = 1;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        ramAddr = dmaLevelSegments(ramAddr, 1);
        break;
    case 8:
        gEventLoadSetCount = 1;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        nextAddr = dmaLevelSegments(ramAddr, 1);
        segTotal = 0x18;
        gTrackSegRangeA = 0x18;
        ramAddr = nextAddr;
        gTrackNeighborCountB = 24;
        break;
    case 4:
        gEventLoadSetCount = 2;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        nextAddr2 = dmaLevelSegments(ramAddr, 2);
        gTrackSegRangeA = 8;
        ramAddr = nextAddr2;
        gTrackNeighborCountB = 0xA;
        break;
    case 5:
        gEventLoadSetCount = 1;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        ramAddr = dmaLevelSegments(ramAddr, 2);
        break;
    case 9:
        gEventLoadSetCount = 2;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        nextAddr3 = dmaLevelSegments(ramAddr, 2);
        segTotal = 0xC;
        gTrackSegRangeA = 0xC;
        ramAddr = nextAddr3;
        gTrackNeighborCountB = segTotal;
          break;
    case 10:
        gEventLoadSetCount = 2;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        nextAddr4 = dmaLevelSegments(ramAddr, 2);
        segTotal = 0xC;
        gTrackSegRangeA = segTotal;
        ramAddr = nextAddr4;
        gTrackNeighborCountB = segTotal;
        break;
    }
    return ramAddr;
}

