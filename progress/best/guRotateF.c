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

f32 func_8004FD40(f32);                             /* extern */
f32 func_8004FF00(f32);                             /* extern */
M2C_UNK guMtxIdentF(void *);                        /* extern */
M2C_UNK guNormalize(f32 *, f32 *, f32 *);           /* extern */
extern f32 D_800AD640;
extern f32 D_801A1140;

void guRotateF(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 temp_fa0;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;

    D_801A1140 = D_800AD640;
    guNormalize(&arg2, &arg3, &arg4);
    temp_fa0 = arg1 * D_801A1140;
    arg1 = temp_fa0;
    sp34 = func_8004FD40(temp_fa0);
    temp_fv0 = func_8004FF00(arg1);
    temp_fv1 = 1.0f - temp_fv0;
    sp30 = temp_fv0;
    temp_ft4 = arg2 * arg3 * temp_fv1;
    sp2C = temp_ft4;
    temp_ft5 = arg3 * arg4 * temp_fv1;
    sp28 = temp_ft5;
    sp24 = arg4 * arg2 * temp_fv1;
    guMtxIdentF(arg0);
    temp_fv0_2 = arg2 * arg2;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (((1.0f - temp_fv0_2) * sp30) + temp_fv0_2);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_ft5 - (arg2 * sp34));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((arg2 * sp34) + temp_ft5);
    temp_fv1_2 = arg3 * arg3;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (((1.0f - temp_fv1_2) * sp30) + temp_fv1_2);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((arg3 * sp34) + sp24);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (sp24 - (arg3 * sp34));
    temp_fv0_3 = arg4 * arg4;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (((1.0f - temp_fv0_3) * sp30) + temp_fv0_3);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_ft4 - (arg4 * sp34));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((arg4 * sp34) + temp_ft4);
}
