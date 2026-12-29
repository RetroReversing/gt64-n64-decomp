typedef struct {
    u8 b[9];
} Str9;

extern u8 D_800AA6A0[];
extern u8 D_8008E6B4[];
extern void *gEventTimer;
extern void func_80010188(void);
s32 loadEventTimerLabel(void *);

void func_800100CC(void) {
    *(Str9 *)((u8 *)gEventTimer + 0x26) = *(Str9 *)D_800AA6A0;
    loadEventTimerLabel(D_8008E6B4);
    *((u8 *)gEventTimer + 0x82) |= 0x80;
    *((s8 *)gEventTimer + 0x84) = 0;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x74;
    *((u8 *)gEventTimer + 0x118) |= 0x80;
    *(void **)gEventTimer = func_80010188;
}
