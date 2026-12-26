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

void func_8000E04C(void *); /* matched callee */
M2C_UNK func_800015C0(); /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(void *, M2C_UNK);      /* extern */

extern char func_801AD07C[];
extern char func_801BE2FC[];
extern char func_801BE358[];
extern char func_801BE3B4[];
extern char func_801BE428[];
extern char D_801CB0B8[];
extern char D_801C902C[];
extern char func_801BEA30[];
extern char func_801BE6FC[];
extern int D_800DB5D4;
extern short D_801CB460;
extern short D_801CB462;
extern short D_801CB464;
extern short D_801CB466;
void func_801BE484(void) {
    void *sp1C;
    s16 var_v1;
    u8 *var_v0;
    u8 *temp_a0;
    u8 *temp_a3;
    u8 *temp_v0;
    void *temp_v0_2;

    func_800015C0(&func_801AD07C, 0x5001, 0);
    func_800015C0(&func_801BE2FC, 0x5002, 0);
    func_800015C0(&func_801BE358, 0x5010, 0);
    func_800015C0(&func_801BE3B4, 0x5011, 0);
    func_800015C0(&func_801BE428, 0x5012, 0);
    temp_v0 = *(void **)0x800DB5D0;
    temp_a3 = temp_v0 + 0x120;
    if (*(u16 *)0x80093790 == 0) {
*(short *) ((char *) temp_v0 + 0x120) = 0;
*(short *) ((char *) temp_v0 + 0x122) = 0;
*(short *) ((char *) temp_v0 + 0x124) = 0x2D;
D_801CB460 = 9;
D_801CB462 = 3;
D_801CB460 = 9;
D_801CB462 = 3;
        *(s16 *)0x801CB466 = 0x70;
    }
 else {

D_801CB462 = 3;
*(short *) ((char *) temp_v0 + 0x122) = 3;
        *(s16 *)0x801CB464 = 0x22;
D_801CB460 = 10;
D_801CB462 = 3;
        *(s16 *)0x801CB466 = 0x70;
    }
    temp_a0 = M2C_FIELD(temp_v0, M2C_UNK **, 0xC);
D_800DB5D4 = temp_a0;
    var_v0 = temp_a0 + 0x1C;
    if (M2C_FIELD(temp_a0, s32 *, 0x1C) == -1) {
D_801CB466 = 112;
*(short *) ((char *) temp_v0 + 0x124) = 0;
        sp1C = temp_a3;
D_801CB464 = 34;
        sprintf(temp_a3 + 8, &D_801CB0B8);
        M2C_FIELD(temp_v0, s16 *, 0x120) = 0;
        M2C_FIELD(temp_a3, s16 *, 2) = 0;
    }
 else {
        var_v1 = 0;
loop_6:
        if (*var_v0 != 0) {
            var_v1 += 1;
            var_v0 += 1;
            if (var_v1 != 4) {
                goto loop_6;
            }
        }
        M2C_FIELD(temp_a3, s16 *, 4) = var_v1;
*(int *) ((char *) temp_v0 + 0x128) = (s32) M2C_FIELD(*(void **)0x800DB5D4, s32 *, 0x1C);
        M2C_FIELD(*(void **)0x800DB5D4, s32 *, 0x1C) = -1;
        M2C_FIELD(temp_v0, s16 *, 0x120) = 9;
        M2C_FIELD(temp_a3, s16 *, 2) = 3;
    }
    sp1C = temp_a3;
    func_8000E04C(&D_801C902C);
    M2C_FIELD(*(s32 *)0x800DB5D0, f64 *, 0x40) = (f64) (*(s16 *)0x801CB464 + (M2C_FIELD(temp_v0, s16 *, 0x120) * 0x16));
    M2C_FIELD(*(s32 *)0x800DB5D0, f64 *, 0x48) = (f64) (*(s16 *)0x801CB466 - (M2C_FIELD(temp_a3, s16 *, 2) * 0x1A));
    M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x76) = 0xE5;
    temp_v0_2 = *(s32 *)0x800DB5D0;
    M2C_FIELD(temp_v0_2, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0_2, u8 *, 0x118) | 0x80);
    func_800015C0(&func_801BEA30, 0x5020, 1);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
*(int *) ((char *) temp_v0 + 0x0) = &func_801BE6FC;
}
