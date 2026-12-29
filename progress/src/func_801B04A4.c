#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 gEventCountdown;
extern s32 * gEventTimer;
void eventTimerSetupMenu(void);
void func_801B04A4(void) {
    gEventCountdown += 0xFFF6D840;
    *gEventTimer = &eventTimerSetupMenu;
}
