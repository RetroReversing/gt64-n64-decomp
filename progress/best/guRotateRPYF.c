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

f32 func_8004FD40();                        /* extern */
f32 func_8004FF00(f32);                             /* extern */
M2C_UNK guMtxIdentF(void *);                        /* extern */
extern f32 D_800AD650;
extern f32 D_801A1150;

void guRotateRPYF(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sp40;
    f32 sp3C;
    f32 sp34;
    f32 sp30;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv0_2;

    temp_fa0 = arg1 * D_800AD650;
    temp_fa1 = arg2 * D_800AD650;
    arg2 = temp_fa1;
    arg1 = temp_fa0;
    D_801A1150 = D_800AD650;
    arg3 *= D_800AD650;
    temp_fs0 = func_8004FD40(temp_fa0, temp_fa1);
    temp_fs1 = func_8004FF00(arg1);
    sp40 = func_8004FD40(arg2);
    sp34 = func_8004FF00(arg2);
    sp3C = func_8004FD40(arg3);
    sp30 = func_8004FF00(arg3);
    guMtxIdentF(arg0);
    M2C_FIELD(arg0, f32 *, 8) = (f32) -sp40;
    temp_fv0 = temp_fs0 * sp40;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (sp34 * sp30);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (sp34 * sp3C);
    temp_fv0_2 = temp_fs1 * sp40;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((temp_fv0 * sp30) - (temp_fs1 * sp3C));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_fs0 * sp34);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((temp_fv0 * sp3C) + (temp_fs1 * sp30));
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((temp_fv0_2 * sp30) + (temp_fs0 * sp3C));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_fs1 * sp34);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((temp_fv0_2 * sp3C) - (temp_fs0 * sp30));
}
