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

s32 getViNextContext(void); /* matched callee */
M2C_UNK __osTimerInterrupt();                       /* extern */
u32 func_80052B40();                                /* extern */
M2C_UNK osViSwapContext();                            /* extern */
M2C_UNK osRecvMesg(s32, u16 **, M2C_UNK);           /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK);              /* extern */
extern u16 D_801A0FE0;
extern u32 D_801A12B4;
extern s32 D_801A12BC;
extern u32 __osBaseCounter;
extern s32 __osCurrentTime;

void func_8004B630(void *arg0) {
    s32 sp34;
    void *sp30;
    u16 *sp2C;
    u32 sp24[2];
    s32 temp_t6;
    u16 temp_s0;
    u16 temp_t3;
    u16 temp_t7;
    u32 temp_t5;
    u32 temp_t8;

    sp2C = NULL;
    sp24[1] = 0;
    sp34 = getViNextContext();

    temp_t7 = M2C_FIELD(sp34, u16 *, 2);
    D_801A0FE0 = temp_t7;
    if (temp_t7 == 0) {

    }
    sp30 = arg0;
D_801A0FE0 = *(unsigned short *) ((char *) sp34 + 0x2);
D_801A0FE0 = *(unsigned short *) ((char *) sp34 + 0x2);
loop_3:

    temp_s0 = *sp2C;
    if (temp_s0 == 0xD) {
        osViSwapContext();
        temp_t3 = D_801A0FE0 - 1;
        D_801A0FE0 = temp_t3;
        if (!(temp_t3 & 0xFFFF)) {
            sp34 = getViNextContext();

        sp24[0] = func_80052B40();


            sp24[1] = 0;
        }
        sp24[0] = __osBaseCounter;
        __osBaseCounter = (((unsigned int) ((__osBaseCounter - __osBaseCounter) + D_801A12B4)) < ((unsigned int) D_801A12B4)) + __osCurrentTime;
        temp_t8 = __osBaseCounter - sp24[0];
        temp_t5 = temp_t8 + D_801A12B4;
        __osCurrentTime = (((unsigned int) ((__osBaseCounter - __osBaseCounter) + D_801A12B4)) < ((unsigned int) D_801A12B4)) + __osCurrentTime;
        sp24[0] = temp_t8;

        goto loop_3;
    }

    __osTimerInterrupt();
    goto loop_3;
}
