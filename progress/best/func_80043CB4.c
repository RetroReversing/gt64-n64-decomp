/* its saved C fitted to the target by autopilot */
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

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 func_80043BFC();
s32 osCreateThread();
s32 osMotorInit();
s32 osPfsInitPak();
s32 osStartThread();
extern char D_8019A0A0[];
extern char D_8019A0B0[];
extern char D_8019A2E0[];
extern char D_8019A340[];
extern char D_8019A390[];
extern char D_8019A378[];
extern char D_8019A3A8[];
extern char D_8019C558[];
extern s32 D_8019C588;
extern s32 D_8019C58C;
extern s32 func_80043990;

void func_80043CB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4C;
    s32 *temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s3;
    u8 *temp_s0;
    void *temp_s2;
    void *temp_v1;

    D_8019C58C = arg0;
    D_8019C588 = 0;
    osCreateMesgQueue(D_8019A390, (s32) &D_8019A378, 6);
    osCreateThread(D_8019A3A8, 0x22, &func_80043990, 0, D_8019C558, arg3);
    osStartThread(D_8019A3A8);
    var_s3 = 0;
    sp4C = arg1 & 0xFF;
    var_s1 = 0;
    do {
        *(D_8019A340 + var_s3) = 0;
        temp_s0 = D_8019A2E0 + (var_s3 * 0x18);
        temp_v0 = var_s3 * 4;
        temp_s4 = temp_v0 + D_8019A0A0;
        *temp_s0 &= 0xFFF0;
        *temp_s4 = 1;
        if (((sp4C >> var_s1) & 1) && (temp_v1 = arg2 + temp_v0, ((M2C_FIELD(temp_v1, u16 *, 0) & 4) != 0)) && (M2C_FIELD(temp_v1, u8 *, 2) & 4) && ((temp_s2 = (var_s3 * 0x68) + D_8019A0B0, temp_v0_2 = osPfsInitPak(arg0, temp_s2, var_s1), *temp_s4 = temp_v0_2, (temp_v0_2 == 0xA)) || (temp_v0_2 == 0xB)) && (osMotorInit(arg0, temp_s2, var_s1) == 0)) {
            *temp_s4 = 1;
            *temp_s0 = (*temp_s0 & 0xFF0F) | 0x10;
            func_80043BFC(0, var_s1);
        }
 else {
            *temp_s0 &= 0xFF0F;
        }
        var_s1 = (var_s3 + 1) & 0xFF;
        var_s3 = var_s1;
    } while (var_s1 < 4);
}
