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
extern void *D_800A9BFC;
extern M2C_UNK func_80051CA4;

void osCreateThread(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    s32 sp20;
    s32 temp_s0;
    void *temp_t4;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg5;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (arg3 >> 0x1F);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    temp_t4 = &func_80051CA4 + 0x17C;
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (arg4 - 0x10);
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (((s32) arg4 >> 0x1F) - (arg4 < 0x10U));
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) ((s32) temp_t4 >> 0x1F);
    M2C_FIELD(arg0, void **, 0x104) = temp_t4;
    sp20 = 0x3FFF01;
    M2C_FIELD(arg0, s32 *, 0x118) = 0xFF03;
    M2C_FIELD(arg0, u32 *, 0x128) = (u32) ((u32) (sp20 & 0x3F0000) >> 0x10);
    M2C_FIELD(arg0, s32 *, 0x12C) = 0x01000800;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    temp_s0 = func_80051F70();
    M2C_FIELD(arg0, void **, 0xC) = (void *) D_800A9BFC;
    D_800A9BFC = arg0;
    func_80051F90(temp_s0);
}
