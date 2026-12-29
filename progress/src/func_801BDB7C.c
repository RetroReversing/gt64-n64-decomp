extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void func_801BDBE4(void);

void func_801BDB7C(void) {
    fillEventRecordDisplay(1);
    *(void **)gEventTimer = func_801BDBE4;
}
