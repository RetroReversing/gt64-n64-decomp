/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { s32 w[8]; } Blk32;
extern Blk32 D_80066894;
extern s16 gEventType;
extern u16 D_800E8868;
extern u16 D_800E886C;
extern u16 D_800E886E;
extern s16 D_800E892C;
extern s32 D_800F1330;
extern s32 *gEventRecordBuf;
extern s32 D_80162D88;
extern void *gEventTimer;
s32 func_80001854(s32 *, s32 *);
s32 osSendMesg(s32 *, s16 *, s32);
extern s32 func_800018A8;
extern void func_80004408(void);
extern s32 loadEventStage;

void func_800042E8(void) {
    Blk32 sp20;

    if ((gEventType == 2) || (gEventType == 3)) {
        sp20 = D_80066894;
        D_800E886C = ((u16 *)&sp20)[D_800E8868 - 1];
        if (D_800E886E == 0x1234) {
            D_800E886C += 6;
        }
        gEventRecordBuf = &D_80162D88;
        D_800E892C = 3;
        osSendMesg(&D_800F1330, &D_800E892C, 1);
        *(void (**)(void))gEventTimer = func_80004408;
        return;
    }
    func_80001854(&func_800018A8, &loadEventStage);
    ((s32 *)gEventTimer)[7] = 8;
}

