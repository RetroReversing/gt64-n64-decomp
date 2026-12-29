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
extern s32 D_800E8840;
extern s16 gEventType;
extern u16 gEventPlayerRecordId;
extern u16 gEventSlotIds;
extern u16 D_800E886E;
extern s16 D_80162668;
extern s16 D_8016266A;

/* Sets the two bank indices from the build flag, then DMAs the segments for the current stage mode and returns the next free RAM address. */ s32 loadStageSegments(s32 ramAddr) {
    s16 segTotal;
    s32 nextAddr;
    s32 nextAddr2;
    s32 nextAddr3;
    s32 nextAddr4;
    s32 unusedS0;

    
    if (D_800E886E != 0x1234) {
        D_80162668 = 9;
        D_8016266A = 0xE;
    }
 else {
        D_80162668 = 0xE;
        D_8016266A = 9;
    }
    switch (gEventType) {
    case 1:
        D_800E8840 = 1;
        ramAddr = dmaLevelSegments(ramAddr, 8);
        break;
    case 2:
    case 3:
        D_800E8840 = 1;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        ramAddr = dmaLevelSegments(ramAddr, 1);
        break;
    case 8:
        D_800E8840 = 1;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        nextAddr = dmaLevelSegments(ramAddr, 1);
        segTotal = 0x18;
        D_80162668 = 0x18;
        ramAddr = nextAddr;
        D_8016266A = 24;
        break;
    case 4:
        D_800E8840 = 2;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        nextAddr2 = dmaLevelSegments(ramAddr, 2);
        D_80162668 = 8;
        ramAddr = nextAddr2;
        D_8016266A = 0xA;
        break;
    case 5:
        D_800E8840 = 1;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        ramAddr = dmaLevelSegments(ramAddr, 2);
        break;
    case 9:
        D_800E8840 = 2;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        nextAddr3 = dmaLevelSegments(ramAddr, 2);
        segTotal = 0xC;
        D_80162668 = 0xC;
        ramAddr = nextAddr3;
        D_8016266A = segTotal;
          break;
    case 10:
        D_800E8840 = 2;
        gEventSlotIds = (u16) gEventPlayerRecordId;
        *(u16 *)((u32)&gEventSlotIds + 2) = (u16) *(u16 *)((u32)&gEventPlayerRecordId + 2);
        nextAddr4 = dmaLevelSegments(ramAddr, 2);
        segTotal = 0xC;
        D_80162668 = segTotal;
        ramAddr = nextAddr4;
        D_8016266A = segTotal;
        break;
    }
    return ramAddr;
}
