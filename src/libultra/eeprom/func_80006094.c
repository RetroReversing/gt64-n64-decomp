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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void waitForRumbleMessage(void); /* matched callee */
void wakeRumbleThread(void); /* matched callee */
s32 eventRecordChecksum(void *);                          /* extern */
M2C_UNK packEventRecord(void *, M2C_UNK *);           /* extern */
s32 eepromWriteBlocks(M2C_UNK *, u8, M2C_UNK *, M2C_UNK); /* extern */
s32 osEepromProbe(M2C_UNK *);                       /* extern */
extern M2C_UNK eepromPackedBuf;
extern M2C_UNK gEepromMesgQueue;
extern void *gEventRecordBuf;

/* Saves the event record to the EEPROM at the given slot: returns 1 when no EEPROM is present, otherwise whether the write succeeded. */ s32 func_80006094(s32 slot) {
    s32 saved;
    s32 probeResult;
    s32 writeResult;

    waitForRumbleMessage();
    probeResult = osEepromProbe(&gEepromMesgQueue);
    wakeRumbleThread();
    if (probeResult != 2) {
        return 1;
    }
    saved = 0;
    slot *= 0x10;
    M2C_FIELD(gEventRecordBuf, s32 *, 0x8C) = eventRecordChecksum(gEventRecordBuf);
    packEventRecord(gEventRecordBuf, &eepromPackedBuf);
    waitForRumbleMessage();
    writeResult = eepromWriteBlocks(&gEepromMesgQueue, (u8) slot, &eepromPackedBuf, 0x78);
    wakeRumbleThread();
    if (writeResult == 8) {
        saved = 1;
    }
    return saved;
}

