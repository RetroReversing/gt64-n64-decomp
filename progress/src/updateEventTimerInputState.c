#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern s8 eventTimerSlideStep;
extern s32 * gEventTimer;
extern u8 D_8000172C[];

M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */

void updateEventTimerInputState(void) {
    if (padButtonsPressed & 0x4000) {
        eventTimerSlideStep = -9;
        *gEventTimer = &D_8000172C;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
