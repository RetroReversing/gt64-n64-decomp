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

M2C_UNK osSendMesg(M2C_UNK, void *, M2C_UNK);       /* extern */

extern char gEventRecordTable[];
extern char eventTimerMsgQueue[];
extern char func_801B4164[];
extern char beginEventTimerFade[];
extern char sendEventTimerDataRequest[];
extern char requestEventTimerSelect[];
extern int gEventTimer;
void func_801B3F60(int arg2, u8 *arg0, s32 **arg3) {
    s16 temp_v1;
    void *temp_a1;

    temp_a1 = arg0 + 0x120;
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x0);
    if (temp_v1 == 0) {

*(int *) ((char *) arg0 + 0x1C) = &gEventRecordTable;
        M2C_FIELD(arg0, s16 *, 0x0) = 0xF;
        M2C_FIELD(temp_a1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_a1, s32 *, 0x18) = 0x200;
        osSendMesg(&eventTimerMsgQueue, temp_a1, 1);
*(int *) ((char *) gEventTimer + 0x0) = &func_801B4164;
        return;
    }
    switch (temp_v1) {                              /* irregular */
    default:
        M2C_FIELD(arg0, s16 *, 0x14C) = 7;
        **arg3 = &beginEventTimerFade;
        return;
    case -1:
        M2C_FIELD(arg0, s16 *, 0x14C) = 3;
        **arg3 = &beginEventTimerFade;
        return;
    case -2:
        M2C_FIELD(arg0, s32 *, 0) = &sendEventTimerDataRequest;
        return;
    case -5:
        M2C_FIELD(arg0, s16 *, 0x14C) = 4;
        **arg3 = &beginEventTimerFade;
        return;
    case -10:
        M2C_FIELD(arg0, s32 *, 0) = &requestEventTimerSelect;
        return;
    }
}
