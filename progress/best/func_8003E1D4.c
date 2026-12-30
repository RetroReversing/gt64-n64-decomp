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

void buildEventTimerMatrix(void);
void resetEventTimerState(char *);
void *eventTimerAdd(s32, u32, s32);
void *getActorSlot(s16);
void func_80032E7C(void *);
s32 resetSceneGroup();
extern char D_80093660[];
extern char gMotionSurfaceClass[];
extern void *gEventTimer;
extern char gEventTimerControllerRows[];
void func_8003FC80(void);

void func_8003E1D4(void) {
    char *__base_D_80093660;
    s32 sp20;
    s8 *temp_v0;
    u8 temp_t9;

    temp_v0 = getActorSlot(M2C_FIELD(gEventTimer, s16 *, 0x22));
    M2C_FIELD(temp_v0, s16 *, 0x2D4) = (s16) ((u16) M2C_FIELD(gEventTimer, s16 *, 0x22) - 1);
    resetSceneGroup(temp_v0);
    sp20 = (s32) M2C_FIELD(gEventTimer, s16 *, 0x74);
    resetEventTimerState((char *)temp_v0);
    M2C_FIELD(gEventTimer, s16 *, 0x74) = (s16) sp20;
    M2C_FIELD(gEventTimer, s32 *, 0x170) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0x170) |= 4;
    temp_t9 = *(gMotionSurfaceClass + M2C_FIELD(gEventTimer, s16 *, 0x74));
    __base_D_80093660 = D_80093660;
    M2C_FIELD(temp_v0, s32 **, 4) = (void *) ((temp_t9 * 0x30) + __base_D_80093660);
    M2C_FIELD(temp_v0, s32 **, 0) = gEventTimerControllerRows;
    M2C_FIELD(temp_v0, s32 *, 0x2D0) = (s32) temp_t9;

    M2C_FIELD(temp_v0, f64 *, 0x3B8) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
    M2C_FIELD(temp_v0, f64 *, 0x3C0) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
M2C_FIELD(temp_v0, f32 *, 0x3C8) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x3CC) = 0.0f;
    buildEventTimerMatrix();
    func_80032E7C(temp_v0);
    eventTimerAdd((s32)func_8003FC80, ((M2C_FIELD(gEventTimer, s32 *, 0x10) * 0x10) & 0xFFF) + 0x1008, 1);
}
