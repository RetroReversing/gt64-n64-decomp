#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
void updateEventStartPrompt(void);

/* If the event timer's +0x151 flag is clear, sets its state to updateEventStartPrompt. */ void func_801A4434(void) {
    void *eventTimer;

    eventTimer = gEventTimer;
    if (M2C_FIELD(eventTimer, u8 *, 0x151) == 0) {
        M2C_FIELD(eventTimer, s32 *, 0) = &updateEventStartPrompt;
    }
}
