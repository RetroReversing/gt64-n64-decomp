extern void * gEventTimer;
extern u8 D_801C9B4C[];
extern u8 D_801C05B8[];
void func_801A62EC(void);
typedef s32 M2C_UNK;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *);
M2C_UNK sprintf(s32, M2C_UNK);

void func_801A7200(s32 arg0) {
    void *temp_v0;

    sprintf(arg0 + 0x26, D_801C9B4C);
    M2C_FIELD(gEventTimer, u16 *, 0x120) = 0xFFFF;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 2;
    loadEventTimerLabel(D_801C05B8);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x127;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801A62EC;
}
