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
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */

s32 func_80026DEC(void *, u16);
s32 func_800276E4();
s32 func_80028604();
s32 getActorSlot();
extern f64 D_800AB200;
extern f64 D_800AB208;
extern void *gEventTimer;
extern u8 D_801626B0[];
extern char gTimerPathEntries[];
extern s32 func_8002A4B8;

void func_8002A370(void) {
    void *temp_s0;
    s32 temp_a2;

    temp_s0 = M2C_FIELD(gEventTimer, u16 *, 0x22) * 0xA8 - 0xA8 + gTimerPathEntries;
    temp_a2 = 1U << (M2C_FIELD(gEventTimer, u16 *, 0x22) - 1);
    if ((f64) M2C_FIELD(temp_s0, f32 *, 0x54) < D_800AB200) {
        M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(temp_s0, f32 *, 0x54) + D_800AB208);
    }
    func_80026DEC(temp_s0, M2C_FIELD(temp_s0, u16 *, 0xC));
    if (func_800276E4(temp_s0) < 0) {
        D_801626B0[M2C_FIELD(temp_s0, u16 *, 0xA)] &= ~temp_a2;
        M2C_FIELD(gEventTimer, s32 **, 0) = &func_8002A4B8;
    } else {
        D_801626B0[M2C_FIELD(temp_s0, u16 *, 0xA)] &= ~temp_a2;
        D_801626B0[M2C_FIELD(temp_s0, u16 *, 0xC)] |= temp_a2;
    }
    func_80028604(temp_s0, getActorSlot(M2C_FIELD(gEventTimer, s16 *, 0x22)));
}
