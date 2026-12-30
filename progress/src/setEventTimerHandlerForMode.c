extern s32 **gEventTimer;
extern s16 D_800E8888;
extern void func_80002B5C(void);
extern void func_80002D04(void);

/* Sets the event timer's handler from the mode value: 0 or -1 selects func_80002B5C, -4 and -11 select func_80002D04, and other values leave it unchanged. */ void setEventTimerHandlerForMode(void) {
    s32 temp;

    if (D_800E8888 == 0) {
        *gEventTimer = (s32 *)func_80002B5C;
        return;
    }
    if (D_800E8888 >= 0) {
        return;
    }
    temp = -D_800E8888;
    switch (temp) {
    case 1:
        *gEventTimer = (s32 *)func_80002B5C;
        break;
    case 4:
    case 11:
        *gEventTimer = (s32 *)func_80002D04;
        break;
    }
}
