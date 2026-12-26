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
extern M2C_UNK D_801A0FF0;

void osSetEventMesg(s32 arg0, s32 arg1, s32 arg2) {
int *__repair_home0 = &arg0;

    s32 *sp20;
    s32 *temp_t9;
    s32 temp_v0;

    temp_v0 = func_80051F70();
    temp_t9 = ((*__repair_home0) * 8) + &D_801A0FF0;
    sp20 = temp_t9;
    *temp_t9 = arg1;
    M2C_FIELD(sp20, s32 *, 4) = arg2;
    func_80051F90(temp_v0);
}
