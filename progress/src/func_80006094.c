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

void func_80043B90(void); /* matched callee */
void func_80043BD0(void); /* matched callee */
s32 eventRecordChecksum(void *);                          /* extern */
M2C_UNK packEventRecord(void *, M2C_UNK *);           /* extern */
s32 eepromWriteBlocks(M2C_UNK *, u8, M2C_UNK *, M2C_UNK); /* extern */
s32 osEepromProbe(M2C_UNK *);                       /* extern */
extern M2C_UNK eepromPackedBuf;
extern M2C_UNK eepromQueue;
extern void *gEventRecordBuf;

s32 func_80006094(s32 arg0) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;

    func_80043B90();
    sp20 = osEepromProbe(&eepromQueue);
    func_80043BD0();
    if (sp20 != 2) {
        return 1;
    }
    sp24 = 0;
    arg0 *= 0x10;
    M2C_FIELD(gEventRecordBuf, s32 *, 0x8C) = eventRecordChecksum(gEventRecordBuf);
    packEventRecord(gEventRecordBuf, &eepromPackedBuf);
    func_80043B90();
    sp1C = eepromWriteBlocks(&eepromQueue, (u8) arg0, &eepromPackedBuf, 0x78);
    func_80043BD0();
    if (sp1C == 8) {
        sp24 = 1;
    }
    return sp24;
}
