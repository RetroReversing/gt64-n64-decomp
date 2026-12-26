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

void alClose(void); /* matched callee */
void func_800079C4(void **); /* matched callee */
void func_80047CE0(s32); /* matched callee */
M2C_UNK alSynStopVoice(M2C_UNK *, s32);             /* extern */
M2C_UNK func_80007944(void **, M2C_UNK *, M2C_UNK); /* extern */
s32 func_80047B20(s32, s32);                        /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK **, M2C_UNK);    /* extern */
extern u32 D_800A8170;
extern s32 D_800A8180;
extern s8 D_8011A598;
extern s32 D_8019C698;
extern s32 D_8019C69C;
extern s16 D_8019C6D2;
extern M2C_UNK D_8019C6E0;
extern M2C_UNK D_8019C8A0;
extern M2C_UNK D_8019C8D8;
extern M2C_UNK D_8019C910;
extern void *D_8019E9AC;

void func_800478CC(s32 arg0) {
    void *sp70;
    void *sp58;
    s16 temp_v0;
    s32 temp_at;
    s32 temp_at_2;
    s32 temp_t3;
    s32 temp_t5;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s6;
    u8 *var_s1;
    u8 *var_s1_2;

    var_s6 = 0;
    __repair_rows: {
        func_80007944(&sp58, &D_8019C8A0, 0);
        osRecvMesg(&D_8019C8A0, &sp70, 1);
        func_800079C4(&sp58);
        temp_v0 = M2C_FIELD(sp70, s16 *, 0);
        if (temp_v0 != 0xA) {
            if (temp_v0 != 0x60) {
                if (temp_v0 == 0x63) {
                    if ((D_8011A598 > 0) && (D_8019C6D2 == 0)) {
                        D_8019C6D2 = 1;
                        var_s1 = D_8019E9AC;
                        var_s0 = 0;
                        if (D_8019C698 > 0) {
                            do {
                                if (M2C_FIELD(var_s1, s32 *, 0x58) != 0) {
                                    alSynStopVoice(&D_8019C910, (var_s0 * 0x1C) + D_8019C69C);
                                }
                                temp_t3 = (var_s0 + 1) & 0xFFFF;
                                temp_at = temp_t3 < D_8019C698;
                                var_s0 = temp_t3;
                                var_s1 += 0x120;
                            } while (temp_at != 0);
                        }
                    } else if ((D_8019C6D2 == 0) && (func_80047B20(*(&D_8019C6E0 + (((u32) D_800A8170 % 3U) * 4)), D_800A8180) != 0)) {
                        osRecvMesg(&D_8019C8D8, &sp70, 1);
                        func_80047CE0(M2C_FIELD(sp70, s32 *, 4));
                        D_800A8180 = M2C_FIELD(sp70, s32 *, 4);
                    }
                }
            } else {
                D_8019C6D2 = 1;
                var_s1_2 = D_8019E9AC;
                var_s0_2 = 0;
                if (D_8019C698 > 0) {
                    do {
                        if (M2C_FIELD(var_s1_2, s32 *, 0x58) != 0) {
                            alSynStopVoice(&D_8019C910, (var_s0_2 * 0x1C) + D_8019C69C);
                        }
                        temp_t5 = (var_s0_2 + 1) & 0xFFFF;
                        temp_at_2 = temp_t5 < D_8019C698;
                        var_s0_2 = temp_t5;
                        var_s1_2 += 0x120;
                    } while (temp_at_2 != 0);
                }
            }
        } else {
            var_s6 = 1;
        }
    }
if (var_s6 == 0) goto __repair_rows;
    alClose();
}
