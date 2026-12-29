/* fitted from the matched look-alike eventMenuTick (100% similar) by autopilot */
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Block16;

extern Block16 D_801C0580;
extern s16 eventOptionCursor;
extern s16 eventOptionPos[];
extern s32 eventMenuDoneCallback;
extern u8 *gEventTimer;
extern void func_801A5938(void);
extern void func_801A6118(void);
extern void func_801A47BC(void);
s32 pollEventMenuInput(s32 arg0);
void func_801A2610(void *arg0, u8 arg1);
void moveMenuCursor(void *arg0, s32 arg1);

void func_801A5A00(void) {
    s32 buf[6];
    s32 temp;
    s32 ret;

    *(Block16 *)&buf[0] = D_801C0580;
    moveMenuCursor(&eventOptionCursor, 4);
    temp = eventOptionCursor;
    if (temp != 4) {
        func_801A2610(&eventOptionPos[temp], ((u8 *)&buf[0])[0x23 - 0x20 + temp * 4]);
    }
    ret = pollEventMenuInput(0);
    if (ret > 0) {
        if (eventOptionCursor == 4) {
            eventMenuDoneCallback = (s32)func_801A5938;
            *(s32 *)gEventTimer = (s32)func_801A6118;
            return;
        }
        eventOptionCursor = 4;
        return;
    }
    if (ret < 0) {
        *(s16 *)(gEventTimer + 0x158) = 0x4600;
        *(s16 *)(gEventTimer + 0x15A) = 0x46FF;
        *(s32 *)gEventTimer = (s32)func_801A47BC;
    }
}
