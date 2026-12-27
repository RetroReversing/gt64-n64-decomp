/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { u32 w[20]; } Tbl50;

#define G_PTR (*(u8 **)0x800DB5D0)

extern char func_801B1E08[];
void func_801B2470(void) {
    int pad[2];
    Tbl50 sp10;
    u8 *a0;
    u8 *a1;

    sp10 = *(Tbl50 *)0x801C136C;
    a0 = (u8 *)0x8015FD98 + (*(u16 *)(G_PTR + 0x22)) * 22;
    *(s16 *)(a0 + 6) = 0;

    a1 = (u8 *)&sp10 + (*(u16 *)0x800E8868) * 10;
    *(u16 *)(a0 + 8) = *(u16 *)(a1 - 10);







    *(u16 *)(a0 + 0x132) = *(u16 *)(a1 - 8);


    *(s16 *)(a0 + 0x10) = 0;
*(u16 *)(G_PTR + 0x134) = 0;
    *(s16 *)(G_PTR + 0x120) = 1;
    *(s32 *)(G_PTR + 0x0) = &func_801B1E08;

}
