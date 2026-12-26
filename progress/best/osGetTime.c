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

s32 func_80051F70();                                /* extern */
M2C_UNK func_80051F90(s32);                         /* extern */
s32 func_80052B40();                                /* extern */
extern s32 D_801A12B0;
extern u32 D_801A12B4;
extern s32 D_801A12B8;

s32 osGetTime(void) {
    s32 sp34;
    s32 sp30;
    u32 sp2C;
    s32 sp28;
    s32 temp_s0;

    temp_s0 = func_80051F70();
    sp34 = func_80052B40();
    sp30 = sp34 - D_801A12B8;
    sp2C = D_801A12B4;
    sp28 = D_801A12B0;
    func_80051F90(temp_s0);
    return ((u32) (sp30 + sp2C) < sp2C) + sp28;
}
