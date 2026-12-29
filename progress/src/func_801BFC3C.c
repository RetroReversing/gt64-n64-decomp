extern void * gEventTimer;
extern u8 D_801C9AA0[];
void func_801BFFD8(void);
void func_801C0090(void);
void func_801C0198(void);
void func_801BFCE0(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801BFC3C(void) {
    void *temp_v0;

    loadEventTimerLabel((void *)D_801C9AA0);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xFB;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    eventTimerAdd(func_801BFFD8, 0x11, 1);
    eventTimerAdd(func_801C0090, 0x12, 1);
    eventTimerAdd(func_801C0198, 0x13, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801BFCE0;
}
