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

void func_8000E04C(void *);
void func_8000D58C(s32, s32);
s32 guRandom(void);
extern char D_8008E730[];
extern void *gEventTimer;
extern s32 D_800E8830;
extern s16 gEventType;
extern u16 D_800E884E;
extern u16 D_800E886A;
extern u8 D_800E8877[];
extern u8 D_800E8878;
void func_800114D0(void);
extern s32 func_80011658;

void func_800112D0(void) {
    s32 var_a1;
    s32 var_v1;
    char *var_v0;

    if ((gEventType == 1) && (D_800E884E == 1)) {
        *(D_800E8877 + D_800E886A) = 0xFF;
        var_a1 = (s32) (((u32)guRandom() + (u32)D_800E8830) & 7);
        var_a1 %= 7;
        do {
            var_v1 = 0;
            if ((s32) D_800E886A > 0) {
                var_v0 = &D_800E8878;
loop_5:
                if (var_a1 == *(u8 *)var_v0) {
                    var_a1 = (s32) (var_a1 + 1) % 7;
                    var_v1 = -1;
                }
 else {
                    var_v1 += 1;
                    var_v0 += 1;
                    if (var_v1 < (s32) D_800E886A) {
                        goto loop_5;
                    }
                }
            }
        } while (var_v1 < 0);
        *(D_800E8877 + D_800E886A) = var_a1;
        func_8000D58C(0x10, var_a1);
        func_8000E04C(D_8008E730);
        M2C_FIELD(gEventTimer, s16 *, 0x76) = 0;
        M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
        M2C_FIELD(gEventTimer, void (**)(void), 0) = func_800114D0;
        return;
    }
    if ((gEventType == 1) && (D_800E884E == 3)) {
        func_8000D58C(0x10, *(D_800E8877 + D_800E886A) + 8);
        func_8000E04C(D_8008E730);
        M2C_FIELD(gEventTimer, s16 *, 0x76) = 0;
        M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
        M2C_FIELD(gEventTimer, void (**)(void), 0) = func_800114D0;
        return;
    }
    M2C_FIELD(gEventTimer, s32 **, 0) = &func_80011658;
}


