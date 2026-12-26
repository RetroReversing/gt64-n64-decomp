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

M2C_UNK alSynSetFXMix(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK alSynStopVoice(M2C_UNK *, s32);             /* extern */
s32 func_800448F0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_80045FD8(void *, s32);                 /* extern */
M2C_UNK func_80046424(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_8004662C(void *, s32);                 /* extern */
M2C_UNK func_800468C4(void *);                      /* extern */
M2C_UNK func_80046B78(void *);                      /* extern */
M2C_UNK func_80046BC8(void *);                      /* extern */
M2C_UNK func_80046C60(void *);                      /* extern */
M2C_UNK func_80046D28(void *);                      /* extern */
extern s32 D_8019C698;
extern s32 D_8019C69C;
extern s32 D_8019C6B4;
extern s32 D_8019C6C8;
extern u16 D_8019C6D2;
extern M2C_UNK D_8019C910;
extern void *D_8019E9AC;

typedef struct {
    u32 m0;
    char pad4[0x8];
    u32 mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x24];
    f32 m40;
    char pad44[0x14];
    s32 m58;
    char pad5C[0x4];
    s32 m60;
    char pad64[0x4];
    s32 m68;
    char pad6C[0x4C];
    u16 mB8;
    char padBA[0x2];
    u16 mBC;
    char padBE[0x8];
    s16 mC6;
    char padC8[0x1A];
    u8 mE2;
    char padE3[0x1];
    u8 mE4;
    char padE5[0xF];
    u8 mF4;
} Rec_func_80045D2C_var_s0;

s32 func_80045D2C(s32 arg0) {
    f32 var_ft1;
    s32 temp_t1;
    s32 temp_t4;
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;
    u32 temp_t0;
    u32 temp_t3;
    u8 temp_v0_2;
    u8 *var_s0;

    if (D_8019C6D2 != 0) {
        return 0;
    }
    var_v0 = D_8019C698;
    var_s0 = D_8019E9AC;
    var_s1 = 0;
    if (var_v0 > 0) {
        do {
            if ((((Rec_func_80045D2C_var_s0 *) var_s0)->m58) != 0) {
                temp_t0 = (((Rec_func_80045D2C_var_s0 *) var_s0)->m0) + (((Rec_func_80045D2C_var_s0 *) var_s0)->mB8);
                (((Rec_func_80045D2C_var_s0 *) var_s0)->m0) = temp_t0;
                if (((((Rec_func_80045D2C_var_s0 *) var_s0)->mBC) != 0x7FFF) && ((u32) (((Rec_func_80045D2C_var_s0 *) var_s0)->mC) < temp_t0) && ((((Rec_func_80045D2C_var_s0 *) var_s0)->m58) != 0)) {
loop_8:
                    func_80045FD8(var_s0, var_s1);
                    if ((u32) (((Rec_func_80045D2C_var_s0 *) var_s0)->mC) < (u32) (((Rec_func_80045D2C_var_s0 *) var_s0)->m0)) {
                        if ((((Rec_func_80045D2C_var_s0 *) var_s0)->m58) != 0) {
                            goto loop_8;
                        }
                    }
                }
                if ((((Rec_func_80045D2C_var_s0 *) var_s0)->m58) == 0) {

                } else {
                    if ((((Rec_func_80045D2C_var_s0 *) var_s0)->m60) != 0) {
                        func_80046C60(var_s0);
                    }
                    if ((((Rec_func_80045D2C_var_s0 *) var_s0)->m68) != 0) {
                        func_80046D28(var_s0);
                    }
                    temp_v0 = (((Rec_func_80045D2C_var_s0 *) var_s0)->m18);
                    temp_t1 = temp_v0 - 1;
                    if (temp_v0 != -1) {
                        (((Rec_func_80045D2C_var_s0 *) var_s0)->m18) = temp_t1;
                        if (temp_t1 == -1) {
                            (((Rec_func_80045D2C_var_s0 *) var_s0)->m58) = func_800448F0(var_s0, 0);
                            if ((((Rec_func_80045D2C_var_s0 *) var_s0)->mE4) != 0) {
                                (((Rec_func_80045D2C_var_s0 *) var_s0)->mE4) = 0U;
                                alSynStopVoice(&D_8019C910, (var_s1 * 0x1C) + D_8019C69C);
                            }
                        }
                    }
                    if ((((Rec_func_80045D2C_var_s0 *) var_s0)->mE4) != 0) {
                        func_800468C4(var_s0);
                        func_80046BC8(var_s0);
                        func_80046B78(var_s0);
                        func_8004662C(var_s0, var_s1);
                        func_80046424(var_s0, var_s1, 0);
                        temp_v0_2 = (((Rec_func_80045D2C_var_s0 *) var_s0)->mF4);
                        if ((temp_v0_2 != 0) && (temp_v0_2 != (((Rec_func_80045D2C_var_s0 *) var_s0)->mE2))) {
                            (((Rec_func_80045D2C_var_s0 *) var_s0)->mE2) = temp_v0_2;
                            alSynSetFXMix(&D_8019C910, (var_s1 * 0x1C) + D_8019C69C, temp_v0_2 & 0xFF);
                        }
                    }
                    temp_t3 = (u32) ((((Rec_func_80045D2C_var_s0 *) var_s0)->m0) - (((Rec_func_80045D2C_var_s0 *) var_s0)->m10)) >> 8;
                    temp_t4 = temp_t3 & 0xFFFF;
                    (((Rec_func_80045D2C_var_s0 *) var_s0)->mC6) = (s16) temp_t3;
                    var_ft1 = (f32) temp_t4;
                    if (temp_t4 < 0) {
                        var_ft1 += 4294967296.0f;
                    }
                    (((Rec_func_80045D2C_var_s0 *) var_s0)->m40) = var_ft1;
                }
                var_v0 = D_8019C698;
            }
            var_s1 += 1;
            var_s0 += 0x120;
        } while (var_s1 < var_v0);
    }
    D_8019C6C8 += 1;
    return 0xF4240 / (s32) D_8019C6B4;
}
