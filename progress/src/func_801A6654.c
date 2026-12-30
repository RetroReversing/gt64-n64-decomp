#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
extern u8 D_8000172C[];

M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */

void func_801A6654(void) {
    void *temp_v0;

    temp_v0 = gEventTimer;
    if (M2C_FIELD(temp_v0, f64 *, 0x40) <= -64.0) {
        M2C_FIELD(temp_v0, s32 *, 0) = &D_8000172C;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
