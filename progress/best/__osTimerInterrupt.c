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

M2C_UNK __osInsertTimer(void *);                    /* extern */
M2C_UNK __osSetTimerIntr(u32, u32);                 /* extern */
s32 func_80052B40();                                /* extern */
M2C_UNK func_8005ADE0(M2C_UNK);                     /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK);              /* extern */
extern void **D_800A9C20;
extern s32 D_801A12C0;

void __osTimerInterrupt(void) {
    void *sp24;
    s32 sp20;
    u32 sp1C;
    void *sp18;
    s32 temp_t6_2;
    u32 temp_t3;
    u32 temp_t6;
    u32 temp_t8;
    u32 temp_t9_2;
    void *temp_t9;

    if (*D_800A9C20 != D_800A9C20) {
loop_1:
        temp_t9 = *D_800A9C20;
        sp24 = temp_t9;
        if (temp_t9 == D_800A9C20) {
            func_8005ADE0(0);
            D_801A12C0 = 0;
            return;
        }
        sp20 = func_80052B40();
        sp1C = sp20 - D_801A12C0;
        D_801A12C0 = sp20;
        temp_t6 = M2C_FIELD(sp24, u32 *, 0x10);
        if ((temp_t6 >= 0U) && ((temp_t6 > 0U) || (sp1C < (u32) M2C_FIELD(sp24, u32 *, 0x14)))) {
            sp18 = (unsigned char *) sp24 + 0x10;
            temp_t3 = M2C_FIELD(sp24, u32 *, 0x14);
            M2C_FIELD(sp24, u32 *, 0x14) = (u32) (temp_t3 - sp1C);
            M2C_FIELD(sp24, u32 *, 0x10) = (u32) ((M2C_FIELD(sp24, u32 *, 0x10) - 0) - (temp_t3 < sp1C));
            __osSetTimerIntr(M2C_FIELD(sp24, u32 *, 0x10), M2C_FIELD(sp24, u32 *, 0x14));
            return;
        }
        *M2C_FIELD(sp24, void ***, 4) = M2C_FIELD(sp24, void **, 0);
        M2C_FIELD(M2C_FIELD(sp24, void **, 0), void ***, 4) = (void **) M2C_FIELD(sp24, void ***, 4);
        M2C_FIELD(sp24, void **, 0) = NULL;
        M2C_FIELD(sp24, void ***, 4) = NULL;
        temp_t6_2 = M2C_FIELD(sp24, s32 *, 0x18);
        if (temp_t6_2 != 0) {
            osSendMesg(temp_t6_2, M2C_FIELD(sp24, s32 *, 0x1C), 0);
        }
        temp_t8 = M2C_FIELD(sp24, u32 *, 8);
        temp_t9_2 = M2C_FIELD(sp24, u32 *, 0xC);
        if ((temp_t8 != 0) || (temp_t9_2 != 0)) {
            M2C_FIELD(sp24, u32 *, 0x10) = temp_t8;
            M2C_FIELD(sp24, u32 *, 0x14) = temp_t9_2;
            __osInsertTimer(sp24);
        }
        goto loop_1;
    }
}
