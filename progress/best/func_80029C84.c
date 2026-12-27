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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80026DEC();
s32 func_800276E4();
extern f64 D_800AB1E0;
extern f64 D_800AB1E8;
extern f32 D_800AB1F0;
extern void *D_800DB5D0;
extern char D_801626B0[];
extern void *D_80162750;

s32 func_80029C84(void *arg0) {
    s32 sp20;
    f64 temp_fv0;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    u8 *temp_a0;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 temp_t7;

    temp_fv0 = (f64) M2C_FIELD(arg0, f32 *, 0x54);
    temp_a2 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
    if (temp_fv0 < D_800AB1E0) {
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) (temp_fv0 + D_800AB1E8);
    }
    func_80026DEC(arg0, M2C_FIELD(arg0, u16 *, 0xC), temp_a2);
    temp_v0 = func_800276E4(arg0);
    if (temp_v0 < 0) {
        temp_v1 = D_801626B0 + M2C_FIELD(arg0, u16 *, 0xA);
        *temp_v1 &= ~(1 << temp_a2);
        M2C_FIELD(arg0, u16 *, 0xA) = 0xFFFFU;
        temp_t7 = *(u8 *)(M2C_FIELD(D_80162750, s32 *, 0x10) + temp_a2);

        M2C_FIELD(arg0, s8 *, 1) = 0;
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) D_800AB1F0;
*(short *) ((char *) arg0 + 0xc) = temp_t7;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(D_80162750, s32 *, 0x14);
        M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(D_80162750, u16 *, 0x58);
        func_80026DEC(arg0, temp_t7 & 0xFFFF, temp_a2, D_801626B0);
        M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
        return 1;
    }
    if (temp_v0 > 0) {
        temp_v1_2 = D_801626B0 + M2C_FIELD(arg0, u16 *, 0xA);
        temp_v0_2 = 1 << temp_a2;
        *temp_v1_2 &= ~temp_v0_2;
        temp_a0 = D_801626B0 + M2C_FIELD(arg0, u16 *, 0xC);
        *temp_a0 |= temp_v0_2;
    }
    return 0;
}
