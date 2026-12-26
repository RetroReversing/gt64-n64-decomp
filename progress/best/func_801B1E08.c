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

void func_801A2520(s16 *, u8, u8); /* matched callee */
void func_801A2668(s16 *, u8, u8); /* matched callee */
s32 func_801A27B8(s32); /* matched callee */
void func_801B1850(s32); /* matched callee */
void func_801B18F4(s32); /* matched callee */
void func_801B1AB0(s32, s32); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000CD84(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

extern char func_801B2594[];
extern char func_801B2470[];
extern char func_801B28E4[];
extern int D_800DB5D4;
void func_801B1E08(void) {
    s32 unksp57;
    s32 sp40[16];
    s32 sp30[16];
    s32 sp58;
    s32 sp54;
    s32 sp24;
    s32 var_a2;
    void *temp_t7;
    u8 *temp_v1;
    u8 *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    u8 *temp_v1_5;
    void *temp_v1_6;

    temp_v1 = *(void **)0x800DB5D0;
    sp54 = (s32) M2C_FIELD(temp_v1, u16 *, 0x22);
    temp_t7 = M2C_FIELD(temp_v1, M2C_UNK **, 0xC);
D_800DB5D4 = temp_t7;
    var_a2 = 0;
    if (M2C_FIELD(temp_t7, u16 *, 0x120) != 0xFF) {
        sp24 = (s32) unksp57;
        func_801A2668(temp_v1 + 0x140, M2C_FIELD(temp_v1, u8 *, 0x143), unksp57);
        temp_v1_2 = *(s32 *)0x800DB5D0;
        if (M2C_FIELD(temp_v1_2, s16 *, 0x140) == 0) {
            func_801A2520(temp_v1_2 + 0x120, 1U, unksp57);
        }
func_801A27B8(sp54);
        var_a2 = func_801A27B8(sp54);
    }
    sp58 = var_a2;
    func_801B1AB0((s32) M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x140), sp54);
    if (var_a2 > 0) {
        temp_v1_3 = *(s32 *)0x800DB5D0;
        if (M2C_FIELD(temp_v1_3, s16 *, 0x140) == 0) {
            if (M2C_FIELD(temp_v1_3, s16 *, 0x120) != 0) {
                M2C_FIELD(temp_v1_3, s32 *, 0) = &func_801B2594;
            }
 else {
                M2C_FIELD(temp_v1_3, s32 *, 0) = &func_801B2470;
            }
        }
 else {
            M2C_FIELD(&sp40[0], s32 *, 0) = (s32) M2C_FIELD((void *)0x801C12C8, s32 *, 0);
            M2C_FIELD(&sp40[0], s32 *, 4) = (s32) M2C_FIELD((void *)0x801C12C8, s32 *, 4);
            M2C_FIELD(&sp40[0], s32 *, 8) = (s32) M2C_FIELD((void *)0x801C12C8, s32 *, 8);
            M2C_FIELD(&sp40[0], s32 *, 0xC) = (s32) M2C_FIELD((void *)0x801C12C8, s32 *, 0xC);
            M2C_FIELD(&sp40[0], s32 *, 0x10) = (s32) M2C_FIELD((void *)0x801C12C8, s32 *, 0x10);
*(short *) ((char *) temp_v1_3 + 0x76) = (u16) M2C_FIELD(&(&sp40[0])[M2C_FIELD(temp_v1_3, s16 *, 0x140)], u16 *, -2);
            temp_v1_4 = *(s32 *)0x800DB5D0;
            M2C_FIELD(temp_v1_4, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v1_4, u8 *, 0x118) | 0x80);
            func_800015C0(&func_801B28E4, 0x483F, 1);
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x146) = 0xFF;
            temp_v1_5 = *(s32 *)0x800DB5D0;
            M2C_FIELD(temp_v1_5, s16 *, 0x144) = (s16) M2C_FIELD((temp_v1_5 + (M2C_FIELD(temp_v1_5, s16 *, 0x140) * 2)), s16 *, 0x120);
            M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0) = &func_801B2594;
        }
    }
 else if (var_a2 < 0) {
        temp_v1_6 = *(s32 *)0x800DB5D0;
        if ((M2C_FIELD(temp_v1_6, s16 *, 0x140) == 0) && (M2C_FIELD(temp_v1_6, s16 *, 0x120) != 0)) {
            M2C_FIELD(temp_v1_6, s32 *, 0) = 0x801B2594;
        }
 else {

*(short *) ((char *) temp_v1_3 + 0x120) = 1;
        }
    }
 else if (*(s32 *)0x800F1448 >= 2) {
        if (*(s16 *)0x800E884C == 4) {
            M2C_FIELD(&sp30[0], s32 *, 0) = M2C_FIELD((void *)0x801C12DC, s32 *, 0);
            M2C_FIELD(&sp30[0], s32 *, 4) = (s32) M2C_FIELD((void *)0x801C12DC, s32 *, 4);
            M2C_FIELD(&sp30[0], s32 *, 8) = (s32) M2C_FIELD((void *)0x801C12DC, s32 *, 8);

            func_8000CD84((&sp30[0])[((u32) *(u32 *)0x800F1318 >> 6) & 3], 0x18, 0xD4, 0, 0);
            if ((M2C_FIELD((void *)0x800F1410, u16 *, 2) | M2C_FIELD((void *)0x800F1410, u16 *, 0)) & 0x1000) {
                if (M2C_FIELD(*(s32 *)0x800DB5D0, u16 *, 0x22) != 0) {
                    func_801B1850(1);
                    func_801B18F4(0);
                }
 else {
                    func_801B1850(0);
                    func_801B18F4(1);
                }
                func_80042480(4, 1, 0x80);
            }
        }
    }
}
