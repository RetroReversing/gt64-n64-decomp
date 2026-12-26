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

s32 osSendMesg(s32, void *, M2C_UNK);            /* extern */
s32 osJamMesg(s32, void *, M2C_UNK);            /* extern */
s32 osPiGetCmdQueue();                                /* extern */
extern s32 D_800A81B0;

s32 osPiStartDma(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
int *__repair_home1 = &arg1;

    s32 var_v0;

    if (D_800A81B0 == 0) {
        return -1;
    }
    if (arg2 == 0) {
        M2C_FIELD(arg0, s16 *, 0) = 0xB;
    } else {
        M2C_FIELD(arg0, s16 *, 0) = 0xC;
    }
    M2C_FIELD(arg0, s8 *, 2) = (s8) (*__repair_home1);
    M2C_FIELD(arg0, s32 *, 4) = arg6;
    M2C_FIELD(arg0, s32 *, 8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    if ((*__repair_home1) == 1) {
        var_v0 = osJamMesg(osPiGetCmdQueue(), arg0, 0);
    } else {
        var_v0 = osSendMesg(osPiGetCmdQueue(), arg0, 0);
    }
    return var_v0;
}
