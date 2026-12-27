/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;

extern char func_801A31FC[];
extern short D_80162CA8;
extern short D_80162D78;
void func_801A3FFC(void) {
    u8 *p;

    p = D_800DB5D0;
    if (*(s16 *)(p + 0x162) != 0) {
        if (*(u16 *)0x801CB102 == 0xD) {

D_80162CA8 = 11496;
D_80162D78 = 0x1234;
        }
        *(s16 *)(p + 0x158) = 0x4500;
        *(s16 *)(D_800DB5D0 + 0x15A) = 0x45FF;
        *(s32 *)D_800DB5D0 = &func_801A31FC;
    }
}
