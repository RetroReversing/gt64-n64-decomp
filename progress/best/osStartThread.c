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

void *__osPopThread(void **);                       /* extern */
M2C_UNK func_80051B4C(void **);                     /* extern */
M2C_UNK func_80051C4C(void **, void *);             /* extern */
M2C_UNK func_80051CA4();                            /* extern */
s32 func_80051F70();                                /* extern */
M2C_UNK func_80051F90(s32);                         /* extern */
extern void *D_800A9BF8;
extern void *D_800A9C00;

void osStartThread(void *arg0) {
    s32 temp_s0;
    u16 temp_s1;
    void **temp_t0;

    temp_s0 = func_80051F70();
    temp_s1 = M2C_FIELD(arg0, u16 *, 0x10);
    if (temp_s1 != 1) {
        if (temp_s1 == 8) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2U;
            func_80051C4C(&D_800A9BF8, arg0);
        }
    } else {
        temp_t0 = M2C_FIELD(arg0, void ***, 8);
        if ((temp_t0 == NULL) || (temp_t0 == &D_800A9BF8)) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2U;
            func_80051C4C(&D_800A9BF8, arg0);
        } else {
            M2C_FIELD(arg0, u16 *, 0x10) = 8U;
            func_80051C4C(M2C_FIELD(arg0, void ***, 8), arg0);
            func_80051C4C(&D_800A9BF8, __osPopThread(M2C_FIELD(arg0, void ***, 8)));
        }
    }
    if (D_800A9C00 == NULL) {
        func_80051CA4();
    } else if (M2C_FIELD(D_800A9C00, s32 *, 4) < M2C_FIELD(D_800A9BF8, s32 *, 4)) {
        M2C_FIELD(D_800A9C00, s16 *, 0x10) = 2;
        func_80051B4C(&D_800A9BF8);
    }
    func_80051F90(temp_s0);
}
