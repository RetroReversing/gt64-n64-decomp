typedef struct {
    u8 b[9];
} Str9;

extern u8 D_800AA6B8[];
extern u8 D_8008E6DC[];
extern void *gEventTimer;
extern void func_80010574(void);
s32 loadEventTimerLabel(void *);

void func_800104B0(void) {
    *(Str9 *)((u8 *)gEventTimer + 0x26) = *(Str9 *)D_800AA6B8;
    loadEventTimerLabel(D_8008E6DC);
    *(f32 *)((u8 *)gEventTimer + 0x58) = 1.0f;
    *(u16 *)((u8 *)gEventTimer + 0x80) += 0x20;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x72;
    *((u8 *)gEventTimer + 0x118) |= 0x80;
    *(void **)gEventTimer = func_80010574;
}
