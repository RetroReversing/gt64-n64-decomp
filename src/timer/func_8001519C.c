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

s32 sprintf(char *, const char *, ...);
extern char sEventSplitRowPlaceholder[], sEventSplitRecordPlaceholder[], sEventSplitDashes[];
extern void *gEventTimer;
extern u16 gEventRecordFlags;
extern u32 gSplitBestTime;
extern u32 gSplitSecondTime;
extern u32 gSplitThirdTime;
extern M2C_UNK gSplitHistory[8];
extern u32 gSplitLatest;
extern u8 *gEventRecordBuf;

/* Records the current event timer value as a split. The three best splits are
 * kept in gSplitBestTime, gSplitSecondTime and gSplitThirdTime, and each one
 * that beats the existing entry shifts the older entries down and writes a
 * formatted label ("--- GAS REMAINING", "ESSENCE") into the record buffer.
 * Returns the raw timer value. */
u32 func_8001519C(void) {
    M2C_UNK *var_v0;
    s32 timerBits;
    s32 temp_t9;
    s32 i;
    u32 now;
    void *temp_t1;

    now = gSplitLatest;
    timerBits = (u32) M2C_FIELD(gEventTimer, s16 *, 0x74) << 24;
    if ((now < (u32) gSplitBestTime) || (gSplitBestTime == 0)) {
        for (i = 0; i < 8; i++) {
            M2C_FIELD(gEventRecordBuf, s32 *, 0x68 + i * 4) = gSplitHistory[i];
        }
        gEventRecordFlags |= 0x88;
        gSplitBestTime = now;

        M2C_FIELD(gEventRecordBuf, s32 *, 0x44) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x3C);
        M2C_FIELD(gEventRecordBuf, s32 *, 0x40) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x38);
        M2C_FIELD(gEventRecordBuf, s32 *, 0x3C) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x34);
        M2C_FIELD(gEventRecordBuf, s32 *, 0x38) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x30);
        M2C_FIELD(gEventRecordBuf, s32 *, 0x34) = (s32) (timerBits | now);
        sprintf((char *)gEventRecordBuf + 0x30, sEventSplitRowPlaceholder);
    }
 else if ((now < (u32) gSplitSecondTime) || (gSplitSecondTime == 0)) {
        gSplitSecondTime = now;
        M2C_FIELD(gEventRecordBuf, s32 *, 0x44) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x3C);
        M2C_FIELD(gEventRecordBuf, s32 *, 0x40) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x38);
        M2C_FIELD(gEventRecordBuf, s32 *, 0x3C) = (s32) (timerBits | now);
        sprintf((char *)gEventRecordBuf + 0x38, sEventSplitRecordPlaceholder);
        gEventRecordFlags |= 0x200;
    }
 else if ((now < (u32) gSplitThirdTime) || (gSplitThirdTime == 0)) {
        gSplitThirdTime = now;
        M2C_FIELD(gEventRecordBuf, s32 *, 0x44) = (s32) (timerBits | now);
        sprintf((char *)gEventRecordBuf + 0x40, sEventSplitDashes);
        gEventRecordFlags |= 0x800;
    }
    return now;
}
