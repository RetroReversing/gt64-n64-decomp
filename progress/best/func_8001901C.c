/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { u8 b[0x14]; } Blk14;
extern u8 D_8015FD98[];
extern u8 D_8015FDC8[];

void func_8001901C(void) {
    u16 keep;

    keep = *(u16 *)(D_8015FD98 + 0x12);
    *(__unaligned Blk14 *)D_8015FD98 = *(__unaligned Blk14 *)D_8015FDC8;

    *(u16 *)(D_8015FD98 + 0x14) = *(u16 *)(D_8015FDC8 + 0x12);
}
