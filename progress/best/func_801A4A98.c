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

void func_801A2760(s32, u8); /* matched callee */
s32 func_801A27B8(s32); /* matched callee */
M2C_UNK func_800017B4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

extern char D_80162CB6[];
extern char D_801A4C74[];
extern char D_801A4DE4[];
extern char func_801A4FB0[];
extern char D_800DB5D0[];
extern char func_801A445C[];
extern short D_801C0552;
extern short D_801C0550;
void func_801A4A98(void) {
    s16 temp_t7;
    s16 temp_t8;
    s16 temp_t9;
    s16 temp_v0_2;
    s16 var_v0;
    s32 temp_v0;
    void *temp_v0_3;
    u8 *var_v1;

    func_801A2760(&D_80162CB6, 2U);
    M2C_FIELD(*(void **)0x800DB5D0, s16 *, 0x15C) = 0xFF;
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {
        temp_v0_2 = M2C_FIELD((void *)0x80162CA0, s16 *, 0x16);
        switch (temp_v0_2) {                        /* irregular */
        case 0:
*(int *) ((char *) temp_v0_3 + 0x0) = &D_801A4C74;
            temp_v0_3 = *(s32 *)0x800DB5D0;
            M2C_FIELD(temp_v0_3, s16 *, 0x134) = (s16) M2C_FIELD(temp_v0_3, s16 *, 0x136);
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x160) = 3;
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x15C) = 255;
            return;
        case 1:
            M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0) = &D_801A4DE4;
            var_v1 = (void *)0x801C0554;

D_801C0550 = 0;
            var_v0 = 2;
            do {
                temp_t7 = var_v0 + 1;
                temp_t8 = var_v0 + 2;
                temp_t9 = var_v0 + 3;
                M2C_FIELD(var_v1, s16 *, 0) = var_v0;
                var_v0 += 4;
                M2C_FIELD(var_v1, s16 *, 6) = temp_t9;
                M2C_FIELD(var_v1, s16 *, 4) = temp_t8;
                M2C_FIELD(var_v1, s16 *, 2) = temp_t7;
                var_v1 += 8;
            } while (var_v0 != 0xE);
            M2C_FIELD(((M2C_FIELD((void *)0x80162CA0, s16 *, 0xE) * 2) + 0x801C0000), s16 *, 0x550) = -1;
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x134) = -1;
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x136) = 0;
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x160) = 2;
            M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0x1C) = 0;
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x15C) = 255;
            return;
        case 2:
*(short *) ((char *) temp_v0_3 + 0x158) = 0x4A00;
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x15A) = 0x4AFF;
            M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x15C) = 255;
            M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0) = &func_801A4FB0;
            return;
        }
    }
 else if (temp_v0 < 0) {
        M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x158) = 0x4A00;
        M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x15A) = 0x4AFF;
        func_800017B4(0x4A30, 0x4A3F, &D_800DB5D0);
        M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0) = &func_801A445C;
    }
}
