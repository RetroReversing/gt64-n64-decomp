/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { s32 w[8]; } Blk32;
extern Blk32 D_80066894;
extern s16 D_800E884C;
extern u16 D_800E8868;
extern u16 D_800E886C;
extern u16 D_800E886E;
extern s16 D_800E892C;
extern s32 D_800F1330;
extern s32 *D_80162D80;
extern s32 D_80162D88;
extern void *D_800DB5D0;
s32 func_80001854(s32 *, s32 *);
s32 osSendMesg(s32 *, s16 *, s32);
extern s32 func_800018A8;
extern void func_80004408(void);
extern s32 func_80004430;

void func_800042E8(void) {
    Blk32 sp20;
    u16 temp_t2;

    if ((D_800E884C == 2) || (D_800E884C == 3)) {
        sp20 = D_80066894;
        temp_t2 = ((u16 *)&sp20)[D_800E8868 - 1];
        D_800E886C = temp_t2;
        if (D_800E886E == 0x1234) {
            D_800E886C = temp_t2 + 6;
        }
        D_80162D80 = &D_80162D88;
        D_800E892C = 3;
        osSendMesg(&D_800F1330, &D_800E892C, 1);
        *(void (**)(void))D_800DB5D0 = func_80004408;
        return;
    }
    func_80001854(&func_800018A8, &func_80004430);
    ((s32 *)D_800DB5D0)[7] = 8;
}

