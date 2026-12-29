extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void func_801BDBE4(void);

void func_801BDBB0(void) {
    fillEventRecordDisplay(2);
    *(void **)gEventTimer = func_801BDBE4;
}
