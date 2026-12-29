typedef struct {
    u8 b[9];
} Str9;

extern u8 D_800AA6AC[];
extern u8 D_8008E6C8[];
extern void *gEventTimer;
extern void func_80010388(void);
s32 loadEventTimerLabel(void *);

void func_800102B4(void) {
    *(Str9 *)((u8 *)gEventTimer + 0x26) = *(Str9 *)D_800AA6AC;
    loadEventTimerLabel(D_8008E6C8);
    *((u8 *)gEventTimer + 0x82) |= 0x80;
    *((s8 *)gEventTimer + 0x84) = 0;
    *(u16 *)((u8 *)gEventTimer + 0x80) += 0x10;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x73;
    *((u8 *)gEventTimer + 0x118) |= 0x80;
    *(void **)gEventTimer = func_80010388;
}
