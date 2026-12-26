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

M2C_UNK alSynSetPan(M2C_UNK *, s32, s32);           /* extern */
M2C_UNK alSynSetVol(M2C_UNK *, s32, s16, s32);      /* extern */
extern s32 D_8019C69C;
extern s32 D_8019C6B4;
extern u16 D_8019C6B8;
extern u16 D_8019C6BA;
extern u16 D_8019C6D0;
extern M2C_UNK D_8019C910;

typedef struct {
    char pad0[0x18];
    s32 m18;
    u32 m1C;
    char pad20[0x90];
    s16 mB0;
    s16 mB2;
    char padB4[0x2];
    u16 mB6;
    char padB8[0x6];
    u16 mBE;
    char padC0[0x23];
    u8 mE3;
    char padE4[0xB];
    u8 mEF;
    char padF0[0x2];
    u8 mF2;
    char padF3[0x7];
    u8 mFA;
    char padFB[0x11];
    u8 m10C;
} Rec_func_80046424_arg0;

void func_80046424(void *arg0, s32 arg1, s16 arg2) {
    s32 temp_t2_2;
    s32 temp_v1;
    u32 temp_t2;
    u32 var_v0;
    u32 var_v0_2;
    u32 var_v0_3;
    u8 temp_t0;

    temp_t2 = (u32) ((((Rec_func_80046424_arg0 *) arg0)->mEF) * (((Rec_func_80046424_arg0 *) arg0)->mFA) * (((Rec_func_80046424_arg0 *) arg0)->m10C) * (((Rec_func_80046424_arg0 *) arg0)->mB0)) >> 0xD;
    var_v0 = temp_t2;
    if (temp_t2 >= 0x8000U) {
        var_v0 = 0x7FFF;
    }
    if ((((Rec_func_80046424_arg0 *) arg0)->mBE) == 0) {
        var_v0_2 = var_v0 * D_8019C6BA;
    } else {
        var_v0_2 = var_v0 * D_8019C6B8;
    }
    temp_v1 = (((Rec_func_80046424_arg0 *) arg0)->m18);
    var_v0_3 = var_v0_2 >> 0xF;
    if (temp_v1 != -1) {
        var_v0_3 = (u32) (temp_v1 * var_v0_3) / (u32) (((Rec_func_80046424_arg0 *) arg0)->m1C);
    }
    if (var_v0_3 != (((Rec_func_80046424_arg0 *) arg0)->mB6)) {
        (((Rec_func_80046424_arg0 *) arg0)->mB6) = (u16) var_v0_3;
        alSynSetVol(&D_8019C910, (arg1 * 0x1C) + D_8019C69C, (s16) var_v0_3, 0xF4240 / (s32) D_8019C6B4);
    }
    if ((arg2 == 0) && (temp_t0 = ((s32) ((((Rec_func_80046424_arg0 *) arg0)->mF2) * (((Rec_func_80046424_arg0 *) arg0)->mB2)) >> 7) & 0x7F, (temp_t0 != (((Rec_func_80046424_arg0 *) arg0)->mE3)))) {
        (((Rec_func_80046424_arg0 *) arg0)->mE3) = temp_t0;
        temp_t2_2 = arg1 * 0x1C;
        if (D_8019C6D0 != 0) {
            alSynSetPan(&D_8019C910, temp_t2_2 + D_8019C69C, 0x40);
            return;
        }
        alSynSetPan(&D_8019C910, temp_t2_2 + D_8019C69C, temp_t0 & 0xFF);
    }
}
