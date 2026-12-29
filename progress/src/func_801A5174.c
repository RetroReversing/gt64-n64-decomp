extern void * gEventTimer;
extern s16 D_80162CB8;
void beginEventTimerSlide(void);
void func_801A522C(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void startEventTimerEntryWait(void); /* matched callee */
void func_801A9A2C(void); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801A5174(void) {
    void *temp_v1;

    func_801A9A2C();
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x152) = 0x111;
    M2C_FIELD(gEventTimer, s8 *, 0x151) = 1;
    temp_v1 = gEventTimer;
    M2C_FIELD(temp_v1, f64 *, 0x140) = (f64) (M2C_FIELD(temp_v1, f64 *, 0x140) + 288.0);
    M2C_FIELD(gEventTimer, f64 *, 0x148) = 16.0;
    M2C_FIELD(gEventTimer, s16 *, 0x15E) = -0xE;
    D_80162CB8 = 0;
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801A522C;
    startEventTimerEntryWait();
}
