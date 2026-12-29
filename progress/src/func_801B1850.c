extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void func_8000BFFC(void);
typedef struct { s16 a[11]; } T;
extern T D_8015FD98[];

void func_801B1850(s32 arg0) {
    D_8015FD98[arg0].a[0] = *(s16 *)(gEventTimer + 0x122);
    D_8015FD98[arg0].a[1] = *(s16 *)(gEventTimer + 0x124);
    D_8015FD98[arg0].a[2] = *(s16 *)(gEventTimer + 0x126);
    D_8015FD98[arg0].a[3] = *(s16 *)(gEventTimer + 0x128);
    D_8015FD98[arg0].a[4] = *(s16 *)(gEventTimer + 0x12A);
    D_8015FD98[arg0].a[5] = *(s16 *)(gEventTimer + 0x12C);
    D_8015FD98[arg0].a[6] = *(s16 *)(gEventTimer + 0x12E);
    D_8015FD98[arg0].a[7] = *(s16 *)(gEventTimer + 0x130);
    D_8015FD98[arg0].a[8] = *(s16 *)(gEventTimer + 0x132);
    D_8015FD98[arg0].a[9] = *(s16 *)(gEventTimer + 0x134);
    *(s16 *)(gEventTimer + 0x140) = 0;
}
