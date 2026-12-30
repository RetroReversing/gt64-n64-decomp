extern u8 *gEventTimer;
void postEventTimerRequest(void);

void func_801B320C(void) {
    *(void (**)(void))gEventTimer = postEventTimerRequest;
}
