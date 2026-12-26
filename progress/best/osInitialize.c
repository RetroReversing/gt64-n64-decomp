/* Partial candidate from function #111669150636 in project #26; rechecked locally. */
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

M2C_UNK func_80048EE0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK osWritebackDCache(M2C_UNK, M2C_UNK);            /* extern */
u32 __ull_div(s32, u32, M2C_UNK, M2C_UNK);      /* extern */
s32 __ll_mul(u32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK osInvalICache(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80051450(s32);                         /* extern */
s32 func_80051460();                                /* extern */
M2C_UNK func_80051470(M2C_UNK);                     /* extern */
s32 func_80051480(M2C_UNK, s32 *);                  /* extern */
s32 func_800514D0(M2C_UNK, s32);                    /* extern */
M2C_UNK func_80051EB0();                            /* extern */
M2C_UNK osPiRawReadIo(M2C_UNK, u32 *);              /* extern */
extern s32 D_80000000;
extern s32 D_80000300;
extern s32 D_8000030C;
extern M2C_UNK D_8000031C;
extern u32 D_800A8190;
extern s32 D_800A8194;
extern s32 D_800A8198;
extern s32 D_80283440;
extern M2C_UNK func_80051520;

void osInitialize(void) {
    s32 sp34;
    u32 sp30;
    u32 sp24;
    s32 sp20;
    s32 temp_ret;
    u32 temp_ret_2;
    u32 temp_t9;

    sp30 = 0;
    D_80283440 = 1;
    func_80051450(func_80051460() | 0x20000000);
    func_80051470(0x01000800);
    if (func_80051480(0x1FC007FC, &sp34) != 0) {
        do {

        } while (func_80051480(0x1FC007FC, &sp34) != 0);
    }
    if (func_800514D0(0x1FC007FC, sp34 | 8) != 0) {
        do {

        } while (func_800514D0(0x1FC007FC, sp34 | 8) != 0);
    }
    D_80000000 = M2C_FIELD(&func_80051520, s32 *, 0);
    D_80000000 = M2C_FIELD(&func_80051520, s32 *, 4);
    D_80000000 = M2C_FIELD(&func_80051520, s32 *, 8);
    D_80000000 = M2C_FIELD(&func_80051520, s32 *, 0xC);
    M2C_FIELD((void *)0x80000080, s32 *, 0) = (s32) M2C_FIELD(&func_80051520, s32 *, 0);
    M2C_FIELD((void *)0x80000080, s32 *, 4) = (s32) M2C_FIELD(&func_80051520, s32 *, 4);
    M2C_FIELD((void *)0x80000080, s32 *, 8) = (s32) M2C_FIELD(&func_80051520, s32 *, 8);
    M2C_FIELD((void *)0x80000080, s32 *, 0xC) = (s32) M2C_FIELD(&func_80051520, s32 *, 0xC);
    M2C_FIELD((void *)0x80000100, s32 *, 0) = (s32) M2C_FIELD(&func_80051520, s32 *, 0);
    M2C_FIELD((void *)0x80000100, s32 *, 4) = (s32) M2C_FIELD(&func_80051520, s32 *, 4);
    M2C_FIELD((void *)0x80000100, s32 *, 8) = (s32) M2C_FIELD(&func_80051520, s32 *, 8);
    M2C_FIELD((void *)0x80000100, s32 *, 0xC) = (s32) M2C_FIELD(&func_80051520, s32 *, 0xC);
    M2C_FIELD((void *)0x80000180, s32 *, 0) = (s32) M2C_FIELD(&func_80051520, s32 *, 0);
    M2C_FIELD((void *)0x80000180, s32 *, 4) = (s32) M2C_FIELD(&func_80051520, s32 *, 4);
    M2C_FIELD((void *)0x80000180, s32 *, 8) = (s32) M2C_FIELD(&func_80051520, s32 *, 8);
    M2C_FIELD((void *)0x80000180, s32 *, 0xC) = (s32) M2C_FIELD(&func_80051520, s32 *, 0xC);
    osWritebackDCache(0x80000000, 0x190);
    osInvalICache(0x80000000, 0x190);
    func_80051EB0();
    osPiRawReadIo(4, &sp30);
    temp_t9 = sp30 & ~0xF;
    sp30 = temp_t9;
    if (temp_t9 != 0) {
        D_800A8190 = 0;
        D_800A8190 = temp_t9;
    }
    temp_ret = __ll_mul(D_800A8190, D_800A8194, 0, 3);
    sp20 = temp_ret;
    sp24 = (u32) (u64) temp_ret;
    temp_ret_2 = __ull_div(sp20, sp24, 0, 4);
    D_800A8190 = temp_ret_2;
    D_800A8190 = (u32) (u64) temp_ret_2;
    if (D_8000030C == 0) {
        func_80048EE0(&D_8000031C, 0x40);
    }
    if (D_80000300 == 0) {
        D_800A8198 = 0x02F5B2D2;
        return;
    }
    if (D_80000300 == 2) {
        D_800A8198 = 0x02E6025C;
        return;
    }
    D_800A8198 = 0x02E6D354;
}
