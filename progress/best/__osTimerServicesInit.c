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

extern void *D_800A9C20;
extern s32 D_801A12B4;
extern s32 D_801A12B8;
extern s32 D_801A12BC;

void __osTimerServicesInit(void) {
    D_801A12B4 = 0;
    D_801A12B4 = 0;
    D_801A12B8 = 0;
    D_801A12BC = 0;
    M2C_FIELD(D_800A9C20, void **, 4) = (void *) D_800A9C20;
    M2C_FIELD(D_800A9C20, void **, 0) = (void *) M2C_FIELD(D_800A9C20, void **, 4);
    M2C_FIELD(D_800A9C20, s32 *, 0x10) = 0;
    M2C_FIELD(D_800A9C20, s32 *, 0x14) = 0;
    M2C_FIELD(D_800A9C20, s32 *, 8) = (s32) M2C_FIELD(D_800A9C20, s32 *, 0x10);
    M2C_FIELD(D_800A9C20, s32 *, 0xC) = (s32) M2C_FIELD(D_800A9C20, s32 *, 0x14);
    M2C_FIELD(D_800A9C20, s32 *, 0x18) = 0;
    M2C_FIELD(D_800A9C20, s32 *, 0x1C) = 0;
}
