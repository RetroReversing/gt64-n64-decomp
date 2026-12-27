/* its saved C fitted to the target by autopilot */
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

M2C_UNK osSendMesg(M2C_UNK, void *, M2C_UNK);       /* extern */

extern char D_801CB120[];
extern char D_800F1330[];
extern char func_801B34B8[];
extern char func_801B2F94[];
extern char func_801B3224[];
extern char func_801B3588[];
extern char func_801B33C4[];
extern int D_800DB5D0;
void func_801B3290(int arg2, u8 *arg0, s32 **arg3) {
    s16 temp_v1;
    void *temp_a1;

    temp_a1 = arg0 + 0xFFFFFFFE;
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x0);
    if (temp_v1 == 0) {


        M2C_FIELD(temp_a1, s32 *, 0x14) = 0;
*(short *) ((char *) arg2 + 0x0) = 15;
        M2C_FIELD(temp_a1, s32 *, 0x18) = 0x200;
        osSendMesg(&D_800F1330, temp_a1, 1);
*(int *) ((char *) D_800DB5D0 + 0x0) = &func_801B34B8;
        return;
    }
    if (temp_v1 < 0) {
        if (temp_v1 != -0xA) {
            if (temp_v1 != -5) {
                if (temp_v1 != -2) {
                    if (temp_v1 != -1) {
                        M2C_FIELD(arg0, s16 *, 0x14C) = 7;
                        **arg3 = &func_801B2F94;
                        return;
                    }
                    M2C_FIELD(arg0, s16 *, 0x14C) = 3;
                    **arg3 = &func_801B2F94;
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0) = &func_801B3224;
                return;
            }
            if ((M2C_FIELD(temp_a1, s32 *, 4) < 0x300) || (M2C_FIELD(temp_a1, s32 *, 0xC) >= 0x10)) {
                M2C_FIELD(arg0, s16 *, 0x14C) = 5;
                **arg3 = &func_801B2F94;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0) = &func_801B3588;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0) = &func_801B33C4;
    }
}
