/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #111669150734 in project #26; rechecked locally. */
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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 __ull_div(s32, u32, M2C_UNK, M2C_UNK);      /* extern */
s32 __ll_mul(M2C_UNK, M2C_UNK, s32, s32);      /* extern */
s32 func_80053C10(s32, u8, s32);                    /* extern */
M2C_UNK osSetTimer(M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_800A8190;
extern s32 D_800A8194;
extern M2C_UNK D_801A1130;
extern M2C_UNK D_801A1118;
extern M2C_UNK D_80285990;

s32 func_80048FB0(s32 arg0, u8 arg1, s32 arg2, s32 arg3) {
int *__repair_home2 = &arg2;

    s32 sp3C;
    u32 sp34;
    s32 sp30;
    u32 sp2C;
    s32 sp28;
    s32 temp_ret;
    s32 temp_ret_2;

    sp3C = 0;
    if (arg3 > 0) {
loop_1:


        arg3 -= 8;


        temp_ret = __ll_mul(12000, 0x2EE0, D_800A8190, D_800A8194);
        sp28 = temp_ret;
        sp2C = (u32) (u64) temp_ret;
        temp_ret_2 = __ull_div(sp28, sp2C, 0, 0xF4240);
        sp30 = temp_ret_2;
        sp34 = (u32) (u64) temp_ret_2;

        osRecvMesg(&D_801A1118, 0, 1);

            goto block_4;
        
        goto loop_1;
    }
block_4:
    return sp3C;
}
