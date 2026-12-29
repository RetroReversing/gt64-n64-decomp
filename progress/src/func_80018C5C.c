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

s32 eventTimerAdd();
s32 queueTextDraw();
s32 updateLapCounter();
s32 updateEventCamera();
extern char D_8008EE28[];
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern u16 D_800DB246;
extern void *gEventTimer;
extern s32 gTimerTarget;
extern s32 eventTimerUpdate;
extern s32 func_800239A4;

void func_80018C5C(void) {
    void *temp_v0;

    gTimerTarget = M2C_FIELD(gEventTimer, s32 *, 0xC);
    updateLapCounter(0);
    if (M2C_FIELD(gEventTimer, s16 *, 0x150) < 0) {
        temp_v0 = (*(D_8008EE28 + (((s32) D_800DB246 >> 6) & 1)) * 0x18) + (gTextLanguage * 8) + gEventLabelTable;
        queueTextDraw(M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s16 *, 4), M2C_FIELD(temp_v0, s16 *, 6), 4, 6);
    } else {
        eventTimerAdd(&func_800239A4, 0x1801, 1);
        M2C_FIELD(gEventTimer, s32 **, 0) = &eventTimerUpdate;
    }
    updateEventCamera();
}
