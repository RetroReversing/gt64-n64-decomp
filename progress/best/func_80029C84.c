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
extern void *gEventTimer;
extern char D_801626B0[];
extern void *eventTrackObjects;

s32 func_80029C84(void *arg0) {
    s32 temp_v0;
    s32 temp_a2;
    u8 temp_t7;

    void *__repair_gp = gEventTimer;
    temp_a2 = (*(u16 *)((s8 *)__repair_gp + 0x22)) - 1;
    if ((*(f32 *)((s8 *)arg0 + 0x54)) < D_800AB1E0) {
        (*(f32 *)((s8 *)arg0 + 0x54)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x54)) + D_800AB1E8);
    }
    func_80026DEC(arg0, (*(u16 *)((s8 *)arg0 + 0xC)), temp_a2);
    temp_v0 = func_800276E4(arg0);
    if (temp_v0 < 0) {
        D_801626B0[(*(u16 *)((s8 *)arg0 + 0xA))] &= ~(1 << temp_a2);
        (*(u16 *)((s8 *)arg0 + 0xA)) = 0xFFFFU;
        temp_v0 = (u8)(*(u8 *)((*(s32 *)((s8 *)eventTrackObjects + 0x10)) + temp_a2));

        (*(u16 *)((s8 *)arg0 + 0xC)) = temp_v0;
        (*(f32 *)((s8 *)arg0 + 0x54)) = D_800AB1F0;
        (*(s8 *)((s8 *)arg0 + 1)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x10)) = (s32) (*(s32 *)((s8 *)eventTrackObjects + 0x14));
        (*(u16 *)((s8 *)arg0 + 0xE)) = (u16) (*(u16 *)((s8 *)eventTrackObjects + 0x58));
        func_80026DEC(arg0, temp_v0 & 0xFFFF, temp_a2, D_801626B0);
        (*(f32 *)((s8 *)gEventTimer + 0x64)) = (f32) (*(f32 *)((s8 *)arg0 + 0x1C));
        return 1;
    }
    if (temp_v0 > 0) {
        D_801626B0[(*(u16 *)((s8 *)arg0 + 0xA))] &= ~(1 << temp_a2);
        D_801626B0[(*(u16 *)((s8 *)arg0 + 0xC))] |= (1 << temp_a2);
    }
    return 0;
}
