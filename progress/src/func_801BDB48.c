extern void *gEventTimer;
void fillEventRecordDisplay(s32);
void func_801BDBE4(void);

void func_801BDB48(void) {
    fillEventRecordDisplay(0);
    *(void **)gEventTimer = func_801BDBE4;
}
